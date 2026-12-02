## NEXT
DONE

## FILES
docs/data/native_chunks/6792d90.tsv
docs/functions/6792d90.md

## LIFTCHECK
TSV covers [0x6792d90, 0x679a524) exactly with 6 chunks at basic-block boundaries (each <= 0x1800 bytes):
- Chunk 1: 0x6792d90..0x6794526 (entry, prologue+setup, 0x1796 bytes)
- Chunk 2: 0x6794526..0x6795ca9 (body, 0x1783 bytes)
- Chunk 3: 0x6795ca9..0x67974a5 (body, 0x17FC bytes)
- Chunk 4: 0x67974a5..0x6798ca2 (body, 0x17FD bytes)
- Chunk 5: 0x6798ca2..0x6798f60 (cleanup part 1, 0x2BE bytes)
- Chunk 6: 0x6798f60..0x679a524 (cleanup+epilogue, 0x15C4 bytes)
Sizes: 0x1796, 0x1783, 0x17FC, 0x17FD, 0x2BE, 0x15C4; sum 0x7794, no gap/overlap. All boundaries are basic-block starts (rdis entry points / branch targets) with single clean entry; live register/stack state documented per row in the TSV. All callees resolved to lift-set functions or boundary rows (stl/crt/os/alloc/vendor); no UNRESOLVED CALL.

## UNRESOLVED CALL
none

## CLOSES? YES