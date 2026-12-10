## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bbd46c0.cpp
- src/client/features/render/native/helpers/sub_bbd46c0.h
- docs/functions/bbd46c0.md

## LIFTCHECK
LIFTCHECK OK 0xbbd46c0

## UNRESOLVED CALL
0xe93bf00, 0xe943178, 0xe94319c, 0xeec7570, 0x16f1a20 (called via imageBase()+rva)

## CLOSES? NO
Gate still fails: `EQUIV DIFF 0xbbd46c0: call 5: original calls import:memcmp, lift calls 0x51002050 (guided input 1)`. Could not identify the static call site producing the indirect 0x51002050 target in the lift within available investigation; liftcheck passes but behaviour gate does not.