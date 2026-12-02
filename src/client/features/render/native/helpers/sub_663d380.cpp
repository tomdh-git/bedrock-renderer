// LIFT 0x663d380 size 0xc5d 1.26.62.01 sub_663d380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663d380.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Boundary / CRT callees addressed by their first-byte RVA.
extern "C" {
void*       sub_eec6e70(void*, void*);
std::size_t sub_eec7570(const void*);
void        sub_eec6de0(void*, const void*, std::size_t);
void        sub_eec6ec0(void*, const void*, std::size_t);
void*       sub_11d1f0(void*, void*, void*, void*);
void*       sub_a0850(void*, int, void*, void*, std::size_t);
void        sub_e935700(void*, std::size_t);
void*       sub_9bc830(std::size_t);
int         sub_eec59f0(void*);
void        sub_eec5a00(int);
void        sub_eec5a10(void*);
void*       sub_eec6d80(void*, const void*);
void        sub_75720();
void        sub_75b60();
}

using uptr = std::uintptr_t;

std::uintptr_t sub_663d380(FrameBuilder* self_, Arg1* a1_, Arg2* a2_, Arg3* a3_) {
    alignas(16) std::uint8_t sbuf[0x240];
    std::uint8_t* rbp = sbuf + 0x50;

    uptr rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uptr r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uptr fn = 0, ctx = 0, sobj = 0;
    std::uint8_t albit = 0, r12b = 0, clbit = 0;

    const uptr self = reinterpret_cast<uptr>(self_);
    const uptr arg1 = reinterpret_cast<uptr>(a1_);
    const uptr arg2 = reinterpret_cast<uptr>(a2_);
    const uptr arg3 = reinterpret_cast<uptr>(a3_);

#define F(off)   (*reinterpret_cast<uptr*>(rbp + (off)))
#define F32(off) (*reinterpret_cast<std::uint32_t*>(rbp + (off)))
#define F8(off)  (*reinterpret_cast<std::uint8_t*>(rbp + (off)))
#define Z16(ptr) do { reinterpret_cast<uptr*>(ptr)[0] = 0; reinterpret_cast<uptr*>(ptr)[1] = 0; } while (0)

    // 0x663d380..0x663d3cc -- prologue
    F(0x158) = 0xFFFFFFFFFFFFFFFEull;
    r14 = arg3;
    rsi = arg1;
    r15 = self;
    F(8) = 0;
    F(0x110) = arg2;
    ctx = *reinterpret_cast<uptr*>(*reinterpret_cast<uptr*>(self + 0x28) + 0x18);
    rcx = *reinterpret_cast<uptr*>(arg2 + 0x38);
    if (rcx == 0) goto L_663d3e3;

    // 0x663d3ce..0x663d3e3
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, reinterpret_cast<uptr>(rbp - 0x30));
    F(8) = rax;

    // 0x663d3e3..0x663d415
L_663d3e3:
    rax = *reinterpret_cast<uptr*>(self);
    rcx = *reinterpret_cast<uptr*>(self + 0x28);
    rdi = *reinterpret_cast<uptr*>(rcx + 0x18);
    rax = *reinterpret_cast<uptr*>(rax + 0x230);
    fn = rax;
    F8(0x157) = 1;
    rax = reinterpret_cast<uptr(*)(uptr)>(fn)(self);
    rbx = *reinterpret_cast<uptr*>(arg3);
    if (rbx == 0) goto L_663de01;

    // 0x663d415..0x663d41f
    if (*reinterpret_cast<std::uint8_t*>(arg1 + 0x38) == 0) goto L_663de01;

    // 0x663d41f..0x663d44d
    F(0x148) = rsi;
    rsi = 0;
    albit = (F8(0x1E0) == 0) ? 1 : 0;
    r12b = (F8(0x1E0) != 0) ? 1 : 0;
    clbit = static_cast<std::uint8_t>(2 - albit);
    r13 = rbx >> clbit;
    rax = r13 >> 32;
    if (rax != 0) goto L_663df84;

    // 0x663d44d..0x663d474
    F(0x118) = *reinterpret_cast<uptr*>(self + 0x20);
    r14 = *reinterpret_cast<uptr*>(arg3 + 8);
    Z16(rbp + 0x50);
    F(0x60) = 0;
    if (static_cast<std::intptr_t>(rbx) < 0) goto L_663dfb0;

    // 0x663d474..0x663d47d
    if (rbx < 0x1000) goto L_663d4b3;

    // 0x663d47d..0x663d4a2
    rdx = rbx + 0x27;
    rcx = native::gameData<uptr>(0x1233E1A8);
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);
    r15 = rax;
    if (rax == 0) goto L_663defc;

    // 0x663d4a2..0x663d4b3
