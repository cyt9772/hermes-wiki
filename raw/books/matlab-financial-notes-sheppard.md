---
source_url: /Down/교재자료/matlab/1170820394_matlab_menual.pdf  # 로컬 원본 PDF (gitignored — 위키에는 텍스트만)
ingested: 2026-12-17
sha256: ece1bfa41a949aff0f3aa60a4e64fdc51e012696889ee4c96a785c1d21fc2819
type: raw-source
method: text-extract
pages: 131
---

# Financial Econometrics MFE Matlab Notes (Kevin Sheppard, Oxford) (raw source)

> **출처:** `/Down/교재자료/matlab/1170820394_matlab_menual.pdf` (로컬 원본 — `/Down/교재자료`, PDF는 정책상 커밋하지 않음)
> **방법:** 내장 텍스트 레이어에서 `pdftotext` 추출 (2026-12-17).

## Full text (6666 lines)

Financial Econometrics
MFE Matlab Notes
Kevin Sheppard
University of Oxford
October 8, 2006

Contents
1 Introduction to Matlab
1.1 The Interface . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
1.2 The editor . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
1.2.1 ; . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
1.2.2 Comments . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
1.2.3 . . . (dot-dot-dot) . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
1.3 Help . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
1.4 Demos . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
1.5 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

9
9
10
12
12
12
13
13
13

2 Basic Input
2.1 Variable Names . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.2 Entering Vectors . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.3 Entering Matrices . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.4 Higher Dimension Arrays . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.5 Empty . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.6 Concatenation . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.7 Accessing Elements of Matrices . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.8 Calling functions . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
2.9 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

14
15
15
16
16
16
17
17
19
20

3 Entering and Saving Data
3.1 Getting Data Into Matlab . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.2 Reading Excel Files . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.3 CSV Data . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.4 Text . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.5 Matlab Data Files (.mat) . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.6 Reading Poorly Formatted Text . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.7 Stat Transfer . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.8 Getting Data Out of Matlab . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.8.1 Saving Data . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.8.2 Exporting Data . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
3.9 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

21
21
21
22
23
23
23
25
25
25
25
26

1

4 Basic Math
4.1 Operators . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.2 Matrix Addition (+) and Subtraction (-) . . . . . . . . . . . . . . . . . . . . . . . . .
4.3 Matrix Multiplication (*) . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.4 Matrix Division (/) . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.5 Matrix Right Divide (\) . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.6 Matrix Exponentiation (∧ ) . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.7 Parentheses . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.8 . operator . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.9 Transpose . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.10 Operator Precedence . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
4.11 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

27
27
27
28
28
29
29
30
30
30
30
31

5 Basic Functions
5.1 length . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.2 size . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.3 sum . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.4 min . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.5 max . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.6 sort . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.7 exp . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.8 log . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.9 sqrt . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.10 mean . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.11 var . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.12 cov . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.13 std . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.14 skewness . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.15 kurtosis . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.16 : operator . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.17 linspace . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.18 logspace . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
5.19 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

32
32
32
33
33
34
34
34
35
35
36
36
37
37
38
38
39
40
40
40

6 Special Matrices
6.1 ones . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
6.2 eye . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
6.3 zeros . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
6.4 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

42
42
42
42
43

7 Matrix Functions
7.1 repmat . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
7.2 reshape . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
7.3 diag . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

44
44
45
45

2

7.4
7.5
7.6
7.7
7.8
7.9

det . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
trace . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
chol . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
inv . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
eig . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
kron . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

46
46
46
46
46
46

8 Inf, NaN and Numeric Limits
8.1 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

48
49

9 Logical Operators and Find
9.1 >, >=, <, <=, == , ∼= . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
9.2 & (AND), | (OR) and ∼ (NOT) . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
9.3 logical . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
9.4 all and any . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
9.5 find . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
9.6 is* . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
9.7 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

50
50
51
51
52
53
54
54

10 Flow Control
10.1 If Elseif Else . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
10.2 Switch Case Otherwise . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
10.3 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

56
56
57
59

11 Loops
11.1 for . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
11.2 while . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
11.3 break . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
11.4 continue . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
11.5 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

60
60
63
64
64
65

12 Plotting Data
12.1 Support Functions . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.2 Plot . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.3 Plot3 . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.4 Scatter . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.5 Surf . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.6 Mesh . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.7 Contour . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.8 Subplot . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.9 Advanced Graphics . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.9.1 Point-and-click . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.9.2 Handle Graphics . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
12.10Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

67
67
68
69
71
72
75
76
77
78
79
79
80

3

13 Exporting Plots
13.1 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

82
83

14 Custom Functions
14.1 Comments . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
14.2 Debugging . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
14.3 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

85
87
87
88

15 Probability and Statistics Functions
15.1 quantile . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
15.2 prctile . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
15.3 regress . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
15.4 *cdf, *pdf, *rnd, *inv . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
15.5 The JPL Toolbox . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
15.6 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

89
89
89
89
89
90
90

16 Optimization
16.1 fminunc . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
16.2 fminsearch . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
16.3 fminbnd . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
16.4 fmincon . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
16.5 optimset . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
16.6 Other Optimization Routines . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

91
92
93
94
94
98
98

17 Dates
17.1 datenum . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
17.2 datestr . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
17.3 datevec . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
17.4 now and clock . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
17.5 datetick . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

99
99
101
102
102
102

18 String Manipulation
105
18.1 char . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 105
18.2 double . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 105
18.3 strvcat . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 106
18.4 strcat . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 106
18.5 strfind . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 106
18.6 strcmp and strcmpi . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 107
18.7 strcmpi and strcnmpi . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 107
18.8 strmatch . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 108
18.9 regexp and regexpi . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 108
18.10str2num . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 108
18.11num2str . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 108
18.12Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 109

4

19 File System and Navigation
110
19.1 The Matlab path . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 110
19.2 Exercises . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 111
20 Quick Function Reference
112
20.1 General Math . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 112
20.1.1 abs . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 112
20.1.2 diff . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 112
20.1.3 exp . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 112
20.1.4 log . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 112
20.1.5 log10 . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.1.6 max . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.1.7 mean . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.1.8 min . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.1.9 mod . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.1.10 roots . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.1.11 sign . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.1.12 sum . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.2 Rounding . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.2.1 ceil . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.2.2 floor . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 113
20.2.3 round . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3 Statistics . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.1 corrcoef . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.2 cov . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.3 kurtosis . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.4 median . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.5 quantile . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.6 skewness . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.7 std . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.8 var . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 114
20.3.9 DIST pdf . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.3.10 DIST cdf . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.3.11 DIST inv . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.3.12 DIST rnd . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.4 Random Numbers . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.4.1 rand . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.4.2 randn . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.4.3 random . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 115
20.5 Logical . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 116
20.5.1 all . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 116
20.5.2 any . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 116
20.5.3 find . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 116
20.6 Special Values . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . 116
5

20.6.1 ans . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.6.2 eps . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.6.3 Inf . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.6.4 NaN . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.7 Special Matrices . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.7.1 eye . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.7.2 linspace . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.7.3 logspace . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.7.4 ones . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.7.5 zeros . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.7.6 toeplitz . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8 Matrix Functions . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.1 chol . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.2 det . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.3 diag . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.4 eig . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.5 inv . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.6 kron . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.7 trace . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.8 tril . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.8.9 triu . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.9 Matrix Manipulation . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.9.1 cat . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.9.2 length . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.9.3 numel . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.9.4 repmat . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.9.5 reshape . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.9.6 size . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.10Set Functions . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.10.1 intersect . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.10.2 setdiff . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.10.3 union . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.10.4 unique . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.10.5 sort . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.10.6 sortrows . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.11Flow Control . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.11.1 case . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.11.2 else . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.11.3 elseif . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.11.4 end . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.11.5 if . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.11.6 switch . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.12Looping . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.12.1 continue . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
6

116
116
116
116
117
117
117
117
117
117
117
117
117
117
118
118
118
118
118
118
118
118
118
118
119
119
119
119
119
119
119
119
119
120
120
120
120
120
120
120
120
120
121
121

20.12.2 end . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.12.3 for . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.12.4 while . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.13Optimization . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.13.1 fmincon . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.13.2 fminbnd . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.13.3 fminsearch . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.13.4 fminunc . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.13.5 optimget . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.13.6 optimset . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14Graphics . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.1 axis . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.2 bar . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.3 bar3 . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.4 contour . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.5 errorbar . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.6 figure . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.7 hist . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.8 legend . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.9 mesh . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.10plot . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.11plot3 . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.12scatter . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.13subplot . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.14surf . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.15title . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.16xlabel . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.17ylabel . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.14.18zlabel . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.15Date Functions . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.15.1 date . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.15.2 datenum . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.15.3 datestr . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.15.4 datetick . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.15.5 datevec . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.16File System . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.16.1 cd . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.16.2 delete . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.16.3 dir . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.16.4 mkdir . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.16.5 pwd . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.16.6 rmdir . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17Matlab Speciﬁc . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.1 clc . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
7

121
121
121
121
121
121
121
121
121
122
122
122
122
122
122
122
122
122
122
122
123
123
123
123
123
123
123
123
123
123
123
124
124
124
124
124
124
124
124
124
124
125
125
125

20.17.2 clear . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.3 clf . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.4 close . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.5 format . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.6 help . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.7 helpbrowser . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.8 helpdesk . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.9 realmax . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.10realmin . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.11which . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.17.12whos . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18Input/Output . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18.1 csvread . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18.2 csvwrite . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18.3 load . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18.4 save . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18.5 xlsfinfo . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18.6 xlsread . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
20.18.7 xlswrite . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

8

125
125
125
125
125
125
125
126
126
126
126
126
126
126
126
126
126
127
127

Chapter 1

Introduction to Matlab
These notes provide a brief introduction to Matlab. All topics crucial for the MFE should be covered
at some basic level but if some important topic is missing or under-explained, please let me know
and I’ll add examples as necessary.
This set of notes follows a few conventions. Typewriter font is used to denote Matlab commands
and code snippets. The double arrow symbol >> is used to indicate blocks of actual Matlab input
and output (Note: This is the actual symbol used in Matlab in the command window). Standard
math font is used to denote algebraic expressions.
Matlab is available on the Economics department servers using Microsoft’s Remote Desktop
Client to connect to xlbs.econ.ox.ac.uk. For help using the RDC, consult the information supplied
when you received your username.
If you would like more information on programming in Matlab, I recommend the book Mastering
Matlab 7 by Bruce L. Littleﬁeld and Duane C. Hanselman (ISBN: 0131857142). It was the ﬁrst book
I used (back when it was Matlab 5) and it is a comprehensive book with many examples ranging
from the basics to very advanced topics.

1.1

The Interface

Figure 1.1 contains an image of the main Matlab window. There are three sub-windows visible. The
command window, labeled 1, is where you enter commands, call functions, or run m-ﬁles (Matlab
batch ﬁles). The current directory window, labeled 2, shows the ﬁles located in the current directory.
Normally these will be your m-ﬁles and data. Along the bottom of this window there is a second tab
labeled workspace. Clicking on workspace reveals a list of the variables in memory (e.g. data you
have loaded in or variables you have declared). The ﬁnal window, labeled 3, contains the command
history where Matlab tracks of commands recently executed. You can copy and paste from this
window into the command window. You can also scroll through your history in the command
window by pressing the up arrow (↑) key.

9

Figure 1.1: Basic Matlab Window. The standard setup has three pains. 1: The command window,
2: Current Directory and Workspace, 3: Command History

1.2

The editor

Matlab contains an editor which is aware of certain matlab syntax and produces highlights to improve
the readability of your code. The editor can be launched from the mail window in one of two ways.
Either by clicking File>New>M-File or entering edit into the command window directly. Figure 1.2
contains an example of the editor and syntax highlighting.
M-ﬁles are batches of commands Matlab will process. M-ﬁles names can include both letters,
numbers and underscores, must begin with a letter and you should avoid reserved words (if, else,
for, end, while, ...) and existing function names (mean, std, var, cov, sum, ...). If you
aren’t sure whether a name is already in use, the Matlab command which f ilename will list ﬁles
by the same name.
>> which for
C:\MATLAB7\toolbox\matlab\lang\for.m

10

Figure 1.2: Matlab editor. The editor is a useful tool for programming in matlab. You can use it to
create you own batch ﬁles or custom functions (both called m-ﬁles). Note the syntax highlighting.

>> which mean
C:\MATLAB7\toolbox\matlab\datafun\mean.m
>> which mymfile
’mymfile’ not found.

If you think you may have created a duplicate ﬁle, you can use the command which f ilename
-all to produce a list of all ﬁles with that ﬁlename.
>> which mean -all
C:\MATLAB7\toolbox\matlab\datafun\mean.m
C:\MATLAB7\toolbox\matlab\timeseries\@timeseries\mean.m
C:\MATLAB7\toolbox\ftseries\ftseries\@fints\mean.m

11

% timeseries method
% fints method

1.2.1

;

Matlab requires a semicolon (;) at the end of a line to suppress output. The semicolon instructs
matlab to process a line without returning anything to the command window. To get a feel for the
eﬀect of a ;, examine the result of these two commands (Note: the results of the second have been
truncated):
>> x=ones(10,1);
>> x=ones(10,1)
x =
1
1
1

It is generally a good idea to suppress the output of your commands, although in certain cases, such
as debugging or examining the function of a command, it can be useful to leave them oﬀ until your
code is functioning properly.

1.2.2

Comments

Writing comments is an essential practice. Comments help you track what you have ﬁnished and
are useful if you ever need to show your program to others. In Matlab, the percentage symbol, % is
used to signify a comment. Matlab will stop processing anything on that line to the right of the %
symbol and will resume with the next line. Matlab, unfortunately, doesn’t support block comments
so you must use a % in front of each line.
% This is the start of a
% comment block.
% Every line must have a %
% symbol before the first text

1.2.3

. . . (dot-dot-dot)

. . . is a special expression that can be used to continue a long expression which is not easily expressed
on a single line. . . . instructs Matlab to concatenate the next line onto the present line when
processing. It exists purely to improve the readability of code and you will likely ﬁnd it useful.
These two expressions are identical to Matlab:
x = 7;
x = x + x * x - x + exp(x) / log(x) * sqrt(2*pi);
x = 7;
x = x + x * x - x ...
+ exp(x) / log(x) * sqrt(2*pi);

12

1.3

Help

Matlab has an extensive and thorough help system which is available both in the command window
and in a separate browser. The browser-based help is generally more complete and has the added
advantage that it is both indexed and searchable.
Two types of help are available from the command line: toolbox and function. Toolbox help
produces a list of available functions in a toolbox. It can be called by help toolbox where toolbox
is the Matlab name of the toolbox (e.g. stats, optim, etc.). help, without a second argument, will
produce a list of toolboxes.
Function speciﬁc help can be accessed by calling help f unction, for example help mean.
The help browser can be accessed by hitting the F1 key, selecting Help>Full Product Family Help
a the top of the command window, or entering helpbrowser in the command window. You can
jump directly to the documentation of a function in the help browser by entering doc f unction in
the command window, for example doc mean.

1.4

Demos

Matlab contains an extensive selection of demos. To access the list of available demos, simply enter
demo in the command window.

1.5

Exercises

1. Familiarize yourself with the Matlab Command Window.
2. Launch the help browser and read the section Matlab, Getting Started, Introduction.
3. Launch the editor and explore its interface.
4. Enter demo in the command window and play with some of the demos. The demos in the Graphics
section are particularly entertaining.

13

Chapter 2

Basic Input
Matlab doesn’t require any memory management and variables can be input with no setup. The
generic form of an expression in matlab is
V ariableN ame = Expression.
and expressions on the right to variables on the left. For instance,
x = 1;
x = y;
x = some\_function(y);

are all valid assignments for x. The ﬁrst assigns 1 to x, the second assigns the value of another
variable, y, to x and the third assigns the output of some function(y) to x. Assigning one variable
to another assigns the value of that variable; not the variable itself. Thus, in the lines y = 1; and
x = y;, any changes to y will not be reﬂected in the value of x.
>> y = 1;
>> x = y;
>> x
x =
1
>> y = 2;
>> x
x =
1
>> y
y =
2

14

2.1

Variable Names

Variable names can take many forms, although they can only contain numbers, letters (both upper
and lower), and underscores ( ). They must begin with a letter and are CaSe SeNsItIve. For
example,
x
X
X1
X_1
x_1
dell
dell_returns

are all legal and distinct variable names, while
x:
1X
X-1
_x

are not.

2.2

Entering Vectors

All data in Matlab are matrices by construction, even if they are 1 by 1 (scalar), K by 1 or 1 by
K (vectors). Vectors, both row ( 1 by K) and column (K by 1) can be entered directly into the
command window. The mathematical notation
x = [1 2 3 4 5]
is entered into Matlab in a natural way:
>> x=[1 2 3 4 5];
In the above input, [ and ] are reserved matlab symbols which are interpreted as begin array
and end array, respectively. The column vector,
⎡

⎤
1
⎢ ⎥
⎢ 2 ⎥
⎢ ⎥
⎥
x=⎢
⎢ 3 ⎥
⎢ ⎥
⎣ 4 ⎦
5
has a slightly less intuitive structure in Matlab:
>> x=[1; 2; 3; 4; 5];
When inside an array, ; is interpreted as new row.
15

2.3

Entering Matrices

Matrices are simply column vectors of row vectors. For instance, to input
⎡

⎤
1 2 3
⎢
⎥
x=⎣ 4 5 6 ⎦
7 8 9
in to Matlab, enter the matrix one row at a time, separating the rows with a ;:
>> x = [ 1 2 3 ; 4 5 6; 7 8 9];

2.4

Higher Dimension Arrays

Matlab is capable of working with N dimensional arrays where N can be a very large number (up
to about 30, depending on the size of each matrix dimension). Unlike scalars, vectors and matrices,
higher dimension arrays can only be constructed by calling functions and cannot be directly allocated
(e.g. zeros(2,2,2)). Higher dimensional arrays can be useful for tracking matrix valued functions
over time (e.g. a conditional covariance).

2.5

Empty

There is one unusual matrix worth mentioning. The empty matrix is simply a matrix (or vector)
with no elements, x = [ ];. Empty matrices can be returned from functions in certain cases (e.g.
if some criteria is not met) and can cause problems. They serve to useful purposes. First, they can
be used for lazy vector construction using repeated concatenation. For example
>> x=[]
x =
[]
>> x=[x;1]
x =
1
>> x=[x;2]
x =
1
2
>> x=[x;3]
x =
1
2
3

