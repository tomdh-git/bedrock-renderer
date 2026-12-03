## NEXT
DONE — chunk 106/207 (0x6726ce5..0x6726cfc) lifted, dossier section added, LIFTCHECK OK, syntax OK.

## RESULT
Unit U-EX4.6722cb0.c105 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 106/207, range 0x6726ce5..0x6726cfc (0x17 bytes, five instructions).

Chunk 106/207 body:
- 0x6726ce5  mov rcx,r14
- 0x6726ce8  add rcx,0x630
- 0x6726cef  lea r8,[rbp+0x560]
- 0x6726cf6  call 0x14DB710   (boundary stl, docs/data/native_boundary.tsv line 192)
- 0x6726cfb  nop

State: live-in r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (tsv line 106); struct ChunkState_6722cb0_c105 (sizeof 0x58). rdx passed unchanged as arg 2; r8 = rbp + 0x560; r9 not live-in -> 0; rax = 8-byte call result. No memory read/write by the chunk itself.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c105.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c105.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c105.h (new)
- docs/functions/6722cb0.md (appended sections 'Chunk state — chunk 106/207' and 'Reversed source (complete) — chunk 106/207')

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726ce5 0x6726cfc`
Exact output:
LIFTCHECK OK 0x6722cb0 0x6726ce5..0x6726cfc

Coverage statement: every instruction of the chunk range 0x6726ce5..0x6726cfc (five instructions) is cited in src/client/features/render/native/framebuilder/sub_6722cb0_c105.cpp and in docs/functions/6722cb0.md under the chunk 106 sections; the one call in the range is quoted verbatim (`0x6726cf6  call 0x14DB710`) in the source `#if 0` block and in the dossier; the range's first instruction (`0x6726ce5  mov rcx,r14`) and last instruction (`0x6726cfb  nop`) are quoted; the source syntax-checks with `python tools/cppsyntax.py` (OK).

## UNRESOLVED CALL
none (0x14DB710 is boundary stl, docs/data/native_boundary.tsv line 192).

## TOOL REQUESTS
None.

CLOSES? YES
