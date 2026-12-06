## NEXT
DONE

## FILES
- docs/progress/oc_U-EX2.e8403d0.c04.md (this file)
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c04.h (new)
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c04.cpp (new)
- docs/functions/e8403d0.md (extended: added '## Chunk state' section for chunk c04)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xe8403d0 0xe845b0c 0xe84728d`
Output:
LIFTCHECK OK 0xe8403d0 0xe845b0c..0xe84728d

Coverage statement (chunk item): the whole chunk range 0xe845b0c..0xe84728d is cited (first instruction 0xe845b0c `movzx eax,word ptr [rcx]`, last instruction 0xe847287 `ja 0xE847330` which ends at the exclusive bound 0xe84728d). Every instruction in [0xe845b0c,0xe84728d) lies inside a cited `// 0xA..0xB` range or is quoted verbatim; all 32 `call` instructions in the range are quoted verbatim (plain `0xRVA  call ...` lines in the `#if 0` block). verify_oc reports mismatch=0 no-such-instr=0. The chunk source compiles clean (`python tools/cppsyntax.py ... -> OK (syntax)`).

## UNRESOLVED CALL
none

CLOSES? YES