L_663d4a2:
    rax = r15;
    r15 = (r15 + 0x27) & ~static_cast<uptr>(0x1F);
    *reinterpret_cast<uptr*>(r15 - 8) = rax;
    goto L_663d4d7;

    // 0x663d4b3..0x663d4d7
L_663d4b3:
    rcx = native::gameData<uptr>(0x1233E1A8);
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    rdx = rbx;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);
    r15 = rax;
    if (rax == 0) goto L_663df0b;

    // 0x663d4d7..0x663d531
L_663d4d7:
    rax = (r12b & 0xFFull) * 2 + 2;
    rsi = rax;
    r12 = r15 + rbx;
    sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r14), rbx);
    F32(0xA0) = static_cast<std::uint32_t>(rsi);
    F32(0xA4) = static_cast<std::uint32_t>(r13);
    Z16(rbp + 0x50);
    F(0x60) = 0;
    F(0xA8) = r15;
    F(0xB0) = r12;
    F(0xB8) = r12;
    if (*reinterpret_cast<std::uint8_t*>(ctx + 0x950) == 0) goto L_663d5e6;

    // 0x663d531..0x663d569
    F(0xC8) = 0;
    rcx = native::gameData<uptr>(0x1233E1A8);
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, 0x20);
    r12 = F(0x148);
    rdi = rax;
    if (rax == 0) goto L_663deec;

    // 0x663d569..0x663d5cb
L_663d569:
    F(0xC0) = rdi;
    F(0xD0) = 0x13;
    F(0xD8) = 0x1F;
    *reinterpret_cast<std::uint32_t*>(rdi + 0xF) =
        *reinterpret_cast<std::uint32_t*>(static_cast<uptr>(native::imageBase()) + 0xF58B3C5);
    *reinterpret_cast<__m128i*>(rdi) =
        *reinterpret_cast<__m128i*>(static_cast<uptr>(native::imageBase()) + 0xF58B3B6);
    *reinterpret_cast<std::uint8_t*>(rdi + 0x13) = 0;
    rcx = static_cast<uptr>(native::imageBase()) + 0x123BB218;
    rdx = static_cast<uptr>(native::imageBase()) + 0x1287EBE0;
    rax = reinterpret_cast<uptr>(sub_eec6e70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    rdi = rax;
    Z16(rbp + 0x30);
    rcx = rax;
    rax = static_cast<uptr>(sub_eec7570(reinterpret_cast<const void*>(rax)));
    if (static_cast<std::intptr_t>(rax) < 0) goto L_663dfd6;

    // 0x663d5cb..0x663d5d8
    rbx = rax;
    if (rax >= 0x10) goto L_663d797;

    // 0x663d5d8..0x663d5e6
    r14 = reinterpret_cast<uptr>(rbp + 0x30);
    rsi = 0xF;
    goto L_663d80b;

    // 0x663d5e6..0x663d61a
L_663d5e6:
    Z16(rbp + 0x120);
    rcx = native::gameData<uptr>(0x1233E1A8);
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, 0x30);
    r12 = F(0x148);
    rsi = rax;
    if (rax == 0) goto L_663df1c;

    // 0x663d61a..0x663d678
