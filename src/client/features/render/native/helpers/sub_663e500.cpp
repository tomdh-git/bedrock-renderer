// LIFT 0x663e500 size 0xf69 1.26.62.01 sub_663e500
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663e500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

extern "C" {
void sub_75720();
void sub_1166e0();
void sub_9bc830(std::size_t);
std::uint64_t sub_a0850(void*, std::uint64_t, std::uint64_t, void*, std::uint64_t);
void sub_11d1f0(void*, std::uint64_t, void*, void*);
void* sub_eec6e70(void*, void*);
std::int64_t sub_eec7570(void*);
}

namespace native::helpers {

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

template <class T>
T& rx(u64 a) {
    return *reinterpret_cast<T*>(static_cast<std::uintptr_t>(a));
}

inline void cp16(void* d, const void* s) {
    auto* dd = static_cast<u8*>(d);
    auto* ss = static_cast<const u8*>(s);
    for (int i = 0; i < 16; ++i) { *dd++ = *ss++; }
}

inline void zx(u8* r) {
    for (int i = 0; i < 16; ++i) { *r++ = 0; }
}

inline long dec32(u64 a) {
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(a));
}

inline long inc32(u64 a) {
    return _InterlockedIncrement(reinterpret_cast<volatile long*>(a));
}

} // namespace

static_assert(sizeof(sub_663e500_rcx) >= 0x30, "sub_663e500: rcx layout lower bound");
static_assert(offsetof(sub_663e500_r8, f10) == 0x10, "sub_663e500: r8+0x10 mode byte");

LIFT_FN(sub_663e500, "sub_663e500", 0x663e500, sub_663e500, nullptr);

// Verbatim call instructions from the disassembly of [0x663e500, 0x663f469) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663e58c  call qword ptr [0xF99FFA0]
0x663e5e7  call qword ptr [0xF99FFA0]
0x663e618  call qword ptr [0xF99FFA0]
0x663e63f  call 0xEEC6DE0
0x663e65d  call qword ptr [0xF99FFA0]
0x663e6c1  call qword ptr [0xF99FFA0]
0x663e70d  call 0xEEC6E70
0x663e71f  call 0xEEC7570
0x663e75a  call qword ptr [0xF99FFA0]
0x663e781  call 0xEEC6DE0
0x663e79f  call qword ptr [0xF99FFA0]
0x663e803  call qword ptr [0xF99FFA0]
0x663e84f  call 0xEEC6E70
0x663e861  call 0xEEC7570
0x663e8a5  call qword ptr [0xF99FFA0]
0x663e8fd  call qword ptr [0xF99FFA0]
0x663e962  call qword ptr [0xF99FFA0]
0x663e978  call qword ptr [0xF99FFA0]
0x663e991  call qword ptr [0xF99FFA0]
0x663ea3a  call qword ptr [0xF99FFA0]
0x663ea92  call qword ptr [0xF99FFA0]
0x663eaf7  call qword ptr [0xF99FFA0]
0x663eb0d  call qword ptr [0xF99FFA0]
0x663eb26  call qword ptr [0xF99FFA0]
0x663ebed  call qword ptr [0xF99FFA0]
0x663ec49  call qword ptr [0xF99FFA0]
0x663ec78  call qword ptr [0xF99FFA0]
0x663eca0  call 0xEEC6EC0
0x663ecd4  call 0x11D1F0
0x663ed07  call 0xA0850
0x663ed69  call 0x11D1F0
0x663ed7c  call qword ptr [0xF99FFA0]
0x663eda4  call 0xEEC6EC0
0x663edd8  call 0x11D1F0
0x663ee0b  call 0xA0850
0x663ee6d  call 0x11D1F0
0x663eeb3  call 0xE935700
0x663ef0f  call 0xE935700
0x663ef62  call 0xE935700
0x663efa1  call 0xE935700
0x663efe0  call 0xE935700
0x663f01f  call 0xE935700
0x663f060  call qword ptr [0xF99FFA0]
0x663f0b9  call qword ptr [0xF99FFA0]
0x663f0d7  call qword ptr [0xF99FFA0]
0x663f0eb  call 0xA77BE0
0x663f0ff  call 0x1771500
0x663f136  call qword ptr [0xF99FFA0]
0x663f18f  call qword ptr [0xF99FFA0]
0x663f1ad  call qword ptr [0xF99FFA0]
0x663f1c1  call 0xA77BE0
0x663f1d5  call 0x1771500
0x663f1ef  call qword ptr [0xF99FFA0]
0x663f229  call qword ptr [0xF99FFA0]
0x663f23f  call qword ptr [0xF99FFA0]
0x663f266  call qword ptr [0xF99FFA0]
0x663f27c  call qword ptr [0xF99FFA0]
0x663f2bd  call 0xE935700
0x663f2f7  call 0xE935700
0x663f31c  call 0x9BC830
0x663f32c  call 0x9BC830
0x663f33d  call 0x9BC830
0x663f350  call 0x9BC830
0x663f360  call 0x9BC830
0x663f370  call 0x9BC830
0x663f382  call 0x9BC830
0x663f392  call 0x9BC830
0x663f3a2  call 0x9BC830
0x663f3b2  call 0x9BC830
0x663f3c2  call 0x9BC830
0x663f3d2  call 0x9BC830
0x663f3e0  call 0x9BC830
0x663f3ee  call 0x9BC830
0x663f3fc  call 0x9BC830
0x663f40d  call 0x9BC830
0x663f42e  call qword ptr [0xF9A8C78]
0x663f451  call 0xEEC6D80
0x663f456  call 0x1166E0
0x663f45c  call 0x75720
0x663f462  call 0x75720
#endif

