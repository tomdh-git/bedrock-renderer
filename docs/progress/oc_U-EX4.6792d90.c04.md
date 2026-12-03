## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_chunk5.h
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_chunk5.cpp

## LIFTCHECK
LIFTCHECK OK 0x6792d90 0x6798ca2..0x6798f60

## UNRESOLVED CALL
none

## HOLLOW LIFT FIX
Fixed 8 hollow-lift calls to sub_eea6040 (indirect-call guard at 0xEEA6040 / slot [0xF99FFA0]).
- Removed forward declaration of sub_eea6040 from header.
- Replaced call_vendor_thunk lambda in .cpp to call the function pointer in RAX directly (from vtable+0x10) with real arguments (RCX=data_ptr from [0x1233E1B0], DL=arg), bypassing the guard.
- All 8 call sites (0x6798cc4, 0x6798cfd, 0x6798d32, 0x6798d9d, 0x6798e23, 0x6798e51, 0x6798e86, 0x6798efc) now invoke the vendor function pointer directly.

## GATE RESULT
GATE OK 0x6792D90.c04

CLOSES? YES