L_663d61a:
    *reinterpret_cast<uptr*>(rsi + 8) = 0x100000001ull;
    *reinterpret_cast<uptr*>(rsi) = static_cast<uptr>(native::imageBase()) + 0xF0F9C60;
    rax = rsi + 0x10;
    F(0x98) = rax;
    Z16(rsi + 0x10);
    F(0x90) = rsi;
    *reinterpret_cast<std::uint8_t*>(rsi + 0x20) = 0;
    rcx = native::gameData<uptr>(0x1233E1A8);
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, 0x18);
    rbx = rax;
    if (rax == 0) goto L_663df2c;

    // 0x663d678..0x663d6c1
L_663d678:
    *reinterpret_cast<std::uint8_t*>(rbx + 2) = 0;
    *reinterpret_cast<uptr*>(rbx + 0x10) = 0;
    *reinterpret_cast<uptr*>(rbx + 4) = 0;
    *reinterpret_cast<std::uint8_t*>(rbx + 0xC) = 0;
    *reinterpret_cast<std::uint16_t*>(rbx) = 0xFFFF;
    rax = F(0x90);
    *reinterpret_cast<uptr*>(rax + 0x28) = rbx;
    rcx = F(0x98);
    F(0x120) = rcx;
    rbx = F(0x128);
    F(0x128) = rax;
    if (rbx == 0) goto L_663d6ec;

    // 0x663d6c1..0x663d6dc
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) goto L_663d6ec;
    rax = *reinterpret_cast<uptr*>(rbx);
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rbx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto L_663d6ec;

    // 0x663d6dc..0x663d6ec
    rax = *reinterpret_cast<uptr*>(rbx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rbx);

    // 0x663d6ec..0x663d712
L_663d6ec:
    rcx = native::gameData<uptr>(0x1233E1A8);
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, 0xA0);
    rbx = rax;
    if (rax == 0) goto L_663df3c;

    // 0x663d712..0x663d76f
L_663d712:
    F(0xC0) = static_cast<uptr>(native::imageBase()) + 0xF2BEE58;
    F(0xC8) = F(0xA0);
    rax = F(0xB8);
    F(0xB8) = 0;
    r10 = F(0xA8); r11 = F(0xB0);
    F(0xA8) = 0; F(0xB0) = 0;
    F(0xD0) = r10; F(0xD8) = r11;
    F(0xE0) = rax;
    r14 = F(0x128);
    if (r14 == 0) goto L_663dac0;

    // 0x663d76f..0x663d797
    rax = F(0x120);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r14 + 0xC));
    *reinterpret_cast<uptr*>(rbx) = static_cast<uptr>(native::imageBase()) + 0xF0F9C80;
    *reinterpret_cast<uptr*>(rbx + 8) = rax;
    *reinterpret_cast<uptr*>(rbx + 0x10) = r14;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r14 + 0xC));
    goto L_663dace;

    // 0x663d797..0x663d7c2
L_663d797:
    rdx = rbx | 0xF;
    rsi = 0x16;
    if (rdx >= 0x17) rsi = rdx;
    rcx = native::gameData<uptr>(0x1233E1A8);
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    if (rdx < 0xFFF) goto L_663d7ed;

    // 0x663d7c2..0x663d7dc
    r15 = rsi + 0x28;
    rdx = r15;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);
    r14 = rax;
    if (rax == 0) goto L_663df4c;

    // 0x663d7dc..0x663d7ed
L_663d7dc:
    rax = r14;
    r14 = (r14 + 0x27) & ~static_cast<uptr>(0x1F);
    *reinterpret_cast<uptr*>(r14 - 8) = rax;
    goto L_663d807;

    // 0x663d7ed..0x663d807
L_663d7ed:
    r15 = rsi + 1;
    rdx = r15;
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);
    r14 = rax;
    if (rax == 0) goto L_663df5a;
    F(0x30) = r14;

    // 0x663d807..0x663d80b
L_663d807:
    F(0x30) = r14;

    // 0x663d80b..0x663d870