void sub_663e500(sub_663e500_rcx* a0, sub_663e500_rdx* a1, sub_663e500_r8* a2) {
    alignas(16) u8 frame[0x188] = {};
    const u64 rsp0 = reinterpret_cast<u64>(frame);
    const u64 rbp = rsp0 + 0x80;
    u8 xmm0[16] = {}, xmm1[16] = {}, xmm6[16] = {};

    u64 rax = 0, rbx = 0, rcx = 0, rdx = 0, r8v = 0, r9 = 0;
    u64 r12 = 0, r13 = 0, r14 = 0, r15 = 0, rsi = 0, rdi = 0;

    const auto alloc = [](u64 size) -> u64 {
        void* obj = native::gameData<void*>(0x1233E1A8);
        const auto fn = reinterpret_cast<u64 (*)(void*, u64)>((*reinterpret_cast<void***>(obj))[1]);
        return fn(obj, size);
    };

    // 0x663e500..0x663e543
    cp16(reinterpret_cast<void*>(rbp + 0xF0), xmm6);
    rx<u64>(rbp + 0xE8) = 0xFFFFFFFFFFFFFFFEULL;
    rsi = reinterpret_cast<u64>(a1);
    rbx = reinterpret_cast<u64>(a0);
    rax = rx<u8>(reinterpret_cast<u64>(a2) + 0x10);
    r12 = rx<u64>(reinterpret_cast<u64>(a2));
    rdi = rx<u64>(reinterpret_cast<u64>(a2) + 8);
    if ((rax & 0xFF) == 0) goto L_0x663e5af;

    // 0x663e543..0x663e54c
    if (rax != 1) goto L_0x663f456;

    // 0x663e54c..0x663e555
    if (r12 == 0) goto L_0x663f2fc;
    // 0x663e555..0x663e562
    if ((r12 >> 32) != 0) goto L_0x663f434;
    // 0x663e562..0x663e577
    r14 = r12 << 2;
    if (r12 < 0x400) goto L_0x663e749;
    // 0x663e577..0x663e59b
    r15 = r14 + 0x27;
    rax = alloc(r15);
    if (rax == 0) goto L_0x663f337;
L_0x663e59b:;
    r15 = rax;
    r15 = (r15 + 0x27) & ~static_cast<u64>(0x1F);
    rx<u64>(r15 - 8) = rax;
    goto L_0x663e76c;

    // 0x663e5af..0x663e5b8
L_0x663e5af:;
    if (r12 == 0) goto L_0x663f2fc;
    // 0x663e5b8..0x663e5c5
    if ((r12 >> 32) != 0) goto L_0x663f434;
    // 0x663e5c5..0x663e5d2
    r14 = r12 + r12;
    if (r12 < 0x800) goto L_0x663e607;
    // 0x663e5d2..0x663e5f6
    r15 = r14 + 0x27;
    rax = alloc(r15);
    if (rax == 0) goto L_0x663f34a;
L_0x663e5f6:;
    r15 = rax;
    r15 = (r15 + 0x27) & ~static_cast<u64>(0x1F);
    rx<u64>(r15 - 8) = rax;
    goto L_0x663e62a;

    // 0x663e607..0x663e62a
L_0x663e607:;
    rax = alloc(r14);
    r15 = rax;
    if (rax == 0) goto L_0x663f35d;

    // 0x663e62a..0x663e6a6
L_0x663e62a:;
    rx<u64>(rbp + 0x10) = r15;
    r13 = r15 + r14;
    rx<u64>(rbp + 0x20) = r13;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdi), r14);
    rx<u64>(rbp + 0x18) = r13;
    rax = rx<u64>(rbx);
    rcx = rx<u64>(rbx + 0x28);
    rdi = rx<u64>(rcx + 0x18);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 0x230));
        fn(rbx);
    }
    rx<u32>(rbp + 0xA0) = 2;
    rx<u32>(rbp + 0xA4) = static_cast<u32>(r12);
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0x10), xmm0);
    rx<u64>(rbp + 0x20) = 0;
    rx<u64>(rbp + 0xA8) = r15;
    rx<u64>(rbp + 0xB0) = r13;
    rx<u64>(rbp + 0xB8) = r13;
    if (rx<u8>(rdi + 0x950) == 0) goto L_0x663e88b;

    // 0x663e6a6..0x663e6d4
    rx<u64>(rbp + 0x68) = 0;
    rax = alloc(0x20);
    rdi = rax;
    if (rax == 0) goto L_0x663f317;

    // 0x663e6d4..0x663e72d
