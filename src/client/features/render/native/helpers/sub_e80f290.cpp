// LIFT 0xe80f290 size 0x35e 1.26.62.01 sub_e80f290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80f290.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e80f290, "sub_e80f290", 0xe80f290, sub_e80f290, nullptr);

// Verbatim call instructions from the disassembly of [0xe80f290, 0xe80f5ee) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80f2de  call qword ptr [0xF99FFA0]
0xe80f31e  call 0xE92A800
0xe80f3d1  call qword ptr [0xF99FFA0]
0xe80f4cc  call qword ptr [0xF99FFA0]
0xe80f5e8  call 0xE951550
#endif

static_assert(offsetof(sub_e80f290_rcx, f0) == 0x0, "sub_e80f290 rcx+0x0");
static_assert(offsetof(sub_e80f290_rcx, f90) == 0x90, "sub_e80f290 rcx+0x90");
static_assert(offsetof(sub_e80f290_rbx, f2cbe0) == 0x2cbe0, "sub_e80f290 rbx+0x2cbe0");

uintptr_t sub_e80f290(void* self) {
    // All locals declared in one scope so gotos never cross an initialization.
    sub_e80f290_rcx* a0 = reinterpret_cast<sub_e80f290_rcx*>(self);
    sub_e80f290_rsp stack;
    stack.f50 = reinterpret_cast<uintptr_t>(&stack);

    // Forward-declared lifted callee (native symbol sub_e92a800, ABI: int(void*, void*)).
    int sub_e92a800(void* a0, void* arg2);

    sub_e80f290_rax* g = nullptr;
    sub_e80f290_rbx* rbx = nullptr;
    std::uint64_t rax = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t rbp = 0;
    std::uint64_t rdi = 0;
    std::uint64_t r8 = 0;
    std::uint64_t rcx = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r10_neg = 0;
    std::uint64_t r11 = 0;
    std::uint64_t rdi_loop = 0;
    std::uint64_t heapBase = 0;
    uintptr_t rdx_saved = 0;

    // 0xe80f290..0xe80f2be: basic block 0
    if (a0->f0[0] == nullptr) goto L_0xe80f5bb;

    // 0xe80f2be..0xe80f2c8: basic block 1
    if (a0->f90 == 0) goto L_0xe80f2ef;

    // 0xe80f2c8..0xe80f2ef: basic block 2
    {
        sub_e80f290_rax* vt = reinterpret_cast<sub_e80f290_rax*>(a0->f0[0]);
        void* fn = reinterpret_cast<void*>(vt->f48);
        stack.f40 = 0;
        using Fn2 = uintptr_t(__fastcall*)(std::uint64_t, void*);
        reinterpret_cast<Fn2>(fn)(0, &stack.f40);
        a0->f90 = 0;
    }

L_0xe80f2ef:
    // 0xe80f2ef..0xe80f2fc: basic block 3
    if ((a0->f9b & 0x40u) != 0) goto L_0xe80f5bb;

    // 0xe80f2fc..0xe80f31e: basic block 4
    g = reinterpret_cast<sub_e80f290_rax*>(native::gameData<uintptr_t>(0x12BB4910));
    {
        uint8_t r8b = (g->f19f10 != nullptr ? 1u : 0u) & g->f55;
        if (r8b == 1u) {
            // 0xe80f31e..0xe80f32d: basic block 5
            sub_e92a800(a0, a0->f0[0]);
            g = reinterpret_cast<sub_e80f290_rax*>(native::gameData<uintptr_t>(0x12BB4910));
        }
    }

    // 0xe80f32d..0xe80f34e: basic block 6
    a0->fb2 = 0;
    rbx = reinterpret_cast<sub_e80f290_rbx*>(g->f19f58);
    rax = reinterpret_cast<uintptr_t>(rbx->f2cbe8);
    r13 = reinterpret_cast<uintptr_t>(rbx->f2cbf0);
    if (r13 == rax) goto L_0xe80f35e;

    // 0xe80f34e..0xe80f35e: basic block 7
    *reinterpret_cast<void**>(rax) = reinterpret_cast<void*>(a0->f0[0]);
    rbx->f2cbe8 = reinterpret_cast<void*>(rax + 8);
    goto L_0xe80f5a9;

L_0xe80f35e:
    // 0xe80f35e..0xe80f382: basic block 8
    r12 = reinterpret_cast<uintptr_t>(rbx->f2cbe0);
    r14 = r13 - r12;
    r15 = r14;
    r15 >>= 3;
    if ((r12 + r15 * 8 + 8) <= r13) goto L_0xe80f3ea;

    // 0xe80f382..0xe80f39b: basic block 9
    rbp = r15;
    rbp >>= 1;
    rbp += r15;
    rdi = r12;
    if ((r12 + rbp * 8) <= r13) goto L_0xe80f4f4;

    // 0xe80f39b..0xe80f3ac: basic block 10
    stack.f30 = reinterpret_cast<uintptr_t>(a0->f0[0]);
    heapBase = native::gameData<uintptr_t>(0x12ADF800);
    if (heapBase == 0) goto L_0xe80f3f2;

    // 0xe80f3ac..0xe80f3ea: basic block 11
    {
        sub_e80f290_rax* alloc = reinterpret_cast<sub_e80f290_rax*>(heapBase);
        void* allocFn = reinterpret_cast<void*>(alloc->f8);
        stack.f28 = 0;
        stack.f20 = 0;
        using FnAlloc = uintptr_t(__fastcall*)(uintptr_t, std::uint64_t, std::uint64_t, std::uint64_t);
        rdi = reinterpret_cast<FnAlloc>(allocFn)(heapBase, 0, 0, 0);
        r8 = reinterpret_cast<uintptr_t>(rbx->f2cbe0);
        rax = reinterpret_cast<uintptr_t>(rbx->f2cbe8);
        goto L_0xe80f3fa;
    }

L_0xe80f3ea:
    // 0xe80f3ea..0xe80f3f2: basic block 12
    rdi = r12;
    goto L_0xe80f4f4;

L_0xe80f3f2:
    // 0xe80f3f2..0xe80f3fa: basic block 13
    rdi = 0;
    r8 = r12;
    rax = r13;
    goto L_0xe80f3fa;

L_0xe80f3fa:
    // 0xe80f3fa..0xe80f3ff: basic block 14
    if (r8 == rax) goto L_0xe80f469;

    // 0xe80f3ff..0xe80f414: basic block 15
    {
        std::uint64_t r10 = rax - r8 - 8;
        if (r10 < 0x38u) goto L_0xe80f470;
        rcx = rdi - r8;
        if (rcx < 0x20u) goto L_0xe80f470;

        // 0xe80f420..0xe80f440: basic block 17
        stack.f38 = rbp;
        r10 >>= 3;
        r10 += 1;
        std::uint64_t r11 = r10 & ~0x3ull;
        std::uint64_t rcx_dst = rdi + r11 * 8;
        std::uint64_t r9_src = r8 + r11 * 8;
        std::uint64_t rbp_loop = 0;

        // 0xe80f440..0xe80f45d: basic block 18
        while (r11 != rbp_loop) {
            *reinterpret_cast<std::uint64_t*>(rcx_dst + rbp_loop * 8)     = *reinterpret_cast<std::uint64_t*>(r9_src + rbp_loop * 8);
            *reinterpret_cast<std::uint64_t*>(rcx_dst + rbp_loop * 8 + 8) = *reinterpret_cast<std::uint64_t*>(r9_src + rbp_loop * 8 + 8);
            *reinterpret_cast<std::uint64_t*>(rcx_dst + rbp_loop * 8 + 16) = *reinterpret_cast<std::uint64_t*>(r9_src + rbp_loop * 8 + 16);
            *reinterpret_cast<std::uint64_t*>(rcx_dst + rbp_loop * 8 + 24) = *reinterpret_cast<std::uint64_t*>(r9_src + rbp_loop * 8 + 24);
            rbp_loop += 4;
        }
        // 0xe80f45d..0xe80f467: basic block 19
        rbp = stack.f38;
        if (r10 != r11) goto L_0xe80f480;
        goto L_0xe80f493;
    }

L_0xe80f469:
    // 0xe80f469..0xe80f470: basic block 21
    rdx_saved = stack.f30;
    goto L_0xe80f49a_after_rdx;

L_0xe80f470:
    // 0xe80f470..0xe80f480: basic block 22
    rcx = rdi;
    r9 = r8;

L_0xe80f480:
    // 0xe80f480..0xe80f493: basic block 23
    do {
        *reinterpret_cast<std::uint64_t*>(rcx) = *reinterpret_cast<std::uint64_t*>(r9);
        r9 += 8;
        rcx += 8;
    } while (r9 != rax);
    goto L_0xe80f493;

L_0xe80f493:
    // 0xe80f493..0xe80f49a: basic block 24
    r8 = reinterpret_cast<uintptr_t>(rbx->f2cbe0);

L_0xe80f49a_after_rdx:
    // 0xe80f49a..0xe80f49f: basic block 25
    if (r8 == 0) goto L_0xe80f4d7;

    // 0xe80f49f..0xe80f4ab: basic block 26
    heapBase = native::gameData<uintptr_t>(0x12ADF800);
    if (heapBase == 0) goto L_0xe80f4d7;

    // 0xe80f4ab..0xe80f4d7: basic block 27
    {
        sub_e80f290_rax* alloc = reinterpret_cast<sub_e80f290_rax*>(heapBase);
        void* allocFn = reinterpret_cast<void*>(alloc->f8);
        stack.f28 = 0;
        stack.f20 = 0;
        using FnFree = uintptr_t(__fastcall*)(uintptr_t, void*, std::uint64_t, std::uint64_t);
        reinterpret_cast<FnFree>(allocFn)(heapBase, reinterpret_cast<void*>(r8), 0, 0);
        rdx_saved = stack.f30;
        goto L_0xe80f4d7_after;
    }

L_0xe80f4d7:
    // 0xe80f4d7..0xe80f4f4: basic block 28
    rbx->f2cbe0 = reinterpret_cast<void*>(rdi);
    rax = rdi + r14;
    rbx->f2cbe8 = reinterpret_cast<void*>(rax);
    rbx->f2cbf0 = reinterpret_cast<void*>(rdi + rbp * 8);
    goto L_0xe80f4f4;

L_0xe80f4d7_after:
    rbx->f2cbe0 = reinterpret_cast<void*>(rdi);
    rax = rdi + r14;
    rbx->f2cbe8 = reinterpret_cast<void*>(rax);
    rbx->f2cbf0 = reinterpret_cast<void*>(rdi + rbp * 8);
    goto L_0xe80f4f4;

L_0xe80f4f4:
    // 0xe80f4f4..0xe80f500: basic block 29
    r14 += rdi;
    if (r14 == rax) goto L_0xe80f59b;

    // 0xe80f500..0xe80f517: basic block 30
    {
        rcx = rax + 8;
        r12 += rax;
        rdi += r13;
        r12 -= rdi;
        r12 -= 8;
        if (r12 >= 0x18u) goto L_0xe80f51c;
        r8 = rax;
        goto L_0xe80f573;
    }

L_0xe80f51c:
    // 0xe80f51c..0xe80f550: basic block 32
    {
        r12 >>= 3;
        r12 += 1;
        r9 = r12 & ~0x3ull;
        r10 = r9 * 8;
        r8 = rax - r10;
        rcx -= r10;
        r10_neg = 0 - r9;
        r11 = rax - 8;
        rdi_loop = 0;

        // 0xe80f550..0xe80f56e: basic block 33
        do {
            *reinterpret_cast<std::uint64_t*>(r11 + rdi_loop * 8)     = *reinterpret_cast<std::uint64_t*>(rax + rdi_loop * 8 - 16);
            *reinterpret_cast<std::uint64_t*>(r11 + rdi_loop * 8 + 8) = *reinterpret_cast<std::uint64_t*>(rax + rdi_loop * 8 - 8);
            *reinterpret_cast<std::uint64_t*>(r11 + rdi_loop * 8 + 16) = *reinterpret_cast<std::uint64_t*>(rax + rdi_loop * 8 - 24);
            *reinterpret_cast<std::uint64_t*>(r11 + rdi_loop * 8 + 24) = *reinterpret_cast<std::uint64_t*>(rax + rdi_loop * 8 - 32);
            rdi_loop -= 4;
        } while (r10_neg != rdi_loop);

        // 0xe80f56e..0xe80f573: basic block 34
        if (r12 == r9) goto L_0xe80f594;

L_0xe80f573:
        // 0xe80f573..0xe80f580: basic block 35
        rcx -= 8;

        // 0xe80f580..0xe80f594: basic block 36
        do {
            rax = *reinterpret_cast<std::uint64_t*>(r8 - 8);
            r8 -= 8;
            *reinterpret_cast<std::uint64_t*>(rcx) = rax;
            rcx -= 8;
        } while (r8 != r14);

L_0xe80f594:
        // 0xe80f594..0xe80f59b: basic block 37
        rdi = reinterpret_cast<uintptr_t>(rbx->f2cbe0);
    }

L_0xe80f59b:
    // 0xe80f59b..0xe80f5a9: basic block 38
    rax = rdi + r15 * 8;
    rbx->f2cbe8 = reinterpret_cast<void*>(rax);
    *reinterpret_cast<std::uint64_t*>(r14) = rdx_saved;

L_0xe80f5a9:
    // 0xe80f5a9..0xe80f5bb: basic block 39
    a0->f30[0] = 0;
    a0->f30[1] = 0;
    a0->f20[0] = 0;
    a0->f20[1] = 0;
    a0->f10[0] = 0;
    a0->f10[1] = 0;
    a0->f0[0] = 0;
    a0->f0[1] = 0;
    goto L_0xe80f5bb;

L_0xe80f5bb:
    // 0xe80f5bb..0xe80f5cf: basic block 40
    {
        uintptr_t cookie = stack.f50 ^ reinterpret_cast<uintptr_t>(&stack);
        if (native::gameData<uintptr_t>(0x1230A0C0) != cookie) goto L_0xe80f5e0;
        return cookie;
    }

L_0xe80f5e0:
    // 0xe80f5e0..0xe80f5ee: basic block 42
    {
        uintptr_t rcx = stack.f50 ^ reinterpret_cast<uintptr_t>(&stack);
        using FnSec = uintptr_t(__fastcall*)(uintptr_t);
        reinterpret_cast<FnSec>(native::gameData<uintptr_t>(0xE951550))(rcx);
        __debugbreak();
    }
    return 0;
}

} // namespace native::helpers