L_663d80b:
    F(0x40) = rbx;
    F(0x48) = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi), rbx);
    *reinterpret_cast<std::uint8_t*>(r14 + rbx) = 0;
    Z16(rbp + 0x10);
    F(0x20) = 1;
    F(0x28) = 0xF;
    F8(0x10) = 0x3C;
    rdi = reinterpret_cast<uptr>(rbp + 0x70);
    r8 = reinterpret_cast<uptr>(rbp + 0x10);
    r9 = reinterpret_cast<uptr>(rbp + 0x30);
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = F(0x80);
    rcx = F(0x88);
    rdx = rcx - rax;
    if (rdx >= 2) goto L_663d894;

    // 0x663d870..0x663d894
    r9 = static_cast<uptr>(native::imageBase()) + 0xF8407B6;
    rcx = reinterpret_cast<uptr>(rbp + 0x70);
    rdx = 2;
    rax = reinterpret_cast<uptr>(sub_a0850(reinterpret_cast<void*>(rcx), 2, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), 2));
    rdi = rax;
    sobj = rax;
    goto L_663d8b7;

    // 0x663d894..0x663d8b7
L_663d894:
    F(0x80) = rax + 2;
    sobj = reinterpret_cast<uptr>(rbp + 0x70);

    // 0x663d8ac..0x663d8b7
    rdx = (F(0x88) >= 0x10) ? F(0x70) : sobj;
    *reinterpret_cast<std::uint16_t*>(rdx + rax) = 0x203E;
    *reinterpret_cast<std::uint8_t*>(rdx + rax + 2) = 0;

    // 0x663d8b7..0x663d904
L_663d8b7:
    rdi = sobj;
    r10 = *reinterpret_cast<uptr*>(rdi);
    r11 = *reinterpret_cast<uptr*>(rdi + 8);
    r8 = *reinterpret_cast<uptr*>(rdi + 0x10);
    r9 = *reinterpret_cast<uptr*>(rdi + 0x18);
    F(0x130) = r8; F(0x138) = r9;
    F(0x120) = r10; F(0x128) = r11;
    *reinterpret_cast<uptr*>(rdi + 0x10) = 0;
    *reinterpret_cast<uptr*>(rdi + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rdi) = 0;
    rcx = reinterpret_cast<uptr>(rbp - 0x50);
    r8 = reinterpret_cast<uptr>(rbp + 0x120);
    r9 = reinterpret_cast<uptr>(rbp + 0xC0);
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = F(0x138);
    if (rax < 0x10) goto L_663d93c;

    // 0x663d904..0x663d93c
    rcx = F(0x120);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_663d937;
    r8 = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_663df6b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_663d937:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663d93c..0x663d966
L_663d93c:
    F(0x130) = 0;
    F(0x138) = 0xF;
    F8(0x120) = 0;
    rax = F(0x88);
    if (rax < 0x10) goto L_663d99b;

    // 0x663d966..0x663d99b
    rcx = F(0x70);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_663d996;
    r8 = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_663df6b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_663d996:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663d99b..0x663d9bf
L_663d99b:
    F(0x80) = 0;
    F(0x88) = 0xF;
    F8(0x70) = 0;
    rax = F(0x28);
    if (rax < 0x10) goto L_663d9f4;

    // 0x663d9bf..0x663d9f4
    rcx = F(0x10);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_663d9ef;
    r8 = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_663df6b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_663d9ef:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663d9f4..0x663d9fe
L_663d9f4:
    rax = F(0x48);
    if (rax < 0x10) goto L_663da33;

    // 0x663d9fe..0x663da33
    rcx = F(0x30);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_663da2e;
    r8 = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_663df6b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_663da2e:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663da33..0x663da40
