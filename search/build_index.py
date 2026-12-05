#!/usr/bin/env python3
"""
hybrid 검색 인덱스 빌더 (완전 로컬)
- 대상: /work/wiki 지식 페이지 (entities/concepts/queries/comparisons)
  raw/ OCR 원문·index.md·log.md·SCHEMA.md 제외 (원문은 인용 대상, 검색 대상 아님)
- FTS5: SQLite 내장 어휘 인덱스 (BM25)
- 의미검색: Ollama 로컬 임베딩 (qwen3-embedding) → 코사인 유사도
- 산출물: search/wiki_hybrid.sqlite
- 재실행 시 변경된 청크만 재임베딩 (content_hash) → resume 안전
"""
import os, sys, json, time, hashlib, sqlite3, struct, urllib.request, re
from concurrent.futures import ThreadPoolExecutor

WIKI   = os.environ.get("WIKI", "/work/wiki")
DB     = os.path.join(WIKI, "search", "wiki_hybrid.sqlite")
OLLAMA = os.environ.get("OLLAMA", "http://127.0.0.1:11434")
# 임베딩 모델 분리 전략: 색인은 GPU(일회성, 빠름), 질의는 CPU(VRAM을 LLM KV cache에 내줌).
# GPU/CPU 벡터는 cos>=0.998로 같은 공간이라 혼용 가능 (2026-12-05 실측).
MODEL  = os.environ.get("EMBED_MODEL", "qwen3-embedding:8b")
CHUNK  = int(os.environ.get("CHUNK", "600"))
DIRS   = ["entities", "concepts", "queries", "comparisons"]
BATCH  = int(os.environ.get("BATCH", "16"))
PAR    = int(os.environ.get("PAR", "8"))

CJK = r"\uac00-\ud7a3\u3040-\u30ff\u4e00-\u9fff"
RE_TOKEN = re.compile(r"[" + CJK + r"]+|[^\s" + CJK + r"]+")


def bigrams(text):
    """한국어·한자·가타카나: 2음절 bigram 토큰화 (1음절은 제거).
    라틴/숫자: 단어 단위 소문자. → FTS5 기본 ascii 토크나이저와 호환."""
    out = []
    for m in RE_TOKEN.finditer(text):
        t = m.group()
        if re.match(r"[" + CJK + r"]", t):
            if len(t) == 1:
                continue
            out.extend(t[j:j + 2] for j in range(len(t) - 1))
        else:
            out.append(t.lower())
    return " ".join(out)


def fts_tokens(text):
    """쿼리용: bigram 목록(중복 제거, 순서 유지)."""
    seen, toks = set(), []
    for t in bigrams(text).split():
        if t not in seen:
            seen.add(t); toks.append(t)
    return toks


def fts_query(text):
    toks = fts_tokens(text)
    if not toks:
        return ""
    return " OR ".join('"' + t + '"' for t in toks)


def chunk_text(text, size=CHUNK):
    if text.startswith("---"):
        end = text.find("\n---", 3)
        if end != -1:
            text = text[end + 4:].lstrip("\n")
    text = text.strip()
    paras = [p.strip() for p in text.split("\n\n")]
    chunks, buf = [], ""
    for p in paras:
        if len(buf) + len(p) + 2 <= size:
            buf = (buf + "\n\n" + p).strip()
        else:
            if buf:
                chunks.append(buf)
            while len(p) > size:
                chunks.append(p[:size])
                p = p[size - 60:]
            buf = p
    if buf:
        chunks.append(buf)
    return [c for c in chunks if c.strip()]


def iter_pages():
    for d in DIRS:
        base = os.path.join(WIKI, d)
        for root, _, files in os.walk(base):
            for f in sorted(files):
                if f.endswith(".md"):
                    yield os.path.relpath(os.path.join(root, f), WIKI)


def embed_batch(texts):
    body = json.dumps({"model": MODEL, "input": texts}).encode()
    req = urllib.request.Request(OLLAMA + "/api/embed", data=body,
                                 headers={"Content-Type": "application/json"})
    return json.load(urllib.request.urlopen(req, timeout=900))["embeddings"]


def embed_parallel(texts):
    """PAR 로 병렬, 순서 유지."""
    n = len(texts)
    out = [None] * n
    step = max(1, n // PAR)
    jobs = [(i, texts[i:i + step]) for i in range(0, n, step)]
    with ThreadPoolExecutor(max_workers=PAR) as ex:
        futs = {ex.submit(embed_batch, sub): j for j, sub in jobs}
        for fut in futs:
            res = fut.result()
            start = futs[fut]
            out[start:start + len(res)] = res
    return out


def build():
    os.makedirs(os.path.dirname(DB), exist_ok=True)
    con = sqlite3.connect(DB)
    con.execute("PRAGMA journal_mode=WAL")
    con.execute("""CREATE TABLE IF NOT EXISTS chunks(
        cid TEXT PRIMARY KEY, page TEXT, idx INTEGER,
        len INTEGER, content_hash TEXT, text TEXT)""")
    con.execute("""CREATE VIRTUAL TABLE IF NOT EXISTS chunks_fts
                   USING fts5(cid UNINDEXED, fts)""")
    con.execute("""CREATE TABLE IF NOT EXISTS chunks_vec(
        cid TEXT PRIMARY KEY, dims INTEGER, vec BLOB)""")
    con.commit()

    pages = list(iter_pages())
    items = []
    items_keep = []
    for p in pages:
        with open(os.path.join(WIKI, p), encoding="utf-8") as fh:
            text = fh.read()
        for i, c in enumerate(chunk_text(text)):
            items.append((p, i, c, hashlib.sha1(c.encode()).hexdigest()))
    for p, i, c, ch in items:
        items_keep.append((f"{p}#{i}", p, i, c, ch))
    print(f"pages={len(pages)} chunks={len(items)}", file=sys.stderr)

    done = set(r[0] for r in con.execute("SELECT cid FROM chunks_vec"))
    todo = [t for t in items_keep if t[0] not in done]
    print(f"already_embedded={len(items)-len(todo)} to_embed={len(todo)}", file=sys.stderr)

    for cid, p, i, c, ch in todo:
        con.execute("DELETE FROM chunks WHERE cid=?", (cid,))

    if todo:
        texts = [t[3] for t in todo]
        t0 = time.time()
        vecs = embed_parallel(texts)
        for (cid, p, i, c, ch), v in zip(todo, vecs):
            con.execute("INSERT INTO chunks(cid,page,idx,len,content_hash,text) VALUES(?,?,?,?,?,?)",
                        (cid, p, i, len(c), ch, c))
            con.execute("INSERT INTO chunks_fts(cid,fts) VALUES(?,?)", (cid, bigrams(c)))
            con.execute("INSERT OR REPLACE INTO chunks_vec(cid,dims,vec) VALUES(?,?,?)",
                        (cid, len(v), struct.pack(f"<{len(v)}f", *v)))
        con.commit()
        print(f"embedded {len(todo)} in {time.time()-t0:.1f}s", file=sys.stderr)

    # page → chunk 수 메타
    con.execute("DROP VIEW IF EXISTS page_stats")
    con.execute("""CREATE VIEW page_stats AS
                   SELECT page, COUNT(*) n_chunks FROM chunks GROUP BY page""")
    con.commit()
    n = con.execute("SELECT COUNT(*) FROM chunks").fetchone()[0]
    print(f"DONE  chunks={n}  DB={DB}", file=sys.stderr)


if __name__ == "__main__":
    build()
