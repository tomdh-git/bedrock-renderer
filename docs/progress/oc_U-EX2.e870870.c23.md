## NEXT
DONE

## FILES
- docs/progress/oc_U-EX2.e870870.c23.md
- docs/functions/e870870.md (appended sections 'Chunk state (unit U-EX2.e870870.c23, chunk 0xe873227..0xe873253; part 24/48)' and 'Reversed source (complete) -- chunk c23 0xe873227..0xe873253')
- src/client/features/render/native/d3d12/sub_e870870_chunk_c23.h (new)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c23.cpp (new)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xe870870 0xe873227 0xe873253` ->
LIFTCHECK OK 0xe870870 0xe873227..0xe873253
(also: `python tools/sigs/verify_oc.py src/client/features/render/native/d3d12/sub_e870870_chunk_c23.cpp` -> claimed=8 match=8 mismatch=0 no-such-instr=0; `python tools/cppsyntax.py ...c23.cpp` -> OK (syntax))

## UNRESOLVED CALL
none

CLOSES? YES