L_663da33:
    rax = F(0xD8);
    if (rax < 0x10) goto L_663da78;

    // 0x663da40..0x663da78
    rcx = F(0xC0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_663da73;
    r8 = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_663df6b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_663da73:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663da78..0x663da82
L_663da78:
    rax = *reinterpret_cast<uptr*>(rbp - 0x38);
    if (rax < 0x10) goto L_663dab7;

    // 0x663da82..0x663dab7
    rcx = *reinterpret_cast<uptr*>(rbp - 0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_663dab2;
    r8 = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto L_663df6b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
L_663dab2:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663dab7..0x663dac0
L_663dab7:
    rsi = 0;
    rbx = 0;
    goto L_663dc1f;

    // 0x663dac0..0x663dace
L_663dac0:
    *reinterpret_cast<uptr*>(rbx) = static_cast<uptr>(native::imageBase()) + 0xF0F9C80;
    Z16(rbx + 8);

    // 0x663dace..0x663dae8
L_663dace:
    rsi = ctx + 0x938;
    Z16(rbx + 0x18);
    rax = F(0xC0);
    if (rax == 0) goto L_663db08;

    // 0x663dae8..0x663db08
    rdx = rbx + 0x18;
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    rcx = reinterpret_cast<uptr>(rbp + 0xC0);
    reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);
    rax = F(0xC0);
    goto L_663db0a;

    // 0x663db08..0x663db0a
L_663db08:
    rax = 0;

    // 0x663db0a..0x663db47
L_663db0a:
    F(0xC0) = 0;
    *reinterpret_cast<uptr*>(rbx + 0x18) = rax;
    Z16(rbx + 0x58);
    Z16(rbx + 0x68);
    Z16(rbx + 0x78);
    *reinterpret_cast<uptr*>(rbx + 0x88) = 0;
    *reinterpret_cast<uptr*>(rbx + 0x90) = 0xF;
    *reinterpret_cast<uptr*>(rbx + 0x98) = rsi;
    if (r14 == 0) goto L_663db5e;

    // 0x663db47..0x663db5e
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_663db5e;
    rax = *reinterpret_cast<uptr*>(r14);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(r14);

    // 0x663db5e..0x663db82
L_663db5e:
    rdi = ctx + 0x710;
    rax = F(0xC0);
    if (rax == 0) goto L_663db82;
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    rcx = reinterpret_cast<uptr>(rbp + 0xC0);
    reinterpret_cast<uptr(*)(uptr)>(fn)(rcx);

    // 0x663db82..0x663dbcd
L_663db82:
    F(0xC0) = rbx;
    rdx = reinterpret_cast<uptr>(rbp + 0x120);
    sub_a77be0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rdx));
    rdx = reinterpret_cast<uptr>(rbp + 0x120);
    r8 = reinterpret_cast<uptr>(rbp + 0xC0);
    sub_1771500(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = F(0xC0);
    if (rcx == 0) goto L_663dbcd;
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    rdx = 1;
    reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);

    // 0x663dbcd..0x663dbe6
L_663dbcd:
    rbx = F(0x120);
    if (rbx == 0) goto L_663dbe6;
    *reinterpret_cast<std::uint8_t*>(rbx + 0x10) = 1;
    rsi = F(0x128);
    goto L_663dc1f;

    // 0x663dbe6..0x663dc1d
L_663dbe6:
    rdi = F(0x128);
    if (rdi == 0) goto L_663dc1d;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_663dc1d;
    rax = *reinterpret_cast<uptr*>(rdi);
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_663dc1d;
    rax = *reinterpret_cast<uptr*>(rdi);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rdi);
L_663dc1d:
    rsi = 0;

    // 0x663dc1f..0x663dc6d
L_663dc1f:
    F(0x100) = rbx;
    F(0x108) = rsi;
    rcx = F(0xA8);
    if (rcx == 0) goto L_663dc6d;
    rdx = F(0xB8) - rcx;
    if (rdx < 0x1000) goto L_663dc68;
    rax = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_663df6b;
    rdx += 0x27;
    rcx = rax;
L_663dc68:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663dc6d..0x663dc75
L_663dc6d:
    r12 = F(0x148);
    if (*reinterpret_cast<std::uint8_t*>(r12 + 0x50) != 1) goto L_663dc8e;
    if (rsi == 0) goto L_663dcb2;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8));
    rbx = F(0x100);
    rax = F(0x108);
    goto L_663dcb4;

    // 0x663dc8e..0x663dcb2
