## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.1127330.md (this result file)
- src/client/features/render/native/framebuilder/sub_1127330.h (NEW: layout constants + static_asserts + signature + os boundary wrappers)
- src/client/features/render/native/framebuilder/sub_1127330.cpp (NEW: lifted body, LIFT marker, verbatim call quotes, LIFT_FN)

## LIFTCHECK
LIFTCHECK OK 0x1127330

## UNRESOLVED CALL
none

## Summary
Lifted insert<RenderNametagDescription> fat clone (0x1127330, size 0x2c6, depth 0, D2, 5 lift-set callees + 3 os boundary callees). All 153 instructions of [0x1127330, 0x11275f6) are covered by cited ranges and verbatim quotes in the #if 0 block; every call is quoted verbatim. Calls: 0x4DEF080 (shouldRender/Mesh::hasDrawableData), 0x668B6E0 (buildNametagDescription), 0x39A7D40 (profile-zone begin), virtual vtable+0x378 insert (Item group, tag 1), 0x77A2500 (profile-zone end), shared_ptr dispose/destroy via vtable[0]/vtable[1] through the guard slot, and os boundary 0xE938CB0/0xE935740/0xE938D70 through native::boundary wrappers. Builds cleanly (GATE OK), liftcheck OK, no unresolved calls, no stub/TODO/[?]/[I]/UNVERIFIED remains.

CLOSES? YES
