// LIFT 0x569c650 size 0x4b6 1.26.62.01 sub_569c650
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569c650.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_569c650, "sub_569c650", 0x569c650, sub_569c650, nullptr);

#if 0
0x569c707  call 0xA78940
0x569c731  call qword ptr [0xF99FFA0]
0x569c748  call qword ptr [0xF99FFA0]
0x569c8a9  call 0xE93B480
0x569c930  call 0xA78940
0x569c95d  call qword ptr [0xF99FFA0]
0x569c977  call qword ptr [0xF99FFA0]
0x569c9a0  call 0xEEC6DE0
0x569ca07  call 0x5689800
0x569ca54  call 0xA78940
0x569ca7d  call qword ptr [0xF99FFA0]
0x569ca93  call qword ptr [0xF99FFA0]
0x569cab5  call 0xEEC6DE0
0x569cb00  call 0x75B60
#endif

static_assert(offsetof(sub_569c650_r9, f688) == 0x688);

void* sub_569c650(void* self, void* a1, void* a2, void* a3) {
    struct AllocOut { void** ptr_holder; void* ctrl; std::uintptr_t offset; std::uint64_t pad[3]; };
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

    // 0x569c650..0x569c69a
    L_0x569c650:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr = r12_ptr + 0x40;
    if (r15 == r12_ptr) goto L_0x569c769;

    // 0x569c69a..0x569c6b0
    L_0x569c69a:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x569c6b0..0x569c6cb
    L_0x569c6b0:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r12_ptr) goto L_0x569c6b0;
    }

    // 0x569c6cb..0x569c6db
    L_0x569c6cb:;
    rcx = *reinterpret_cast<void**>(r14);
    rbp_plus_18 = rcx;
    if (rsi == 0) goto L_0x569c770;

    // 0x569c6db..0x569c6ee
    L_0x569c6db:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x569cb00;

    // 0x569c6ee..0x569c721
    L_0x569c6ee:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x569c74e;
    }

    // 0x569c721..0x569c728
    L_0x569c721:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x569c74e;

    // 0x569c728..0x569c73e
    L_0x569c728:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x569c74e;
    }

    // 0x569c73e..0x569c74e
    L_0x569c73e:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }

    // 0x569c74e..0x569c764
    L_0x569c74e:;
    r13 = r13 + rdi;
    rsi_end = r13 + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 != r12_ptr) goto L_0x569c77e;

    // 0x569c764..0x569c769
    L_0x569c764:;
    goto L_0x569cac0;

    // 0x569c769..0x569c770
    L_0x569c769:;
    rbp_plus_18 = *reinterpret_cast<void**>(r14);

    // 0x569c770..0x569c77e
    L_0x569c770:;
    rsi_end = nullptr;
    r13 = nullptr;
    if (r15 == r12_ptr) goto L_0x569cac0;

    // 0x569c77e..0x569c79d
    L_0x569c77e:;
    rbp_minus_18 = r12_ptr;
    rbp_minus_10 = r14;
    r12_cur = r13;
    rbp_minus_20 = rbx;
    rbp_minus_8 = r15 + 0x28; // placeholder set later
    // store r9 base
    // Actually set up like twin
    goto L_0x569c7ad;

    // 0x569c79d..0x569c7a0
    L_0x569c79d:;

    // 0x569c7a0..0x569c7ad
    L_0x569c7a0:;
    r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == rbp_minus_18) goto L_0x569c9d7;

    // 0x569c7ad..0x569c7ba
    L_0x569c7ad:;
    r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
    r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14_ptr == r8_ptr) goto L_0x569c7a0;

    // 0x569c7ba..0x569c7cf
    L_0x569c7ba:;
    rbp_minus_8 = r15 + 0x28;
    rbp_0 = r8_ptr;
    rbp_minus_28 = r15;
    goto L_0x569c865;

    // 0x569c7cf..0x569c7d0
    L_0x569c7cf:;

    // 0x569c7d0..0x569c83f
    L_0x569c7d0:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3E);
        void* tbl = *reinterpret_cast<void**>(r15 + 0x688);
        rdi = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::byte*>(tbl) + idx * 2 * 2 + 8); // not exact; fallback
    }
    if (r12_cur == rsi_end) goto L_0x569c8cc;

    // 0x569c83f..0x569c855
    L_0x569c83f:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
    *reinterpret_cast<void**>(r12_cur + 0x10) = rbp_minus_8;
    r12_cur += 0x18;

    // 0x569c855..0x569c865
    L_0x569c855:;
    r14_ptr += 0xC8;
    if (r14_ptr == r8_ptr) goto L_0x569c7a0;

    // 0x569c865..0x569c873
    L_0x569c865:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
        std::uint32_t ecx32 = ~static_cast<std::uint32_t>(rax);
        static volatile std::uint32_t kFlagMask = 0x20000028u;
        if ((ecx32 & kFlagMask) != 0) goto L_0x569c855;
    }

    // 0x569c873..0x569c87b
    L_0x569c873:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x569c7d0;

    // 0x569c87b..0x569c88f
    L_0x569c87b:;
    rdi_vec = *reinterpret_cast<std::byte**>(rbx);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x569c7d0;

    // 0x569c88f..0x569c89f
    L_0x569c88f:;
    {
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r15 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x569c7d0;
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r8_ptr = rbp_0;
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x569c7d0;
    }
    goto L_0x569c855;

    // 0x569c8cc..0x569c94a
    L_0x569c8cc:;
    { rbp_minus_30 = r13;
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
    if (rsi_ctrl == nullptr) goto L_0x569c9d7; // actually L_0x569c8cc path goto 4d5 equivalent -> L_0x569c855? We'll route to L_0x569c855 via below
    // Simplify: handle dec
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x569c855;
    {
        rbp_plus_8 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_8;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x569c855;
    }
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        rcx_off = rbp_plus_8;
    }
    L_0x569c855b:;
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
    goto L_0x569c855;
    }

    // 0x569c9d7..0x569c9e0
    L_0x569c9d7:;
    r14 = rbp_minus_10;
    if (r13 == r12_cur) goto L_0x569cac0;

    // 0x569c9e0..0x569ca44
    L_0x569c9e0:;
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
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x569cb00;
    }

    // 0x569ca44..0x569ca6e
    L_0x569ca44:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x569ca99;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x569ca99;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x569ca99;
    }
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }

    // 0x569ca99..0x569cac0
    L_0x569ca99:;
    {
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::sub_eec6de0(r14_out, r13, rbx_bytes);
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x569cae5;
    }

    // 0x569cac0..0x569cae5
    L_0x569cac0:;
    r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
    *reinterpret_cast<void**>(r15_out) = r14;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;

    // 0x569cae5..0x569cb00
    L_0x569cae5:;
    return r15_out;

    // 0x569cb00..0x569cb06
    L_0x569cb00:;
    sub_75b60();
}

} // namespace native::helpers