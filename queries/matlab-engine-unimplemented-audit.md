# MATLAB 엔진 — referencelist 미구현 함수 감사 (2026-12-08)

출처: https://kr.mathworks.com/help/matlab/referencelist.html (R2026a, 함수 전체 목록)
로컬 문서 스냅샷은 R2016a, 엔진 BUILTINS 352개(중복 소문자 기준 352 unique).

## 집계
- referencelist 페이지 함수 총 **1,552** (unique, 소문자 기준)
- 이미 내장 구현(실행 가능): **224**
- 미구현: **1,328**
  - 이 중 **831**은 로컬 USB 문서 스냅샷(R2016a HELPDB, 20,395건)에 문서 항목 존재 → 문서 근거 있는 미구현
  - **497**은 스냅샷에 항목 없음 (R2026a 신규/이동 함수)

## 미구현 1,328건 — 페이지 자체 카테고리 기준 (상위)
| 건수 | 카테고리 |
|---|---|
| 294 | 그래픽스 (플롯/레이블·스타일/객체/이미지) — 엔진에 플롯 미지원이라 구조적 미지원 |
| 273 | 수학 (특수함수·선형대수·Sparse·ODE/보간·양자컴퓨팅) |
| 206 | 언어 기본 사항 (데이터형 캐스트/문자/시간/categorical) |
| 163 | 프로그래밍 (함수·파일·클래스·보안) |
| 162 | 데이터 가져오기/분석 (read/write·전처리·통계) |
| 77 | 앱 작성 |
| 59 | 외부 언어 인터페이스 (C/Java/Python/.NET/COM) |
| 48 | 환경과 설정 |
| 46 | 소프트웨어 개발 |

## 수학(285건) 중 numpy로 즉시 구현 가능한 고가치 그룹
- 특수함수: besselj/y/i/k/h, gammaln·gammainc(+inv), betainc(+inv), erfinv·erfcx·erfcinv, psi((polygamma)), expint, legendre, airy, ellipj/ellipke, beta·betaln
- 다항식: residue, polydiv, polyeig, polyvalm, compan, rats/rat
- 선형대수(고급): eigs, svds, qz/ordqz, schur/ordschur, hess, gsvd, balance, lsqnonneg, lsqminnorm, sylvester, lscov, condest, normest, page*(dim 3+ → 엔진 2차원 제약으로 불가)
- 행렬 구조 판별: isdiag·isbanded·ishermitian·issymmetric·istril·istriu·bandwidth
- 보간: interp2, interp3, interpn, pchip, spline, mkpp/ppval, griddata, interpft
- 적분/미분: cumtrapz, gradient, del2, quadgk, integral2/3, fminbnd, fminsearch
- ODE/PDE: ode45·ode23·ode15s 계열, bvp4c, pdepe (해결기 자체 구현 필요 — Aufwand 큼)
- Sparse: sparse·speye·spdiags·sprand·issparse·nonzeros·spy 및 iterative solver(pcg·gmres·lsqr·qmr 등)
- 푸리에: fftn·ifftn·fftw·filter2 (엔진 2차원 제약: fftn 다차원은 불가)
- 좌표변환: cart2pol/sph, pol2cart, sph2cart, unwrap
- 기하: polyshape·polyarea·inpolygon·convhull·delaunay·voronoi·triplot류 (스캐닝 필요)
- 양자컴퓨팅(48건): qubo·qaoa·gate 계열 — 도메인 특화, 우선순위 낮음

## 구조적 미지원 (엔진 2차원 배열 제약)
- page* 계열(pageeig·pagesvd·pagetranspose 등), interp3, fftn/ifftn 다차원, sparse 고차원

## 정책
- 구현 근거는 문서 원본(USB R2016a 스냅샷 또는 kr.mathworks.com) — 문서에 없는 함수 생성 금지.
- 스냅샷에 문서 있는 831건이 "문서 근거 있는 미구현"의 실행 가능 풀.