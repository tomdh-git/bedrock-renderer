## NEXT
DONE

## FILES
- docs/functions/e870870.md (appended section 'Chunk state (unit U-EX2.e870870.c37, chunk 0xe873405..0xe873431; part 38/48)' and 'Reversed source (complete) -- chunk c37 0xe873405..0xe873431')
- src/client/features/render/native/d3d12/Chunk_e870870_c37.cpp (new)
- src/client/features/render/native/d3d12/Chunk_e870870_c37.h (new)
- docs/progress/oc_U-EX2.e870870.c37.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xe870870 0xe873405 0xe873431` output:

LIFTCHECK OK 0xe870870 0xe873405..0xe873431

Coverage statement: all eight instructions of 0xe873405..0xe873431 are cited and translated in
src/client/features/render/native/d3d12/Chunk_e870870_c37.cpp (`// 0xe873405..0xe873431`); the range's first
instruction `0xe873405  xorps xmm0,xmm0` and last instruction `0xe873430  nop` are quoted verbatim in the
`#if 0` block of that file, the single call `0xe87342b  call 0xEEC6D80` is quoted verbatim there, and the
chunk source compiles (python tools/cppsyntax.py: OK) against ChunkState_e870870_c37 declared in
Chunk_e870870_c37.h and documented in docs/functions/e870870.md section 'Chunk state' (chunk c37).

## UNRESOLVED CALL
none

CLOSES? YES

## TOOL REQUESTS
None