L_0x663e6d4:;
    rx<u64>(rbp + 0x60) = rdi;
    rx<u64>(rbp + 0x70) = 0x13;
    rx<u64>(rbp + 0x78) = 0x1F;
    rax = rx<u32>(native::imageBase() + 0xF58B3C5);
    rx<u32>(rdi + 0xF) = static_cast<u32>(rax);
    cp16(xmm0, reinterpret_cast<void*>(native::imageBase() + 0xF58B3B6));
    cp16(reinterpret_cast<void*>(rdi), xmm0);
    rx<u8>(rdi + 0x13) = 0;
    rax = reinterpret_cast<u64>(sub_eec6e70(
        reinterpret_cast<void*>(native::imageBase() + 0x123BB218),
        reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0)));
    rdi = rax;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp - 0x10), xmm0);
    rax = static_cast<u64>(sub_eec7570(reinterpret_cast<void*>(rax)));
    if (static_cast<i64>(rax) < 0) goto L_0x663f45c;

    // 0x663e72d..0x663e73a
    rbx = rax;
    if (rax >= 0x10) goto L_0x663ebb5;
    // 0x663e73a..0x663e749
    r14 = rbp - 0x10;
    r12 = 0xF;
    goto L_0x663ec8f;

    // 0x663e749..0x663e76c
L_0x663e749:;
    rax = alloc(r14);
    r15 = rax;
    if (rax == 0) goto L_0x663f36d;

    // 0x663e76c..0x663e7e8
L_0x663e76c:;
    rx<u64>(rbp + 0x10) = r15;
    r13 = r15 + r14;
    rx<u64>(rbp + 0x20) = r13;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdi), r14);
    rx<u64>(rbp + 0x18) = r13;
    rax = rx<u64>(rbx);
    rcx = rx<u64>(rbx + 0x28);
    rdi = rx<u64>(rcx + 0x18);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 0x230));
        fn(rbx);
    }
    rx<u32>(rbp + 0xA0) = 4;
    rx<u32>(rbp + 0xA4) = static_cast<u32>(r12);
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0x10), xmm0);
    rx<u64>(rbp + 0x20) = 0;
    rx<u64>(rbp + 0xA8) = r15;
    rx<u64>(rbp + 0xB0) = r13;
    rx<u64>(rbp + 0xB8) = r13;
    if (rx<u8>(rdi + 0x950) == 0) goto L_0x663ea20;

    // 0x663e7e8..0x663e816
    rx<u64>(rbp + 0x68) = 0;
    rax = alloc(0x20);
    rdi = rax;
    if (rax == 0) goto L_0x663f327;

    // 0x663e816..0x663e86f
L_0x663e816:;
    rx<u64>(rbp + 0x60) = rdi;
    rx<u64>(rbp + 0x70) = 0x13;
    rx<u64>(rbp + 0x78) = 0x1F;
    rax = rx<u32>(native::imageBase() + 0xF58B3C5);
    rx<u32>(rdi + 0xF) = static_cast<u32>(rax);
    cp16(xmm0, reinterpret_cast<void*>(native::imageBase() + 0xF58B3B6));
    cp16(reinterpret_cast<void*>(rdi), xmm0);
    rx<u8>(rdi + 0x13) = 0;
    rax = reinterpret_cast<u64>(sub_eec6e70(
        reinterpret_cast<void*>(native::imageBase() + 0x123BB218),
        reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0)));
    rdi = rax;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp - 0x10), xmm0);
    rax = static_cast<u64>(sub_eec7570(reinterpret_cast<void*>(rax)));
    if (static_cast<i64>(rax) < 0) goto L_0x663f462;

    // 0x663e86f..0x663e87c
    rbx = rax;
    if (rax >= 0x10) goto L_0x663ec11;
    // 0x663e87c..0x663e88b
    r14 = rbp - 0x10;
    r12 = 0xF;
    goto L_0x663ed93;

    // 0x663e88b..0x663e8b8
L_0x663e88b:;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0xC0), xmm0);
    rax = alloc(0x30);
    rbx = rax;
    if (rax == 0) goto L_0x663f37d;

    // 0x663e8b8..0x663e910
L_0x663e8b8:;
    rx<u64>(rbx + 8) = 0x100000001ULL;
    rx<u64>(rbx) = native::imageBase() + 0xF0F9C60;
    rax = rbx + 0x10;
    rx<u64>(rbp + 0x58) = rax;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbx + 0x10), xmm0);
    rx<u64>(rbp + 0x50) = rbx;
    rx<u8>(rbx + 0x20) = 0;
    rax = alloc(0x18);
    rbx = rax;
    if (rax == 0) goto L_0x663f39d;

    // 0x663e910..0x663e953
L_0x663e910:;
    rx<u8>(rbx + 0x2) = 0;
    rx<u64>(rbx + 0x10) = 0;
    rx<u64>(rbx + 0x4) = 0;
    rx<u8>(rbx + 0xC) = 0;
    rx<u16>(rbx) = 0xFFFF;
    rax = rx<u64>(rbp + 0x50);
    rx<u64>(rax + 0x28) = rbx;
    rcx = rx<u64>(rbp + 0x58);
    rx<u64>(rbp + 0xC0) = rcx;
    rbx = rx<u64>(rbp + 0xC8);
    rx<u64>(rbp + 0xC8) = rax;
    if (rbx == 0) goto L_0x663e97e;
    // 0x663e953..0x663e97e
    if (dec32(rbx + 8) != 0) goto L_0x663e97e;
    rax = rx<u64>(rbx);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax));
        fn(rbx);
    }
    if (dec32(rbx + 0xC) != 0) goto L_0x663e97e;
    rax = rx<u64>(rbx);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 8));
        fn(rbx);
    }

    // 0x663e97e..0x663e9a4
L_0x663e97e:;
    rax = alloc(0xA0);
    rbx = rax;
    if (rax == 0) goto L_0x663f3bd;

    // 0x663e9a4..0x663e9f8
