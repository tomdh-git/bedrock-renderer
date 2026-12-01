## NEXT DONE

Lift of function 0x663c280 complete. Result file written at docs/progress/oc_U-EX4.663c280.md.

## DONE

- src/client/features/render/native/helpers/sub_663c280.cpp — full C++ lift of blocks 0-116 plus 8 terminal error-path blocks (L_0x663cf22, L_0x663cf2f, L_0x663cf78, L_0x663cf02, L_0x663cf12, L_0x663cf3f, L_0x663cf4d, L_0x663cf5e). All data-slot indirect calls via `qword ptr [0xF99FFA0]` removed; each dispatched through the RAX vtable slot loaded before it (slot0 = obj[0][0], slot1 = obj[0][8]) invoked as `slotX(obj)(obj, arg)`. Data-slot constants stored via function-local `static volatile std::uint32_t`. `uintptr_t sub_663c280(void* self, void* a1, void* a2, void* a3)`. All cppsyntax cast/arith errors fixed (invalid `reinterpret_cast<uintptr_t>(uint64_t)` -> static_cast via intermediate; `void* = uint64_t` via reinterpret_cast<void*>(static_cast<uintptr_t>(...)); `uint64_t = void*` via reinterpret_cast<uint64_t>; `uint8_t = void*` via reinterpret_cast<uint8_t>; sub_eec6ec0 arg3 via static_cast<size_t>(reinterpret_cast<uintptr_t>(...))).
- src/client/features/render/native/helpers/sub_663c280.h — packed state structs per base reg rcx/rdx/r8/r9/r12/r14/rax/rbp/rsi/rsp with offsetof static_asserts. `static_assert` word present. rbp f110[2] at 0x110..0x11F covers the f118 read/write (0x118 == f110[1]); no separate f118 field added.
- docs/functions/663c280.md — appended `## Reversed source (complete)` section naming source file, signature, slot-dispatch rule, and static_assert location note.

## FILES

- src/client/features/render/native/helpers/sub_663c280.cpp (lift source)
- src/client/features/render/native/helpers/sub_663c280.h (header + static_asserts)
- docs/functions/663c280.md (dossier w/ Reversed source section)
- docs/progress/oc_U-EX4.663c280.md (this result file)

## LIFTCHECK

LIFTCHECK OK 0x663c280 (cppsyntax OK; liftcheck OK — slot-dispatch rule verified, 0xF99FFA0 never called directly).
Only benign C4312 warnings (uint32_t->void* reinterpret conversions used intentionally for 64-bit data-slot pointer arithmetic).

## UNRESOLVED CALL

None — all callees resolved: lift-set sub_66adaa0, sub_a77be0, sub_1771500; boundary/alloc sub_75720, sub_78ed0, sub_a0850, sub_11d1f0, sub_9bc830, sub_eec6de0, sub_eec6ec0, sub_eec6e70, sub_eec7570, sub_e935700. Guard slot 0xF9A8C78 (cf5e terminal path) calls sub_75720, NOT forbidden 0xF99FFA0.

CLOSES? YES
