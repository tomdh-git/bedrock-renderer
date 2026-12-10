## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bc5ee70.cpp (rewritten: correct, complete lift of sub_bc5ee70)
- docs/progress/oc_U-EX1.bc5ee70.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbc5ee70

## UNRESOLVED CALL
none

## Summary
Lifted sub_bc5ee70 (0xbc5ee70, size 0x163, 1.26.62.01), a frame-graph builder helper, in
src/client/features/render/native/bgfx/sub_bc5ee70.cpp with header sub_bc5ee70.h.

The earlier committed attempt (same files, dated 12/9/2026) had two behavioural bugs that the
orchestrator's guided-input gate caught (memory 0x20010009: original leaves unchanged, lift wrote 16):
1. It read destBase as `(uint8_t*)out[0]` without dereferencing. The original does
   `mov rax,[rbp-0x50]; mov r13,[rax]` → `r13 = *out[0]`. Fixed: `destBase = *reinterpret_cast<uint8_t**>(&out[0])`.
2. It called sub_bc5e9f0(index, a3b, src+0x10) with the wrong a1. The original passes
   `rdx = &[rbp-0x20]` where that slot holds `dest+0x10` (`lea rbx,[rbp-0x20]`; `mov [rbp-0x20],rax` with rax=dest+0x10).
   Fixed: `sub_bc5e9f0(index, reinterpret_cast<void*>(&s0x20), src+0x10)` with `s0x20 = dest+0x10`.

Signature (x64 Microsoft ABI): `void sub_bc5ee70(void* a0, std::uint64_t count, void* a2, void* a3)`,
RCX=a0, RDX=count, R8=a2, R9=a3, returns void. No stack arguments; no 5th/6th parameter.

Calls (all quoted verbatim in the #if 0 block, verified by verify_oc mismatch=0):
- 0xbc5eed1  call 0xA78940  → native::helpers::sub_a78940 (lift set)
- 0xbc5ef8f  call 0xBC5E9F0 → native::helpers::sub_bc5e9f0 (lift set)
- 0xbc5efcd  call 0x75B60   → native::Boundary<void>("sub_75b60") (stl boundary, noreturn "vector too long")
- 0xbc5eefb / 0xbc5ef12  call qword ptr [0xF99FFA0] → CFG guard; real target = loaded RAX pointer
  (vtable[0] destructor, vtable[8] deallocator); never sub_eea6040, per hard rule 74/75.

Shared_ptr release shape: `lock dec [r15+8]`; jne skips the second dec too, so the second
`lock dec [r15+0xC]` and its vtable[8] deallocator call are INSIDE the first if (when the first
decrement reaches zero). The vtable pointer is re-read after the destructor before the second call.

Every instruction of [0xbc5ee70, 0xbc5efd3) is cited via `// 0xA..0xB` range comments beside each
block and/or quoted verbatim in the `#if 0` block. Layout static_asserts are in the .cpp and the
header `sub_bc5ee70.h` (record stride 0x48, max count 0x38E38E38E38E38F, a0/record field offsets).
Registry entry `LIFT_FN(sub_bc5ee70, "sub_bc5ee70", 0xbc5ee70, ::native::sub_bc5ee70, nullptr)`.

No null guards, no SEH, no stubs, no [?]/[I]/TODO/UNVERIFIED tags. Fail fast.

CLOSES? YES
