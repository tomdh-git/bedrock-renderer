## NEXT
DONE: chunk 204/207 (range 0x672a32b..0x672a331) lifted; LIFTCHECK OK; cppsyntax OK; CLOSES? YES.

## UNIT
X4.6722cb0.c203 — RenderChunkFogAlpha draw-builder chunk 204/207, range 0x672a32b..0x672a331 (docs/data/native_chunks/6722cb0.tsv line 204). Function 0x6722cb0 size 0x77b4 "RenderChunkFogAlpha".

## DONE
- Disassembled 0x672a32b..0x672a331 (rdis dis 0x672a32b): exactly two instructions, 6 bytes:
  0x672a32b  call 0x1166E0  (-> sub_1166e0)
  0x672a330  nop
  First instruction of range: 0x672a32b  call 0x1166E0; last instruction of range: 0x672a330  nop. Whole range cited in the source beside the implementing block.
- Checked docs/data/native_boundary.tsv: 0x1166e0 is class crt (line 50), so the call is a boundary call, not unresolved. Called via `static Boundary<void> sub_1166e0("sub_1166e0"); sub_1166e0();` with no arguments (rcx/rdx/r8/r9 dead at the call site; live-ins are r14,rbp,rbx,rsi per tsv line 204) and void return (rax dead at 0x672a331). No memory read/write in the range; nop has no architectural effect.
- Created src/client/features/render/native/framebuilder/sub_6722cb0_c204.h (layout constants, ChunkState_6722cb0_c204 with static_asserts, step signature, LIFT_FN registry entry) and sub_6722cb0_c204.cpp (first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`, `// CHUNK 0x672a32b..0x672a331`, static inline step sub_6722cb0_chunk_c204, verbatim call quotes in the #if 0 block).
- liftcheck --range 0x6722cb0 0x672a32b 0x672a331: LIFTCHECK OK (100% of the range inside cited ranges, call quoted verbatim, verify_oc mismatches 0).
- cppsyntax.py: OK (syntax).

## FILES
- docs/progress/oc_U-EX4.6722cb0.c203.md (this result file; created step 1, finalized now)
- src/client/features/render/native/framebuilder/sub_6722cb0_c204.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c204.cpp (new)
No other files edited (no Sigs.json, shared headers, CMake, hooks, or other units' files; no build, no game).

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672a32b..0x672a331

## UNRESOLVED CALL
none. The only call in the range is 0x672a32b  call 0x1166E0; target 0x1166e0 is class crt in docs/data/native_boundary.tsv line 50, called through the native::boundary wrapper `sub_1166e0` (symbol "sub_1166e0", resolved by boundaryAddress from Sigs.json). No callee is outside the lift set and the boundary table.

CLOSES? YES
