## NEXT
DONE - Lift complete but GATE FAIL
## FILES
- src/client/features/render/native/bgfx/sub_bc74a80.cpp
- src/client/features/render/native/bgfx/sub_bc74a80.h
- docs/functions/bc74a80.md (Reversed source section updated)
## LIFTCHECK
LIFTCHECK OK 0xbc74a80
## UNRESOLVED CALL
0xebce430 - not in native_functions.tsv or native_boundary.tsv; called at 0xbc74bee with args (element_ptr, 0xFF, 0x10) matching memset pattern
## CLOSES? NO
behaviour differs from the game's function (tools/ctx/equiv.py bc74a80): call 5: original calls game+0xbc7a3d0, lift calls game+0xbc5f110 (input 29, wide)