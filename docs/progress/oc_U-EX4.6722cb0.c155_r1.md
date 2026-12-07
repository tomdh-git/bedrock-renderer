## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c156.cpp (new; first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 156/207`, marker `// CHUNK 0x67291b5..0x67291c2`, step fn `sub_6722cb0_chunk_c156`)
- src/client/features/render/native/framebuilder/sub_6722cb0_c156.h (new; layout constants + static_asserts, ChunkState_6722cb0_c156, step signature, forward declaration of lift-set callee sub_6760e60, assembled-function signature, LIFT_FN registry entry)
- docs/functions/6722cb0.md (extended; appended chunk 156/207 chunk-state + Reversed source (complete) section)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x67291b5 0x67291c2` -> `LIFTCHECK OK 0x6722cb0 0x67291b5..0x67291c2`
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c156.cpp` -> `OK (syntax)`

Range [0x67291b5, 0x67291c2) (13 bytes, 3 instructions, tsv line 156), quoted verbatim (also in the #if 0 block of the cpp):
0x67291b5  lea rcx,[r14+0x6A8]
0x67291bc  call 0x6760E60
0x67291c1  nop
Cited range `// 0x67291b5..0x67291c2` beside the block; first and last instruction quoted.

Translation: rcx = r14 + 0x6A8; rax = sub_6760e60(rcx, rdx, 0, 0) (0x6760e60 is in the lift set, x32 call sites per dossier, called through its native symbol; r8/r9 are not live-in at entry per the tsv, so 0 is passed for them, same convention as chunk 74/207); nop is a no-op. All live-in registers passed through the ChunkState_6722cb0_c156 struct (rsp implicit), rax and rcx written back, everything else unchanged. No memory access, no flags branch, no SEH/guards in the original.

## UNRESOLVED CALL
none — the only call in the range, 0x67291bc  call 0x6760E60, targets a lift-set callee (native symbol sub_6760e60), not a boundary or unresolved address.

CLOSES? YES — whole chunk range cited, its call quoted verbatim, range's first and last instruction quoted, chunk source compiles (cppsyntax OK), liftcheck --range OK, no stub/TODO/[?]/[I]/UNVERIFIED tags.
