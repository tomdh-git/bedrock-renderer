// LIFT 0x56921b0 size 0x497 1.26.62.01 sub_56921b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56921b0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56921b0, "sub_56921b0", 0x56921b0, sub_56921b0, nullptr);

// Verbatim call instructions from the disassembly of [0x56921b0, 0x5692647) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5692267  call 0xA78940
0x5692291  call qword ptr [0xF99FFA0]
0x56922a8  call qword ptr [0xF99FFA0]
0x5692406  call 0xE93B480
0x569247f  call 0xA78940
0x56924ac  call qword ptr [0xF99FFA0]
0x56924c6  call qword ptr [0xF99FFA0]
0x56924ef  call 0xEEC6DE0
0x5692550  call 0x5689800
0x5692599  call 0xA78940
0x56925c2  call qword ptr [0xF99FFA0]
0x56925d8  call qword ptr [0xF99FFA0]
0x56925fa  call 0xEEC6DE0
0x5692641  call 0x75B60
#endif

// Ranges: every instruction of [0x56921b0, 0x5692647) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_56921b0_r15, f688) == 0x688);

void* sub_56921b0(void* self, void* a1, void* a2, void* a3, void* a4) {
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
    void* rcx = nullptr;
    std::byte* r15 = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r13 = nullptr;
    std::byte* rsi_end = nullptr;
    std::uintptr_t rdi = 0;
    AllocOut alloc_out{};
    double xmm6 = 0;
    std::byte* rbp_minus_10 = nullptr;
    void* rbp_minus_8 = nullptr;
    void* rbp_minus_18 = nullptr;
    std::byte* rbp_minus_20 = nullptr;
    std::byte* r12_cur = nullptr;
    std::byte* r8_ptr = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    std::byte* r14_ptr = nullptr;
    std::byte* rbp_0 = nullptr;
    std::byte* r15_new = nullptr;
    std::byte* rsi_ctrl = nullptr;
    std::uintptr_t rcx_off = 0;
    std::byte* rbp_minus_30 = nullptr;
    std::uint64_t r12_bytes = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t new_cap = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* rbp_plus_8 = nullptr;
    std::uintptr_t rbp_plus_10 = 0;
    void* rbp_plus_20 = nullptr;
    std::byte* rbp_minus_8_node = nullptr;
    std::byte* rdi_vec = nullptr;
    wchar_t* first = nullptr;
    wchar_t* last = nullptr;

    // 0x56921b0..0x56921f6: basic block 0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56922ce
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56921f6
    L_0x56921b0:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr = r12_ptr + 0x40;
    if (r15 == r12_ptr) goto L_0x56922ce;

    // 0x56921f6..0x5692210: basic block 1
    // -> if fallthrough goto L_0x5692210
    L_0x56921f6:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x5692210..0x569222b: basic block 2
    // -> if rcx != a2+0x40 goto L_0x5692210
    // -> if rcx == a2+0x40 goto L_0x569222b
    L_0x5692210:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r12_ptr) goto L_0x5692210;
    }

    // 0x569222b..0x569223b: basic block 3
    // -> if rsi == 0 goto L_0x56922d5
    // -> if rsi != 0 goto L_0x569223b
    L_0x569222b:;
    rcx = *reinterpret_cast<void**>(r14);
    rbp_plus_20 = rcx;
    if (rsi == 0) goto L_0x56922d5;

    // 0x569223b..0x569224e: basic block 4
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x5692641
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x569224e
    L_0x569223b:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5692641;

    // 0x569224e..0x5692281: basic block 5
    // -> if r15 == 0 goto L_0x56922ae
    // -> if r15 != 0 goto L_0x5692281
    L_0x569224e:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x56922ae;
    }

    // 0x5692281..0x5692288: basic block 6
    // -> if (Dec [r15+8]) != 0 goto L_0x56922ae
    // -> if (Dec [r15+8]) == 0 goto L_0x5692288
    L_0x5692281:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56922ae;

    // 0x5692288..0x569229e: basic block 7
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56922ae
    // -> if (Dec [r15+0xC]) == 0 goto L_0x569229e
    L_0x5692288:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56922ae;
    }

    // 0x569229e..0x56922ae: basic block 8
    // -> if fallthrough goto L_0x56922ae
    L_0x569229e:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x56922ae..0x56922c9: basic block 9
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56922e3
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56922c9
    L_0x56922ae:;
    r13 = r13 + rdi;
    rsi_end = r13 + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 != r12_ptr) goto L_0x56922e3;

    // 0x56922c9..0x56922ce: basic block 10
    // -> if jmp goto L_0x5692605
    L_0x56922c9:;
    goto L_0x5692605;

    // 0x56922ce..0x56922d5: basic block 11
    // -> if fallthrough goto L_0x56922d5
    L_0x56922ce:;
    rbp_plus_20 = *reinterpret_cast<void**>(r14);

    // 0x56922d5..0x56922e3: basic block 12
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5692605
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56922e3
    L_0x56922d5:;
    rsi_end = nullptr;
    r13 = nullptr;
    if (r15 == r12_ptr) goto L_0x5692605;

    // 0x56922e3..0x56922fc: basic block 13
    // -> if jmp goto L_0x569230d
    L_0x56922e3:;
    rbp_minus_10 = r12_ptr;
    rbp_minus_8 = r14;
    xmm6 = native::gameData<double>(0xF25B278);
    r12_cur = r13;
    rbp_minus_18 = rbx;
    goto L_0x569230d;

    // 0x56922fc..0x5692300: basic block 14
    // -> if fallthrough goto L_0x5692300
    L_0x56922fc:;

    // 0x5692300..0x569230d: basic block 15
    // -> if r15 == rbp-0x10 goto L_0x569251f
    // -> if r15 != rbp-0x10 goto L_0x569230d
    L_0x5692300:;
    r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == rbp_minus_10) goto L_0x569251f;

    // 0x569230d..0x569231a: basic block 16
    // -> if r14_ptr == r8_ptr goto L_0x5692300
    // -> if r14_ptr != r8_ptr goto L_0x569231a
    L_0x569230d:;
    r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
    r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14_ptr == r8_ptr) goto L_0x5692300;

    // 0x569231a..0x569232f: basic block 17
    // -> if jmp goto L_0x56923c2
    L_0x569231a:;
    rbp_0 = r15 + 0x28;
    rbp_plus_8 = r8_ptr;
    rbp_minus_20 = r15;
    goto L_0x56923c2;

    // 0x569232f..0x5692330: basic block 18
    // -> if fallthrough goto L_0x5692330
    L_0x569232f:;

    // 0x5692330..0x569239c: basic block 19
    // -> if r12_cur == rsi_end goto L_0x569241b
    // -> if r12_cur != rsi_end goto L_0x569239c
    L_0x5692330:;
    {
        std::uint16_t idx = *reinterpret_cast<const std::uint16_t*>(r14_ptr + 0x3E);
        const float* pos = *reinterpret_cast<const float* const*>(r15 + 0x688) + static_cast<std::size_t>(idx) * 3;
        const std::byte* cam = *reinterpret_cast<const std::byte* const*>(a4);
        float dz = pos[2] - *reinterpret_cast<const float*>(cam + 0xA0);
        float dx = pos[0] - *reinterpret_cast<const float*>(cam + 0x98);
        float dy = pos[1] - *reinterpret_cast<const float*>(cam + 0x9C);
        float dist2 = (dx * dx + dy * dy) + dz * dz;
        double scaled = static_cast<double>(dist2) * xmm6;
        rdi = static_cast<std::uintptr_t>(static_cast<std::int64_t>(scaled));
        if (r12_cur == rsi_end) goto L_0x569241b;
    }

    // 0x569239c..0x56923b2: basic block 20
    // -> if fallthrough goto L_0x56923b2
    L_0x569239c:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
    *reinterpret_cast<std::byte**>(r12_cur + 0x10) = rbp_0;
    r12_cur += 0x18;

    // 0x56923b2..0x56923c2: basic block 21
    // -> if r14_ptr == r8_ptr goto L_0x5692300
    // -> if r14_ptr != r8_ptr goto L_0x56923c2
    L_0x56923b2:;
    r14_ptr += 0xC8;
    if (r14_ptr == r8_ptr) goto L_0x5692300;

    // 0x56923c2..0x56923d1: basic block 22
    // -> if (~rax & 0x2827008) != 0 goto L_0x56923b2
    // -> if (~rax & 0x2827008) == 0 goto L_0x56923d1
    L_0x56923c2:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
        std::uint32_t ecx32 = ~static_cast<std::uint32_t>(rax);
        if ((ecx32 & 0x2827008u) != 0) goto L_0x56923b2;
    }

    // 0x56923d1..0x56923d9: basic block 23
    // -> if (rax & 0x1) == 0 goto L_0x5692330
    // -> if (rax & 0x1) != 0 goto L_0x56923d9
    L_0x56923d1:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x5692330;

    // 0x56923d9..0x56923ec: basic block 24
    // -> if first == last goto L_0x5692330
    // -> if first != last goto L_0x56923ec
    L_0x56923d9:;
    rdi_vec = *reinterpret_cast<std::byte**>(rbx);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x5692330;

    // 0x56923ec..0x56923fc: basic block 25
    // -> if map_tbl == 0 goto L_0x5692330
    // -> if map_tbl != 0 goto L_0x56923fc
    L_0x56923ec:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r15 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x5692330;

        // 0x56923fc..0x5692419: basic block 26
        // -> if found != *(rdi+8) goto L_0x5692330
        // -> if found == *(rdi+8) goto L_0x5692419
        L_0x56923fc:;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r8_ptr = rbp_plus_8;
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x5692330;
    }

    // 0x5692419..0x569241b: basic block 27
    // -> if jmp goto L_0x56923b2
    L_0x5692419:;
    goto L_0x56923b2;

    // 0x569241b..0x5692499: basic block 28
    // -> if rsi_ctrl == 0 goto L_0x56924d0
    // -> if rsi_ctrl != 0 goto L_0x5692499
    L_0x569241b:;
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
        if (rsi_ctrl == nullptr) goto L_0x56924d0;
    }

    // 0x5692499..0x569249f: basic block 29
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56924d0
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x569249f
    L_0x5692499:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56924d0;

    // 0x569249f..0x56924bc: basic block 30
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56924d0
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56924bc
    L_0x569249f:;
    {
        rbp_plus_10 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_10;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56924d0;
    }

    // 0x56924bc..0x56924d0: basic block 31
    // -> if fallthrough goto L_0x56924d0
    L_0x56924bc:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        rcx_off = rbp_plus_10;
    }

    // 0x56924d0..0x569251f: basic block 32
    // -> if jmp goto L_0x56923b2
    L_0x56924d0:;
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
    goto L_0x56923b2;

    // 0x569251f..0x569252c: basic block 33
    // -> if r13 == r12_cur goto L_0x5692605
    // -> if r13 != r12_cur goto L_0x569252c
    L_0x569251f:;
    r14 = rbp_minus_8;
    if (r13 == r12_cur) goto L_0x5692605;

    // 0x569252c..0x5692589: basic block 34
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x5692641
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x5692589
    L_0x569252c:;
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
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5692641;
    }

    // 0x5692589..0x56925b3: basic block 35
    // -> if rsi_ctrl == 0 goto L_0x56925de
    // -> if rsi_ctrl != 0 goto L_0x56925b3
    L_0x5692589:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_20);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56925de;
    }

    // 0x56925b3..0x56925b9: basic block 36
    // 0x56925b3  lock dec dword ptr [rsi+8]
    // 0x56925b7  jne short 0x56925DE
    // -> if (Dec [rsi_ctrl+8]) != 0 goto L_0x56925de
    // -> if (Dec [rsi_ctrl+8]) == 0 goto L_0x56925b9
    L_0x56925b3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56925de;

    // 0x56925b9..0x56925ce: basic block 37
    // 0x56925b9  mov rax,[rsi]
    // 0x56925bc  mov rax,[rax]
    // 0x56925bf  mov rcx,rsi
    // 0x56925c2  call qword ptr [0xF99FFA0]
    // 0x56925c8  lock dec dword ptr [rsi+0xC]
    // 0x56925cc  jne short 0x56925DE
    // -> if (Dec [rsi_ctrl+0xC]) != 0 goto L_0x56925de
    // -> if (Dec [rsi_ctrl+0xC]) == 0 goto L_0x56925ce
    L_0x56925b9:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56925de;
    }

    // 0x56925ce..0x56925de: basic block 38
    // 0x56925ce  mov rax,[rsi]
    // 0x56925d1  mov rax,[rax+8]
    // 0x56925d5  mov rcx,rsi
    // 0x56925d8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56925de
    L_0x56925ce:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x56925de..0x5692605: basic block 39
    // 0x56925de  add r14,rdi
    // 0x56925e1  mov [r15+0x10],r14
    // 0x56925e5  mov [r15+0x18],r14
    // 0x56925e9  lea rsi,[r14+rbx]
    // 0x56925ed  mov [r15+0x20],rsi
    // 0x56925f1  mov rcx,r14
    // 0x56925f4  mov rdx,r13
    // 0x56925f7  mov r8,rbx
    // 0x56925fa  call 0xEEC6DE0
    // 0x56925ff  mov [r15+0x18],rsi
    // 0x5692603  jmp short 0x5692626
    // -> if jmp goto L_0x5692626
    L_0x56925de:;
    {
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::sub_eec6de0(r14_out, r13, rbx_bytes);
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x5692626;
    }

    // 0x5692605..0x5692626: basic block 40
    // 0x5692605  mov r15,[rbp+0x18]
    // 0x5692609  mov [r15],r14
    // 0x569260c  mov rax,[rbp+0x20]
    // 0x5692610  mov [r15+8],rax
    // 0x5692614  xorpd xmm0,xmm0
    // 0x5692618  movupd [r15+0x10],xmm0
    // 0x569261e  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5692626
    L_0x5692605:;
    r15_out = reinterpret_cast<std::byte*>(rbp_plus_18);
    *reinterpret_cast<void**>(r15_out) = r14;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_20;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;

    // 0x5692626..0x5692641: basic block 41
    // 0x5692626  mov rax,r15
    // 0x5692629  movaps xmm6,[rbp+0x30]
    // 0x569262d  add rsp,0xC8
    // 0x5692634  pop rbx
    // 0x5692635  pop rdi
    // 0x5692636  pop rsi
    // 0x5692637  pop r12
    // 0x5692639  pop r13
    // 0x569263b  pop r14
    // 0x569263d  pop r15
    // 0x569263f  pop rbp
    // 0x5692640  ret
    // -> (fall-through / ret / end)
    L_0x5692626:;
    return r15_out;

    // 0x5692641..0x5692647: basic block 42
    // 0x5692641  call 0x75B60
    // 0x5692646  int3
    // -> (fall-through / ret / end)
    L_0x5692641:;
    sub_75b60();
    __debugbreak();
}

} // namespace native::helpers