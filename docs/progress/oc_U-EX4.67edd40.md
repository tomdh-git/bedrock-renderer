## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67edd40.cpp
src/client/features/render/native/helpers/sub_67edd40.h

## LIFTCHECK
GATE OK 0x67EDD40
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x67edd40 (gate printed GATE OK; no further failures)

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is implemented in src/client/features/render/native/helpers/sub_67edd40.cpp (with layout/static_assert checks in sub_67edd40.h).
The function takes `void* self` (RCX) and returns `uintptr_t`. It reads `self->f118` (offset 0x118) as an object pointer; if null it returns `gameData<uintptr_t>(0x129FB458)`. Otherwise it performs a virtual call through `self->f118`'s vtable slot 1 (`obj->f0[8]`) via the `call qword ptr [0xF99FFA0]` thunk (call `rax`), with arguments `(obj, &ref)` where `ref = { imageBase()+0x6A465E0, &cap }` and `cap = { &resultSlot, &tmpSlot }`. The callee writes the result through `ref.cap->r == &resultSlot`; the original then reads `[rsp+0x38]` (resultSlot) after the call, discarding the call's own rax return. If the vtable call returns non-zero, that value is returned. Otherwise an FNV-1a 64-bit hash is computed over the four bytes at `self->f114` (offsets 0x114..0x117), using basis `0xCBF29CE484222325` and prime `0x100000001B3`, masked by `gameData<uintptr_t>(0x129FB448)`, indexing a 16-byte-stride bucket at `gameData<uintptr_t>(0x129FB430)`. Nodes are walked via `f8` (+0x8), comparing `f10` (+0x10, u32) against `self->f114`; on match `f18` (+0x18) is returned, on exhaustion `gameData<uintptr_t>(0x129FB458)` is returned. The function ends with a stack-cookie check against `gameData<uintptr_t>(0x1230A0C0)`; on mismatch it calls `sub_e951550` (__security_check_cookie, noreturn) through `native::Boundary<void, std::uintptr_t>("sub_e951550")`.
Field types fixed by evidence: `f10` is `std::uint32_t` (32-bit access at +0x10); `f114` is `std::uint32_t` (bytes 0x114..0x117 read individually for the hash, u32 at 0x114 for the node key). The offsetof static_assert layout checks are in sub_67edd40.h and are mirrored in the .cpp.
The vtable[1] target is read dynamically from `obj->vptr[1]` at runtime (it is a virtual call, not a hard-coded address); `0x201df380`/`0x200ae980` are test-made-up memory observed during differential testing and are not hard-coded.

## UNRESOLVED CALL
none

CLOSES? YES
