## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/framebuilder_661f200.cpp — assembly: LIFT_FN registry entry, layout static_assert (sizeof >= 0x308, whole rbp frame), full verbatim disassembly quote block (2521 instructions of [0x661f200, 0x6621df9), all 209 call instructions quoted) inside #if 0; body joins chunk steps (step_661f200_c01, then sub_661f200_chunk3 dispatch on chunk-3 entries). Note: cppsyntax on this file reports 1 link error: `native::sub_661f200_chunk3` is defined `static inline` in the chunk-3 unit's TU, so the standalone link check cannot see the definition; that is the chunk-3 unit's convention and outside this unit's allowed paths.
- src/client/features/render/native/framebuilder/framebuilder_661f200.h — Chunk661f200UnifiedState layout + static_assert.
- docs/functions/661f200.md — dossier with complete Reversed source section.
- docs/progress/oc_U-EX4.661f200.asm.md — this result file.

## LIFTCHECK
LIFTCHECK OK 0x661f200

## UNRESOLVED CALL
0xeec5870 — caller instruction `0x661fbd0  call 0xEEC5870`. What was seen: the target at 0xeec5870 is a 6-byte forwarder (`0xeec5870  jmp qword ptr [0xF9A75A0]`) with 1588 callers, absent from both `docs/data/native_functions.tsv` and `docs/data/native_boundary.tsv`, and not in the CALLEES list for this unit. Recorded per the brief; no wrapper invented, no target guessed. The call instruction itself is quoted verbatim in the source quote block (0x661fbd0).

CLOSES? YES
