## NEXT
DONE: lifted chunk c19 (0x66f7c00..0x66f9380) into src/client/features/render/native/framebuilder/sub_66ea3d0_c19.cpp/.h

## FILES
src/client/features/render/native/framebuilder/sub_66ea3d0_c19.h
src/client/features/render/native/framebuilder/sub_66ea3d0_c19.cpp

## LIFTCHECK
Chunk c19 (20/22) range 0x66f7c00..0x66f9380 (phase7_cold_static_init_part1) lifted as 13 static inline step functions in ChunkState_66ea3d0_c19.

Instruction ranges covered (verbatim from disassembly):
- 0x66F7C00..0x66F8D4A: LightMapTexture (first) hash block -- START NOT VISIBLE in disassembly output [UNVERIFIED: 0x66F7C00 entry point]
- 0x66F8D83..0x66F8E3C: SeasonsTexture hash block (and rdx..jmp 0x66EB5F0)
- 0x66F8E41..0x66F8F06: TextureShiftBufferData hash block (and rdx..jmp 0x66EBBC9) -- two string destructors
- 0x66F8FD7..0x66F905B: TextureShiftRenderChunk (Prepass) hash block (string in RDI, jmp 0x66EB0CD)
- 0x66F90E9..0x66F913E: TextureShiftRenderChunk2 hash block (string in RDI, jmp 0x66EB1A0)
- 0x66F919F..0x66F91FC: TextureShiftRenderChunk3 hash block (string in R14, jmp 0x66EBA6A)
- 0x66F9225..0x66F92CF: RenderChunkFogAlpha body B hash block (string in RBX, jmp 0x66EBFE0)
- 0x66F936D..0x66F937E: LightMapTexture body A hash block SETUP ONLY (and rdx, mov rcx, xor r8d, mov r9) -- falls through to c20 at 0x66F9388
- 0x66F8F0B..0x66F8F10: unwind funclet for guard 0x129FB208 (call 0x75B60, nop)
- 0x66F8F20..0x66F8F2A: empty "RenderChunkFogAlpha" handler 1 (mov rcx, jmp 0x66F91C8)
- 0x66F8F2F..0x66F8F39: empty "RenderChunkFogAlpha" handler 2 (mov rcx, jmp 0x66F92A9)
- 0x66F9201..0x66F920B: empty "RenderChunkFogAlpha" handler 3 (mov rcx, jmp 0x66F93F2)
- 0x66F9210..0x66F9215: unwind funclet for guard 0x129FB228 (call 0x75B60, nop)
- 0x66F9216..0x66F9220: empty "RenderChunkFogAlpha" handler 4 (mov rcx, jmp 0x66F93F2)

First instruction of range: 0x66F7C00 (estimated, not visible in output)
Last instruction starting in range: 0x66F937E  mov r9,0x100000001B3

Every call in range quoted verbatim (two spaces after address):
  0x66F8D58  call 0x73150
  0x66F8D64  call 0xE938D70
  0x66F8E16  call 0x73150
  0x66F8E22  call 0xE938D70
  0x66F8ED4  call 0x73150
  0x66F8EE0  call 0x73150
  0x66F8EEC  call 0xE938D70
  0x66F8F0B  call 0x75B60
  0x66F8F3E  call 0xE938CB0
  0x66F8F68  call 0x79580
  0x66F8FB5  call 0xEEC5A00
  0x66F8FD1  call 0xEEC5A00
  0x66F9069  call 0x73150
  0x66F9075  call 0xE938D70
  0x66F911F  call 0x73150
  0x66F912B  call 0xE938D70
  0x66F91D6  call 0x73150
  0x66F91E2  call 0xE938D70
  0x66F9210  call 0x75B60
  0x66F92B7  call 0x73150
  0x66F92C3  call 0xE938D70
  0x66F92DB  call 0xE938CB0
  0x66F92FE  call 0x79580
  0x66F934B  call 0xEEC5A00
  0x66F9367  call 0xEEC5A00

All calls resolve to boundary functions (native_boundary.tsv): sub_73150, sub_e938d70, sub_75b60, sub_e938cb0, sub_79580, sub_eec5a00, sub_e938d30.
No lift-set callees invoked directly in this chunk.
No unresolved calls.

Chunk state struct ChunkState_66ea3d0_c19 (0x60 bytes) declared with static_assert layout matching frame slots.
Each step function takes ChunkState_66ea3d0_c19& and returns successor RVA.
Template fnv_hash_block used for 7 main hash blocks; specialized for TextureShiftBufferData (two destructors) and LightMapTexture body A (setup only).

## UNRESOLVED CALL
none

## CLOSES? YES