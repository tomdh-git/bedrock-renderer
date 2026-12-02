## NEXT
step 2

## DONE
Lifted chunk 120/207 of sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range 0x6728178..0x6728186 (14 bytes, two instructions). Created:
- src/client/features/render/native/framebuilder/sub_6722cb0_c119.cpp (step function sub_6722cb0_chunk_c119 with live state ChunkState_6722cb0_c119, LIFT marker + CHUNK marker + verbatim call quotes in #if 0)
- src/client/features/render/native/framebuilder/sub_6722cb0_c119.h (layout constants + static_asserts + step signature + LIFT_FN registry entry)
liftcheck --range passes; cppsyntax passes. Chunk reads [rbp+0x760] into r14 and lea r15,[rbp+0x110]; no calls.

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c119.cpp
src/client/features/render/native/framebuilder/sub_6722cb0_c119.h

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728178..0x6728186

## UNRESOLVED CALL
none

CLOSES? YES
