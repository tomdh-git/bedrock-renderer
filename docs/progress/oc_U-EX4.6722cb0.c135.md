## NEXT
DONE — chunk 136/207 (range 0x67289b7..0x67289cb) of unit U-EX4.6722cb0.c135 lifted; liftcheck OK; CLOSES? YES. Nothing further.

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c135.h (new — layout constants, ChunkState_6722cb0_c135 with 11 x64 live-in members + 12 static_asserts, step-function declaration, LIFT_FN registry entry)
src/client/features/render/native/framebuilder/sub_6722cb0_c135.cpp (new — // LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha marker, // CHUNK 0x67289b7..0x67289cb marker, static inline step sub_6722cb0_chunk_c135, boundary wrapper sub_1ef6f90, verbatim call quotes in #if 0 block)
docs/functions/6722cb0.md (extended — appended 'Chunk state — chunk 136/207' and 'Reversed source (complete) — chunk 136/207' sections citing 0x67289b7..0x67289cb and quoting its four instructions verbatim)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x67289b7..0x67289cb

## UNRESOLVED CALL
none — the only call in the range, 0x67289c5 call 0x1EF6F90, targets an `stl` boundary callee (docs/data/native_boundary.tsv line 210); called through `static Boundary<uintptr_t,uintptr_t,uintptr_t,uintptr_t,uintptr_t> sub_1ef6f90("sub_1ef6f90")` as sub_1ef6f90(rcx=r14+0x8A0, rdx=live-in, r8=rbp+0x728, r9=0) with r9=0 per the dead-at-entry convention of chunks c13/c97/c111 (same call shape, same callee). No other callees; no lift-set callees needed.

CLOSES? YES
