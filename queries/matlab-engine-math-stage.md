# MATLAB 엔진 — 1단계 수학 내장 구현 (92종)

날짜: 2026-12-08 · 세션: 20261208_002234_2028c5eb · 엔진: `/work/matweb/engine.py` (+ app.py, 127.0.0.1:8082)

## 배경
- referencelist(R2026a 웹) 기준 미구현 1,328건 감사 → 사용자 지정 진행 순서 고정: **수학 → 언어 기본 사항(206) → 프로그래밍(163) → 데이터 가져오기/분석(162)**.
- 구현 근거는 USB 문서 원본(`/run/media/yutae/Data/help/matlab/ref/*.html`, R2016a 스냅샷 2,863파일). 문서에 없는 함수는 구현하지 않음(문서 원본 충실 원칙).
- scipy 1.18.1 도입. MATLAB/Octave 미설치 → 문서 예제 + numpy/scipy 대조로만 검증.

## 구조
- `math_block.py`(86 내장)를 통째로 엔진 `"# ==== public API"` 직전 삽입 + 이후 part2 블록(6종) 직접 삽입.
- 등록 패턴 `@builtin('함수명')` → `BUILTINS[nm] = fn`. 중복 0건 확인. 기존 내장(trapz·cumsum·cumprod) 재정의 금지 원칙 준수.
- 검증 후 잔여 버그 7건 수정: expint(0-dim 변환)·betainc(scipy 1.18에 `localized` kwarg 없음 → 3-인자 positional)·interp2(QhullError → `scipy.interpolate.interp2d(x,y,z)` 경로)·quad2d(스칼라 콜백)·svds(k 클리핑)·cplxpair(배열 truth value → 1차원 평탄화)·legendre(`scipy.special.legendre`가 값이 아닌 `orthopoly1d` 계수 객체 반환 → 평가로 수정, `legendre(2,0.5)` = -0.125 ✓).
- `residue([1],[1 3 2])` → [-1, 1] 부분분수 잔수 검증 완료.

## 구현 내장 92종 (검증 37/37 통과)
| 그룹 | 함수 |
|---|---|
| 특수함수 | besselj/y/i/k/h, gammainc, betainc, erfinv, erfcx, psi, expint, airy, ellipj, legendre |
| 다항식 | residue, polyvalm, compan, rat, rats, vander, hankel, toeplitz, cplxpair, perms |
| 선형대수 고급 | eigs, svds, qz, schur, balance, condeig, condest, normest, lsqr, pcg, gmres, lsqnonneg, sylvester, lscov, spdiags, hess |
| 판별 | isdiag, ishermitian, issymmetric, istril, istriu, bandwidth |
| 보간 | interp2, pchip, spline, griddata, mkpp, ppval |
| 적분/최적화 | cumtrapz, gradient, quadgk, quad2d, fminbnd, fminsearch, ode45 |
| Sparse | sparse, speye |
| 좌표/기타 | cart2pol, pol2cart, sph2cart, unwrap, movsum, idivide, polyarea, complex |

## 확정 시맨틱 (문서 원본 확인)
- `movsum(A,k)` — k는 window **길이**(양 끝 truncate). `betainc(X,Z,W)` = I_x(Z,W). `psi(k,X)` = polygamma(k,X). `besselh(nu,K,Z)` — K=1 → J+iY, K=2 → J−iY. `airy(k,Z)` — k=0 Ai, 1 Ai′, 2 Bi, 3 Bi′. `condeig(A)` = 좌·우 고유벡터 각도 cosine 역수. `cart2pol` → (theta,rho). `unwrap(P,tol)` tol 지원.
- scipy 부재 routine 수동 구현: condest(파워 반복), normest, balance(순열 balancing). `qz`/`schur`은 `scipy.linalg`, `eigs`/`svds`/`pcg`(cg 위임)는 `scipy.sparse.linalg`.
- 내장에서 사용자 함수핸들 호출은 `call_value`(feval 경로), 스칼라 콜백은 `_spo.minimize_scalar(bounded)` 사용.

## 한계
- 엔진 2차원 강제 → `page*`全系, `interp3`, 다차원 `fftn` 완전 구현 불가.
- `polydiv`: R2016a 스냅샷에 문서 파일 없음 → 문서 근거 없이 구현 불가, 보류(사용자 정책 필요).
- 문서 없는 497건(전체 미구현 1,328 중): 구현 근거 없음, 정책 미확정.

## 서버·검증
- 서버 재시작 필수(모듈 메모리 로드). 현재: proc_912e8d37f6d3, 127.0.0.1:8082.
- `/api/run` 검증 37/37 통과. 회귀 테스트 3종(test_help·test_help2·test_products) exit 0. BUILTINS 등록 개수 재측정 필요(part2 후).

## 다음 단계
1. 2단계: 언어 기본 사항(206건) — 미착수.
2. 3단계: 프로그래밍(163건), 4단계: 데이터 가져오기/분석(162건).
3. dsp/comm/control ref 1,029건(butter·cheb1·fir1·chirp·window 계열) 추가 구현 제안됨 — 사용자 결정 대기.