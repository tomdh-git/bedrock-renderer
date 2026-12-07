## NEXT
DONE — 0x675e440 lifted, dossier completed, liftcheck and gate both pass.

## FILES
- docs/functions/675e440.md
- src/client/features/render/native/framebuilder/sub_675e440.cpp
- src/client/features/render/native/framebuilder/sub_675e440.h
- docs/progress/oc_U-EX4.675e440.md

## CHECKLIST
X4.675e440 LIFT ResourceCache::get (keyed get-or-load, stale-key reload, retire list), fully reversed (0x675e440, 0x4ec bytes, depth 1, D2, 7 callees in set)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x675e440` printed:
LIFTCHECK OK 0x675e440

`python tools/ctx/gate.py 0x675e440` printed:
GATE OK 0x675E440

## UNRESOLVED CALL
none — 0x82be0 / 0x58f330 / 0x9bc830 / 0xe935740 / 0xe938cb0 / 0xe938d70 are boundary functions (docs/data/native_boundary.tsv) called through `native::Boundary` wrappers; 0xeec59f0 / 0xeec5a10 / 0xeec5a00 are lift-set runtime helpers called through `native::`, and the `call qword ptr [0xF99FFA0]` sites are the compiler guard slot whose real targets are the loaded vtable pointers (allocator tag setter/restore at [0x1233E1B0]+0x10, allocator at [0x1233E1A8]+0x08, shared_ptr control vtables).

CLOSES? YES
