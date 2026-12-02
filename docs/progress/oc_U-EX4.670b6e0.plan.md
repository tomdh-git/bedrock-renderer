## NEXT
DONE

## FILES
docs/data/native_chunks/670b6e0.tsv
docs/functions/670b6e0.md

## LIFTCHECK
Coverage verified: TSV docs/data/native_chunks/670b6e0.tsv defines 6 chunks covering [0x670b6e0, 0x6713c64) exactly (0x8584 bytes total). All chunk boundaries are basic-block starts with single clean fallthrough entry (predecessor end == boundary start, exactly one predecessor). Chunk sizes: 0x107a, 0x16fe, 0x176c, 0x17c0, 0x17c9, 0x1717 — all ≤ 0x1800 bytes. Function-wide facts (frame size 0x9C8 total growth, saved rbx/rbp/rsi/rdi/r12-r15 + xmm6-xmm15, argument map rcx/rdx/r8/r9, local slots, no jump tables) documented in docs/functions/670b6e0.md.

## UNRESOLVED CALL
none (all callees from input data are either in lift set — forward-declare via native symbol — or classified as boundary: 0x73150, 0x78ed0, 0x79580, 0x1166e0, 0x9bc830, 0xb432e0, 0x14db710, 0x1770a70, 0x1ef6f90, 0xe938cb0, 0xe938d70; indirect call through [0xF99FFA0] = sub_eea6040 is alloc boundary)

CLOSES? YES