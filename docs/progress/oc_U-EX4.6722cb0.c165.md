## NEXT
DONE

## UNIT
U-EX4.6722cb0.c165 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 166/207 range 0x67293b8..0x67293c6

## INPUTS READ
- docs/OPENCODE_BRIEF.md (hard rules)
- docs/RENDER_NATIVE_SPEC.md (contract)
- docs/functions/6722cb0.md (dossier; function RenderChunkFogAlpha, range [0x6722cb0,0x672a464), size 0x77b4)
- docs/progress/_d_U-EX4.6722cb0.c165.txt (function row + callees)
- docs/data/native_chunks/6722cb0.tsv (line 166 = c165: 0x67293b8..0x67293c6, body, regs=r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp; stack=frame-live 0x998-byte frame)

## DISASSEMBLY (0x67293b8..0x67293c6, 14 bytes, 2 instructions, no calls)
0x67293b8  mov r14,[rbp+0x7A0]     (7 bytes, memory read [rbp+0x7A0] -> r14)
0x67293bf  lea r15,[rbp+0x110]     (7 bytes, ends at 0x67293c6 = end of range)
First instr: 0x67293b8  mov r14,[rbp+0x7A0]   Last instr: 0x67293bf  lea r15,[rbp+0x110]
Live-in (TSV line 166): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp implicit. Stack frame-live 0x998 bytes.
State out: r14 = *[rbp+0x7A0], r15 = rbp + 0x110, all others unchanged. No calls.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c165.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c165.h (layout constants, ChunkState_6722cb0_c165, static_asserts, step signature, LIFT_FN)
- src/client/features/render/native/framebuilder/sub_6722cb0_c165.cpp (// LIFT marker, // CHUNK 0x67293b8..0x67293c6, step function body, #if 0 verbatim quotes)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67293b8..0x67293c6

## UNRESOLVED CALL
none (no calls in range 0x67293b8..0x67293c6)

## C++ SYNTAX
cppsyntax.py: OK (syntax)

CLOSES? YES
