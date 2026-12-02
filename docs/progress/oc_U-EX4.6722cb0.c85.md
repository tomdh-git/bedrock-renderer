## NEXT
DONE

## RESULT
Unit U-EX4.6722cb0.c85, chunk 86/207, range 0x67266b2..0x67266c6 (0x14 bytes, four instructions) of
0x6722cb0 sub_6722cb0 "RenderChunkFogAlpha draw-builder" (size 0x77b4). Chunk lifted as
`sub_6722cb0_chunk_c85` in src/client/features/render/native/framebuilder/sub_6722cb0_c85.cpp with its
chunk-state struct and layout constants in sub_6722cb0_c85.h; the dossier docs/functions/6722cb0.md gained
'Chunk state — chunk 86/207' and 'Reversed source (complete) — chunk 86/207'.

Chunk body (every instruction cited, calls quoted verbatim):
// 0x67266b2..0x67266c6
//   0x67266b2  lea rcx,[r14+0x690]     rcx = r14 + 0x690
//   0x67266b9  lea r8,[rbp+0x564]      r8  = rbp + 0x564
//   0x67266c0  call 0x1EF6F90          rax = sub_1ef6f90(rcx, rdx, r8, 0)  // stl boundary, native_boundary.tsv line 210
//   0x67266c5  nop
First instruction: 0x67266b2  lea rcx,[r14+0x690]; last instruction: 0x67266c5  nop.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c85.md (this result file)
- docs/functions/6722cb0.md (appended 'Chunk state — chunk 86/207' and 'Reversed source (complete) — chunk 86/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c85.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c85.h (new)

## LIFTCHECK
Command: python tools/sigs/liftcheck.py --range 0x6722cb0 0x67266b2 0x67266c6
Output:
LIFTCHECK OK 0x6722cb0 0x67266b2..0x67266c6

Syntax check: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c85.cpp
Output: src/client/features/render/native/framebuilder/sub_6722cb0_c85.cpp: OK (syntax)

Coverage statement: all four instructions of [0x67266b2, 0x67266c6) are cited in the source and dossier
(no uncovered bytes, no skipped branch), the single call 0x67266c0  call 0x1EF6F90 is quoted verbatim as a
plain line in the source `#if 0` block, the chunk performs no stack access and no memory read/write of its own,
and the source compiles against the declared chunk state ChunkState_6722cb0_c85 (live-in
r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; rsp implicit).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