L_663dc8e:
    rax = r12 + 0x40;
    Z16(rax);
    if (rsi == 0) goto L_663dcfc;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8));
    rbx = F(0x100);
    rax = F(0x108);
    goto L_663dcfe;

    // 0x663dcb2..0x663dcb4
L_663dcb2:
    rax = 0;

    // 0x663dcb4..0x663dd15
L_663dcb4:
    rsi = F(0x118);
    *reinterpret_cast<uptr*>(r12 + 0x40) = rbx;
    rdi = *reinterpret_cast<uptr*>(r12 + 0x48);
    *reinterpret_cast<uptr*>(r12 + 0x48) = rax;
    if (rdi == 0) goto L_663dd15;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_663dd15;
    rax = *reinterpret_cast<uptr*>(rdi);
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_663dd15;
    rax = *reinterpret_cast<uptr*>(rdi);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rdi);
    goto L_663dd15;

    // 0x663dcfc..0x663dcfe
L_663dcfc:
    rax = 0;

    // 0x663dcfe..0x663dd15
L_663dcfe:
    rsi = F(0x118);
    *reinterpret_cast<uptr*>(r12 + 0x40) = rbx;
    *reinterpret_cast<uptr*>(r12 + 0x48) = rax;
    *reinterpret_cast<std::uint8_t*>(r12 + 0x50) = 1;

    // 0x663dd15..0x663dd2c
L_663dd15:
    rdi = rsi + 0x2E8;
    rcx = rdi;
    if (sub_eec59f0(reinterpret_cast<void*>(rcx)) != 0) goto L_663dfb6;

    // 0x663dd2c..0x663dd3c
    if (*reinterpret_cast<std::uint32_t*>(rsi + 0x334) == 0x7FFFFFFF) goto L_663dfc1;

    // 0x663dd3c..0x663dd7e
    rax = *reinterpret_cast<uptr*>(r12);
    rdx = *reinterpret_cast<uptr*>(rsi + 0x2D8);
    r8 = *reinterpret_cast<uptr*>(rdx + 8);
    if (*reinterpret_cast<std::uint8_t*>(r8 + 0x19) != 0) goto L_663dd7e;
    rcx = rdx;
L_663dd60:
    r9 = 0;
    if (*reinterpret_cast<uptr*>(r8 + 0x20) < rax) r9 = 1;
    else rcx = r8;
    r9 <<= 4;
    r8 = *reinterpret_cast<uptr*>(r8 + r9);
    if (*reinterpret_cast<std::uint8_t*>(r8 + 0x19) == 0) goto L_663dd60;

    // 0x663dd7e..0x663dd88
L_663dd7e:
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x19) == 0) goto L_663de5f;

    // 0x663dd88..0x663ddc7
L_663dd88:
    rcx = rdi;
    sub_eec5a10(reinterpret_cast<void*>(rcx));
    rsi = F(0x108);
    if (rsi == 0) goto L_663ddc7;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_663ddc7;
    rax = *reinterpret_cast<uptr*>(rsi);
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_663ddc7;
    rax = *reinterpret_cast<uptr*>(rsi);
    rax = *reinterpret_cast<uptr*>(rax + 8);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr)>(fn)(rsi);

    // 0x663ddc7..0x663de01
L_663ddc7:
    rcx = F(0x50);
    if (rcx == 0) goto L_663de01;
    rdx = F(0x60) - rcx;
    if (rdx < 0x1000) goto L_663ddfc;
    rax = *reinterpret_cast<uptr*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_663df6b;
    rdx += 0x27;
    rcx = rax;
L_663ddfc:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x663de01..0x663de21
L_663de01:
    rcx = F(8);
    if (rcx == 0) goto L_663de21;
    rdx = (rcx != reinterpret_cast<uptr>(rbp - 0x30)) ? 1 : 0;
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 0x20);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);

    // 0x663de21..0x663de44
