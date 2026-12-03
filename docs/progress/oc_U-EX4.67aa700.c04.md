## NEXT
DONE — chunk 4/50 (0x67aaa3c..0x67aaab0) lifted: all 18 instructions cited and translated, no calls in range, cppsyntax OK, liftcheck --range OK.

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c04.cpp (new): // LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder; // CHUNK 0x67aaa3c..0x67aaab0; static inline step sub_67aa700_chunk_c04(ChunkState_67aa700_c04&); verbatim quotes in #if 0 block.
- src/client/features/render/native/framebuilder/sub_67aa700_c04.h (new): layout constants, ChunkState_67aa700_c04 (alignas(8), sizeof 0x48, offsetof r12/rdi/rsi asserts), signature void sub_67aa700(void*, void*, void*, uintptr_t), step declaration, LIFT_FN entry.
- docs/functions/67aa700.md (extended: 'Chunk state' and 'Reversed source (complete)' sections for chunk 4/50; no analysis removed).
- docs/progress/oc_U-EX4.67aa700.c04.md (this result file).

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0x67aa700 0x67aaa3c 0x67aaab0
LIFTCHECK OK 0x67aa700 0x67aaa3c..0x67aaab0

## UNRESOLVED CALL
none (the range 0x67aaa3c..0x67aaab0 contains no calls; 18 instructions, last is 0x67aaaad nop [rax])

CLOSES? YES
