## NEXT
DONE: chunk c115/207 (range 0x6727ad8..0x6727aec) lifted; liftcheck OK; no further steps.

## DONE
Unit X4.6722cb0.c115 — lift chunk RenderChunkFogAlpha draw-builder part 116/207, range 0x6727ad8..0x6727aec (0x114 bytes, four instructions). Verbatim disassembly (rdis dis 0x6727ad8 4):
  0x6727ad8  lea rcx,[r14+0x8A0]
  0x6727adf  lea r8,[rbp+0x730]
  0x6727ae6  call 0x1EF6F90
  0x6727aeb  nop
Chunk state: live-in r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (rsp implicit); r8/r9 dead at entry; rdx live-in (2nd call arg); rax = call result; rcx = r14 + 0x8A0 (written); everything else passes through. 0x1EF6F90 is class stl in docs/data/native_boundary.tsv line 210, called via static Boundary<uintptr_t,...> sub_1ef6f90("sub_1ef6f90") with (rcx, rdx, rbp + 0x730, 0).

## FILES
- created src/client/features/render/native/framebuilder/sub_6722cb0_c115.h (layout constants, static_asserts, ChunkState_6722cb0_c115, step signature, assembled signature, LIFT_FN registry entry)
- created src/client/features/render/native/framebuilder/sub_6722cb0_c115.cpp (first line // LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha, // CHUNK 0x6727ad8..0x6727aec, step function, verbatim #if 0 quotes)
- extended docs/functions/6722cb0.md (appended 'Chunk state — chunk c115/207' and 'Reversed source (complete)' sections for 0x6727ad8..0x6727aec)
- docs/progress/oc_U-EX4.6722cb0.c115.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6727ad8..0x6727aec

## UNRESOLVED CALL
none — the only call in the range, 0x6727ae6  call 0x1EF6F90, targets class stl boundary (docs/data/native_boundary.tsv line 210) and is called through the native::Boundary wrapper.

## CLOSES?
YES
