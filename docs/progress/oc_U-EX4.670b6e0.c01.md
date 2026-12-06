## NEXT
DONE — chunk 0x670c75a..0x670de58 lifted, liftcheck OK, dossier extended, result written.

## FILES
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c01.cpp (created)
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c01.h (created)
- docs/functions/670b6e0.md (extended: 'Chunk state — chunk 2' and 'Reversed source (complete) — Chunk 2'; two stale quote lines 0x670bba5/0x670c1ab corrected to 0x670bbb5/0x670c1ae)
- docs/progress/oc_U-EX4.670b6e0.c01.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x670b6e0 0x670c75a 0x670de58`

Exact output:

```
LIFTCHECK OK 0x670b6e0 0x670c75a..0x670de58
```

Coverage statement: every instruction in 0x670c75a..0x670de58 lies in a cited `// 0xA..0xB`
range in RenderChunkFogAlpha_draw_builder_c01.cpp; the range's first instruction
`0x670c75a  movzx eax,word ptr [rbp+0x720]` and last instruction
`0x670de52  je 0x670E109` are quoted verbatim, and all 61 call instructions of the range
are quoted verbatim in the `#if 0` block. `python tools/cppsyntax.py` reports
`OK (syntax)` for the chunk source.

## UNRESOLVED CALL
none

CLOSES? YES

## TOOL REQUESTS
None
