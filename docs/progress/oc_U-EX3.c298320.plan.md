## NEXT
DONE

## FILES
docs/data/native_chunks/c298320.tsv
docs/functions/c298320.md

## LIFTCHECK
PLAN phase complete. TSV covers [0xc298320, 0xc299ba1) exactly with two chunks:
- 0xc298320..0xc298b8e (prologue-loop, 0x86e bytes)
- 0xc298b8e..0xc299ba1 (transaction-cleanup, 0x1013 bytes)
Both chunks ≤ 0x1800 bytes. Boundary at 0xc298b8e is a basic-block start (fall-through from `js 0xc299b88` at 0xc298b88) with single clean entry. Live register/stack state documented in TSV. Function-wide facts (frame, args, locals, callees, jump tables) recorded in docs/functions/c298320.md.

## UNRESOLVED CALL
none

## CLOSES? YES