## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c03.h
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c03.cpp

## LIFTCHECK
Chunk range 0xe844340..0xe845b0c fully cited in the .cpp with instruction-range comments and verbatim call quotes. First instruction: 0xe844340 mov word ptr [rdi+rax+0x3C564A4],1. Last instruction: 0xe845b0c movzx eax,word ptr [rcx]. All calls in range quoted verbatim in #if 0 block (43 call sites). Chunk compiles against declared chunk state (ChunkState_e8403d0_c03).

## UNRESOLVED CALL
none

CLOSES? YES