## NEXT
DONE - chunk 44/101 (0xbb58e60..0xbb58ead) lifted, liftcheck --range OK, CLOSES? YES.

Unit U-EX7.bb4c2e0.c43, task X7.bb4c2e0.c43 LIFT CHUNK sub_bb4c2e0 part 44/101 range 0xbb58e60..0xbb58ead.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c43.cpp
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c43.h
- docs/functions/bb4c2e0.md (appended 'Chunk state (unit c43, chunk 44/101)' and 'Reversed source (complete) - unit c43 chunk 0xbb58e60..0xbb58ead'; existing sections untouched)
- docs/progress/oc_U-EX7.bb4c2e0.c43.md (this file)

## LIFTCHECK
Command: python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb58e60 0xbb58ead
```
LIFTCHECK OK 0xbb4c2e0 0xbb58e60..0xbb58ead
```
Supporting: verify_oc on the chunk .cpp: 14 claimed, 14 match, 0 mismatch, 0 no-such-instr; verify_oc on docs/functions/bb4c2e0.md: 201 claimed, 201 match, 0 mismatch, 0 no-such-instr; cppsyntax: OK (syntax).

Coverage statement: the whole range is cited instruction by instruction
(0xbb58e60..0xbb58e67, 0xbb58e67..0xbb58e6b, 0xbb58e6b..0xbb58e75,
0xbb58e75..0xbb58e7b, 0xbb58e7b..0xbb58e82, 0xbb58e82..0xbb58e86,
0xbb58e86..0xbb58e8d, 0xbb58e8d..0xbb58e93, 0xbb58e93..0xbb58e97,
0xbb58e97..0xbb58e9b, 0xbb58e9b..0xbb58e9e, 0xbb58e9e..0xbb58ea2,
0xbb58ea2..0xbb58ea8, 0xbb58ea8..0xbb58ead), all 14 instructions are
translated in the step function, and the first instruction
`0xbb58e60  mov rax,[rbp+0xBA0]` and last instruction
`0xbb58ea8  jmp 0xBB5DA6D` are quoted. The range contains no `call`, so there
is no call to quote; all four branch targets stay inside sub_bb4c2e0 and are
reported through ChunkC43Next.

## UNRESOLVED CALL
none

CLOSES? YES
