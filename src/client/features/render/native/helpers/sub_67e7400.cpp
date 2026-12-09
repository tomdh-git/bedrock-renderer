// LIFT 0x67e7400 size 0x6a9 1.26.62.01 sub_67e7400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e7400.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include <cstdint>
#include <cstring>

namespace native::helpers {

static_assert(sizeof(sub_67e7400_rax) >= 0x8b1, "layout check");
static_assert(sizeof(sub_67e7400_r8) >= 0x81, "layout check");
static_assert(sizeof(sub_67e7400_r9) >= 0x88, "layout check");
static_assert(sizeof(sub_67e7400_rbp) >= 0x108, "layout check");

extern "C" void* sub_5aba5c0(void* self);
extern "C" void sub_1ef6f90(void* a0, void* a1, void* a2);
extern "C" void sub_1770a70(void* a0, void* a1, void* a2, void* a3);
extern "C" void sub_5aba6d0(void* a0, void* a1, void* a2);
extern "C" void sub_9bc830(void* size);
extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void* sub_6760a80(void* self, void* a1, void* a2);

LIFT_FN(sub_67e7400, "sub_67e7400", 0x67e7400, sub_67e7400, nullptr);

#if 0
0x67e742f  call 0x5ABA5C0
0x67e7474  call 0x675F3B0
0x67e74ac  call qword ptr [0xF99FFA0]
0x67e74df  call 0x1EF6F90
0x67e74f7  call qword ptr [0xF99FFA0]
0x67e7529  call qword ptr [0xF99FFA0]
0x67e7538  call 0x675FB30
0x67e7550  call qword ptr [0xF99FFA0]
0x67e7589  call qword ptr [0xF99FFA0]
0x67e75b0  call 0xE869FF0
0x67e75e9  call 0x6760710
0x67e7601  call qword ptr [0xF99FFA0]
0x67e7642  call qword ptr [0xF99FFA0]
0x67e768b  call 0x1770A70
0x67e76a3  call qword ptr [0xF99FFA0]
0x67e76dc  call qword ptr [0xF99FFA0]
0x67e775c  call 0x6760A80
0x67e7774  call qword ptr [0xF99FFA0]
0x67e77ae  call qword ptr [0xF99FFA0]
0x67e77dd  call 0x6760E60
0x67e77f5  call qword ptr [0xF99FFA0]
0x67e781e  call qword ptr [0xF99FFA0]
0x67e78b7  call qword ptr [0xF99FFA0]
0x67e78f5  call qword ptr [0xF99FFA0]
0x67e7924  call 0xEEC6DE0
0x67e793e  call 0x9BC830
0x67e7960  call 0xEEC6DE0
0x67e79a0  call 0xE935700
0x67e79d2  call qword ptr [0xF99FFA0]
0x67e7a09  call qword ptr [0xF99FFA0]
0x67e7a29  call 0xEEC6EC0
0x67e7a42  call 0x5ABA6D0
0x67e7a5a  call qword ptr [0xF99FFA0]
0x67e7a78  call 0x9BC830
0x67e7a83  call 0x75B60
0x67e7a89  call 0x75740
0x67e7aa2  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_67e7400(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7) {
    auto* rsi = reinterpret_cast<sub_67e7400_rax*>(sub_5aba5c0(a1));
    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    std::uint8_t flag = 0;
    std::uint64_t tag = 0;
    std::uint16_t i_28 = 0, i_40 = 0, i_26 = 0, i_e = 0, i_24 = 0, i_12 = 0, i_36 = 0, i_a = 0;
    std::uintptr_t r13 = 0, r12 = 0, rdi_val = 0, rcx_val = 0, r15 = 0;
    void* r14_ptr = nullptr;
    void* raxp = nullptr;

    auto guarded = [&](std::uint8_t arg) -> std::uint8_t {
        void* go = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
        if (go) {
            void** vt = *reinterpret_cast<void***>(go);
            if (vt && vt[2]) {
                using Fn = std::uint8_t(__fastcall*)(void*, std::uint8_t);
                std::uint8_t r = reinterpret_cast<Fn>(vt[2])(go, arg);
                flag = r;
                return r;
            }
        }
        return 0;
    };

    auto alloc8 = [&](std::uintptr_t size) -> void* {
        void* go = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        if (go) {
            void** vt = *reinterpret_cast<void***>(go);
            if (vt && vt[8]) {
                using FnAlloc = void*(*)(void*, std::uintptr_t);
                return reinterpret_cast<FnAlloc>(vt[8])(go, size);
            }
        }
        return nullptr;
    };

    // 0x67e7400..0x67e746a block 0
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780), r14, rbx, rdi);
    tag = 0x1000;
    {
        std::uint32_t diff = rsi->pool788_dword - static_cast<std::uint32_t>(rsi->pool780_byte);
        i_28 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3 - 1);
        (void)i_28;
    }
    (void)guarded(0x4A);
    if (rsi->pool8a8_qword == static_cast<std::uint64_t>(rsi->pool8b0_byte)) goto L_67e74d5;
    goto L_67e74c5;

