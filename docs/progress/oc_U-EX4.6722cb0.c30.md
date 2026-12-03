## NEXT
DONE — chunk 31/207 of 0x6722cb0 (range 0x6725187..0x6725203) lifted and check-clean.

## DONE
Chunk 31/207, range 0x6725187..0x6725203 (0x7c bytes, 25 instructions), translated into the step function `native::framebuilder::sub_6722cb0_chunk_c30` with live state `ChunkState_6722cb0_c30` (11 uintptr_t members, sizeof 0x58, offsets asserted). Both calls in the range are quoted verbatim; every instruction is inside a cited range.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c30.md (this result file)
- docs/functions/6722cb0.md (appended sections 'Chunk state — chunk 31/207' and 'Reversed source (complete) — chunk 31/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c30.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c30.h (new)

## LIFTCHECK
COVERAGE: range 0x6725187..0x6725203 is fully covered by the cited instruction ranges in sub_6722cb0_c30.cpp; all 25 instructions appear in the `#if 0` verbatim quote block (verify_oc: claimed=25 match=25 mismatch=0 no-such-instr=0). Calls quoted verbatim:
- `0x672519c  call qword ptr [0xF99FFA0]`
- `0x67251d3  call qword ptr [0xF99FFA0]`
First instruction: `0x6725187  mov rcx,[0x1233E1B0]` — last instruction: `0x67251fe  jmp 0x672567E`.
Both call targets are boundary thunk sub_eea6040 via data slot 0xF99FFA0 (docs/data/native_boundary.tsv line 506); the step dispatches the vtable function pointer held in rax (documented slot 0xF99FFA0, object pointer slot 0x1233E1B0).

Exact command and output:
```
PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0x6722cb0 0x6725187 0x6725203
LIFTCHECK OK 0x6722cb0 0x6725187..0x6725203
```
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c30.cpp` -> `OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
