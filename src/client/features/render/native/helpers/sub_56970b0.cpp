// LIFT 0x56970b0 size 0x4b6 1.26.62.01 sub_56970b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56970b0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56970b0, "sub_56970b0", 0x56970b0, sub_56970b0, nullptr);

// Verbatim call instructions from the disassembly of [0x56970b0, 0x5697566) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5697167  call 0xA78940
0x5697191  call qword ptr [0xF99FFA0]
0x56971a8  call qword ptr [0xF99FFA0]
0x5697309  call 0xE93B480
0x5697390  call 0xA78940
0x56973bd  call qword ptr [0xF99FFA0]
0x56973d7  call qword ptr [0xF99FFA0]
0x5697400  call 0xEEC6DE0
0x5697467  call 0x5689800
0x56974b4  call 0xA78940
0x56974dd  call qword ptr [0xF99FFA0]
0x56974f3  call qword ptr [0xF99FFA0]
0x5697515  call 0xEEC6DE0
0x5697560  call 0x75B60
#endif

// Ranges: every instruction of [0x56970b0, 0x5697566) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_56970b0_r9, f688) == 0x688);

void* sub_56970b0(void* self, void* a1, void* a2, void* a3, void* a4) {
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
    std::byte* r14_head = reinterpret_cast<std::byte*>(a2);
    void* r13 = a3;
    void* rbp_plus_b0 = a4;

    std::byte* r9 = nullptr;
    void* rcx = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r12 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uintptr_t rdi = 0;

    void* rbp_plus_20 = nullptr;
    std::uintptr_t rbp_plus_8 = 0;
    std::byte* rbp_0 = nullptr;
    void* rbp_minus_8 = nullptr;
    void* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    AllocOut alloc_out{};
    double xmm6_scale = 0.0;
    std::uint64_t r8_mask = 0;
    std::byte* r12_cur = nullptr;
    std::byte* rbx_ptr = nullptr;
    std::byte* r10_ptr = nullptr;
    std::byte* rdi_vec = nullptr;
    wchar_t* first = nullptr;
    wchar_t* last = nullptr;
    std::int64_t r14_key = 0;
    std::uint64_t new_cap = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t r12_bytes = 0;
    std::uintptr_t rcx_off = 0;
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r13_src = nullptr;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;

    // 0x56970b0..0x56970fa: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56971c9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56970fa
    L_0x56970b0:;
    r9 = *reinterpret_cast<std::byte**>(r14_head + 0x40);
    r14_head = r14_head + 0x40;
    if (r9 == r14_head) goto L_0x56971c9;

    // 0x56970fa..0x5697110: basic block 1
    // -> if fallthrough goto L_0x5697110
    L_0x56970fa:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r9;

    // 0x5697110..0x569712b: basic block 2
    // -> if rcx != a2+0x40 goto L_0x5697110
    // -> if rcx == a2+0x40 goto L_0x569712b
    L_0x5697110:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r14_head) goto L_0x5697110;
    }

    // 0x569712b..0x569713b: basic block 3
    // -> if rsi == 0 goto L_0x56971d0
    // -> if rsi != 0 goto L_0x569713b
    L_0x569712b:;
    rcx = *reinterpret_cast<void**>(rbx);
    rbp_plus_20 = rcx;
    if (rsi == 0) goto L_0x56971d0;

    // 0x569713b..0x569714e: basic block 4
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x5697560
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x569714e
    L_0x569713b:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5697560;

    // 0x569714e..0x5697181: basic block 5
    // -> if r15 == 0 goto L_0x56971ae
    // -> if r15 != 0 goto L_0x5697181
    L_0x569714e:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r12 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x56971ae;
    }

    // 0x5697181..0x5697188: basic block 6
    // -> if (Dec [r15+8]) != 0 goto L_0x56971ae
    // -> if (Dec [r15+8]) == 0 goto L_0x5697188
    L_0x5697181:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56971ae;

    // 0x5697188..0x569719e: basic block 7
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56971ae
    // -> if (Dec [r15+0xC]) == 0 goto L_0x569719e
    L_0x5697188:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56971ae;
    }

    // 0x569719e..0x56971ae: basic block 8
    // -> if fallthrough goto L_0x56971ae
    L_0x569719e:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x56971ae..0x56971c4: basic block 9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56971de
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56971c4
    L_0x56971ae:;
    r15 = r12 + rdi;
    rsi_end = r15 + (rsi * 3) * 8;
    r9 = *reinterpret_cast<std::byte**>(r14_head);
    if (r9 != r14_head) goto L_0x56971de;

    // 0x56971c4..0x56971c9: basic block 10
    // -> if jmp goto L_0x5697520
    L_0x56971c4:;
    goto L_0x5697520;

    // 0x56971c9..0x56971d0: basic block 11
    // -> if fallthrough goto L_0x56971d0
    L_0x56971c9:;
    rbp_plus_20 = *reinterpret_cast<void**>(rbx);

    // 0x56971d0..0x56971de: basic block 12
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5697520
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56971de
    L_0x56971d0:;
    rsi_end = nullptr;
    r15 = nullptr;
    if (r9 == r14_head) goto L_0x5697520;

    // 0x56971de..0x56971fd: basic block 13
    // -> if jmp goto L_0x569720d
    L_0x56971de:;
    rbp_minus_18 = r14_head;
    r8_mask = 0x40000002807020ULL;
    xmm6_scale = native::gameData<double>(0xF25B278);
    r12_cur = r15;
    rbp_minus_20 = r13;
    goto L_0x569720d;

    // 0x56971fd..0x5697200: basic block 14
    // -> if fallthrough goto L_0x5697200
    L_0x56971fd:;

    // 0x5697200..0x569720d: basic block 15
    // -> if r9 == rbp-0x18 goto L_0x5697437
    // -> if r9 != rbp-0x18 goto L_0x569720d
    L_0x5697200:;
    r9 = *reinterpret_cast<std::byte**>(r9);
    if (r9 == rbp_minus_18) goto L_0x5697437;

    // 0x569720d..0x569721a: basic block 16
    // -> if rbx_ptr == r10_ptr goto L_0x5697200
    // -> if rbx_ptr != r10_ptr goto L_0x569721a
    L_0x569720d:;
    rbx_ptr = *reinterpret_cast<std::byte**>(r9 + 0x10);
    r10_ptr = *reinterpret_cast<std::byte**>(r9 + 0x18);
    if (rbx_ptr == r10_ptr) goto L_0x5697200;

    // 0x569721a..0x569722f: basic block 17
    // -> if jmp goto L_0x56972c5
    L_0x569721a:;
    rbp_minus_10 = r9 + 0x28;
    rbp_minus_8 = r9;
    rbp_0 = r10_ptr;
    goto L_0x56972c5;

    // 0x569722f..0x5697230: basic block 18
    // -> if fallthrough goto L_0x5697230
    L_0x569722f:;

    // 0x5697230..0x569729f: basic block 19
    // -> if r12_cur == rsi_end goto L_0x569732c
    // -> if r12_cur != rsi_end goto L_0x569729f
    L_0x5697230:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(rbx_ptr + 0x3E);
        float* coords = *reinterpret_cast<float**>(r9 + 0x688);
        std::size_t base = static_cast<std::size_t>(idx) * 3;
        std::byte* cam = *reinterpret_cast<std::byte**>(rbp_plus_b0);
        float dz = coords[base + 2] - *reinterpret_cast<float*>(cam + 0xA0);
        float dx = coords[base] - *reinterpret_cast<float*>(cam + 0x98);
        float dy = coords[base + 1] - *reinterpret_cast<float*>(cam + 0x9C);
        float dist_sq_f = dx * dx + dy * dy + dz * dz;
        double dist_sq_d = static_cast<double>(dist_sq_f) * xmm6_scale;
        r14_key = static_cast<std::int64_t>(dist_sq_d);
        if (r12_cur == rsi_end) goto L_0x569732c;
    }

    // 0x569729f..0x56972b5: basic block 20
    // -> if fallthrough goto L_0x56972b5
    L_0x569729f:;
    *reinterpret_cast<std::int64_t*>(r12_cur) = r14_key;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = rbx_ptr;
    *reinterpret_cast<void**>(r12_cur + 0x10) = rbp_minus_10;
    r12_cur += 0x18;

    // 0x56972b5..0x56972c5: basic block 21
    // -> if rbx_ptr == r10_ptr goto L_0x5697200
    // -> if rbx_ptr != r10_ptr goto L_0x56972c5
    L_0x56972b5:;
    rbx_ptr += 0xC8;
    if (rbx_ptr == r10_ptr) goto L_0x5697200;

    // 0x56972c5..0x56972d3: basic block 22
    // -> if (~rax & 0x40000002807020) != 0 goto L_0x56972b5
    // -> if (~rax & 0x40000002807020) == 0 goto L_0x56972d3
    L_0x56972c5:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rbx_ptr);
        std::uint64_t rcx_inv = ~rax;
        if ((rcx_inv & r8_mask) != 0) goto L_0x56972b5;
    }

    // 0x56972d3..0x56972db: basic block 23
    // -> if (rax & 0x1) == 0 goto L_0x5697230
    // -> if (rax & 0x1) != 0 goto L_0x56972db
    L_0x56972d3:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x5697230;

    // 0x56972db..0x56972ef: basic block 24
    // -> if first == last goto L_0x5697230
    // -> if first != last goto L_0x56972ef
    L_0x56972db:;
    rdi_vec = *reinterpret_cast<std::byte**>(r13);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x5697230;

    // 0x56972ef..0x56972ff: basic block 25
    // -> if map_tbl == 0 goto L_0x5697230
    // -> if map_tbl != 0 goto L_0x56972ff
    L_0x56972ef:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r9 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x5697230;

        // 0x56972ff..0x569732a: basic block 26
        // -> if ret@5697309 != *(rdi+8) goto L_0x5697230
        // -> if ret@5697309 == *(rdi+8) goto L_0x569732a
        L_0x56972ff:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(rbx_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r10_ptr = rbp_0;
        r8_mask = 0x40000002807020ULL;
        r9 = reinterpret_cast<std::byte*>(rbp_minus_8);
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x5697230;
    }

    // 0x569732a..0x569732c: basic block 27
    // -> if jmp goto L_0x56972b5
    L_0x569732a:;
    goto L_0x56972b5;

    // 0x569732c..0x56973aa: basic block 28
    // -> if rsi_ctrl == 0 goto L_0x56973e1
    // -> if rsi_ctrl != 0 goto L_0x56973aa
    L_0x569732c:;
    {
        rbp_minus_28 = r15;
        r12_bytes = static_cast<std::uint64_t>(r12_cur - r15);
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
        if (rsi_ctrl == nullptr) goto L_0x56973e1;
    }

    // 0x56973aa..0x56973b0: basic block 29
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56973e1
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56973b0
    L_0x56973aa:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56973e1;

    // 0x56973b0..0x56973cd: basic block 30
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56973e1
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56973cd
    L_0x56973b0:;
    {
        rbp_plus_8 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_8;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56973e1;
    }

    // 0x56973cd..0x56973e1: basic block 31
    // -> if fallthrough goto L_0x56973e1
    L_0x56973cd:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        rcx_off = rbp_plus_8;
    }

    // 0x56973e1..0x5697437: basic block 32
    // -> if jmp goto L_0x56972b5
    L_0x56973e1:;
    r15_new = r15_new + rcx_off;
    *reinterpret_cast<std::int64_t*>(r15_new + r12_bytes) = r14_key;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 8) = rbx_ptr;
    *reinterpret_cast<void**>(r15_new + r12_bytes + 0x10) = rbp_minus_10;
    native::sub_eec6de0(r15_new, rbp_minus_28, r12_bytes);
    r12_cur = r15_new + (new_size_cnt * 3) * 8;
    rsi_end = r15_new + (new_cap * 3) * 8;
    r15 = r15_new;
    r13 = rbp_minus_20;
    r9 = reinterpret_cast<std::byte*>(rbp_minus_8);
    r8_mask = 0x40000002807020ULL;
    r10_ptr = rbp_0;
    goto L_0x56972b5;

    // 0x5697437..0x5697440: basic block 33
    // -> if r15 == r12_cur goto L_0x5697520
    // -> if r15 != r12_cur goto L_0x5697440
    L_0x5697437:;
    if (r15 == r12_cur) goto L_0x5697520;

    // 0x5697440..0x56974a4: basic block 34
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x5697560
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56974a4
    L_0x5697440:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r12_cur - r15);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        r13_src = r15;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r15),
            reinterpret_cast<SortElement*>(r12_cur),
            static_cast<std::int64_t>(rsi));
        r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
        *reinterpret_cast<void**>(r15_out) = rbp_plus_18;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_20;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5697560;
    }

    // 0x56974a4..0x56974ce: basic block 35
    // -> if rsi_ctrl == 0 goto L_0x56974f9
    // -> if rsi_ctrl != 0 goto L_0x56974ce
    L_0x56974a4:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_20);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56974f9;
    }

    // 0x56974ce..0x56974d4: basic block 36
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56974f9
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56974d4
    L_0x56974ce:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56974f9;

    // 0x56974d4..0x56974e9: basic block 37
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56974f9
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56974e9
    L_0x56974d4:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56974f9;
    }

    // 0x56974e9..0x56974f9: basic block 38
    // -> if fallthrough goto L_0x56974f9
    L_0x56974e9:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x56974f9..0x5697520: basic block 39
    // -> if jmp goto L_0x5697545
    L_0x56974f9:;
    {
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::sub_eec6de0(r14_out, r13_src, rbx_bytes);
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x5697545;
    }

    // 0x5697520..0x5697545: basic block 40
    // -> if fallthrough goto L_0x5697545
    L_0x5697520:;
    r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
    *reinterpret_cast<void**>(r15_out) = rbp_plus_18;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_20;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;

    // 0x5697545..0x5697560: basic block 41
    // -> (fall-through / ret / end)
    L_0x5697545:;
    return r15_out;

    // 0x5697560..0x5697566: basic block 42
    // -> (fall-through / ret / end)
    L_0x5697560:;
    sub_75b60();
    return nullptr;
}

} // namespace native::helpers
