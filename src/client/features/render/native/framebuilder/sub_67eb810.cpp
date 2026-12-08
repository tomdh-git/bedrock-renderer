// LIFT 0x67eb810 size 0x7f1 1.26.62.01 sub_67eb810
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67eb810.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"

extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void* sub_11d1f0(void* dest, void* rdx_dead, void* left, void* right);
extern "C" void* sub_a0850(void* self, std::uint64_t count, void* r8_dead, const char* data, std::uint64_t n);
extern "C" void sub_75720();
extern "C" const char* sub_eec6e70(void* a1, void* a2);

#if 0
0x67eb85f  call qword ptr [0xF99FFA0]
0x67eb8a7  call 0xEEC6E70
0x67eb8b9  call 0xEEC7570
0x67eb906  call qword ptr [0xF99FFA0]
0x67eb963  call qword ptr [0xF99FFA0]
0x67eb9be  call qword ptr [0xF99FFA0]
0x67eb9d5  call qword ptr [0xF99FFA0]
0x67eb9ee  call qword ptr [0xF99FFA0]
0x67eba26  call qword ptr [0xF99FFA0]
0x67ebb2c  call qword ptr [0xF99FFA0]
0x67ebb58  call qword ptr [0xF99FFA0]
0x67ebb80  call 0xEEC6EC0
0x67ebbb4  call 0x11D1F0
0x67ebbe7  call 0xA0850
0x67ebc49  call 0x11D1F0
0x67ebc8f  call 0xE935700
0x67ebceb  call 0xE935700
0x67ebd3e  call 0xE935700
0x67ebd7d  call 0xE935700
0x67ebdbc  call 0xE935700
0x67ebdfb  call 0xE935700
0x67ebe35  call qword ptr [0xF99FFA0]
0x67ebe9b  call qword ptr [0xF99FFA0]
0x67ebeb2  call qword ptr [0xF99FFA0]
0x67ebec6  call 0xA77BE0
0x67ebeda  call 0x1771500
0x67ebef4  call qword ptr [0xF99FFA0]
0x67ebf4e  call qword ptr [0xF99FFA0]
0x67ebf64  call qword ptr [0xF99FFA0]
0x67ebf74  call 0x9BC830
0x67ebf86  call 0x9BC830
0x67ebf96  call 0x9BC830
0x67ebfa6  call 0x9BC830
0x67ebfb6  call 0x9BC830
0x67ebfc4  call 0x9BC830
0x67ebfd2  call 0x9BC830
0x67ebff3  call qword ptr [0xF9A8C78]
0x67ebffa  call 0x75720
#endif

