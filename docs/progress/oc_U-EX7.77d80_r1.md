## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_77d80.h
- src/client/features/render/native/helpers/sub_77d80.cpp
- docs/functions/77d80.md

## LIFTCHECK
GATE FAIL 0x77D80: liftcheck failed for 0x77D80
  - source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub

## UNRESOLVED CALL
0xEEC6EB0 (sub_eec6eb0) at 0x77F49 and 0x77F95 - key comparison function, not in lift set or boundary table
0xEEC5850 (sub_eec5850) at 0x78057 - error handler, not in lift set or boundary table

## CLOSES? NO Unresolved callees sub_eec6eb0 and sub_eec5850 not in lift set or boundary table; liftcheck flags calls to them as stub/unresolved