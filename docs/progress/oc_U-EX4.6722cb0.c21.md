## NEXT
DONE

Unit U-EX4.6722cb0.c21 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 22/207, range 0x6724e3d..0x6724e51, fn 0x6722cb0 size 0x77b4, exe 1.26.62.01. DONE.

Range contents (verbatim from rdis; four instructions, first instruction of range = 0x6724e3d, last = 0x6724e50):
    0x6724e3d  lea rcx,[r15+0x8A0]
    0x6724e44  lea r8,[rbp+0x730]
    0x6724e4b  call 0x1EF6F90
    0x6724e50  nop

Semantics: rcx = r15 + 0x8A0 (vector object in the r15 record), r8 = rbp + 0x730 (source value in the frame), rdx passes through as the insert position; the call is the stl boundary sub_1ef6f90 (docs/data/native_boundary.tsv line 210), which appends/inserts the 2-byte element read from r8 into the vector at rcx. rax (call result) is dead: 0x6724e51 reloads it from [0x1233E1B0].

## FILES
- docs/progress/oc_U-EX4.6722cb0.c21.md — this result file (rewritten from its "## NEXT / step 2" initialization).
- src/client/features/render/native/framebuilder/sub_6722cb0_c21.cpp — NEW. First line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`; carries `// CHUNK 0x6724e3d..0x6724e51`; static inline step `sub_6722cb0_chunk_c21(ChunkState_6722cb0_c21&)` translating all four instructions; static boundary declaration `native::boundary::sub_1ef6f90`; verbatim quote block in `#if 0`.
- src/client/features/render/native/framebuilder/sub_6722cb0_c21.h — NEW. Frame layout constants (0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0..rbp+0x970], xmm save [rbp+0x830..rbp+0x8c0]); ChunkState_6722cb0_c21 with the 11 live-in registers and static_asserts (size 0x58, r12 @0x00, rdx @0x48, rsi @0x50); step-function signature; assembled signature `void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9)`; `LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr)`.
- docs/functions/6722cb0.md — extended (appended only; existing analysis untouched): added 'Chunk state — chunk 22/207, range 0x6724e3d..0x6724e51' and 'Reversed source (complete) — chunk 22/207, range 0x6724e3d..0x6724e51'.

## LIFTCHECK
Command: python tools/sigs/liftcheck.py --range 0x6722cb0 0x6724e3d 0x6724e51
Output:
LIFTCHECK OK 0x6722cb0 0x6724e3d..0x6724e51

Syntax check: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c21.cpp -> OK (syntax).

## UNRESOLVED CALL
none (the only call in range, 0x6724e4b  call 0x1EF6F90, is target 0x1ef6f90 classified `stl` in docs/data/native_boundary.tsv line 210 and is called through native::boundary::sub_1ef6f90; no target outside the lift set and boundary file).

## TOOL REQUESTS
None.

CLOSES? YES