namespace native {
namespace {

static_assert(sizeof(sub_67eb810_Str) == 0x20, "sub_67eb810: std::string layout");

using Fn2 = std::uintptr_t (__fastcall*)(std::uintptr_t, std::uintptr_t);
using Fn1v = void (__fastcall*)(std::uintptr_t);
using Fn2u = void (__fastcall*)(std::uintptr_t, std::uint32_t);
using FnGlobal = std::uintptr_t (__fastcall*)(std::uintptr_t, std::uintptr_t);

using Locked = volatile long;

inline long lock_dec(std::uint32_t* p) {
    return _InterlockedDecrement(reinterpret_cast<Locked*>(p));
}

inline void lock_inc(std::uint32_t* p) {
    _InterlockedIncrement(reinterpret_cast<Locked*>(p));
}

// 0x67ebc4f..0x67ebdfb: the MSVC large-block free shape, once per string.
// cap is read at rbp+cap_off, the block pointer at rbp+ptr_off.
inline void free_string_at(std::uintptr_t rbp, std::int64_t cap_off, std::int64_t ptr_off) {
    std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rbp + cap_off);
    if (rax < 0x10)
        return;
    std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(rbp + ptr_off);
    std::uint64_t rdx = rax + 1;
    if (rdx >= 0x1000) {
        const std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        const std::uint64_t delta = (rcx - 8) - r8;
        if (delta >= 0x20) {
            gameData<void (__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                        std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
            sub_75720();
        }
        rdx = rax + 0x28;
        rcx = r8;
    }
    sub_e935700(rcx, rdx);
}

} // namespace

// Exact x64 Microsoft ABI signature: rcx = self, rdx = hidden return pointer,
// r8 = input object. The 16-byte result is written through rdx and rdx is returned.
// Seven pushes plus sub rsp,0x130; rbp = rsp+0x80. No stack argument is read:
// the only stack slot written below rsp+0x28 is the 5th argument of sub_a0850
// at [rsp+0x20] = rbp-0x60 (0x67ebbce).
void* sub_67eb810(void* self, void* out, void* arg) {
    alignas(16) std::uint8_t frame[0x130];
    const std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0;
    std::uintptr_t rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
    std::uint64_t m0 = 0, m1 = 0, m2 = 0, m3 = 0;

    // 0x67eb810..0x67eb844: prologue
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA8) = 0xFFFFFFFFFFFFFFFEULL;
    rsi = reinterpret_cast<std::uintptr_t>(out);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(self) + 0x240) == 0)
        goto L_67eb8e3;

    // 0x67eb844..0x67eb86e: transaction path, "Unnamed Transaction" block
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = 0;
    rcx = *reinterpret_cast<std::uintptr_t*>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = 0x20;
    rax = reinterpret_cast<Fn2>(rax)(rcx, rdx);
    if (rax == 0) {
        rdi = rax;
        sub_9bc830(0x20);
        rax = rdi;
    }
L_67eb86e:
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = rax;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x28) = 0x13;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x30) = 0x1F;
    rcx = *reinterpret_cast<std::uintptr_t*>(imageBase() + 0xF58B3C5);
    *reinterpret_cast<std::uint32_t*>(rax + 0xF) = static_cast<std::uint32_t>(rcx);
    m0 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF58B3B6);
    m1 = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF58B3BE);
    *reinterpret_cast<std::uint64_t*>(rax) = m0;
    *reinterpret_cast<std::uint64_t*>(rax + 8) = m1;
    *reinterpret_cast<std::uint8_t*>(rax + 0x13) = 0;

    // 0x67eb899..0x67eb8e3: name string, strlen and SSO/heap decision
    rcx = imageBase() + 0x125D80A8;
    rdx = imageBase() + 0x1287EBE0;
    rax = reinterpret_cast<std::uintptr_t>(sub_eec6e70(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    rdi = rax;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x8) = 0;
    rcx = rax;
    rax = static_cast<std::uintptr_t>(std::strlen(reinterpret_cast<const char*>(rcx)));
    if (static_cast<std::int64_t>(rax) < 0)
        goto L_67ebffa;
    rbx = rax;
    if (rax >= 0x10)
        goto L_67ebaf8;
    r14 = rbp - 0x10;
    r12 = 0xF;
    goto L_67ebb6f;

    // 0x67eb8e3..0x67eb919: non-transaction path, first 0x30 object
L_67eb8e3:
    rbx = r8;
    rdi = rcx;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x88) = 0;
    rcx = *reinterpret_cast<std::uintptr_t*>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = 0x30;
    rax = reinterpret_cast<Fn2>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == 0) {
        rcx = 0x30;
        sub_9bc830(0x30);
    }
L_67eb919:
    rax = 0x100000001ULL;
    *reinterpret_cast<std::uint64_t*>(r14 + 8) = rax;
    rax = imageBase() + 0xF276AC0;
    *reinterpret_cast<std::uint64_t*>(r14) = rax;
    rax = r14 + 0x10;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = rax;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA0) = r14;
    *reinterpret_cast<std::uint8_t*>(r14 + 0x20) = 0;

    // 0x67eb950..0x67eb9db: 0xC object and the first release
    rcx = *reinterpret_cast<std::uintptr_t*>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = 0xC;
    rax = reinterpret_cast<Fn2>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == 0) {
        rcx = 0xC;
        sub_9bc830(0xC);
    }
