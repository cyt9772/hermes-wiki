---
type: query
title: "MATLAB 엔진 2단계 언어 기본 사항 내장 구현 (bit·dec·문자열 계열)"
date: 2026-12-08
session: 20261208_002234_2028c5eb
tags: [matlab, engine, language-fundamentals, builtin, python]
related: [matlab-engine-math-stage, matlab-engine-unimplemented-audit, matlab-doc-categories-inventory]
---

# MATLAB 엔진 2단계 언어 기본 사항 내장 구현

## 배경

referencelist 미구현 감사에서 확정한 진행 순서(수학 → 언어 기본 사항 → 프로그래밍 → 데이터 가져오기/분석)의 2단계.
2단계 대상 206건 중 bit 계열·dec(진법 변환) 계열·문자열 계열을 구현하고 검증하는 세션.

## 구현 내역 (24종)

### bit 계열 7종
- `bitand` · `bitor` · `bitxor` · `bitcmp` · `bitget` · `bitset` · `bitshift`
- 핵심 교훈: `to_num()`이 float64 array를 반환하므로 `np.bitwise_*` ufunc와 충돌 → 정수 캐스팅 헬퍼 `_bits` / `_asint_scalar` 경로로 우회 필수

### dec(진법 변환) 계열 8종
- `base2dec` · `bin2dec` · `dec2bin` · `dec2base` · `dec2hex` · `hex2dec` · `hex2num` · `swapbytes`
- 검증 기준값: `base2dec('zz',36)` = **1295** (= 35×36 + 35; 테스트 초기 기댓값 1337은 오기)
- `hex2num('4008000000000000')` = 3 (IEEE754 double 역산 검증)

### 문자열 계열 9종
- `typecast` · `native2unicode` · `unicode2native` · `strtok` · `strjust` · `width` · `strlength` · `isstrprop` · (제외: `strings`)
- `strlength`는 USB 문서 스냅샷에 부재 → 명백한 의미(각 요소 문자 수)로 구현 진행 (문서 근거 원칙의 예외적 완화)

### 제외 판정
- `strings` — R2016a 문서에서 함수가 아니라 문자 처리 **개요 카테고리 페이지**(purpose: "String handling", syntax 블록 0개)로 확인 → 구현 대상 아님
- `string` — R2016b+ 기능으로 R2016a 스냅샷에 문서 파일 부재 → 근거 부재로 보류

## 주요 수정 (patch 누적 ~15건)

| 문제 | 원인 | 해결 |
|---|---|---|
| `bitand(12,10)` → ufunc 오류 | `to_num()` float64 반환 | `_bits`/`_asint_scalar` 정수 경로 |
| `dec2bin` 정수 검사 실패 | `dtype.kind in 'fc'` 검사 | 검사 폐기, 스칼라 정수 검증으로 교체 |
| `isstrprop('abc','cntrl')` 오류 | `str.iscontrol`(미존재 속성) | `lambda c: not c.isprintable() and c != ' '` |
| `strjust` 셀 입력 오류 | `arr.flatten()` object array 미지원 | `[_str_to_text(v) for row in S for v in list(row)]` 셀 분기 추가 |
| `strlength({'a','bbb'})` → `7 15` | 셀 요소 문자 수 계산 오류 | `_str_to_text` 기반 재작성 → `1 3` 정상 |
| 문자열 인자 비교 실패 | `str(char array)`가 요소별 문자열 생성 | 문자열 리터럴 인자는 `_str_to_text(a[k]).strip()`로 통일 |

## 검증 결과

- `/api/run` 검증 배터리 **28/28 통과** (bit 8 · dec 6 · 문자열 8 · exist 2 등)
- `test_stage2.py` 회귀 **22/22 통과** (base2dec 기댓값 1295 정정 포함)
- 회귀 3종(test_help·test_help2·test_products) exit 0
- `strlength({'a','bbb'})` = `1 3` 정상 (수정 확인)
- `strjust` 셀 입력 right/left 정상
- `exist('strtok','builtin')` = 5 정상 (내장함수 인식)

## 남은 작업

- 2단계 잔여: 데이터형(categorical·string·missing·pattern) 147건, 루프·조건 9건, 명령 입력 6건, 기타 89건
- 3단계 프로그래밍 163건 → 4단계 데이터 가져오기/분석 162건
- `polydiv`·문서 없음 102건 정책 결정 (문서 근거 부재 항목 처리 방침)
- dsp/comm/control ref 1,029건 추가 구현 여부 (사용자 결정 대기)

## 재사용 체크리스트

1. 비트·진법 변환 인자는 `to_num()` 우회 — `_bits`/`_asint_scalar` 사용
2. 문자열 리터럴 인자는 `_str_to_text(a[k]).strip()`로 통일
3. 셀 입력 내장은 `is_cell()` 분기 + 요소별 `_str_to_text` 변환
4. 엔진 수정 후 반드시 kill → background 재시작 (고정 절차)
5. 검증은 `/work/matweb/.venv/bin/python test_stage2.py`로 수행