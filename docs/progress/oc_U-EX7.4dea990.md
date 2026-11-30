## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_4dea990.cpp

## LIFTCHECK
GATE OK 0x4DEA990
cppsyntax OK (syntax)
LIFTCHECK OK 0x4dea990

## UNRESOLVED CALL
none

## Reversed source (complete)

The function sub_4dea990 (0x4dea990, size 0x155) takes `void* self` (RCX) and returns `uintptr_t` (RAX). It is a cleanup/destructor helper:

1. Calls `sub_4de9de0(self)` (native symbol).
2. Reads `self->buffer_start` (+0x248); if null, jumps to L_0x4dea9f3.
3. Computes `size = buffer_end - buffer_start` (+0x258 - +0x248). If `size < 0x1000`, sets `thunk_arg = buffer_start` and jumps to L_0x4dea9d9. Otherwise reads the heap header at `buffer_start - 8`, computes `offset = (buffer_start - 8) - heap_header`; if `offset >= 0x20` jumps to L_0x4deaacb (error handler via gameData slot 0xF9A8C78, then int3). Otherwise `size += 0x27`, `thunk_arg = heap_header`, falls to L_0x4dea9d9.
4. L_0x4dea9d9: calls `sub_e935700(thunk_arg)` (lift-set callee), then zeroes `buffer_start` (+0x248) via movups, sets `*(buffer_start + 0x10) = 0` (+0x258), and `buffer_end = nullptr`.
5. L_0x4dea9f3: for each of three refcounted objects (`obj2` +0x1C8, `obj1` +0x1B8, `obj3` +0x48) and the linked `next` (+0x8):
   - if null, skip;
   - `_InterlockedDecrement(refcount1 +0x8)`; if nonzero, skip rest for this object;
   - call `vtable[0](obj)` via the value loaded into RAX (`mov rax,[obj]; mov rax,[rax]`);
   - `_InterlockedDecrement(refcount2 +0xC)`; if nonzero, skip rest for this object;
   - call `vtable[1](obj)` via RAX (`mov rax,[obj]; mov rax,[rax+8]`).
   For `obj3` (+0x48) only `refcount2` (+0xC) is decremented before the `vtable[1]` call (no refcount1 decrement).
   For `next` (+0x8): same full sequence as obj2/obj1, then tail-call `vtable[1](next)` via `jmp rdx` (return its result directly).
6. L_0x4deaac4: returns 0.
7. L_0x4deaacb: calls `gameData<void(*)(u64,u64,u64,u64)>(0xF9A8C78)(0,0,0,0)`, then `__debugbreak()` (int3), returns 0.

All `call qword ptr [0xF99FFA0]` (CFG-guard dispatch) sites are lifted as indirect calls through the RAX-loaded vtable slot value (`reinterpret_cast<Fn>(rax)(args)`); the data slot 0xF99FFA0 itself is never named or called. Direct callees used: `sub_4de9de0`, `sub_e935700`, `sub_a89240` (lift-set / native symbols). Field accesses match the struct offsets in sub_4dea990.h with static_asserts. No stubs, no UNRESOLVED calls remain.

CLOSES? YES
