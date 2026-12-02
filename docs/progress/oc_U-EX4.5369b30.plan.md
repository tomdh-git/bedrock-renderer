## NEXT
DONE

## FILES
docs/data/native_chunks/5369b30.tsv
docs/functions/5369b30.md

## LIFTCHECK
TSV covers [0x5369b30, 0x536e6cc) exactly with 4 chunks at basic-block boundaries (each <= 0x1800 bytes):
- Chunk 1: 0x5369b30..0x536b330 (prologue + main switch dispatch, 0x1800 bytes)
- Chunk 2: 0x536b330..0x536cb30 (sky/star insertion loops, 0x1800 bytes)
- Chunk 3: 0x536cb30..0x536e330 (cleanup loop part 1, 0x1800 bytes)
- Chunk 4: 0x536e330..0x536e6cc (epilogue, 0x39c bytes)
Every boundary is a basic-block start with single clean entry; live register state documented in TSV.

## UNRESOLVED CALL
none

## CLOSES? YES