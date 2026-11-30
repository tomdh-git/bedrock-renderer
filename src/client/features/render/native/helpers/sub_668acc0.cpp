// LIFT 0x668acc0 size 0xe5 1.26.62.01 sub_668acc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668acc0.h"
#include "client/features/render/native/helpers/sub_67cc3e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_668acc0_arg3, f28) == 0x28, "sub_0x668acc0 arg3+0x28 layout assertion");
static_assert(offsetof(sub_668acc0_rdi, fc) == 0xc, "sub_0x668acc0 rdi+0xc layout assertion");

LIFT_FN(sub_668acc0, "sub_668acc0", 0x668acc0, sub_668acc0, nullptr);

// Verbatim call instructions from the disassembly of [0x668acc0, 0x668ada5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668ad15  call 0x67CC3E0
0x668ad39  call qword ptr [0xF99FFA0]
0x668ad4f  call qword ptr [0xF99FFA0]
0x668ad73  call qword ptr [0xF99FFA0]
0x668ad89  call qword ptr [0xF99FFA0]
#endif

// Release a shared control block (rdi): decrement strong count; if it reached 0,
// call vtable[0](ctrl) to destroy, then decrement weak count; if it reached 0,
// call vtable[1](ctrl) to free. call qword ptr [0xF99FFA0] is the compiler's
// guarded indirect call: the target is the qword in RAX, invoked with rcx=ctrl.
static void release_control_block(void* ctrl) {
    auto* cb = static_cast<sub_668acc0_rdi*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&cb->f8)) != 0) {
        return;
    }
    uintptr_t vtbl = reinterpret_cast<uintptr_t>(cb->f0);
    auto destroy_fn = reinterpret_cast<void (*)(void*)>(
        *reinterpret_cast<uintptr_t*>(vtbl));
    destroy_fn(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&cb->fc)) != 0) {
        return;
    }
    auto finalize_fn = reinterpret_cast<void (*)(void*)>(
        *reinterpret_cast<uintptr_t*>(vtbl + 8));
    finalize_fn(ctrl);
}

uintptr_t sub_668acc0(void* self, void* output, void* input) {
    using rcx_t = sub_668acc0_rcx;
    using r8_t = sub_668acc0_r8;
    using rax_t = sub_668acc0_rax;
    using rdx_t = sub_668acc0_rdx;

    auto* a0 = static_cast<rcx_t*>(self);
    auto* a2 = static_cast<r8_t*>(input);
    auto* out = static_cast<rdx_t*>(output);

    // 0x668acc0..0x668acea: block 0 (prologue + null check on a0->f28)
    // mov rax,[rcx+0x28] ; test rax,rax ; je 0x668AD91
    void* obj = a0->f28;
    if (obj == nullptr) {
        // 0x668ad91..0x668ad97: block 11 (zero 16-byte output)
        // xorps xmm0,xmm0 ; movups [rsi],xmm0
        out->f0[0] = 0;
        out->f0[1] = 0;
        // 0x668ad97..0x668ada5: block 12 (return output)
        return reinterpret_cast<uintptr_t>(output);
    }

    // 0x668acea..0x668ad21: block 1 (build local arg block, call sub_67cc3e0)
    // mov ecx,0x1308 ; add rcx,[rax+0x18]
    uintptr_t callee_self = 0x1308 + static_cast<rax_t*>(obj)->f18;
    // mov byte ptr [rbp-0x48],0
    std::uint8_t flagB = 0;
    // movups xmm0,[r8] ; movaps [rbp-0x40],xmm0 ; mov eax,[r8+0x10] ; mov [rbp-0x30],eax
    sub_668acc0_arg3 arg3;
    arg3.f0[0] = a2->f0[0];
    arg3.f0[1] = a2->f0[1];
    arg3.f10 = a2->f10;
    // mov byte ptr [rbp-0x2C],1 ; mov byte ptr [rbp-0x18],0
    arg3.f14 = 1;
    arg3.f28 = 0;
    // lea r8,[rbp-0x40] ; mov rdx,rsi ; call 0x67CC3E0
    sub_67cc3e0(reinterpret_cast<void*>(callee_self), output, &arg3);
    // cmp byte ptr [rbp-0x18],1 ; jne 0x668AD55
    if (arg3.f28 == 1) {
        // 0x668ad21..0x668ad2a: block 2 (load pointer, null check)
        // mov rdi,[rbp-0x20] ; test rdi,rdi ; je 0x668AD55
        void* p = arg3.f20;
        if (p != nullptr) {
            // 0x668ad2a..0x668ad55: blocks 3,4,5 (release control block)
            release_control_block(p);
        }
    }

    // 0x668ad55..0x668ad5b: block 6 (flag check)
    // cmp byte ptr [rbp-0x48],1 ; jne 0x668AD97
    void* ctrlB = nullptr;
    if (flagB == 1) {
        // 0x668ad5b..0x668ad64: block 7 (load pointer, null check)
        // mov rdi,[rbp-0x50] ; test rdi,rdi ; je 0x668AD97
        if (ctrlB != nullptr) {
            // 0x668ad64..0x668ad91: blocks 8,9,10 (release control block)
            release_control_block(ctrlB);
        }
    }

    // 0x668ad97..0x668ada5: block 12 (return output)
    // mov rax,rsi ; add rsp,0x80 ; pop rdi ; pop rsi ; pop rbp ; ret
    return reinterpret_cast<uintptr_t>(output);
}

} // namespace native::helpers