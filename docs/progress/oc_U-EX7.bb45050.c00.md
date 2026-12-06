## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb45050_chunk_c00.cpp (fixed: u8 pointer overload, __m128i/__m128d casts, sub_5667860 2-arg call)
- src/client/features/render/native/helpers/sub_bb45050_chunk_c00.h (fixed sub_5667860 signature to 2 args, matching call site 0xbb45f45)
- docs/functions/bb45050.md (Reversed source (complete) section kept in sync with the fixed files)
- docs/progress/oc_U-EX7.bb45050.c00.md (this result file)

## LIFTCHECK
command: python tools/sigs/liftcheck.py --range 0xbb45050 0xbb45050 0xbb46772
output:
LIFTCHECK OK 0xbb45050 0xbb45050..0xbb46772

coverage statement: the whole chunk range 0xbb45050..0xbb46772 is cited by
`// CHUNK 0xbb45050..0xbb46772` in sub_bb45050_chunk_c00.cpp and by the
per-block `// 0x..0x..` ranges in that file; every `call` in the range is
quoted verbatim as a plain `0xRVA  call target` line in its `#if 0` block
(69 calls). First instruction: `0xbb45050  push rbp`. Last instruction:
`0xbb4676d  jmp 0xBB46509`.

gate command: python tools/ctx/gate.py 0xbb45050.c00
output: GATE OK 0xBB45050.c00

## UNRESOLVED CALL
none

CLOSES? YES
