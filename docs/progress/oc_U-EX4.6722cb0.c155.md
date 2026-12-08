## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c155.cpp (new; first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 156/207`, marker `// CHUNK 0x67291b5..0x67291c2`, step fn `sub_6722cb0_chunk_c155`)
- src/client/features/render/native/framebuilder/sub_6722cb0_c155.h (new; `ChunkState_6722cb0_c155` struct {r14, rcx, rax}, static_assert size 0x18, step signature)
- docs/functions/6722cb0.md (extended; appended `## Chunk state (unit c155)` and `## Reversed source (complete) - unit c155`)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x67291b5 0x67291c2` -> `LIFTCHECK OK 0x6722cb0 0x67291b5..0x67291c2`
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c155.cpp` -> `OK (syntax)`

Range [0x67291b5, 0x67291c2) (13 bytes, 3 instructions, tsv line 156), quoted verbatim:
0x67291b5  lea rcx,[r14+0x6A8]
0x67291bc  call 0x6760E60
0x67291c1  nop
First instruction quoted: `0x67291b5  lea rcx,[r14+0x6A8]`; last instruction quoted: `0x67291c1  nop`. Range cited beside the block as `// 0x67291b5..0x67291c2`.

Translation: rcx = r14 + 0x6A8; rax = sub_6760e60(rcx) (0x6760e60 is in the lift set, called through its native symbol `sub_6760e60`, signature uintptr_t (*)(uintptr_t) in `src/client/features/render/native/framebuilder/sub_6722cb0_c155.cpp`); nop is a no-op. Live-in/out state is passed through `ChunkState_6722cb0_c155` (rsp implicit, frame-live; no stack slots touched). No memory access beyond register-to-register compute through the callee, no flags branch, no SEH/null guards in the original.

## UNRESOLVED CALL
none — the only call in the range, `0x67291bc  call 0x6760E60`, targets a lift-set callee (native symbol sub_6760e60), not a boundary or unresolved address.

CLOSES? YES — whole chunk range cited, its call quoted verbatim, range's first and last instruction quoted, chunk source compiles (cppsyntax OK), liftcheck --range OK, gate OK, no stub/TODO/[?]/[I]/UNVERIFIED tags.
