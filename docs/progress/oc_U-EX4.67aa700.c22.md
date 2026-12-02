## NEXT
DONE — chunk 22/50 (part 23/50) range 0x67ac71f..0x67ac72f of sub_67aa700 lifted; range fully cited, its one call quoted verbatim, cppsyntax OK, liftcheck --range OK; docs/functions/67aa700.md extended with chunk state + reversed source. No further steps.

## FILES
docs/progress/oc_U-EX4.67aa700.c22.md — this result file (rewritten)
docs/functions/67aa700.md — extended: Chunk state (chunk 22/50) and Reversed source (complete) sections for range 0x67ac71f..0x67ac72f

(Verified existing, no change: src/client/features/render/native/framebuilder/sub_67aa700_c22.cpp + sub_67aa700_c22.h, which already implement this exact chunk — LIFT marker, CHUNK marker 0x67ac71f..0x67ac72f, ChunkState_67aa700_c22 size 0x68 with static_asserts, step function sub_67aa700_chunk_c22, LIFT_FN entry, stl-boundary call via native::boundary::sub_5aba6d0, verbatim #if 0 quotes.)

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ac71f..0x67ac72f
(command: python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac71f 0x67ac72f; cppsyntax on sub_67aa700_c22.cpp: OK)

## UNRESOLVED CALL
none — the only call in the range is 0x67ac729  call 0x5ABA6D0; target sub_5aba6d0 (0x5aba6d0) is class `stl` in docs/data/native_boundary.tsv line 278, so it is a boundary call through native::boundary::sub_5aba6d0, not a blocker (docs/OPENCODE_BRIEF.md rule 66).

CLOSES? YES
