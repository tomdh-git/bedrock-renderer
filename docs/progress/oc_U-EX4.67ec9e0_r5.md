## NEXT
DONE: lifted 0x67ec9e0 (BgfxFrameBuilder destructor slot 0, size 0xc02); liftcheck and gate both pass

## FILES
- src/client/features/render/native/framebuilder/sub_67ec9e0.cpp (rewritten/audited against the exe listing; fixed large-block header check to invalid-if-diff>=0x20, fixed P7 read-null-free order on this+0x6B8; phase ranges tile the whole function; 95 verbatim call quotes; LIFT_FN registered inside namespace native)
- docs/functions/67ec9e0.md (added the two missing verbatim call quotes 0x67ecfe2 and 0x67ecff9 to the Reversed source list, now complete at 95)
- docs/progress/oc_U-EX4.67ec9e0.md (this file)
- src/client/features/render/native/framebuilder/sub_67ec9e0.h unchanged (probe layout, offset constants, callee declarations already correct)

## LIFTCHECK
LIFTCHECK OK 0x67ec9e0
GATE OK 0x67EC9E0

## UNRESOLVED CALL
none — every call in [0x67ec9e0,0x67ed5e2) resolves: 14 in-set callees via their lifted headers, 0xe935700 via its lifted symbol, 0x9e61c0/0xa10cc0 (outside the set) via native::Boundary name resolution, the [0xF99FFA0] sites via vtable-slot loads into RAX with real arguments, and the invalid-parameter trap at 0x67ed5c8 via gameData<uintptr_t>(0xF9A8C78) with five zero arguments then int3.

CLOSES? YES
