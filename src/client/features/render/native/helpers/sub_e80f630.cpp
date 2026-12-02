// LIFT 0xe80f630 size 0x45 1.26.62.01 sub_e80f630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80f630.h"
#include "client/features/render/native/d3d12/sub_e80ecb0.h"
#include "client/features/render/native/d3d12/sub_e81ac80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80f630, "sub_e80f630", 0xe80f630, sub_e80f630, nullptr);

// Verbatim call instructions from the disassembly of [0xe80f630, 0xe80f675) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80f645  call qword ptr [0xF99FFA0]
0xe80f65a  call 0xE80ECB0
0xe80f662  call 0xE81AC80
#endif

// Layout contract: the offsetof static_assert checks live in sub_e80f630.h and pin
// vtable +0x0, slot +0x1e8, context +0x19f58 and d3d12 base +0xcc9268.
static_assert(sizeof(sub_e80f630_self) >= 0xcc9269, "sub_0xe80f630 self layout size");

void sub_e80f630(void* self) {
    // 0xe80f630..0xe80f675: single basic block (prologue, three calls, store, epilogue)
    // 0xe80f630  push rsi
    // 0xe80f631  push rdi
    // 0xe80f632  sub rsp,0x28
    // 0xe80f636  mov rsi,rcx
    // 0xe80f639  mov rax,[rcx]
    // 0xe80f63c  mov rax,[rax+0x1E8]
    // 0xe80f643  xor edx,edx
    // 0xe80f645  call qword ptr [0xF99FFA0]
    // 0xe80f64b  lea rdi,[rsi+0xCC9268]
    // 0xe80f652  mov rcx,rdi
    // 0xe80f655  mov edx,0xFFFFFFFF
    // 0xe80f65a  call 0xE80ECB0
    // 0xe80f65f  mov rcx,rdi
    // 0xe80f662  call 0xE81AC80
    // 0xe80f667  mov [rsi+0x19F58],rax
    // 0xe80f66e  add rsp,0x28
    // 0xe80f672  pop rdi
    // 0xe80f673  pop rsi
    // 0xe80f674  ret
    auto* obj = reinterpret_cast<sub_e80f630_self*>(self);

    // 0xe80f639..0xe80f645: virtual call through vtable slot +0x1e8 with (this, 0).
    sub_e80f630_vtbl* vtbl = *reinterpret_cast<sub_e80f630_vtbl**>(self);
    void (*slot1E8)(void*, std::uint64_t) = vtbl->slot1E8;
    slot1E8(self, 0);

    // 0xe80f64b..0xe80f662: initialise the d3d12 sub-object at self+0xcc9268.
    void* d3d12Base = reinterpret_cast<void*>(&obj->d3d12Base);
    sub_e80ecb0(d3d12Base, static_cast<std::uint32_t>(0xFFFFFFFFu));
    void* context = sub_e81ac80(d3d12Base);

    // 0xe80f667: cache the resulting context at self+0x19f58.
    obj->rendererContextD3D12 = context;
}

} // namespace native::helpers
