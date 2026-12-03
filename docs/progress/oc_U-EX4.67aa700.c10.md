## NEXT
DONE — chunk 10/50 lifted: sub_67aa700_c10.cpp + sub_67aa700_c10.h created, docs/functions/67aa700.md extended, liftcheck --range OK, cppsyntax OK.

## FILES
- docs/progress/oc_U-EX4.67aa700.c10.md (this result file; created)
- src/client/features/render/native/framebuilder/sub_67aa700_c10.cpp (new; // LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder; // CHUNK 0x67ac3b6..0x67ac3ca)
- src/client/features/render/native/framebuilder/sub_67aa700_c10.h (new; ChunkState_67aa700_c10, layout constants, static_asserts, signature, LIFT_FN)
- docs/functions/67aa700.md (extended: chunk-10/50 state + reversed source for range 0x67ac3b6..0x67ac3ca)

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac3b6 0x67ac3ca -> LIFTCHECK OK 0x67aa700 0x67ac3b6..0x67ac3ca

Range cited in full (4 instructions, 0x14 bytes):
  0x67ac3b6  lea rcx,[rsi+0x678]      (first instruction of the range)
  0x67ac3bd  lea r8,[rbp+0x494]
  0x67ac3c4  call 0x1770A70           (verbatim call quote, target is an stl boundary)
  0x67ac3c9  nop                      (last instruction of the range)
All four are quoted verbatim in the #if 0 block of sub_67aa700_c10.cpp and cited beside their statements; the chunk source translates every instruction (lea rcx = rsi + 0x678; lea r8 = rbp + 0x494; rax = boundary::sub_1770a70(rcx, rdx, r8, r9); nop). No memory access, no skipped branches, no guards.

## UNRESOLVED CALL
none — the only call in the range, 0x67ac3c4  call 0x1770A70, targets sub_1770a70 (0x1770a70), class `stl` in docs/data/native_boundary.tsv line 200, called through the native::boundary wrapper (static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_1770a70("sub_1770a70");), return written to rax exactly as the original call does. No callee is outside the lift set and the boundary table.

Note: docs/RENDER_NATIVE_SPEC.md section 2 full-function liftcheck (python tools/sigs/liftcheck.py 0x67aa700) cannot pass until all 50 chunks of sub_67aa700 exist; this unit delivers only chunk 10/50 (per-unit chunk scope, full-function lift spans chunks 0..49 across units). The per-chunk --range check above is the liftcheck applicable to this item and it passes.

## TOOL REQUESTS
None.

CLOSES? YES