L_0x663e9a4:;
    rax = native::imageBase() + 0xF2BE808;
    rx<u64>(rbp + 0x60) = rax;
    rax = rx<u64>(rbp + 0xA0);
    rx<u64>(rbp + 0x68) = rax;
    rax = rx<u64>(rbp + 0xB8);
    rx<u64>(rbp + 0xB8) = 0;
    cp16(xmm1, reinterpret_cast<void*>(rbp + 0xA8));
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0xA8), xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0x70), xmm1);
    rx<u64>(rbp + 0x80) = rax;
    r14 = rx<u64>(rbp + 0xC8);
    if (r14 == 0) goto L_0x663f02d;
    // 0x663e9f8..0x663ea20
    rax = rx<u64>(rbp + 0xC0);
    inc32(r14 + 0xC);
    rcx = native::imageBase() + 0xF0F9C80;
    rx<u64>(rbx) = rcx;
    rx<u64>(rbx + 8) = rax;
    rx<u64>(rbx + 0x10) = r14;
    inc32(r14 + 0xC);
    goto L_0x663f03b;

    // 0x663ea20..0x663ea4d
L_0x663ea20:;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0xC0), xmm0);
    rax = alloc(0x30);
    rbx = rax;
    if (rax == 0) goto L_0x663f38d;

    // 0x663ea4d..0x663eaa5
L_0x663ea4d:;
    rx<u64>(rbx + 8) = 0x100000001ULL;
    rx<u64>(rbx) = native::imageBase() + 0xF0F9C60;
    rax = rbx + 0x10;
    rx<u64>(rbp + 0x58) = rax;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbx + 0x10), xmm0);
    rx<u64>(rbp + 0x50) = rbx;
    rx<u8>(rbx + 0x20) = 0;
    rax = alloc(0x18);
    rbx = rax;
    if (rax == 0) goto L_0x663f3ad;

    // 0x663eaa5..0x663eae8
L_0x663eaa5:;
    rx<u8>(rbx + 0x2) = 0;
    rx<u64>(rbx + 0x10) = 0;
    rx<u64>(rbx + 0x4) = 0;
    rx<u8>(rbx + 0xC) = 0;
    rx<u16>(rbx) = 0xFFFF;
    rax = rx<u64>(rbp + 0x50);
    rx<u64>(rax + 0x28) = rbx;
    rcx = rx<u64>(rbp + 0x58);
    rx<u64>(rbp + 0xC0) = rcx;
    rbx = rx<u64>(rbp + 0xC8);
    rx<u64>(rbp + 0xC8) = rax;
    if (rbx == 0) goto L_0x663eb13;
    // 0x663eae8..0x663eb13
    if (dec32(rbx + 8) != 0) goto L_0x663eb13;
    rax = rx<u64>(rbx);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax));
        fn(rbx);
    }
    if (dec32(rbx + 0xC) != 0) goto L_0x663eb13;
    rax = rx<u64>(rbx);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 8));
        fn(rbx);
    }

    // 0x663eb13..0x663eb39
L_0x663eb13:;
    rax = alloc(0xA0);
    rbx = rax;
    if (rax == 0) goto L_0x663f3cd;

    // 0x663eb39..0x663eb94
L_0x663eb39:;
    rax = native::imageBase() + 0xF2BE820;
    rx<u64>(rbp + 0x60) = rax;
    rax = rx<u64>(rbp + 0xA0);
    rx<u64>(rbp + 0x68) = rax;
    rax = rx<u64>(rbp + 0xB8);
    rx<u64>(rbp + 0xB8) = 0;
    cp16(xmm1, reinterpret_cast<void*>(rbp + 0xA8));
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0xA8), xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0x70), xmm1);
    rx<u64>(rbp + 0x80) = rax;
    r14 = rx<u64>(rbp + 0xC8);
    rax = native::imageBase() + 0xF0F9C80;
    if (r14 == 0) goto L_0x663f10a;
    // 0x663eb94..0x663ebb5
    rcx = rx<u64>(rbp + 0xC0);
    inc32(r14 + 0xC);
    rx<u64>(rbx) = rax;
    rx<u64>(rbx + 8) = rcx;
    rx<u64>(rbx + 0x10) = r14;
    inc32(r14 + 0xC);
    goto L_0x663f111;

    // 0x663ebb5..0x663ebe5
L_0x663ebb5:;
    rdx = rbx | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    if (rdx < 0xFFF) goto L_0x663ec70;
    r15 = r12 + 0x28;
    rax = alloc(r15);
    r14 = rax;
    if (rax == 0) goto L_0x663f3dd;
    // 0x663ec00..0x663ec11
L_0x663ec00:;
    rax = r14;
    r14 = (r14 + 0x27) & ~static_cast<u64>(0x1F);
    rx<u64>(r14 - 8) = rax;
    goto L_0x663ec8b;

    // 0x663ec11..0x663ec41
L_0x663ec11:;
    rdx = rbx | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    if (rdx < 0xFFF) goto L_0x663ed74;
    r15 = r12 + 0x28;
    rax = alloc(r15);
    r14 = rax;
    if (rax == 0) goto L_0x663f3eb;
    // 0x663ec5c..0x663ec70