Second, they are needed for calling some functions when you only need to multiple inputs but
do not with to specify all, for example some function(x,[ ],y).
16

2.6

Concatenation

Concatenation is the process by which one vector or matrix is appended to another. Both horizontal
and vertical concatenation are possible. For instance, suppose

x=



1 2
3 4

and y =

5 6
7 8

and you wish to construct

z=

x
y

.

This can be accomplished by treating x and y as elements of a new matrix.
>> x=[ 1 2; 3 4];
>> y=[ 5 6 ; 7 8];
z can be deﬁned in a natural way:
>> z=[x; y];
This is an example of vertical concatenation. x and y can be horizontally concatenated in a similar
fashion:
>> z=[x y];
Note: Concatenating is exactly like using block-matrix forms in standard matrix algebra.

2.7

Accessing Elements of Matrices

Once you have data in a vector or matrix, it is important to be able to access the elements individually. Matlab stores matrices in a form known as column major. This means elements are indexed
by ﬁrst counting down rows and then across columns. For instance, in the matrix
⎡

⎤
1 2 3
⎢
⎥
x=⎣ 4 5 6 ⎦
7 8 9
the ﬁrst element of x is 1, the second element is 4, the third is 7, the fourth is 2, and so on.
Elements can be accessed by element number using parenthesis (x(#)). Deﬁning x=[1 2 3; 4
5 6; 7 8 9];, elements of x can be accessed
>> x(1)
ans =
1
>> x(2)
ans =

17

4
>> x(3)
ans =
7
>> x(4)
ans =
2
>> x(5)
ans =
5

The single index notations works well if x is a vector, in which case the indices correspond directly
to the order of the elements in x. However, in the matrix case, single index notation is confusing
and burdensome. Fortunately, double indexing of matrices is available using the notation x(#,#).
>> x(1,1)
ans =
1
>> x(1,2)
ans =
2
>>x(1,3)
ans =
3
>> x(2,1)
ans =
4
>> x(3,3)
ans =
9

Higher dimension matrices can also be accessed using parentheses (x(#, #, #)). For example x(1,
2, 3) would return the element in the ﬁrst row of the second column of the third panel of a 3dimension matrix x.
The colon operator (:) plays a special role in accessing elements. When used, it is interpreted
as all elements in that dimension. For instance, x(:,1), is interpreted as all elements from matrix
x in column 1. Similarly, x(2,:) is interpreted as all elements from x in row 2. Double : notation
produces all elements of the original matrix; naturally, x(:,:) returns x. Finally, you can use
vectors to access elements of x. For instance, x([1 2],[1 2]), will return the elements from x in
rows 1 and 2 and columns 1 and 2, while x([1 2],:) will returns all columns from rows 1 and 2 of
x.
>> x(1,:)
ans =
1
2
>> x(2,:)
ans =
2 5 8

3

18

>> x(:,:)
ans =
1
2
3
4
5
6
7
8
9
>> x
ans =
1
2
3
4
5
6
7
8
9
>> x([1 2],[1 2])
ans =
1
2
4
5
>> x([1 3],[2 3])
ans =
2
3
8
9
>> x([1 3],:)
ans =
1
2
3
7
8
9

2.8

Calling functions

Functions calls have slightly diﬀerent conventions other expressions in matlab. The biggest diﬀerence
is that functions can take more than one input and return more than one output. The generic
structure of a function call is [out1, out2, out3, ...] = f unction(in1, in2, in3, ...). The important
aspects of this structure are
• If only one output is needed, brackets ([ ]) are optional (e.g. y=mean(x)).
• If multiple outputs are requires, the outputs must be encapsulated in brackets (e.g. [y,
index]=min(x))..
• The number of output variables determines how many outputs will be returned. Asking for
more outputs than the function will generally result in an error.
• Both inputs and outputs must be separated by commas (,)
• Inputs can be the result of other functions as long as the function returns one output
(e.g. mean(var(x))).
• Inputs can contain only selected elements of a matrix or vector (e.g. mean(x([1 2] ,[1 2]))).
The usage of function calls will be clariﬁed as they are described throughout this set of notes.

19

2.9

Exercises

1. Enter the following mathematical expressions into matlab:
u = [1 1 2 3 5 8]
⎡ ⎤
1
⎢ ⎥
⎢ 1 ⎥
⎢ ⎥
⎢ 2 ⎥
⎢ ⎥
v=⎢ ⎥
⎢ 3 ⎥
⎢ ⎥
⎢ 5 ⎥
⎣ ⎦
8

1 0
x=
0 1

1 2
y=
3 4
⎡
⎤
1 2 1 2
⎢
⎥
z=⎣ 3 4 3 4 ⎦
1 2 1 2

x x
w=
y y
2. What command would pull x would of w? (Hint: w([?],[?]) is the same as x.)
3. What command would pull [x; y] out of w? Is there more than one? If there are, list all
alternatives.
4. What command would pull y out of z? List all alternatives.

20

Chapter 3

Entering and Saving Data
The ﬁrst real challenge you face is getting actual data into and out of Matlab.

3.1

Getting Data Into Matlab

Getting data into Matlab ranges from diﬃcult to very diﬃcult, depending on the data. First, a few
general pointers:
• The ﬁle you import should contain numbers only. No text and no formulas.
• Use another program to manipulate the data before importing it (e.g. Microsoft Excel).
• Each column should contain a single variable.
• Dates should be imported as numbers by ﬁrst formatting the columns as Excel Dates and then
reformatting as a number (dates with base year 1900).

3.2

Reading Excel Files

Data in excel sheets can be imported using the function xlsread. Accompanying this set of notes
is an excel ﬁle, deciles.xls which contains returns for the 10 CRSP deciles from January 1, 2000 to
December 31, 2004. The ﬁrst column contains the dates while columns 2 through 11 contain the
portfolio returns from decile 1 through decile 10 respectively. To load the data into matlab, use the
command
>> data = xlsread(’deciles.xls’);
This command will read the data in sheet1 of ﬁle deciles.xls and assign it to data in Matlab.
xlsread can handle a number of other situations, including reading sheets other than sheet1 or
reading only speciﬁc blocks of cells. More more information see help xlsread. You can also export
21

data to Excel ﬁles should the need arise using xlswrite. Extended information about an excel ﬁles,
such as sheet names and can get more information using the command xlsinfo.
Note: Matlab and Excel do not agree about dates. Matlab tracks dates as days past January
1, 0000 (inclusive) while Excel tracks dates as day past January 1, 1900. Thus, to convert imported Excel dates into Matlab dates, you must add datenum(’30DEC1899’) to the column of data
representing the dates. Returning to the example above,
>> [A,finfo]=xlsfinfo(’deciles2.xls’)
A =
Microsoft Excel Spreadsheet
finfo =
’Cleaned Data’
’Original Data’
>> data = xlsread(’deciles2.xls’,’Cleaned Data’,’A2:K1257’);
>> dates = data(:,1);
>> datestr(dates(1))
ans =
03-Jan-0100
>> dates = dates + datenum(’30DEC1988’);
>> datestr(dates(1))
ans =
03-Jan-2000

This example uses a ﬁles deciles2.xls which contains two sheets, Original Data and Cleaned Data.
If you open the ﬁle in Excel, you’ll see that Cleaned Data contains column labels as well. To import
data from this ﬁle, xlsread need to know to pull data from Cleaned Data from cells A2:K1275 (upper
left and lower right corners of block). xlsread(’deciles2.xls’, ’Cleaned Data’, ’A2:K1257’)
does exactly this. Finally, the dates disagreement is illustrated and the correction is shown to work.
For more on dates, see the chapter on date manipulation (Chapter 17).

3.3

CSV Data

CSV data, or comma-separated values, is much like Excel data. The command to read CSV data is
essentially identical,
>> data = csvread(’deciles.csv’);
Like xlsread, you can use other forms to start reading at a speciﬁc cell
>> data = csvread(’deciles.csv’,0,1);
or to read speciﬁc blocks of cells
>> data = csvread(’deciles.csv’,1,0,[1 0 1256 10]);
You can export data to csv ﬁles using csvwrite.

22

3.4

Text

Reading in text, if it only contains numbers, is also fairly straight forward. The standard command
is textread and is called identically to xlsread,
>> data = textread(’deciles.txt’);
textread can handle a variety of data formats, but I recommend you keep data input as simple as
possible and only use tab delimited text ﬁles (like the example deciles.txt). See help textread for
further information.

3.5

Matlab Data Files (.mat)

The native format for Matlab data are known as Matlab data ﬁles, or .mat ﬁles. These are the
easiest to work with and data is loaded simply by entering
>> load deciles.mat
There is no need to specify an input variable as the .mat ﬁle contains both variable names and data.
See below for saving data in .mat format.

3.6

Reading Poorly Formatted Text

Matlab can be convinced to read just about any text format. Matlab has functions for reading
arbitrary text which can then be converted to numbers. This is an advanced technique and should
be avoided if possible. However, there are some situations where this is available. For instance,
suppose the raw data is in a very large ﬁle (too large for Excel) and is poorly formatted. In this
case, the simplest procedure is to write a program to read the ﬁle line by line and process each line
separately.
The ﬁle IBM TAQ.txt contains a simple example of data that is diﬃcult to get into Matlab.
This ﬁle was downloaded from WRDS and contains all prices for IBM from the TAQ database in
the interval January 1,2001 through January 31, 2001. It has too many lines to use in Excel and has
both numbers, dates and text on each line. The following code block shown how the data in this ﬁle
can be parsed using Matlab:
fid=fopen(’IBM_TAQ.csv’);
%Count number of lines
count=0;
while 1
line=fgetl(fid);
if ~ischar(line)
break
end
count=count+1;
end

23

%Close the file
fclose(fid);
%Pre-allocate the data
dates = zeros(count-1,1);
time = zeros(count-1,1);
price = zeros(count-1,1);
%Reopen the file
fid=fopen(’IBM.csv’);
%Get one line to throw away since it contains the column labels
line=fgetl(fid);
%Use count to index the lines this pass
count=1;
%while 1 and break work well when reading test
while 1
line=fgetl(fid);
%If the line is not a character value we’ve reached the end of the file
if ~ischar(line)
break
end
%Find all the commas, they delimit the file
commas = strfind(line,’,’);
%Dates are places between the first and second commas
dates(count)=datenum(line(commas(1)+1:commas(2)-1),’ddmmmyyyy’);
%Times are between the second and third
temptime=line(commas(2)+1:commas(3)-1);
%Times are colon separates, so they need further parsing
colons=strfind(temptime,’:’);
%Convert the text representing the hours, minutes or and seconds to numbers
hour=str2num(temptime(1:colons(1)-1));
minute=str2num(temptime(colons(1)+1:colons(2)-1));
second=str2num(temptime(colons(2)+1:length(temptime)));
%Convert these values to seconds past midnight
time(count)=hour*3600+minute*60+second;
%Read the price from the last comma to the end of the line and convert to number
price(count)=str2num(line(commas(3)+1:length(line)));
%Increment the count
count=count+1;
end
fclose(fid);

This block of code does a few thing:
• Open the ﬁle directly using fopen
• Reads the ﬁle line by line using fgetl
• Counts the number of lines in the ﬁle
• Pre-allocates the dates, times and price variables using zeros
• Rereads the ﬁle parsing each line by the location of the ,’s using strfind to locate the delimiting
character
24

• Uses datenum to convert string dates to numerical dates
• Uses str2num to convert strings to numbers
If you need to read in poorly formatted data, you should see the documentation on fopen,
fscanf, fread, fgetl, dlmread, and textscan and consult the chapter on basic string manipulation
(Chapter 18).

3.7

Stat Transfer

There is one ﬁnal method worth mentioning to import data. StatTransfer is available on the server
and is capable of reading and writing about 20 diﬀerent formats, including Matlab, GAUSS, Stata,
SAS, Excel, CSV and text ﬁles. It allow users to load data in one format and output some or all of it
in another. The use of this program is outside the scope of these notes, but you should be aware of
its existence. StatTransfer can make some hard-to-manage situations (e.g. poorly formatted data)
substantially easier. StatTransfer has a comprehensive help ﬁle to assist you in using it if needed.

3.8

Getting Data Out of Matlab

3.8.1

Saving Data

Once you have read data into Matlab, you save it and any changes in the native Matlab data format.
This is easily accomplished by calling
>> save filename
This will produce a ﬁle filename.mat containing all variables in memory. filename can be replaced
with any valid ﬁlename on your OS. To save a subset of those variables in memory, entering
>> save filename var1 var2 var3 etc.
which produces a ﬁle filename.mat containing var1, var2, etc.

3.8.2

Exporting Data

If you need to get data out of Matlab for use in another program, the simplest method available
is to call save with the arguments -double -ascii. This will produce a tab delimited ﬁle of the
variables you export. Generally, you should only export one variable at a time using this method.
Exporting more than one results in a poorly formatted ﬁle that may be hard to import into another
program. For instance, you would call
>> save filename var1 -ascii -double
to save var1 as tab delimited text. The restriction to a single variable should be seen as a limitation
as you can always construct var1 from other variables (e.g. var1=[var2 var3];.
25

Alternative methods to export data include xlswrite, csvwrite and dlmwrite.

3.9

Exercises

1. The ﬁle exercise3.xls contains three columns of data, the date, the return on the S&P 500, and
the return on XOM (Exxon Mobil). Using Excel, convert the date to a number and save the ﬁle.
(Hint: Format the cells with dates as numbers. They should be 30000ish).
2. Use xlsread to read the ﬁle you just saved. Load in the three series into a new variable names
return data.
3. Parse return data into three variables, dates, SP500 and XOM. (Hint, use the : operator).
4. Save a Matlab data ﬁle exercise3 with all three variables.
5. Save a Matlab data ﬁle dates with only the variable dates.
6. Construct a new variable, sum returns as the sum of SP500 and XOM. Create another new variable,
output data as a horizontal concatenation of dates and sum returns.
7. Export the variable output data to a new .xls ﬁle using xlswrite. You will need to see the help
on the structure of the xlswrite.

26

Chapter 4

Basic Math
Math in Matlab is intuitive if you are familiar with linear algebra (as you all should be). Anything
you can do in linear algebra you can do in matlab; most thing that aren’t allowed in linear algebra
aren’t allowed in Matlab. For instance, to multiply two matrices together, they must be conformable
along their inside dimensions; attempting to multiple nonconforming matrices produces an error.

4.1

Operators

Matlab has the standard operators:
Operator

Meaning

Example

Algebraic

+
*
/

Addition
Subtraction
Multiplication
Division (Left divide)

x + y
x - y
x * y
x/y

x+y
x−y
xy

\

Right divide
Exponentiation

x \ y
x ∧ y

∧

x
y
y
x

xy

When x and y are scalars, the behavior of these operators is obvious. When x and y are matrices,
things are a bit more complex.

4.2

Matrix Addition (+) and Subtraction (-)

Addition and substraction require x and y to have the same dimensions or to be scalar. If they
are both matrices, z=x+y produces a matrix with z(i,j)=x(i,j)+y(i,j). If x is scalar and y is a
matrix, z=x+y results in z(i,j)=x+y(i,j).
Suppose z=x+y:
27

y
Scalar
x
Matrix

Scalar
Any
z =x+y
Any
zij = y + xij

Matrix
Any
zij = x + yij
Both Dimensions Match
zij = xij + yij

Note: These conform to the standard rules of matrix addition and substraction.

4.3

Matrix Multiplication (*)

Multiplication requires the inside dimensions to be the same or for one input to be scalar. If x is
N by M and y is K by L and both are non-scalar matrices, x*y requires M = K. Similarly, y*x
requires L = N . If x is scalar and y is a matrix, then z=x*y implies z(i,j)=x*y(i,j).
Suppose z=x*y:
y
Scalar
x
Matrix

Scalar
Any
z = xy
Any
zij = yxij

Matrix
Any
zij = xyij
Inside Dimensions Match
zij = xi yj

Note: These conform to the standard rules of matrix multiplication. xi is row i of x and yj is column
j of y.

4.4

Matrix Division (/)

Matrix division isn’t generally deﬁned in linear algebra and it’s use is slightly tricker. The intuition
for matrix division comes from thinking about a set of linear equations. Suppose there is some z, a
M by L vector, such that
yz = x
where x is N by M and y is N by L. Division ﬁnds z as the solution to the linear equations by least
squares, so z = (y  y)−1 (y  x).
Suppose z=x/y:

28

y
Scalar
x
Matrix

Scalar
Any
z = xy

Matrix
Left Dimensions Match
z = (y  y)−1 y  x

Any
x
zij = yij

Left Dimensions Match
z = (y  y)−1 y  x

Note: Like linear regression, matrix division is only well deﬁned if y is nonsingular.

4.5

Matrix Right Divide (\)

Matrix right division is simply the opposite of matrix division.
Suppose z=x\y:
y
Scalar
x
Matrix

Scalar
Any
z = xy
Right Dimensions Match
z = (x x)−1 x y

Matrix
Any
y
zij = xij
Right Dimensions Match
z = (x x)−1 x y

Note: Like linear regression, matrix division is only well deﬁned if x is nonsingular.

4.6

Matrix Exponentiation (∧ )

Matrix exponentiation is only deﬁned if at least one of x or y are scalars.
Suppose z=x∧ y:
y
Scalar
x
Matrix

Scalar
Any
z = xy
x Square
z = xy

Matrix
y Square
Strange, Do Not Use 1
N/A

Note: In the case where x is a matrix and y is an integer, and z=x*x*...*x (y times). If y is not
integer, this function involves eigenvalues (see help mpower).

29

4.7

Parentheses

Parentheses can be used in the usual way to control the order mathematical expressions are evaluated. Parentheses can be nested to create complex expressions. See Operator Precedence for more
information on how Matlab executed mathematical expressions.

4.8

. operator

The . operator (read dot operator) changes usual operations into element by element operations. For
instance, suppose x and y are N by N matrices. z=x*y results in usual matrix multiplication where
z(i,j)=x(i,:)*y(:,j), while z=x.*y produces z where z(i,j)=x(i,j)*y(i,j). Multiplication
(.*), division (./), right division (.\), and exponentiation (.∧ ) all have . forms.
z=x.*y
z=x./y
z=x.\ y
z=x.∧ y

z(i,j)=x(i,j)*y(i,j)
z(i,j)=x(i,j)/y(i,j)
z(i,j)=x(i,j)\y(i,j)
z(i,j)=x(i,j)∧ y(i,j)

Note: These are sometimes called the Hadamard operators, especially .*.

4.9

Transpose

Matrix transpose is available Matlab, and is expressed using the ’ operator. For instance, is x is an
M by N matrix, x’ is it’s transpose with dimensions N by M .

4.10

Operator Precedence

Computer math, like standard math, has operator precedence. This determines how mathematical
expressions like
2∧ 3+3∧ 2/7*13
are evaluated. The order of evaluation is:

30

Operator
()
’, ∧ , .∧
∼
+,−
*, .*, / , ./ , \, .\
+, :
<, <=, >, >=, ==, =
&
|
&&
||

Name

Rank

Parentheses
Transpose, All Exponentiation
Negation (Logical)
Unary Plus, Unary Minus
All multiplication and division
Addition and subtraction
Colon Operator
Logical operators
Element-by-Element AND
Element-by-Element OR
Short Circuit AND
Short Circuit OR

1
2
3
3
4
5
6
7
8
9
10
11

In the case of a tie, operations are executed left-to-right. For example, x∧ y∧ z is interpreted as
(x∧ y)∧ z.
Note: Unary operators are + or - operations that apply to a single element. For example,
consider the expression (-4). This is an instance of a unary - since there is only 1 operation.
(-4)∧ 2 produces 16. However, -4∧ 2 produces -16 since matlab interprets this as -(4∧ 2) since - is
no longer unary.

4.11

Exercises

1. Using the matrices entered in exercise 1, compute the values of u + v  , v + u , vu, uv and xy
2. Is x\ 1 legal? If not, why not. What about x/1?
3. Compute the values (x+y)∧ 2 and x∧ 2+x*y+y*x+y∧ 2. Are they the same?
4. Is x∧ 2+2*x*y+y∧ 2 the same as either above?
5. When will x∧ y and x.∧ y be the same?
6. Is a*b+a*c the same as a*b+c? If so, show it, if not, how can the second be changed so they are
equal.
7. Suppose a command x∧ y*w+z was entered. What restrictions on the dimensions of w, x, y and x
must be true for this to be a valid statement?
8. What is the value of -2∧ 4? What about (-2)∧ 4?

31

Chapter 5

Basic Functions
This section provides a reference for a set commonly used functions with a discussion of how they
behave.

5.1

length

To ﬁnd the size of the maximum dimension of x, use z=length(x). Note: If T > K, z = T . If
K > T , z = K. length is a risky command because the value it returns can be the number of
columns or the number of rows depending on the size of the matrix.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> length(x)
ans =
3
>> length(x’)
ans =
3

5.2

size

To ﬁnd the size of a dimension of a matrix, use z=size(x,DIM ), where DIM is the dimension. Note
that dimension 1 is the number of rows while dimension 2 is the number of columns, so z=size(x,1)
returns T while z=size(x,2) returns K. Alternatively, s=size(x) returns a vector s with the size
of each dimension.
>> x=[1 2 3; 4 5 6]
x =
1
2
3

32

4
5
>> size(x,1)
ans =
2
>> size(x,2)
ans =
3
>> s=size(x)
s =
2
3

5.3

6

sum

To compute the sum matrix,

T

xt

z=
t=1

use the command sum(x). z=sum(x) is a K by 1 vector of the sum of each column, so z(i) =
sum(x(:,i)) = x(1,i) + x(2,i) + ... + x(T,i). Note: If x is a vector, sum will sum the
elements of x whether it is a row ro column vector.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> sum(x)
ans =
5
7
9
>> sum(x’)
ans =
6
15

5.4

min

To ﬁnd the minimum element of a vector or the rows of a matrix,
min xit , i = 1, 2, . . . , K
use the command min(x). If x is a vector, min(x) is scalar. If x is a matrix, min(x) is a K by 1
vector of the minimum values of each column.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> min(x)
ans =

33

1
2
>> min(x’)
ans =
1
4

5.5

3

max

To ﬁnd the maximum element of a vector or the rows of a matrix,
max xit , i = 1, 2, . . . , K
use the command max(x). If x is a vector, max(x) is scalar. If x is a matrix, max(x) is a K by 1
vector of the maximum values of each column.

5.6

sort

To sort the values of a vector or the rows of a matrix from smallest to largest, use the command
sort(x). If x is a vector, sort(x) is vector where x(1)=min(x) and x(i)≤x(i+1). If x is a matrix,
sort(x) is a matrix of the same size where each column is sorted from smallest to largest.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> sort(x)
ans =
1
2
3
4
5
6
>> sort(x’)
ans =
1
4
2
5
3
6

5.7

exp

To take the exponential of a vector or matrix (element by element),
ex
use exp. z=exp(x) returns a vector or matrix the same size as x where z(i,j)=exp(x(i,j)).
>> x=[1 2 3; 4 5 6]
x =
1
2
3

34

4
5
6
>> exp(x)
ans =
2.7183
7.3891
54.5982 148.4132

5.8

20.0855
403.4288

log

To take the natural logarithm of a vector or matrix,
log x
use log. z=log(x) returns a vector or matrix the same size as x where z(i,j)=log(x(i,j)).
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> log(x)
ans =
0
0.6931
1.3863
1.6094

5.9

1.0986
1.7918

sqrt

To compute the element-by-element square root of a vector or matrix,
√

xij

use sqrt. z=sqrt(x) returns a vector or matrix the same size as x where z(i,j)=sqrt(x(i,j)).
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> sqrt(x)
ans =
1.0000
1.4142
2.0000
2.2361

1.7321
2.4495

Note: This command produces the same result as z=x.∧ (1/2).

35

5.10

mean

To compute the mean of a vector or matrix,
z=

T
t=1 xt

T

use the command mean(x). z=mean(x) is a K by 1 vector of the means of each column, so
z(i)=sum(x(i,:))/length(x(i,:)). Note: If x is a vector, mean will compute the mean of x
whether it is a row ro column vector.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> mean(x)
ans =
2.5000
3.5000
>> mean(x’)
ans =
2
5

5.11

4.5000

var

To compute the sample variance of a vector or matrix,
σ̂ 2 =

T
2
t=1 (xt − x̄)

T −1

use the command var(x). If x is a vector, var(x) is scalar. If x is a matrix, var(x) is a K by
1 vector of the sample variances of each column. Note: This command always uses T − 1 in the
denominator.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> var(x)
ans =
4.5000
4.5000
>> var(x’)
ans =
1
1

4.5000

36

5.12

cov

To compute the sample covariance of a vector of matrix
Σ̂ =

T

t=1 (xt − x̄) (xt − x̄)

T −1

use the command cov(x). If x is a vector, cov(x) is scalar (and is identical of var(x)). If x is a
matrix, cov(x) is a K by K matrix with sample variances on the diagonals and sample covariances
on the oﬀ diagonals. Note: This command always uses T − 1 in the denominator.
x =
1
2
4
5
>> cov(x)
ans =
4.5000
4.5000
4.5000
>> cov(x’)
ans =
1
1
1
1

5.13

3
6
4.5000
4.5000
4.5000

4.5000
4.5000
4.5000

std

To compute the sample standard deviation of a vector or matrix,

σ̂ =

T
2
t=1 (xt − x̄)

T −1

use the command std(x). If x is a vector, std(x) is scalar. If x is a matrix, std(x) is a K by 1
vector of the sample standard deviations of each column. Note: This command always uses T − 1
in the denominator, and is equivalent to sqrt(var(x)).
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> std(x)
ans =
2.1213
2.1213
>> std(x’)
ans =
1
1

2.1213

37

5.14

skewness

To compute the sample skewness of a vector or matrix,
T
3
t=1 (xt −x̄)

T

skew =

σ̂ 3

use the command std(x). If x is a vector, skewness(x) is scalar. If x is a matrix, skewness(x) is
a K by 1 vector of the sample skewness of each column. Note: This command always uses T − 1 to
compute the sample standard deviation.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> skewness(x)
ans =
0
0
0
>> skewness(x’)
ans =
0
0

5.15

kurtosis

To compute the sample kurtosis of a vector or matrix,
T
4
t=1 (xt −x̄)

kurtosis =

T

σ̂ 4

use the command kurtosis(x). If x is a vector, kurtosis(x) is scalar. If x is a matrix, kurtosis(x)
is a K by 1 vector of the sample kurtosis of each column. Note: This command always uses T − 1
to compute the sample variance.
>> x=[1 2 3; 4 5 6]
x =
1
2
3
4
5
6
>> kurtosis(x)
ans =
1
1
1
>> kurtosis(x’)
ans =
1.5000
1.5000

38

5.16

: operator

The : operator has two uses. One, to access elements in a matrix of vector (e.g. x(1,:)) has already
been described. The other is to create a row vector with evenly spaced points. In this context, the :
operator has two forms, f irst:last and f irst:increment:last. The basic form, f irst:last, produces
a row vector of the form
[f irst, f irst + 1, . . . f irst + N ]
where N is the largest integer such that f irst + N <= last. In common usage, f irst and last will
be integers and N = last − f irst. Three examples to show how this construction works:
>> x=1:5
x =
1
2
>> x=1:3.5
x =
1
2
>> x=-4:6
x =
-4
-3

3

4

5

-1

0

3
-2

1

2

3

4

5

6

The second form for the : operator includes an increment. The resulting sequence will have the
form
[f irst, f irst + increment, f irst + 2(increment), . . . f irst + N (increment)]
where N is the largest integer such that f irst + N (increment) <= last. Consider these two simple
examples:
>> x=0:.1:.5
x =
0
>> x=0:pi:10
x =
0

0.1000

0.2000

0.3000

3.1416

6.2832

9.4248

0.4000

0.5000

The increment does not have to be positive. If a negative increment is used, the general form
is unchanged but he stopping condition changes to N is the largest integer such that f irst +
N (increment) >= last. For example,
>> x=-1:-1:-5
x =
-1
-2
-3
>> x=0:-pi:-10
x =
0
-3.1416

-4

-5

-6.2832

-9.4248

Note: f irst:last is the same as f irst:1:last where 1 is the increment.
39

5.17

linspace

linspace is similar to the : operator. However, rather than producing a row vector with a predetermined increment, linspace produces a row vector with a predetermined number of nodes. The
generic form is linspace(lower,upper,N ) where lower and upper are the two bounds of the series
and N is the number of points to produce.
If inc is deﬁned as inc = (upper − lower)/(N − 1), the resulting sequence will have the form
[lower, lower + inc, lower + 2(inc), . . . lower + N (inc)]
and the command linspace(lower,upper,N) will produce the same output as lower:
(upper-lower)/(N-1):upper.
Note: Remember : is a low precedence operator so you should always enclose : statements in
parenthesis if there is anything else on the same line. Failure to do so can result in unexpected
behavior. For instance, consider:
>> N=4;
>> lower=0;
>> upper=1;
>> linspace(lower,upper,N)-(lower:(upper-lower)/(N-1):upper)
ans =
1.0e-015 *
0
0
-0.1110
0
>> linspace(lower,upper,N)-lower:(upper-lower)/(N-1):upper
ans =
0
0.3333
0.6667
1.0000

Matlab (correctly, based on its rules) interprets the second as
>> (lower:(upper-lower)/(N-1):upper-lower):(upper-lower)/(N-1):upper

5.18

logspace

logspace produces points uniformly distributed in log10 space. logspace( lower, upper, N) is
the same as 10.∧ linspace( lower, upper, N).
>> logspace(0,1,4)
ans =
1.0000
2.1544

5.19

4.6416

10.0000

Exercises

1. Load the Matlab data ﬁle you created in the Chapter 4 exercises and compute the mean, standard
deviation, variance, skewness and kurtosis of both returns (SP500 and XOM).
40

2. Create a new matrix, returns = [SP500 XOM]’. Repeat exercise 1 on this matrix.
3. Compute the mean of returns’.
4. Using both the : operator and linspace, create the sequence 0, 0.01, 0.02, . . . , .99, 1.
5. Create you own logspace but using the natural log (base e) rather than the logspace created in
base 10 (which is what logspace uses). Hint: Use linspace and exp.
6. Repeat 5 but only use logspace, log and exp.
7. Find the max and min of SP500. Create a new variable SP500sort which contains the sorted
values of this series. Verify that the min corresponds to the ﬁrst value of this sorted series and the
max corresponds to the last Hint: length or size.

41

Chapter 6

Special Matrices
Matlab has a number of special matrices you should be aware of.

6.1

ones

ones does exactly what it appears to do: generate a matrix of 1’s. Ones is generally called with two
arguments, the number of rows and the number of columns.
oneMatrix = ones(N,M)
will generate a matrix of 1’s with N rows and M columns. Note: To use the function call above, N
and M must have been previously deﬁned (e.g. N=10; M=7).

6.2

eye

eye generates an identity matrix (matrix with ones on the diagonal, zeros every where else). An
identity matrix is always square so it only takes one argument.
In = ones(N)

6.3

zeros

zeros produces a matrix of 0’s in the same way ones produces a matrix of 1’s, and is useful for
initializing a matrix to hold values of another procedure.
x = zeros(N,M)

42

6.4

Exercises

1. Produce both zero and one matrices of size 10 × 5.
2. Multiply these two matrices in both possible ways.
3. Produce an identity matrix of size 5. Take the exponential of this matrix, element-by-element.

43

Chapter 7

Matrix Functions
Matlab has a number of functions speciﬁcally designed to take matrix inputs. Some are mathematical
in nature, for instance computing the eigenvalues and eigenvectors of a matrix, while other are simply
functions for manipulating the elements of a matrix.

7.1

repmat

repmat, along with reshape, are among the most useful non-mathematical functions available in
Matlab. repmat replicates a matrix according to a speciﬁed size vector. To understand how repmat
functions, imagine forming a matrix composed of blocks. The generic form of repmat is
repmat(X, M , N )

where X is the matrix to be replicated, M is the number of rows in the new block matrix, and N is
the number of columns in the new block matrix. For example, suppose we had a matrix

X=

1 2
3 4

and we needed to form the block matrix

Y =

X X X
X X X

This could be accomplished by manually constructing y as
>> x = [1 2; 3 4];
>> y = [x x x; x x x];

However, y could also be constructed using repmat

44

>> x = [1 2; 3 4];
>> y = repmat(x,2,3);

repmat has two clear advantages over manual allocation: (1) it can be executed based on some
parameters not known when you write the program, such as the number of explanatory variables
in a model and (2) it can be used for arbitrary dimensions. Manual matrix construction becomes
tedious and error prone with as few as 5 rows and columns.

7.2

reshape

reshape transforms a matrix with one set of dimensions and to one with a diﬀerent set, preserving
the number of elements. Suppose you wished to turn x in to y using reshape where x is M by N
and y is K by L. reshape can transform one into another as long as M N = KL. The most useful
call to reshape switches a matrix into a vector or vice versa. For example
>> x = [1 2; 3 4];
>> y = reshape(x,4,1)
y =
1
3
2
4
>> z = reshape(y,1,4)
z =
1
3
2
>> w = reshape(z,2,2)
w =
1
2
3
4

4

The crucial detail to remember when using reshape is that Matlab will always use the columnmajor notation to determine the shape of the new matrix. Matlab always counts down then across,
so it will assign numbers to the elements of the old matrix, 1,2,... and assign numbers to the locations
in the new matrix, 1,2,... and put the values in the same numbered location.

7.3

diag

diag can produce one of two results depending on the form the input. If the input is a square
matrix, it will return a column vector of the elements along the diagonal of a matrix. If the input
is a vector, it will return a matrix with the elements of the diagonal along the vector. Consider the
following example:
>> x = [1 2; 3 4];
>> y = diag(x)

45

y =
1
4
>> z=diag(y)
z =
1
0
0
4

7.4

det

det computes the determinant of a square matrix.

7.5

trace

trace computes the trace of a square matrix (sum of diagonal elements). trace(x) is equivalent to
sum(diag(x)).

7.6

chol

chol computes the Cholesky factor of a positive deﬁnite matrix. The Cholesky factor is a lower
triangular matrix and is deﬁned as C in
CC  = Σ
where Σ is a positive deﬁnite matrix.

7.7

inv

inv computes the inverse of a matrix. inv(x) can alternatively be computed using x∧ (-1).

7.8

eig

eig computes the eigenvalues and eigenvector of a square matrix. To get both he values and vectors,
you must provide two output arguments, [val,vec]=eig(x).

7.9

kron

kron computes the Kronecker product of two matrices,
z =x⊗y
46

and is written as z = kron(x,y) in Matlab code.

47

Chapter 8

Inf, NaN and Numeric Limits
Matlab has three special expressions reserved (you should not use these) to indicate certain nonnumerical expressions.
Inf standard for inﬁnity. Matlab understands both Inf and -Inf. Inf can be constructed in a
number for ways, for instance 1/0 or exp(1000).
NaN stands for not-a-number. NaN are created when ever you compute a function which cannot
be clearly deﬁned as a number of inﬁnity. For instance, inf/inf produces a NaN.
Matlab has some numeric limits. The easiest to understand are the upper and lower limits, which
are 1.7977e+308 and -1.7977e+308. Numbers larger (in absolute value) than these are Inf as far
as Matlab is concerned. The smallest non zero number Matlab can understand is 2.2251e-308.
Numbers between -2.2251e-308 and 2.2251e-308 are 0 as far as Matlab is concerned.
However, the hardest concept to understand about numerics is the limited precision. Matlab
has a precision of 2.2204e-016 (Matlab command eps gives this number, and it depends on the
CPU running the computer you are using). What this means is that numbers which are outside of
a relative range of 2.2204e-016 are considered the same. For instance, examine the results of the
following input into matlab.
>> x=1
x =
1
>> x=x+eps/2
x =
1
>> x-1
ans =
0
>> x=x+2*eps
x =
1.0000
>> x-1
ans =

48

4.4409e-016

To understand what is meant by relative range, examine the following output
>> x=10
x =
10
>> x+2*eps
ans =
10
>> x-10
ans =
0

In the ﬁrst example, eps/2 < eps so it has no eﬀect while 2*eps > eps so it does. However n
the second example, 2*eps/10 < eps, it has no eﬀect when added. This is a very tricky concept to
understand, but if you do anything complex with Matlab, it should be something you understand.

8.1

Exercises

1. What is the value of log(exp(1000))?
2. What is the value of eps/10?
3. Is .1 diﬀerent from .1+eps/10?
3. Is 1e120 (1 × 10120 ) diﬀerent from 1e120+1e103?

49

Chapter 9

Logical Operators and Find
Logical operators are very important when writing batch ﬁles or scripts. Logical operators, when
combined with ﬂow control, allow for complex choices to be compactly expressed.

9.1

>, >=, <, <=, == , ∼=

The core logical operators are
>
>=
<
<=
==
∼=

Greater than
Greater than or equal to
Less than
Less then or equal to
Equal to
Not equal to

Logical operators can operate on scalars, vector or matrices. All comparisons are done elementby-element and return wither 1 (logical true) or 0 (logical false). For instance, suppose x and y are
matrices. z=(x<y); will be a matrix of the same size composed of 0’s and 1’s. Alternatively, if one
is scalar, say y, then the elements of z are simple z(i,j)=(x(i,j)<y);.
Logical operators can be used to access elements of a vector of matrix. For instance, suppose z
= x L y where L is one of the logical operators above such as <. The following table examines the
behavior when x and/or y are scalars or matrices.
Suppose z=x<y:

50

y
Scalar
x
Matrix

Scalar
Any
z=x<y
Any
zij = xij < y

Matrix
Any
zij = x < yij
Same Dimensions
zij = xij < yij

Logical operators are used in portions of programs known as ﬂow control (for example if ...
else ... end blocks), which will be discussed later. It is important to remember that vector or
matrix logical operations return vector or matrix output as the ﬂow control blocks require scalar
logical expressions.

9.2

& (AND), | (OR) and ∼ (NOT)

Logical expressions can be combined using three logical devices,
&
|
∼

AND
OR
NOT

Their use is straight forward as long as you remember ∼ (NOT) has higher precedence than &
(AND) and | (OR). The rules for using them are the same as for using the original logical operators.
If used on two matrices, the dimensions must be the same. If used on a scalar and a matrix, the
eﬀect is the same as calling the logical device on the scalar and each element of the matrix.
Suppose x and y are logical variables (1 or 0’s). Suppose z=x&y:
y
Scalar
x
Matrix

9.3

Scalar
Any
z = x&y
Any
zij = xij &y

Matrix
Any
zij = x&yij
Same Dimensions
zij = xij &yij

logical

The Matlab command logical is use to convert non-logical elements to logical. Matlab treats
logical and regular numbers slightly diﬀerent. Logical elements only take up 1 byte of memory (The
smallest unit of memory Matlab can address) while regular numbers require 8 bytes. In certain
situations, a logical value is required. One such example is in indexing an array.
51

As previously demonstrated, the elements of a matrix x can be accessed by x(#) where # can be
a vector of indices. Since the elements of x are indexed 1,2,..., an attempt to retrieve x(0) will return
an error. However, if # is not a number but if a logical, this behavior changes. Matlab interprets
logical indices as indicator functions. Consider the behavior in the following code:
>> x = [ 1 2 3 4];
>> y = [1 1];
>> x(y)
ans =
1 1
>> y = logical([1 1]);
>> x(y)
ans =
1 2
>> y = logical([1 0 1 0]);
>> x(y)
ans =
1 3

The eﬀect of logical is clear: It forces Matlab to interpret the indices as indicator variables when
deciding what to return. For another example, consider the following block of code
>> x = [ 1 2 3 4];
>> y = x<=2;
>> x(y)
ans =
1 2
>> y
ans =
1 1 0 0

Note: logical turns any non-zero value into logical true (1), although Matlab will generate a
warning. For example
>> x=[0 1 2 3]
x =
0
1
2
3
>> logical(x)
Warning: Values other than 0 or 1 converted to logical 1.
ans =
0
1
1
1

9.4

all and any

The matlab commands all and any take logicals as input and are self descriptive. all returns
logical(1) is all logical elements in a vector are 1. If all is called on a matrix of logical elements,
it works column-by-column, returns 1 if all elements of the column are logical true and 0 otherwise.
any returns logical(1) if any element of a vector is logical true. Again, if called on a matrix, any
work column-by-column, returning logical true if any element of that column is true.
52

>> x = [ 1 2 3 4];
>> y = x<=2;
>> all(y)
ans =
0
>> any(y)
ans =
1
>> x = [ 1 2 ; 3 4];
>> y = x<=3;
>> all(y)
ans =
1 0
>> any(y)
ans =
1 1

9.5

find

find is an extremely useful function for working with data. It isn’t logical itself, but it takes logical
inputs and returns matrix indices where the logical statement is true. There are two primary ways
to call ﬁnd. indices = find (x < y) will return indices (1,2,...,numel(x)) while [i,j] = find
(x < y) will return pairs of matrix indices what correspond to the places where x<y.
>> x = [ 1 2 3 4];
>> y = x<=2
y =
1 1 0 0
>> find(y)
ans =
1 2
>> x = [ 1 2 ; 3 4];
>> y = x<=3
ans =
1 1 1 0
>> find(y)
ans =
1 2 3
>> [i,j] = find(y)
i =
1 2 1
i =

53

1 1 2

9.6

is*

Matlab provides a number of special purpose logical tests to determine if a matrix contains elements
of this type. Some operate element-by-element and produce a matrix of the same dimension as the
input matrix while other produce only scalars. These function all begin is.
isnan 1 if NaN
element-by-element
isinf 1 if Inf
element-by-element
isfinite 1 if not Inf
element-by-element
isreal 1 if not complex valued.
scalar
ischar 1 if input i s a character array
scalar
isempty 1 if empty
scalar
isequal 1 if all elements are equal
scalar
islogical 1 if input is a logical matrix
scalar
isscalar 1 if scalar
scalar
isvector 1 if input is a vector (1 ×K of K × 1). scalar
There are a number of other special purpose is* expressions. For more details, search for is* in the
help ﬁle.
>> x=[4 pi Inf Inf/Inf]
x =
4.0000
3.1416
>> isnan(x)
ans =
0
0
0
1
>> isinf(x)
ans =
0
0
1
0
>> isfinite(x)
ans =
1
1
0
0

Inf

NaN

Note: isnan(x)+isinf(x)+isfinitex always equals 1, implying any element falls into one (and
only one) of these categories.

9.7

Exercises

1. Using the Matlab data ﬁle created in Chapter 4, count the number of negative returns of both
the S&P 500 and Exxon Mobile.

54

2. For both series, create an indicator variable that takes the value 1 is the return is larger than 2
standard deviations or smaller than -2 standard deviations. What is the average return conditional
on falling into this range for both returns.
3. Construct an indicator variable that takes the value of 1 when both returns are negative. Compute
the correlation of the returns conditional on this indicator variable. How does this compare to the
correlation of all returns?
4. What is the correlation when at least 1 of the returns is negative?
5. What is the relationship between all and any. Write down a logical expression that would let
you avoid the use of one or the other (i.e. write myany = ??? and myall = ????).

55

Chapter 10

Flow Control
The previous chapter examined one use of logical variables, selecting elements from a matrix. Logical
variables have a second use in program ﬂow control. Flow control allows diﬀerent code to be
executed depending on whether certain conditions are met. Two ﬂow control structures are available:
if...elseif...else and switch...case...otherwise.

10.1

If Elseif Else

if...elseif...else blocks are the more common of the two. These blocks always begin with an
if statement immediately followed by a scalar logical expression and must be terminated with end.
elseif and else are optional and can always be replicated using nested if statements and complex
logic. The generic form of an if...elseif...else block is
if logical1
Code to run if logical1 true
elseif logical2
Code to run if logical2 true and logical1 false
elseif logical3
Code to run if logical3 true and logicalj false, j < 3
...
...
else
Code to run all logical’s false
end

However, simpler forms are more frequently used:
if logical1
Code to run if logical1 true
end

or

56

if logical1
Code to run if logical1 true
else
Code to run if logical1 false
end

Note: Do not forget that all logical’s must be scalar logical values.
A few simple examples
>> x = 5;
>> if x<5
x=x+1;
else
x=x-1;
end
>> x
ans =
4

and
>> x = 5;
>> if x<5
x=x+1;
elseif x>5
x=x-1;
else
x=2*x;
end
>> x
ans =
10

These examples have all used simple logical expressions. However, any scalar logical expressions,
such as (x<0 || x>1) && (y<0 || y>1) or isinf(x) || isnan(x), can be use in if... elseif...
else blocks.

10.2

Switch Case Otherwise

switch...case...otherwise are more advanced ﬂow control and can be completely replicated
using only if...elseif...else ﬂow control blocks. Do not feel obligated to use these if you are
not comfortable with them. The basic structure of this black is to ﬁnd some variable whose value can
be used to choose a piece of code to execute (the switch variable). Depending on the value of this
variable (its case), a particular piece of code will be executes. If no cases are matched (otherwise),
a default block of code is executed (otherwise can safely be omitted. In this case, nothing is done
if one of the cases are not matched). However, at most one block is matched. Matching a case
causes that code block to execute then the program continues running on the next line after the
switch...case...otherwise block. The generic form of an switch...case...otherwise block is
57

switch variable
case value1
Code to run if variable = value1 true
case value2
Code to run if variable = value2 true
case value3
Code to run if variable = value3 true
...
...
otherwise
Code to run if variable = valuej ∀j
end

Note: There is an equivalence between switch...case...otherwise and if...elseif...else
blocks. However, if the logical expressions contain inequalities, logical variables much be created prior
to using a switch...case...otherwise block . Also, if you have a C-programming background,
the behavior of switch...case...otherwise is diﬀerent: one case can be matched per block. After
the ﬁrst match, the block is exited and the program resumes with the next line after the block.
A simple switch...case...otherwise example:
x=5;
switch x
case 4
x=x+1;
case 5
x=2*x;
case 6
x=x-2;
otherwise
x=0;
end
>> x
ans =
10
cases can include multiple values for the switch variable using the notation case {case1 ,case2 ,. . . }.
For example,
x=5; switch x
case {4}
x=x+1;
case {1,2,5}
x=2*x;
otherwise
x=0;
end

58

>> x
ans =
10

10.3

Exercises

1. Suppose you have returns on two series. Write a code block that would take a diﬀerent path
depending on whether the two returns are positive, both are negative, or they have diﬀerent signs
using an if...elseif...else block.
2. Construct a variable which takes the values 1, 2 or 3 depending on whether the returns in exercise
1 are both positive (1), both negative (2) or diﬀerent signs (3). Repeat exercise one but using a
switch...case...otherwise block.

59

Chapter 11

Loops
Loops are the most useful programming structure available in Matlab and can make many problems, particularly when combined with ﬂow control blocks, simple. Matlab has loops of two types,
for...end and while...end. for loops over a predetermined iterator and while loops end when
some logical conditions is met. All for loops can be expressed as while loops although the opposite is not true.They are nearly equivalent when break is used, although the code is
needlessly complicated in that situation. Two other commands, return and break are also
useful in looping code.

11.1

for

for loops begin with for iterator = vector and end with end. The generic structure of a for loop
is
for iterator=vector
Code to run
end

iterator is a variable name the loop is iterating over. For example, i is a common iterator. vector
is a vector of data. It can be an existing vector or it can be generated on the ﬂy using linspace or
a:b:c syntax (e.g. 1:10). One subtle aspect of loops in Matlab is that the iterator can contain any
vector data, including non-integer and/or negative values. Consider these three examples:
count=0;
for i=1:100
count=count+i;
end
count=0;
for i=linspace(0,5,50)
count=count+i;

60

end
count=0;
x=linspace(-20,20,500);
for i=x
count=count+i;
end

The ﬁrst loop will iterate over i = 1, 2, ..., 100. What’s the ﬁnal value of count? The second
loops over the values produced by the function linspace which creates 50 uniform points between
0 and 5, inclusive. The ﬁnal loops over x, a vector constructed from a call to linspace. Loops can
also iterate over decreasing sequences:
count=0;
x=-1*linspace(0,20,500);
for i=x
count=count+i;
end

or vector with no order:
count=0;
x=[1 3 4 -9 -2 7 13 -1 0];
for i=x
count=count+i;
end

The key to understanding for loop behavior is that Matlab always iterates over the elements of
vector in the order they are presented (i.e. vector(1), vector(2), . . .). Loops can also be nested:
count=0; for i=1:10
for j=1:10
count=count+j;
end
end

and can contain ﬂow control variables:
returns=randn(100,1); count=0; for i=1:length(returns)
if returns(i)<0
count=count+1;
end
end

One particularly useful loop construct is to loop over the length of a vector, which allows each
element to be modiﬁed one at a time.
trend=zeros(100,1);
for i=1:length(trend)
trend(i)=i;
end

61

Finally, these ideas can be combined to produce nested lops with ﬂow control.
matrix=zeros(10,10);
for i=1:size(matrix,1)
for j=1:size(matrix,2)
if i<j
matrix(i,j)=i+j;
else
matrix(i,j)=i-j;
end
end
end

You could even construct loops with nested loops which depend on some ﬂow control statement.
matrix=zeros(10,10);
for i=1:size(matrix,1)
if (i/2)==floor(i/2)
for j=1:size(matrix,2)
matrix(i,j)=i+j;
end
else
for j=1:size(matrix,2)
matrix(i,j)=i-j;
end
end
end

Note: You must NOT modify the iterator variable inside the for loop. Changing the iterator can
produce undesirable results. For instance,
for i=1:100;
i
i=1;
i
end

Produces the output
...
...
i =
99
i =
1
i =
100
i =
1

which can lead to unpredictable results if i is used inside the loop.

62

11.2

while

while loops are useful when the number of iterations needed is unknown. while loops are commonly
used when a loop should only stop if a certain condition is met, such as the change in some parameter
is small. The generic structure of a while loop is
while logical
Code to run
Update to logical inputs
end

Two things are crucial when using a while loop: 1. logical should be true when the loop begins
(or the lop will be ignored) and 2. The inputs to the logical variable must be updated inside the
loop. If they are not, the loop will continue for ever (hit CTRL+C to break an errant loop). The
simplest while loops are drop-in replacements for for loops:
count=0;
i=1;
while i<=10
count=count+i;
i=i+1;
end

which produces the same results as
count=0;
for i=1:10
count=count+i;
end

while loops should generally be avoided when for loops will do. However, there are situations
where no for equivalent exists.
mu=1;
index=1;
while abs(mu)>.0001
mu=(mu+randn)/index;
index=index+1;
end

In the block above, the number of iterations required is not known in advance and since randn is a
standard normal random number, it may take many iterations until this criteria is met. Any ﬁnite
for loop cannot be guaranteed to meet the criteria.

63

11.3

break

break can be used to break out of a loop and can make for loops behave nearly like a while loop:
for iterator=vector
Code to run
if logical
break
end
end

The only diﬀerence between this loop and a standard while loop is that the while loop could
potentially run for more iterations and iterator. break can also be used to end a while loop before
running the code inside the loop. Consider this slightly strange loop:
while 1
x = randn;
if x<0
break
end
y = sqrt(x);
end

The use of while 1 will produce a loop, if left alone, that will run indeﬁnitely. However, the
break command will stop the loop if some condition is met. More importantly, the break will
prevent the code after it from being run, which is useful if the operations after the break will create
errors if the condition is not true.

11.4

continue

continue, when used inside a loop, has the eﬀect of advancing the loop to the next iteration and
skipping any remaining code in the body of the loop. It use can always be avoided using if...else
blocks, but it can make code tidier. It’s eﬀect is best seen through a block of code:
for i=1:10
if (i/2)==floor(i/2)
continue
end
i
end

which produces output
...
...
i =
7
i =
9

64

demonstrating that continue is forcing the loop to the next iteration when ever i is even (and
(i/2)==floor(i/2) is logical true).

11.5

Exercises

1. Simulate 1000 observations from an ARMA(2,2) with normal innovations. The process of an
ARMA(2,2) is given by
yt = φ1 yt−1 + φ2 yt−2 + θ1 t−1 + θ2 t−2 + t
You can use the values φ1 = 1.4, φ2 = −.8, θ1 = .4 θ2 = .8. Note: When simulating a process,
you should always simulate more data that you need and throw away the ﬁrst block of observations
to minimize any start-up biases. This process is fairly persistent, so you should compute at least
100 extra observations. As a rule, I always compute at least 2000 extra data points to throw away,
even when simulating a short series.
2. Simulate a GARCH(1,1) process with normal innovations. A GARCH(1,1) process is given by
yt = t

ht

ht = ω + αt−1 + βht−1
You can use the values ω = 0.05, α = 0.05 and β = 0.9.
3. Simulate a GJR-GARCH(1,1,1) process with normal innovations. A GJR-GARCH(1,1) process
is given by
yt = t ht
ht = ω + αt−1 + γt−1 I[t−1 <0] + βht−1
You can use the values ω = 0.05, α = 0.02 γ = 0.07 and β = 0.9. Hint: You need some form of
logical expression in the loop, although there are many ways to accomplish this. Also, I[t−1 <0] is an
indicator variable that takes the value 1 if the expression inside the [ ] is true.
4. Simulate a ARMA(1,1)-GJR-GARCH(1,1)-in-mean process,
yt = φ1 yt−1 + θ1 t−1

ht−1 + λht + t

ht

ht = ω + αt−1 + γt−1 I[t−1 <0] + βht−1
Use the values from Exercise 3 for the GJR-GARCH model and use the φ1 = −0.1, θ1 = 0.4 and
λ = 0.03.
5. Using a while loop, write a bit of code that will do a bisection search to invert a normal CDF. A
65

bisection search cuts the interval in half repeatedly, only keeping the sub interval with the target in
it. Hint: You will need to keep track of upper and lower bounds, use ﬂow control and you will need
to use normcdf.
6. Test out your loop using by ﬁnding the inverse CDF of 0, -3 and pi. Verify it is working by taking
the absolute value of the diﬀerence between the ﬁnal value and the value produced by norminv.

66

Chapter 12

Plotting Data
Matlab has extensive plotting facilities and can probably be coaxed to produce any graphic you
wish. However, we will stick to the basics.

12.1

Support Functions

All plotting functions have a set of support functions which are useful for providing labels for various
portions of the plot or making adjustments to the range. You should always remember to fully label
your plot so others (and you, when you forget) can clearly tell what is being plotted and the units
of the plot.
• legend labels the various elements on your graph. The speciﬁc function of legend depends on
the type of function and the order you plotted your data. legend takes as many strings as
your have unique plot elements. Standard usage is legend(’Series 1’,’Series 2’) where
the number of series is ﬁgure dependent.
• title places a title at the top of a ﬁgure. Standard usage is title(’Figure Title’).
• xlabel, ylabel and zlabel produce text labels on the x, y and z (if 3D) axes respectively.
Standard usage is xlabel(’X Data Name’).
• axis can be used to both get the axis limits and set the axis limits. To retrieve the current
axis limits, enter AX = axis();. AX will be a row vector of the form [xlow xhigh ylow yhigh
(zlow) (zhigh)] where zlow and zhigh are only included if the ﬁgure is 3D. The axis can be
changed by calling axis([xlow xhigh ylow yhigh (zlow) (zhigh)]) where the z-variables
are only allowed if the ﬁgure is 3D. axis can also be used to tighten the axes to include only
the minimum space required to express the data using the command axis tight.

67

These four are the most important, but there are many additional functions available to tweak your
ﬁgures.

12.2

Plot

plot is the most basic plotting command available in Matlab. Like most commands, it can be used
many ways. However, the most straight forward is
plot(x1,y1,f ormat1 ,x2,y2,f ormat2 ,...)

where xi and yi are vector of the same size and f ormati is a format string of the form ”color”
”shape” ”line spec”. ”color” can be any of
b
g
r
c
m
y
k

blue
green
red
cyan
magenta
yellow
black

”shape” can be any of
o
x
+
*
s
d
v
∧

<
>
p
h

circle
x-mark
plus
star
square
diamond
triangle (down)
triangle (up)
triangle (left)
triangle (right)
pentagram
hexagram

and ”Line Spec” can be any of

68

:
-.
--

solid
dotted
dashdot
dashed
no line

The three arguments are combined to for a format string. For instance ’gs-’ will produce a
green solid line with squares at every data point while ’r+:’ will produce a dotted red line with +’s
at every data point. Arguments which are not needed can be left out. For instance, if you wanted
a green dotted line with no symbol, the format string would simply be ’g:’. If no format string is
provided, Matlab will use an automatic color scheme and plot solid lines with no markers. Suppose
the following x and y data were created in Matlab.
x = linspace(0,1,100);
y1 = 1-2*abs(x-0.5);
y2 = x;
y3 = 1-4*abs(x-0.5).^2;

Calling plot(x,y1,’rs:’,x,y2,’bo-.’,x,y3,’kp- -’) will produce the plot in ﬁgure 12.1. You
should note that lines color information is lost when documents printed are in black and white so you
should always use physical characteristics to distinguish multiple series (either diﬀerent line types
or diﬀerent markers, or both).
All plots should be clearly labeled and this one is no exception. The following code block labels
the axes, gives the ﬁgure a title, and provides a legend. The results of running the code along with
the plot command above can be seen in ﬁgure 12.2.
xlabel(’x’);
ylabel(’f(x)’);
title(’Plot of three series’);
legend(’f(x)=1-|x-0.5|’,’f(x)=x’,’f(x)=1-4*abs(x-0.5).^2’);

One other form of the plot command is worth mentioning. plot(y) will plot the data in vector
y against a simple series which labels each observation 1, 2, ..., length(y). In fact, plot(y)
is equivalent to plot(1:length(y),y) when y is a vector. If y is a matric, plot will draw
each column of y as if it was a separate series. When y is a matrix, plot(y) is equivalent to
plot(1:length(y(:,1)),y(:,1),1:length(y(:,2)),y(:,2),...).

12.3

Plot3

plot3 is essentially identical to plot with the exception it plots a series against two other series in
3D space. All arguments are the same and the generic form is
69

1

0.9

0.8

0.7

0.6

0.5

0.4

0.3

0.2

0.1

0

0

0.1

0.2

0.3

0.4

0.5

0.6

0.7

0.8

0.9

1

Figure 12.1: Simple plot of three lines.
The lines were plotted with the command
plot(x,y1,’rs:’,x,y2,’bo-.’,x,y3,’kp- -’).

plot3(x1,y1,z1,f ormat1 ,x2,y2,z2,f ormat2 ,...)

The following code block demonstrates the use of plot3.
figure(2)
N=200;
x=linspace(0,8*pi,N);
x=sin(x);
y=linspace(0,8*pi,N);
y=cos(y);
z=linspace(0,1,N);
plot3(x,y,z,’rs:’);
xlabel(’x’);
ylabel(’y’);
zlabel(’z’);
title(’Spiral’);
legend(’Spiraling Line’)

The results of this block of code can be seen in ﬁgure 12.3.
70

Plot of three series
1

0.9
f(x)=1−|x−0.5|
f(x)=x
2

f(x)=1−4*abs(x−0.5).
0.8

0.7

f(x)

0.6

0.5

0.4

0.3

0.2

0.1

0

0

0.1

0.2

0.3

0.4

0.5
x

0.6

0.7

0.8

0.9

1

Figure 12.2: Labeled plot of three lines. You should be certain to clearly label you axes and provide
a title and legend so other can comprehend the contents of your ﬁgures.

12.4

Scatter

scatter, like most graphing functions in Matlab, is essentially self descriptive. It produces a scatter
plot of the elements of a vector x against the elements of a vector y. Like plot, scatter takes
an optional 3rd argument to control formatting which is of the form ”color” ”shape”. ”color” and
”shape” are the same as above. Formatting, such as color or market shape can only be changed by
either using handle graphics or manually editing the plot. Simple example of these are included at
the end of this chapter, but you consult the Matlab help ﬁle for scatter for detailed information.
The following code produces a scatter diagram of 1000 pseudo-random numbers from a normal
distribution, each with unit variance and correlation of 0.5. The results of this code can be seen in
ﬁgure 12.4.
figure(4)
x=randn(1000,2);
Sigma=[2 .5;.5 0.5];

71

Spiral
Spiraling Line

1
0.9
0.8
0.7

z

0.6
0.5
0.4
0.3
0.2
0.1
0
1
0.8
0.6
0.4
0.2
0
−0.2
−0.4
−0.6
−0.8
y

−1

−1

−0.8

−0.6

−0.4

−0.2

0

0.2

0.4

0.6

0.8

1

x

Figure 12.3: 3D Spiral plot. 3D lines can be plotted using the plot3 command. This line was
plotted by calling plot3(x,y,z,’rs:’);.

x=x*Sigma^(0.5);
scatter(x(:,1),x(:,2),’rs’)
xlabel(’x’)
ylabel(’y’)
legend(’Data point’)
title(’Scatter plot of correlated normal random variables’)

12.5

Surf

The next three graphics tools all plot a matrix of z data against vector of x and y data. I’ll be using
a bivariate normal probability density function to illustrate. The PDF of a bivariate normal is given
by
fX (x) = −

1
− 21

2π|Σ|

72

1
exp(− x Σ−1 x)
2

Scatter plot of correlated normal random variables
3
Data point

2

y

1

0

−1

−2

−3
−6

−4

−2

0
x

2

4

6

Figure 12.4: Scatter plot.
This plot contains a scatter plot of a bivariate normal random deviations with unit variance and correlation of 0.5. This line was plotted by calling
scatter(x(:,1),x(:,2),’rs’);.

In this example, the covariance matrix, Σ, was chosen

Σ=

2 0.5
0.5 0.5

A matrix of pdf values, pdf was created with the following code:
N = 100;
x = linspace(-3,3,N);
y = linspace(-2,2,N);
pdf=zeros(N,N);
for i=1:length(y)
for j=1:length(x)
pdf(i,j)=exp(-0.5*[x(j) y(i)]*Sigma^(-1)*[x(j) y(i)]’)/sqrt((2*pi)^2*det(Sigma));
end
end

73

Figure 12.5: Surface plot. surf plots a 3D surface from vectors of x and y data and a matrix
of z data. This surf contains the PDF bivariate of a bivariate normal, and was created using
surf(x,y,pdf) where x, y and pdf are deﬁned in the text.

The ﬁrst two lines initialize the x and y values. Since x has a higher variance, it has a larger range.
The surf (ﬁgure 12.5 is created by
surf(x,y,pdf)
xlabel(’x’)
ylabel(’y’)
zlabel(’PDF’)
title(’Surf of normal PDF’)
shading interp

The line shading interp changes how the colors are applied form a discrete to grid to a continuous
grid. I prefer it, you may not.
Note: The x and y arguments of surf must match the dimensions of the z argument. If
[M,N]=sizez, then length(y) must be M and length(x) must be N. This is true of all 3D plotting
functions that draw matrix data. In the code above, i is the row iterator which corresponds to y
and j is the column iterator, corresponding to x.

74

12.6

Mesh

mesh produces a graphic similar to surf but with empty space between grid points. Mesh has
the advantage that the hidden side can be seen, potentially revealing more from a single graphic.
It also produces much smaller ﬁles which can be important when including multiple graphics in a
presentation or repot. Using the same bivariate normal setup, the following code produces the mesh
plot evidenced in ﬁgure 12.6.
Mesh of normal PDF

0.2
0.18
0.16
0.14

PDF

0.12
0.1
0.08
0.06
0.04
0.02
0
2
1.5
3

1
0.5

2
0

1
−0.5

0
−1

−1
−1.5

y

−2
−2

−3

x

Figure 12.6: Mesh plot. mesh produce a ﬁgure similar to surf but with gaps between grid points,
allowing the backside of a ﬁgure to be seen in a single view. This mesh contains the PDF bivariate
of a bivariate normal, and was created using mesh(x,y,pdf) where x, y and pdf are deﬁned in the
text.

mesh(x,y,pdf)
xlabel(’x’)
ylabel(’y’)
zlabel(’PDF’)
title(’Mesh of normal PDF’)

75

12.7

Contour

Contour is similar to surf and mesh in that it takes three arguments, x, y and z. However, it
diﬀers in that it produces a 2D plot. contour plots, while not as eye-catching as mesh plots, are
often more accessible and better at conveying information. Contour plots can be either called as
contour(x,y,z) or contour(x,y,z,N) where N instructs Matlab how many contours to produce.
If omitted, Matlab will determine the number of contours based on the variance of the z data. The
code below and ﬁgure 12.7 demonstrate the use of contour.
Contours of normal PDF
2

1.5

1

y

0.5

0

−0.5

−1

−1.5

−2
−3

−2

−1

0
x

1

2

3

Figure 12.7: Contour plot. A contour plot is a set of slices through a surf plot. This particular
contour plot contains iso-probability lines from a bivariate normal distribution with mean 0, variances
of 2 and 0.5, and correlation of 0.5.

contour(x,y,pdf);
xlabel(’x’)
ylabel(’y’)
title(’Contours of normal PDF’)

76

12.8

Subplot

Subplots allow for multiple graphics to be placed in the same ﬁgure. All calls to subplot must specify
three arguments, the number of rows, the number of columns, and which cell to place the graphic.
The generic form is
subplot(M ,N ,#).
where M is the number of rows, N is the number of columns, and # indicates the cell to place the
graphic. Cells in a subplot are counted in a the same manner as cells in a matrix, down ﬁrst and
then across. For instance, in a call to subplot(3,2,#), the #’s would be
1 4
2 5
3 6
A call to subplot should be immediately followed by some plotting function. In the simplest
case, this would be a call to plot. However, any graphic function in matlab can be used in a subplot.
The code below and ﬁgure 12.8 show how diﬀerent graphic functions can be used in every cell. These
also show a few of the many available graphics function not described in these notes.
subplot(2,2,1);
x = [5 3 0.5 2.5 2];
explode = [0 1 0 0 0];
pie(x,explode)
colormap jet
title(’pie function’)
axis tight
subplot(2,2,2);
Y = cool(7);
bar3(Y,’detached’)
title(’Detached’)
title(’bar3, ’’Detached’’’)
axis tight
subplot(2,2,3)
bar3(Y,’grouped’)
title(’bar3, ’’Grouped’’’)
axis tight
subplot(2,2,4);
x = 1:10;
y = sin(x);
e = std(y)*ones(size(x));
errorbar(x,y,e)
title(’errorbar’)
axis tight

Note: The graphics code in each subplot was taken straight form the Matlab help ﬁles. The
77

pie function

bar3, ’Detached’

15%
1

38%
0.5
19%
0
1
4%

2

3

4

5

6

7

1

2

3

23%

bar3, ’Grouped’

1

errorbar
1.5

0.8
0.6

1

0.4

0.5

0.2

0

0
1

−0.5

2
3

−1

4
5

−1.5

6
7

2

4

6

8

10

Figure 12.8: Subplot example. Subplots allow for more than one graphic to be included in a ﬁgure.
This particular subplot contains three diﬀerent types of graphics with two variants on the 3D bar.
The upper left contains a call to pie, the upper right contains a call to bar3 specifying the option
’grouped’, the lower left contains a call to bar3 specifying the options ’detached’ and the lower
right contains the results to a call to errorbar.

help system is very comprehensive and illustrates most functions with example code.

12.9

Advanced Graphics

While the standard graphics functions of matlab are very powerful and can directly accomplish many
tasks, sometimes they aren’t enough. For instance, if you want to change the thickness of a line to
improve it’s appearance in a report or add an arrow to highlight a particular feature of the data.
Fortunately, Matlab provides a mechanism to add nearly anything to a plot. In fact, there are
two. The ﬁrst, which I will refer to as point-and-click, is manually editing the plot in the ﬁgure
window. The second, and capable of anything Matlab is capable of, is known as handle graphics.
Handle graphics provides a mechanism to programmatically change anything about a graph, even
after it has been drawn.

78

12.9.1

Point-and-click

The simplest method to spruce up your graphics is to use the editing facilities of the ﬁgure windows
directly. Examining the editing window, you should see a number of buttons. One the of these is an
arrow, 1 in ﬁgure 12.9. Clicking on the arrow will highlight it and allow you to click on any element
in your plot, such as a line. Double-clicking on a line will bring up a Property Editor (2) dialog
which contains elements of the selected item you can change, such as color, line width, or marker
(3). For more information in editing plots, search for Editing Plots in the Matlab help.

Figure 12.9: point-and-click editing. Most features of a plot can be editing using the interactive
editing tools of a ﬁgure window. Interactive editing is started by ﬁrst selecting the arrow icon along
the top of the ﬁgure (1), then clicking on the element to be edited (e.g. the line, the axes, any text
label). This will bring up the Property Editor (2) where the item speciﬁc properties can be changed
(3).

12.9.2

Handle Graphics

Part of the power of Matlab graphics is that it is fully programmable. Anything you can accomplish
using by manually editing a graph can be accomplished by using handle graphics. When Matlab
draws anything, it is assigned a handle. The handle contains everything there is to know about the
79

particular graphic, such as colors or line widths. Once you get familiar with handle graphics, they
can be used to create spectacularly complex graphics. However, I’ll illustrate their use through a
simple example.
The example will illustrate the use of handle graphics by showing both before and after plots
using subplot.
e = randn(100,2);
y = cumsum(e);
subplot(2,1,1);
plot(y);
legend(’Random Walk 1’,’Random Walk 2’)
title(’Two Random Walks’)
xlabel(’Day’)
ylabel(’Level’)
subplot(2,1,2);
h = plot(y);
l = legend(’Random Walk 1’,’Random Walk 2’)
t = title(’Two Random Walks’)
xl = xlabel(’Day’)
yl = ylabel(’Level’)
set(h(1),’Color’,[1 0 0],’LineWidth’,2,’LineStyle’,’:’)
set(h(2),’Color’,[1 .6 0],’LineWidth’,2,’LineStyle’,’-.’)
set(t,’FontSize’,14’,’FontName’,’Bookman Old Style’,’FontWeight’,’demi’)
set(l,’FontSize’,14’,’FontName’,’Bookman Old Style’,’FontWeight’,’demi’)
set(xl,’FontSize’,14’,’FontName’,’Bookman Old Style’,’FontWeight’,’demi’)
set(yl,’FontSize’,14’,’FontName’,’Bookman Old Style’,’FontWeight’,’demi’)
parent = get(h(1),’Parent’);
set(parent,’FontSize’,14’,’FontName’,’Bookman Old Style’,’FontWeight’,’demi’)

Essentially everything that can be accomplished through handle graphics can be accomplished
using the point-and-click editing method outlined above. However, the advantage of handle graphics
is more evident if you need to change a ﬁgure. Suppose you decide to add a new series. If using
handle graphics, you only need to update the code and rerun it. if you are using the point-and-click
method, you have to reapply every change you made to the original plot.
For more on handle graphics, please consult the Handle Graphics Properties in the Matlab help
ﬁle.

12.10

Exercises

1. Generate two random walks using a loop and randn. Plot these two on a ﬁgure and provide all
of the necessary labels.
2. Generate a 3D plot from
x = linspace(0,10*pi,300);
y = sin(x);
z = x*y;

80

Two Random Walks

12

Random Walk 1
Random Walk 2

10
8
6
Level

4
2
0
−2
−4
−6
−8

0

10

20

30

40

50
Day

60

70

80

90

100

Two Random Walks
15

Random Walk 1
Random Walk 2

Level

10
5
0
−5
−10
0

20

40

Day

60

80

100

Figure 12.10: Handle graphics. The top subplot is a standard call to plot while the bottom highlight
some of the possibilities when using handle graphics. It is worth nothing that all of these changes
evidenced int eh bottom subplot can be reproduces using the point-and-click method.

Label all axes, title the ﬁgure and provide a legend.
3. Generate 1000 draws from a normal. Plot a histogram with 50 bins of the data.
4. Using the Dell and S&P 500 data, produce a subplot with 4 windows containing:
• A scatter plot of the two series
• Two histograms of the series
• One plot of the two series against the dates. Change the axis labels to text using datetick.

81

Chapter 13

Exporting Plots
Once you have produced the plot you desire, it must be exported to be included in an assignment,
report or project. Exporting is straight forward. On the ﬁgure, click File, Save As (1 in ﬁgure
13.1). In the Save as type box, select the desired format (Tiﬀ for Microsoft Oﬃce uses, EPS ﬁle for
LATEX(2 in ﬁgure 13.2)), enter a ﬁle name (1 in ﬁgure 13.2) and save. Figures 13.1 and 13.2 contain
representations of the steps needed to export from a ﬁgure box.

Figure 13.1: Steps to export a ﬁgure. To export a ﬁgure, click Save As... in the ﬁle menu of a ﬁgure
(1). The dialog in ﬁgure 13.2 will appear.

If the exported ﬁgure is not exactly what you wanted, you may need to change some options in
Page Setup (2 in ﬁgure 13.1). Speciﬁcally, you may want to change the paper to Landscape (Paper
82

Figure 13.2: Save as dialog. To export your ﬁgure, enter a ﬁle name and use the drop-down box
to select a ﬁle type. You should probably select TIFF image if using Microsoft Oﬃce or EPS File
(Encapsulated Postscript) if using LATEX.

tab) and then hit Fill Page, Fix aspect ratio and Center (1, 2 and 3 in ﬁgure 13.4) on the Size
and Position Tab. Figures 13.3 and 13.4 contain representation of the Page Setup screens needed to
change the page size for exporting.
Note: Figures can be exported programmatically using the print command.

13.1

Exercises

1. Export your plot from exercise 1 of the previous chapter as a TIFF and an EPS. View the ﬁles
you have created.
2. Use page setup to change the orientation and dimensions as described in this chapter. Re-export
the ﬁgure as both a TIFF and EPS (using diﬀerent names) and compare the new images to the old
versions.

83

Figure 13.3: Page Setup, Paper tab. If your exports are too small, you should change the paper to
Landscape and then change the size using the Size and Position tab (ﬁgure 13.4).

Figure 13.4: Page Setup, Size and Position tab. After changing the paper orientation to Landscape
(ﬁgure 13.3), you should make sure the page is ﬁlled by hitting (1) Fill Page, (2) Fix aspect ratio
and then (3) Center. This will produce large, high quality exported ﬁgures which can be resized in
Oﬃce or LATEX.

84

Chapter 14

Custom Functions
In addition to writing batch ﬁles and calling predeﬁned function, Matlab allows you to write
you own functions to perform repeated tasks or to use as the objective of an optimization routine. All functions in Matlab begin with the line of the form function [out1, out2, ...] =
f unctionname(in1,in2,...) where out1, out2, . . . are variables the function returns to the command window, f unctioname is the name of the function (which should be unique not a reserved
word) and in1, in2, . . . are input variables. Obviously functions can take multiple inputs sand return
multiple outputs. However, to get started, consider this simple function:
function y = func(x)
x = x + 1;
y = x;

This function, which isn’t particularly well written1 , takes one input and returns one output, incrementing the input variable (whether a scalar, vector or matrix) by one.
Functions have a few important diﬀerences from standard m-ﬁle scripts.
• Functions operate on a copy of the original data. Thus, you can reuse the same variable names
inside and outside of a function risking your data.2
• Any variables created when the function is running, or any copies of variables made for the
function, are lost when the function completes.
In the function above, this means that only the value of y is returned and everything else is lost.
Speciﬁcally changes in x do not persist. For example, suppose you entered the following in Matlab
1

No comments, has superﬂuous commands, should only have y = x +1;.
For anyone with a programming background, Matlab uses a copy-on-change model where data is only copied if
modiﬁed. If unmodiﬁed, variables passed to functions behave as if passed by reference.
2

85

>> x = 1;
>> y = 1;
>> z = func(x);
>> x
ans =
1
>> y
ans =
1
>> z
ans = 2

Thus, despite the function using variables names x and y, the values of x and y in the workspace do
not change when the function is called.
Functions with multiple inputs and outputs can also be constructed. A simple example is given
by
function [xpy, xmy] = func(x,y)
xpy = x + y;
xmy = x - y;

This function takes two inputs and returns two outputs. It is important to note that despite the two
outputs of this function, you do not always have to call it expecting both. For example, consider
the following use of this function
>> x = 1;
>> y = 1;
>> z1 = func(x, y);
>> z1
ans =
2
>> [z1, z2] = func(x ,y);
>> z1
ans =
2
>> z2
ans =
0

There are a number of advanced function speciﬁc variables available to convey environmental parameters such as how many input variables were provided to the function (nargin), how many
output were requested (nargout), that allow variable numbers of input and outputs (varargin and
varargout, respectively) and allow for early termination of the function (return). You should be
able to accomplish anything in this course without using any of them, but they are available if you
should need them.

86

14.1

Comments

Life batch m-ﬁles, comments in custom functions are also made using the % symbol. However,
comments have one additional purpose in a custom function. Whenever you enter help f unction,
Matlab will display the ﬁrst continuous block of comments in the command window. For instance,
if the function func is given by
function y = func(x)
% This function returns
% the value of the input squared.
% The next block of comments will not be returned when
% you enter ’help func’
% This line does the actual work.
y=x.^2;

entering help func would return
>> help func
This function returns
the value of the input squared.

Initial comments usually contain the possible combinations of input and output arguments as
well as a description of the function. While they are strictly optional, they should be included both
to jog your memory and to help if you share your function.

14.2

Debugging

Since the data modiﬁed in your function is not available when you run your function, debugging can
be somewhat diﬃcult. There are three basic strategies to debug your function:
• Write you function as a script and then convert it to a function.
• Leave oﬀ ; as needed to write out the value of variables to the command window. Alternatively,
use disp.
• Use keyboard and return to interrupt your function to inspect the values.
The ﬁrst of these methods is often the easiest. Consider a script version of the function above,
x = 1;
y = 2;
%function [xpy, xmy] = func(x,y)
xpy = x + y;
xmy = x - y;

87

Running this script would be equivalent to calling the function func(1,2). However, when calling
it as a script, you can examine the variables as they change. The second method can be useful but
is clumsy. Often the output window becomes ﬁlled with numbers yet you won’t be able to ﬁnd the
problematic one. The third is the most advanced. Adding keyboard to a function instructs matlab
to interrupt the function and return control to the keyboard. When you are in this situation, the
usual >> changes to a K>>. When you are in keyboard mode, you can interact with variables inside
your function as if they were script variables. Once you have ﬁnished inspecting the variables, enter
return to continue the execution of the function. A simple example of keyboard can be adapted to
the function above,
function [xpy, xmy] = func(x,y)
keyboard
xpy = x + y;
xmy = x - y;
keyboard

Calling this function will result in an immediate keyboard session (note the K>>. Entering whos will
list two variables, x and y. If you enter return, you will see a second keyboard session open. Entering
whos will now list four variables, the original two and xpy and xmy. When you have sucessfully
debugged your function, either comment the keyboard commands or remove them entirely.

14.3

Exercises

1. Write a function summstat that take one input, a T by K matrix, and returns a matrix of
summary statistics of the
mean(x(:,1)) std(x(:,1)) skewness(x(:,1)) kurtosis(x(:,1))
mean(x(:,2)) std(x(:,2)) skewness(x(:,2)) kurtosis(x(:,2))
..
..
..
..
.
.
.
.
mean(x(:,K)) std(x(:,K)) skewness(x(:,K)) kurtosis(x(:,K))
2. Rewrite your function so that it outputs 4 vectors, one each for mean, std, skewness and
kurtosis.
3. Write a function called normloglikihood that takes two arguments, params and data (in that
order) and returns the log-likelihood of a vector of data. Note: params = [mu sigma2] consists of
two elements, the mean and the variance.
4. Append to your function a second output that returns the score of the log-likelihood (a 2 × 1
vector) evaluated at params.

88

Chapter 15

Probability and Statistics Functions
Matlab, through the statistics toolbox, contains an extensive range of statistics function. Most are
simple statistics and not econometrics.1 However, there a some worth consideration.

15.1

quantile

quantile returns the empirical quantile of a vector. However, it’s function is simple and can easily
be replaced using sort, length and floor or ceil.

15.2

prctile

prctile is identical to quantile except it expects an argument from 0 to 100 rather than an
argument between 0 and 1.

15.3

regress

regress performs basic regression and returns key regression statistics. I’m not a big fan of Matlab
implementation and recommend you write your own regression function as a simple learning exercise.
It will be an assignment in week 1 of my teaching.

15.4

*cdf, *pdf, *rnd, *inv

The most valuable code in the statistics toolbox are the CDFs, PDFs, random number generators and
inverse CDFs contained within. Most distributions you will encounter in this course (and anywhere
1

Hopefully by now you know the diﬀerence between statistics and econometrics. If not, you should ﬁgure it out
soon.

89

else) have the complete set of four provided, including
• χ2 (chi2-)
• β (beta-)
• Exponential (exp-)
• Extreme Value (ev-)
• F (f-)
• Γ (gam-)
• Lognormal (logn-)
• Normal (Gaussian) (norm-)
• Poisson (poiss-)
• Student’s T (t-)
• Uniform (unif-)

15.5

The JPL Toolbox

The JPL toolbox, available from http:\\www.spatial-ecnometics.com, contains many econometric
functions written by academics. Best of all, it is free. It also has a number of useful plotting
functions such as pltdens which plots an kernel smooth of an empirical density. I suggest you
download it before writing your own functions to avoid needless reinvention.

15.6

Exercises

1. Have a look through the statistics toolbox in the help browser to familiarize yourself with the
function available.
2. Download the JPL toolbox and extract it somewhere in your home folder. Have a look through
the list of functions available.

90

Chapter 16

Optimization
The optimization toolbox contains a number of numerical function optimization routines. Most
of these implement a form of the Newton-Raphson algorithm which uses derivatives to ﬁnd the
minimum of a function. Note: Matlab can only ﬁnd minimums. However, if f is a function you
wish to maximize, −f is a function with the minima at the same point as the maxima of f .
To use matlab to optimize function (for example a log-likelihood or a GMM quadratic form)
you must ﬁrst write a custom function that returns the function value at a set of parameters. All
optimization targets must have the parameters as the ﬁrst argument. For example consider ﬁnding
the minimum of x2 . A function which would allows Matlab’s optimizer to work correctly would have
the form
function x2 = optim_target(x)
x2=x^2;

When you have multiple parameters (a parameter vector), you must use a function of the form
function obj = optim_target(params)
x=params(1);
y=params(2);
obj= x^2-3*x+3+y*x-3*y+y^2;

Optimization targets can have additional inputs as well:
function obj = optim_target(params,hyperparams)
x=params(1);
y=params(2);
c1=hyperparams(1);
c2=hyperparams(2);
c3=hyperparams(3);
obj= x^2+c1*x+c2+y*x+c3*y+y^2;

91

This form is particularly useful in econometrics where optimization function typically require at least
to inputs: parameters and data. Once you have speciﬁed a optimization target function, the next
step is to let one of the Matlab optimizers ﬁnd the minimum.

16.1

fminunc

fminunc performs derivative based unconstrained minimization. Derivatives can be provided by the
user or computed numerically (by Matlab). The generic form of fminunc is
[p,fval,exitflag]=fminunc(’f un’,p0 ,options,var1 ,var2 ,...)
where f un is the optimization target, p0 is the vector of starting values, options is a user supplied
optimization options structure (see 16.5), and var1 , var2 , . . . are (optional) variables of use data.
Typically, three outputs are requested, the parameters at the optimum (p), the function value at
the optimum (fval) and a ﬂag to inform you if Matlab believes the optimization was successful
(exitflag). For example, suppose
function obj = optim_target(params,hyperparams)
x=params(1);
y=params(2);
c1=hyperparams(1);
c2=hyperparams(2);
c3=hyperparams(3);
obj= x^2+c1*x+c2+y*x+c3*y+y^2;

was our objective function (and was saved as optim target.m). To minimize the function, you would
call
>> options = optimset(’fminunc’);
>> options = optimset(options,’Display’,’iter’);
>> p0 = [0 0];
>> hyper = [-3 3 -3];
>> [p,fval,exitflag]=fminunc(’optim_target’,p0,options,hyper)

which produces
[x,fval,exitflag]=fminunc(’optim_target’,[0 0],options,hyper)
First-order
Iteration Func-count
f(x)
Step-size
optimality
0
3
-3
3
1
6
-8
0.333333
2
2
9
-12
1
1.19e-007
Optimization terminated: relative infinity-norm of gradient less
than options.TolFun.
x =
1 1
fval =

92

0
exitflag =
1

fminunc has minimized this function and returns the optimum value of 0 at [11] and the exitflag
of 1 indicates the optimization was successful.

16.2

fminsearch

fminsearch also performs unconstrained optimization but uses a derivative free method (using a
simplex). fminsearch uses a virtual amoeba to crawl around in the parameter space that will always
move to lower objective function values. fminsearch has the same generic form as fminunc
[p,fval,exitflag]=fminsearch(’f un’,p0 ,options,var1 ,var2 ,...)
where f un is the optimization target, p0 is the vector of starting values, options is a user supplied
optimization options structure (see 16.5), and var1 , var2 , . . . are (optional) variables of use data.
Returning to the previous example but using fminsearch,
>> options = optimset(’fminsearch’);
>> options = optimset(options,’Display’,’iter’);
>> [x,fval,exitflag]=fminsearch(’optim_target’,[0 0],options,hyper)
Iteration
Func-count
min f(x)
Procedure
0
1
3
1
3
2.99925
initial simplex
2
5
2.99775
expand
3
6
2.99775
reflect
4
8
2.99475
expand
5
9
2.99475
reflect
...
...
...
57
107
8.93657e-009
contract inside
58
109
3.71526e-009
contract outside
59
111
1.99798e-009
contract inside
60
113
5.82712e-010
contract inside
Optimization terminated:
the current x satisfies the termination criteria using OPTIONS.TolX of 1.000000e-004
and F(X) satisfies the convergence criteria using OPTIONS.TolFun of 1.000000e-004
x =
1.0000
1.0000
fval =
5.8271e-010
exitflag =
1

fminsearch requires more iterations and many more function evaluations and should not be
used if fminunc will do. However, for certain problems, such as objective function which are not
diﬀerentiable, fminsearch is the only option.
93

16.3

fminbnd

fminbnd performs minimization of single parameter problems over a bounded interval using a golden
section algorithm. The generic form is
[p,fval,exitflag]=fminbnd(’f un’,lb,ub,options,var1 ,var2 ,...)
where f un is the optimization target, lb and ub are the lower and upper bounds of the parameter,
options is a user supplied optimization options structure (see 16.5), and var1 , var2 , . . . are (optional)
variables of use data.
Since fminbnd only minimizes univariate objectives, consider the minimum to
function obj = optim_target2(params,hyperparams)
x=params(1);
c1=hyperparams(1);
c2=hyperparams(2);
c3=hyperparams(3);
obj= c1*x^2+c2*x+c3;

and optimizing using fminbnd
>> options = optimset(’fminbnd’);
>> options = optimset(options,’Display’,’iter’);
>> hyper=[1 -10 21];
>> [x,fval,exitflag]=fminbnd(’optim_target2’,-10,10,options,hyper)
Func-count
x
f(x)
Procedure
1
-2.36068
50.1796
initial
2
2.36068
2.96601
golden
3
5.27864
-3.92236
golden
4
5
-4
parabolic
5
4.99997
-4
parabolic
6
5.00003
-4
parabolic
Optimization terminated:
the current x satisfies the termination criteria using OPTIONS.TolX of 1.000000e-004
x =
5
fval =
-4
exitflag =
1

16.4

fmincon

fmincon performs constrained optimizations using linear and/or nonlinear constraints which can be
either equality of inequality constraints. fmincon minimizes f (x) subject to any combination of
• AEQ x = bEQ
94

• Ax ≤ b
• C N EQ (x) = dN EQ
• C(x) ≤ d
where x is K by 1 parameter vector, A is a Q × K matrix and b is a Q × 1 vector. In the second
set of constraints, C(·) is a function from RK to RP where P is the number of nonlinear constraints
and d is a P × 1 vector (EQ and N EQ are simply used to distinguish the equality constraints form
the inequality constraints). Note: Any ≥ constrains can be transformed into a ≤ constraints by
multiplying by −1.
The generic form of fmincon is
[p,fval,exitflag]=fmincon(’f un’,p0 ,A,b,AEQ ,bEQ ,LB,U B,nlcon,options,var1 ,var2 ,...)
where f un is the optimization target, p0 is the vector of starting values, A and AEQ are matrices
as described above for inequality and equality constraints, respectively and b and bEQ are conformable
vectors as described above. LB and U B are vectors with the same size as p0 that contain upper and
lower bounds, respectively. Note: LB and U B can always be represented in A and b. For instance,
suppose the constraint was −1 ≤ p ≤ 1, then A and b would be

A=



−1
1

b=

1
1

which are Matlab expressions for −p ≤ 1 (which is equivalent to p ≥ −1) and p ≤ 1. nlcon is a
nonlinear constraint function that returns the value of C(x) − d and C N EQ (x) − dN EQ (This is tricky
function. See doc fmincon for speciﬁcs). options is a user supplied optimization options structure
(see 16.5), and var1 , var2 , . . . are (optional) variables of use data.
Suppose you wished to optimize a CRS Cobb-Douglas utility function of the form U (x1 , x2 ) =
λ
subject to a budget constraint p1 x1 + p2 x2 ≤ 1. This is a nonlinear function subject to a
x1 x1−λ
2
linear constraint (note, we need x1 ≥ 0 and x1 ≥0 . First, you must specify the optimization target
function u = crs_cobb_douglas(x,lambda)
x1=x(1);
x2=x(2);
u=x1^(lambda)*x2^(1-lambda);
u=-u %Must change max problem to min!!!

The optimization problem can be formulated in matlab by
>> options = optimset(’fmincon’);
>> options = optimset(options,’Display’,’iter’);
>> prices = [1 1]; %You can change this set of parameters

95

>> lambda = 1/3; %You can change this parameter
>> A = [-1 0; 0 -1; prices(1) prices(2)]
A =
-1
0
0
-1
1
1
>> b=[0; 0; 1]
b =
0
0
1
>> p0=[.4; .4]; %Must start form a feasible portion, usually off the constraint
>> [x,fval,exitflag]=fmincon(’crs_cobb_douglas’,x0,A,b,[],[],[],[],[],options,lambda)
max
Directional
First-order
Iter F-count
f(x)
constraint
Step-size
derivative
optimality Procedure
0
3
-0.4
-0.2
1
6
-0.529134
0
1
-0.106
0.129
2
9
-0.529134
0
1
-4.14e-025
2.01e-009
Optimization terminated: first-order optimality measure less
than options.TolFun and maximum constraint violation is less
than options.TolCon.
Active inequalities (to within options.TolCon = 1e-006):
lower
upper
ineqlin
ineqnonlin
3
x =
0.3333
0.6667
fval =
-0.5291
exitflag =
1
the exitflag value of 1 indicates success. Suppose that you don’t like the utility maximizing formulation of
this problem but prefer the dual cost minimization. In this alternative formulation, the optimization problems
becomes
min p1 x1 + p2 x2 subject to U (x1 , x2 ) ≥ Ū

x1 ,x2

Again, to solve this problem in Matlab, we must ﬁrst specify an objective function
function cost = budget_line(x,prices,lambda,Ubar)
x1=x(1);
x2=x(2);
p1=prices(1);
p2=prices(2);
cost = p1*x1+p2*x2;

and, since this problem has a nonlinear constraint, we must specify a nlcon function,
function [C, Ceq] = compensated_utility(x,prices,lambda,Ubar)

96

x1=x(1);
x2=x(2);
u=x1^(lambda)*x2^(1-lambda);
con=u-uBar; %Note this is a >= constraint
C=-con; %This turns it into a <= constraint
Ceq = []; %No equality constraints

Note: The constraint function and the optimization must take the same optional arguments in the
same order, even if they do not need them. target This problem can be solved in Matlab using
>> options = optimset(’fmincon’);
>> options = optimset(options,’Display’,’iter’);
>> prices = [1 1]; %You can change this set of parameters
>> lambda = 1/3; %You can change this parameter
>> A = [-1 0; 0 -1] %Note, we still need x1 and x2>=0
A =
-1
0
0
-1
>> b=[0; 0]
b =
0
0
>> Ubar = 1;
>> x0 = [1.5;1.5]; %Start with all constraints satisfied, since -1.5+1<0 (-u+ubar).
>> [x,fval,exitflag]=fmincon(’budget_line’,x0,A,b,[],[],[],[],’compensated_utility’,...
options,prices,lambda,Ubar)
max
Directional
First-order
Iter F-count
f(x)
constraint
Step-size
derivative
optimality Procedure
0
3
3
-0.5
1
6
1.9
0.01078
1
-1.1
0.629
2
9
1.86428
0.01358
1
-0.0357
0.0871
3
12
1.88984
2.182e-005
1
0.0256
0.00186
4
15
1.88988
4.278e-007
1
3.95e-005
0.000151 Hessian modified
5
18
1.88988
3.386e-009
1
7.96e-007
1.06e-007 Hessian modified
Optimization terminated: first-order optimality measure less
than options.TolFun and maximum constraint violation is less
than options.TolCon.
Active inequalities (to within options.TolCon = 1e-006):
lower
upper
ineqlin
ineqnonlin
1
x =
0.6300
1.2599
fval =
1.8899
exitflag =
1

These two examples are relatively simple problems where we can analytically check the answers.
Unfortunately, for many problems we cannot be sure that Matlab has produces the global optimum
(for instance, if there are local optima). In these cases, the standard practice is to try many diﬀerent
97

starting values and use the lowest fval. If things are working well, many of the starting values
should produce parameter estimates near the others with similar fvals.
Note: Many aspects of constrained optimization (and optimization in general) are more black magic
than science. Worse, they are problem class speciﬁc so general rules are hard to derive. The only
way to become proﬁcient at minimizing function is to just do it.

16.5

optimset

optimset sets optimization options and has two distinct forms. The initial call to optimzet should
always be of the form options = optimset(’fmintype’) which will return the default options for
that type. Once you have the initial options structure, individual options can be changes by calling
options = optimset(options,’option1 ’,option value1 ,’option2 ’,option value2 ,. . .)
For example, to set options for fmincon,
>> options = optimset(’fmincon’);
>> options = optimset(options,’MaxFunEvals’,1000,’MaxIter’,1000);
>> options = optimset(options,’TolFun’,1e-3);

For help on the available options or their speciﬁc meaning, see doc optimset.

16.6

Other Optimization Routines

Matlab’s Optimization toolbox contains a number of other optimization algorithms:
fseminf Multidimensional constrained minimization, semi-inﬁnite constraints
fgoalattain Multidimensional goal attainment optimization
fminimax Multidimensional minimax optimization
lsqlin Linear least squares with linear constraints
lsqnonneg Linear least squares with nonnegativity constraints
lsqcurvefit Nonlinear curve ﬁtting via least squares (with bounds)
lsqnonlin Nonlinear least squares with upper and lower bounds
bintprog Binary integer (linear) programming
linprog Linear programming
quadprog Quadratic programming

98

Chapter 17

Dates
Keeping track of dates is crucial when working with time-series data. Matlab stores dates as days
since January 1, 0000 known as Matlab serial dates. For example, January 1, 0000 is 1 in Matlab
date format while January 1, 2000 is 730,486. Matlab serial dates store hours as fractional days, so
12:00 January 1, 2000 is 730,486.5. The standard method to get dates into Matlab is to use Excel
to produce Excel dates and to add a constant to map Excel dates (which are based on January 1,
1900) to Matlab dates. However, this isn’t always possible, and Matlab provides a number of useful
functions to manipulating date data.

17.1

datenum

datenum converts either string dates (’01JAN2000’) or numeric dates ([2000 01 01]) into matlab serial dates. To call the function with string dates, use either datenum(string date) or
datenum(string date,f ormat) where format is composed of blocks from

99

yyyy Four digit year.
yy Two digit year, risky since it can assume the wrong century.
mmmm Full name of month (e.g. January)
mmm First three letters of month (e.g. JAN)
mm Numeric month of year
m Capitalized ﬁrst letter of month
dddd Full name of weekday
ddd First three letters of weekday
dd Numeric day of month
d Capitalized ﬁrst letter of weekday
HH Hour, should be 24 hour format and padded with 0 if single digit
MM Minutes, must be padded with extra 0 if single digit
SS Seconds, must be padded with extra 0 if single digit
Matlab will automatically recognize more reasonable string date formats. However, the format
strings above can be used to handle non standard cases. They are particularly useful if the arguments
appear in a strange order, such as yyyyddmm (e.g. 20000101), or if the dates are delimited using
nonstandard characters, such as a ; or , (e.g. 2000;01;01).
A few examples
>> datenum(’01JAN2000’)
ans =
730486
>> datenum(’01JAN2000’,’ddmmmyyyy’)
ans =
730486
>> datenum(’01;JAN;2000’,’dd;mmm;yyyy’)
ans =
730486
>> datenum(’01012000’,’ddmmyyyy’)
ans =
730486

datenum also works on string arrays. For example
>> strdates=strvcat(’01JAN2000’,’02JAN2000’,’03JAN2000’)
strdates =
01JAN2000 02JAN2000 03JAN2000
>> datenum(strdates)
ans =
730486
730487
730488

datenum can also be used to convert numeric dates, such as [2000 01 01] to Matlab serial date
format. For example,

100

>> datenum([2000 01 01])
ans =
730486
>> years=[2000;2000;2000];
>> months=[01;01;01];
>> days=[01;02;03];
>> [years months days]
ans =
2000
1
2000
1
2000
1
>> datenum(years,months,days)
ans =
730486
730487
730488

1
2
3

datenum can also be used to translate hours, minutes and seconds to fractional days, it should
be easy to write your own code to handle this.

17.2

datestr

datestr is the inverse of datenum. It produces a human readable string of a Matlab serial date.
By default, it will return string dates of the form ’dd-mmm-yyyy’. However, if knows a number
of standard formats such as ’mm/dd/yy’ or ’mmm.dd,yyyy’. To produce one of the nonstandard
date formats, use datestr(serial date, #) where # corresponds to one of the format strings (see
help datestr for a list). datestr can also produce strings with arbitrary formats using the syntax
detailed above (e.g. ’dd;mm;yyyy’ to produce a date string with ; delimiters) A few examples:
>> serial_date=datenum(’01JAN2000’)
serial_date =
730486
>> datestr(serial_date)
ans =
01-Jan-2000
>> datestr(serial_date,0)
ans =
01-Jan-2000 00:00:00
>> datestr(serial_date,’mmm;dd;yyyy’)
ans =
Jan;01;2000

Like datenum, datestr can take vector input and return vector output.
>> serial_date=datenum(strvcat(’01JAN2000’,’02JAN2000’,’03JAN2000’))
serial_date =
730486
730487
730488

101

>> datestr(serial_date)
ans =
01-Jan-2000
02-Jan-2000
03-Jan-2000

17.3

datevec

datevec converts Matlab serial dates into human parsable numeric formats. Speciﬁcally, given a
Matlab serial date, datevec will produce a 1 ×6 vector of the form [Year Month Day Hour Minute
Second]. For example,
>> serial_date=datenum(strvcat(’01JAN2000’,’02JAN2000’,’03JAN2000’))
serial_date =
730486
730487
730488
>> datevec(serial_date)
ans =
2000
1
1
0
0
2000
1
2
0
0
2000
1
3
0
0

0
0
0

which correspond to 12:00 midnight on the January 1-3, 2000.

17.4

now and clock

now returns the a Matlab serial date representation of the computer clock. Clock returns a 1 × 6
vector (same format as datevec) of the computer clock. datevec(now) produces the same output
as clock.

17.5

datetick

datetick is not a function for explicitly working with dates. datetick converts an axis of a plot
expressed in Matlab serial dates to text dates. For example,
>> dates = datenum(’01Jan2000’):datenum(’31Dec2000’);
>> rw
= cumsum(randn(size(dates)));;
>> subplot(2,1,1);
>> plot(dates, rw);
>> subplot(2,2,1);
>> plot(dates, rw);
>> datetick(’x’)

102

10
5
0
−5
−10
−15
−20
7.3045

7.305

7.3055

7.306

7.3065

7.307

7.3075

7.308

7.3085

7.309
5

x 10

10
5
0
−5
−10
−15
−20
Q1−00

Q2−00

Q3−00

Q4−00

Q1−01

Figure 17.1: Example of datetick. datetick converts matlab serial dates into text strings. Unfortunately, it typically changes the location of points and makes fairly bad choices. The solution is to
use datetick(’x’,’keepticks’,’keeplimits’).

produces the two plots in ﬁgure 17.1. The top plot contains matlab serial dates along the x-axis while
the bottom contains sting dates. datetick also understands both standard formatting commands
(see datestr) and custom formatting commands (see datenum). This function has an unfortunate
tendency to produce few x-labels. The solution is to ﬁrst choose your axis label points (in serial
dates) and than use datetick(’x’,’keepticks’,’keeplimits’) as illustrated in ﬁgure 17.2.
>> h=plot(dates, rw);
>> axis tight
>> serial_dates=datenum(strvcat(’01/01/2000’,’01/02/2000’,’01/03/2000’,’01/04/2000’,...
’01/05/2000’,’01/06/2000’,’01/07/2000’,’01/08/2000’,...
’01/09/2000’,’01/10/2000’,’01/11/2000’,’01/12/2000’),...
’dd/mm/yyyy’);
>> parent=get(h,’Parent’);

103

Demo plot of datetick with keeplimits and keepticks

5

Level

0

−5

−10

−15

01/01

01/02

01/03

01/04

01/05

01/06

01/07
Date

01/08

01/09

01/10

01/11

01/12

Figure 17.2: datetick with keepticks and keeplimits. These two arguments ensure datetick
behaves sanely. To use them, set up your ﬁgure as you with it to look (but with serial dates) and
then call datetick(’x’,’keepticks’,’keeplimits’).

>> set(parent,’XTick’,serial_dates);
>> datetick(’x’,’dd/mm’,’keeplimits’,’keeplimits’);
>> xlabel(’Date’)
>> ylabel(’Level’)
>> title(’Demo plot of datetick with keeplimits and keepticks’)

104

Chapter 18

String Manipulation
While string manipulation is not Matlab string suit, it does provide a fairly complete set of tools for
working with strings. Strings in Matlab are simple matrices of character data. Simple strings can
be input from the command line
str = ’Econometrics is my favorite subject.’;
Since character data are matrices, they behave in standard way to many commands (str(1:10) for
example). However, using commands designed for numerical data is tedious and Matlab’s special
purpose string functions can assist.
The primary use of string functions in Matlab is for parsing data. In chapter 3, an example
of parsing a poorly formatted ﬁle was provided. It uses a number of matlab’s string manipulation
functions to manipulate and parse the text read-in from ﬁle.

18.1

char

char changes integer numerical values between 1 and 255 into their ASCII equivalent characters.
Other values produce a nonsense result.
>> char(65:100)
ans =
ABCDEFGHIJKLMNOPQRSTUVWXYZ[\]^_‘abcd
>> char([1.32 pi 256])
ans =


18.2

double

double changes character strings into their numerical values.

105

>> double(’Matlab’)
ans =
77
97
116
108

18.3

97

98

strvcat

strvcat vertically concatenates two strings. In normal math mode, to matrices x and y can be
vertically concatenated by [x;y]. However, strings often have diﬀerent widths which makes concatenation of the diﬃcult. strvcat make it easy.
>> strvcat(’apple’,’banana’,’cherry’)
ans =
apple
banana
cherry
>> strvcat(’apple’,’banana’,’cherry’)
ans =
apple banana cherry
>> x=strvcat(’alpha’,’beta’);
>> y=strvcat(’delta’,’gamma’);
>> strvcat(x,y)
ans =
alpha
beta
delta
gamma

18.4

strcat

strcat horizontally concatenates strings. z=strcat(x,y) is the same as z=[x y] when x and y
have the same number of rows. If one has a single row, strcat concatenates it to every row of the
other vector.
>> strcat(strvcat(’a’,’b’),strvcat(’c’,’d’))
ans =
ac
bd
>> strcat(strvcat(’a’,’b’),’c’)
ans =
ac
bc

18.5

strfind

strfind returns all beginnings of any block of text in another string. It is useful in ﬁnding delimiting
characters in a block of text to assist in manually parsing. For example, consider a single line from
106

WRDS TAQ output
>> str = ’IBM,02JAN2001,9:30:07,84.5’;
>> strfind(str,’,’)
ans =
4
14
22

strfind returns all of the location of ’,’. If you search for more than one character, strfind can
produce overlapping blocks.
>> str = ’ababababa’
str =
ababababa
>> strfind(str,’aba’)
ans =
1
3
5

18.6

7

strcmp and strcmpi

strcmp compares two strings and returns (logical) 1 if they are the same. It is case sensitive. strcmpi
does the same but is not case sensitive.
>> strcmp(’a’,’a’)
ans =
1
>> strcmp(’a’,’A’)
ans =
0
>> strcmpi(’a’,’A’)
ans =
1

18.7

strcmpi and strcnmpi

strcmp compares the ﬁrst n characters of two strings and returns (logical) 1 if they are the same. It
is case sensitive. strncmpi does the same but is not case sensitive.
>> strncmp(’apple’,’apple1’,5)
ans =
1
>> strncmp(’apple’,’apple1’,6)
ans =
0
>> strncmp(’apple’,’Apple1’,5)
ans =
0
>> strncmpi(’apple’,’Apple1’,5)
ans =
1

107

18.8

strmatch

strmatch compares rows of a character matrix with a string and returns the index of all rows that
begin with the string. To match only the entire row, use the optional command ’exact’
>> str = strvcat(’alpha’,’beta’,’alphabeta’);
>> strmatch(’alpha’,str)
ans =
1
3
>> strmatch(’alpha’,str,’exact’)
ans =
1

18.9

regexp and regexpi

regexp is similar to strﬁnd but takes standard regular expression syntax commands to ﬁnd matches.
It is case sensitive. regexpi does the same but is not case sensitive. For examples of regexp, see
doc regexp.

18.10

str2num

str2num converts string values into numerical varies. The input can be either vector or matrix
valued.
>> str2num(strvcat(’1’,’2’,’3’))
ans =
1
2
3
>> str2num([’1 2 3’;’4 5 6’])
ans =
1
2
3
4
5
6

18.11

num2str

num2str converts numerical values into strings. The input can be either vector or matrix valued.
>> num2str([1;2;3])
ans =
1 2 3
>> num2str([1 2 3;4 5 6])
ans =
1 2 3
4 5 6

108

18.12

Exercises

1. Load the ﬁle hardtoparsetext.mat and inspect the variable string data. The data in this ﬁle are
; delimited and contain stock name, date of observation, shares out standing, and price. Write a
program that will loop over the rows and parse the data into four variables: ticker,date, shares
and price.
Note: Ticker should be a string, date should be a matlab serial data, and shares outstanding
and price should be numerical. For values of ’N/A’, use NaN. For help converting the dates to serial
dates, see chapter 17.

109

Chapter 19

File System and Navigation
Matlab uses standard DOS ﬁle system commands to change working directories. For instance, to
change directory, type
cd c:\MyDirectory
Other standard DOS ﬁle navigation commands, such as dir and mkdir are also available from within
Matlab.
Alternatively, the current directory can be changed by clicking the button with . . . next to the
Current Directory box at the top of the command window (see ﬁgure 1.1).

19.1

The Matlab path

While this section sounds like a Buddhist rite of passage, the path is actually a very important
variable in the Matlab world. The path tells Matlab where to look for ﬁles you may want call. All
of the toolbox directories are automatically on your path, but you may need to add new directories
if you have your own functions or wish to use a custom toolbox.
To see the current path, enter path in the command window. Alternatively, there is a GUI path
browser available under File>Set Path... . The path is sorted from most important directory to
least, with the present working directory (what pwd returns in the command window) silently atop
the list. The path controls which ﬁles Matlab will use when you enter a function or batch ﬁle name.
Suppose you accidentally create you own ﬁle mean. If you enter mean in the command window,
Matlab will ﬁnd all occurrences of mean on it’s path and rank them based on the order of the path.
It will then execute the highest ranking one. Naturally, you shouldn’t use existing function names.
However, mistakes do happen and if you are worried that you are calling the wrong function, which
f unction -all will show you all the ﬁles with that name (function, m-ﬁles and mat ﬁles), returning
them in the order they appear on the path.
110

Using either File>Set Path... or addpath, new directories can be appended to the path. The
GUI tool provide additional functionality as it can be used to re-rank directories on the path. To
save any changes you have made changes, use the command savepath or click on Save Path in the
Path GUI.

19.2

Exercises

1. Use the command window to create a new directory, chapter 13 (mkdir).
2. Change into this directory using cd.
3. Create a new ﬁle names tobedeleted.m using the editor in this new directory (It can be empty).
4. Get the directory listing using dir.
5. Add this directory to your path using wither addpath or the Path GUI. Save the changes using
wither savepath or the Path GUI.
6. Delete the newly created m-ﬁle, and then delete this directory from the command line.
7. Remove this folder from your path using either rmpath or the Path GUI.

111

Chapter 20

Quick Function Reference
This is a brief summary of function you may ﬁnd useful. It only scratches the surface of that Matlab
has to oﬀer. There are about 100 functions listed here; Matlab and the Statistics Toolbox combine
to produce at least 1400.

20.1

General Math

20.1.1

abs

Returns the absolute value of the elements of a vector or matrix. If used on a complex data, returns
the complex modulus.

20.1.2

diff

Returns the diﬀerence between two adjacent elements of a vector. The if the original vector has
length T , vector returned has length T − 1. If used on a matrix, returns a matrix of diﬀerences of
each column. The matrix returned has one less row than the original matrix.

20.1.3

exp

Returns the exponential function (ex ) of the elements of a vector or matrix.

20.1.4

log

Returns the natural logarithm of the elements of a vector or matrix. Returns complex values for
negative elements of the vector or matrix.

112

20.1.5

log10

Returns the logarithm base 10 of the elements of a vector or matrix. Returns complex values for
negative elements of the vector or matrix.

20.1.6

max

Returns the maximum of a vector. If used on a matrix, returns the maximum of each column.

20.1.7

mean

Returns the arithmetic mean of a vector. If used on a matrix, returns the mean of each column.

20.1.8

min

Returns the minimum of a vector. If used on a matrix, returns the minimum of each column.

20.1.9

mod

Returns the remainder of division of the elements of a vector or matrix.

20.1.10

roots

Returns the roots of a polynomial.

20.1.11

sign

Returns the sign of the elements of a vector or matrix. The sign is deﬁned as x/|x| and 0 if x = 0.

20.1.12

sum

Returns the sum of the elements of a vector. If used on a matrix, produces the sum of each column.

20.2

Rounding

20.2.1

ceil

Returns the next larger integer. Output is same size as input and ceil operates element-by-element.

20.2.2

floor

Returns the next smaller integer. Output is same size as input and floor operates element-byelement.
113

20.2.3

round

Rounds to the nearest integer. Output is same size as input and round operates element-by-element.

20.3

Statistics

20.3.1

corrcoef

Computes the correlation of a matrix. If a matrix x if N by M , returns the M by M correlation
treating the columns of x as separate random variables.

20.3.2

cov

Computes the covariance of a matrix. If a matrix x if N by M , returns the M by M covariance
treating the columns of x as separate random variables. If used on a vector, produces the same
output as var.

20.3.3

kurtosis

Computes the kurtosis of a vector. If used on a matrix, the kurtosis of each column is returned.

20.3.4

median

Returns the median of a vector. If used on a matrix, returns the median of each column.

20.3.5

quantile

Computes the quantiles of a vector. If used on a matrix, the quantiles of each column is returned.

20.3.6

skewness

Computes the skewness of a vector. If used on a matrix, the skewness of each column is returned.

20.3.7

std

Computes the standard deviation of a vector. If used on a matrix, the standard deviation of each
column is returned.

20.3.8

var

Computes the variance of a vector. If used on a matrix, the variance of each column is returned.

114

20.3.9

DIST pdf

Returns the probability density function values for a given DIST , where DIST takes one of many
forms such as t (tpdf), norm (normpdf), or gam (gampdf). Precise inputs vary by distribution.

20.3.10

DIST cdf

Returns the cumulative distribution function values for a given DIST , where DIST takes one of
many forms such as t (tcdf), norm (normcdf), or gam (gamcdf). Precise inputs vary by distribution.

20.3.11

DIST inv

Returns the inverse cumulative distribution value for a given DIST , where DIST takes one of many
forms such as t (tinv), norm (norminv), or gam (gaminv). Precise inputs vary by distribution.

20.3.12

DIST rnd

Produces pseudo-random numbers for a given DIST , where DIST takes one of many forms such as
t (trnd), norm (normrnd), or gam (gamrnd). Precise inputs vary by distribution.
Note: Most DIST function are available for the following distributions: Beta, Binomial, Chisquare,
Exponential, Extreme Value, F, Gamma, Generalized Extreme Value, Generalized Pareto, Geometric, Hypergeometric, Lognormal, Negative Binomial, Noncentral F, Noncentral t, Noncentral
Chi-square, Normal, Poisson, Rayleigh, T, Uniform, Discrete, Uniform, Weibull,

20.4

Random Numbers

20.4.1

rand

Uniform pseudo-random number generator.

20.4.2

randn

Standard normal pseudo-random number generator.

20.4.3

random

Generic psuedo-random number generator. Can generate random numbers for the following distributions:
Beta, Binomial, Chisquare, Exponential, Extreme Value, F, Gamma, Generalized Extreme Value,
Generalized Pareto, Geometric, Hypergeometric, Lognormal, Negative Binomial, Noncentral F,

115

Noncentral t, Noncentral Chi-square, Normal, Poisson, Rayleigh, T, Uniform, Discrete, Uniform,
Weibull,

20.5

Logical

20.5.1

all

Returns logical true (1) if all elements of a vector are logical true. If used on a matrix, returns logical
true if all elements of each column are logical true.

20.5.2

any

Returns logical true (1) if any elements of a vector are logical true. If used on a matrix, returns
logical true if any elements of each column are logical true.

20.5.3

find

Returns the indices of the elements of a vector or matrix which satisfy a logical condition.

20.6

Special Values

20.6.1

ans

ans is a special variable that contains the value of the last unassigned operation.

20.6.2

eps

eps is the numerical precision of Matlab. Numbers diﬀering by more the eps are the same to Matlab.

20.6.3

Inf

Inf represents inﬁnity in Matlab.

20.6.4

NaN

NaN represents not-a-number in Matlab. It occurs as a results of performing an operation which
produces in indeﬁnite result, such as Inf/Inf.

116

20.7

Special Matrices

20.7.1

eye

z=eye(N ) returns a N by N identity matrix.

20.7.2

linspace

z=linspace(L,U ,N ) returns a 1 by N vector of points uniformly spaced between L and U . For
example,

20.7.3

logspace

z=linspace(L,U ,N ) returns a 1 by N vector of points logarithmically spaced between 10L and 10U . For
example,

20.7.4

ones

z=ones(N ,M ) returns a N by M matrix of ones.

20.7.5

zeros

z=zeros(N ,M ) returns a N by M matrix of zeros.

20.7.6

toeplitz

z=toeplitz(x) returns a Toeplitz matrix constructed from a vector x. For example
>> z = toeplitz([3 2 1]);
>> z
z =
3 2 1
2 3 2
1 2 3

20.8

Matrix Functions

20.8.1

chol

Computes the Cholesky factor of a positive deﬁnite matrix.

20.8.2

det

Computes the determinant of a square matrix.

117

20.8.3

diag

Returns the elements along the diagonal of a square matrix. If the input to diag is a vector, returns
a matrix with that diagonal.

20.8.4

eig

Returns the eigenvalues and eigenvectors of a square matrix.

20.8.5

inv

Returns the inverse of a square matrix.

20.8.6

kron

Kronecker product of two matrices.

20.8.7

trace

Returns the trace of a matrix (sum(diag(x))).

20.8.8

tril

Returns a lower triangular version of the input matrix.

20.8.9

triu

Returns a upper triangular version of the input matrix.

20.9

Matrix Manipulation

20.9.1

cat

Concatenates two matrices along some dimension. If x and y are conformable matrices, cat(1,x,y)
is the same as [x; y] and cat(2,x,y) is the same as [x y].

20.9.2

length

Length of the longest dimension of a matrix. In the 2D case, is equivalent to max(size(x,1),
size(x,2)).

118

20.9.3

numel

Returns the number of elements in a matrix. If the matrix is 2D with dimensions N and M ,
numel=N M .

20.9.4

repmat

Replicates a matrix according to the dimensions provided.

20.9.5

reshape

Reshapes a matrix to have a diﬀerent size. The product of the dimensions must be the same before
and after (the number of elements cannot change).

20.9.6

size

Returns the dimension of a matrix. Dimension 1 is the number of rows and dimension 2 is the
number of columns.

20.10

Set Functions

20.10.1

intersect

Returns the intersection of two vectors. Can be used with optional ’rows’ argument and same-sized
matrices to produce an intersection of the rows of the two matrices.

20.10.2

setdiff

Returns the diﬀerence between the elements of two vectors. Can be used with optional ’rows’
argument and same-sized matrices to produce a matrix containing diﬀerence of the rows of the two
matrices.

20.10.3

union

Returns the union of two vectors. Can be used with optional ’rows’ argument and same-sized
matrices to produce an union of the rows of the two matrices.

20.10.4

unique

Returns the unique elements of a vector. Can be used with optional ’rows’ argument and a matrix
to produce the unique rows of the matrix.

119

20.10.5

sort

Produces a sorted vector from smallest to highest. If used on a matrix, operates on each columns.

20.10.6

sortrows

Sorts the rows of a matrix using lexicographic ordering, similar to alphabetizing words.

20.11

Flow Control

20.11.1

case

Command which can be evaluated to logical true or false in a switch ...
ﬂow control block.

20.11.2

case ...

otherwise

else

Command that is the default in if ... elseif ... else ﬂow control blocks. If none of the if
or elseif statement are evaluated to logical true, else path is followed.

20.11.3

elseif

Command that is used to continue a if ... elseif ... else ﬂow control block. Should be
immediately followed by a statement that can be evaluated to logical true or false.

20.11.4

end

Command indicating the end of a ﬂow control block. Both if ... elseif ...
... case ... otherwise must be terminated with an end. Also ends loops.

20.11.5

else and switch

if

Command that is used to begin a if ... elseif ... else ﬂow control block. Should be immediately followed by a statement that can be evaluated to logical true or false.

20.11.6

switch

Command signalling the beginning of a switch ... case ...
Switch should be followed by a variable contained in the case.

120

otherwise ﬂow control block.

20.12

Looping

20.12.1

continue

Command that exits the current loop and continues the program at the next (outside of loop) line.

20.12.2

end

All loop blocks in matlab must be terminated by an end command. Also ends ﬂow control blocks.

20.12.3

for

One of two types of loops available in Matlab. For loops loop over a predeﬁned vector unless
prematurely ended by a continue command.

20.12.4

while

One of two types of loops available in Matlab. While loops continue until some logical condition is
evaluated to logical false (0) unless prematurely ended by a continue command.

20.13

Optimization

20.13.1

fmincon

Constrained function minimization using a gradient based search. Constraints can be linear or
non-linear and equality or non-equality.

20.13.2

fminbnd

Function minimization with bounds. Find the minimum of a function that exists between L and U .

20.13.3

fminsearch

Function minimization using a simplex (derivative-free) search.

20.13.4

fminunc

Function minimization using a gradient based search.

20.13.5

optimget

Gets options structure for optimization.

121

20.13.6

optimset

Sets options structure for optimization.

20.14

Graphics

20.14.1

axis

Sets or gets the current axis limits of the active ﬁgure. Can also be used to tighten limits using the
command axis tight.

20.14.2

bar

Produces a bar plot of a vector or matrix of data.

20.14.3

bar3

Produces a 3D bar plot of a vector or matrix of data.

20.14.4

contour

Produces a contour plot of the levels of z data against vectors of x and y data.

20.14.5

errorbar

Produces a plot of x data against y data with error bars (conﬁdence sets) around each point.

20.14.6

figure

Opens a new ﬁgure window. When used with a number, for example figure1 opens a window with
label Figure 1. If a windows with label Figure 1 is already open, sets that ﬁgure as the active ﬁgure.

20.14.7

hist

Produces a histogram of data. Can also be used to compute bin centers and height.

20.14.8

legend

Produces a legend of elements of a plot.

20.14.9

mesh

Produces a 3D mesh plot of a matrix of z data against vectors of x and y data.
122

20.14.10

plot

Plots x data against y data.

20.14.11

plot3

Plots z data against x and y data in a 3D setting.

20.14.12

scatter

Produces a scatter plot of x data against y data.

20.14.13

subplot

Command that allows for multiple plots to be graphed on the same ﬁgure. Used in conjunction with
other plotting commands, such as subplot(2,1,1); plot(x,y); subplot(2,1,2); plot(y,x);

20.14.14

surf

Produces a 3D surface plot of a matrix of z data against vectors of x and y data.

20.14.15

title

Produces a text title at the top od a ﬁgure.

20.14.16

xlabel

Produces a text label on the x-axis of a ﬁgure.

20.14.17

ylabel

Produces a text label on the y-axis of a ﬁgure.

20.14.18

zlabel

Produces a text label on the z-axis of a ﬁgure.

20.15

Date Functions

20.15.1

date

Returns string with current date.

123

20.15.2

datenum

Converts string dates, such as 1-Jan-1900, to Matlab serial (numeric) dates.

20.15.3

datestr

Converts serial dates to string dates.

20.15.4

datetick

Converts axis labels in serial dates to string labels in plots.

20.15.5

datevec

Parses date numbers and date strings and returns date vectors of the form [YEAR MONTH DATE HOUR
MIN SEC].

20.16

File System

20.16.1

cd

Change directory. When used with a directory, changes the working directory to that directory.
When called as cd .., changes the working directory to its parent. If the desired directory has a
space, you should use the function version cd(’c:\dir with space\dir2\dir3’).

20.16.2

delete

Deletes a ﬁle from the present working directory. Warning: This command is dangerous; any deleted
ﬁle is permanently gone (i.e. not in the Recycle Bin).

20.16.3

dir

Returns the contents of the current working directory.

20.16.4

mkdir

Creates a new child directory in the present working directory.

20.16.5

pwd

Returns the path of the present working directory.

124

20.16.6

rmdir

Removes a child directory in the present working directory. Child directory must be empty.

20.17

Matlab Specific

20.17.1

clc

Clears the command window.

20.17.2

clear

Clears variables from memory. clear and clear all remove all variables from memory, while clear
var1 var2 ... removes only those variables listed.

20.17.3

clf

Clears the contents of a ﬁgure window.

20.17.4

close

Closes ﬁgure windows. Can be used to close all ﬁgure windows by calling close all.

20.17.5

format

Changes how numbers are represented in the command windows. format long shows all decimal
places while format short only shows up to 5. format short is the default.

20.17.6

help

Displays inline help for calling a function. Also can be used to list the function in a toolbox (help
toolbox) or to list toolboxes (help).

20.17.7

helpbrowser

Opens the integrated help system for matlab at the last viewed page.

20.17.8

helpdesk

Opens the integrated help system for matlab at the home page.

125

20.17.9

realmax

Returns the largest number Matlab is capable of represented. Larger numbers are Inf.

20.17.10

realmin

Returns the smallest positive number Matlab is capable of representing. Numbers closer to 0 are 0.

20.17.11

which

When used in combination with a function name, returns full path to function. Useful if you may
have multiple functions with same name.

20.17.12

whos

Returns a list of all variables in memory along with a description of type and information on size
and memory requirements.

20.18

Input/Output

20.18.1

csvread

Reads variables in .csv ﬁles into Matlab. Requires all data be numeric.

20.18.2

csvwrite

Saves variables from Matlab to a .csv ﬁle.

20.18.3

load

Generally used to load the contents of a Matlab data ﬁle (.mat) into the current workspace. Can
also be used to load simple text ﬁles.

20.18.4

save

Generally used to save variables to a Matlab data ﬁle (.mat). Can also be used to save tab delimited
text ﬁles.

20.18.5

xlsfinfo

Returns information about an .xls ﬁle, such as sheet names.

126

20.18.6

xlsread

Reads variables in .xls ﬁles into Matlab. All data should generally be numeric, although it does
contain methods which allow for text to be read.

20.18.7

xlswrite

Saves variables from Matlab to an .xls ﬁle.

127

Index
*cdf, 89
*inv, 89
*pdf, 89
*rnd, 89
..., 12
;, 12
%, 12
edit, 10
all, 52
AND, 51
any, 52
axis, 122
bar, 122
bar3, 122
break, 64
case, 57, 120
cat, 118
cd, 124
cdf, 115
ceil, 113
char, 105
chol, 117
clc, 125
clear, 125
clf, 125
clock, 102
close, 125
Comments, 12

continue, 64, 121
contour, 76, 122
corrcoef, 114
cov, 114
csvread, 126
csvwrite, 126
date, 123
datenum, 99, 124
datestr, 101, 124
datetick, 102, 124
datevec, 102, 124
delete, 124
det, 117
diag, 118
dir, 124
disp, 87
double, 105
eig, 118
else, 56, 120
elseif, 56, 120
end, 120, 121
errorbar, 122
eye, 42
ﬁgure, 122
ﬂoor, 113
fminbnd, 94, 121
fmincon, 94, 121
fminsearch, 93, 121

128

fminunc, 121
for, 60, 121
format, 125
help, 125
helpbrowser, 125
helpdesk, 125
hist, 122
if, 56, 120
intersect, 119
inv, 115, 118
kron, 118
kurtosis, 114
legend, 67, 122
length, 32, 118
load, 126
logical, 51
max, 34
mesh, 75
min, 33
mkdir, 124
NOT, 51
now, 102
num2str, 108
numel, 119
ones, 42
optimget, 121
optimset, 98, 122
OR, 51
otherwise, 57
pdf, 115
plot, 68, 123
plot3, 69, 123

prctile, 89
pwd, 124
quantile, 89, 114
rand, 115
randn, 115
random, 115
realmax, 126
realmin, 126
regexp, 108
regexpi, 108
regress, 89
repmat, 119
reshape, 119
rmdir, 125
rnd, 115
round, 114
save, 126
scatter, 71, 123
setdiﬀ, 119
size, 32, 119
skewness, 114
sort, 34, 120
sortrows, 120
sqrt, 35
std, 114
str2num, 108
strcat, 106
strcmp, 107
strcmpi, 107
strﬁnd, 106
strmatch, 108
strncmp, 107
strncmpi, 107
strvcat, 106
subplot, 77, 123
129

sum, 33
surf, 72, 122, 123
switch, 57, 120
title, 67, 123
trace, 118
tril, 118
triu, 118
union, 119
unique, 119
var, 114
which, 10, 126
while, 63, 121
whos, 126
xlabel, 67, 123
xlsﬁnfo, 126
xlsﬂinfo, 22
xlsread, 21, 127
xlswrite, 22, 127
ylabel, 67, 123
zeros, 42
zlabel, 67, 123

130


