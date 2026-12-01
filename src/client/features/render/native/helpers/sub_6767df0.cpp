// LIFT 0x6767df0 size 0x3d4 1.26.62.01 sub_6767df0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6767df0.h"


namespace native::helpers {

LIFT_FN(sub_6767df0, "sub_6767df0", 0x6767df0, sub_6767df0, nullptr);

// Verbatim call instructions from the disassembly of [0x6767df0, 0x67681c4) (rdis `fn` output).
#if 0
0x6767fec  call 0x67681D0
0x6768042  call 0x6768720
0x676811b  call 0x67681D0
0x6768169  call 0x6768720
0x67681aa  call 0x6768720
#endif

// Helper to get XmmSlot pointer at a given offset within StackFrame
inline XmmSlot* xmm_at(StackFrame* frame, std::size_t offset) {
    return reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(frame) + offset);
}
inline const XmmSlot* xmm_at(const StackFrame* frame, std::size_t offset) {
    return reinterpret_cast<const XmmSlot*>(reinterpret_cast<const std::uint8_t*>(frame) + offset);
}

uintptr_t sub_6767df0(const ArrayRange* a0, const ArrayRange* a1, const ArrayRange* a2, const ItemKey* a3, std::uint64_t a4, void* a5, std::uint64_t a6) {
    // All variables declared upfront to avoid "initialization skipped by goto" errors
    StackFrame frame{};
    std::uintptr_t r14 = 0;
    const ItemKey* a1_begin = nullptr;
    const ItemKey* a1_end = nullptr;
    const ItemKey* a1_mid = nullptr;
    const ItemKey* a0_begin = nullptr;
    const ItemKey* a0_end = nullptr;
    std::intptr_t count_a1_minus_a0 = 0;
    std::uint64_t r11 = 0;
    const ItemKey* rsi = nullptr;
    std::intptr_t rdi = 0;
    std::intptr_t r10 = 0;
    std::intptr_t rbp = 0;
    const ItemKey* rbx = nullptr;
    std::uint32_t ebp32 = 0;
    bool bpl = false;
    
    const ItemKey* rsi_b = nullptr;
    std::intptr_t rbp_b = 0;
    const ItemKey* rbp_ptr = nullptr;
    const ItemKey* a2_begin = nullptr;
    const ItemKey* a1_begin_b = nullptr;
    const ItemKey* a1_end_b = nullptr;
    std::intptr_t count_a2_minus_a1 = 0;
    std::uint64_t r10_b = 0;
    const ItemKey* r12_ptr = nullptr;
    std::intptr_t rdi_b = 0;
    std::intptr_t r11_b = 0;
    std::intptr_t r14_b = 0;
    const ItemKey* rbx_b = nullptr;
    std::uint32_t r14d = 0;
    bool r14b = false;
    std::intptr_t rbp_count = 0;
    std::uintptr_t r9_val = 0;
    std::uint64_t r15_val = 0;
    std::intptr_t r14_count = 0;
    std::uintptr_t r9_val2 = 0;
    std::uint64_t rax_val = 0;
    
    XmmSlot ctx_rdx, ctx_r8, ctx_rax, ctx_rdx2, ctx_rdx3, ctx_rdx4, ctx_rdx5, ctx_rdx6;

    // Save stack arguments (Microsoft x64: args 5,6,7 at [rsp+0x28], [rsp+0x30], [rsp+0x38] at entry)
    // After prologue (8 pushes + sub rsp,0xF8), they're at [rsp+0x160], [rsp+0x168], [rsp+0x170]
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20) = a6;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x30) = reinterpret_cast<std::uint64_t>(a5);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x40) = a4;
    frame.f160 = a5;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x168) = reinterpret_cast<std::uint64_t>(a5);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x170) = a4;

    // 0x6767df0..0x6767e1c: basic block 0 - prologue handled above
    // 0x6767e13  cmp r9,r15  -> if (a3 <= a6) goto L_0x6767eb9
    if (reinterpret_cast<std::uintptr_t>(a3) <= a6) {
        goto L_0x6767eb9;
    }

    // 0x6767e1c..0x6767e57: basic block 1
    r14 = a6 >> 1;
    a1_begin = static_cast<const ItemKey*>(a1->begin);
    a1_end = static_cast<const ItemKey*>(a1->end);
    a1_mid = a1_begin + r14;
    a0_begin = static_cast<const ItemKey*>(a0->begin);
    a0_end = static_cast<const ItemKey*>(a0->end);
    count_a1_minus_a0 = (reinterpret_cast<const char*>(a1_begin) - reinterpret_cast<const char*>(a0_begin)) >> 5;
    
    if (count_a1_minus_a0 <= 0) {
        goto L_0x6767f54;
    }

    // 0x6767e57..0x6767e63: basic block 2
    r11 = a1_mid->key_primary;
    rsi = a0_begin;
    rdi = count_a1_minus_a0;

    // 0x6767e63..0x6767e70: basic block 3 (nop, fallthrough)
    // fallthrough to L_0x6767e70

    // 0x6767e70..0x6767e7c: basic block 4
    L_0x6767e70:;
    r10 = rdi;
    if (rdi <= 0) {
        goto L_0x6767f47;
    }

    // 0x6767e7c..0x6767e91: basic block 5
    L_0x6767e7c:;
    rdi >>= 1;
    rbp = rdi << 5;
    rbx = rsi + rbp;
    if (r11 != rbx->key_primary) {
        goto L_0x6767ea1;
    }

    // 0x6767e91..0x6767e9a: basic block 6
    ebp32 = rbx->key_secondary;
    if (a1_mid->key_secondary != ebp32) {
        goto L_0x6767ea1;
    }

    // 0x6767e9a..0x6767ea1: basic block 7
    ebp32 = a1_mid->key_tertiary;
    // fallthrough to L_0x6767ea1 - comparison done via setb below

    // 0x6767ea1..0x6767eaa: basic block 8
    L_0x6767ea1:;
    bpl = (a1_mid->key_tertiary < rbx->key_tertiary);
    if (bpl) {
        goto L_0x6767e70;
    }

    // 0x6767eaa..0x6767eb9: basic block 9
    rbx += 1;
    rdi = ~rdi;
    rdi += r10;
    rsi = rbx;
    goto L_0x6767e70;

    // 0x6767eb9..0x6767eec: basic block 10 (a3 <= a6 path)
    L_0x6767eb9:;
    rsi_b = a3;
    rsi_b = reinterpret_cast<const ItemKey*>(reinterpret_cast<std::uintptr_t>(rsi_b) >> 1);
    a0_end = static_cast<const ItemKey*>(a0->end);
    rbp_b = (reinterpret_cast<std::uintptr_t>(rsi_b) << 5);
    rbp_ptr = a0_begin + rbp_b;
    a2_begin = static_cast<const ItemKey*>(a2->begin);
    a1_begin_b = static_cast<const ItemKey*>(a1->begin);
    a1_end_b = static_cast<const ItemKey*>(a1->end);
    count_a2_minus_a1 = (reinterpret_cast<const char*>(a2_begin) - reinterpret_cast<const char*>(a1_begin_b)) >> 5;
    
    if (count_a2_minus_a1 <= 0) {
        goto L_0x6768080;
    }

    // 0x6767eec..0x6767ef8: basic block 11
    r10_b = rbp_ptr->key_primary;
    r12_ptr = a1_begin_b;
    rdi_b = count_a2_minus_a1;

    // 0x6767ef8..0x6767f00: basic block 12 (nop, fallthrough)
    // fallthrough to L_0x6767f00

    // 0x6767f00..0x6767f08: basic block 13
    L_0x6767f00:;
    r11_b = rdi_b;
    if (rdi_b <= 0) {
        goto L_0x6767f4c;
    }

    // 0x6767f08..0x6767f1d: basic block 14
    L_0x6767f08:;
    rdi_b >>= 1;
    r14_b = rdi_b << 5;
    rbx_b = r12_ptr + r14_b;
    if (rbx_b->key_primary != r10_b) {
        goto L_0x6767f2f;
    }

    // 0x6767f1d..0x6767f27: basic block 15
    r14d = rbp_ptr->key_secondary;
    if (rbx_b->key_secondary != r14d) {
        goto L_0x6767f2f;
    }

    // 0x6767f27..0x6767f2f: basic block 16
    r14d = rbx_b->key_tertiary;
    // fallthrough to L_0x6767f2f - comparison via setb below

    // 0x6767f2f..0x6767f38: basic block 17
    L_0x6767f2f:;
    r14b = (rbx_b->key_tertiary < rbp_ptr->key_tertiary);
    if (!r14b) {
        goto L_0x6767f00;
    }

    // 0x6767f38..0x6767f47: basic block 18
    rbx_b += 1;
    rdi_b = ~rdi_b;
    rdi_b += r11_b;
    r12_ptr = rbx_b;
    goto L_0x6767f00;

    // 0x6767f47..0x6767f4c: basic block 19
    L_0x6767f47:;
    rbp_ptr = rsi_b;
    goto L_0x6767f5a;

    // 0x6767f4c..0x6767f54: basic block 20
    L_0x6767f4c:;
    // r14 = r12 (but r14 not used after this path)
    goto L_0x6768086;

    // 0x6767f54..0x6767f5a: basic block 21
    L_0x6767f54:;
    rbp_ptr = a0_begin;
    rsi_b = a0_begin;

    // 0x6767f5a..0x6768080: basic block 22 (main merge path 1)
    L_0x6767f5a:;
    rbp_count = (reinterpret_cast<const char*>(rbp_ptr) - reinterpret_cast<const char*>(a0_begin)) >> 5;
    
    // movups xmm0,[r8] -> [rsp+0x90] (f90)
    xmm_at(&frame, 0x90)->data = *reinterpret_cast<const __m128i*>(a2->begin);
    // movups xmm0,[rdx] -> [rsp+0xC0] (fc0)
    xmm_at(&frame, 0xC0)->data = *reinterpret_cast<const __m128i*>(a1->begin);
    // movups xmm0,[rcx] -> [rsp+0xA0] (fa0)
    xmm_at(&frame, 0xA0)->data = *reinterpret_cast<const __m128i*>(a0->begin);
    
    r9_val = reinterpret_cast<std::uintptr_t>(a3) - rbp_count;
    
    // Save pointers for sub_67681d0 call
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50) = reinterpret_cast<std::uint64_t>(a1_end);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x58) = reinterpret_cast<std::uint64_t>(a1_end);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70) = reinterpret_cast<std::uint64_t>(rsi_b);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78) = reinterpret_cast<std::uint64_t>(a0_end);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x168) = reinterpret_cast<std::uint64_t>(a5);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x170) = a4;
    
    // call sub_67681d0(&frame+0xE8, &frame+0x70, &frame+0xC0, &frame+0x80, r9_val)
    ctx_rdx.data = xmm_at(&frame, 0xA0)->data;
    ctx_rdx.data.m128i_i64[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70);
    ctx_rdx.data.m128i_i64[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78);
    ctx_r8 = *xmm_at(&frame, 0xC0);
    ctx_rax = *xmm_at(&frame, 0x90);
    sub_67681d0(xmm_at(&frame, 0xE8), &ctx_rdx, &ctx_r8, &ctx_rax, r9_val);
    
    // movups xmm0,[rsp+0xE8] -> [rsp+0xB0] (fb0)
    xmm_at(&frame, 0xB0)->data = xmm_at(&frame, 0xE8)->data;
    
    // call sub_6768720(&frame+0xA0, &frame+0x60, &frame+0xB0, rbp_count)
    ctx_rdx2.data = xmm_at(&frame, 0xA0)->data;
    ctx_rdx2.data.m128i_i64[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70);
    ctx_rdx2.data.m128i_i64[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78);
    sub_6768720(xmm_at(&frame, 0xA0), &ctx_rdx2, xmm_at(&frame, 0xB0), rbp_count);
    
    r15_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x170) - reinterpret_cast<std::uint64_t>(r12_ptr);
    
    // call sub_6768720(&frame+0xA0, &frame+0x50, &frame+0x90, r15_val>>5) - at L_0x67681aa
    ctx_rdx3.data = xmm_at(&frame, 0x90)->data;
    ctx_rdx3.data.m128i_i64[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50);
    ctx_rdx3.data.m128i_i64[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x58);
    goto L_0x67681aa;

    // 0x6768080..0x6768086: basic block 23
    L_0x6768080:;
    r12_ptr = a0_begin;

    // 0x6768086..0x67681aa: basic block 24 (main merge path 2)
    L_0x6768086:;
    r14_count = (reinterpret_cast<const char*>(r12_ptr) - reinterpret_cast<const char*>(a0_begin)) >> 5;
    
    xmm_at(&frame, 0x90)->data = *reinterpret_cast<const __m128i*>(a2->begin);
    xmm_at(&frame, 0xC0)->data = *reinterpret_cast<const __m128i*>(a1->begin);
    xmm_at(&frame, 0xA0)->data = *reinterpret_cast<const __m128i*>(a0->begin);
    
    r9_val2 = reinterpret_cast<std::uintptr_t>(a3) - reinterpret_cast<std::uintptr_t>(rsi_b);
    
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50) = reinterpret_cast<std::uint64_t>(a0_begin);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x58) = reinterpret_cast<std::uint64_t>(a1_end_b);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70) = reinterpret_cast<std::uint64_t>(rbp_ptr);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78) = reinterpret_cast<std::uint64_t>(a1_end);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x168) = reinterpret_cast<std::uint64_t>(a5);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x170) = a4;
    
    // call sub_67681d0(&frame+0xD8, &frame+0x70, &frame+0xC0, &frame+0x80, r9_val2)
    ctx_rdx4.data = xmm_at(&frame, 0xA0)->data;
    ctx_rdx4.data.m128i_i64[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70);
    ctx_rdx4.data.m128i_i64[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78);
    sub_67681d0(reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(&frame) + 0xD8), &ctx_rdx4, xmm_at(&frame, 0xC0), xmm_at(&frame, 0x90), r9_val2);
    
    xmm_at(&frame, 0xB0)->data = reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(&frame) + 0xD8)->data;
    
    // call sub_6768720(&frame+0xA0, &frame+0x60, &frame+0xB0, rsi_b>>5)
    ctx_rdx5.data = xmm_at(&frame, 0xA0)->data;
    ctx_rdx5.data.m128i_i64[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70);
    ctx_rdx5.data.m128i_i64[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78);
    sub_6768720(xmm_at(&frame, 0xA0), &ctx_rdx5, xmm_at(&frame, 0xB0), reinterpret_cast<std::uintptr_t>(rsi_b) >> 5);
    
    rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x170) - reinterpret_cast<std::uint64_t>(r12_ptr);
    
    // call sub_6768720(&frame+0xA0, &frame+0x50, &frame+0x90, rax_val>>5) - at L_0x67681aa
    ctx_rdx6.data = xmm_at(&frame, 0x90)->data;
    ctx_rdx6.data.m128i_i64[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50);
    ctx_rdx6.data.m128i_i64[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x58);

    // 0x67681aa..0x67681c4: basic block 25 (final call and epilogue)
    L_0x67681aa:;
    sub_6768720(xmm_at(&frame, 0xA0), &ctx_rdx6, xmm_at(&frame, 0x90), rax_val >> 5);
    
    // Return value in rax (from last sub_6768720 output context at &frame+0xA0)
    return xmm_at(&frame, 0xA0)->data.m128i_i64[0];
}

} // namespace native::helpers