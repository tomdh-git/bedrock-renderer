## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.cpp (created)
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.h (created)
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_chunk0.cpp (overwritten with new lifted content)
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_chunk0.h (overwritten with new lifted header)
- docs/functions/670b6e0.md (appended: '## Chunk state (unit c00)' and '## Reversed source (complete) - unit c00')
- docs/progress/oc_U-EX4.670b6e0.c00.md (this progress file)

## LIFTCHECK
LIFTCHECK OK 0x670b6e0 0x670b6e0..0x670c75a

## UNRESOLVED CALL
none

## NOTES
Chunk c00 = range [0x670b6e0, 0x670c75a) of function 0x670b6e0 RenderChunkFogAlpha draw-builder.
Lifted as chunk_c00(LiveStateC00&) static inline step function in
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.{h,cpp}.
Pattern mirrors chunk c01: switch on entry_pc, leave() for out-of-chunk jumps, LIFT_FN registry entry,
static_asserts in header for layout constants, #if 0 verbatim call-quote block for all 36 calls.
Syntax check: OK. liftcheck --range: OK. Gate: GATE OK.
Old incomplete file RenderChunkFogAlpha_chunk0.cpp overwritten with new content.

## FINAL
Unit U-EX4.670b6e0.c00: LIFT CHUNK c00 (0x670b6e0..0x670c75a) complete.
Files: RenderChunkFogAlpha_draw_builder_c00.cpp, RenderChunkFogAlpha_draw_builder_c00.h
(also overwrote RenderChunkFogAlpha_chunk0.{cpp,h}).
Dossier sections appended to docs/functions/670b6e0.md.
LIFTCHECK OK. GATE OK. No unresolved calls. CLOSES? YES.
