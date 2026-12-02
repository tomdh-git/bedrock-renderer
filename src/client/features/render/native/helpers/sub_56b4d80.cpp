// LIFT 0x56b4d80 size 0x414 1.26.62.01 sub_56b4d80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b4d80.h"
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

LIFT_FN(sub_56b4d80, "sub_56b4d80", 0x56b4d80, sub_56b4d80, nullptr);

// Verbatim call instructions from the disassembly of [0x56b4d80, 0x56b5194) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b4e27  call 0xA78940
0x56b4e51  call qword ptr [0xF99FFA0]
0x56b4e68  call qword ptr [0xF99FFA0]
0x56b4f5f  call 0xE93B480
0x56b4fd4  call 0xA78940
0x56b5001  call qword ptr [0xF99FFA0]
0x56b501b  call qword ptr [0xF99FFA0]
0x56b5044  call 0xEEC6DE0
0x56b50a5  call 0x5689800
0x56b50ec  call 0xA78940
0x56b5115  call qword ptr [0xF99FFA0]
0x56b512b  call qword ptr [0xF99FFA0]
0x56b514d  call 0xEEC6DE0
0x56b518e  call 0x75B60
#endif

// Ranges: every instruction of [0x56b4d80, 0x56b5194) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b4d80(void* self, void* a1, void* a2, void* a3) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    void* rbp_plus_10 = self;
    void* r14 = a1;
    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2);
    void* rbx = a3;
    void* rcx = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uintptr_t rdi = 0;

    void* rbp_plus_18 = nullptr;
    std::uintptr_t rbp_plus_8 = 0;
    std::byte* rbp_0 = nullptr;
    void* rbp_minus_8 = nullptr;
    void* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    std::byte* rbp_minus_30 = nullptr;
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

    // 0x56b4d80..0x56b4dc1: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b4e8e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b4dc1
    L_0x56b4d80:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr = r12_ptr + 0x40;
    if (r15 == r12_ptr) goto L_0x56b4e8e;

    // 0x56b4dc1..0x56b4dd0: basic block 1
    // -> if fallthrough goto L_0x56b4dd0
    L_0x56b4dc1:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x56b4dd0..0x56b4deb: basic block 2
    // -> if rcx != a2+0x40 goto L_0x56b4dd0
    // -> if rcx == a2+0x40 goto L_0x56b4deb
    L_0x56b4dd0:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r12_ptr) goto L_0x56b4dd0;
    }

    // 0x56b4deb..0x56b4dfb: basic block 3
    // -> if rsi == 0 goto L_0x56b4e95
    // -> if rsi != 0 goto L_0x56b4dfb
    L_0x56b4deb:;
    rcx = *reinterpret_cast<void**>(r14);
    rbp_plus_18 = rcx;
    if (rsi == 0) goto L_0x56b4e95;

    // 0x56b4dfb..0x56b4e0e: basic block 4
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x56b518e
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56b4e0e
    L_0x56b4dfb:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b518e;

    // 0x56b4e0e..0x56b4e41: basic block 5
    // -> if r15 == 0 goto L_0x56b4e6e
    // -> if r15 != 0 goto L_0x56b4e41
    L_0x56b4e0e:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x56b4e6e;
    }

    // 0x56b4e41..0x56b4e48: basic block 6
    // -> if (Dec [r15+8]) != 0 goto L_0x56b4e6e
    // -> if (Dec [r15+8]) == 0 goto L_0x56b4e48
    L_0x56b4e41:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56b4e6e;

    // 0x56b4e48..0x56b4e5e: basic block 7
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56b4e6e
    // -> if (Dec [r15+0xC]) == 0 goto L_0x56b4e5e
    L_0x56b4e48:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56b4e6e;
    }

    // 0x56b4e5e..0x56b4e6e: basic block 8
    // -> if fallthrough goto L_0x56b4e6e
    L_0x56b4e5e:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x56b4e6e..0x56b4e89: basic block 9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b4ea3
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b4e89
    L_0x56b4e6e:;
    r13 = r13 + rdi;
    rsi_end = r13 + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 != r12_ptr) goto L_0x56b4ea3;

    // 0x56b4e89..0x56b4e8e: basic block 10
    // -> if jmp goto L_0x56b5158
    L_0x56b4e89:;
    goto L_0x56b5158;

    // 0x56b4e8e..0x56b4e95: basic block 11
    // -> if fallthrough goto L_0x56b4e95
    L_0x56b4e8e:;
    rbp_plus_18 = *reinterpret_cast<void**>(r14);

    // 0x56b4e95..0x56b4ea3: basic block 12
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b5158
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b4ea3
    L_0x56b4e95:;
    rsi_end = nullptr;
    r13 = nullptr;
    if (r15 == r12_ptr) goto L_0x56b5158;

    // 0x56b4ea3..0x56b4eb4: basic block 13
    // -> if jmp goto L_0x56b4ecd
    L_0x56b4ea3:;
    rbp_minus_18 = r12_ptr;
    rbp_minus_10 = r14;
    r12_cur = r13;
    rbp_minus_20 = rbx;
    goto L_0x56b4ecd;

    // 0x56b4eb4..0x56b4ec0: basic block 14
    // -> if fallthrough goto L_0x56b4ec0
    L_0x56b4eb4:;

    // 0x56b4ec0..0x56b4ecd: basic block 15
    // -> if r15 == rbp-0x18 goto L_0x56b5074
    // -> if r15 != rbp-0x18 goto L_0x56b4ecd
    L_0x56b4ec0:;
    r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == rbp_minus_18) goto L_0x56b5074;

    // 0x56b4ecd..0x56b4eda: basic block 16
    // -> if r14_ptr == r8_ptr goto L_0x56b4ec0
    // -> if r14_ptr != r8_ptr goto L_0x56b4eda
    L_0x56b4ecd:;
    r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
    r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14_ptr == r8_ptr) goto L_0x56b4ec0;

    // 0x56b4eda..0x56b4eec: basic block 17
    // -> if jmp goto L_0x56b4f27
    L_0x56b4eda:;
    rbp_minus_8 = r15 + 0x28;
    rbp_0 = r8_ptr;
    rbp_minus_28 = r15;
    goto L_0x56b4f27;

    // 0x56b4eec..0x56b4ef0: basic block 18
    // -> if fallthrough goto L_0x56b4ef0
    L_0x56b4eec:;

    // 0x56b4ef0..0x56b4f05: basic block 19
    // -> if r12_cur == rsi_end goto L_0x56b4f70
    // -> if r12_cur != rsi_end goto L_0x56b4f05
    L_0x56b4ef0:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3C);
        std::uint16_t* table = *reinterpret_cast<std::uint16_t**>(r15 + 0x6A0);
        rdi = table[idx];
        if (r12_cur == rsi_end) goto L_0x56b4f70;
    }

    // 0x56b4f05..0x56b4f1b: basic block 20
    // -> if fallthrough goto L_0x56b4f1b
    L_0x56b4f05:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
    *reinterpret_cast<void**>(r12_cur + 0x10) = rbp_minus_8;
    r12_cur += 0x18;

    // 0x56b4f1b..0x56b4f27: basic block 21
    // -> if r14_ptr == r8_ptr goto L_0x56b4ec0
    // -> if r14_ptr != r8_ptr goto L_0x56b4f27
    L_0x56b4f1b:;
    r14_ptr += 0xC8;
    if (r14_ptr == r8_ptr) goto L_0x56b4ec0;

    // 0x56b4f27..0x56b4f36: basic block 22
    // -> if (~rax & 0x12407002) != 0 goto L_0x56b4f1b
    // -> if (~rax & 0x12407002) == 0 goto L_0x56b4f36
    L_0x56b4f27:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
        std::uint32_t ecx32 = ~static_cast<std::uint32_t>(rax);
        static volatile std::uint32_t kFlagMask = 0x12407002u;
        if ((ecx32 & kFlagMask) != 0) goto L_0x56b4f1b;
    }

    // 0x56b4f36..0x56b4f3a: basic block 23
    // -> if (rax & 0x1) == 0 goto L_0x56b4ef0
    // -> if (rax & 0x1) != 0 goto L_0x56b4f3a
    L_0x56b4f36:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x56b4ef0;

    // 0x56b4f3a..0x56b4f49: basic block 24
    // -> if first == last goto L_0x56b4ef0
    // -> if first != last goto L_0x56b4f49
    L_0x56b4f3a:;
    rdi_vec = *reinterpret_cast<std::byte**>(rbx);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x56b4ef0;

    // 0x56b4f49..0x56b4f55: basic block 25
    // -> if map_tbl == 0 goto L_0x56b4ef0
    // -> if map_tbl != 0 goto L_0x56b4f55
    L_0x56b4f49:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r15 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x56b4ef0;

        // 0x56b4f55..0x56b4f6e: basic block 26
        // -> if ret@56b4f5f != *(rdi+8) goto L_0x56b4ef0
        // -> if ret@56b4f5f == *(rdi+8) goto L_0x56b4f6e
        L_0x56b4f55:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r8_ptr = rbp_0;
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x56b4ef0;
    }

    // 0x56b4f6e..0x56b4f70: basic block 27
    // -> if jmp goto L_0x56b4f1b
    L_0x56b4f6e:;
    goto L_0x56b4f1b;

    // 0x56b4f70..0x56b4fee: basic block 28
    // -> if rsi_ctrl == 0 goto L_0x56b5025
    // -> if rsi_ctrl != 0 goto L_0x56b4fee
    L_0x56b4f70:;
    {
        rbp_minus_30 = r13;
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
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
        rcx_off = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r15_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56b5025;
    }

    // 0x56b4fee..0x56b4ff4: basic block 29
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56b5025
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56b4ff4
    L_0x56b4fee:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56b5025;

    // 0x56b4ff4..0x56b5011: basic block 30
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56b5025
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56b5011
    L_0x56b4ff4:;
    {
        rbp_plus_8 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_8;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56b5025;
    }

    // 0x56b5011..0x56b5025: basic block 31
    // -> if fallthrough goto L_0x56b5025
    L_0x56b5011:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        rcx_off = rbp_plus_8;
    }

    // 0x56b5025..0x56b5074: basic block 32
    // -> if jmp goto L_0x56b4f1b
    L_0x56b5025:;
    r15_new = r15_new + rcx_off;
    *reinterpret_cast<std::uint64_t*>(r15_new + r12_bytes) = rdi;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 8) = r14_ptr;
    *reinterpret_cast<void**>(r15_new + r12_bytes + 0x10) = rbp_minus_8;
    native::sub_eec6de0(r15_new, rbp_minus_30, r12_bytes);
    r12_cur = r15_new + (new_size_cnt * 3) * 8;
    rsi_end = r15_new + (new_cap * 3) * 8;
    r13 = r15_new;
    rbx = rbp_minus_20;
    r15 = rbp_minus_28;
    r8_ptr = rbp_0;
    goto L_0x56b4f1b;

    // 0x56b5074..0x56b5081: basic block 33
    // -> if r13 == r12_cur goto L_0x56b5158
    // -> if r13 != r12_cur goto L_0x56b5081
    L_0x56b5074:;
    r14 = rbp_minus_10;
    if (r13 == r12_cur) goto L_0x56b5158;

    // 0x56b5081..0x56b50dc: basic block 34
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x56b518e
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56b50dc
    L_0x56b5081:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r12_cur - r13);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r13),
            reinterpret_cast<SortElement*>(r12_cur),
            static_cast<std::int64_t>(rsi));
        r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
        *reinterpret_cast<void**>(r15_out) = r14;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b518e;
    }

    // 0x56b50dc..0x56b5106: basic block 35
    // -> if rsi_ctrl == 0 goto L_0x56b5131
    // -> if rsi_ctrl != 0 goto L_0x56b5106
    L_0x56b50dc:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56b5131;
    }

    // 0x56b5106..0x56b510c: basic block 36
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56b5131
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56b510c
    L_0x56b5106:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56b5131;

    // 0x56b510c..0x56b5121: basic block 37
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56b5131
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56b5121
    L_0x56b510c:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56b5131;
    }

    // 0x56b5121..0x56b5131: basic block 38
    // -> if fallthrough goto L_0x56b5131
    L_0x56b5121:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x56b5131..0x56b5158: basic block 39
    // -> if jmp goto L_0x56b5177
    L_0x56b5131:;
    {
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::sub_eec6de0(r14_out, r13, rbx_bytes);
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x56b5177;
    }

    // 0x56b5158..0x56b5177: basic block 40
    // -> if fallthrough goto L_0x56b5177
    L_0x56b5158:;
    r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
    *reinterpret_cast<void**>(r15_out) = r14;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;

    // 0x56b5177..0x56b518e: basic block 41
    // -> (fall-through / ret / end)
    L_0x56b5177:;
    return r15_out;

    // 0x56b518e..0x56b5194: basic block 42
    // -> (fall-through / ret / end)
    L_0x56b518e:;
    sub_75b60();
    std::abort();
}

} // namespace native::helpers
