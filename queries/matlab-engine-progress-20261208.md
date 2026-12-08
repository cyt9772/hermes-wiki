# MATLAB Engine Development Status — 2026-12-08

## Completed Today

### Table Family (11 functions) — NEW
- table, array2table, cell2table, struct2table, table2array, table2cell, table2struct
- height, width, readtable, writetable
- Key design: `Table(Struct)` subclass with `_var_` prefix keys
- `__contains__`/`__getitem__` overrides map bare names → `_var_<name>`
- `VariableNames` name-value parsing normalizes char arrays via `as_str`
- Positional args extract variable names from interpreter scope

### Time Family (15 functions)
- datenum, datestr, datevec, weekday, eomday, today, now, clock, etime, addtodate, juliandate, datetime, duration, timezones, categorical
- Key fix: `serial = toordinal + 366` (MATLAB serial date epoch)
- Key fix: `weekday = isoweekday() % 7 + 1` (MATLAB Sunday=1)
- Key fix: `_ymdhms_tuple_to_serial` now includes time fraction
- Key fix: `_serial_to_datetime` uses `int(serial)` not `round(serial)` to avoid off-by-one

### Array Family (9 functions)
- blkdiag, bsxfun, mat2cell, repelem, squeeze, sub2ind, ind2sub, ipermute, shiftdim
- cumsum duplicate registration fixed (deleted second definition)
- mat2cell multi-dim split fixed using `_split_arg`

### Data Type Family (24 functions)
- String functions: split, join, contains, startswith, endswith, matches, replace, extract, findall
- Discriminator functions: istable, iscategorical, isdatetime, isduration, isvalid, ismissing
- Missing value functions: missing, ismissing, fillna, rmmissing, pattern
- Type functions: cast, typecast, class, isa, bitnot
- sscanf placeholder

### Array Stage 2 (2 functions)
- resize, combinations

### Round 18 fixes (2026-12-08)
- Root cause of `'list'/'str'/'float' object has no attribute 'size'`: display layer (`short_repr`/`value_lines`) not guarding raw python str/list values stored in cells/Tables
  - `short_repr`: added str guard
  - `value_lines`: skip `_varnames`/`_rownames` internal keys for Table display
  - `_cellstr1`: fixed 3-D shape bug (now returns (1,n) cell)
  - `_cat`: ragged char vcat now space-pads (MATLAB behavior)
  - `_cell2struct1`: accepts 3-arg form (dim)
- Removed broken duplicate `isa` registration (returned 0 always)
- Added 14 math functions: neg, pow2, cbrt, signbit, logn, acosd, asind, atan2d, acot, acoth, acsc, acsch, asec, asech
- Camel-case aliases for R2016b+ unavailable functions (informative errors)
- BUILTINS: 659

## Current State
- BUILTINS: 659
- helpdb: 20,401 entries
- test_engine.py: 376/376 checks passed
- All regression tests: exit 0
- CJK scan: clean (0 Chinese characters in engine.py/app.py)
- Stage 2 remaining: calendarduration stub (by design), keyword/construct pages (parfor, functions, etc.)

## Pending
- timetable/timeseries family (~10): timetable, timeseries, tscollection, array2timetable
- Regex/pattern family (~24): R2016b+ functions not in local ref docs
- Data type/validation family (~20): dictionary, function_handle, isenum, isobject, validateattributes
- String conversion family (~13): convertcharstostrings, cellstr, num2hex, equals
- Math/array family (~16): pagemtimes, tensorprod, freqspace, struct2cell
- Time/date family (~13): calendarduration, weeknum, x2mdate, period
- Misc family (~13): eventfilter, metaclass, parquetread/write
- Stage 2 completion: ~114 functions remaining from 206 total (after table family done)

## Known Issues
- String literal representation: char arrays `<U1` require `as_str` normalization everywhere
- `class` cell dtype handling patched in round 7; not yet exhaustively smoke-tested
- `_serial_to_ymdhms(730486.521)` exit 1 from round 4 — unresolved, may affect `datevec`

## Key Files
- /work/matweb/engine.py (7,200+ lines)
- /work/matweb/helpdb_merged.json (20,401 entries)
- /work/matlab-reimpl/stage2_*/ (extraction scripts and docs)

## Next Steps
1. Implement timetable/timeseries family (~10 functions)
2. Complete remaining data type/validation functions
3. Continue with remaining stage 2 categories

## Language Policy Compliance
- Round 8 output: Korean/English only, zero Chinese characters ✓