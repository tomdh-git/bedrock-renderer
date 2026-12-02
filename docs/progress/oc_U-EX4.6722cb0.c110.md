## NEXT
DONE: chunk 111/207 of sub_6722cb0 lifted; liftcheck OK; cppsyntax OK.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c110.md (this result file; created, step 1 then rewritten at completion)
- src/client/features/render/native/framebuilder/sub_6722cb0_c110.h (created: layout constants, ChunkState_6722cb0_c110, static_asserts, step signature, assembled signature, LIFT_FN registry)
- src/client/features/render/native/framebuilder/sub_6722cb0_c110.cpp (created: first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`, `// CHUNK 0x6727262..0x6727276`, step body + #if 0 verbatim quotes)
- docs/functions/6722cb0.md (changed: added 'Chunk state — chunk 111/207' and 'Reversed source (complete) — chunk 111/207' sections)

## LIFT
Unit X4.6722cb0.c110: LIFT CHUNK RenderChunkFogAlpha draw-builder part 111/207, range 0x6727262..0x6727276 (20 bytes, four instructions), per docs/data/native_chunks/6722cb0.tsv line 111.
Verbatim disassembly (rdis dis 0x6727262):
0x6727262  lea rcx,[r14+0x8A0]       -> rcx = r14 + 0x8A0
0x6727269  lea r8,[rbp+0x6F8]        -> r8 = rbp + 0x6F8 (r8 dead at entry, set by the chunk)
0x6727270  call 0x1EF6F90            -> rax = sub_1ef6f90(rcx, rdx, r8, 0); 0x1EF6F90 is `stl` boundary (docs/data/native_boundary.tsv line 210); r9 dead at entry -> 0
0x6727275  nop                       -> no architectural effect
Chunk state: ChunkState_6722cb0_c110, members r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (uintptr_t, alignas(8), sizeof 0x58, offsets +0x00..+0x50); rsp implicit, frame-live 0x998-byte frame, rbp = rsp + 0x80. State out: rax = call result, rcx = r14 + 0x8A0, all other passed registers unchanged; no memory read/write; rsp unchanged.

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6727262..0x6727276

## UNRESOLVED CALL
none (0x1EF6F90 is `stl` in docs/data/native_boundary.tsv line 210, called through the native::Boundary wrapper; not a blocker)

## Cppsyntax
python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c110.cpp -> OK (syntax)

CLOSES? YES
