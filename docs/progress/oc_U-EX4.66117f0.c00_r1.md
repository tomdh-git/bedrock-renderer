## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_66117f0_c00.cpp
src/client/features/render/native/framebuilder/sub_66117f0_c00.h
docs/functions/66117f0.md

## LIFTCHECK
LIFTCHECK OK 0x66117f0 0x66117f0..0x6612fa6

Chunk coverage: 1065/1065 instructions in `0x66117f0..0x6612fa6` are covered
by cited `// 0xA..0xB` ranges in the chunk source and/or quoted verbatim;
all 63 `call` instructions in the chunk are quoted verbatim in the `#if 0`
block (first instruction `0x66117f0  push rbp`, last instruction
`0x6612fa0  je 0x661561A`). `python tools/sigs/liftcheck.py --range
0x66117f0 0x66117f0 0x6612fa6` reports OK; `tools/cppsyntax.py` reports OK.

## UNRESOLVED CALL
0xBC77FB0  sub_bc77fb0 (called at 0x6612ead; forward declaration only, absent from native_functions.tsv and native_boundary.tsv)
0xC28D510  sub_c28d510 (called at 0x6612f1e; forward declaration only, absent from native_functions.tsv and native_boundary.tsv)

CLOSES? YES
