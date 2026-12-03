## NEXT
DONE — unit complete, CLOSES? YES.

Unit U-EX4.6722cb0.c172: LIFT CHUNK RenderChunkFogAlpha draw-builder part 173/207 range 0x6729475..0x6729489 (CLOSES? YES).
Fn: 0x6722cb0 size 0x77b4, name RenderChunkFogAlpha (framebuilder). TSV line 173: 0x6729475 0x6729489; live-in r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; rsp implicit; frame-live.
Disassembly (rdis dis 0x6729475, verbatim):
  0x6729475  mov rax,[rbp+0x558]
  0x672947c  cmp [rbp+0x818],rax
  0x6729483  jne 0x6729952   (range ends exactly at 0x6729489; 3 instructions, 20 bytes, no calls)
Branch: jne -> 0x6729952 (chunk 175 entry); fall-through 0x6729489 (chunk 174 entry). No unresolved calls.

## FILES
Created: src/client/features/render/native/framebuilder/sub_6722cb0_c172.cpp (first line // LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha; marker // CHUNK 0x6729475..0x6729489; step fn sub_6722cb0_chunk_c172; verbatim call quotes in #if 0 block).
Created: src/client/features/render/native/framebuilder/sub_6722cb0_c172.h (layout constants, static_asserts sizeof==0x58 offsets +0x00/+0x50, ChunkState_6722cb0_c172 with 11 uintptr_t members, step signature, LIFT_FN registry entry).
Changed: docs/functions/6722cb0.md (appended 'Chunk state — chunk 173/207' and 'Reversed source (complete) — chunk 173/207' sections; prior analysis untouched).
Changed: docs/progress/oc_U-EX4.6722cb0.c172.md (this result file).

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6729475..0x6729489

cppsyntax.py: OK (syntax).

## UNRESOLVED CALL
none (the range contains no call instruction).

## TOOL REQUESTS
None.

CLOSES? YES
