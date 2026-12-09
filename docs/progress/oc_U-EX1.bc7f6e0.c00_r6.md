## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc7f6e0_chunk_c00.h
- src/client/features/render/native/bgfx/sub_bc7f6e0_chunk_c00.cpp

## LIFTCHECK
GATE FAIL 0xBC7F6E0.c00: cppsyntax failed (C2362 goto-skip initializations + C2374/C2086 redefinition at line 980); hollow-lift sub_eea6040 fixed (now calls vtable function pointers in RAX); static_assert rbp offset fixed 0x78->0x70

## UNRESOLVED CALL
none

CLOSES? NO remaining C2362/C2374 compile errors in sub_bc7f6e0_chunk_c00.cpp (locals declared after goto targets; rsp28/rsp20 redefined at line 980)