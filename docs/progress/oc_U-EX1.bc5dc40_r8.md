## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc5dc40.h
- src/client/features/render/native/bgfx/sub_bc5dc40.cpp
- docs/functions/bc5dc40.md
- src/client/features/render/native/Lift.h (added Log.h include)
- src/client/features/render/rewrite/RewriteVerify.h (added Log.h include)

## LIFTCHECK
LIFTCHECK OK 0xbc5dc40

## UNRESOLVED CALL
0x567b9d0 at 0xbc5dcea: sub_567b9d0 (boundary, other-subsystem). Called inside the element-copy loop with RCX=(int8_t)(*(uint8_t*)(r13+0x30))+1, RDX=&stackSlot, R8=r13+0x10, xmm0=16 bytes from [r13]. This is classified as boundary in docs/data/native_boundary.tsv.

## CLOSES? YES