L_67eb976:
    *reinterpret_cast<std::uint64_t*>(r14) = 0xFFFF;
    *reinterpret_cast<std::uint32_t*>(r14 + 8) = 0;
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xA0);
    *reinterpret_cast<std::uint64_t*>(rax + 0x28) = r14;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x78);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = rcx;
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x88);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x88) = rax;
    if (r14 == 0)
        goto L_67eb9db;
    if (lock_dec(reinterpret_cast<std::uint32_t*>(r14 + 8)) != 0)
        goto L_67eb9db;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<Fn1v>(rax)(r14);
    if (lock_dec(reinterpret_cast<std::uint32_t*>(r14 + 0xC)) != 0)
        goto L_67eb9db;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<Fn1v>(rax)(r14);

    // 0x67eb9db..0x67eba39: 0xB0 object and 0x50 move-source copy
L_67eb9db:
    rcx = *reinterpret_cast<std::uintptr_t*>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = 0xB0;
    rax = reinterpret_cast<Fn2>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == 0) {
        rcx = 0xB0;
        sub_9bc830(0xB0);
    }
L_67eba01:
    *reinterpret_cast<std::uint64_t*>(rbp + 0xA0) = r14;
    r12 = imageBase() + 0xF2BEF18;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = r12;
    rcx = *reinterpret_cast<std::uintptr_t*>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = 0x50;
    rax = reinterpret_cast<Fn2>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == 0) {
        rcx = 0x50;
        sub_9bc830(0x50);
    }
L_67eba39:
    r15 = rdi + 0x228;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    *reinterpret_cast<std::uint64_t*>(r14) = rax;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    *reinterpret_cast<std::uint64_t*>(r14 + 8) = rax;
    *reinterpret_cast<std::uint64_t*>(rbx) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 8) = 0;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 0x20);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x20) = 0;
    m0 = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);
    m1 = *reinterpret_cast<std::uint64_t*>(rbx + 0x18);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = m0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x18) = m1;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x20) = rax;
    rax = *reinterpret_cast<std::uint32_t*>(rbx + 0x28);
    *reinterpret_cast<std::uint32_t*>(r14 + 0x28) = static_cast<std::uint32_t>(rax);
    m0 = *reinterpret_cast<std::uint64_t*>(rbx + 0x30);
    m1 = *reinterpret_cast<std::uint64_t*>(rbx + 0x38);
    m2 = *reinterpret_cast<std::uint64_t*>(rbx + 0x40);
    m3 = *reinterpret_cast<std::uint64_t*>(rbx + 0x48);
    *reinterpret_cast<std::uint64_t*>(r14 + 0x30) = m0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x38) = m1;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x40) = m2;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x48) = m3;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x48) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbx + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = r14;

    // 0x67ebaa2..0x67ebaf8: fill the 0xB0 object, virtual construction call
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x88);
    if (rbx == 0)
        goto L_67ebe0b;
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x80);
    lock_inc(reinterpret_cast<std::uint32_t*>(rbx + 0xC));
    rcx = imageBase() + 0xF276AF0;
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xA0);
    *reinterpret_cast<std::uint64_t*>(r14) = rcx;
    *reinterpret_cast<std::uint64_t*>(r14 + 8) = rax;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = rbx;
    lock_inc(reinterpret_cast<std::uint32_t*>(rbx + 0xC));
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x18);
    *reinterpret_cast<std::uint64_t*>(r14 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x20) = 0;
    if (r12 == 0)
        goto L_67ebe41;
    rdx = r14 + 0x18;
    goto L_67ebe2d;

    // 0x67ebaf8..0x67ebb6f: heap string allocation for the type name
L_67ebaf8:
    rdx = rbx | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17)
        r12 = rdx;
    rcx = *reinterpret_cast<std::uintptr_t*>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rdx < 0xFFF)
        goto L_67ebb50;
    r15 = r12 + 0x28;
    rdx = r15;
    rax = reinterpret_cast<Fn2>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == 0)
        goto L_67ebfc1;
