// LIFT 0xbbb4ab0 size 0x142e 1.26.62.01 sub_bbb4ab0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbb4ab0.h"
#include "client/features/render/native/helpers/sub_568b0d0.h"
#include "client/features/render/native/helpers/sub_5697650.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_79560(void* rcx, std::uintptr_t rdx);
extern "C" void sub_76A8A0(void* rcx, void* rdx);
extern "C" void sub_655CEA0(void* rcx);
extern "C" void sub_EEC6DE0(void* dst, const void* src, std::uintptr_t size);
extern "C" void sub_9D6D0(void* rcx, std::uintptr_t size);
extern "C" void sub_EEC6EC0(void* dst, const void* src, std::uintptr_t size);
extern "C" void sub_E935700(void* rcx, std::uintptr_t rdx);
extern "C" void sub_9BC830(std::uintptr_t rcx);
extern "C" void sub_78ED0();
extern "C" void sub_75720();
extern "C" void sub_75B60();

using vfn1_t = std::uintptr_t(*)(void*);
using vfn2_t = std::uintptr_t(*)(void*, std::uintptr_t);

// Verbatim call instructions from the disassembly of [0xbbb4ab0, 0xbbb5ede) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbbb4b95  call 0x79560
0xbbb4c10  call qword ptr [0xF99FFA0]
0xbbb4c3b  call qword ptr [0xF99FFA0]
0xbbb4c86  call 0x5697650
0xbbb4cd9  call 0x76A8A0
0xbbb4d0f  call 0x655CEA0
0xbbb4e0d  call 0xA78940
0xbbb4e39  call qword ptr [0xF99FFA0]
0xbbb4e4f  call qword ptr [0xF99FFA0]
0xbbb4e90  call 0xEEC6DE0
0xbbb50cd  call 0x9D6D0
0xbbb50f4  call 0xEEC6DE0
0xbbb51ab  call qword ptr [0xF99FFA0]
0xbbb51d7  call qword ptr [0xF99FFA0]
0xbbb5208  call 0xEEC6EC0
0xbbb526b  call 0xE935700
0xbbb5572  call 0x76A8A0
0xbbb592e  call qword ptr [0xF99FFA0]
0xbbb595b  call qword ptr [0xF99FFA0]
0xbbb59ed  call 0x568B0D0
0xbbb5a33  call 0xE935700
0xbbb5a75  call qword ptr [0xF99FFA0]
0xbbb5ac6  call 0xE935700
0xbbb5b04  call 0x655CEA0
0xbbb5b4a  call 0xE935700
0xbbb5ba3  call 0xE935700
0xbbb5be8  call 0xE935700
0xbbb5c0d  call qword ptr [0xF99FFA0]
0xbbb5c5e  call 0xE935700
0xbbb5ca2  call 0x655CEA0
0xbbb5cee  call 0xE935700
0xbbb5d50  call 0xE935700
0xbbb5d95  call 0xE935700
0xbbb5ded  call 0x9BC830
0xbbb5dfb  call 0x9BC830
0xbbb5e50  call 0xE935700
0xbbb5e85  call qword ptr [0xF99FFA0]
0xbbb5eb2  call 0x78ED0
0xbbb5eca  call qword ptr [0xF9A8C78]
0xbbb5ed1  call 0x75720
0xbbb5ed7  call 0x75B60
#endif

