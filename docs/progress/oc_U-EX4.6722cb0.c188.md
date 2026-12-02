## NEXT
DONE — chunk 189/207 (range 0x6729be7..0x6729bee) of 0x6722cb0 RenderChunkFogAlpha draw-builder lifted: one instruction `0x6729be7  mov r14,[rbp+0x7E0]` translated into static inline step function sub_6722cb0_chunk_c188; cppsyntax.py OK; liftcheck --range OK.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c188.md (this result file, created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c188.cpp (new; first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`; marker `// CHUNK 0x6729be7..0x6729bee`; verbatim quotes in #if 0 block)
- src/client/features/render/native/framebuilder/sub_6722cb0_c188.h (new; layout constants; ChunkState_6722cb0_c188 with members r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi @ +0x00..+0x50, sizeof 0x58, static_asserts; step-function signature; sub_6722cb0 declaration; LIFT_FN registry entry)
- docs/functions/6722cb0.md (changed; appended 'Chunk state — chunk 189/207, range 0x6729be7..0x6729bee' and 'Reversed source (complete) — chunk 189/207, range 0x6729be7..0x6729bee')

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6729be7..0x6729bee

## UNRESOLVED CALL
none — the range contains no calls (exactly one instruction: `0x6729be7  mov r14,[rbp+0x7E0]`; one stack-frame read of [rbp+0x7E0], no memory write, no flags read for a branch).

CLOSES? YES