L_67ebb3f:
    rax = r14;
    r14 = (r14 + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
    *reinterpret_cast<std::uint64_t*>(r14 - 8) = rax;
    goto L_67ebb6b;
L_67ebb50:
    r15 = r12 + 1;
    rdx = r15;
    rax = reinterpret_cast<Fn2>(rax)(rcx, rdx);
    r14 = rax;
    if (rax == 0)
        goto L_67ebfcf;
L_67ebb6b:
    *reinterpret_cast<std::uint64_t*>(rbp - 0x10) = r14;

    // 0x67ebb6f..0x67ebc12: build "<" + name + "> " and concatenate
L_67ebb6f:
    *reinterpret_cast<std::uint64_t*>(rbp) = rbx;
    *reinterpret_cast<std::uint64_t*>(rbp + 8) = r12;
    rcx = r14;
    rdx = rdi;
    r8 = rbx;
    helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx),
                static_cast<std::size_t>(r8));
    *reinterpret_cast<std::uint8_t*>(r14 + rbx) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x20) = 1;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp - 0x30) = 0x3C;
    rdi = rbp + 0x58;
    r8 = rbp - 0x30;
    r9 = rbp - 0x10;
    rcx = rdi;
    rdx = 0;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x68);
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x70);
    rdx = rcx - rax;
    if (rdx >= 2)
        goto L_67ebbf2;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x60) = 2;
    r9 = imageBase() + 0xF8407B6;
    rcx = rbp + 0x58;
    rdx = 2;
    r8 = 0;
    rax = reinterpret_cast<std::uintptr_t>(sub_a0850(
        reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<const char*>(r9), 2));
    rdi = rax;
    goto L_67ebc12;
L_67ebbf2:
    rdx = rax + 2;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x68) = rdx;
    rdx = rdi;
    if (rcx < 0x10)
        goto L_67ebc07;
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x58);
L_67ebc07:
    *reinterpret_cast<std::uint16_t*>(rdx + rax) = 0x203E;
    *reinterpret_cast<std::uint8_t*>(rdx + rax + 2) = 0;

    // 0x67ebc12..0x67ebc4f: move the built string and concatenate the fallback name
L_67ebc12:
    m0 = *reinterpret_cast<std::uint64_t*>(rdi);
    m1 = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    m2 = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    m3 = *reinterpret_cast<std::uint64_t*>(rdi + 0x18);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = m0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x88) = m1;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x90) = m2;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x98) = m3;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rdi + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rdi) = 0;
    rcx = rbp - 0x50;
    r8 = rbp + 0x80;
    r9 = rbp + 0x18;
    rdx = 0;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x67ebc4f..0x67ebe00: destroy the six strings, return an empty result
    free_string_at(rbp, 0x98, 0x80);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x90) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x98) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x80) = 0;
    free_string_at(rbp, 0x70, 0x58);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x68) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x70) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x58) = 0;
    free_string_at(rbp, -0x18, -0x30);
    free_string_at(rbp, 0x8, -0x10);
    free_string_at(rbp, 0x30, 0x18);
    free_string_at(rbp, -0x38, -0x50);
L_67ebe00:
    *reinterpret_cast<std::uint64_t*>(rsi) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = 0;
    goto L_67ebf18;

    // 0x67ebe0b..0x67ebe43: 0xB0 object completion with a null object handle
L_67ebe0b:
    rax = imageBase() + 0xF276AF0;
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xA0);
    *reinterpret_cast<std::uint64_t*>(r14) = rax;
    rdx = r14 + 0x18;
    *reinterpret_cast<std::uint64_t*>(r14 + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x20) = 0;

    // 0x67ebe2d..0x67ebe43: virtual construction through the F2BEF18 slot
L_67ebe2d:
    rax = *reinterpret_cast<std::uintptr_t*>(r12);
    rcx = rbp + 0x18;
    reinterpret_cast<FnGlobal>(rax)(rcx, rdx);
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x18);
    goto L_67ebe43;
