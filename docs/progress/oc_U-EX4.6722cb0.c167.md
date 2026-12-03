## NEXT
DONE

## UNIT
U-EX4.6722cb0.c167 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 168/207 range 0x67293f6..0x6729410

## FILES
- docs/progress/oc_U-EX4.6722cb0.c167.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c167.h (layout constants, ChunkState_6722cb0_c167, static_asserts, step signature, LIFT_FN)
- src/client/features/render/native/framebuilder/sub_6722cb0_c167.cpp (// LIFT marker, // CHUNK 0x67293f6..0x6729410, step function body, #if 0 verbatim quotes)
- docs/functions/6722cb0.md (extended with 'Chunk state — chunk 168/207' and 'Reversed source (complete) — chunk 168/207'; existing analysis kept)

## DISASSEMBLY (0x67293f6..0x6729410, 26 bytes, 7 instructions, no calls)
0x67293f6  test r14,r14
0x67293f9  je short 0x6729475
0x67293fb  mov rdi,[rbp+0x7E8]
0x6729402  cmp r14,rdi
0x6729405  jne short 0x6729419
0x6729407  jmp short 0x672943E
0x6729409  nop [rax]
First instruction of range: 0x67293f6  test r14,r14. Last instruction of range: 0x6729409  nop [rax].
Live-in (TSV line 168): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp implicit. Stack frame-live 0x998 bytes, rbp = rsp + 0x80.
State out: rdi = *[rbp+0x7E8] on the r14 != 0 path; all other registers unchanged. Successors: 0x6729475 (r14 == 0), 0x6729419 (r14 != rdi), 0x672943E (r14 == rdi). No memory write, no call.

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67293f6..0x6729410

Coverage statement (CHUNK item): every instruction of [0x67293f6, 0x6729410) is cited (7 of 7, no gaps; `0x67293f6..0x6729410` block in sub_6722cb0_c167.cpp and in docs/functions/6722cb0.md). The range's first instruction (`0x67293f6  test r14,r14`) and last instruction (`0x6729409  nop [rax]`) are quoted verbatim. The range contains no `call`, so there is no call quote. verify_oc on sub_6722cb0_c167.cpp: claimed=7 match=7 mismatch=0 no-such-instr=0. cppsyntax.py: OK (syntax).

## UNRESOLVED CALL
none (no calls in range 0x67293f6..0x6729410)

## TOOL REQUESTS
None

CLOSES? YES
