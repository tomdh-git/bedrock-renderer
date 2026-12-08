## NEXT
DONE: U-EX1.bc735b0 lift complete. Fixed cppsyntax failure (parameter type mismatch std::uint32_t r8d between header and definition) and verified behaviour equivalence. liftcheck OK, gate OK, equiv SAME.

## FILES
- src/client/features/render/native/bgfx/sub_bc735b0.cpp (fixed: r8d parameter type now matches header std::uint32_t; LIFT_FN compiles)
- src/client/features/render/native/bgfx/sub_bc735b0.h (already correct: std::uint32_t r8d, layout constants + static_asserts)
- docs/functions/bc735b0.md (updated: LIFTCHECK/gate/equiv results, status ready to close)

## LIFTCHECK
LIFTCHECK OK 0xbc735b0

Gate: GATE OK 0xBC735B0
Equiv: EQUIV SAME 0xbc735b0 cov 78% inputs 53/60

## UNRESOLVED CALL
none

CLOSES? YES
