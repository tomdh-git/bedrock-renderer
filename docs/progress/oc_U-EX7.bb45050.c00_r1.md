## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb45050_chunk_c00.h (new)
- src/client/features/render/native/helpers/sub_bb45050_chunk_c00.cpp (new)
- docs/functions/bb45050.md (extended: `## Chunk state`, `## Reversed source (complete)`)
- docs/progress/oc_U-EX7.bb45050.c00.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0xbb45050 0xbb45050..0xbb46772
```

Coverage: the cpp cites every block of `[0xbb45050, 0xbb46772)` and quotes all
71 `call` instructions of the range verbatim in the `#if 0` block; the range's
first instruction is `0xbb45050  push rbp` and its last is
`0xbb4676d  jmp 0xBB46509`.

## UNRESOLVED CALL
none

`0xBB47BF0` is not in `native_functions.tsv` or `native_boundary.tsv`, but it is
a named entry in this function's CALLEES list (`callees_outside_set` in
`_d_U-EX7.bb45050.c00.txt`). Per the CALLEES rule and matching part 2/2
(`sub_bb45050_chunk_c01.cpp`), chunk c00 calls it by its native symbol
`sub_bb47bf0` (declared `extern "C" void sub_bb47bf0(void*, void*, float)`).
It is therefore not reported as an unresolved call.

CLOSES? YES
