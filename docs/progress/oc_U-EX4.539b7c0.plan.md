## NEXT
DONE

## FILES
docs/data/native_chunks/539b7c0.tsv
docs/functions/539b7c0.md

## LIFTCHECK
Coverage: TSV covers [0x539b7c0, 0x539d3c0) exactly with 2 chunks at basic-block boundaries:
- Chunk 1: 0x539b7c0..0x539cf50 (0x1790 bytes) - entry prologue, early checks, hash lookup, switch dispatch setup
- Chunk 2: 0x539cf50..0x539d3c0 (0x470 bytes) - list iteration, cleanup, epilogue
All boundaries are basic-block starts with single clean entry. Live state at 0x539cf50: rbx=current node, rsi=list head, rdi=[r12+8], r14=[r12+0x1E8], r12/rbp/rsp preserved, full stack frame (0x638 bytes) with all slots live.

## UNRESOLVED CALL
none

CLOSES? YES