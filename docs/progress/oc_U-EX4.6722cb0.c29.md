## NEXT
DONE — unit X4.6722cb0.c29 complete: chunk 30/207 of RenderChunkFogAlpha lifted (0x6725173..0x6725187, 0x14 bytes, four instructions: lea rcx,[r14+0x750]; lea r8,[rbp+0x6A0]; call 0x6760A80; nop).

## FILES
- created src/client/features/render/native/framebuilder/sub_6722cb0_c29.h  (ChunkState_6722cb0_c29, alignas(8), 12 uintptr_t live-in members r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp at +0x00..+0x58, sizeof 0x60; frame constants; LIFT_FN registration)
- created src/client/features/render/native/framebuilder/sub_6722cb0_c29.cpp  (static inline sub_6722cb0_chunk_c29; body 0x6725173..0x6725187; #if 0 verbatim quotes; calls native::helpers::sub_6760a80)
- updated docs/progress/oc_U-EX4.6722cb0.c29.md  (this file)
- updated docs/functions/6722cb0.md  ('Chunk state' + 'Reversed source (complete)' for chunk 30/207)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6725173..0x6725187

## UNRESOLVED CALL
none — 0x6760A80 is a lift-set callee (native::helpers::sub_6760a80, void*(void* self, void* a1, void* a2)); call 0x6725181 call 0x6760A80 quoted verbatim in the source #if 0 block.

CLOSES? YES
