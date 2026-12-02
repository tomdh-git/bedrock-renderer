## NEXT
DONE

## UNIT
U-EX4.67aa700.c24 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 25/50, range 0x67AC75C..0x67AC769 (docs/data/native_chunks/67aa700.tsv line 26, body chunk). Function 0x67aa700 size 0x2cae (data file row). Exe: Minecraft.Windows.exe 1.26.62.01 (RVAs relative to image base). Static analysis only via rdis.exe; no game, no builds.

## FILES
src/client/features/render/native/framebuilder/sub_67aa700_c24.h
src/client/features/render/native/framebuilder/sub_67aa700_c24.cpp
docs/progress/oc_U-EX4.67aa700.c24.md

## DISASSEMBLY (rdis dis 0x67AC75C 40, verified verbatim)
0x67AC75C  lea rcx,[rsi+0x360]
0x67AC763  call 0x6760E60
0x67AC768  nop
Next instruction at 0x67AC769: mov rcx,[0x1233E1B0] (belongs to next chunk 0x67AC769..0x67AC7F3, NOT this chunk).
Chunk reads rsi; writes rcx (call argument) and rax (call return); touches no memory, no other GP register, no flags consumed inside range. First instruction: 0x67AC75C  lea rcx,[rsi+0x360]. Last instruction: 0x67AC768  nop.

## CHUNK STATE
Struct ChunkState_67aa700_c24, alignas(8), size 0x48: r12+0x00, r13+0x08, r14+0x10, r15+0x18, rax+0x20, rbp+0x28, rbx+0x30, rdi+0x38, rsi+0x40; rsp implicit (frame-live, rbp = rsp + 0x80). static_asserts: sizeof==0x48; offsetof r12==0x00, rdi==0x38, rsi==0x40. Step function: static inline void sub_67aa700_chunk_c24(ChunkState_67aa700_c24& s). Forward declare sub_6760e60(void* rcx) -> uint64_t (lift-set callee, native_functions.tsv line 806 callees_in_set; not a boundary, call directly).

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ac75c..0x67ac769

## UNRESOLVED CALL
none

CLOSES? YES