L_0x663ec5c:;
    rax = r14;
    r14 = (r14 + 0x27) & ~static_cast<u64>(0x1F);
    rx<u64>(r14 - 8) = rax;
    goto L_0x663ed8f;

    // 0x663ec70..0x663ec8b
L_0x663ec70:;
    r15 = r12 + 1;
    rax = alloc(r15);
    r14 = rax;
    if (rax == 0) goto L_0x663f3f9;

    // 0x663ec8b..0x663ec8f
L_0x663ec8b:;
    rx<u64>(rbp - 0x10) = r14;

    // 0x663ec8f..0x663ecee
L_0x663ec8f:;
    rx<u64>(rbp) = rbx;
    rx<u64>(rbp + 8) = r12;
    sub_eec6ec0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi), static_cast<std::size_t>(rbx));
    rx<u8>(r14 + rbx) = 0;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp - 0x30), xmm0);
    rx<u64>(rbp - 0x20) = 1;
    rx<u64>(rbp - 0x18) = 0xF;
    rx<u8>(rbp - 0x30) = 0x3C;
    rdi = rbp + 0x30;
    r8v = rbp - 0x30;
    r9 = rbp - 0x10;
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rdi), rdx, reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9));
    rax = rx<u64>(rbp + 0x40);
    rcx = rx<u64>(rbp + 0x48);
    rdx = rcx - rax;
    if (rdx >= 2) goto L_0x663ed12;
    // 0x663ecee..0x663ed12
    rx<u64>(rsp0 + 0x20) = 2;
    r9 = native::imageBase() + 0xF8407B6;
    rcx = rbp + 0x30;
    rdx = 2;
    rax = sub_a0850(reinterpret_cast<void*>(rcx), rdx, r8v, reinterpret_cast<void*>(r9), 2);
    rdi = rax;
    goto L_0x663ed32;
    // 0x663ed12..0x663ed32
L_0x663ed12:;
    rdx = rax + 2;
    rx<u64>(rbp + 0x40) = rdx;
    rdx = rdi;
    if (rcx < 0x10) goto L_0x663ed27;
    rdx = rx<u64>(rbp + 0x30);
L_0x663ed27:;
    rx<u16>(rdx + rax) = 0x203E;
    rx<u8>(rdx + rax + 2) = 0;
L_0x663ed32:;
    cp16(xmm0, reinterpret_cast<void*>(rdi));
    cp16(xmm1, reinterpret_cast<void*>(rdi + 0x10));
    cp16(reinterpret_cast<void*>(rbp + 0xD0), xmm1);
    cp16(reinterpret_cast<void*>(rbp + 0xC0), xmm0);
    rx<u64>(rdi + 0x10) = 0;
    rx<u64>(rdi + 0x18) = 0xF;
    rx<u8>(rdi) = 0;
    rcx = rbp - 0x50;
    r8v = rbp + 0xC0;
    r9 = rbp + 0x60;
    sub_11d1f0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9));
    goto L_0x663ee73;

    // 0x663ed74..0x663ed8f
L_0x663ed74:;
    r15 = r12 + 1;
    rax = alloc(r15);
    r14 = rax;
    if (rax == 0) goto L_0x663f40a;

    // 0x663ed8f..0x663ed93
L_0x663ed8f:;
    rx<u64>(rbp - 0x10) = r14;

    // 0x663ed93..0x663edf2
L_0x663ed93:;
    rx<u64>(rbp) = rbx;
    rx<u64>(rbp + 8) = r12;
    sub_eec6ec0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi), static_cast<std::size_t>(rbx));
    rx<u8>(r14 + rbx) = 0;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp - 0x30), xmm0);
    rx<u64>(rbp - 0x20) = 1;
    rx<u64>(rbp - 0x18) = 0xF;
    rx<u8>(rbp - 0x30) = 0x3C;
    rdi = rbp + 0x30;
    r8v = rbp - 0x30;
    r9 = rbp - 0x10;
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rdi), rdx, reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9));
    rax = rx<u64>(rbp + 0x40);
    rcx = rx<u64>(rbp + 0x48);
    rdx = rcx - rax;
    if (rdx >= 2) goto L_0x663ee16;
    // 0x663edf2..0x663ee16
    rx<u64>(rsp0 + 0x20) = 2;
    r9 = native::imageBase() + 0xF8407B6;
    rcx = rbp + 0x30;
    rdx = 2;
    rax = sub_a0850(reinterpret_cast<void*>(rcx), rdx, r8v, reinterpret_cast<void*>(r9), 2);
    rdi = rax;
    goto L_0x663ee36;
    // 0x663ee16..0x663ee36
L_0x663ee16:;
    rdx = rax + 2;
    rx<u64>(rbp + 0x40) = rdx;
    rdx = rdi;
    if (rcx < 0x10) goto L_0x663ee2b;
    rdx = rx<u64>(rbp + 0x30);
L_0x663ee2b:;
    rx<u16>(rdx + rax) = 0x203E;
    rx<u8>(rdx + rax + 2) = 0;
L_0x663ee36:;
    cp16(xmm0, reinterpret_cast<void*>(rdi));
    cp16(xmm1, reinterpret_cast<void*>(rdi + 0x10));
    cp16(reinterpret_cast<void*>(rbp + 0xD0), xmm1);
    cp16(reinterpret_cast<void*>(rbp + 0xC0), xmm0);
    rx<u64>(rdi + 0x10) = 0;
    rx<u64>(rdi + 0x18) = 0xF;
    rx<u8>(rdi) = 0;
    rcx = rbp - 0x50;
    r8v = rbp + 0xC0;
    r9 = rbp + 0x60;
    sub_11d1f0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8v), reinterpret_cast<void*>(r9));

    // 0x663ee73..0x663eeb8 (first loan buffer)
