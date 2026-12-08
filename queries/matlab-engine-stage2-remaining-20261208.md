# MATLAB 엔진 2단계 잔여 목록 — 2026-12-08 정밀 대조

원본 목록: /tmp/stage2_lang_missing.txt (203건)
대조 방법: engine.py BUILTINS 실제 import 후 이름 일치 검사

## 집계
- 전체: 203건
- 이미 구현됨: 56건
- 함수가 아닌 항목(키워드/연산자/GUI): 22건 — 구현 불필요
- **실제 잔여: 125건**

## 잔여 125건 — 계열별 분류

### 테이블/timetable/timeseries (25건)
table, timetable, timeseries, tscollection, array2table, array2timetable, cell2table, struct2table,
table2array, table2cell, table2struct, table2timetable, timetable2table, timeseries2timetable,
readtable, writetable, readtimetable, writetimetable, eventtable, findgroups, splitapply,
stackedplot, height, width, labels

### 문자열/문자 변환 (13건)
convertcharstostrings, convertcontainedstringstochars, convertstringstochars, cellstr,
strjust, strtok, num2hex, equals, isstringscalar, nat, isunderlyingtype, underlyingtype, vartype

### 정규식/패턴 (24건)
alphanumericboundary, alphanumericspattern, asfewofpattern, asmanyofpattern,
caseinsensitivepattern, casesensitivepattern, characterlistpattern, digitboundary,
digitspattern, letterboundary, letterspattern, lineboundary, lookaheadboundary,
lookbehindboundary, maskedpattern, namedpattern, optionalpattern, possessivepattern,
regexppattern, regexptranslate, textboundary, whitespaceboundary, whitespacepattern,
wildcardpattern

### 데이터형/판별 (20건)
dictionary, readdictionary, writedictionary, parquetread, parquetwrite, function_handle,
functions, localfunctions, isenum, isgraphics, isjava, iskeyword, isobject, isapprox,
ismembertol, isuniform, istabular, istimetable, iscalendarduration, validateattributes

### 시간/날짜 (10건)
date, eomdate, calendarduration, calendar, leapseconds, lweekdate, m2xdate, nweekdate,
weeknum, timerange, x2mdate, period, months (13개이나 months는 배열용)

### 결측값 (4건)
anymissing, anynan, allfinite, fillmissing, standardizemissing (5건)

### 수학/배열 (12건)
freqspace, pagectranspose, pagetranspose, pagemldivide, pagemrdivide, pagemtimes,
tensorprod, struct2cell, cell2struct, celldisp, cellplot, swapbytes, orderfields, idivide,
uniquetol, withtol (16건)

### 비트 (잔여 0건 — bitand~bitxor, base2dec, bin2dec, dec2bin, dec2hex, hex2dec 모두 구현 확인)

### 기타/시뮬레이션 (11건)
eventfilter, blockcomment, markdowndisp, keyhash, keymatch, shortcircuitand, shortcircuitor,
detectimportoptions, trimdata, paddata, pivot, metaclass, ellipsis(연산자 아님 확인)

## 진행률
- 구현 완료(함수 기준): 56 + 기존 단계 구현분
- 잔여 125건은 대부분 R2016b~R2020b 함수 (pattern 계열, table 계열, string 계열)
- R2016a 로컬 문서에 없는 함수가 많아 웹 문서(R2026b) 근거 필요