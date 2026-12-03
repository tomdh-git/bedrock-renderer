## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e870870_chunk_c45.cpp (new)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c45.h (new)
- docs/functions/e870870.md (extended: sections 'Chunk state (unit U-EX2.e870870.c45 ...)' and 'Reversed source (complete) -- chunk c45')
- docs/progress/oc_U-EX2.e870870.c45.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xe870870 0xe873565 0xe873591` ->
LIFTCHECK OK 0xe870870 0xe873565..0xe873591

Coverage statement: chunk c45 range 0xe873565..0xe873591 (eight instructions) is fully cited in src/client/features/render/native/d3d12/sub_e870870_chunk_c45.cpp with the marker `// CHUNK 0xe873565..0xe873591`; every instruction is translated; the range's first instruction `0xe873565  xorps xmm0,xmm0` and last instruction `0xe873590  nop` are quoted verbatim in the #if 0 block and in the dossier. verify_oc: dossier 214/214 match, source 8/8 match, mismatch=0, no-such-instr=0. cppsyntax: OK.

## UNRESOLVED CALL
none

CLOSES? YES
