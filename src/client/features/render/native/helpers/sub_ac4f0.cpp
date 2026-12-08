// LIFT 0xac4f0 size 0x1c6 1.26.62.01 sub_ac4f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"

#include <cstdint>

namespace native::helpers {

extern "C" uintptr_t sub_9bc830(void* size);

LIFT_FN(sub_ac4f0, "sub_ac4f0", 0xac4f0, sub_ac4f0, nullptr);

// Verbatim call instructions from the disassembly of [0xac4f0, 0xac6b6).
#if 0
0xac543  call qword ptr [0xF99FFA0]
0xac6a9  call 0x9BC830
#endif

// Layout checks: offsetof static_assert for the state structs are in sub_ac4f0.h.

uintptr_t sub_ac4f0(void* self) {
    auto* ctx = static_cast<sub_ac4f0_rcx*>(self);
    auto* r14 = ctx->f60;
    std::uint64_t rbx = 0;
    std::uint64_t rax = ctx->f58;
    std::uint64_t r15 = 0;
    std::uint64_t r12 = 0;
    std::uint8_t* rdi = nullptr;
    std::uint8_t* r8 = nullptr;
    std::uint32_t r9d = 0;
    std::uint64_t r9 = 0;
    std::uint8_t* rcx = nullptr;
    std::uint8_t* rdx = nullptr;
    std::uint32_t r10d = 0;
    sub_ac4f0_r14* r14_obj = nullptr;
    std::uint64_t r11 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r10 = 0;
    std::uint64_t rcx_bits = 0;
    std::uint8_t* r12_ptr = nullptr;
    void* rdx_saved = nullptr;
    sub_ac4f0_rcx* rdx_ctx = nullptr;
    sub_ac4f0_rax* rax_obj = nullptr;

    // 0xac4f0..0xac509
    r14 = ctx->f60;
    if (r14) {
        // 0xac509..0xac50e
        r14_obj = static_cast<sub_ac4f0_r14*>(r14);
        rbx = r14_obj->f0;
    } else {
        // 0xac50e..0xac510
        rbx = 0;
    }

    // 0xac510..0xac552
    rdx_saved = self;
    rax = ctx->f58;
    r15 = r14 ? rbx : rax;
    r12 = r15 << 4;
    rdi = reinterpret_cast<std::uint8_t*>(r12 + rax * 8 + 0x36);

    auto* alloc_obj = native::gameData<void*>(0x1233E1A8);
    void** vtable = *reinterpret_cast<void***>(alloc_obj);
    using AllocFn = void* (*)(void*, std::uint8_t*);
    auto alloc_fn = reinterpret_cast<AllocFn>(vtable[1]);
    rax = reinterpret_cast<std::uint64_t>(alloc_fn(alloc_obj, rdi));
    rax_obj = reinterpret_cast<sub_ac4f0_rax*>(reinterpret_cast<void*>(rax));

    if (!rax) {
        goto L_0xac6a3;
    }

    // 0xac552..0xac583
L_0xac552:;
    r8 = reinterpret_cast<std::uint8_t*>(rax) + 0x28;
    r9d = (0u - static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(r8))) & 7u;
    rcx = reinterpret_cast<std::uint8_t*>(rax) + static_cast<std::uint64_t>(r9d) + 0x28;
    rdx = rcx + r12;
    r10d = (0u - static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rdx))) & 7u;
    rax_obj->f8 = 0;

    if (!r14) {
        goto L_0xac5b0;
    }

    // 0xac583..0xac590
    r14_obj = static_cast<sub_ac4f0_r14*>(r14);
    r11 = r14_obj->f8;
    rdi = rdx;
    r13 = r11;

    // 0xac590..0xac5b0
    do {
        ++r13;
        std::uint64_t rbp = r14_obj->f0;
        --rbp;
        r13 &= rbp;
        std::uint64_t rsi = reinterpret_cast<std::uint64_t*>(r14_obj->f18)[r13];
        *reinterpret_cast<std::uint64_t*>(rdi) = rsi;
        rdi += 8;
    } while (r13 != r11);

    // 0xac5b0..0xac5bc
