## NEXT
DONE

## UNIT
U-EX4.67d6d70 - LIFT sub_67d6d70 (0x67d6d70, 0x4f0 bytes, depth 1, D0, 8 callees in set)

## STATUS
Complete. Lifted sub_67d6d70 to C++ at src/client/features/render/native/framebuilder/sub_67d6d70.cpp with header sub_67d6d70.h.
Fixed the hollow-lift failures reported by tools/ctx/gate.py: the game loads the allocator object [G 1233e1a8] then indexes [[object]+8] (vtable[1]) and the global object [G 1233e1b0] then indexes [[object]+0x10] (vtable[2]). Rewrote those sites to `obj = gameData<void*>(0x1233E1A8 / 0x1233E1B0); fn = (*reinterpret_cast<void***>(obj))[slot]; fn(obj, ...)` so the object itself is passed as the first argument and its table is loaded before indexing, matching the disassembly exactly. Fixed a pre-existing C2440 compile error (reinterpret_cast uint64_t->uintptr_t) at the value1+8 lock-inc. All callees are either lifted-set native symbols (sub_567d280, sub_567cf50, sub_567d9f0, sub_567db00, sub_aa710, sub_67d0420, sub_567e2b0, sub_bcc0ee0, sub_eec59f0, sub_eec5a00, sub_eec5a10) or boundary wrappers (0x58F330, 0x82BE0, 0x9BC830, 0xE938CB0, 0xE935740, 0xE938D70). The indirect guard calls `call qword ptr [0xF99FFA0]` are implemented as direct vtable-slot calls through the loaded object, never sub_eea6040. Every instruction of [0x67d6d70, 0x67d7260) is cited and every call is quoted verbatim in the #if 0 block; verify_oc matches. Layout static_asserts present in the header and cpp; LIFT_FN registry entry present.

## FILES
- src/client/features/render/native/framebuilder/sub_67d6d70.cpp (changed: hollow-lift object/table indirection for 0x1233E1A8 and 0x1233E1B0; removed dead entry-guard load; fixed C2440 at value1+8 lock-inc)
- src/client/features/render/native/framebuilder/sub_67d6d70.h (existing: layout constants + static_asserts + callee forward declarations + Boundary wrappers + signature; unchanged by this unit)
- docs/functions/0x67d6d70.md (existing dossier; analysis kept, no change required)
- docs/progress/oc_U-EX4.67d6d70.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x67d6d70

## UNRESOLVED CALL
none

## CLOSES?
CLOSES? YES
