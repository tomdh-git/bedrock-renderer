## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c205.md
- src/client/features/render/native/framebuilder/sub_6722cb0_c206.cpp
- src/client/features/render/native/framebuilder/sub_6722cb0_c206.h
- docs/functions/6722cb0.md (appended chunk 206/207 'Chunk state' and 'Reversed source (complete)' sections)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x672a337 0x672a350`
Output:
```
LIFTCHECK OK 0x6722cb0 0x672a337..0x672a350
```
Coverage statement: all six instructions of the chunk range 0x672a337..0x672a350 are inside the cited range and five are additionally quoted; the sole call in the range, `0x672a34a  call qword ptr [0xF9A8C78]`, is quoted verbatim; the range's first instruction `0x672a337  mov qword ptr [rsp+0x20],0` and last instruction `0x672a34a  call qword ptr [0xF9A8C78]` are quoted. The step function compiles in the head against ChunkState_6722cb0_c206 (r14,rbp,rbx,rsi; rsp frame-live) and the five-parameter call models the zeroed [rsp+0x20] slot plus rcx/rdx/r8/r9. Syntax check: `src/client/features/render/native/framebuilder/sub_6722cb0_c206.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
