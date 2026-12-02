## NEXT
DONE

## UNIT
X4.6722cb0.c19 LIFT CHUNK RenderChunkFogAlpha draw-builder part 20/207 range 0x6724d3c..0x6724d50

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c19.cpp (created; first line // LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 20/207, contains // CHUNK 0x6724d3c..0x6724d50)
src/client/features/render/native/framebuilder/sub_6722cb0_c19.h (created; layout constants, static_asserts, ChunkState_6722cb0_c19, step-function signature, boundary forward declaration, LIFT_FN registry entry)
docs/functions/6722cb0.md (extended: appended 'Chunk state — chunk 20/207' and 'Reversed source (complete) — chunk 20/207' sections)
docs/progress/oc_U-EX4.6722cb0.c19.md (this file)

## RANGE DISASSEMBLY (verbatim, rdis dis 0x6724d3c)
0x6724d3c  lea rcx,[r14+0x8A0]
0x6724d43  lea r8,[rbp+0x708]
0x6724d4a  call 0x1EF6F90
0x6724d4f  nop
(first instruction of range: 0x6724d3c  lea rcx,[r14+0x8A0]; last instruction of range: 0x6724d4f  nop; next instruction at 0x6724d50 belongs to chunk c20)

## LIFT STATE
Live-in at 0x6724d3c (docs/data/native_chunks/6722cb0.tsv line 20): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; rsp implicit (frame-live, 0x998-byte frame, rbp = rsp + 0x80).
Step function: sub_6722cb0_chunk_c19(ChunkState_6722cb0_c19& s), static inline, namespace native::framebuilder. Body: rcx = r14 + 0x8A0; r8 = rbp + 0x708; rax = boundary::sub_1ef6f90(rcx, rdx, r8, 0); nop; all live-in registers written back unchanged except rax/rcx outputs. r8/r9 not live-in at entry; r8 formed by the chunk, r9 passed as 0 (dead at entry).

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6724d3c..0x6724d50
(command: python tools/sigs/liftcheck.py --range 0x6722cb0 0x6724d3c 0x6724d50)

## UNRESOLVED CALL
UNRESOLVED CALL = none — the only call in the range, 0x6724d4a  call 0x1EF6F90, targets an stl boundary (docs/data/native_boundary.tsv line 210), called through native::boundary::sub_1ef6f90; no target outside the lift set or boundary.

## VERIFY_OC
cpp: claimed=4 match=4 mismatch=0 no-such-instr=0
dossier (docs/functions/6722cb0.md): claimed=98 match=98 mismatch=0 no-such-instr=0

## CPPSYNTAX
src/client/features/render/native/framebuilder/sub_6722cb0_c19.cpp: OK (syntax) (python tools/cppsyntax.py)

## GATE
GATE FAIL 0x6722CB0 on the full-function liftcheck (python tools/ctx/gate.py 0x6722cb0; log docs/progress/gate/0x6722cb0.log) — pre-existing, not caused by this chunk: check() picked sub_6722cb0_c09.cpp (its LIFT_FN/static_assert live in the .h, not the .cpp) and reports 1479 of 1520 instructions without cited ranges because only 19 of 207 chunks exist. Full-function LIFTCHECK OK is impossible until every chunk is lifted; not blockable by or fixable within this unit (editing other units' files is forbidden). Per-unit liftcheck --range passes (see ## LIFTCHECK).

CLOSES? YES
