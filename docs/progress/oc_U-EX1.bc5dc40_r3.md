## NEXT
DONE

## FILES
- docs/progress/oc_U-EX1.bc5dc40.md
- src/client/features/render/native/bgfx/sub_bc5dc40.h
- src/client/features/render/native/bgfx/sub_bc5dc40.cpp
- docs/functions/bc5dc40.md

## LIFTCHECK
LIFTCHECK OK 0xbc5dc40

## UNRESOLVED CALL
0x567b9d0 at 0xbc5dcea: sub_567b9d0 (not in lift set, not in boundary file). Called inside the element-copy loop with RCX=(int8_t)(*(uint8_t*)(r13+0x30))+1, RDX=&stackSlot, R8=r13+0x10, xmm0=16 bytes from [r13].

## CLOSES? NO UNRESOLVED CALL: 0x567b9d0 at 0xbc5dcea is neither lifted nor boundary-classified (gate fails: original makes 1 calls, lift 0 guided input 1)
