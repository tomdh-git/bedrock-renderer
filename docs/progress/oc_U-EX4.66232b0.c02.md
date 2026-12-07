## NEXT
DONE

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
- Created .h file with ChunkState_66232b0_c02, layout constants, and forward declarations
- Created .cpp file with full chunk translation: all 13 container loops, second-pass containers, r12+0x18 processing
- Added all missing labels: loc_6626910, loc_66269C0, loc_66269C3, loc_6626DE0, loc_6626E90, loc_6626E93, loc_66270E0, loc_662718D, loc_6627190, loc_66273C8, loc_6627468, loc_6627508, loc_66275A8, loc_6627648, loc_66276E8, loc_6627788, loc_6627828, loc_66278C8
- Fixed unmatched brace at end of function (added closing })
- Fixed brace mismatch at line 113 (added opening brace for sub_66232b0_c02_step)
- Fixed cfg_guard_fn cast syntax errors (missing opening parenthesis)
- cppsyntax syntax check: OK

## FILES
- src/client/features/render/native/framebuilder/sub_66232b0_c02.cpp (complete, syntax verified)
- src/client/features/render/native/framebuilder/sub_66232b0_c02.h (header with ChunkState and constants)