L_0x663ee73:;
    {
        rax = rx<u64>(rbp + 0xD8);
        if (rax >= 0x10) {
            rcx = rx<u64>(rbp + 0xC0);
            rdx = rax + 1;
            if (rdx >= 0x1000) {
                r8v = rx<u64>(rcx - 8);
                rcx = rcx - 8;
                rcx = rcx - r8v;
                if (rcx >= 0x20) goto L_0x663f41b;
                rax = rax + 0x28;
                rdx = rax;
                rcx = r8v;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
        }
        rx<u64>(rbp + 0xD0) = 0;
        rx<u64>(rbp + 0xD8) = 0xF;
        rx<u8>(rbp + 0xC0) = 0;
    }
    // 0x663eeb8..0x663ef14 (second loan buffer)
    {
        rax = rx<u64>(rbp + 0x48);
        if (rax >= 0x10) {
            rcx = rx<u64>(rbp + 0x30);
            rdx = rax + 1;
            if (rdx >= 0x1000) {
                r8v = rx<u64>(rcx - 8);
                rcx = rcx - 8;
                rcx = rcx - r8v;
                if (rcx >= 0x20) goto L_0x663f41b;
                rax = rax + 0x28;
                rdx = rax;
                rcx = r8v;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
        }
        rx<u64>(rbp + 0x40) = 0;
        rx<u64>(rbp + 0x48) = 0xF;
        rx<u8>(rbp + 0x30) = 0;
    }
    // 0x663ef14..0x663ef67 (third loan buffer)
    {
        rax = rx<u64>(rbp - 0x18);
        if (rax >= 0x10) {
            rcx = rx<u64>(rbp - 0x30);
            rdx = rax + 1;
            if (rdx >= 0x1000) {
                r8v = rx<u64>(rcx - 8);
                rcx = rcx - 8;
                rcx = rcx - r8v;
                if (rcx >= 0x20) goto L_0x663f41b;
                rax = rax + 0x28;
                rdx = rax;
                rcx = r8v;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
        }
        rx<u64>(rbp - 0x20) = 0;
        rx<u64>(rbp - 0x18) = 0xF;
        rx<u8>(rbp - 0x30) = 0;
    }
    // 0x663ef67..0x663efa6 (fourth loan buffer)
    {
        rax = rx<u64>(rbp + 8);
        if (rax >= 0x10) {
            rcx = rx<u64>(rbp - 0x10);
            rdx = rax + 1;
            if (rdx >= 0x1000) {
                r8v = rx<u64>(rcx - 8);
                rcx = rcx - 8;
                rcx = rcx - r8v;
                if (rcx >= 0x20) goto L_0x663f41b;
                rax = rax + 0x28;
                rdx = rax;
                rcx = r8v;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
        }
        rx<u64>(rbp) = 0;
        rx<u64>(rbp + 8) = 0xF;
        rx<u8>(rbp - 0x10) = 0;
    }
    // 0x663efa6..0x663efe5 (fifth loan buffer)
    {
        rax = rx<u64>(rbp + 0x78);
        if (rax >= 0x10) {
            rcx = rx<u64>(rbp + 0x60);
            rdx = rax + 1;
            if (rdx >= 0x1000) {
                r8v = rx<u64>(rcx - 8);
                rcx = rcx - 8;
                rcx = rcx - r8v;
                if (rcx >= 0x20) goto L_0x663f41b;
                rax = rax + 0x28;
                rdx = rax;
                rcx = r8v;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
        }
        rx<u64>(rbp + 0x70) = 0;
        rx<u64>(rbp + 0x78) = 0xF;
        rx<u8>(rbp + 0x60) = 0;
    }
    // 0x663efe5..0x663f024 (sixth loan buffer)
    {
        rax = rx<u64>(rbp - 0x38);
        if (rax >= 0x10) {
            rcx = rx<u64>(rbp - 0x50);
            rdx = rax + 1;
            if (rdx >= 0x1000) {
                r8v = rx<u64>(rcx - 8);
                rcx = rcx - 8;
                rcx = rcx - r8v;
                if (rcx >= 0x20) goto L_0x663f41b;
                rax = rax + 0x28;
                rdx = rax;
                rcx = r8v;
            }
            native::sub_e935700(reinterpret_cast<void*>(rcx));
        }
        rx<u64>(rbp - 0x40) = 0;
        rx<u64>(rbp - 0x38) = 0xF;
        rx<u8>(rbp - 0x50) = 0;
    }

    // 0x663f024..0x663f02d
    rax = 0;
    rbx = 0;
    goto L_0x663f247;

    // 0x663f02d..0x663f03b
L_0x663f02d:;
    rax = native::imageBase() + 0xF0F9C80;
    rx<u64>(rbx) = rax;
    cp16(reinterpret_cast<void*>(rbx + 8), xmm0);

    // 0x663f03b..0x663f0bf
L_0x663f03b:;
    r15 = rdi + 0x938;
    zx(xmm6);
    cp16(reinterpret_cast<void*>(rbx + 0x18), xmm6);
    rax = rx<u64>(rbp + 0x60);
    if (rax == 0) goto L_0x663f06c;
    // 0x663f052..0x663f06c
    rdx = rbx + 0x18;
    rax = rx<u64>(rax);
    rcx = rbp + 0x60;
    {
        const auto fn = reinterpret_cast<void (*)(u64, u64)>(rax);
        fn(rcx, rdx);
    }
    rax = rx<u64>(rbp + 0x60);
    goto L_0x663f06e;
L_0x663f06c:;
    rax = 0;
L_0x663f06e:;
    // 0x663f06e..0x663f0bf
    rx<u64>(rbp + 0x60) = 0;
    rx<u64>(rbx + 0x18) = rax;
    cp16(reinterpret_cast<void*>(rbx + 0x58), xmm6);
    cp16(reinterpret_cast<void*>(rbx + 0x68), xmm6);
    cp16(reinterpret_cast<void*>(rbx + 0x78), xmm6);
    rx<u64>(rbx + 0x88) = 0;
    rx<u64>(rbx + 0x90) = 0xF;
    rx<u64>(rbx + 0x98) = r15;
    if (r14 == 0) goto L_0x663f0bf;
    if (dec32(r14 + 0xC) != 0) goto L_0x663f0bf;
    rax = rx<u64>(r14);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 8));
        fn(r14);
    }
L_0x663f0bf:;
    // 0x663f0bf..0x663f0dd
    rdi = rdi + 0x710;
    rax = rx<u64>(rbp + 0x60);
    if (rax == 0) goto L_0x663f0dd;
    rax = rx<u64>(rax + 8);
    rcx = rbp + 0x60;
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rax);
        fn(rcx);
    }
