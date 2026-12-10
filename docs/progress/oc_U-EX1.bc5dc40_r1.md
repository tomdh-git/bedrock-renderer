## NEXT
DONE

## FILES
- docs/progress/oc_U-EX1.bc5dc40.md
- src/client/features/render/native/bgfx/sub_bc5dc40.h
- src/client/features/render/native/bgfx/sub_bc5dc40.cpp
- docs/functions/bc5dc40.md

## LIFTCHECK
LIFTCHECK FAIL 0xbc5dc40
  - source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub
  - no layout assertion (static_assert) in source or dossier
  - instruction coverage incomplete: 8 of 110 instructions are in no cited range
  - 1 of 3 call instructions not quoted verbatim
  - verify_oc found no quoted instruction lines

## UNRESOLVED CALL
0x567b9d0 at 0xbc5dcea: sub_567b9d0 (not in lift set, not in boundary file). Called inside the element-copy loop with RCX=(int8_t)(*(uint8_t*)(r13+0x30))+1, RDX=&stackSlot, R8=r13+0x10, xmm0=16 bytes from [r13].

## CLOSES? NO UNRESOLVED CALL: 0x567b9d0 at 0xbc5dcea is neither lifted nor boundary-classified