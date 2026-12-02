// LIFT 0x568f4e0 size 0x497 1.26.62.01 sub_568f4e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568f4e0.h"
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

LIFT_FN(sub_568f4e0, "sub_568f4e0", 0x568f4e0, sub_568f4e0, nullptr);

// Verbatim call instructions from the disassembly of [0x568f4e0, 0x568f977) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568f597  call 0xA78940
0x568f5c1  call qword ptr [0xF99FFA0]
0x568f5d8  call qword ptr [0xF99FFA0]
0x568f736  call 0xE93B480
0x568f7af  call 0xA78940
0x568f7dc  call qword ptr [0xF99FFA0]
0x568f7f6  call qword ptr [0xF99FFA0]
0x568f81f  call 0xEEC6DE0
0x568f880  call 0x5689800
0x568f8c9  call 0xA78940
0x568f8f2  call qword ptr [0xF99FFA0]
0x568f908  call qword ptr [0xF99FFA0]
0x568f92a  call 0xEEC6DE0
0x568f971  call 0x75B60
#endif

// Ranges: every instruction of [0x568f4e0, 0x568f977) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_568f4e0(void* self, void* a1, void* a2, void* a3, void** a4) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2);
    std::byte* r14_reg = reinterpret_cast<std::byte*>(a1);
    std::byte* rbx_reg = reinterpret_cast<std::byte*>(a3);
    void* rcx_reg = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uint64_t rdi = 0;

    void* alloc_holder = nullptr;
    std::uintptr_t saved_off = 0;
    std::byte* node_anchor = nullptr;
    std::byte* end_saved = nullptr;
    std::byte* a1_saved = nullptr;
    std::byte* sentinel = nullptr;
    std::byte* a3_saved = nullptr;
    std::byte* node_saved = nullptr;
    std::byte* begin = nullptr;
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
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r14_new = nullptr;
    double kScale = 0.0;

    // 0x568f4e0..0x568f526: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x568f5fe
    // -> if *(a2+0x40) != a2+0x40 goto L_0x568f526
    L_0x568f4e0:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr = r12_ptr + 0x40;
    if (r15 == r12_ptr) goto L_0x568f5fe;

    // 0x568f526..0x568f540: basic block 1
    // -> if fallthrough goto L_0x568f540
    L_0x568f526:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx_reg = r15;

    // 0x568f540..0x568f55b: basic block 2
    // -> if rcx != a2+0x40 goto L_0x568f540
    // -> if rcx == a2+0x40 goto L_0x568f55b
    L_0x568f540:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx_reg) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx_reg) + 0x10);
        rcx_reg = *reinterpret_cast<void**>(rcx_reg);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx_reg != r12_ptr) goto L_0x568f540;
    }

    // 0x568f55b..0x568f56b: basic block 3
    // -> if rsi == 0 goto L_0x568f605
    // -> if rsi != 0 goto L_0x568f56b
    L_0x568f55b:;
    rcx_reg = *reinterpret_cast<void**>(r14_reg);
    alloc_holder = rcx_reg;
    if (rsi == 0) goto L_0x568f605;

    // 0x568f56b..0x568f57e: basic block 4
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x568f971
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x568f57e
    L_0x568f56b:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x568f971;

    // 0x568f57e..0x568f5b1: basic block 5
    // -> if ctrl == 0 goto L_0x568f5de
    // -> if ctrl != 0 goto L_0x568f5b1
    L_0x568f57e:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* ctx = *reinterpret_cast<void**>(rcx_reg);
        native::helpers::sub_a78940(ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x568f5de;
    }

    // 0x568f5b1..0x568f5b8: basic block 6
    // -> if (Dec [r15+8]) != 0 goto L_0x568f5de
    // -> if (Dec [r15+8]) == 0 goto L_0x568f5b8
    L_0x568f5b1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x568f5de;

    // 0x568f5b8..0x568f5ce: basic block 7
    // -> if (Dec [r15+0xC]) != 0 goto L_0x568f5de
    // -> if (Dec [r15+0xC]) == 0 goto L_0x568f5ce
    L_0x568f5b8:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x568f5de;
    }

    // 0x568f5ce..0x568f5de: basic block 8
    // -> if fallthrough goto L_0x568f5de
    L_0x568f5ce:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x568f5de..0x568f5f9: basic block 9
    // -> if next != sentinel goto L_0x568f613
    // -> if next == sentinel goto L_0x568f5f9
    L_0x568f5de:;
    r13 = r13 + rdi;
    rsi_end = r13 + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 != r12_ptr) goto L_0x568f613;

    // 0x568f5f9..0x568f5fe: basic block 10
    // -> if jmp goto L_0x568f935
    L_0x568f5f9:;
    goto L_0x568f935;

    // 0x568f5fe..0x568f605: basic block 11
    // -> if fallthrough goto L_0x568f605
    L_0x568f5fe:;
    alloc_holder = *reinterpret_cast<void**>(r14_reg);

    // 0x568f605..0x568f613: basic block 12
    // -> if next == sentinel goto L_0x568f935
    // -> if next != sentinel goto L_0x568f613
    L_0x568f605:;
    rsi = 0;
    r13 = nullptr;
    if (r15 == r12_ptr) goto L_0x568f935;

    // 0x568f613..0x568f62c: basic block 13
    // -> if jmp goto L_0x568f63d
    L_0x568f613:;
    sentinel = r12_ptr;
    a1_saved = r14_reg;
    kScale = native::gameData<double>(0xF25B278);
    r12_cur = r13;
    a3_saved = rbx_reg;
    goto L_0x568f63d;

    // 0x568f62c..0x568f630: basic block 14
    // -> if fallthrough goto L_0x568f630
    L_0x568f62c:;

    // 0x568f630..0x568f63d: basic block 15
    // -> if next == sentinel goto L_0x568f84f
    // -> if next != sentinel goto L_0x568f63d
    L_0x568f630:;
    r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == sentinel) goto L_0x568f84f;

    // 0x568f63d..0x568f64a: basic block 16
    // -> if begin == end goto L_0x568f630
    // -> if begin != end goto L_0x568f64a
    L_0x568f63d:;
    r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
    r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14_ptr == r8_ptr) goto L_0x568f630;

    // 0x568f64a..0x568f65f: basic block 17
    // -> if jmp goto L_0x568f6f2
    L_0x568f64a:;
    node_anchor = r15 + 0x28;
    end_saved = r8_ptr;
    node_saved = r15;
    goto L_0x568f6f2;

    // 0x568f65f..0x568f660: basic block 18
    // -> if fallthrough goto L_0x568f660
    L_0x568f65f:;

    // 0x568f660..0x568f6cc: basic block 19
    // -> if r12_cur == rsi_end goto L_0x568f74b
    // -> if r12_cur != rsi_end goto L_0x568f6cc
    L_0x568f660:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3E);
        float* tbl = reinterpret_cast<float*>(*reinterpret_cast<void**>(r15 + 0x688));
        std::byte* pos = reinterpret_cast<std::byte*>(*a4);
        std::uint64_t i3 = static_cast<std::uint64_t>(idx) * 3;
        float dz = tbl[i3 + 2] - *reinterpret_cast<float*>(pos + 0xA0);
        float dy = tbl[i3 + 1] - *reinterpret_cast<float*>(pos + 0x9C);
        float dx = tbl[i3 + 0] - *reinterpret_cast<float*>(pos + 0x98);
        float sum = dx * dx + dy * dy + dz * dz;
        double scaled = static_cast<double>(sum) * kScale;
        rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(scaled));
        if (r12_cur == rsi_end) goto L_0x568f74b;
    }

    // 0x568f6cc..0x568f6e2: basic block 20
    // -> if fallthrough goto L_0x568f6e2
    L_0x568f6cc:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
    *reinterpret_cast<std::byte**>(r12_cur + 0x10) = node_anchor;
    r12_cur += 0x18;

    // 0x568f6e2..0x568f6f2: basic block 21
    // -> if r14_ptr == r8_ptr goto L_0x568f630
    // -> if r14_ptr != r8_ptr goto L_0x568f6f2
    L_0x568f6e2:;
    r14_ptr += 0xC8;
    if (r14_ptr == r8_ptr) goto L_0x568f630;

    // 0x568f6f2..0x568f701: basic block 22
    // -> if (~flags & 0x22807020) != 0 goto L_0x568f6e2
    // -> if (~flags & 0x22807020) == 0 goto L_0x568f701
    L_0x568f6f2:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
        std::uint32_t inv = ~static_cast<std::uint32_t>(rax);
        if ((inv & 0x22807020u) != 0) goto L_0x568f6e2;
    }

    // 0x568f701..0x568f709: basic block 23
    // -> if (flags & 0x1) == 0 goto L_0x568f660
    // -> if (flags & 0x1) != 0 goto L_0x568f709
    L_0x568f701:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x568f660;

    // 0x568f709..0x568f71c: basic block 24
    // -> if first == last goto L_0x568f660
    // -> if first != last goto L_0x568f71c
    L_0x568f709:;
    rdi_vec = *reinterpret_cast<std::byte**>(rbx_reg);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x568f660;

    // 0x568f71c..0x568f72c: basic block 25
    // -> if map_tbl == 0 goto L_0x568f660
    // -> if map_tbl != 0 goto L_0x568f72c
    L_0x568f71c:;
    {
        std::uint16_t* map_tbl = reinterpret_cast<std::uint16_t*>(*reinterpret_cast<void**>(r15 + 0x8B0));
        if (map_tbl == nullptr) goto L_0x568f660;

        // 0x568f72c..0x568f749: basic block 26
        // -> if ret@568f736 != *(rdi_vec+8) goto L_0x568f660
        // -> if ret@568f736 == *(rdi_vec+8) goto L_0x568f749
        L_0x568f72c:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r8_ptr = end_saved;
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x568f660;
    }

    // 0x568f749..0x568f74b: basic block 27
    // -> if jmp goto L_0x568f6e2
    L_0x568f749:;
    goto L_0x568f6e2;

    // 0x568f74b..0x568f7c9: basic block 28
    // -> if ctrl == 0 goto L_0x568f800
    // -> if ctrl != 0 goto L_0x568f7c9
    L_0x568f74b:;
    {
        begin = r13;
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
        void* ctx = *reinterpret_cast<void**>(alloc_holder);
        native::helpers::sub_a78940(ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
        saved_off = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r15_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x568f800;
    }

    // 0x568f7c9..0x568f7cf: basic block 29
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x568f800
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x568f7cf
    L_0x568f7c9:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x568f800;

    // 0x568f7cf..0x568f7ec: basic block 30
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x568f800
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x568f7ec
    L_0x568f7cf:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x568f800;
    }

    // 0x568f7ec..0x568f800: basic block 31
    // -> if fallthrough goto L_0x568f800
    L_0x568f7ec:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x568f800..0x568f84f: basic block 32
    // -> if jmp goto L_0x568f6e2
    L_0x568f800:;
    r15_new = r15_new + saved_off;
    *reinterpret_cast<std::uint64_t*>(r15_new + r12_bytes) = rdi;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 8) = r14_ptr;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 0x10) = node_anchor;
    native::sub_eec6de0(r15_new, begin, r12_bytes);
    r12_cur = r15_new + (new_size_cnt * 3) * 8;
    rsi_end = r15_new + (new_cap * 3) * 8;
    r13 = r15_new;
    rbx_reg = a3_saved;
    r15 = node_saved;
    r8_ptr = end_saved;
    goto L_0x568f6e2;

    // 0x568f84f..0x568f85c: basic block 33
    // -> if begin == r12_cur goto L_0x568f935
    // -> if begin != r12_cur goto L_0x568f85c
    L_0x568f84f:;
    r14_reg = a1_saved;
    if (r13 == r12_cur) goto L_0x568f935;

    // 0x568f85c..0x568f8b9: basic block 34
    // -> if count >=u 0xAAAAAAAAAAAAAAB goto L_0x568f971
    // -> if count <u 0xAAAAAAAAAAAAAAB goto L_0x568f8b9
    L_0x568f85c:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r12_cur - r13);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r13),
            reinterpret_cast<SortElement*>(r12_cur),
            static_cast<std::int64_t>(rsi));
        *reinterpret_cast<void**>(self) = r14_reg;
        *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(self) + 8) = alloc_holder;
        std::uint64_t zero = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(self) + 0x10) = zero;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(self) + 0x18) = zero;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(self) + 0x20) = zero;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x568f971;
    }

    // 0x568f8b9..0x568f8e3: basic block 35
    // -> if ctrl == 0 goto L_0x568f90e
    // -> if ctrl != 0 goto L_0x568f8e3
    L_0x568f8b9:;
    {
        void* ctx = *reinterpret_cast<void**>(alloc_holder);
        native::helpers::sub_a78940(ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x568f90e;
    }

    // 0x568f8e3..0x568f8e9: basic block 36
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x568f90e
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x568f8e9
    L_0x568f8e3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x568f90e;

    // 0x568f8e9..0x568f8fe: basic block 37
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x568f90e
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x568f8fe
    L_0x568f8e9:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x568f90e;
    }

    // 0x568f8fe..0x568f90e: basic block 38
    // -> if fallthrough goto L_0x568f90e
    L_0x568f8fe:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x568f90e..0x568f935: basic block 39
    // -> if jmp goto L_0x568f956
    L_0x568f90e:;
    {
        r14_new = r14_new + rdi;
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(self) + 0x10) = r14_new;
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(self) + 0x18) = r14_new;
        std::byte* out_end = r14_new + rbx_bytes;
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(self) + 0x20) = out_end;
        native::sub_eec6de0(r14_new, r13, rbx_bytes);
        *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(self) + 0x18) = out_end;
        goto L_0x568f956;
    }

    // 0x568f935..0x568f956: basic block 40
    // -> if fallthrough goto L_0x568f956
    L_0x568f935:;
    *reinterpret_cast<void**>(self) = r14_reg;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(self) + 8) = alloc_holder;
    {
        std::uint64_t zero = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(self) + 0x10) = zero;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(self) + 0x18) = zero;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(self) + 0x20) = zero;
    }

    // 0x568f956..0x568f971: basic block 41
    // -> (fall-through / ret / end)
    L_0x568f956:;
    return self;

    // 0x568f971..0x568f977: basic block 42
    // -> (fall-through / ret / end)
    L_0x568f971:;
    sub_75b60();
    std::abort();
}

} // namespace native::helpers