L_663de21:
    rax = F(0x110);
    rcx = *reinterpret_cast<uptr*>(rax + 0x38);
    if (rcx == 0) goto L_663de44;
    rdx = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax + 0x20);
    fn = rax;
    reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);

    // 0x663de44..0x663de5e -- epilogue
L_663de44:
    return rax;

    // 0x663de5f..0x663dee7
L_663de5f:
    if (rcx == rdx) goto L_663dd88;
    if (rax < *reinterpret_cast<uptr*>(rcx + 0x20)) goto L_663dd88;
    if (*reinterpret_cast<uptr*>(rcx + 0x28) == 0) goto L_663dd88;
    F(0xF8) = 0;
    rcx = F(8);
    if (rcx == 0) goto L_663dd88;
    F(0x148) = rdi;
    rax = *reinterpret_cast<uptr*>(rcx);
    rax = *reinterpret_cast<uptr*>(rax);
    fn = rax;
    rdx = reinterpret_cast<uptr>(rbp + 0xC0);
    rax = reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);
    F(0xF8) = rax;
    rdi = F(0x148);
    if (rax == 0) goto L_663dd88;
    rcx = reinterpret_cast<uptr>(rbp + 0xC0);
    rdx = (rax != rcx) ? 1 : 0;
    rcx = *reinterpret_cast<uptr*>(rax);
    r8 = *reinterpret_cast<uptr*>(rcx + 0x20);
    rcx = rax;
    rax = r8;
    fn = rax;
    reinterpret_cast<uptr(*)(uptr, uptr)>(fn)(rcx, rdx);
    goto L_663dd88;

    // 0x663deec..0x663def7
L_663deec:
    sub_9bc830(0x20);
    goto L_663d569;

    // 0x663defc..0x663df06
L_663defc:
    rcx = rbx + 0x27;
    sub_9bc830(rcx);
    goto L_663d4a2;

    // 0x663df0b..0x663df17
L_663df0b:
    rcx = rbx;
    sub_9bc830(rcx);
    r15 = 0;
    goto L_663d4d7;

    // 0x663df1c..0x663df27
L_663df1c:
    sub_9bc830(0x30);
    goto L_663d61a;

    // 0x663df2c..0x663df37
L_663df2c:
    sub_9bc830(0x18);
    goto L_663d678;

    // 0x663df3c..0x663df47
L_663df3c:
    sub_9bc830(0xA0);
    goto L_663d712;

    // 0x663df4c..0x663df55
L_663df4c:
    rcx = r15;
    sub_9bc830(rcx);
    goto L_663d7dc;

    // 0x663df5a..0x663df66
L_663df5a:
    rcx = r15;
    sub_9bc830(rcx);
    r14 = 0;
    goto L_663d807;

    // 0x663df6b..0x663df84
L_663df6b:
    native::gameData<void(*)(void*, void*, void*, void*, std::size_t)>(0xF9A8C78)(
        nullptr, nullptr, nullptr, nullptr, 0);
    // fall through

    // 0x663df84..0x663dfb0
L_663df84:
    Z16(rbp + 0xC8);
    F(0xC0) = static_cast<uptr>(native::imageBase()) + 0xF08E738;
    rdx = static_cast<uptr>(native::imageBase()) + 0xFB3B080;
    rcx = reinterpret_cast<uptr>(rbp + 0xC0);
    sub_eec6d80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x663dfb0..0x663dfb6
L_663dfb0:
    sub_75b60();

    // 0x663dfb6..0x663dfc1
L_663dfb6:
    sub_eec5a00(5);

    // 0x663dfc1..0x663dfd6
L_663dfc1:
    *reinterpret_cast<std::uint32_t*>(rsi + 0x334) = 0x7FFFFFFE;
    sub_eec5a00(6);

    // 0x663dfd6..0x663dfdd
L_663dfd6:
    sub_75720();
    return rax;

#undef F
#undef F32
#undef F8
#undef Z16
}

LIFT_FN(sub_663d380, "sub_663d380", 0x663d380, sub_663d380, nullptr);

} // namespace native::helpers
