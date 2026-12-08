# MATLAB 엔진 — 수치 함수 실행 구현 (FFT 계열·conv2/convn/filter/xcorr)

날짜: 2026-12-08 · 세션: 20261208_002234_2028c5eb · 엔진: `/work/matweb/engine.py` (+ app.py, 127.0.0.1:8082)

## 배경 (사용자 질문)
- 사용자 보고: `help fft` 문서는 정상 출력되나 `fft(a)` 실행 시 `오류: 정의되지 않은 함수 또는 변수 'fft'입니다.`
- 원인 확인: HELPDB(문서 조회)에는 `fft`가 있었지만 BUILTINS(실행 내장)에 미등록 → 문서 조회만 되고 실행은 불가.
- 결론: "함수 구현"은 문서 조회(help/lookfor) 중심이었고, 수치 계산 함수 다수는 실행 내장으로 등록돼 있지 않았음.

## 추가한 실행 내장 (13종, numpy.fft 기반, scipy 불필요)
| 함수 | 비고 |
|---|---|
| `fft`, `ifft` | `Y=fft(X)`, `fft(X,n)`, `fft(X,n,dim)` — MATLAB 규칙(열 우선, n보다 길면 절단/짧으면 영제로 패딩) |
| `fft2`, `ifft2` | `fft2(X)`, `fft2(X,m,n)`, `fft2(X,[m n])` |
| `fftfreq`, `fftshift`, `ifftshift` | 빈도축·시프트 |
| `conv2`, `convn` | full/same/valid shape. `same`은 문서 예시 기준 오프셋 `i0 = p//2`(앞쪽에 하나 더) |
| `filter`, `xcorr` | `filter(b,a,x)` 행렬 입력은 각 열별 1차원 필터. `xcorr`는 MATLAB 실수 자기상관 규칙(`[-1 0 2 0 -1]`) |

검증: 22종 테스트 전부 통과(사용자 재현 케이스 `fft([1 2;3 4])` → `[4 6; -2 -2]` 포함), 회귀 테스트 3종 exit 0.

## 수정 중 잡은 버그
1. `fft(X,n)` 절단/패딩이 출력 후 적용 → 입력을 n에 맞춰 자르기/패딩한 뒤 FFT로 수정(MATLAB 시맨틱).
2. `conv2(...,'same')` 오프셋 `(p-1)//2` → 문서 예시(rand(3)×rand(4), 6×6 full에서 오프셋 (2,2)) 재현 실패 → `p//2`로 수정.
3. `convn`이 `np.convolve`(1차원만) 사용 → 2D full convolution으로 교체, same/valid 오프셋 동일 규칙.
4. `filter` IndexError — 함수 통째로 클린 구현으로 교체.
5. `xcorr` 데드 코드 제거.

## 한계 (문서 원본 충실 원칙·엔진 구조상)
- 엔진이 배열을 2차원으로 강제 → 3차원 이상의 `fft(X,n,dim)` 완전 구현 불가(dim∈{1,2}만).
- dsp/comm/control 문서 ref 함수 1,029개 중 실행 내장은 25개뿐 → 나머지 1,004개(프로팅·통신 특화 다수)는 미구현. 문서에 없는 함수는 억지로 만들지 않음.
- MATLAB/Octave 미설치 → `.m` 실행 대조 불가, 문서 예시·numpy 규칙으로 검증.

## 서버
- 재시작 필수(모듈 메모리 로드). 현재 프로세스: proc_5d4b26941c73 (PID 4113145), 127.0.0.1:8082.