## NEXT
DONE: chunk 12/50 of sub_67aa700 "RenderChunkFogAlpha draw-builder" lifted (range 0x67ac446..0x67ac45a); liftcheck OK; CLOSES? YES.

## FILES
- docs/progress/oc_U-EX4.67aa700.c12.md (this result file, created)
- src/client/features/render/native/framebuilder/sub_67aa700_c12.cpp (created; first line `// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder`, `// CHUNK 0x67ac446..0x67ac45a`)
- src/client/features/render/native/framebuilder/sub_67aa700_c12.h (created; ChunkState_67aa700_c12, layout constants, static_asserts, LIFT_FN entry)
- docs/functions/67aa700.md (extended: chunk-state + reversed-source sections for chunk 12/50 appended)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac446 0x67ac45a` ->
LIFTCHECK OK 0x67aa700 0x67ac446..0x67ac45a

## UNRESOLVED CALL
none — the range's single call, `0x67ac454  call 0x1770A70`, targets sub_1770a70, class `stl` in docs/data/native_boundary.tsv line 200, lifted through `native::boundary::sub_1770a70((void*)rcx, (void*)rdx, (void*)r8, (void*)r9)` with the return written to rax.

## Range citation (verbatim from `rdis dis 0x67ac446 16`)
0x67ac446  lea rcx,[rsi+0x678]
0x67ac44d  lea r8,[rbp+0x4A0]
0x67ac454  call 0x1770A70
0x67ac459  nop
Range start = first instruction of the range (0x67ac446); range end = 0x67ac45a, the first instruction of the next chunk (0x67ac45a `mov rcx,[0x1233E1B0]`); whole range cited, no instruction skipped, no stubs, no [?]/[I]/TODO/UNVERIFIED, no null guards/SEH.

## Notes
- Chunk state: ChunkState_67aa700_c12 (alignas(8), size 0x68): r12+0x00, r13+0x08, r14+0x10, r15+0x18, rax+0x20, rbp+0x28, rbx+0x30, rdi+0x38, rsi+0x40, rcx+0x48, rdx+0x50, r8+0x58, r9+0x60; rsp implicit (frame-live, rbp = rsp + 0x80). static_asserts: sizeof == 0x68; offsetof r12 == 0x00, rax == 0x20, rdi == 0x38, rcx == 0x48, r9 == 0x60.
- Step function: `static inline void sub_67aa700_chunk_c12(ChunkState_67aa700_c12& s)` — `rcx = s.rsi + 0x678`; `r8 = s.rbp + 0x4A0`; `s.rax = boundary::sub_1770a70((void*)rcx, (void*)s.rdx, (void*)r8, (void*)s.r9)`; `nop` elided; all registers written back to the state struct.
- cppsyntax: OK.
CLOSES? YES
