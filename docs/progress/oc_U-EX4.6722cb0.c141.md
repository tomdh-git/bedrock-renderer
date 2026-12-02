## NEXT
DONE

## UNIT
X4.6722cb0.c141 LIFT CHUNK RenderChunkFogAlpha draw-builder part 142/207 range 0x6728be2..0x6728bef

## FILES
- docs/progress/oc_U-EX4.6722cb0.c141.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c141.h (NEW: layout constants, static_asserts, ChunkState_6722cb0_c141, sub_6760e60 forward declaration, step-function signature, sub_6722cb0 signature, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_6722cb0_c141.cpp (NEW: first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`, chunk marker `// CHUNK 0x6728be2..0x6728bef`, step function sub_6722cb0_chunk_c141, verbatim #if 0 quotes)
- docs/functions/6722cb0.md (extended: appended 'Reversed source (complete)' entry for chunk 142/207)

## DISASSEMBLY (rdis dis 0x6728be2 12, verbatim from the exe)
0x6728be2  lea rcx,[r14+0x858]
0x6728be9  call 0x6760E60
0x6728bee  nop
(first instruction of range: 0x6728be2 lea rcx,[r14+0x858]; last instruction of range: 0x6728bee nop; range is exactly 13 bytes [0x6728be2, 0x6728bef))

## CHUNK STATE (docs/data/native_chunks/6722cb0.tsv line 142)
Live-in registers at 0x6728be2: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, not passed). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
Struct ChunkState_6722cb0_c141 (alignas(8), sizeof 0x50): r12+0x00, r13+0x08, r14+0x10, r15+0x18, rax+0x20, rbp+0x28, rbx+0x30, rcx+0x38, rdi+0x40, rsi+0x48 (all uintptr_t). The chunk reads r14 only; writes rcx = r14 + 0x858 (0x6728be2 lea rcx,[r14+0x858]) and rax = call result (0x6728be9 call 0x6760E60); nop (0x6728bee) has no architectural effect. All other members pass through unchanged. No stack access, no memory read/write, one call. Callee 0x6760E60 (sub_6760e60) is in the lift set (x32 per dossier), called with one argument rcx; return value in rax.

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728be2..0x6728bef
(also: cppsyntax OK on sub_6722cb0_c141.cpp; GATE OK 0x6722CB0.c141 via tools/ctx/gate.py)

## UNRESOLVED CALL
none (the only call in the range, 0x6728be9 call 0x6760E60, targets sub_6760e60 which is in the lift set)

CLOSES? YES
