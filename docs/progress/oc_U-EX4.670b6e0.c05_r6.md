## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c05.cpp
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c05.h

## LIFTCHECK
not run - gate fails: hollow lift (F99FFA0 reads / sub_eea6040 calls) in 67 active code sites

## UNRESOLVED CALL
guard dispatch at 0xF99FFA0 (sub_eea6040): 67 active call sites still read the pointer / call sub_eea6040 instead of loading vtable slot [2] from object at 0x1233E1B0

CLOSES? NO - guard-dispatch replacement (vtable slot [2] calls with real args) not applied; 67 sites remain