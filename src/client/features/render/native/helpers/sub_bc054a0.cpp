// LIFT 0xbc054a0 size 0x246 1.26.62.01 sub_bc054a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc054a0.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"


namespace native::helpers {

LIFT_FN(sub_bc054a0, "sub_bc054a0", 0xbc054a0, sub_bc054a0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc054a0, 0xbc056e6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc054ef  call 0x56C9FC0
0xbc056a3  call qword ptr [0xF99FFA0]
0xbc056c9  call qword ptr [0xF99FFA0]
#endif

// Layout checks live in the header; this file references them via the struct types.
static_assert(offsetof(sub_bc054a0_rdx, f328) == 0x328, "sub_bc054a0 src f328 offset");

sub_bc054a0_rcx* sub_bc054a0(sub_bc054a0_rcx* dest, sub_bc054a0_rdx* src) {
    // 0xbc054a0..0xbc05513: basic block 0
    dest->f10[0] = 0;
    dest->f10[1] = 0;
    dest->f0[0] = nullptr;
    dest->f0[1] = nullptr;

    dest->f10[0] = src->f10[0];
    dest->f10[1] = src->f10[1];
    dest->f0[0] = reinterpret_cast<void*>(src->f0[0]);
    dest->f0[1] = reinterpret_cast<void*>(src->f0[1]);

    src->f10[0] = 0;
    src->f10[1] = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(src) + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(src) = 0;

    sub_bc054a0_rcx* rbx_rcx = dest;
    sub_56c9fc0(
        reinterpret_cast<RenderResource*>(reinterpret_cast<std::uint8_t*>(dest) + 0x20),
        reinterpret_cast<RenderResource*>(reinterpret_cast<std::uint8_t*>(src) + 0x20)
    );

    // rbx aliases dest for high-offset accesses
    sub_bc054a0_rbx* rbx = reinterpret_cast<sub_bc054a0_rbx*>(dest);
    rbx->f328 = 0xFF;
    std::uint32_t ecx = static_cast<std::uint32_t>(src->f328);

    // 0xbc05513..0xbc0551b: basic block 1
    // -> if ecx >s 1 goto L_0xbc0561d
    // -> if ecx != 0 goto L_0xbc05632
    // -> if ecx == 0 goto L_0xbc0551b
    if (ecx > 1) goto L_0xbc0561d;
    if (ecx != 0) {
        goto L_0xbc05632;
    }

    // 0xbc0551b..0xbc0561d: basic block 2 (ecx == 0)
    L_0xbc0551b:;
    {
        float* src_f2e8_floats = reinterpret_cast<float*>(&src->f2e8[0]);
        rbx->f2e8[0] = src_f2e8_floats[0];
        rbx->f2e8[1] = src_f2e8_floats[1];
        rbx->f2e8[2] = src_f2e8_floats[2];
        rbx->f2e8[3] = src_f2e8_floats[3];
        rbx->f2f8 = *reinterpret_cast<float*>(&src->f2f8);
        rbx->f2fc = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(&src->f2f8) + 4);
    }
    rbx->f300 = src->f300;
    rbx->f304 = src->f304;
    rbx->f308 = src->f308;
    rbx->f30c = src->f30c;
    rbx->f310 = src->f310;
    rbx->f314 = src->f314;
    rbx->f318 = src->f318;
    rbx->f31c = src->f31c;
    rbx->f320 = src->f320;
    rbx->f324 = src->f324;
    goto L_0xbc05663;

    // 0xbc0561d..0xbc05622: basic block 3 (ecx > 1)
    L_0xbc0561d:;
    if (ecx != 2) {
        goto L_0xbc05669;
    }

    // 0xbc05622..0xbc05632: basic block 4 (ecx == 2)
    L_0xbc05622:;
    *reinterpret_cast<std::uint64_t*>(&rbx->f2e8[0]) = *reinterpret_cast<std::uint64_t*>(&src->f2e8[0]);
    goto L_0xbc05663;

    // 0xbc05632..0xbc05663: basic block 5 (ecx == 1)
    L_0xbc05632:;
    {
        void* rcx_val = src->f2f8;
        src->f2f8 = nullptr;
        std::uint64_t xmm0_low = *reinterpret_cast<std::uint64_t*>(&src->f2e8[0]);
        std::uint64_t xmm0_high = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&src->f2e8[0]) + 8);
        src->f2e8[0] = nullptr;
        src->f2e8[1] = nullptr;
        *reinterpret_cast<std::uint64_t*>(&rbx->f2e8[0]) = xmm0_low;
        *reinterpret_cast<std::uint64_t*>(&rbx->f2e8[2]) = xmm0_high;
        *reinterpret_cast<std::uint64_t*>(&rbx->f2f8) = reinterpret_cast<std::uint64_t>(rcx_val);
    }

    // 0xbc05663..0xbc05669: basic block 6
    L_0xbc05663:;
    rbx->f328 = static_cast<std::uint8_t>(ecx);

    // 0xbc05669..0xbc05680: basic block 7
    L_0xbc05669:;
    rbx->f368 = 0;
    void* src_368 = src->f368;
    void* rdi_val = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(src) + 0x330);
    if (src_368 == nullptr) {
        goto L_0xbc056da;
    }

    // 0xbc05680..0xbc0568c: basic block 8
    L_0xbc05680:;
    if (src_368 == rdi_val) {
        goto L_0xbc05695;
    }

    // 0xbc0568c..0xbc05695: basic block 9
    L_0xbc0568c:;
    rbx->f368 = reinterpret_cast<std::uint64_t>(src_368);
    goto L_0xbc056cf;

    // 0xbc05695..0xbc056bc: basic block 10
    L_0xbc05695:;
    {
        void* rdx_val = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x330);
        sub_bc054a0_rax* vtable = reinterpret_cast<sub_bc054a0_rax*>(src_368);
        using Fn = void* (*)(void*, void*);
        Fn fn = reinterpret_cast<Fn>(vtable->f8);
        void* rax_result = fn(src_368, rdx_val);
        rbx->f368 = reinterpret_cast<std::uint64_t>(rax_result);
        src_368 = src->f368;
        if (src_368 == nullptr) {
            goto L_0xbc056da;
        }
    }

    // 0xbc056bc..0xbc056cf: basic block 11
    L_0xbc056bc:;
    {
        std::uint8_t dl = (src_368 != rdi_val) ? 1 : 0;
        sub_bc054a0_rax* vtable = reinterpret_cast<sub_bc054a0_rax*>(src_368);
        using Fn = void* (*)(void*, std::uint8_t);
        Fn fn = reinterpret_cast<Fn>(vtable->f20);
        fn(src_368, dl);
    }

    // 0xbc056cf..0xbc056da: basic block 12
    L_0xbc056cf:;
    src->f368 = nullptr;

    // 0xbc056da..0xbc056e6: basic block 13
    L_0xbc056da:;
    return rbx_rcx;
}

} // namespace native::helpers
