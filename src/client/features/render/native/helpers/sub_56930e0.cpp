// LIFT 0x56930e0 size 0x4b6 1.26.62.01 sub_56930e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56930e0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56930e0, "sub_56930e0", 0x56930e0, sub_56930e0, nullptr);

// Verbatim call instructions from the disassembly of [0x56930e0, 0x5693596) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5693197  call 0xA78940
0x56931c1  call qword ptr [0xF99FFA0]
0x56931d8  call qword ptr [0xF99FFA0]
0x5693339  call 0xE93B480
0x56933c0  call 0xA78940
0x56933ed  call qword ptr [0xF99FFA0]
0x5693407  call qword ptr [0xF99FFA0]
0x5693430  call 0xEEC6DE0
0x5693497  call 0x5689800
0x56934e4  call 0xA78940
0x569350d  call qword ptr [0xF99FFA0]
0x5693523  call qword ptr [0xF99FFA0]
0x5693545  call 0xEEC6DE0
0x5693590  call 0x75B60
#endif

// Ranges: every instruction of [0x56930e0, 0x5693596) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_56930e0_r9, f688) == 0x688);

void* sub_56930e0(void* self, void* a1, void* a2, void* a3, void* a4) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    void* rbp_plus_10 = self;
    void* rbp_plus_18 = a1;
    void* rbx = a1;
    std::byte* r14 = reinterpret_cast<std::byte*>(a2);
    void* r13 = a3;
    void* rbp_plus_b0 = a4;
    void* rbp_plus_20 = nullptr;
    std::uintptr_t rbp_plus_8 = 0;
    std::byte* rbp_0 = nullptr;
    void* rbp_minus_8 = nullptr;
    void* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;

    std::byte* r9 = nullptr;
    std::byte* r10 = nullptr;
    std::byte* rbx_item = nullptr;
    std::byte* r12 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    void* rcx = nullptr;
    std::uintptr_t rdi = 0;
    std::int64_t r14_score = 0;
    double xmm6 = 0.0;
    constexpr std::uint64_t kFlagMask = 0x800002807008ULL;

    AllocOut alloc_out{};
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

    // 0x56930e0..0x569312a: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56931f9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569312a
    L_0x56930e0:;
    r9 = *reinterpret_cast<std::byte**>(r14 + 0x40);
    r14 = r14 + 0x40;
    if (r9 == r14) goto L_0x56931f9;

    // 0x569312a..0x5693140: basic block 1
    // -> if fallthrough goto L_0x5693140
    L_0x569312a:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r9;

    // 0x5693140..0x569315b: basic block 2
    // -> if rcx != a2+0x40 goto L_0x5693140
    // -> if rcx == a2+0x40 goto L_0x569315b
    L_0x5693140:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r14) goto L_0x5693140;
    }

    // 0x569315b..0x569316b: basic block 3
    // -> if rsi == 0 goto L_0x5693200
    // -> if rsi != 0 goto L_0x569316b
    L_0x569315b:;
    rcx = *reinterpret_cast<void**>(rbx);
    rbp_plus_20 = rcx;
    if (rsi == 0) goto L_0x5693200;

    // 0x569316b..0x569317e: basic block 4
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x5693590
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x569317e
    L_0x569316b:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5693590;

    // 0x569317e..0x56931b1: basic block 5
    // -> if r15 == 0 goto L_0x56931de
    // -> if r15 != 0 goto L_0x56931b1
    L_0x569317e:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r12 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x56931de;
    }

    // 0x56931b1..0x56931b8: basic block 6
    // -> if (Dec [r15+8]) != 0 goto L_0x56931de
    // -> if (Dec [r15+8]) == 0 goto L_0x56931b8
    L_0x56931b1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56931de;

    // 0x56931b8..0x56931ce: basic block 7
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56931de
    // -> if (Dec [r15+0xC]) == 0 goto L_0x56931ce
    L_0x56931b8:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56931de;
    }

    // 0x56931ce..0x56931de: basic block 8
    // -> if fallthrough goto L_0x56931de
    L_0x56931ce:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x56931de..0x56931f4: basic block 9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569320e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56931f4
    L_0x56931de:;
    r15 = r12 + rdi;
    rsi_end = r15 + (rsi * 3) * 8;
    r9 = *reinterpret_cast<std::byte**>(r14);
    if (r9 != r14) goto L_0x569320e;

    // 0x56931f4..0x56931f9: basic block 10
    // -> if jmp goto L_0x5693550
    L_0x56931f4:;
    goto L_0x5693550;

    // 0x56931f9..0x5693200: basic block 11
    // -> if fallthrough goto L_0x5693200
    L_0x56931f9:;
    rbp_plus_20 = *reinterpret_cast<void**>(rbx);

    // 0x5693200..0x569320e: basic block 12
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5693550
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569320e
    L_0x5693200:;
    rsi_end = nullptr;
    r15 = nullptr;
    if (r9 == r14) goto L_0x5693550;

    // 0x569320e..0x569322d: basic block 13
    // -> if jmp goto L_0x569323d
    L_0x569320e:;
    rbp_minus_18 = r14;
    xmm6 = native::gameData<double>(0xF25B278);
    r12 = r15;
    rbp_minus_20 = r13;
    goto L_0x569323d;

    // 0x569322d..0x5693230: basic block 14
    // -> if fallthrough goto L_0x5693230
    L_0x569322d:;

    // 0x5693230..0x569323d: basic block 15
    // -> if r9 == rbp-0x18 goto L_0x5693467
    // -> if r9 != rbp-0x18 goto L_0x569323d
    L_0x5693230:;
    r9 = *reinterpret_cast<std::byte**>(r9);
    if (r9 == rbp_minus_18) goto L_0x5693467;

    // 0x569323d..0x569324a: basic block 16
    // -> if rbx_item == r10 goto L_0x5693230
    // -> if rbx_item != r10 goto L_0x569324a
    L_0x569323d:;
    rbx_item = *reinterpret_cast<std::byte**>(r9 + 0x10);
    r10 = *reinterpret_cast<std::byte**>(r9 + 0x18);
    if (rbx_item == r10) goto L_0x5693230;

    // 0x569324a..0x569325f: basic block 17
    // -> if jmp goto L_0x56932f5
    L_0x569324a:;
    rbp_minus_10 = r9 + 0x28;
    rbp_minus_8 = r9;
    rbp_0 = r10;
    goto L_0x56932f5;

    // 0x569325f..0x5693260: basic block 18
    // -> if fallthrough goto L_0x5693260
    L_0x569325f:;

    // 0x5693260..0x56932cf: basic block 19
    // -> if r12 == rsi_end goto L_0x569335c
    // -> if r12 != rsi_end goto L_0x56932cf
    L_0x5693260:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(rbx_item + 0x3E);
        float* coords = *reinterpret_cast<float**>(r9 + 0x688);
        std::size_t coord_idx = static_cast<std::size_t>(idx) * 3;
        std::byte* rdx_obj = *reinterpret_cast<std::byte**>(rbp_plus_b0);
        float dz = coords[coord_idx + 2] - *reinterpret_cast<float*>(rdx_obj + 0xA0);
        float dx = coords[coord_idx] - *reinterpret_cast<float*>(rdx_obj + 0x98);
        float dy = coords[coord_idx + 1] - *reinterpret_cast<float*>(rdx_obj + 0x9C);
        float dist_sq = (dx * dx + dy * dy) + (dz * dz);
        double d = static_cast<double>(dist_sq) * xmm6;
        r14_score = static_cast<std::int64_t>(d);
        if (r12 == rsi_end) goto L_0x569335c;
    }

    // 0x56932cf..0x56932e5: basic block 20
    // -> if fallthrough goto L_0x56932e5
    L_0x56932cf:;
    *reinterpret_cast<std::int64_t*>(r12) = r14_score;
    *reinterpret_cast<std::byte**>(r12 + 8) = rbx_item;
    *reinterpret_cast<void**>(r12 + 0x10) = rbp_minus_10;
    r12 += 0x18;

    // 0x56932e5..0x56932f5: basic block 21
    // -> if rbx_item == r10 goto L_0x5693230
    // -> if rbx_item != r10 goto L_0x56932f5
    L_0x56932e5:;
    rbx_item += 0xC8;
    if (rbx_item == r10) goto L_0x5693230;

    // 0x56932f5..0x5693303: basic block 22
    // -> if (~rax & 0x800002807008) != 0 goto L_0x56932e5
    // -> if (~rax & 0x800002807008) == 0 goto L_0x5693303
    L_0x56932f5:;
    rax = *reinterpret_cast<std::uint64_t*>(rbx_item);
    if ((~rax & kFlagMask) != 0) goto L_0x56932e5;

    // 0x5693303..0x569330b: basic block 23
    // -> if (rax & 0x1) == 0 goto L_0x5693260
    // -> if (rax & 0x1) != 0 goto L_0x569330b
    L_0x5693303:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x5693260;

    // 0x569330b..0x569331f: basic block 24
    // -> if first == last goto L_0x5693260
    // -> if first != last goto L_0x569331f
    L_0x569330b:;
    rdi_vec = *reinterpret_cast<std::byte**>(r13);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x5693260;

    // 0x569331f..0x569332f: basic block 25
    // -> if map_tbl == 0 goto L_0x5693260
    // -> if map_tbl != 0 goto L_0x569332f
    L_0x569331f:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r9 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x5693260;

        // 0x569332f..0x569335a: basic block 26
        // -> if ret@5693339 != *(rdi+8) goto L_0x5693260
        // -> if ret@5693339 == *(rdi+8) goto L_0x569335a
        L_0x569332f:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(rbx_item + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r10 = rbp_0;
        r9 = reinterpret_cast<std::byte*>(rbp_minus_8);
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x5693260;
    }

    // 0x569335a..0x569335c: basic block 27
    // -> if jmp goto L_0x56932e5
    L_0x569335a:;
    goto L_0x56932e5;

    // 0x569335c..0x56933da: basic block 28
    // -> if rsi_ctrl == 0 goto L_0x5693411
    // -> if rsi_ctrl != 0 goto L_0x56933da
    L_0x569335c:;
    {
        rbp_minus_28 = r15;
        r12_bytes = static_cast<std::uint64_t>(r12 - r15);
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
        if (rsi_ctrl == nullptr) goto L_0x5693411;
    }

    // 0x56933da..0x56933e0: basic block 29
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x5693411
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56933e0
    L_0x56933da:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5693411;

    // 0x56933e0..0x56933fd: basic block 30
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x5693411
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56933fd
    L_0x56933e0:;
    {
        rbp_plus_8 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_8;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5693411;
    }

    // 0x56933fd..0x5693411: basic block 31
    // -> if fallthrough goto L_0x5693411
    L_0x56933fd:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        rcx_off = rbp_plus_8;
    }

    // 0x5693411..0x5693467: basic block 32
    // -> if jmp goto L_0x56932e5
    L_0x5693411:;
    r15_new = r15_new + rcx_off;
    *reinterpret_cast<std::int64_t*>(r15_new + r12_bytes) = r14_score;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 8) = rbx_item;
    *reinterpret_cast<void**>(r15_new + r12_bytes + 0x10) = rbp_minus_10;
    native::sub_eec6de0(r15_new, rbp_minus_28, r12_bytes);
    r12 = r15_new + (new_size_cnt * 3) * 8;
    rsi_end = r15_new + (new_cap * 3) * 8;
    r15 = r15_new;
    r13 = rbp_minus_20;
    r9 = reinterpret_cast<std::byte*>(rbp_minus_8);
    r10 = rbp_0;
    goto L_0x56932e5;

    // 0x5693467..0x5693470: basic block 33
    // -> if r15 == r12 goto L_0x5693550
    // -> if r15 != r12 goto L_0x5693470
    L_0x5693467:;
    if (r15 == r12) goto L_0x5693550;

    // 0x5693470..0x56934d4: basic block 34
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x5693590
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56934d4
    L_0x5693470:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r12 - r15);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r15),
            reinterpret_cast<SortElement*>(r12),
            static_cast<std::int64_t>(rsi));
        r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
        *reinterpret_cast<void**>(r15_out) = rbp_plus_18;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_20;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5693590;
    }

    // 0x56934d4..0x56934fe: basic block 35
    // -> if rsi_ctrl == 0 goto L_0x5693529
    // -> if rsi_ctrl != 0 goto L_0x56934fe
    L_0x56934d4:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_20);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x5693529;
    }

    // 0x56934fe..0x5693504: basic block 36
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x5693529
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x5693504
    L_0x56934fe:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5693529;

    // 0x5693504..0x5693519: basic block 37
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x5693529
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x5693519
    L_0x5693504:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5693529;
    }

    // 0x5693519..0x5693529: basic block 38
    // -> if fallthrough goto L_0x5693529
    L_0x5693519:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x5693529..0x5693550: basic block 39
    // -> if jmp goto L_0x5693575
    L_0x5693529:;
    {
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::sub_eec6de0(r14_out, r15, rbx_bytes);
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x5693575;
    }

    // 0x5693550..0x5693575: basic block 40
    // -> if fallthrough goto L_0x5693575
    L_0x5693550:;
    r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
    *reinterpret_cast<void**>(r15_out) = rbp_plus_18;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_20;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;

    // 0x5693575..0x5693590: basic block 41
    // -> (fall-through / ret / end)
    L_0x5693575:;
    return r15_out;

    // 0x5693590..0x5693596: basic block 42
    // -> (fall-through / ret / end)
    L_0x5693590:;
    sub_75b60();
    __debugbreak();
}

} // namespace native::helpers
