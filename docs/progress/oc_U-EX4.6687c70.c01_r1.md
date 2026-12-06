## NEXT
DONE: lifted chunk 2/2 (0x6688157..0x6689920) of sub_6687c70 into src/client/features/render/native/framebuilder/sub_6687c70_c01.cpp with docs/functions/6687c70.md updated.

## FILES
- docs/progress/oc_U-EX4.6687c70.c01.md (this result)
- src/client/features/render/native/framebuilder/sub_6687c70_c01.h (new)
- src/client/features/render/native/framebuilder/sub_6687c70_c01.cpp (new)
- docs/functions/6687c70.md (extended: sections `Chunk state`, `Reversed source (complete)`)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0x6687c70 0x6688157 0x6689920
LIFTCHECK OK 0x6687c70 0x6688157..0x6689920

Coverage statement: the whole chunk range 0x6688157..0x6689920 is cited by per-block `// 0xSTART..0xEND` ranges in sub_6687c70_c01.cpp (no gaps); the range's first instruction `0x6688157  xor eax,eax` and last instruction `0x668991f  int3` are quoted in the source and in the dossier; all 134 calls in the range are quoted verbatim in the `#if 0` block of the chunk source.

## UNRESOLVED CALL
none

CLOSES? YES
