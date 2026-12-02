// LIFT 0x45eb70 size 0x11 1.26.62.01 sub_45eb70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_45eb70.h"

#include <cstdint>

namespace native::helpers {

using u8 = uint8_t;
using u64 = uint64_t;

// sub_0x45eb70(void* this = rcx) -> tail-call vtable[9](this), return its result.
// Virtual-call thunk: reads the vtable pointer from self+0x00, then vtable[9] from
// vtable+0x48 into rax, then tail-jumps to boundary sub_eea6040 (data slot 0xF99FFA0),
// which itself does `jmp rax`, i.e. tail-calls rax = vtable[9]. Net effect:
// return vtable[9](this). There is no `call` instruction in the function (only
// mov/mov/mov/jmp); the vtable[9] target is runtime-determined and is modeled here as
// an indirect call through the loaded vtable slot. Exact x64 ABI: this in rcx, 8-byte
// return in rax. No null guards / SEH: the original has none (fail fast).
void* sub_45eb70(void* thisPtr) {
    // 0x45eb70  mov rax,[rcx]        rax = vtable = *(void**)this
    // 0x45eb73  mov rax,[rax+0x48]   rax = vtable[9] = *(void**)(vtable + 0x48)
    // 0x45eb77  mov r10,[0xF99FFA0]  r10 = sub_eea6040 (boundary vendor thunk)
    // 0x45eb7e  jmp r10              tail call sub_eea6040, which does `jmp rax`
    u8* self = reinterpret_cast<u8*>(thisPtr);
    void* vtable = *reinterpret_cast<void**>(self + kOffVptr);   // 0x45eb70 .. 0x45eb73
    void* target = *reinterpret_cast<void**>(reinterpret_cast<u8*>(vtable) + 0x48);  // 0x45eb73 .. 0x45eb77
    // tail-call vtable[9](this) via the boundary thunk sub_eea6040 (0x45eb77 .. 0x45eb81)
    return reinterpret_cast<void* (*)(void*)>(target)(thisPtr);
}

LIFT_FN(sub_45eb70, "sub_45eb70", 0x45eb70, native::helpers::sub_45eb70, nullptr);

} // namespace native::helpers

#if 0
// Verbatim instruction quotes from the disassembly of [0x45eb70, 0x45eb81), checked by verify_oc.
0x45eb70  mov rax,[rcx]
0x45eb73  mov rax,[rax+0x48]
0x45eb77  mov r10,[0xF99FFA0]
0x45eb7e  jmp r10
#endif
