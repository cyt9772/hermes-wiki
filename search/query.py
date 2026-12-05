#!/usr/bin/env python3
"""
hybrid 검색 쿼리 — FTS5(BM25) + 의미검색(코사인) → RRF 병합
완전 로컬 (SQLite + Ollama 임베딩). 사용:
    python3 search/query.py "KOSPI 배당수익률이 12배 PE 이하인 종목"
    python3 search/query.py "글로벌 워밍" --mode semantic   # 의미만
    python3 search/query.py "배당" --mode fts               # 키워드만
    python3 search/query.py "..." --k 8 --fts-w 1.0 --vec-w 1.0
"""
import os, sys, json, argparse, math, struct, sqlite3, urllib.request

WIKI   = os.environ.get("WIKI", "/work/wiki")
DB     = os.path.join(WIKI, "search", "wiki_hybrid.sqlite")
OLLAMA = os.environ.get("OLLAMA", "http://127.0.0.1:11434")
# 질의 임베딩만 CPU로: GPU VRAM(~9GB)을 LLM KV cache 용도로 회수.
# 색인 DB는 GPU 모델로 빌드했으나 cos>=0.998이라 동일 공간 (2026-12-05 실측).
MODEL  = os.environ.get("EMBED_MODEL", "qwen3-embedding:8b-cpu")

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from build_index import bigrams, fts_query


def embed(text):
    body = json.dumps({"model": MODEL, "input": text}).encode()
    req = urllib.request.Request(OLLAMA + "/api/embed", data=body,
                                 headers={"Content-Type": "application/json"})
    v = json.load(urllib.request.urlopen(req, timeout=120))["embeddings"][0]
    return v


def norm(v):
    n = math.sqrt(sum(x * x for x in v))
    return [x / n for x in v] if n else v


def cosine(a, b):
    return sum(x * y for x, y in zip(a, b))  # 양쪽 다 unit vector


def fts_rank(con, query, k):
    """BM25 상위 k — [(score, cid), ...] 랭킹순. bigram OR + BM25 판별."""
    fq = fts_query(query)
    if not fq:
        return []
    try:
        rows = con.execute(
            "SELECT cid, rank FROM chunks_fts WHERE chunks_fts MATCH ? ORDER BY rank LIMIT ?",
            (fq, k)).fetchall()
    except sqlite3.OperationalError as e:
        return [], str(e)
    return [(rank, cid) for cid, rank in rows]


def vec_rank(con, qv, k):
    qv = norm(qv)
    rows = con.execute("SELECT cid, vec, dims FROM chunks_vec").fetchall()
    scored = []
    for cid, blob, dims in rows:
        v = struct.unpack(f"<{dims}f", blob)
        scored.append((cosine(qv, v), cid))
    scored.sort(key=lambda x: -x[0])
    return [(s, c) for s, c in scored[:k]]


def rrf(frs, vrs, k_fts, k_vec, w_fts, w_vec, K=60):
    """Reciprocal Rank Fusion. 각 리스트 = [(score, cid), ...] 랭킹순."""
    score = {}
    for i, (_, cid) in enumerate(frs):
        score[cid] = score.get(cid, 0.0) + w_fts / (K + i + 1)
    for i, (_, cid) in enumerate(vrs):
        score[cid] = score.get(cid, 0.0) + w_vec / (K + i + 1)
    return sorted(score.items(), key=lambda x: -x[1])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("query")
    ap.add_argument("--mode", choices=["hybrid", "fts", "semantic"], default="hybrid")
    ap.add_argument("--k", type=int, default=5)
    ap.add_argument("--cand", type=int, default=20, help="각 채널 후보 수 (RRF 입력)")
    ap.add_argument("--fts-w", type=float, default=1.0)
    ap.add_argument("--vec-w", type=float, default=1.0)
    a = ap.parse_args()

    con = sqlite3.connect(DB)
    qv = None
    if a.mode in ("hybrid", "semantic"):
        qv = embed(a.query)
    frs = fts_rank(con, a.query, a.cand) if a.mode in ("hybrid", "fts") else []
    vrs = vec_rank(con, qv, a.cand) if a.mode in ("hybrid", "semantic") else []

    if a.mode == "hybrid":
        ranked = rrf(frs, vrs, a.cand, a.cand, a.fts_w, a.vec_w)          # [(cid, score)]
        is_cid_first = True
    else:
        ranked = frs if a.mode == "fts" else vrs                          # [(score, cid)]
        is_cid_first = False
    ranked = ranked[:a.k]

    # FTS 스코어/vec 스코어 조회용 매핑
    fs = {cid: s for s, cid in frs}
    vs = {cid: s for s, cid in vrs}
    for pos, item in enumerate(ranked, 1):
        cid, rrf_s = (item[0], item[1]) if is_cid_first else (item[1], item[0])
        row = con.execute("SELECT page, idx, len, text FROM chunks WHERE cid=?", (cid,)).fetchone()
        if row is None:
            continue
        page, idx, ln, text = row
        snippet = text.replace("\n", " ")
        if len(snippet) > 220:
            snippet = snippet[:220] + "…"
        print(f"[{pos}] {page}  (청크 #{idx}, {ln}자)")
        if a.mode == "hybrid":
            f = fs.get(cid); v = vs.get(cid)
            print(f"    FTS={'—' if f is None else f:.2f}  vec={'—' if v is None else v:.3f}  rrf={rrf_s:.4f}")
        elif a.mode == "fts":
            print(f"    FTS={rrf_s if isinstance(rrf_s,(int,float)) else ''}")
        else:
            print(f"    cos={rrf_s:.3f}")
        print(f"    {snippet}")
        print()


if __name__ == "__main__":
    main()
