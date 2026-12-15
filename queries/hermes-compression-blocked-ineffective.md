---
title: Hermes "compression blocked (ineffective)" 경고 진단 — anti-thrash breaker
created: 2026-12-15
updated: 2026-12-15
type: query
tags: [agent-harness, hermes, system-admin, concept]
sources: []
confidence: high
---

# Hermes "compression blocked (ineffective)" 경고 진단

> 2026-12-15 Mattermost DM에서 발생한 경고의 원인 체인을 소스·설정·DB 3중 근거로 확정. 경고 원문: "⚠ Context is over the compression threshold (~62,463 tokens >= 55,000) but compression is currently blocked (ineffective). The model may stop responding. Run /new to start a fresh session or /compress to retry immediately."

## 인과 체인 (5단계)
1. **임계초과**: 세션 컨텍스트 ~62,463 tokens ≥ 55,000. 임계값은 `config.yaml`의 `compression.threshold_tokens: 55000` — 절대값 설정이 비율(`threshold: 0.7`)보다 우선 적용됨(`context_compressor.py`의 `threshold_tokens` setter). 모델 창이 131K(provider 고지)라도 55K에서 트리거.
2. **압축 필요 판정**: `should_compress_info()`가 `(True, None)` 반환 — 자동 compaction 실행 대상.
3. **breaker 차단**: `_compression_block_reason()`이 `"ineffective"` 반환. `_tripped()`는 `compression_ineffective_count >= 2`일 때 true. anti-thrash 가드: 압축 시도가 2회 이상 "비효과"로 확인되면 무한 압축 루프를 막기 위해 자동 압축을 차단.
4. **strike 누적 원인**: "ineffective"는 프로바이더 확인 기준 — 압축 실행 후에도 컨텍스트가 임계값 아래로 충분히 줄지 않은 경우. 이 세션은 본문 대부분이 보호 영역(protect_first_n: 3 + protect_last_n: 20 메시지는 요약에서 제외)에 있어서 중간 압축으로 줄일 분량이 임계값보다 적었음. 무거운 도구 출력이 많은 세션에서 반복 발생.
5. **경고 송출**: `CONTEXT_OVERFLOW_BLOCKED_WARNING_TEMPLATE`는 FAILURE-class 경고 — 설계상 DM에는 항상 전달(공유 채널은 `gateway/run_status_filter.py`가 드롭, #101003). "세션이 프로바이더 하드 리미트까지 계속 커지다 죽을 수 있다"는 경고이므로 운영자가 대응할 수 있게 DM 유지.

## 근거 (2026-12-15 20:01 KST 실측)
- `~/.hermes/state.db` sessions 행 `20261215_195448_effaf306`: `compression_ineffective_count = 2`, `compression_recovery_deadline = 20:05:07 KST`
- `config.yaml` compression 섹션: `threshold_tokens: 55000`, `protect_first_n: 3`, `protect_last_n: 20`, `target_ratio: 0.20`, `max_attempts: 3`
- 소스: `agent/conversation_compression.py`(경고 템플릿), `agent/context_compressor.py`(`_tripped()`, `_compression_block_reason()`, `_ANTI_THRASH_RECOVERY_SECONDS = 300`)
- 전조: 같은 날 10:57 게이트웨이가 다른 세션(`local-a0468405...`)을 "compression exhaustion" 후 auto-reset한 기록 — 동일 패턴의 이전 사례

## 회복 메커니즘
- 차단 후 **300초(5분)** 경과 시 프로브 1회 허용 — strike 카운트가 1로 떨어져 재시도. 프로브가 다시 ineffective면 즉시 2로 재트립(재차 5분 차단).
- 기한은 세션 행에 wall-clock으로 영속화(`compression_recovery_deadline`) — 게이트웨이가 매 턴 compressor를 재구성해도 동일 창 유지(#100185).

## 후속 진단: 왜 ~140K가 아니라 55K인가 — cap이 ratio를 이김
- 사용자 질문(2026-12-15 20:0x 경): "context 256K, 70% 압축 지시 → 트리거는 대략 140K 이상이어야 하는 것 아닌가?" — 방향은 맞음.
- **실제 트리거 = min(비율 기반, 절대 cap)**. config.yaml 주석 명시: "Compression fires at the LOWER of the ratio-based threshold and this count" (`threshold_tokens` 기본값 256,000).
- 현재 설정 `compression.threshold_tokens: 55000` — **이전부터 존재하던 값**: 2026-11-18 백업(bak-20261118)과 12-13 백업(bak-20261213-pre-basalt) 모두에 55000으로 존재(당시 `threshold: 0.50`). 최근의 `threshold: 0.50→0.7` 변경과 `model.context_length: 262144` pin(config mtime 2026-12-15 19:54)은 이 값을 건드리지 않음 → min(ratio, 55K) = 55K.
- 비율 기준 참고값: 262,144 × 0.7 = 183,500. 여기에 512K 미만 창의 raise-only 0.75 플로어가 적용(`_effective_threshold_percent`, `_SMALL_CTX_WINDOW_LIMIT=512_000`, `_SMALL_CTX_THRESHOLD_PERCENT=0.75`) → 196,608. 출력 예약(max_tokens)이 차감되면 더 낮아짐 — 예: (262,144−65,536) × 0.75 = 147,456 ≈ 사용자 예상 "대략 140K+". 어느 쪽이든 55K보다 훨씬 큼.
- `MINIMUM_CONTEXT_LENGTH = 64,000` 플로어는 이 케이스와 무관(계산값이 항상 더 큼).
- Fix: `hermes config set compression.threshold_tokens 256000`(기본값 복원) 또는 null(ratio-only — config 주석: "Set null to restore ratio-only behavior") → 비율 트리거(~147~197K)가 실질 적용됨.
- **Fix 적용 완료(2026-12-15, 사용자 승인)**: `hermes config set compression.threshold_tokens 256000` 실행 — `hermes config get` 재확인 = 256000, config.yaml 690행 반영(`threshold: 0.7`은 유지). 이제 effective 트리거 = min(비율 기반 ~147~197K, cap 256,000) → 비율 쪽이 우선. 게이트웨이는 매 턴 compressor를 재구성하므로 다음 턴부터 반영. 세션 strike 카운터(2)는 유지되지만 새 트리거(~147K+)까지 여유가 충분히 커서 경고 재발 가능성 낮음.

## 해결 옵션
| 옵션 | 효과 | 비고 |
|---|---|---|
| `/new` | 새 세션 시작 — 권장 | memory·스킬·wiki는 파일로 유지되므로 컨텍스트만 리셋. 당 일 작업은 커밋 완료 |
| `/compress` | 강제 재시도(force=True가 쿨다운 먼저 클리어) | 구조적으로 압축 분량이 없으면 다시 ineffective 판정 가능 |
| 방치 | 20:05 이후 자동 프로브 | ineffective 반복 시 경고 재출력 |

## 재사용 체크리스트 (같은 경고 진단)
1. `sqlite3 ~/.hermes/state.db "select id, compression_ineffective_count, datetime(compression_recovery_deadline,'unixepoch','+9 hours') from sessions where id='<session>';"` — strike 수·프로브 기한 확인
2. `config.yaml`의 `compression.threshold_tokens`(절대값)와 `threshold`(비율) 중 어느 것이 effective인지 확인
3. strike ≥ 2 → breaker tripped 확정. 보호 영역(protect_first_n/last_n)의 본문 크기가 임계값에 가까운지 추정 — 무거운 도구 출력 세션이면 정상
4. 해결: `/new`(권장) 또는 `/compress`. 설정 조정은 `hermes config set` 사용(수동 편집 금지 — hermes-agent 스킬 hard invariant)

## 관련 페이지
- [[hermes-v1-update-ui]] — Hermes 버전·서피스 구분 (같은 Hermes 운영 클러스터)
- [[hermes-light-theme-switch]] — Hermes 테마 전환 운영 기록
- [[mattermost-bot-retirement]] — 경고가 나온 세션에서 수행된 봇 삭제 작업