## NEXT
step 2

## TASK
LIFT CHUNK BgfxFrameBuilder::endFrame part 3/10 range 0x66262b0..0x6627ab0 (chunk c02).
Range size = 0x1400 bytes (5120 bytes). 1451 instructions dumped to docs/progress/listings/66232b0_c02_listing.txt.
UNIT U-EX4.66232b0.c02 - output file docs/progress/oc_U-EX4.66232b0.c02.md only.
Goes into src/client/features/render/native/framebuilder/ as sub_66232b0_c02.cpp + .h (member of assembled endFrame).

## INPUT DATA (read)
- docs/functions/66232b0.md (dossier: size 0xb3d0, endFrame; chunk c04/c05/c06/c07/c08/c09 templates exist in framebuilder/)
- docs/data/native_chunks/66232b0.tsv: chunk 3/10 = 0x66262b0..0x6627ab0 role "deferred-txn-setup". Live state: rbp frame intact all callee-saved preserved xmm6-9 saved deferred-txn pointers@[rbp+0x170..0x1940] string pointers for 8 txn kinds.
- docs/progress/_d_U-EX4.66232b0.c02.txt (function row + callees in lift set)
- c04 template (sub_66232b0_c04.cpp/.h) = reference for conventions: static inline step fn taking ChunkState struct, #if 0 verbatim quotes, LIFT marker line, LIFT_FN in assembled fn only (c04.cpp does NOT have LIFT_FN entry - assembly unit owns it).

## CONVENTIONS (from c04/c05 templates + Lift.h)
- .cpp line 1: `// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame`
- line 2: `// CHUNK 0x66262b0..0x6627ab0`
- static inline uintptr_t sub_66232b0_c02_step(ChunkState_66232b0_c02& s)
- #if 0 ... #endif block with PLAIN lines `0xRVA  call ...` (two spaces) + first/last instruction quotes
- LIFT_FN lives in assembled function (not in chunk files per c04/c05 pattern - c05.h has no LIFT_FN)
- static_assert required on struct size/offset (hard rule 2026-12-03)
- Calls: lift-set callees via native symbol, boundary via native::Boundary, [0xF99FFA0] via cfg_guard_fn with pointer in RAX
- NEVER call sub_eea6040 or slot 0xF99FFA0 as target; call the pointer in RAX

## PROGRESS
- Read brief + spec + dossier + chunks tsv + c04 template + c05.cpp + Lift.h
- Generated listing (1451 lines). Read lines 1-200 only (0x66262b0..~0x66266e3). Need to read rest to identify calls/ranges.

## NEXT STEPS
Read remaining listing lines 201-1451, identify every call and branch target, build chunk state struct, write .h and .cpp, run liftcheck --range + cppsyntax, run gate.py, set ## NEXT DONE.

## FILES
(created docs/progress/oc_U-EX4.66232b0.c02.md this step)