L_67e74c5:;
    // 0x67e74c5..0x67e74d3
    *reinterpret_cast<std::uint16_t*>(rbx) = *reinterpret_cast<std::uint16_t*>(r14);
    rsi->pool8a8_qword += 2;
    goto L_67e74e5;

L_67e74d5:;
    // 0x67e74d5..0x67e74e4
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0), reinterpret_cast<void*>(rsi->pool8a8_qword), rbx);
    goto L_67e74e5;

L_67e74e5:;
    // 0x67e74e5..0x67e7511
    (void)guarded(flag);
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->pool8a8_qword - static_cast<std::uint64_t>(rsi->pool8a0_byte));
        i_40 = static_cast<std::int16_t>((diff >> 1) - 1);
        (void)i_40;
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
    (void)guarded(0x4A);
    sub_675fb30(reinterpret_cast<DrawItemPool*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648), reinterpret_cast<DrawItem*>(rdi));
    (void)guarded(flag);
    {
        std::uint32_t diff = rsi->pool650_dword - static_cast<std::uint32_t>(rsi->pool648_byte);
        i_e = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8E39 - 1);
        (void)i_e;
    }
    rdi = a5;
    (void)guarded(0x4A);
    rbx = reinterpret_cast<void*>(rsi->pool770_qword);
    if (rbx == reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi->pool778_byte))) goto L_67e75dc;
    goto L_67e75a2;

L_67e75a2:;
    // 0x67e75a2..0x67e75da
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(rbx) + 8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(rdi) + 8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80) = nullptr;
    rsi->pool770_qword += 0x88;
    goto L_67e75ef;

L_67e75dc:;
    // 0x67e75dc..0x67e75ee
    sub_6760710(
        reinterpret_cast<VecBase*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768),
        reinterpret_cast<Element*>(rbx),
        reinterpret_cast<Element*>(rdi));
    goto L_67e75ef;

L_67e75ef:;
    // 0x67e75ef..0x67e7631
    (void)guarded(flag);
    tag = 0x2003001;
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->pool770_qword - static_cast<std::uint64_t>(rsi->pool768_byte));
        i_26 = static_cast<std::int16_t>((diff >> 3) * 0xFFFFF0F1 - 1);
        (void)i_26;
    }
    rdi = a6;
    (void)guarded(0x4A);
    if (rsi->pool680_qword != static_cast<std::uint64_t>(rsi->pool688_byte)) goto L_67e765b;
    goto L_67e7681;

L_67e765b:;
    // 0x67e765b..0x67e767f
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool680_qword) = *reinterpret_cast<float*>(rdi);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool680_qword + 4) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdi) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool680_qword + 8) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
    rsi->pool680_qword += 0xC;
    goto L_67e7691;

L_67e7681:;
    // 0x67e7681..0x67e7690
    sub_1770a70(
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x678),
        reinterpret_cast<void*>(rsi->pool680_qword),
        rdi,
        a4);
    goto L_67e7691;

L_67e7691:;
    // 0x67e7691..0x67e76d9
    (void)guarded(flag);
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->pool680_qword - static_cast<std::uint64_t>(rsi->pool678_byte));
        i_12 = static_cast<std::int16_t>((diff >> 2) * 0xFFFFAAAB - 1);
        (void)i_12;
    }
    rdi = a7;
    (void)guarded(0x4A);
    if (rsi->pool758_qword != static_cast<std::uint64_t>(rsi->pool760_byte)) goto L_67e76f5;
    goto L_67e7752;

