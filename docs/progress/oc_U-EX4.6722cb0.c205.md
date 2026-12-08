## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c205b.cpp
- src/client/features/render/native/framebuilder/sub_6722cb0_c205b.h
- docs/functions/6722cb0.md (appended 'Chunk state (unit c205)' and 'Reversed source (complete) - unit c205')
- docs/progress/oc_U-EX4.6722cb0.c205.md

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x672a337 0x672a350`
Output:
```
LIFTCHECK OK 0x6722cb0 0x672a337..0x672a350
```
Coverage statement: all six instructions of chunk range 0x672a337..0x672a350 are cited/quoted; the sole call `0x672a34a  call qword ptr [0xF9A8C78]` is quoted verbatim; the range's first instruction `0x672a337  mov qword ptr [rsp+0x20],0` and last instruction `0x672a34a  call qword ptr [0xF9A8C78]` are quoted. Syntax check: `src/client/features/render/native/framebuilder/sub_6722cb0_c205b.cpp: OK (syntax)`.

## UNRESOLVED CALL
none (the sole call is an indirect call through data slot 0xF9A8C78: the pointer is read from native::imageBase() + 0xF9A8C78 at call time and called as a function pointer with arguments (0,0,0,0); the return value is dead. Handled per rule #69; not a blocker.)

## TOOL REQUESTS
None

CLOSES? YES