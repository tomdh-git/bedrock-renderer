## NEXT
DONE

## FILES
docs/progress/oc_U-EX4.6722cb0.c202.md (this result file)
src/client/features/render/native/framebuilder/sub_6722cb0_c203.h (NEW — layout constants, ChunkState_6722cb0_c203, static_asserts, step signature, LIFT_FN registry entry)
src/client/features/render/native/framebuilder/sub_6722cb0_c203.cpp (NEW — // LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha, // CHUNK 0x672a325..0x672a32b, step sub_6722cb0_chunk_c203)
docs/functions/6722cb0.md (extended — '## Chunk state — chunk 203/207' and '## Reversed source (complete) — chunk 203/207' sections)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672a325..0x672a32b

## UNRESOLVED CALL
none — 0x672a325  call 0xB432E0 targets 0xb432e0, class crt in docs/data/native_boundary.tsv line 173, called through native::boundary wrapper sub_b432e0("sub_b432e0"); the next call 0x672a32b  call 0x1166E0 lies at the chunk boundary and belongs to chunk 204.

Range [0x672a325, 0x672a32b) (6 bytes, two instructions), both cited and quoted verbatim:
0x672a325  call 0xB432E0
0x672a32a  nop
Chunk state: live-in r14,rbp,rbx,rsi (rsp implicit); all pass through unchanged; no stack/memory access; rcx/rdx/r8/r9/rax/rdi dead at entry so the boundary call takes no arguments. C++ syntax checked OK with tools/cppsyntax.py.

CLOSES? YES