L_0x663f0dd:;
    // 0x663f0dd..0x663f10a
    rx<u64>(rbp + 0x60) = rbx;
    rdx = rbp + 0xC0;
    rcx = rdi;
    sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = rbp + 0xC0;
    r8v = rbp + 0x60;
    rcx = rdi;
    sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8v));
    goto L_0x663f1db;

    // 0x663f10a..0x663f111
L_0x663f10a:;
    rx<u64>(rbx) = rax;
    cp16(reinterpret_cast<void*>(rbx + 8), xmm0);

    // 0x663f111..0x663f195
L_0x663f111:;
    r15 = rdi + 0x938;
    zx(xmm6);
    cp16(reinterpret_cast<void*>(rbx + 0x18), xmm6);
    rax = rx<u64>(rbp + 0x60);
    if (rax == 0) goto L_0x663f142;
    // 0x663f128..0x663f142
    rdx = rbx + 0x18;
    rax = rx<u64>(rax);
    rcx = rbp + 0x60;
    {
        const auto fn = reinterpret_cast<void (*)(u64, u64)>(rax);
        fn(rcx, rdx);
    }
    rax = rx<u64>(rbp + 0x60);
    goto L_0x663f144;
L_0x663f142:;
    rax = 0;
L_0x663f144:;
    // 0x663f144..0x663f195
    rx<u64>(rbp + 0x60) = 0;
    rx<u64>(rbx + 0x18) = rax;
    cp16(reinterpret_cast<void*>(rbx + 0x58), xmm6);
    cp16(reinterpret_cast<void*>(rbx + 0x68), xmm6);
    cp16(reinterpret_cast<void*>(rbx + 0x78), xmm6);
    rx<u64>(rbx + 0x88) = 0;
    rx<u64>(rbx + 0x90) = 0xF;
    rx<u64>(rbx + 0x98) = r15;
    if (r14 == 0) goto L_0x663f195;
    if (dec32(r14 + 0xC) != 0) goto L_0x663f195;
    rax = rx<u64>(r14);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 8));
        fn(r14);
    }
L_0x663f195:;
    // 0x663f195..0x663f1b3
    rdi = rdi + 0x710;
    rax = rx<u64>(rbp + 0x60);
    if (rax == 0) goto L_0x663f1b3;
    rax = rx<u64>(rax + 8);
    rcx = rbp + 0x60;
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rax);
        fn(rcx);
    }
L_0x663f1b3:;
    // 0x663f1b3..0x663f1db
    rx<u64>(rbp + 0x60) = rbx;
    rdx = rbp + 0xC0;
    rcx = rdi;
    sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = rbp + 0xC0;
    r8v = rbp + 0x60;
    rcx = rdi;
    sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8v));

    // 0x663f1db..0x663f247
L_0x663f1db:;
    rcx = rx<u64>(rbp + 0x60);
    if (rcx == 0) goto L_0x663f1f5;
    rax = rx<u64>(rcx);
    {
        const auto fn = reinterpret_cast<void (*)(u64, u64)>(rx<u64>(rax));
        fn(rcx, 1);
    }
L_0x663f1f5:;
    rbx = rx<u64>(rbp + 0xC0);
    if (rbx == 0) goto L_0x663f20e;
    rx<u8>(rbx + 0x10) = 1;
    rax = rx<u64>(rbp + 0xC8);
    goto L_0x663f247;
L_0x663f20e:;
    rdi = rx<u64>(rbp + 0xC8);
    if (rdi == 0) goto L_0x663f245;
    if (dec32(rdi + 8) != 0) goto L_0x663f245;
    rax = rx<u64>(rdi);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax));
        fn(rdi);
    }
    if (dec32(rdi + 0xC) != 0) goto L_0x663f245;
    rax = rx<u64>(rdi);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 8));
        fn(rdi);
    }
