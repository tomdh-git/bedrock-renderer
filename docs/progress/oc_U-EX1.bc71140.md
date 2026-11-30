## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bc71140.h
- src/client/features/render/native/helpers/sub_bc71140.cpp
- docs/functions/bc71140.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0xBC71140

## UNRESOLVED CALL
none — all five direct callees are lift-classified and called through their native symbols: sub_ebdbf10 (0xbc71170), sub_ebce610 (0xbc711ef), sub_ebce650 (0xbc71260), sub_ebce390 x5 (0xbc71297/0xbc712c5/0xbc712ff/0xbc71325/0xbc7134d), sub_ebdbf20 (0xbc7135e). The two `call r10` sites (0xbc711c6, 0xbc7123d) tail-call vtable[1] of the renderer interface via the guarded indirect-call trampoline and are emitted as a direct call through the loaded slot pointer.

CLOSES? YES