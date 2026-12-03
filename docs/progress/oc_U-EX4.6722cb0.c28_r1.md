## NEXT
DONE — chunk 29/207 of 0x6722cb0 (range 0x67250f7..0x6725173) lifted and check-clean.

## DONE
Chunk 29/207, range 0x67250f7..0x6725173 (0x7c bytes, 24 instructions), translated into the step function `native::framebuilder::sub_6722cb0_chunk_c28` with live state `ChunkState_6722cb0_c28` (11 uintptr_t members, sizeof 0x58, offsets asserted). Both calls in the range are quoted verbatim; every instruction is quoted or inside a cited range.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c28.md (this result file)
- docs/functions/6722cb0.md (appended sections 'Chunk state — chunk 29/207' and 'Reversed source (complete) — chunk 29/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c28.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c28.h (new)

## LIFTCHECK
COVERAGE: range 0x67250f7..0x6725173 is fully covered by the cited instruction ranges in sub_6722cb0_c28.cpp; all 24 instructions appear in the `#if 0` verbatim quote block. Calls quoted verbatim:
- `0x672510c  call qword ptr [0xF99FFA0]`
- `0x6725143  call qword ptr [0xF99FFA0]`
First instruction: `0x67250f7  mov rcx,[0x1233E1B0]` — last instruction: `0x672516e  jmp 0x672551F`.
Both call targets are boundary thunk sub_eea6040 via data slot 0xF99FFA0 (docs/data/native_boundary.tsv line 506); the step dispatches the vtable function pointer held in rax (documented slot 0xF99FFA0, object pointer slot 0x1233E1B0).

Exact command and output:
```
python tools/sigs/liftcheck.py --range 0x6722cb0 0x67250f7 0x6725173
LIFTCHECK OK 0x6722cb0 0x67250f7..0x6725173
```
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c28.cpp` -> `OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