L_0x663f245:;
    rax = 0;

    // 0x663f247..0x663f282
L_0x663f247:;
    rx<u64>(rsi) = rbx;
    rdi = rx<u64>(rsi + 8);
    rx<u64>(rsi + 8) = rax;
    if (rdi == 0) goto L_0x663f282;
    if (dec32(rdi + 8) != 0) goto L_0x663f282;
    rax = rx<u64>(rdi);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax));
        fn(rdi);
    }
    if (dec32(rdi + 0xC) != 0) goto L_0x663f282;
    rax = rx<u64>(rdi);
    {
        const auto fn = reinterpret_cast<void (*)(u64)>(rx<u64>(rax + 8));
        fn(rdi);
    }

    // 0x663f282..0x663f2c2
L_0x663f282:;
    rcx = rx<u64>(rbp + 0xA8);
    if (rcx == 0) goto L_0x663f2c2;
    rdx = rx<u64>(rbp + 0xB8);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_0x663f2bd;
    r8v = rx<u64>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8v;
    if (rcx >= 0x20) goto L_0x663f41b;
    rdx = rdx + 0x27;
    rcx = r8v;
L_0x663f2bd:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x663f2c2..0x663f2fc
L_0x663f2c2:;
    rcx = rx<u64>(rbp + 0x10);
    if (rcx == 0) goto L_0x663f2fc;
    rdx = rx<u64>(rbp + 0x20);
    rdx = rdx - rcx;
    if (rdx < 0x1000) goto L_0x663f2f7;
    r8v = rx<u64>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8v;
    if (rcx >= 0x20) goto L_0x663f41b;
    rdx = rdx + 0x27;
    rcx = r8v;
L_0x663f2f7:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x663f2fc..0x663f317
L_0x663f2fc:;
    cp16(reinterpret_cast<void*>(rbp + 0xF0), xmm6);
    return;

    // 0x663f317..0x663f337
L_0x663f317:;
    sub_9bc830(0x20);
    goto L_0x663e6d4;
L_0x663f327:;
    sub_9bc830(0x20);
    goto L_0x663e816;
    // 0x663f337..0x663f34a
L_0x663f337:;
    rcx = r15;
    r15 = rax;
    sub_9bc830(static_cast<std::size_t>(rcx));
    rax = r15;
    goto L_0x663e59b;
L_0x663f34a:;
    rcx = r15;
    r15 = rax;
    sub_9bc830(static_cast<std::size_t>(rcx));
    rax = r15;
    goto L_0x663e5f6;
    // 0x663f35d..0x663f37d
L_0x663f35d:;
    rcx = r14;
    sub_9bc830(static_cast<std::size_t>(rcx));
    r15 = 0;
    goto L_0x663e62a;
L_0x663f36d:;
    rcx = r14;
    sub_9bc830(static_cast<std::size_t>(rcx));
    r15 = 0;
    goto L_0x663e76c;
    // 0x663f37d..0x663f3bd
L_0x663f37d:;
    sub_9bc830(0x30);
    goto L_0x663e8b8;
L_0x663f38d:;
    sub_9bc830(0x30);
    goto L_0x663ea4d;
L_0x663f39d:;
    sub_9bc830(0x18);
    goto L_0x663e910;
L_0x663f3ad:;
    sub_9bc830(0x18);
    goto L_0x663eaa5;
L_0x663f3bd:;
    sub_9bc830(0xA0);
    goto L_0x663e9a4;
L_0x663f3cd:;
    sub_9bc830(0xA0);
    goto L_0x663eb39;
    // 0x663f3dd..0x663f40a
L_0x663f3dd:;
    rcx = r15;
    sub_9bc830(static_cast<std::size_t>(rcx));
    goto L_0x663ec00;
L_0x663f3eb:;
    rcx = r15;
    sub_9bc830(static_cast<std::size_t>(rcx));
    goto L_0x663ec5c;
L_0x663f3f9:;
    rcx = r15;
    sub_9bc830(static_cast<std::size_t>(rcx));
    r14 = 0;
    goto L_0x663ec8b;
L_0x663f40a:;
    rcx = r15;
    sub_9bc830(static_cast<std::size_t>(rcx));
    r14 = 0;
    goto L_0x663ed8f;

    // 0x663f41b..0x663f434
L_0x663f41b:;
    rx<u64>(rsp0 + 0x20) = 0;
    {
        using Fn5 = void (*)(u64, u64, u64, u64, u64);
        native::gameData<Fn5>(0xF9A8C78)(0, 0, 0, 0, 0);
    }
    // 0x663f434..0x663f456
L_0x663f434:;
    zx(xmm0);
    cp16(reinterpret_cast<void*>(rbp + 0x68), xmm0);
    rx<u64>(rbp + 0x60) = native::imageBase() + 0xF08E738;
    rdx = native::imageBase() + 0xFB3B080;
    rcx = rbp + 0x60;
    native::sub_eec6d80(reinterpret_cast<void*>(rcx), rdx, r8v, r9);
    // 0x663f456..0x663f469
L_0x663f456:;
    sub_1166e0();
    goto L_0x663f45c;
L_0x663f45c:;
    sub_75720();
    goto L_0x663f462;
L_0x663f462:;
    sub_75720();
}

} // namespace native::helpers
