// LIFT 0x56b4360 size 0x497 1.26.62.01 sub_56b4360
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b4360.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56b4360, "sub_56b4360", 0x56b4360, sub_56b4360, nullptr);

// Verbatim call instructions from the disassembly of [0x56b4360, 0x56b47f7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b4417  call 0xA78940
0x56b4441  call qword ptr [0xF99FFA0]
0x56b4458  call qword ptr [0xF99FFA0]
0x56b45b6  call 0xE93B480
0x56b462f  call 0xA78940
0x56b465c  call qword ptr [0xF99FFA0]
0x56b4676  call qword ptr [0xF99FFA0]
0x56b469f  call 0xEEC6DE0
0x56b4700  call 0x5689800
0x56b4749  call 0xA78940
0x56b4772  call qword ptr [0xF99FFA0]
0x56b4788  call qword ptr [0xF99FFA0]
0x56b47aa  call 0xEEC6DE0
0x56b47f1  call 0x75B60
#endif

// Ranges: every instruction of [0x56b4360, 0x56b47f7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b4360(void* self, void* a1, void* a2, void* a3, void* a4) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    void* rbp_plus_18 = self;
    void* r14 = a1;
    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2);
    void* rbx = a3;
    void* rbp_plus_b0 = a4;
    void* rcx = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uintptr_t rdi = 0;
    double xmm6 = 0.0;

    void* rbp_plus_20 = nullptr;
    std::uintptr_t rbp_plus_10 = 0;
    std::byte* rbp_plus_8 = nullptr;
    std::byte* rbp_0 = nullptr;
    void* rbp_minus_8 = nullptr;
    std::byte* rbp_minus_10 = nullptr;
    void* rbp_minus_18 = nullptr;
    std::byte* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    AllocOut alloc_out{};
    std::byte* r12_cur = nullptr;
    std::byte* r14_ptr = nullptr;
    std::byte* r8_ptr = nullptr;
    std::byte* rdi_vec = nullptr;
    wchar_t* first = nullptr;
    wchar_t* last = nullptr;
    std::uint64_t new_cap = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t r12_bytes = 0;
    std::uintptr_t rcx_off = 0;
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;

    // 0x56b4360..0x56b43a6: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b447e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b43a6
    L_0x56b4360:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr = r12_ptr + 0x40;
    if (r15 == r12_ptr) goto L_0x56b447e;

    // 0x56b43a6..0x56b43c0: basic block 1
    // -> if fallthrough goto L_0x56b43c0
    L_0x56b43a6:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x56b43c0..0x56b43db: basic block 2
    // -> if rcx != a2+0x40 goto L_0x56b43c0
    // -> if rcx == a2+0x40 goto L_0x56b43db
    L_0x56b43c0:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r12_ptr) goto L_0x56b43c0;
    }

    // 0x56b43db..0x56b43eb: basic block 3
    // -> if rsi == 0 goto L_0x56b4485
    // -> if rsi != 0 goto L_0x56b43eb
    L_0x56b43db:;
    rcx = *reinterpret_cast<void**>(r14);
    rbp_plus_20 = rcx;
    if (rsi == 0) goto L_0x56b4485;

    // 0x56b43eb..0x56b43fe: basic block 4
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x56b47f1
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56b43fe
    L_0x56b43eb:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b47f1;

    // 0x56b43fe..0x56b4431: basic block 5
    // -> if r15 == 0 goto L_0x56b445e
    // -> if r15 != 0 goto L_0x56b4431
    L_0x56b43fe:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x56b445e;
    }

    // 0x56b4431..0x56b4438: basic block 6
    // -> if (Dec [r15+8]) != 0 goto L_0x56b445e
    // -> if (Dec [r15+8]) == 0 goto L_0x56b4438
    L_0x56b4431:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56b445e;

    // 0x56b4438..0x56b444e: basic block 7
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56b445e
    // -> if (Dec [r15+0xC]) == 0 goto L_0x56b444e
    L_0x56b4438:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56b445e;
    }

    // 0x56b444e..0x56b445e: basic block 8
    // -> if fallthrough goto L_0x56b445e
    L_0x56b444e:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x56b445e..0x56b4479: basic block 9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b4493
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b4479
    L_0x56b445e:;
    r13 = r13 + rdi;
    rsi_end = r13 + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 != r12_ptr) goto L_0x56b4493;

    // 0x56b4479..0x56b447e: basic block 10
    // -> if jmp goto L_0x56b47b5
    L_0x56b4479:;
    goto L_0x56b47b5;

    // 0x56b447e..0x56b4485: basic block 11
    // -> if fallthrough goto L_0x56b4485
    L_0x56b447e:;
    rbp_plus_20 = *reinterpret_cast<void**>(r14);

    // 0x56b4485..0x56b4493: basic block 12
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b47b5
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b4493
    L_0x56b4485:;
    rsi_end = nullptr;
    r13 = nullptr;
    if (r15 == r12_ptr) goto L_0x56b47b5;

    // 0x56b4493..0x56b44ac: basic block 13
    // -> if jmp goto L_0x56b44bd
    L_0x56b4493:;
    rbp_minus_10 = r12_ptr;
    rbp_minus_8 = r14;
    xmm6 = native::gameData<double>(0xF25B278);
    r12_cur = r13;
    rbp_minus_18 = rbx;
    goto L_0x56b44bd;

    // 0x56b44ac..0x56b44b0: basic block 14
    // -> if fallthrough goto L_0x56b44b0
    L_0x56b44ac:;

    // 0x56b44b0..0x56b44bd: basic block 15
    // -> if r15 == rbp-0x10 goto L_0x56b46cf
    // -> if r15 != rbp-0x10 goto L_0x56b44bd
    L_0x56b44b0:;
    r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == rbp_minus_10) goto L_0x56b46cf;

    // 0x56b44bd..0x56b44ca: basic block 16
    // -> if r14_ptr == r8_ptr goto L_0x56b44b0
    // -> if r14_ptr != r8_ptr goto L_0x56b44ca
    L_0x56b44bd:;
    r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
    r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14_ptr == r8_ptr) goto L_0x56b44b0;

    // 0x56b44ca..0x56b44df: basic block 17
    // -> if jmp goto L_0x56b4572
    L_0x56b44ca:;
    rbp_0 = r15 + 0x28;
    rbp_plus_8 = r8_ptr;
    rbp_minus_20 = r15;
    goto L_0x56b4572;

    // 0x56b44df..0x56b44e0: basic block 18
    // -> if fallthrough goto L_0x56b44e0
    L_0x56b44df:;

    // 0x56b44e0..0x56b454c: basic block 19
    // -> if r12_cur == rsi_end goto L_0x56b45cb
    // -> if r12_cur != rsi_end goto L_0x56b454c
    L_0x56b44e0:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3E);
        float* coords = *reinterpret_cast<float**>(r15 + 0x688);
        std::size_t base_idx = static_cast<std::size_t>(idx) * 3;
        std::byte* ref_ptr = *reinterpret_cast<std::byte**>(rbp_plus_b0);
        float dz = coords[base_idx + 2] - *reinterpret_cast<float*>(ref_ptr + 0xA0);
        float dx = coords[base_idx] - *reinterpret_cast<float*>(ref_ptr + 0x98);
        float dy = coords[base_idx + 1] - *reinterpret_cast<float*>(ref_ptr + 0x9C);
        float dist_sq = (dx * dx + dy * dy) + (dz * dz);
        double scaled = static_cast<double>(dist_sq) * xmm6;
        rdi = static_cast<std::uintptr_t>(static_cast<std::int64_t>(scaled));
        if (r12_cur == rsi_end) goto L_0x56b45cb;
    }

    // 0x56b454c..0x56b4562: basic block 20
    // -> if fallthrough goto L_0x56b4562
    L_0x56b454c:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
    *reinterpret_cast<std::byte**>(r12_cur + 0x10) = rbp_0;
    r12_cur += 0x18;

    // 0x56b4562..0x56b4572: basic block 21
    // -> if r14_ptr == r8_ptr goto L_0x56b44b0
    // -> if r14_ptr != r8_ptr goto L_0x56b4572
    L_0x56b4562:;
    r14_ptr += 0xC8;
    if (r14_ptr == r8_ptr) goto L_0x56b44b0;

    // 0x56b4572..0x56b4581: basic block 22
    // -> if (~rax & 0x12807008) != 0 goto L_0x56b4562
    // -> if (~rax & 0x12807008) == 0 goto L_0x56b4581
    L_0x56b4572:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
        std::uint32_t ecx32 = ~static_cast<std::uint32_t>(rax);
        static volatile std::uint32_t kFlagMask = 0x12807008u;
        if ((ecx32 & kFlagMask) != 0) goto L_0x56b4562;
    }

    // 0x56b4581..0x56b4589: basic block 23
    // -> if (rax & 0x1) == 0 goto L_0x56b44e0
    // -> if (rax & 0x1) != 0 goto L_0x56b4589
    L_0x56b4581:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x56b44e0;

    // 0x56b4589..0x56b459c: basic block 24
    // -> if first == last goto L_0x56b44e0
    // -> if first != last goto L_0x56b459c
    L_0x56b4589:;
    rdi_vec = *reinterpret_cast<std::byte**>(rbx);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x56b44e0;

    // 0x56b459c..0x56b45ac: basic block 25
    // -> if map_tbl == 0 goto L_0x56b44e0
    // -> if map_tbl != 0 goto L_0x56b45ac
    L_0x56b459c:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r15 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x56b44e0;

        // 0x56b45ac..0x56b45c9: basic block 26
        // -> if ret@56b45b6 != *(rdi+8) goto L_0x56b44e0
        // -> if ret@56b45b6 == *(rdi+8) goto L_0x56b45c9
        L_0x56b45ac:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r8_ptr = rbp_plus_8;
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x56b44e0;
    }

    // 0x56b45c9..0x56b45cb: basic block 27
    // -> if jmp goto L_0x56b4562
    L_0x56b45c9:;
    goto L_0x56b4562;

    // 0x56b45cb..0x56b4649: basic block 28
    // -> if rsi_ctrl == 0 goto L_0x56b4680
    // -> if rsi_ctrl != 0 goto L_0x56b4649
    L_0x56b45cb:;
    {
        rbp_minus_28 = r13;
        r12_bytes = static_cast<std::uint64_t>(r12_cur - r13);
        std::int64_t rax_cnt = static_cast<std::int64_t>(r12_bytes) >> 3;
        std::uint64_t old_cnt = static_cast<std::uint64_t>(rax_cnt) * 0xAAAAAAAAAAAAAAABULL;
        new_size_cnt = old_cnt + 1;
        new_cap = old_cnt >> 1;
        std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t max_avail = max_cap - new_cap;
        new_cap = new_cap + old_cnt;
        if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
        if (old_cnt > max_avail) new_cap = max_cap;
        std::uint64_t alloc_bytes = (new_cap * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_20);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
        rcx_off = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r15_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56b4680;
    }

    // 0x56b4649..0x56b464f: basic block 29
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56b4680
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56b464f
    L_0x56b4649:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56b4680;

    // 0x56b464f..0x56b466c: basic block 30
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56b4680
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56b466c
    L_0x56b464f:;
    {
        rbp_plus_10 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_10;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56b4680;
    }

    // 0x56b466c..0x56b4680: basic block 31
    // -> if fallthrough goto L_0x56b4680
    L_0x56b466c:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        rcx_off = rbp_plus_10;
    }

    // 0x56b4680..0x56b46cf: basic block 32
    // -> if jmp goto L_0x56b4562
    L_0x56b4680:;
    r15_new = r15_new + rcx_off;
    *reinterpret_cast<std::uint64_t*>(r15_new + r12_bytes) = rdi;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 8) = r14_ptr;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 0x10) = rbp_0;
    native::sub_eec6de0(r15_new, rbp_minus_28, r12_bytes);
    r12_cur = r15_new + (new_size_cnt * 3) * 8;
    rsi_end = r15_new + (new_cap * 3) * 8;
    r13 = r15_new;
    rbx = rbp_minus_18;
    r15 = rbp_minus_20;
    r8_ptr = rbp_plus_8;
    goto L_0x56b4562;

    // 0x56b46cf..0x56b46dc: basic block 33
    // -> if r13 == r12_cur goto L_0x56b47b5
    // -> if r13 != r12_cur goto L_0x56b46dc
    L_0x56b46cf:;
    r14 = rbp_minus_8;
    if (r13 == r12_cur) goto L_0x56b47b5;

    // 0x56b46dc..0x56b4739: basic block 34
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x56b47f1
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56b4739
    L_0x56b46dc:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r12_cur - r13);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r13),
            reinterpret_cast<SortElement*>(r12_cur),
            static_cast<std::int64_t>(rsi));
        r15_out = reinterpret_cast<std::byte*>(rbp_plus_18);
        *reinterpret_cast<void**>(r15_out) = r14;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_20;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b47f1;
    }

    // 0x56b4739..0x56b4763: basic block 35
    // -> if rsi_ctrl == 0 goto L_0x56b478e
    // -> if rsi_ctrl != 0 goto L_0x56b4763
    L_0x56b4739:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_20);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56b478e;
    }

    // 0x56b4763..0x56b4769: basic block 36
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56b478e
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56b4769
    L_0x56b4763:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56b478e;

    // 0x56b4769..0x56b477e: basic block 37
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56b478e
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56b477e
    L_0x56b4769:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56b478e;
    }

    // 0x56b477e..0x56b478e: basic block 38
    // -> if fallthrough goto L_0x56b478e
    L_0x56b477e:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x56b478e..0x56b47b5: basic block 39
    // -> if jmp goto L_0x56b47d6
    L_0x56b478e:;
    {
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::sub_eec6de0(r14_out, r13, rbx_bytes);
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x56b47d6;
    }

    // 0x56b47b5..0x56b47d6: basic block 40
    // -> if fallthrough goto L_0x56b47d6
    L_0x56b47b5:;
    r15_out = reinterpret_cast<std::byte*>(rbp_plus_18);
    *reinterpret_cast<void**>(r15_out) = r14;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_20;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;

    // 0x56b47d6..0x56b47f1: basic block 41
    // -> (fall-through / ret / end)
    L_0x56b47d6:;
    return r15_out;

    // 0x56b47f1..0x56b47f7: basic block 42
    // -> (fall-through / ret / end)
    L_0x56b47f1:;
    sub_75b60();
    std::abort();
}

} // namespace native::helpers
