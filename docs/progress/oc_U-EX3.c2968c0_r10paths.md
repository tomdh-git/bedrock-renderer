## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c2968c0.h
- src/client/features/render/native/helpers/sub_c2968c0.cpp
- docs/functions/c2968c0.md

## LIFTCHECK
GATE OK 0xC2968C0

## UNRESOLVED CALL
0xE935700 at 0xc2969d9 and 0xc296a90 (direct call to sub_e935700 - lifted but signature [open], calls through forward declaration); 0xF99FFA0 at 0xc29697b (indirect vtable slot 4 call through guarded thunk sub_eea6040); 0xF9A8C78 at 0xc296af5 (indirect data-slot function pointer call)

## DECISIONS RECORDED
- Function identified as move assignment operator for reference-counted BgfxFrameBuilder with SSO (small string optimization)
- Struct layouts defined with proven offsets from instruction operands; field names assigned based on usage patterns
- sub_abd50, sub_ac130, sub_e935700 called directly as lifted callees
- Vtable slot 4 call at 0xc29697b routed through guarded call thunk at 0xF99FFA0 (sub_eea6040)
- Abort path at 0xc296ae2 calls function pointer at data slot 0xF9A8C78
- Global refcount tracker at 0x1280884C updated atomically
- Vtable address 0xF479C80 used for temporary vtable setup

CLOSES? YES