L_67e76f5:;
    // 0x67e76f5..0x67e7750
    {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool758_qword;
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(rdi);
        *reinterpret_cast<std::uint32_t*>(dst + 0x10) = *reinterpret_cast<std::uint32_t*>(src + 0x10);
        std::memcpy(dst, src, 16);
        dst[0x14] = src[0x14];
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<float*>(src + 0x18);
        *reinterpret_cast<float*>(dst + 0x1C) = *reinterpret_cast<float*>(src + 0x1C);
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<float*>(src + 0x20);
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<float*>(src + 0x24);
        std::memcpy(dst + 0x28, src + 0x28, 16);
        std::memcpy(dst + 0x38, src + 0x38, 16);
        std::memcpy(dst + 0x47, src + 0x47, 16);
        rsi->pool758_qword += 0x58;
    }
    goto L_67e7762;

L_67e7752:;
    // 0x67e7752..0x67e7761
    sub_6760a80(
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750),
        reinterpret_cast<void*>(rsi->pool758_qword),
        rdi);
    goto L_67e7762;

L_67e7762:;
    // 0x67e7762..0x67e77b3
    (void)guarded(flag);
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->pool758_qword - static_cast<std::uint64_t>(rsi->pool750_byte));
        i_24 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3 - 1);
        (void)i_24;
    }
    (void)guarded(0x4A);
    if (rsi->pool830_qword != static_cast<std::uint64_t>(rsi->pool838_byte)) goto L_67e77c7;
    goto L_67e77d3;

L_67e77c7:;
    // 0x67e77c7..0x67e77d1
    rsi->pool830_qword++;
    goto L_67e77e3;

L_67e77d3:;
    // 0x67e77d3..0x67e77e2
    sub_6760e60(
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x828),
        reinterpret_cast<void*>(rsi->pool830_qword));
    goto L_67e77e3;

L_67e77e3:;
    // 0x67e77e3..0x67e7826
    (void)guarded(flag);
    {
        std::uint32_t diff = ~static_cast<std::uint32_t>(rsi->pool828_dword) + static_cast<std::uint32_t>(rsi->pool830_qword);
        i_36 = static_cast<std::int16_t>(diff);
        (void)i_36;
    }
    (void)guarded(0x4A);
    rbx = reinterpret_cast<void*>(rsi->pool530_current);
    if (rbx == reinterpret_cast<void*>(rsi->pool538_end)) goto L_67e7845;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 1);
    rsi->pool530_current = reinterpret_cast<std::uint64_t>(rbx);
    goto L_67e79c4;

L_67e7845:;
    // 0x67e7845..0x67e785f
    r13 = rsi->pool530_current - rsi->pool528_begin;
    // flag already holds dl from previous guarded call return (mov [rbp+0x7F],dl)
    if (r13 == 0x7FFFFFFFFFFFFFFFull) goto L_67e7a83;
    r12 = r13 + 1;
    rdi_val = r13 >> 1;
    rcx_val = rdi_val ^ 0x7FFFFFFFFFFFFFFFull;
    rdi_val += r13;
    if (rdi_val <= r12) rdi_val = r12;
    if (r13 > rcx_val) rdi_val = 0x7FFFFFFFFFFFFFFFull;
    if (rdi_val == 0) { r14_ptr = nullptr; goto L_67e7950; }
    if (rdi_val < 0x1000) goto L_67e78e4;
    if (rdi_val >= 0xFFFFFFFFFFFFFFD9ULL) goto L_67e7a89;
    goto L_67e78a2;

L_67e78a2:;
    // 0x67e78a2..0x67e78c4
    r15 = rdi_val + 0x27;
    r14_ptr = alloc8(r15);
    if (!r14_ptr) { sub_9bc830(reinterpret_cast<void*>(r15)); goto L_67e78ca; }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14_ptr) - 8) = r14_ptr;
    r14_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x27) & ~0x1FULL);
    if (rbx != reinterpret_cast<void*>(rsi->pool530_current)) goto L_67e790d;
    goto L_67e7950;

L_67e78ca:;
    // 0x67e78ca..0x67e78e0
    {
        void* raw = r14_ptr;
        r14_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14_ptr) - 8) = raw;
    }
    if (rbx != reinterpret_cast<void*>(rsi->pool530_current)) goto L_67e790d;
    goto L_67e7950;

L_67e78e4:;
    // 0x67e78e4..0x67e7902
    r14_ptr = alloc8(rdi_val);
    if (!r14_ptr) { sub_9bc830(reinterpret_cast<void*>(rdi_val)); goto L_67e793b; }
    if (rbx == reinterpret_cast<void*>(rsi->pool530_current)) goto L_67e7950;
    goto L_67e790d;

