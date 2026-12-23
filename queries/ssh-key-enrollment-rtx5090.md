---
type: query
created: 2026-12-23
tags: [ssh, authorized-keys, security, rtx5090]
---

# SSH public key 등록 — 192.168.0.25 실패 진단 (2026-12-23)

## 질의
"192.168.0.25에서 ssh public key 등록을 시도하였는데 실패했습니다. 어떻게 등록하면 될까요?"

## 진단 (증거)
- **호스트 SSH는 key-only 강화 상태**: `sshd -T` → `passwordauthentication no`, `kbdinteractiveauthentication no`, `pubkeyauthentication yes`, `permitrootlogin no`, `allowusers yutae nalala`.
- → **`ssh-copy-id`는 원천 실패**: 키 복사 위해 대상 서버에 비밀번호 로그인으로 진입해야 하는데 비밀번호 인증 자체가 꺼져 있음 ("Permission denied (publickey)"로 종료). linux-ssh-defense 스킬의 알려진 pitfall과 동일.
- auth.log 확인: 12-23 23:14~23:17 KST 192.168.0.25에서 `yutae` 이름으로 6회 연결 → 전부 `[preauth] Connection closed`(인증 실패 후 클라이언트 종료). 12-19 21:56에도 1회.
- 권한은 정상이므로 문제 아님: `~` 750, `~/.ssh` 700, `authorized_keys` 600 (모두 yutae).
- 현재 등록 키 3개(지문·주석): `my-tablet` (ED25519), `yutae@RTX4070Ti` (ED25519 + RSA 3072). 192.168.0.25 키는 미등록.
- AllowUsers에 yutae 포함 → 키만 등록되면 로그인 가능, sshd 설정 변경 불필요.

## 등록 방법 (선택지)
- **A (권장, 설정 변경 없음)**: .25 기기에서 공개키 확인/생성(`ssh-keygen -t ed25519`) → **공개키(.pub) 내용만 채팅으로 전달**(공개키는 공유 안전, 개인키·비밀번호는 절대 아님) → 에이전트가 `authorized_keys`에 append(백업 후, 지문 read-back 검증) → `ssh yutae@192.168.0.3` 테스트.
- **B (임시 비밀번호 인증)**: `Match User yutae` 블록에 `PasswordAuthentication yes` + reload → .25에서 ssh-copy-id → 되돌리기. 일시적 보안 약화 수반, 스킬 절차 따를 것.
- **C (서버 콘솔 직접)**: 이미 등록된 키로 접속 가능한 기기에서 `echo '<pubkey>' >> ~/.ssh/authorized_keys`.

## 등록 완료 (2026-12-23 23:22 KST)
- 사용자가 공개키 전달 → 방법 A로 등록: `ssh-ed25519 ...AAA...HbZMYFXdhFlRCl/NPvK35ymxVLAPZVsxTbGfNFDkbg1 yuate@Promax` (192.168.0.25 = Promax 기기로 추정)
- 지문: `SHA256:j8p4tbXvaaZnKT2X581u1lHjMIhZVb+loPIG+TusOU8` (ED25519 256bit) — 포맷 검증·중복 확인 후 append, authorized_keys 3→4줄, 권한 600 유지
- 백업: `~/.ssh/authorized_keys.bak-20261223-232247`
- 주석 `yuate@Promax`는 라벨(오타 가능: yutae) —식별·권한과 무관, 원본 그대로 등록. 라벨 수정은 주석만 sed로 가능(키 재료 불변).
- 최종 테스트는 클라이언트 측: .25에서 `ssh yutae@192.168.0.3` (개인키 보유 여부 검증은 서버측 불가)

## 비고
- 등록 시 주석(comment)에 기기명으로 태깅하면 관리에 유리(`ssh-keygen -C`).
- 새 기기 등록은 key-only 전환 전 ssh-copy-id로 해야 한다는 교훈 재확인 — 이 호스트는 이미 key-only이므로 A/B/C만 유효.

## 관련
- [[gate-access-7day-report]] — 게이트/접속현황 보고 (동일 기간 보안 로그)