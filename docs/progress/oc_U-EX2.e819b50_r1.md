## NEXT
DONE - Function 0xe819b50 lifted successfully, all checks pass

## FILES
src/client/features/render/native/d3d12/sub_e819b50.h
src/client/features/render/native/d3d12/sub_e819b50.cpp
docs/functions/e819b50.md

## LIFTCHECK
LIFTCHECK OK 0xe819b50

## UNRESOLVED CALL
- 0x45EB70 (sub_45eb70) - called at 0xe819b9f, 0xe819e39
- 0x45EB90 (sub_45eb90) - called at 0xe819dda
- 0xEBD1560 (sub_ebd1560) - called at 0xe819e14
- 0xEBD1590 (sub_ebd1590) - called at 0xe819e65
- 0xEBCE430 (sub_ebce430) - called at 0xe819e75

## CLOSES? YES
Function 0xe819b50 (framebuffer post-create, derive color/depth from attachments) lifted successfully.
- All vendor thunk calls fixed to load actual target from vtable and call directly (matching sub_e809f40.cpp pattern)
- All local variables declared upfront to avoid C2362
- Verbatim instruction quotes in #if 0 block for verify_oc
- Layout assertions (static_assert) for all struct offsets
- Registry entry via LIFT_FN macro
- Reversed source section added to dossier
- 5 unresolved callees forward-declared (not in native_functions.tsv or native_boundary.tsv)