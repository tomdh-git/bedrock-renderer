## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c89.md (this unit log; created step 1, now final)
- src/client/features/render/native/framebuilder/sub_6722cb0_c89.h (new: layout constants for sub_6722cb0 frame, ChunkState_6722cb0_c89 state struct for chunk 90/207 with static_asserts sizeof == 0x58 / offsets +0x00 / +0x50, step-function signature, native::sub_6722cb0 declaration, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_6722cb0_c89.cpp (new: `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`, `// CHUNK 0x672677a..0x6726787`, step function sub_6722cb0_chunk_c89, call to lift-set callee native::helpers::sub_6760e60, verbatim call quotes in #if 0 block)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672677a..0x6726787

## UNRESOLVED CALL
none — the only call in the range is `0x6726781  call 0x6760E60`, whose target sub_6760e60 is in the lift set (dossier: 0x6760e60 x32) and is called through its native symbol `native::helpers::sub_6760e60(void* self, void* a1)` (header src/client/features/render/native/helpers/sub_6760e60.h); it returns void, so rax has no defined result and passes through unchanged. First instruction of range: `0x672677a  lea rcx,[r14+0x360]`; last instruction of range: `0x6726786  nop`; range size 0xD bytes, all three instructions cited. No memory reads/writes, no stack access; rcx = r14 + 0x360; all other live-in registers (r12,r13,r14,r15,rax,rbp,rbx,rdi,rdx,rsi; rsp implicit) pass through unchanged.

CLOSES? YES