L_67ebe41:
    rax = 0;

    // 0x67ebe43..0x67ebeb8: finish 0xB0 fields, release, install the result
L_67ebe43:
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x18) = rax;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x58) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x60) = 0;
    *reinterpret_cast<std::uint32_t*>(r14 + 0x68) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x70) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x78) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x80) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x88) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x90) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0x98) = 0;
    *reinterpret_cast<std::uint64_t*>(r14 + 0xA0) = 0xF;
    *reinterpret_cast<std::uint64_t*>(r14 + 0xA8) = r15;
    if (rbx != 0) {
        if (lock_dec(reinterpret_cast<std::uint32_t*>(rbx + 0xC)) == 0) {
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
            rcx = rbx;
            reinterpret_cast<Fn1v>(rax)(rbx);
        }
    }
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x18) != 0) {
        rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x18);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        rcx = rbp + 0x18;
        reinterpret_cast<Fn1v>(rax)(rcx);
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = r14;

    // 0x67ebeb8..0x67ebf18: hand the object to the builder and publish the result
    rdx = rbp + 0x80;
    rcx = rdi;
    helpers::sub_a77be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = rbp + 0x80;
    r8 = rbp + 0x18;
    rcx = rdi;
    helpers::sub_1771500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x18);
    if (rcx != 0) {
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax);
        rdx = 1;
        reinterpret_cast<Fn2u>(rax)(rcx, static_cast<std::uint32_t>(rdx));
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x80);
    if (rax != 0) {
        *reinterpret_cast<std::uint8_t*>(rax + 0x10) = 1;
        *reinterpret_cast<std::uint64_t*>(rsi) = rax;
        rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x88);
        *reinterpret_cast<std::uint64_t*>(rsi + 8) = rax;
        goto L_67ebf18;
    }
    goto L_67ebf2d;

    // 0x67ebf18..0x67ebf2d: epilogue
L_67ebf18:
    return reinterpret_cast<void*>(rsi);

    // 0x67ebf2d..0x67ebf6c: empty result path releases the handle
L_67ebf2d:
    *reinterpret_cast<std::uint64_t*>(rsi) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = 0;
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x88);
    if (rdi == 0)
        goto L_67ebf18;
    if (lock_dec(reinterpret_cast<std::uint32_t*>(rdi + 8)) != 0)
        goto L_67ebf18;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<Fn1v>(rax)(rdi);
    if (lock_dec(reinterpret_cast<std::uint32_t*>(rdi + 0xC)) != 0)
        goto L_67ebf18;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<Fn1v>(rax)(rdi);
    goto L_67ebf18;

    // 0x67ebf6c..0x67ebfe0: throwing allocation paths
L_67ebf6c:
    rcx = 0x20;
    rdi = rax;
    sub_9bc830(0x20);
    rax = rdi;
    goto L_67eb86e;
L_67ebf81:
    rcx = 0x30;
    sub_9bc830(0x30);
    goto L_67eb919;
L_67ebf91:
    rcx = 0xC;
    sub_9bc830(0xC);
    goto L_67eb976;
L_67ebfa1:
    rcx = 0xB0;
    sub_9bc830(0xB0);
    goto L_67eba01;
L_67ebfb1:
    rcx = 0x50;
    sub_9bc830(0x50);
    goto L_67eba39;
L_67ebfc1:
    rcx = r15;
    sub_9bc830(r15);
    goto L_67ebb3f;
L_67ebfcf:
    rcx = r15;
    sub_9bc830(r15);
    r14 = 0;
    goto L_67ebb6b;

    // 0x67ebfe0..0x67ec000: invalid parameter and abort
L_67ebfe0:
    *reinterpret_cast<std::uint64_t*>(rbp - 0x60) = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    gameData<void (__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
L_67ebffa:
    sub_75720();
    return reinterpret_cast<void*>(rsi);
}

LIFT_FN(sub_67eb810, "sub_67eb810", 0x67eb810, sub_67eb810, nullptr);

} // namespace native
