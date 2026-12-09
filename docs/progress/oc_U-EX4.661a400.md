## NEXT
DONE

# Unit U-EX4.661a400 - LIFT sub_661a400 (BgfxFrameBuilder slot 15)

Checklist line: X4.661a400 LIFT sub_661a400 (0x661a400, 0x2e6 bytes, depth 0, D0, 3 callees in set)

Replaced the hollow stub (static_assert(true, ...) plus empty body) with the full lift.

## ABI / shape
- void sub_661a400(void* a0, void* a1, void* a2): rcx, rdx, r8; no stack argument is
  read ([rbp+0x10] is the spill of r8 at entry rsp-0x38, below entry rsp+0x28), no result.
- a0->+0x28 -> +0x18 is the manager that owns the eight nodes; a0->+0x6A0 is the
  "already built" flag; a2->+0x38 is released through vtable[4] with dl = (holder != a2).
- Same guard/TLS protocol as the already-lifted 0x1771500 (identity dword 0x128CC3D0,
  lock word 0x128CC420, TLS index 0x128767C8, epoch +4, list +0xBA0/+0xBA8, once +0xBB8).
- 0xF2BE800 and 0x3B4570 are lea'd addresses: kept as native::imageBase()+rva.
- Every call is a CALLEES-list function or a boundary (os 0xE938CB0/0xE938D70/0xE9432F8,
  import thunk 0xEEC58F0 used exactly as in sub_1771500); 0x661A770 is forward-declared
  because it is in the lift set but has no lifted body yet.

## Fix for the orchestrator hint
- sub_661a400.h no longer contains static_assert(true, ...): it now carries 28 real
  offsetof/sizeof asserts for a0, state, a2, pair, registry, tls and identity layouts,
  mirrored in the .cpp. `python tools/ctx/gate.py 0x661a400` -> GATE OK 0x661A400.

## FILES
- src/client/features/render/native/framebuilder/sub_661a400.cpp (rewritten: first line is the LIFT marker, then verbatim call quotes in #if 0, Boundary objects, the body and LIFT_FN)
- src/client/features/render/native/framebuilder/sub_661a400.h (rewritten: packed layout structs with real static_asserts, ABI declaration, forward declaration of sub_661a770)
- docs/functions/661a400.md (rewritten: ABI, behaviour, complete reversed source)
- docs/progress/oc_U-EX4.661a400.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x661a400

## UNRESOLVED CALL
none

CLOSES? YES
