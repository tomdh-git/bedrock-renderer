## NEXT
DONE

UNIT U-EX1.bc76380: lift sub_bc76380 (0xbc76380, size 0x107, extent [0xbc76380, 0xbc76487)).
Result: LIFTCHECK OK 0xbc76380; GATE OK 0xBC76380.

## FILES
- src/client/features/render/native/bgfx/sub_bc76380.cpp (rewrote failed 12/1 attempt)
- src/client/features/render/native/bgfx/sub_bc76380.h (rewrote)
- docs/functions/bc76380.md (dossier: Reversed source (complete) replaced)
- docs/progress/oc_U-EX1.bc76380.md (this file)
- src/client/features/render/native/sub_bc76380.cpp (neutralized stale scaffold marker only, so gate.py analyzes the bgfx/ lift; not a new lift)

## LIFTCHECK
LIFTCHECK OK 0xbc76380

## UNRESOLVED CALL
none (0xebce5e0/0xebce650 lift-set callees via native:: symbols; 0xe951550 boundary crt via native::boundary::sub_e951550; 0xebce760 behavior inlined and verified against [0xebce760,0xebce7ba); 0xbc76448 indirect call reads the pointer from data slot 0xF9A90C8 at call time per the indirect-data-slot rule).

CLOSES? YES
