## NEXT
DONE

## FILES
docs/data/native_chunks/6687c70.tsv
docs/functions/6687c70.md

## LIFTCHECK
TSV covers [0x6687c70, 0x6689920) exactly with 2 chunks at basic-block boundaries: chunk 1 (hot path) 0x6687c70..0x6688157 (0x4e7 bytes), chunk 2 (cold paths) 0x6688157..0x6689920 (0x17c9 bytes). Both ≤ 0x1800. Boundaries justified: 0x6687c70=function entry, 0x6688157=basic block target of multiple cold-path jumps (single entry for chunk 2), 0x6689920=next function.

## UNRESOLVED CALL
none

CLOSES? YES