L_0xac5b0:;
    rdx = reinterpret_cast<std::uint8_t*>(rdx) + static_cast<std::uint64_t>(r10d);

    if (r15 == 0) {
        goto L_0xac663;
    }

    // 0xac5bc..0xac5c7
    if (r15 == 1) {
        r10d = 0;
        goto L_0xac63f;
    }

    // 0xac5c7..0xac5f0
    r11 = r15 & 0xFFFFFFFFFFFFFFFEull;
    r10 = r12 + rbx * 8;
    rdi = reinterpret_cast<std::uint8_t*>(rax) + r10 + 0x30;
    r12_ptr = reinterpret_cast<std::uint8_t*>(rax) + 0x38;
    r10 = 0;

    // 0xac5f0..0xac639
    do {
        std::uint8_t* rsi = r8 + static_cast<std::uint64_t>(r9d);
        *reinterpret_cast<std::uint64_t*>(r8 + static_cast<std::uint64_t>(r9d) + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(r8 + static_cast<std::uint64_t>(r9d)) = 1;
        *reinterpret_cast<std::uint64_t*>(rdi + static_cast<std::uint64_t>(r9d) - 8) = reinterpret_cast<std::uint64_t>(rsi);
        rsi = r12_ptr + static_cast<std::uint64_t>(r9d);
        *reinterpret_cast<std::uint64_t*>(r8 + static_cast<std::uint64_t>(r9d) + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r8 + static_cast<std::uint64_t>(r9d) + 0x10) = 1;
        *reinterpret_cast<std::uint64_t*>(rdi + static_cast<std::uint64_t>(r9d)) = reinterpret_cast<std::uint64_t>(rsi);
        r10 += 2;
        r12_ptr += 0x20;
        r8 += 0x20;
        rdi += 0x10;
    } while (r11 != r10);

    // 0xac639..0xac63f
    if ((r15 & 1) == 0) {
        goto L_0xac663;
    }

    // 0xac63f..0xac663
L_0xac63f:;
    r8 = reinterpret_cast<std::uint8_t*>(rdx) + rbx * 8;
    r9 = r10 << 4;
    *reinterpret_cast<std::uint64_t*>(rcx + r9 + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(rcx + r9) = 1;
    *reinterpret_cast<std::uint64_t*>(r8 + r10 * 8) = reinterpret_cast<std::uint64_t>(rcx + r9);

    // 0xac663..0xac6a3
L_0xac663:;
    rax_obj->f20 = reinterpret_cast<void*>(r14);
    rax_obj->f10 = reinterpret_cast<void*>(rcx);
    rax_obj->f18 = reinterpret_cast<void*>(rdx);
    rdx_ctx = static_cast<sub_ac4f0_rcx*>(rdx_saved);
    rax_obj->f0 = rdx_ctx->f58;
    rcx = reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rdx_ctx->f58));
    --rbx;
    rcx_bits = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rcx)) - 1;
    rcx_bits &= rbx;
    rcx = reinterpret_cast<std::uint8_t*>(rcx_bits);
    rax_obj->f8 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rcx));
    rdx_ctx->f60 = reinterpret_cast<void*>(rax);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdx_saved) + 0x58) <<= 1;
    return static_cast<std::uintptr_t>((rax & ~0xFFull) | 1ull);

    // 0xac6a3..0xac6b6
L_0xac6a3:;
    rcx = rdi;
    rdi = reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rax));
    rax = static_cast<std::uint64_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    rdi = reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rax));
    rax = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdi));
    rax_obj = reinterpret_cast<sub_ac4f0_rax*>(reinterpret_cast<void*>(rax));
    goto L_0xac552;
}

} // namespace native::helpers