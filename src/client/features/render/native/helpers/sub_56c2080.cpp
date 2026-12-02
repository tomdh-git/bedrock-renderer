// LIFT 0x56c2080 size 0x3c9 1.26.62.01 sub_56c2080
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c2080.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56c2080, "sub_56c2080", 0x56c2080, sub_56c2080, nullptr);

// Verbatim call instructions from the disassembly of [0x56c2080, 0x56c2449) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c2127  call 0xA78940
0x56c2154  call qword ptr [0xF99FFA0]
0x56c216e  call qword ptr [0xF99FFA0]
0x56c228d  call 0xA78940
0x56c22ba  call qword ptr [0xF99FFA0]
0x56c22d4  call qword ptr [0xF99FFA0]
0x56c2301  call 0xEEC6DE0
0x56c2368  call 0x5689800
0x56c23a7  call 0xA78940
0x56c23d1  call qword ptr [0xF99FFA0]
0x56c23e8  call qword ptr [0xF99FFA0]
0x56c240a  call 0xEEC6DE0
0x56c2443  call 0x75B60
#endif

// Ranges: every instruction of [0x56c2080, 0x56c2449) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c2080(void* self, void* a1, void* a2) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    void* r14 = self;
    void* r12 = a1;
    std::byte* r8 = reinterpret_cast<std::byte*>(a2);
    void* rcx = nullptr;
    void* rdx = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    void* r9 = nullptr;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rax_end = nullptr;
    void* rbx = nullptr;
    std::uintptr_t rdi = 0;

    void* rbp_plus_8 = nullptr;
    std::uint64_t rbp_0 = 0;
    void* rbp_minus_8 = nullptr;
    void* rbp_minus_10 = nullptr;
    void* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    std::byte* rbp_minus_30 = nullptr;
    AllocOut alloc_out{};
    std::uint64_t new_cap = 0;
    std::uint64_t new_size_cnt = 0;
    void* r12_tmp = nullptr;
    std::byte* rsi_ptr = nullptr;
    std::uint64_t r15_bytes = 0;
    std::byte* rdi_ctrl = nullptr;
    std::uint64_t rbx_bytes = 0;
    void* rsi_alloc = nullptr;
    std::byte* rdi_ptr = nullptr;

    // 0x56c2080..0x56c20be: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c219a
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c20be
    L_0x56c2080:;
    rcx = *reinterpret_cast<void**>(r8 + 0x40);
    r8 = r8 + 0x40;
    rbp_plus_8 = r8;
    if (rcx == r8) goto L_0x56c219a;

    // 0x56c20be..0x56c20d0: basic block 1
    // -> if fallthrough goto L_0x56c20d0
    L_0x56c20be:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r9 = rcx;

    // 0x56c20d0..0x56c20eb: basic block 2
    // -> if rcx != r8 goto L_0x56c20d0
    // -> if rcx == r8 goto L_0x56c20eb
    L_0x56c20d0:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r8) goto L_0x56c20d0;
    }

    // 0x56c20eb..0x56c20f8: basic block 3
    // -> if rsi == 0 goto L_0x56c21ad
    // -> if rsi != 0 goto L_0x56c20f8
    L_0x56c20eb:;
    rdx = *reinterpret_cast<void**>(r12);
    if (rsi == 0) goto L_0x56c21ad;

    // 0x56c20f8..0x56c210b: basic block 4
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x56c2443
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56c210b
    L_0x56c20f8:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56c2443;

    // 0x56c210b..0x56c2144: basic block 5
    // -> if r15 == 0 goto L_0x56c2177
    // -> if r15 != 0 goto L_0x56c2144
    L_0x56c210b:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        rbx = rdx;
        void* alloc_ctx = *reinterpret_cast<void**>(rdx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        rdx = rbx;
        if (r15 == nullptr) goto L_0x56c2177;
    }

    // 0x56c2144..0x56c214b: basic block 6
    // -> if (Dec [r15+8]) != 0 goto L_0x56c2177
    // -> if (Dec [r15+8]) == 0 goto L_0x56c214b
    L_0x56c2144:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56c2177;

    // 0x56c214b..0x56c2164: basic block 7
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56c2177
    // -> if (Dec [r15+0xC]) == 0 goto L_0x56c2164
    L_0x56c214b:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        rdx = rbx;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56c2177;
    }

    // 0x56c2164..0x56c2177: basic block 8
    // -> if fallthrough goto L_0x56c2177
    L_0x56c2164:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
        rdx = rbx;
    }

    // 0x56c2177..0x56c2195: basic block 9
    // -> if rcx != r8 goto L_0x56c21be
    // -> if rcx == r8 goto L_0x56c2195
    L_0x56c2177:;
    r13 = r13 + rdi;
    rax_end = r13 + (rsi * 3) * 8;
    r8 = reinterpret_cast<std::byte*>(rbp_plus_8);
    rcx = *reinterpret_cast<void**>(r8);
    if (rcx != r8) goto L_0x56c21be;

    // 0x56c2195..0x56c219a: basic block 10
    // -> if jmp goto L_0x56c2415
    L_0x56c2195:;
    goto L_0x56c2415;

    // 0x56c219a..0x56c21a8: basic block 11
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c21be
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c21a8
    L_0x56c219a:;
    rdx = *reinterpret_cast<void**>(r12);
    rax_end = nullptr;
    r13 = nullptr;
    if (rcx != r8) goto L_0x56c21be;

    // 0x56c21a8..0x56c21ad: basic block 12
    // -> if jmp goto L_0x56c2415
    L_0x56c21a8:;
    goto L_0x56c2415;

    // 0x56c21ad..0x56c21be: basic block 13
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c2415
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c21be
    L_0x56c21ad:;
    rax_end = nullptr;
    r13 = nullptr;
    rcx = r9;
    if (rcx == r8) goto L_0x56c2415;

    // 0x56c21be..0x56c21cb: basic block 14
    // -> if jmp goto L_0x56c21e1
    L_0x56c21be:;
    rbp_minus_8 = r12;
    rbp_minus_10 = r14;
    r15 = r13;
    goto L_0x56c21e1;

    // 0x56c21cb..0x56c21d0: basic block 15
    // -> if fallthrough goto L_0x56c21d0
    L_0x56c21cb:;

    // 0x56c21d0..0x56c21e1: basic block 16
    // -> if rcx == rbp+8 goto L_0x56c2330
    // -> if rcx != rbp+8 goto L_0x56c21e1
    L_0x56c21d0:;
    rcx = rbp_minus_18;
    rcx = *reinterpret_cast<void**>(rcx);
    if (rcx == rbp_plus_8) goto L_0x56c2330;

    // 0x56c21e1..0x56c21f2: basic block 17
    // -> if rsi == r8 goto L_0x56c21d0
    // -> if rsi != r8 goto L_0x56c21f2
    L_0x56c21e1:;
    rsi_ptr = *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(rcx) + 0x10);
    r8 = *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(rcx) + 0x18);
    rbp_minus_18 = rcx;
    if (rsi_ptr == r8) goto L_0x56c21d0;

    // 0x56c21f2..0x56c2200: basic block 18
    // -> if jmp goto L_0x56c221f
    L_0x56c21f2:;
    rdi = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::byte*>(rcx) + 0x28);
    rbp_minus_28 = r8;
    rbp_minus_20 = reinterpret_cast<void*>(rdi);
    goto L_0x56c221f;

    // 0x56c2200..0x56c2213: basic block 19
    // -> if fallthrough goto L_0x56c2213
    L_0x56c2200:;
    *reinterpret_cast<std::uint64_t*>(r15) = 0;
    *reinterpret_cast<std::byte**>(r15 + 8) = rsi_ptr;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rdi;
    r15 += 0x18;

    // 0x56c2213..0x56c221f: basic block 20
    // -> if rsi_ptr == r8 goto L_0x56c21d0
    // -> if rsi_ptr != r8 goto L_0x56c221f
    L_0x56c2213:;
    rsi_ptr += 0xC8;
    if (rsi_ptr == r8) goto L_0x56c21d0;

    // 0x56c221f..0x56c2225: basic block 21
    // -> if (*(rsi+4) & 0x10) == 0 goto L_0x56c2213
    // -> if (*(rsi+4) & 0x10) != 0 goto L_0x56c2225
    L_0x56c221f:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi_ptr + 4) & 0x10) == 0) goto L_0x56c2213;

    // 0x56c2225..0x56c222a: basic block 22
    // -> if r15 != rax_end goto L_0x56c2200
    // -> if r15 == rax_end goto L_0x56c222a
    L_0x56c2225:;
    if (r15 != rax_end) goto L_0x56c2200;

    // 0x56c222a..0x56c22a7: basic block 23
    // -> if rdi == 0 goto L_0x56c22de
    // -> if rdi != 0 goto L_0x56c22a7
    L_0x56c222a:;
    {
        rbp_minus_30 = r13;
        r15_bytes = static_cast<std::uint64_t>(r15 - r13);
        std::int64_t rax_cnt = static_cast<std::int64_t>(r15_bytes) >> 3;
        std::uint64_t old_cnt = static_cast<std::uint64_t>(rax_cnt) * 0xAAAAAAAAAAAAAAABULL;
        new_size_cnt = old_cnt + 1;
        new_cap = old_cnt >> 1;
        std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t max_avail = max_cap - new_cap;
        new_cap = new_cap + old_cnt;
        if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
        if (old_cnt > max_avail) new_cap = max_cap;
        std::uint64_t alloc_bytes = (new_cap * 8) * 3;
        r12_tmp = rdx;
        void* alloc_ctx = *reinterpret_cast<void**>(rdx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
        rcx = reinterpret_cast<void*>(alloc_out.offset);
        rdi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rdi_ctrl == nullptr) goto L_0x56c22de;
    }

    // 0x56c22a7..0x56c22ad: basic block 24
    // -> if (Dec [rdi+8]) != 0 goto L_0x56c22de
    // -> if (Dec [rdi+8]) == 0 goto L_0x56c22ad
    L_0x56c22a7:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ctrl + 8)) != 0) goto L_0x56c22de;

    // 0x56c22ad..0x56c22ca: basic block 25
    // -> if (Dec [rdi+0xC]) != 0 goto L_0x56c22de
    // -> if (Dec [rdi+0xC]) == 0 goto L_0x56c22ca
    L_0x56c22ad:;
    {
        rbp_0 = reinterpret_cast<std::uint64_t>(rcx);
        void** vtbl = *reinterpret_cast<void***>(rdi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rdi_ctrl);
        rcx = reinterpret_cast<void*>(rbp_0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ctrl + 0xC)) != 0) goto L_0x56c22de;
    }

    // 0x56c22ca..0x56c22de: basic block 26
    // -> if fallthrough goto L_0x56c22de
    L_0x56c22ca:;
    {
        void** vtbl = *reinterpret_cast<void***>(rdi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rdi_ctrl);
        rcx = reinterpret_cast<void*>(rbp_0);
    }

    // 0x56c22de..0x56c2330: basic block 27
    // -> if jmp goto L_0x56c2213
    L_0x56c22de:;
    r13 = r13 + reinterpret_cast<std::uintptr_t>(rcx);
    *reinterpret_cast<std::uint64_t*>(r13 + r15_bytes) = 0;
    *reinterpret_cast<std::byte**>(r13 + r15_bytes + 8) = rsi_ptr;
    *reinterpret_cast<void**>(r13 + r15_bytes + 0x10) = rbp_minus_20;
    native::sub_eec6de0(r13, rbp_minus_30, r15_bytes);
    r15 = r13 + (new_size_cnt * 3) * 8;
    rax_end = r13 + (new_cap * 3) * 8;
    rdx = r12_tmp;
    r8 = rbp_minus_28;
    goto L_0x56c2213;

    // 0x56c2330..0x56c2341: basic block 28
    // -> if r13 == r15 goto L_0x56c2415
    // -> if r13 != r15 goto L_0x56c2341
    L_0x56c2330:;
    r14 = rbp_minus_10;
    r12 = rbp_minus_8;
    if (r13 == r15) goto L_0x56c2415;

    // 0x56c2341..0x56c2397: basic block 29
    // -> if rdi >=u 0xAAAAAAAAAAAAAAB goto L_0x56c2443
    // -> if rdi <u 0xAAAAAAAAAAAAAAB goto L_0x56c2397
    L_0x56c2341:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r15 - r13);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rdi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        rsi_alloc = rdx;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r13),
            reinterpret_cast<SortElement*>(r15),
            static_cast<std::int64_t>(rdi));
        *reinterpret_cast<void**>(r14) = r12;
        *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(r14) + 8) = rsi_alloc;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(r14) + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(r14) + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(r14) + 0x20) = 0;
        if (rdi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56c2443;
    }

    // 0x56c2397..0x56c23c1: basic block 30
    // -> if r15 == 0 goto L_0x56c23ee
    // -> if r15 != 0 goto L_0x56c23c1
    L_0x56c2397:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rsi_alloc);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rsi_alloc = reinterpret_cast<void*>(alloc_out.offset);
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        rdi_ptr = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x56c23ee;
    }

    // 0x56c23c1..0x56c23c8: basic block 31
    // -> if (Dec [r15+8]) != 0 goto L_0x56c23ee
    // -> if (Dec [r15+8]) == 0 goto L_0x56c23c8
    L_0x56c23c1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56c23ee;

    // 0x56c23c8..0x56c23de: basic block 32
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56c23ee
    // -> if (Dec [r15+0xC]) == 0 goto L_0x56c23de
    L_0x56c23c8:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56c23ee;
    }

    // 0x56c23de..0x56c23ee: basic block 33
    // -> if fallthrough goto L_0x56c23ee
    L_0x56c23de:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x56c23ee..0x56c2415: basic block 34
    // -> if jmp goto L_0x56c242c
    L_0x56c23ee:;
    {
        rdi_ptr = rdi_ptr + reinterpret_cast<std::uintptr_t>(rsi_alloc);
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(r14) + 0x10) = rdi_ptr;
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(r14) + 0x18) = rdi_ptr;
        std::byte* end_ptr = rdi_ptr + rbx_bytes;
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(r14) + 0x20) = end_ptr;
        native::sub_eec6de0(rdi_ptr, r13, rbx_bytes);
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(r14) + 0x18) = end_ptr;
        goto L_0x56c242c;
    }

    // 0x56c2415..0x56c242c: basic block 35
    // -> if fallthrough goto L_0x56c242c
    L_0x56c2415:;
    *reinterpret_cast<void**>(r14) = r12;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(r14) + 8) = rdx;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(r14) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(r14) + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(r14) + 0x20) = 0;

    // 0x56c242c..0x56c2443: basic block 36
    // -> (fall-through / ret / end)
    L_0x56c242c:;
    return r14;

    // 0x56c2443..0x56c2449: basic block 37
    // -> (fall-through / ret / end)
    L_0x56c2443:;
    sub_75b60();
    std::abort();
}

} // namespace native::helpers