// Ranges: every instruction of [0xbbb4ab0, 0xbbb5ede) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bbb4ab0(void* self, void* arg2, std::uintptr_t arg3, void* arg4, void* arg5, void* arg6) {
    alignas(16) std::uint8_t frame[0xB00] = {};
    const std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    auto slot64 = [&](std::ptrdiff_t off) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(rbp + off);
    };
    auto slot32 = [&](std::ptrdiff_t off) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(rbp + off);
    };
    auto slot8 = [&](std::ptrdiff_t off) -> std::uint8_t& {
        return *reinterpret_cast<std::uint8_t*>(rbp + off);
    };
    auto ptr_at = [&](std::uintptr_t base, std::ptrdiff_t off) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(base + off);
    };
    auto u32_at = [&](std::uintptr_t base, std::ptrdiff_t off) -> std::uint32_t& {
        return *reinterpret_cast<std::uint32_t*>(base + off);
    };
    auto u8_at = [&](std::uintptr_t base, std::ptrdiff_t off) -> std::uint8_t& {
        return *reinterpret_cast<std::uint8_t*>(base + off);
    };

    slot64(0xA00) = reinterpret_cast<std::uintptr_t>(arg5);
    slot64(0xA08) = reinterpret_cast<std::uintptr_t>(arg6);

    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uintptr_t r8 = arg3, r9 = reinterpret_cast<std::uintptr_t>(arg4), r10 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    __m128i xmm0 = _mm_setzero_si128(), xmm1 = _mm_setzero_si128(), xmm2 = _mm_setzero_si128();
    __m128i xmm3 = _mm_setzero_si128(), xmm6 = _mm_setzero_si128(), xmm7 = _mm_setzero_si128();

    // 0xbbb4ab0..0xbbb4b2e: basic block 0
    L_0xbbb4ab0:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x980), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x970), xmm6);
    slot64(0x968) = 0xFFFFFFFFFFFFFFFEULL;
    slot64(0x958) = r9;
    slot64(0x8B8) = reinterpret_cast<std::uintptr_t>(self);
    rdx = reinterpret_cast<std::uintptr_t>(arg2);
    rbx = ptr_at(rdx, 0x10);
    rax = ptr_at(rdx, 0x18);
    slot64(0x8E0) = rax;
    rax = rdx + 0x28;
    slot64(0x8D0) = rax;
    r8 += 8;
    slot64(0x8E8) = r8;
    xmm6 = _mm_setzero_si128();
    slot64(0x960) = rdx;
    rax = rdx + 0x60;
    slot64(0x8D8) = rax;
    goto L_0xbbb4b37;

    // 0xbbb4b2e..0xbbb4b30: basic block 1
    L_0xbbb4b2e:;
    // nop

    // 0xbbb4b30..0xbbb4b37: basic block 2
    L_0xbbb4b30:;
    rbx += 0x290;

    // 0xbbb4b37..0xbbb4b44: basic block 3
    L_0xbbb4b37:;
    if (rbx == slot64(0x8E0)) goto L_0xbbb5e90;

    // 0xbbb4b44..0xbbb4b8c: basic block 4
    L_0xbbb4b44:;
    rsi = rbx + 0x240;
    rax = slot64(0x960);
    rdi = ptr_at(rax, 8);
    rax = native::imageBase() + 0xF440470;
    slot64(0x7E0) = rax;
    slot64(0x7E8) = rsi;
    rax = rbp + 0x7E0;
    slot64(0x818) = rax;
    r14 = ptr_at(rdi, 0xA10);
    rdi += 0xA10;
    if (r14 != rdi) goto L_0xbbb4bbc;

    // 0xbbb4b8c..0xbbb4ba3: basic block 5
    L_0xbbb4b8c:;
    rcx = rbp + 0x7E0;
    rdx = 0;
    sub_79560(reinterpret_cast<void*>(rcx), rdx);
    rbx += 0x290;
    goto L_0xbbb4b37;

    // 0xbbb4ba3..0xbbb4bb0: basic block 6
    L_0xbbb4ba3:;
    // nop

    // 0xbbb4bb0..0xbbb4bbc: basic block 7
    L_0xbbb4bb0:;
    r14 = ptr_at(r14, 0);
    if (r14 == rdi) goto L_0xbbb5e61;

    // 0xbbb4bbc..0xbbb4bc9: basic block 8
    L_0xbbb4bbc:;
    r15 = ptr_at(r14, 0x10);
    r12 = ptr_at(r14, 0x18);
    if (r15 == r12) goto L_0xbbb4bb0;

    // 0xbbb4bc9..0xbbb4bcf: basic block 9
    L_0xbbb4bc9:;
    r13 = r14 + 0x28;
    goto L_0xbbb4bdc;

    // 0xbbb4bcf..0xbbb4bd0: basic block 10
    L_0xbbb4bcf:;
    // nop

    // 0xbbb4bd0..0xbbb4bdc: basic block 11
    L_0xbbb4bd0:;
    r15 += 0xC8;
    if (r15 == r12) goto L_0xbbb4bb0;

    // 0xbbb4bdc..0xbbb4bf1: basic block 12
    L_0xbbb4bdc:;
    rax = ~ptr_at(r15, 0);
    rcx = 0x8000000000000020ULL;
    if ((rax & rcx) != 0) goto L_0xbbb4bd0;

    // 0xbbb4bf1..0xbbb4bfd: basic block 13
    L_0xbbb4bf1:;
    rcx = slot64(0x818);
    if (rcx == 0) goto L_0xbbb4c41;

    // 0xbbb4bfd..0xbbb4c1b: basic block 14
    L_0xbbb4bfd:;
    slot64(-0x50) = r15;
    slot64(-0x48) = r13;
    rax = ptr_at(rcx, 0);
    rax = ptr_at(rax, 0x10);
    rdx = rbp - 0x50;
    rax = reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);
    if ((rax & 0xFF) == 0) goto L_0xbbb4bd0;

    // 0xbbb4c1b..0xbbb4c27: basic block 15
    L_0xbbb4c1b:;
    rcx = slot64(0x818);
    if (rcx == 0) goto L_0xbbb4c41;

    // 0xbbb4c27..0xbbb4c41: basic block 16
    L_0xbbb4c27:;
    rax = ptr_at(rcx, 0);
    rdx = rbp + 0x7E0;
    rdx = (rcx != rdx) ? 1 : 0;
    rax = ptr_at(rax, 0x20);
    reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb4c41..0xbbb4cf8: basic block 17
    L_0xbbb4c41:;
    rax = slot64(0x960);
    r8 = ptr_at(rax, 8);
    slot64(0x560) = rsi;
    slot64(0x2B0) = rbx;
    rax = ptr_at(r8, 0xA78);
    r8 += 0x9D0;
    rdx = ptr_at(rax, 0);
    rdx += 0x40;
    rax = rbp + 0x2B0;
    rcx = rbp - 0x50;
    r9 = rbp + 0x560;
    sub_5697650(reinterpret_cast<void*>(rcx),
                reinterpret_cast<sub_5697650_vector*>(rdx),
                reinterpret_cast<sub_5697650_vector*>(r8),
                reinterpret_cast<void*>(r9),
                reinterpret_cast<void**>(rax));
    r14 = slot64(-0x38);
    rsi = slot64(-0x40);
    rax = slot64(-0x48);
    slot64(0x8C8) = rax;
    xmm7 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp - 0x50));
    rax = r14 - rsi;
    slot64(0x950) = rax;
    rcx = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(rax) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    slot64(0x8C0) = rcx;
    rcx = rbp + 0x7B0;
    rdx = slot64(0x8E8);
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdi = rsi;
    r15 = rbp + 0x778;
    slot64(0x8B0) = r14;
    slot64(0x948) = rsi;
    goto L_0xbbb4d14;

    // 0xbbb4cf8..0xbbb4d00: basic block 18
    L_0xbbb4cf8:;
    // nop

    // 0xbbb4d00..0xbbb4d14: basic block 19
    L_0xbbb4d00:;
    rax = r12 + r12 * 2;
    rdi = rdi + rax * 8;
    rcx = rbp + 0x560;
    sub_655CEA0(reinterpret_cast<void*>(rcx));

    // 0xbbb4d14..0xbbb4d1d: basic block 20
    L_0xbbb4d14:;
    if (rdi == r14) goto L_0xbbb5e10;

    // 0xbbb4d1d..0xbbb4d67: basic block 21
    L_0xbbb4d1d:;
    r12 = r14 - rdi;
    r12 = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(r12) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    r12 = r12 * rax;
    if (r12 >= 0x200) r12 = 0x200;
    rax = ptr_at(rbx, 0x258);
    slot64(0x560) = rax;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x210), xmm6);
    rax = ptr_at(rbx, 0x268);
    if (rax == 0) goto L_0xbbb4d80;

    // 0xbbb4d67..0xbbb4d74: basic block 22
    L_0xbbb4d67:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    rax = ptr_at(rbx, 0x268);
    goto L_0xbbb4d82;

    // 0xbbb4d74..0xbbb4d80: basic block 23
    L_0xbbb4d74:;
    // nop

    // 0xbbb4d80..0xbbb4d82: basic block 24
    L_0xbbb4d80:;
    rax = 0;

    // 0xbbb4d82..0xbbb4ddb: basic block 25
    L_0xbbb4d82:;
    rcx = ptr_at(rbx, 0x260);
    slot64(0x568) = rcx;
    slot64(0x570) = rax;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x200), xmm6);
    ptr_at(r15, -0x1F0) = 0;
    slot8(0x590) = 1;
    slot8(0x5C0) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x598), xmm7);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x1D0), xmm6);
    ptr_at(r15, -0x1C0) = 0;
    if (r14 == rsi) goto L_0xbbb4e9f;

    // 0xbbb4ddb..0xbbb4df2: basic block 26
    L_0xbbb4ddb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (slot64(0x8C0) >= rax) goto L_0xbbb5ed7;

    // 0xbbb4df2..0xbbb4e2a: basic block 27
    L_0xbbb4df2:;
    rax = slot64(0x8C8);
    rcx = ptr_at(rax, 0);
    r9 = 1;
    rdx = rbp - 0x50;
    r8 = slot64(0x950);
    sub_a78940(reinterpret_cast<void*>(rcx),
               reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8),
               reinterpret_cast<void*>(r9));
    r13 = rdi;
    r14 = slot64(-0x40);
    rax = slot64(-0x50);
    rdi = slot64(-0x48);
    rsi = ptr_at(rax, 0);
    if (rdi == 0) goto L_0xbbb4e60;

    // 0xbbb4e2a..0xbbb4e30: basic block 28
    L_0xbbb4e2a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0xbbb4e60;

    // 0xbbb4e30..0xbbb4e45: basic block 29
    L_0xbbb4e30:;
    rax = ptr_at(rdi, 0);
    rax = ptr_at(rax, 0);
    rcx = rdi;
    reinterpret_cast<vfn1_t>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0xbbb4e60;

    // 0xbbb4e45..0xbbb4e60: basic block 30
    L_0xbbb4e45:;
    rax = ptr_at(rdi, 0);
    rax = ptr_at(rax, 8);
    rcx = rdi;
    reinterpret_cast<vfn1_t>(rax)(reinterpret_cast<void*>(rcx));

    // 0xbbb4e60..0xbbb4e9f: basic block 31
    L_0xbbb4e60:;
    rsi += r14;
    slot64(0x5A8) = rsi;
    slot64(0x5B0) = rsi;
    r8 = slot64(0x950);
    rdi = rsi + r8;
    slot64(0x5B8) = rdi;
    rcx = rsi;
    rsi = slot64(0x948);
    rdx = rsi;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    slot64(0x5B0) = rdi;
    rdi = r13;

    // 0xbbb4e9f..0xbbb4fee: basic block 32
    L_0xbbb4e9f:;
    rax = rdi - rsi;
    rax = static_cast<std::uintptr_t>(static_cast<std::intptr_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    slot8(0x5C0) = 1;
    slot64(0x5C8) = rax;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x5D8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x118)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x5E8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x128)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x5F8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x138)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x608), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x148)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x618), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x158)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x628), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x168)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x638), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x178)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x648), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x188)));
    rcx = rbx + 0x198;
    u32_at(r15, -0x110) = u32_at(rcx, 0x10);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x120), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x66C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x1AC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x67C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x1BC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x68C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x1CC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x69C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x1DC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x6AC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x1EC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x6BC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x1FC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x6CC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x20C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x6DC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx + 0x21C)));
    rax = rbx + 0x22C;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x8C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax)));
    slot8(0x774) = 0;
    rax = slot64(0x960);
    if (u8_at(rax, 0xA0) != 1) goto L_0xbbb506e;

    // 0xbbb4fee..0xbbb501a: basic block 33
    L_0xbbb4fee:;
    rax = slot64(0x8D0);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x6C), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x7C), xmm0);
    slot8(0x730) = 0;
    rax = slot64(0x960);
    if (u8_at(rax, 0x5C) != 1) goto L_0xbbb503d;

    // 0xbbb501a..0xbbb503d: basic block 34
    L_0xbbb501a:;
    rcx = slot64(0x960);
    slot8(0x71C) = u8_at(rcx, 0x48);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x720), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + 0x4C)));
    slot8(0x730) = 1;

    // 0xbbb503d..0xbbb506e: basic block 35
    L_0xbbb503d:;
    rax = slot64(0x8D8);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + 0x10));
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + 0x20));
    xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + 0x2E));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x16), xmm3);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x24), xmm2);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x34), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x44), xmm0);
    slot8(0x774) = 1;

    // 0xbbb506e..0xbbb50b6: basic block 36
    L_0xbbb506e:;
    rax = slot64(0x5C8) + r12;
    slot64(0x5D0) = rax;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + 0x10), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm6);
    slot64(0x798) = 0xF;
    slot64(0x7A0) = 0;
    rsi = slot64(0x7C8);
    r9 = rbp + 0x7B8;
    if (slot64(0x7D0) < 0x10) goto L_0xbbb50bd;

    // 0xbbb50b6..0xbbb50bd: basic block 37
    L_0xbbb50b6:;
    r9 = slot64(0x7B8);

    // 0xbbb50bd..0xbbb50c3: basic block 38
    L_0xbbb50bd:;
    if (rsi <= 0xF) goto L_0xbbb50e0;

    // 0xbbb50c3..0xbbb50d5: basic block 39
    L_0xbbb50c3:;
    rcx = rbp + 0x780;
    rdx = rsi;
    sub_9D6D0(reinterpret_cast<void*>(rcx), rdx);
    goto L_0xbbb5101;

    // 0xbbb50d5..0xbbb50e0: basic block 40
    L_0xbbb50d5:;
    // nop

    // 0xbbb50e0..0xbbb5101: basic block 41
    L_0xbbb50e0:;
    slot64(0x790) = rsi;
    rcx = rbp + 0x780;
    rdx = r9;
    r8 = rsi;
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    slot8(0x780 + static_cast<std::ptrdiff_t>(rsi)) = 0;

    // 0xbbb5101..0xbbb5128: basic block 42
    L_0xbbb5101:;
    slot64(0x8A8) = rdi;
    rax = slot64(0x7B0);
    slot64(0x778) = rax;
    rsi = slot64(0x958);
    rdi = ptr_at(rsi, 0x10);
    if (ptr_at(rsi, 0x18) < 0x10) goto L_0xbbb5132;

    // 0xbbb5128..0xbbb5132: basic block 43
    L_0xbbb5128:;
    rax = slot64(0x958);
    rsi = ptr_at(rax, 0);

    // 0xbbb5132..0xbbb5158: basic block 44
    L_0xbbb5132:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x910), xmm6);
    slot64(0x920) = 0;
    slot64(0x928) = 0xF;
    if (rdi == 0) goto L_0xbbb5eb2;

    // 0xbbb5158..0xbbb5165: basic block 45
    L_0xbbb5158:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x820), xmm6);
    if (static_cast<std::intptr_t>(rdi) < 0) goto L_0xbbb5ed1;

    // 0xbbb5165..0xbbb5178: basic block 46
    L_0xbbb5165:;
    r15 = 0xF;
    r14 = rbp + 0x820;
    if (rdi < 0x10) goto L_0xbbb51f1;

    // 0xbbb5178..0xbbb51a4: basic block 47
    L_0xbbb5178:;
    rdx = rdi | 0xF;
    r15 = (rdx >= 0x17) ? rdx : 0x16;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = ptr_at(rcx, 0);
    rax = ptr_at(rax, 8);
    if (rdx < 0xFFF) goto L_0xbbb51d0;

    // 0xbbb51a4..0xbbb51be: basic block 48
    L_0xbbb51a4:;
    r13 = r15 + 0x28;
    rdx = r13;
    rax = reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r14 = rax;
    if (rax == 0) goto L_0xbbb5dea;

    // 0xbbb51be..0xbbb51cf: basic block 49
    L_0xbbb51be:;
    rax = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    ptr_at(r14, -8) = rax;
    goto L_0xbbb51ea;

    // 0xbbb51cf..0xbbb51d0: basic block 50
    L_0xbbb51cf:;
    // nop

    // 0xbbb51d0..0xbbb51ea: basic block 51
    L_0xbbb51d0:;
    r13 = r15 + 1;
    rdx = r13;
    rax = reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r14 = rax;
    if (rax == 0) goto L_0xbbb5df8;

    // 0xbbb51ea..0xbbb51f1: basic block 52
    L_0xbbb51ea:;
    slot64(0x820) = r14;

    // 0xbbb51f1..0xbbb5238: basic block 53
    L_0xbbb51f1:;
    slot64(0x830) = rdi;
    slot64(0x838) = r15;
    rcx = r14;
    rdx = rsi;
    r8 = rdi;
    sub_EEC6EC0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    u8_at(r14, static_cast<std::ptrdiff_t>(rdi)) = 0;
    rax = slot64(0x928);
    r15 = rbp + 0x778;
    rsi = rbp + 0x2D0;
    rdi = rbp - 0x30;
    r14 = slot64(0x8B0);
    if (rax < 0x10) goto L_0xbbb5270;

    // 0xbbb5238..0xbbb524c: basic block 54
    L_0xbbb5238:;
    rcx = slot64(0x910);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb526b;

    // 0xbbb524c..0xbbb5261: basic block 55
    L_0xbbb524c:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5261..0xbbb526b: basic block 56
    L_0xbbb5261:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb526b..0xbbb5270: basic block 57
    L_0xbbb526b:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5270..0xbbb5307: basic block 58
    L_0xbbb5270:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x820));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x830));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x900), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x8F0), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x2B0), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x2C0), xmm1);
    slot64(0x900) = 0;
    slot64(0x908) = 0xF;
    slot8(0x8F0) = 0;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x560));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x2D0), xmm0);
    slot64(0x2E0) = slot64(0x570);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x210), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x18), xmm6);
    ptr_at(rsi, 0x28) = 0;
    slot8(0x300) = slot8(0x590);
    rcx = slot8(0x5C0);
    slot8(0x330) = 0;
    if ((rcx & 0xFF) != 1) goto L_0xbbb534a;

    // 0xbbb5307..0xbbb534a: basic block 59
    L_0xbbb5307:;
    rax = slot64(0x5B8);
    slot64(0x5B8) = 0;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x598));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x5A8));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x308), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x5A8), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x318), xmm1);
    slot64(0x328) = rax;
    slot8(0x330) = 1;

    // 0xbbb534a..0xbbb5475: basic block 60
    L_0xbbb534a:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x68), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x1B0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x348), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x5D8)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x358), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x5E8)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x368), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x5F8)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x378), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x608)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x388), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x618)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x398), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x628)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x3A8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x638)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x3B8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x648)));
    u32_at(rsi, 0x108) = u32_at(r15, -0x110);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0xF8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x120)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x3DC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x66C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x3EC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x67C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x3FC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x68C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x40C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x69C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x41C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x6AC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x42C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x6BC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x43C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x6CC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x44C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x6DC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x18C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x8C)));
    slot8(0x4E4) = 0;
    if (slot8(0x774) != 1) goto L_0xbbb54f6;

    // 0xbbb5475..0xbbb549d: basic block 61
    L_0xbbb5475:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1AC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x6C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x19C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x7C)));
    slot8(0x4A0) = 0;
    if (slot8(0x730) != 1) goto L_0xbbb54bf;

    // 0xbbb549d..0xbbb54bf: basic block 62
    L_0xbbb549d:;
    slot8(0x48C) = slot8(0x71C);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x490), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x720)));
    slot8(0x4A0) = 1;

    // 0xbbb54bf..0xbbb54f6: basic block 63
    L_0xbbb54bf:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x202), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x16)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1F4), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x24)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1E4), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x34)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x1D4), _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15 - 0x44)));
    slot8(0x4E4) = 1;

    // 0xbbb54f6..0xbbb56bd: basic block 64
    L_0xbbb54f6:;
    slot64(0x510) = 0;
    rax = rbp + 0x780;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x230), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x220), xmm0);
    slot64(0x790) = 0;
    slot64(0x798) = 0xF;
    slot8(0x780) = 0;
    slot64(0x4E8) = slot64(0x778);
    rax = native::imageBase() + 0xF4404A0;
    slot64(0x518) = rax;
    rax = rbp + 0x518;
    slot64(0x550) = rax;
    rcx = rbp + 0x878;
    rdx = slot64(0x958);
    sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = slot64(0x878);
    rcx = slot64(0x880);
    rdx = slot64(0x898);
    slot64(0x898) = 0xF;
    slot8(0x880) = 0;
    slot64(0x938) = 0;
    slot64(0x918) = rcx;
    slot64(0x910) = rax;
    slot64(0x928) = 0;
    slot64(0x930) = 0xF;
    slot8(0x918) = 0;
    r8 = slot64(0xA08);
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8));
    r10 = rbp + 0x850;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r10), xmm0);
    r9 = slot64(0xA00);
    r8 = ptr_at(r9, 0x10);
    ptr_at(r10, 0x20) = r8;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r10 + 0x10), xmm0);
    slot64(0x848) = 0;
    slot64(0x828) = rcx;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x888));
    rcx = slot64(0x888);
    slot64(0x890) = 0;
    slot64(0x920) = rcx;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x830), xmm0);
    slot64(0x840) = rdx;
    slot64(0x820) = rax;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x2B0));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x2C0));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x50), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x40), xmm1);
    slot64(0x2C0) = 0;
    slot64(0x2C8) = 0xF;
    slot8(0x2B0) = 0;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x2D0));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp - 0x30), xmm0);
    slot64(-0x20) = slot64(0x2E0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 8), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x18), xmm6);
    ptr_at(rdi, 0x28) = 0;
    slot8(0) = slot8(0x300);
    rcx = slot8(0x330);
    slot8(0x30) = 0;
    if ((rcx & 0xFF) != 1) goto L_0xbbb56f4;

    // 0xbbb56bd..0xbbb56f4: basic block 65
    L_0xbbb56bd:;
    rax = slot64(0x328);
    slot64(0x328) = 0;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x308));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x318));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 8), xmm0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x318), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x18), xmm1);
    slot64(0x28) = rax;
    slot8(0x30) = 1;

    // 0xbbb56f4..0xbbb580c: basic block 66
    L_0xbbb56f4:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x68), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x68)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x48), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x348)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x58), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x358)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x68), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x368)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x78), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x378)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x88), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x388)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x98), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x398)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0xA8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x3A8)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0xB8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x3B8)));
    u32_at(rdi, 0x108) = u32_at(rsi, 0x108);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0xF8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0xF8)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0xDC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x3DC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0xEC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x3EC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0xFC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x3FC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x10C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x40C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x11C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x41C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x12C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x42C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x13C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x43C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x14C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x44C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x18C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x18C)));
    slot8(0x1E4) = 0;
    if (slot8(0x4E4) != 1) goto L_0xbbb5899;

    // 0xbbb580c..0xbbb5838: basic block 67
    L_0xbbb580c:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x1AC), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x1AC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x19C), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x19C)));
    slot8(0x1A0) = 0;
    if (slot8(0x4A0) != 1) goto L_0xbbb585a;

    // 0xbbb5838..0xbbb585a: basic block 68
    L_0xbbb5838:;
    slot8(0x18C) = slot8(0x48C);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + 0x190), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x490)));
    slot8(0x1A0) = 1;

    // 0xbbb585a..0xbbb5899: basic block 69
    L_0xbbb585a:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x202), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x202)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x1F4), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x1F4)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x1E4), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x1E4)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x1D4), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x1D4)));
    slot8(0x1E4) = 1;

    // 0xbbb5899..0xbbb5902: basic block 70
    L_0xbbb5899:;
    slot64(0x210) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x230), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x230)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x220), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rsi + 0x220)));
    slot64(0x500) = 0;
    slot64(0x508) = 0xF;
    slot8(0x4F0) = 0;
    rax = slot64(0x4E8);
    rcx = slot64(0x550);
    slot64(0x1E8) = rax;
    slot64(0x250) = 0;
    if (rcx == 0) goto L_0xbbb596c;

    // 0xbbb5902..0xbbb590e: basic block 71
    L_0xbbb5902:;
    rax = rbp + 0x518;
    if (rcx == rax) goto L_0xbbb5920;

    // 0xbbb590e..0xbbb5917: basic block 72
    L_0xbbb590e:;
    slot64(0x250) = rcx;
    goto L_0xbbb5961;

    // 0xbbb5917..0xbbb5920: basic block 73
    L_0xbbb5917:;
    // nop

    // 0xbbb5920..0xbbb5947: basic block 74
    L_0xbbb5920:;
    rax = ptr_at(rcx, 0);
    rax = ptr_at(rax, 8);
    rdx = rbp + 0x218;
    rax = reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);
    slot64(0x250) = rax;
    rcx = slot64(0x550);
    if (rcx == 0) goto L_0xbbb596c;

    // 0xbbb5947..0xbbb5961: basic block 75
    L_0xbbb5947:;
    rax = rbp + 0x518;
    rdx = (rcx != rax) ? 1 : 0;
    rax = ptr_at(rcx, 0);
    rax = ptr_at(rax, 0x20);
    reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5961..0xbbb596c: basic block 76
    L_0xbbb5961:;
    slot64(0x550) = 0;

    // 0xbbb596c..0xbbb5a00: basic block 77
    L_0xbbb596c:;
    slot64(0x280) = 0;
    rcx = rbp + 0x850;
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx - 0x28));
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx - 0x18));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x2A0), xmm1);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x290), xmm0);
    slot64(0x838) = 0;
    slot64(0x840) = 0xF;
    slot8(0x828) = 0;
    slot64(0x258) = slot64(0x820);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x2B8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx)));
    ptr_at(rdi, 0x2D8) = ptr_at(rcx, 0x20);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x2C8), _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + 0x10)));
    rcx = slot64(0x8B8);
    rdx = rbp - 0x50;
    r8 = 0;
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);
    rax = slot64(0x278);
    if (rax < 0x10) goto L_0xbbb5a38;

    // 0xbbb5a00..0xbbb5a14: basic block 78
    L_0xbbb5a00:;
    rcx = slot64(0x260);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5a33;

    // 0xbbb5a14..0xbbb5a29: basic block 79
    L_0xbbb5a14:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5a29..0xbbb5a33: basic block 80
    L_0xbbb5a29:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5a33..0xbbb5a38: basic block 81
    L_0xbbb5a33:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5a38..0xbbb5a61: basic block 82
    L_0xbbb5a38:;
    slot64(0x270) = 0;
    slot64(0x278) = 0xF;
    slot8(0x260) = 0;
    rcx = slot64(0x250);
    if (rcx == 0) goto L_0xbbb5a86;

    // 0xbbb5a61..0xbbb5a86: basic block 83
    L_0xbbb5a61:;
    rax = rbp + 0x218;
    rdx = (rcx != rax) ? 1 : 0;
    rax = ptr_at(rcx, 0);
    rax = ptr_at(rax, 0x20);
    reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);
    slot64(0x250) = 0;

    // 0xbbb5a86..0xbbb5a93: basic block 84
    L_0xbbb5a86:;
    rax = slot64(0x208);
    if (rax < 0x10) goto L_0xbbb5acb;

    // 0xbbb5a93..0xbbb5aa7: basic block 85
    L_0xbbb5a93:;
    rcx = slot64(0x1F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5ac6;

    // 0xbbb5aa7..0xbbb5abc: basic block 86
    L_0xbbb5aa7:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5abc..0xbbb5ac6: basic block 87
    L_0xbbb5abc:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5ac6..0xbbb5acb: basic block 88
    L_0xbbb5ac6:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5acb..0xbbb5aee: basic block 89
    L_0xbbb5acb:;
    slot64(0x200) = 0;
    slot64(0x208) = 0xF;
    slot8(0x1F0) = 0;
    if (slot8(0x30) != 1) goto L_0xbbb5b01;

    // 0xbbb5aee..0xbbb5af5: basic block 90
    L_0xbbb5aee:;
    if (slot64(0x18) == 0) goto L_0xbbb5b01;

    // 0xbbb5af5..0xbbb5b01: basic block 91
    L_0xbbb5af5:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi + 0x48), xmm6);
    ptr_at(rdi, 0x58) = 0;

    // 0xbbb5b01..0xbbb5b1a: basic block 92
    L_0xbbb5b01:;
    rcx = rdi;
    sub_655CEA0(reinterpret_cast<void*>(rcx));
    rax = slot64(-0x38);
    rdi = slot64(0x8A8);
    if (rax < 0x10) goto L_0xbbb5b4f;

    // 0xbbb5b1a..0xbbb5b2b: basic block 93
    L_0xbbb5b1a:;
    rcx = slot64(-0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5b4a;

    // 0xbbb5b2b..0xbbb5b40: basic block 94
    L_0xbbb5b2b:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5b40..0xbbb5b4a: basic block 95
    L_0xbbb5b40:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5b4a..0xbbb5b4f: basic block 96
    L_0xbbb5b4a:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5b4f..0xbbb5b70: basic block 97
    L_0xbbb5b4f:;
    slot64(-0x40) = 0;
    slot64(-0x38) = 0xF;
    slot8(-0x50) = 0;
    rax = slot64(0x930);
    if (rax < 0x10) goto L_0xbbb5ba8;

    // 0xbbb5b70..0xbbb5b84: basic block 98
    L_0xbbb5b70:;
    rcx = slot64(0x918);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5ba3;

    // 0xbbb5b84..0xbbb5b99: basic block 99
    L_0xbbb5b84:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5b99..0xbbb5ba3: basic block 100
    L_0xbbb5b99:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5ba3..0xbbb5ba8: basic block 101
    L_0xbbb5ba3:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5ba8..0xbbb5bb5: basic block 102
    L_0xbbb5ba8:;
    rax = slot64(0x898);
    if (rax < 0x10) goto L_0xbbb5bed;

    // 0xbbb5bb5..0xbbb5bc9: basic block 103
    L_0xbbb5bb5:;
    rcx = slot64(0x880);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5be8;

    // 0xbbb5bc9..0xbbb5bde: basic block 104
    L_0xbbb5bc9:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5bde..0xbbb5be8: basic block 105
    L_0xbbb5bde:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5be8..0xbbb5bed: basic block 106
    L_0xbbb5be8:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5bed..0xbbb5bf9: basic block 107
    L_0xbbb5bed:;
    rcx = slot64(0x550);
    if (rcx == 0) goto L_0xbbb5c1e;

    // 0xbbb5bf9..0xbbb5c1e: basic block 108
    L_0xbbb5bf9:;
    rax = rbp + 0x518;
    rdx = (rcx != rax) ? 1 : 0;
    rax = ptr_at(rcx, 0);
    rax = ptr_at(rax, 0x20);
    reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);
    slot64(0x550) = 0;

    // 0xbbb5c1e..0xbbb5c2b: basic block 109
    L_0xbbb5c1e:;
    rax = slot64(0x508);
    if (rax < 0x10) goto L_0xbbb5c63;

    // 0xbbb5c2b..0xbbb5c3f: basic block 110
    L_0xbbb5c2b:;
    rcx = slot64(0x4F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5c5e;

    // 0xbbb5c3f..0xbbb5c54: basic block 111
    L_0xbbb5c3f:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5c54..0xbbb5c5e: basic block 112
    L_0xbbb5c54:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5c5e..0xbbb5c63: basic block 113
    L_0xbbb5c5e:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5c63..0xbbb5c89: basic block 114
    L_0xbbb5c63:;
    slot64(0x500) = 0;
    slot64(0x508) = 0xF;
    slot8(0x4F0) = 0;
    if (slot8(0x330) != 1) goto L_0xbbb5c9f;

    // 0xbbb5c89..0xbbb5c93: basic block 115
    L_0xbbb5c89:;
    if (slot64(0x318) == 0) goto L_0xbbb5c9f;

    // 0xbbb5c93..0xbbb5c9f: basic block 116
    L_0xbbb5c93:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x48), xmm6);
    ptr_at(rsi, 0x58) = 0;

    // 0xbbb5c9f..0xbbb5cbb: basic block 117
    L_0xbbb5c9f:;
    rcx = rsi;
    sub_655CEA0(reinterpret_cast<void*>(rcx));
    rax = slot64(0x2C8);
    rsi = slot64(0x948);
    if (rax < 0x10) goto L_0xbbb5cf3;

    // 0xbbb5cbb..0xbbb5ccf: basic block 118
    L_0xbbb5cbb:;
    rcx = slot64(0x2B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5cee;

    // 0xbbb5ccf..0xbbb5ce4: basic block 119
    L_0xbbb5ccf:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5ce4..0xbbb5cee: basic block 120
    L_0xbbb5ce4:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5cee..0xbbb5cf3: basic block 121
    L_0xbbb5cee:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5cf3..0xbbb5d1d: basic block 122
    L_0xbbb5cf3:;
    slot64(0x2C0) = 0;
    slot64(0x2C8) = 0xF;
    slot8(0x2B0) = 0;
    rax = slot64(0x908);
    if (rax < 0x10) goto L_0xbbb5d55;

    // 0xbbb5d1d..0xbbb5d31: basic block 123
    L_0xbbb5d1d:;
    rcx = slot64(0x8F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5d50;

    // 0xbbb5d31..0xbbb5d46: basic block 124
    L_0xbbb5d31:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5d46..0xbbb5d50: basic block 125
    L_0xbbb5d46:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5d50..0xbbb5d55: basic block 126
    L_0xbbb5d50:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5d55..0xbbb5d62: basic block 127
    L_0xbbb5d55:;
    rax = slot64(0x798);
    if (rax < 0x10) goto L_0xbbb5d9a;

    // 0xbbb5d62..0xbbb5d76: basic block 128
    L_0xbbb5d62:;
    rcx = slot64(0x780);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5d95;

    // 0xbbb5d76..0xbbb5d8b: basic block 129
    L_0xbbb5d76:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5d8b..0xbbb5d95: basic block 130
    L_0xbbb5d8b:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5d95..0xbbb5d9a: basic block 131
    L_0xbbb5d95:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbb5d9a..0xbbb5dea: basic block 132
    L_0xbbb5d9a:;
    slot64(0x790) = 0;
    slot64(0x798) = 0xF;
    slot8(0x780) = 0;
    if (slot8(0x5C0) != 1) goto L_0xbbb4d00;
    if (slot64(0x5A8) == 0) goto L_0xbbb4d00;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 - 0x1D0), xmm6);
    ptr_at(r15, -0x1C0) = 0;
    goto L_0xbbb4d00;

    // 0xbbb5dea..0xbbb5df8: basic block 133
    L_0xbbb5dea:;
    rcx = r13;
    sub_9BC830(rcx);
    goto L_0xbbb51be;

    // 0xbbb5df8..0xbbb5e10: basic block 134
    L_0xbbb5df8:;
    rcx = r13;
    sub_9BC830(rcx);
    r14 = 0;
    goto L_0xbbb51ea;

    // 0xbbb5e10..0xbbb5e21: basic block 135
    L_0xbbb5e10:;
    rax = slot64(0x7D0);
    if (rax < 0x10) goto L_0xbbb4b30;

    // 0xbbb5e21..0xbbb5e35: basic block 136
    L_0xbbb5e21:;
    rcx = slot64(0x7B8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbbb5e50;

    // 0xbbb5e35..0xbbb5e46: basic block 137
    L_0xbbb5e35:;
    r8 = ptr_at(rcx, -8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0xbbb5eb7;

    // 0xbbb5e46..0xbbb5e50: basic block 138
    L_0xbbb5e46:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xbbb5e50..0xbbb5e61: basic block 139
    L_0xbbb5e50:;
    sub_E935700(reinterpret_cast<void*>(rcx), rdx);
    rbx += 0x290;
    goto L_0xbbb4b37;

    // 0xbbb5e61..0xbbb5e90: basic block 140
    L_0xbbb5e61:;
    rcx = slot64(0x818);
    if (rcx == 0) goto L_0xbbb4b30;
    rax = ptr_at(rcx, 0);
    rdx = rbp + 0x7E0;
    rdx = (rcx != rdx) ? 1 : 0;
    rax = ptr_at(rax, 0x20);
    reinterpret_cast<vfn2_t>(rax)(reinterpret_cast<void*>(rcx), rdx);
    goto L_0xbbb4b30;

    // 0xbbb5e90..0xbbb5eb2: basic block 141
    L_0xbbb5e90:;
    xmm6 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x970));
    xmm7 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbp + 0x980));
    return rax;

    // 0xbbb5eb2..0xbbb5eb7: basic block 142
    L_0xbbb5eb2:;
    sub_78ED0();

    // 0xbbb5eb7..0xbbb5ed1: basic block 143
    L_0xbbb5eb7:;
    native::gameData<void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0xF9A8C78)(0, 0, 0, 0, 0);

    // 0xbbb5ed1..0xbbb5ed7: basic block 144
    L_0xbbb5ed1:;
    sub_75720();

    // 0xbbb5ed7..0xbbb5ede: basic block 145
    L_0xbbb5ed7:;
    sub_75B60();
    return 0;
}

LIFT_FN(sub_bbb4ab0, "sub_bbb4ab0", 0xbbb4ab0, sub_bbb4ab0, nullptr);

} // namespace native::helpers
