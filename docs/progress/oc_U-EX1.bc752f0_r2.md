## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc752f0.h
src/client/features/render/native/helpers/sub_bc752f0.cpp

## LIFTCHECK
GATE OK 0xBC752F0 (tools/ctx/gate.py 0xbc752f0)

## UNRESOLVED CALL
none

All callees are lift-classified and called directly: sub_ebdbf10 (lock), sub_ebce390 (memcpy thunk, 2x), sub_ebdbf20 (unlock), sub_bc79ed0 (per-entry). The single defect was an inverted branch condition at 0xbc753aa: the listing's `je short 0xBC753BF` enters the sub_bc79ed0 loop when the per-arg flag byte is 0, and falls through to sub_ebdbf20 unlock+ret when non-zero; the scaffold had this reversed (causing equiv.py call-4 mismatch: lift called sub_bc79ed0 where the game calls sub_ebdbf20). Fixed to `if (flag != 0) { unlock; return; }` followed by the loop. Offsetof static_assert layout checks are in sub_bc752f0.h (and repeated in the .cpp).

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bc752f0.cpp, with its offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_bc752f0.h.

CLOSES? YES
