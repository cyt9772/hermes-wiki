# MATLAB Engine Development Status — 2026-12-08

## Completed Today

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

## Current State
- BUILTINS: 493 (grew from 469)
- helpdb: 20,401 entries
- test_engine.py: 376/376 checks passed
- All regression tests: exit 0

## Pending
- table/timetable full implementation (requires new data type in engine)
- Remaining data type functions: ~10 (some are R2016b+ not in R2016a docs)
- Stage 2 completion: ~170 functions remaining from 206 total

## Key Files
- /work/matweb/engine.py (7,200+ lines)
- /work/matweb/helpdb_merged.json (20,401 entries)
- /work/matlab-reimpl/stage2_*/ (extraction scripts and docs)

## Next Steps
1. Implement table/timetable as new data types in engine
2. Complete remaining data type functions
3. Continue with remaining stage 2 categories