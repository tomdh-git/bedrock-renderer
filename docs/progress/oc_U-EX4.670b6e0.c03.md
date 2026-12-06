## NEXT
DONE: chunk 4 (0x670f5c4..0x6710d84) lifted, dossier extended, syntax + liftcheck pass.

## FILES
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c03.h
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c03.cpp
- docs/functions/670b6e0.md (added `## Chunk state - chunk 4 (0x670f5c4..0x6710d84)` and `## Reversed source (complete) - Chunk 4: 0x670f5c4..0x6710d84`)
- docs/progress/oc_U-EX4.670b6e0.c03.md

## LIFTCHECK
```
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c03.cpp: OK (syntax)
LIFTCHECK OK 0x670b6e0 0x670f5c4..0x6710d84
```
Coverage statement: the full chunk range 0x670f5c4..0x6710d84 is translated
block-by-block in `chunk_c03` (every block carries its `// 0xA..0xB` range).
The `#if 0` proof block quotes the first instruction
`0x670f5c4  mov eax,[rbp+0x580]`, all 126 `call` instructions in the range
verbatim, and the last instruction `0x6710d7e  je 0x6713316`. Every in-chunk
branch is a goto; every out-of-chunk branch uses `leave`. The chunk source
compiles against `LiveStateC03` (frame + live registers + entry_pc).

## UNRESOLVED CALL
none. Every direct call is a lift-set symbol or a boundary function
(5ABA6D0, 14DB710, 1770A70, 1EF6F90, E935700, E869FF0, EEC6EC0); the
`[0xF99FFA0]` guards are dispatched through the object at 0x1233E1B0 and never
called directly. Note: 0x6710FBF and 0x6710FD3 are branch exits into chunk 5,
not call targets.

CLOSES? YES
