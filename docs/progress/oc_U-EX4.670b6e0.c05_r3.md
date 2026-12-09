## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c05.cpp
- src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c05.h

## LIFTCHECK
PASS — python tools/sigs/liftcheck.py --range 670b6e0 0x671254d 0x6713c64 --explain
All 125 call instructions in chunk 6 (0x671254d..0x6713c64) quoted verbatim in `#if 0` block of `RenderChunkFogAlpha_chunk6.cpp`.

## UNRESOLVED CALL
none

CLOSES? NO - liftcheck/gate still failing on chunk0 (unrelated); c05 liftcheck PASS after fixing call quotes.