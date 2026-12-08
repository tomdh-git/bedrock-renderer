## NEXT
DONE

## UNIT
X1.bc6e1e0 LIFT sub_bc6e1e0 (0xbc6e1e0, 0x177 bytes, depth 4, D0, 0 callees in set) | REOPENED 2026-12-08: equiv.py reported original makes 2 calls, lift 3 (input 2, wide) — root causes fixed: (1) /GS check was self-inconsistent (guardSlot = cookie ^ &guardSlot, compared against cookie) so sub_e951550 was called unconditionally; (2) the post-realloc `mov [rax],ebp` (newCapacity written into the new block) was missing, so capacity seen by later size checks differed; (3) the function actually returns the low 32 bits of the /GS cookie (rax is clobbered to cookie by the epilogue check), not the entry size.

## FILES
src/client/features/render/native/bgfx/sub_bc6e1e0.h
src/client/features/render/native/bgfx/sub_bc6e1e0.cpp
docs/functions/bc6e1e0.md
docs/progress/oc_U-EX1.bc6e1e0.md

## LIFTCHECK
LIFTCHECK OK 0xbc6e1e0

## UNRESOLVED CALL
none

## GATE
GATE OK 0xBC6E1E0

CLOSES? YES
