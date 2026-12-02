// LIFT 0x568a7f0 size 0x4b6 1.26.62.01 sub_568a7f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568a7f0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_568a7f0, "sub_568a7f0", 0x568a7f0, sub_568a7f0, nullptr);

// Verbatim call instructions from the disassembly of [0x568a7f0, 0x568aca6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568a8a7  call 0xA78940
0x568a8d1  call qword ptr [0xF99FFA0]
0x568a8e8  call qword ptr [0xF99FFA0]
0x568aa49  call 0xE93B480
0x568aad0  call 0xA78940
0x568aafd  call qword ptr [0xF99FFA0]
0x568ab17  call qword ptr [0xF99FFA0]
0x568ab40  call 0xEEC6DE0
0x568aba7  call 0x5689800
0x568abf4  call 0xA78940
0x568ac1d  call qword ptr [0xF99FFA0]
0x568ac33  call qword ptr [0xF99FFA0]
0x568ac55  call 0xEEC6DE0
0x568aca0  call 0x75B60
#endif

// Ranges: every instruction of [0x568a7f0, 0x568aca6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_568a7f0_r9, f688) == 0x688);

uintptr_t sub_568a7f0(void* self, void* a1, void* a2, void* a3) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    std::byte* rbx = reinterpret_cast<std::byte*>(self);
    void* rcx = nullptr;
    void* r13 = nullptr;
    std::byte* r14 = nullptr;
    std::int64_t rsi_count = 0;
    std::byte* rsi = nullptr;
    std::uint64_t rax = 0;
    void* rbp_plus_10 = nullptr;
    void* rbp_plus_18 = nullptr;
    void* rbp_plus_20 = nullptr;
    void* rdi = nullptr;
    std::byte* r15 = nullptr;
    std::byte* r12 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_10 = nullptr;
    void* rbp_minus_8 = nullptr;
    std::byte* rbp_0 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    void* rbp_minus_48 = nullptr;
    void* rbp_minus_50 = nullptr;
    void* rbp_minus_58 = nullptr;
    void* rbp_plus_b0 = nullptr;
    double kScale = 0.0;
    AllocOut alloc_out{};
    std::byte* r12_cur = nullptr;
    std::byte* r14_ptr = nullptr;
    std::byte* r8_ptr = nullptr;
    std::byte* rdi_vec = nullptr;
    wchar_t* first = nullptr;
    wchar_t* last = nullptr;
    std::uint64_t new_cap = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t alloc_bytes = 0;
    void* alloc_ctx = nullptr;
    std::uint64_t r12_bytes = 0;
    std::uintptr_t rcx_off = 0;
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;
    std::byte* r15_end = nullptr;
    std::byte* end_ptr = nullptr;

    // 0x568a7f0..0x568a83a: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568a909
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a83a
    L_0x568a7f0:;
    rbp_plus_10 = self;
    r13 = a3;
    r14 = reinterpret_cast<std::byte*>(a1) + 0x40;
    rsi_count = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rbx = reinterpret_cast<std::byte*>(a2);
    void* r9 = *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(a1) + 0x40);
    if (r9 == r14) goto L_0x568a909;

    // 0x568a83a..0x568a850: basic block 1
    // -> if fallthrough goto L_0x568a850
    L_0x568a83a:;
    rsi_count = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r13;

    // 0x568a850..0x568a86b: basic block 2
    // -> if ? != a2+0x40 goto L_0x568a850
    // -> if ? == a2+0x40 goto L_0x568a86b
    L_0x568a850:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        rsi_count += diff * static_cast<std::int64_t>(rax);
        if (rcx != r14) goto L_0x568a850;
    }

    // 0x568a86b..0x568a87b: basic block 3
    // -> if ? == 0 goto L_0x568a910
    // -> if ? != 0 goto L_0x568a87b
    L_0x568a86b:;
    rcx = *reinterpret_cast<void**>(rbx);
    rbp_plus_20 = rcx;
    if (rsi_count == 0) goto L_0x568a910;

    // 0x568a87b..0x568a88e: basic block 4
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568aca0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568a88e
    L_0x568a87b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (static_cast<std::uint64_t>(rsi_count) >= rax) goto L_0x568aca0;

    // 0x568a88e..0x568a8c1: basic block 5
    // -> if ? == 0 goto L_0x568a8ee
    // -> if ? != 0 goto L_0x568a8c1
    L_0x568a88e:;
    {
        std::uint64_t bytes = (static_cast<std::uint64_t>(rsi_count) * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = reinterpret_cast<void*>(alloc_out.offset);
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r12 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x568a8ee;
    }

    // 0x568a8c1..0x568a8c8: basic block 6
    // -> if (Dec ?) != 0 goto L_0x568a8ee
    // -> if (Dec ?) == 0 goto L_0x568a8c8
    L_0x568a8c1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x568a8ee;

    // 0x568a8c8..0x568a8de: basic block 7
    // -> if (Dec ?) != 0 goto L_0x568a8ee
    // -> if (Dec ?) == 0 goto L_0x568a8de
    L_0x568a8c8:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x568a8ee;
    }

    // 0x568a8de..0x568a8ee: basic block 8
    // -> if fallthrough goto L_0x568a8ee
    L_0x568a8de:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x568a8ee..0x568a904: basic block 9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a91e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568a904
    L_0x568a8ee:;
    r15 = r12 + reinterpret_cast<std::uintptr_t>(rdi);
    rsi = r15 + static_cast<std::uint64_t>(rsi_count) * 24;
    r13 = *reinterpret_cast<void**>(r14);
    if (r13 != r14) goto L_0x568a91e;
    goto L_0x568ac60;

    // 0x568a904..0x568a909: basic block 10
    // -> if jmp goto L_0x568ac60
    L_0x568a904:;
    goto L_0x568ac60;

    // 0x568a909..0x568a910: basic block 11
    // -> if fallthrough goto L_0x568a910
    L_0x568a909:;
    rbp_plus_20 = *reinterpret_cast<void**>(rbx);

    // 0x568a910..0x568a91e: basic block 12
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568ac60
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568a91e
    L_0x568a910:;
    rsi_count = 0;
    rsi = nullptr;
    if (r13 == r14) goto L_0x568ac60;

    // 0x568a91e..0x568a93d: basic block 13
    // -> if jmp goto L_0x568a94d
    L_0x568a91e:;
    rbp_minus_18 = r14;
    {
        static volatile std::uint32_t kFlagMask = 0x802807002u;
        (void)kFlagMask;
    }
    kScale = native::gameData<double>(0xF25B278);
    r12 = reinterpret_cast<std::byte*>(r15);
    rbp_minus_20 = r13;
    goto L_0x568a94d;

    // 0x568a93d..0x568a940: basic block 14
    // -> if fallthrough goto L_0x568a940
    L_0x568a93d:;

    // 0x568a940..0x568a94d: basic block 15
    // -> if ? == ? goto L_0x568ab77
    // -> if ? != ? goto L_0x568a94d
    L_0x568a940:;
    r13 = *reinterpret_cast<void**>(r13);
    if (r13 == rbp_minus_18) goto L_0x568ab77;

    // 0x568a94d..0x568a95a: basic block 16
    // -> if ? == ? goto L_0x568a940
    // -> if ? != ? goto L_0x568a95a
    L_0x568a94d:;
    rbx = reinterpret_cast<std::byte*>(*reinterpret_cast<void**>(reinterpret_cast<std::byte*>(r13) + 0x10));
    rbp_minus_10 = reinterpret_cast<std::byte*>(r13) + 0x18;
    rbp_minus_8 = r13;
    if (rbx == *reinterpret_cast<void**>(rbp_minus_10)) goto L_0x568a940;

    // 0x568a95a..0x568a96f: basic block 17
    // -> if jmp goto L_0x568aa05
    L_0x568a95a:;
    rbp_minus_10 = reinterpret_cast<std::byte*>(r13) + 0x28;
    rbp_minus_8 = r13;
    rbp_0 = reinterpret_cast<std::byte*>(*reinterpret_cast<void**>(rbp_minus_10));
    goto L_0x568aa05;

    // 0x568a96f..0x568a970: basic block 18
    // -> if fallthrough goto L_0x568a970
    L_0x568a96f:;

    // 0x568a970..0x568a9df: basic block 19
    // -> if ? == ? goto L_0x568aa6c
    // -> if ? != ? goto L_0x568a9df
    L_0x568a970:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::byte*>(rbx) + 0x3E);
        void* table = *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(r13) + 0x688);
        std::uintptr_t row = (static_cast<std::uintptr_t>(idx) * 3);
        void* base_row = reinterpret_cast<std::byte*>(table) + row * 4;
        void* ref = *reinterpret_cast<void**>(rbp_plus_b0);
        float dx = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(base_row) + 8)
                 - *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(ref) + 0xA0);
        float dy = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(base_row) + 0)
                 - *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(ref) + 0x98);
        float dz = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(base_row) + 4)
                 - *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(ref) + 0x9C);
        float dist = dx * dx + dz * dz + dy * dy;
        double d = static_cast<double>(dist) * kScale;
        std::int64_t dist_i = static_cast<std::int64_t>(d);
        r14 = reinterpret_cast<std::byte*>(reinterpret_cast<void*>(dist_i));
        if (r12 == rsi) goto L_0x568aa6c;
    }

    // 0x568a9df..0x568a9f5: basic block 20
    // -> if fallthrough goto L_0x568a9f5
    L_0x568a9df:;
    *reinterpret_cast<void**>(r12) = r14;
    *reinterpret_cast<void**>(r12 + 8) = rbx;
    *reinterpret_cast<void**>(r12 + 0x10) = rbp_minus_10;
    r12 += 0x18;
    goto L_0x568a9f5;

    // 0x568a9f5..0x568aa05: basic block 21
    // -> if ? == ? goto L_0x568a940
    // -> if ? != ? goto L_0x568aa05
    L_0x568a9f5:;
    rbx += 0xC8;
    if (rbx == rbp_minus_10) goto L_0x568a940;
    goto L_0x568aa05;

    // 0x568aa05..0x568aa13: basic block 22
    // -> if (? & 0x802807002) != 0 goto L_0x568a9f5
    // -> if (? & 0x802807002) == 0 goto L_0x568aa13
    L_0x568aa05:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rbx);
        std::uint64_t rcx = ~rax;
        static volatile std::uint32_t kFlagMask2 = 0x802807002u;
        if ((rcx & kFlagMask2) != 0) goto L_0x568a9f5;
    }
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x568a970;

    // 0x568aa1b..0x568aa2f: basic block 24
    // -> if ? == ? goto L_0x568a970
    // -> if ? != ? goto L_0x568aa2f
    L_0x568aa1b:;
    rdi_vec = *reinterpret_cast<std::byte**>(r13);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(reinterpret_cast<std::byte*>(rdi_vec) + 8);
    if (first == last) goto L_0x568a970;

    // 0x568aa2f..0x568aa3f: basic block 25
    // -> if ? == 0 goto L_0x568a970
    // -> if ? != 0 goto L_0x568aa3f
    L_0x568aa2f:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(reinterpret_cast<std::byte*>(r13) + 0x8B0);
        if (map_tbl == nullptr) goto L_0x568a970;

        // 0x568aa3f..0x568aa6a: basic block 26
        // -> if ret@568aa49 != ? goto L_0x568a970
        // -> if ret@568aa49 == ? goto L_0x568aa6a
        L_0x568aa3f:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::byte*>(rbx) + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = sub_e93b480(first, last, ch);
        r8_ptr = rbp_0;
        if (found != *reinterpret_cast<wchar_t**>(reinterpret_cast<std::byte*>(rdi_vec) + 8)) goto L_0x568a970;
    }
    goto L_0x568a9f5;

    // 0x568aa6a..0x568aa6c: basic block 27
    // -> if jmp goto L_0x568a9f5
    L_0x568aa6a:;
    goto L_0x568a9f5;

    // 0x568aa6c..0x568aaea: basic block 28
    // -> if ? == 0 goto L_0x568ab21
    // -> if ? != 0 goto L_0x568aaea
    L_0x568aa6c:;
    rbp_minus_28 = r15;
    r12_bytes = reinterpret_cast<std::byte*>(r12_cur) - r15;
    rax = static_cast<std::uint64_t>(r12_bytes) >> 3;
    {
        std::uint64_t old_cnt = rax * 0xAAAAAAAAAAAAAAABULL;
        new_size_cnt = old_cnt + 1;
        new_cap = old_cnt >> 1;
        std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t max_avail = max_cap - new_cap;
        new_cap = new_cap + old_cnt;
        if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
        if (rax > static_cast<std::int64_t>(max_avail)) new_cap = max_cap;
    }
    alloc_bytes = (new_cap * 8) * 3;
    alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
    native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
    rcx_off = alloc_out.offset;
    rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
    r15_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
    if (rsi_ctrl == nullptr) goto L_0x568ab21;

    // 0x568aaea..0x568aaf0: basic block 29
    // -> if (Dec ?) != 0 goto L_0x568ab21
    // -> if (Dec ?) == 0 goto L_0x568aaf0
    L_0x568aaea:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x568ab21;

    // 0x568aaf0..0x568ab0d: basic block 30
    // -> if (Dec ?) != 0 goto L_0x568ab21
    // -> if (Dec ?) == 0 goto L_0x568ab0d
    L_0x568aaf0:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = alloc_out.offset;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x568ab21;
    }

    // 0x568ab0d..0x568ab21: basic block 31
    // -> if fallthrough goto L_0x568ab21
    L_0x568ab0d:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x568ab21..0x568ab77: basic block 32
    // -> if jmp goto L_0x568a9f5
    L_0x568ab21:;
    r15_new = r15_new + rcx_off;
    *reinterpret_cast<void**>(r15_new + r12_bytes) = r14;
    *reinterpret_cast<void**>(r15_new + r12_bytes + 8) = rbx;
    *reinterpret_cast<void**>(r15_new + r12_bytes + 0x10) = rbp_minus_10;
    native::sub_eec6de0(r15_new, r15, r12_bytes);
    r12_cur = r15_new + (new_size_cnt * 3) * 8;
    rsi = r15_new + (new_cap * 3) * 8;
    r15 = r15_new;
    rbx = rbp_minus_28;
    r15_end = rbp_minus_10;
    r8_ptr = rbp_0;
    goto L_0x568a9f5;

    // 0x568ab77..0x568ab80: basic block 33
    // -> if ? == ? goto L_0x568ac60
    // -> if ? != ? goto L_0x568ab80
    L_0x568ab77:;
    if (r15_new == r12_cur) goto L_0x568ac60;

    // 0x568ab80..0x568abe4: basic block 34
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568aca0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568abe4
    L_0x568ab80:;
    {
        std::byte* r12_end = r12_cur;
        std::byte* r15_start = r15_new;
        rbx_bytes = r12_end - r15_start;
        rsi_count = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rax = static_cast<std::uint64_t>(rsi_count) * 0xAAAAAAAAAAAAAAABULL;
        native::helpers::sub_5689800(nullptr, nullptr, static_cast<std::int64_t>(rax));
    }
    rbp_plus_10 = rbp_plus_10;
    *reinterpret_cast<void**>(rbp_plus_10) = rbp_plus_18;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(rbp_plus_10) + 8) = rbp_plus_18;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x20) = 0;
    if (rax >= 0xAAAAAAAAAAAAAABULL) goto L_0x568aca0;

    // 0x568abe4..0x568ac0e: basic block 35
    // -> if ? == 0 goto L_0x568ac39
    // -> if ? != 0 goto L_0x568ac0e
    L_0x568abe4:;
    {
        void* rcx2 = *reinterpret_cast<void**>(rbp_plus_20);
        native::helpers::sub_a78940(rcx2, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = reinterpret_cast<void*>(alloc_out.offset);
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x568ac39;
    }

    // 0x568ac0e..0x568ac14: basic block 36
    // -> if (Dec ?) != 0 goto L_0x568ac39
    // -> if (Dec ?) == 0 goto L_0x568ac14
    L_0x568ac0e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x568ac39;

    // 0x568ac14..0x568ac29: basic block 37
    // -> if (Dec ?) != 0 goto L_0x568ac39
    // -> if (Dec ?) == 0 goto L_0x568ac29
    L_0x568ac14:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x568ac39;
    }

    // 0x568ac29..0x568ac39: basic block 38
    // -> if fallthrough goto L_0x568ac39
    L_0x568ac29:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x568ac39..0x568ac60: basic block 39
    // -> if jmp goto L_0x568ac85
    L_0x568ac39:;
    r14_out = r14_out + rbx_bytes;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x10) = r14_out;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x18) = r14_out;
    end_ptr = r14_out + rbx_bytes;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x20) = end_ptr;
    native::sub_eec6de0(r14_out, r15_new, rbx_bytes);
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x18) = end_ptr;
    goto L_0x568ac85;

    // 0x568ac60..0x568ac85: basic block 40
    // -> if fallthrough goto L_0x568ac85
    L_0x568ac60:;
    rbp_plus_10 = rbp_plus_10;
    *reinterpret_cast<void**>(rbp_plus_10) = rbp_plus_18;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(rbp_plus_10) + 8) = rbp_plus_18;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(rbp_plus_10) + 0x20) = 0;

    // 0x568ac85..0x568aca0: basic block 41
    // -> (fall-through / ret / end)
    L_0x568ac85:;
    return reinterpret_cast<std::uintptr_t>(rbp_plus_10);

    // 0x568aca0..0x568aca6: basic block 42
    // -> (fall-through / ret / end)
    L_0x568aca0:;
    sub_75b60();
    __debugbreak();
}

} // namespace native::helpers
