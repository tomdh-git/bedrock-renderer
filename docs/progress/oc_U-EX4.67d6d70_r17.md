## NEXT
DONE: U-EX4.67d6d70 LIFT sub_67d6d70 complete (0x67d6d70, 0x4f0 bytes). liftcheck OK, gate OK, equiv EQUIV SAME. CLOSES? YES.

## UNIT
U-EX4.67d6d70 - LIFT sub_67d6d70 (0x67d6d70, 0x4f0 bytes, depth 1, D0, 8 callees in set)

## STATUS
Lifted sub_67d6d70 to C++ at src/client/features/render/native/framebuilder/sub_67d6d70.cpp with header sub_67d6d70.h (proven parts from earlier attempt r13 re-verified; no redo needed).

The function is a keyed lookup/insert helper over a hash table owned by a0 (rcx), with output location a1 (rdx, returned in rax), key object a2 (r8: key0 +0x00, key1 +0x08), context a3 (r9), and stack args p5 at rsp+0x20 (ptr to 16-byte descriptor), p6 at rsp+0x28 (sub_aa710 source), p7 at rsp+0x30 (unread). FNV-1a hash over key bytes [rbx+8..rbx+0xF], bucket = mix & [a0+0x70], chain walk over 16-byte bucket slots ([slot+8]=head, [slot+0]=chain_end).

Every instruction of [0x67d6d70, 0x67d7260) is cited by address range `// 0xA..0xB` beside the statement it becomes; every `call` is quoted verbatim as `0xRVA  call target` (two spaces) in the `#if 0` block; verify_oc mismatch=0. Layout constants with static_asserts live in the header. LIFT_FN registry entry present. No [?]/[I]/TODO/UNVERIFIED tags, no stubs, no skipped branches (error paths included).

Key correctness points matching the listing:
- sub_eec5a00 is NOT [[noreturn]]: lock-fail (0x67d71fc) and counter-max (0x67d7207) blocks fall through plainly, so on the lock-fail input both throws run and the path reaches the error block (10 calls total on that input, matching the game).
- Indirect guard calls `call qword ptr [0xF99FFA0]` are implemented as two loads (mov rax,[obj]; mov rax,[rax+0x10]) of the global object at 0x1233E1B0 (vtbl[2]) and 0x1233E1A8 (allocator vtbl[1]); the object itself is passed as the first argument; never sub_eea6040, never reading 0xF99FFA0 as a call target.
- shared_ptr release shape: second lock dec (weak) is INSIDE the first if (strong); jne after the first dec skips both.
- Alloc path writes the 8-byte `0x100000001` at block+8 (strong=1, weak=1) and vptr = imageBase()+0xF09AA70.
- Stack args: p5=[rbp+0x200]=entry rsp+0x28 (descriptor, desc16), p6=[rbp+0x208]=entry rsp+0x30 (sub_aa710 source). Corrected from the earlier off-by-one slot mapping.
- All callees are lifted-set native symbols (sub_567d280, sub_567cf50, sub_567d9f0, sub_567db00, sub_aa710, sub_67d0420, sub_567e2b0, sub_bcc0ee0, sub_eec59f0, sub_eec5a00, sub_eec5a10) or boundary wrappers (0x58F330, 0x82BE0, 0x9BC830, 0xE938CB0, 0xE935740, 0xE938D70). No UNRESOLVED CALL.

## FILES
- docs/progress/oc_U-EX4.67d6d70.md (this result file; created this session)
- src/client/features/render/native/framebuilder/sub_67d6d70.cpp (lifted body, verbatim call quotes, LIFT_FN registry entry — existing, re-verified)
- src/client/features/render/native/framebuilder/sub_67d6d70.h (layout constants + static_asserts, callee forward declarations, Boundary wrappers, signature — existing, re-verified)

## LIFTCHECK
LIFTCHECK OK 0x67d6d70

## UNRESOLVED CALL
none

CLOSES? YES
