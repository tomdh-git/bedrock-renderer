## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb81880_chunk_c02.cpp (created)
- src/client/features/render/native/helpers/sub_bb81880_chunk_c02.h (created)
- docs/functions/bb81880.md (extended: section 'Chunk state' added, section 'Reversed source (complete)' replaced with the part 3/3 translation)
- docs/progress/oc_U-EX7.bb81880.c02.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xbb81880 0xbb83298 0xbb83ab1`

Output:
LIFTCHECK OK 0xbb81880 0xbb83298..0xbb83ab1

Coverage statement (chunk item): the chunk source carries the marker
`// CHUNK 0xbb83298..0xbb83ab1`; every instruction of [0xbb83298, 0xbb83ab1) lies
inside a cited `// 0x..0x..` range, and all 38 `call` instructions of the range
are quoted verbatim as plain lines in the `#if 0` block. The first instruction of
the range is `0xbb83298  call 0x78ED0`; the last is `0xbb83ab0  int3`. Syntax
check: `python tools/cppsyntax.py .../sub_bb81880_chunk_c02.cpp` prints
`OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
- none

CLOSES? YES