L_67e790d:;
    // 0x67e790d..0x67e7939
    {
        std::uintptr_t r15v = reinterpret_cast<std::uintptr_t>(r14_ptr) + r13 + 1;
        sub_eec6de0(
            r14_ptr,
            reinterpret_cast<void*>(rsi->pool528_begin),
            reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin);
        sub_eec6de0(
            reinterpret_cast<void*>(r15v),
            rbx,
            rsi->pool530_current - reinterpret_cast<std::uintptr_t>(rbx));
    }
    goto L_67e7960;

L_67e793b:;
    // 0x67e793b..0x67e7943
    sub_9bc830(reinterpret_cast<void*>(rdi_val));
    goto L_67e7944;

L_67e7944:;
    // 0x67e7944..0x67e794e
    r14_ptr = nullptr;
    if (rbx != reinterpret_cast<void*>(rsi->pool530_current)) goto L_67e790d;
    goto L_67e7950;

L_67e7950:;
    // 0x67e7950..0x67e795d
    {
        std::uint64_t len = reinterpret_cast<std::uint64_t>(rbx) - rsi->pool528_begin;
        sub_eec6de0(r14_ptr, reinterpret_cast<void*>(rsi->pool528_begin), len);
    }
    goto L_67e7960;

L_67e7960:;
    // 0x67e7960..0x67e79a4
    {
        void* pool_begin = reinterpret_cast<void*>(rsi->pool528_begin);
        if (pool_begin != nullptr) {
            std::uint64_t pool_end = rsi->pool538_end;
            std::uint64_t cap = pool_end - reinterpret_cast<std::uint64_t>(pool_begin);
            if (cap >= 0x1000) {
                std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(pool_begin) - 8);
                std::uint64_t adjusted = reinterpret_cast<std::uint64_t>(pool_begin) - 8 - header;
                if (adjusted >= 0x20) goto L_67e7a8f;
                native::sub_e935700(header, cap + 0x27);
            } else {
                native::sub_e935700(reinterpret_cast<std::uint64_t>(pool_begin), cap);
            }
        }
    }
    goto L_67e79a5;

L_67e79a5:;
    // 0x67e79a5..0x67e79c3
    rsi->pool528_begin = reinterpret_cast<std::uint64_t>(r14_ptr);
    r12 += reinterpret_cast<std::uint64_t>(r14_ptr);
    rsi->pool530_current = r12;
    rdi_val += reinterpret_cast<std::uint64_t>(r14_ptr);
    rsi->pool538_end = rdi_val;
    flag = 0;
    goto L_67e79c4;

L_67e79c4:;
    // 0x67e79c4..0x67e7a1a
    (void)guarded(flag);
    tag = 0x2002807021ULL;
    {
        std::uint32_t diff = ~static_cast<std::uint32_t>(rsi->pool528_begin) + static_cast<std::uint32_t>(rsi->pool530_current);
        i_a = static_cast<std::int16_t>(diff);
        (void)i_a;
    }
    (void)guarded(0x4A);
    raxp = rsi->vtable8;
    if (raxp == rsi->vtable10) goto L_67e7a38;
    goto L_67e7a29;

L_67e7a29:;
    // 0x67e7a29..0x67e7a36
    sub_eec6ec0(raxp, &tag, 0xC8);
    rsi->vtable8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->vtable8) + 0xC8);
    goto L_67e7a48;

L_67e7a38:;
    // 0x67e7a38..0x67e7a47
    sub_5aba6d0(rsi, rsi->vtable8, &tag);
    goto L_67e7a48;

L_67e7a48:;
    // 0x67e7a48..0x67e7a60
    (void)guarded(flag);
    goto L_67e7a61;

L_67e7a61:;
    // 0x67e7a61..0x67e7a74
    return reinterpret_cast<std::uintptr_t>(rsi);

L_67e7a75:;
    // 0x67e7a75..0x67e7a7e
    sub_9bc830(reinterpret_cast<void*>(r15));
    goto L_67e78ca;

L_67e7a83:;
    // 0x67e7a83..0x67e7a88
    sub_75b60();
    goto L_67e7a89;

L_67e7a89:;
    // 0x67e7a89..0x67e7a8e
    sub_75740();
    goto L_67e7a8f;

L_67e7a8f:;
    // 0x67e7a8f..0x67e7aa8
    {
        using FnFreeThunk = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto* freeThunk = *reinterpret_cast<FnFreeThunk*>(native::imageBase() + 0xF9A8C78);
        if (freeThunk) freeThunk(0, 0, 0, 0);
        __debugbreak();
    }
    return 0;
}

} // namespace native::helpers