// LIFT 0xc29e5e0 size 0xea6 1.26.62.01 sub_c29e5e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29e5e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Game callees. The testing DLL forwards each sub_<rva> to the game function whose
// first byte is at that RVA; 0x9bc830 is the allocation/bad-alloc path, used only when
// the allocator virtual call returns null.
extern "C" void* sub_abd50(void*);
extern "C" void  sub_5f6920(void*, void*);
extern "C" void  sub_c2a4290(void*, void*, void*);
extern "C" void  sub_c2a4cb0(void*, void*);
extern "C" void  sub_c29cbd0(void*, void*, std::uint64_t);
extern "C" std::uint32_t sub_eec59f0(void*);
extern "C" void  sub_eec5a10(void*);
extern "C" [[noreturn]] void sub_eec5a00(int);
extern "C" void  sub_e943178(void*);
extern "C" void  sub_e94319c(void*);
extern "C" [[noreturn]] void sub_9bc830(std::uintptr_t);
extern "C" void  sub_e935700(std::uintptr_t, std::uintptr_t);

static inline std::uint32_t atomic_inc32(void* p) {
    return static_cast<std::uint32_t>(_InterlockedIncrement(reinterpret_cast<volatile long*>(p)));
}
static inline std::uint32_t atomic_dec32(void* p) {
    return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(p)));
}
struct U128 { std::uint64_t lo; std::uint64_t hi; };
static inline void copy16(void* d, const void* s) {
    *static_cast<U128*>(d) = *static_cast<const U128*>(s);
}
static inline void zero16(void* d) {
    *static_cast<U128*>(d) = U128{0, 0};
}
static inline std::uintptr_t image_rva(std::uintptr_t rva) {
    return native::imageBase() + rva;
}

// Verbatim call instructions from the disassembly of [0xc29e5e0, 0xc29f486) (rdis `fn` output).
#if 0
0xc29e651  call qword ptr [0xF99FFA0]
0xc29e6e1  call qword ptr [0xF99FFA0]
0xc29e766  call qword ptr [0xF99FFA0]
0xc29e782  call qword ptr [0xF99FFA0]
0xc29e7b2  call r8
0xc29e7f9  call 0xABD50
0xc29e80b  call 0x5F6920
0xc29e82e  call qword ptr [0xF99FFA0]
0xc29e843  call qword ptr [0xF99FFA0]
0xc29e85f  call qword ptr [0xF99FFA0]
0xc29e8a5  call 0xC2A4290
0xc29e8b4  call 0xEEC59F0
0xc29e92e  call 0xC2A4CB0
0xc29e95e  call qword ptr [0xF99FFA0]
0xc29e984  call qword ptr [0xF99FFA0]
0xc29e9c4  call 0xE935700
0xc29ea23  call 0xEEC5A10
0xc29ea43  call qword ptr [0xF99FFA0]
0xc29ea59  call qword ptr [0xF99FFA0]
0xc29eab0  call 0xE943178
0xc29ebc5  call 0xE94319C
0xc29ebe6  call 0xC29CBD0
0xc29ebf8  call 0xE943178
0xc29ec71  call 0xE94319C
0xc29ec97  call r8
0xc29eceb  call qword ptr [0xF99FFA0]
0xc29ed02  call qword ptr [0xF99FFA0]
0xc29ed58  call qword ptr [0xF99FFA0]
0xc29edc2  call qword ptr [0xF99FFA0]
0xc29edd8  call qword ptr [0xF99FFA0]
0xc29ee64  call qword ptr [0xF99FFA0]
0xc29eee6  call 0xABD50
0xc29eef8  call 0x5F6920
0xc29ef1b  call qword ptr [0xF99FFA0]
0xc29ef3d  call qword ptr [0xF99FFA0]
0xc29ef53  call qword ptr [0xF99FFA0]
0xc29ef7f  call qword ptr [0xF99FFA0]
0xc29ef95  call qword ptr [0xF99FFA0]
0xc29efa9  call qword ptr [0xF99FFA0]
0xc29efc0  call qword ptr [0xF99FFA0]
0xc29efe1  call qword ptr [0xF99FFA0]
0xc29eff7  call qword ptr [0xF99FFA0]
0xc29f020  call qword ptr [0xF99FFA0]
0xc29f03a  call qword ptr [0xF99FFA0]
0xc29f059  call 0xE94319C
0xc29f066  call 0xEEC59F0
0xc29f08a  call 0xEEC5A10
0xc29f0ab  call qword ptr [0xF99FFA0]
0xc29f0c5  call qword ptr [0xF99FFA0]
0xc29f0da  call 0xE94319C
0xc29f127  call qword ptr [0xF99FFA0]
0xc29f198  call qword ptr [0xF99FFA0]
0xc29f1ad  call qword ptr [0xF99FFA0]
0xc29f27b  call 0xABD50
0xc29f28d  call 0x5F6920
0xc29f2ad  call qword ptr [0xF99FFA0]
0xc29f2d0  call qword ptr [0xF99FFA0]
0xc29f2e7  call qword ptr [0xF99FFA0]
0xc29f30d  call qword ptr [0xF99FFA0]
0xc29f324  call qword ptr [0xF99FFA0]
0xc29f338  call qword ptr [0xF99FFA0]
0xc29f34d  call qword ptr [0xF99FFA0]
0xc29f37d  call qword ptr [0xF99FFA0]
0xc29f397  call qword ptr [0xF99FFA0]
0xc29f3aa  call 0x9BC830
0xc29f3bc  call 0x9BC830
0xc29f3cf  call 0x9BC830
0xc29f3df  call 0x9BC830
0xc29f3ef  call 0x9BC830
0xc29f406  call 0x9BC830
0xc29f418  call 0x9BC830
0xc29f428  call 0xEEC5A00
0xc29f43a  call 0xEEC5A00
0xc29f453  call qword ptr [0xF9A8C78]
0xc29f466  call 0xEEC5A00
0xc29f47f  call 0xEEC5A00
#endif

void* sub_c29e5e0(void* self, void* out, const void* desc, std::uint32_t value) {
    using u8 = std::uint8_t;
    using u32 = std::uint32_t;
    using u64 = std::uint64_t;

    u64 rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    u64 r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    u8 dl = 0;

    alignas(16) u8 frame[0x200];
    u64 rbp = reinterpret_cast<u64>(frame + 0x80);

    rcx = reinterpret_cast<u64>(self);
    rdx = reinterpret_cast<u64>(out);
    r8 = reinterpret_cast<u64>(desc);
    r9 = value;
    r14 = rdx;

    // 0xc29e5e0..0xc29e617
    if (*(u8*)(r8 + 0xD) != 0) goto L_c29e63e;

    // 0xc29e617..0xc29e61e
    if (*(u32*)(r8 + 0x14) > 1u) goto L_c29e63e;

    // 0xc29e61e..0xc29e624
    if (*(u32*)(r8) == 0u) goto L_c29e63e;

    // 0xc29e624..0xc29e62b
    if (*(u32*)(r8 + 4) == 0u) goto L_c29e63e;

    // 0xc29e62b..0xc29e636
    rax = native::gameData<u32>(0x12ADF818);
    if ((u32)rax == 7u) goto L_c29e6b4;

    // 0xc29e636..0xc29e63e
    if ((u32)rax != 0u) goto L_c29e871;

    // 0xc29e63e..0xc29e660
L_c29e63e:;
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 8);
    rdx = 0x30;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*(*)(u64, u64)>(rax)(rcx, rdx));
    if (rax == 0) goto L_c29f3a2;

    // 0xc29e660..0xc29e696
L_c29e660:;
    rcx = 0x100000001ULL;
    *(u64*)(rax + 8) = rcx;
    rcx = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xF0A4C40)));
    *(u64*)(rax) = rcx;
    rcx = rax + 0x10;
    *(u8*)(rax + 0x18) = 0;
    *(u64*)(rax + 0x20) = 0;
    *(u8*)(rax + 0x28) = 1;
    *(u64*)(r14) = rcx;
    *(u64*)(r14 + 8) = rax;

    // 0xc29e696..0xc29e6b4
L_c29e696:;
    rax = r14;
    return reinterpret_cast<void*>(rax);

    // 0xc29e6b4..0xc29e6f6
L_c29e6b4:;
    r13 = (u32)r9;
    rax = *(u64*)(r8 + 0x10);
    *(u64*)(rbp - 0x40) = rax;
    copy16(reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<const void*>(r8));
    r12 = rcx;
    rsi = *(u64*)(rcx + 0x18);
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 8);
    rdx = 0x30;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*(*)(u64, u64)>(rax)(rcx, rdx));
    rbx = rax;
    rdi = rax;
    if (rax == 0) goto L_c29f3b7;

    // 0xc29e6f6..0xc29e75d
L_c29e6f6:;
    r15 = rbx + 8;
    rax = 0x100000001ULL;
    *(u64*)(rdi + 8) = rax;
    rax = rbx + 0xC;
    *(u64*)(rbp + 0xF0) = rax;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xF0A4C40)));
    *(u64*)(rdi) = rax;
    rbx += 0x10;
    *(u32*)(rdi + 0x10) = 0;
    *(u8*)(rdi + 0x28) = 0;
    *(u64*)(rbp + 0xA0) = rbx;
    *(u64*)(rbp + 0xA8) = rdi;
    atomic_inc32(reinterpret_cast<void*>(rdi + 8));
    zero16(reinterpret_cast<void*>(r14));
    atomic_inc32(reinterpret_cast<void*>(rdi + 8));
    *(u64*)(r14) = rbx;
    *(u64*)(rbp + 0xF8) = r14;
    *(u64*)(r14 + 8) = rdi;
    if (atomic_dec32(reinterpret_cast<void*>(rdi + 8)) != 0u) goto L_c29e788;

    // 0xc29e75d..0xc29e778
L_c29e75d:;
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    rax = *(u64*)(rbp + 0xF0);
    if (atomic_dec32(reinterpret_cast<void*>(rax)) != 0u) goto L_c29e788;

    // 0xc29e778..0xc29e788
L_c29e778:;
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29e788..0xc29e7c2
L_c29e788:;
    atomic_inc32(reinterpret_cast<void*>(r15));
    *(u64*)(rbp + 0x10) = 0;
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 8);
    *(u64*)(rbp + 0x70) = rdi;
    rdx = 0x48;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*(*)(u64, u64)>(rax)(rcx, rdx));
    r14 = rax;
    if (rax == 0) goto L_c29f3c6;

    // 0xc29e7c2..0xc29e804
L_c29e7c2:;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xF47A0B0)));
    *(u64*)(r14) = rax;
    *(u64*)(r14 + 8) = rsi;
    *(u64*)(r14 + 0x10) = rbx;
    *(u64*)(r14 + 0x18) = rdi;
    *(u64*)(r14 + 0x20) = r12;
    copy16(reinterpret_cast<void*>(r14 + 0x28), reinterpret_cast<const void*>(rbp - 0x50));
    rax = *(u64*)(rbp - 0x40);
    *(u64*)(r14 + 0x38) = rax;
    *(u32*)(r14 + 0x40) = (u32)r13;
    *(u64*)(rbp + 0x10) = r14;
    rcx = *(u64*)(rsi + 0x68);
    rax = reinterpret_cast<u64>(sub_abd50(reinterpret_cast<void*>(rcx)));
    if (rax == 0) goto L_c29e81a;

    // 0xc29e804..0xc29e81a
L_c29e804:;
    rdx = rbp - 0x28;
    rcx = rax;
    sub_5f6920(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r14 = *(u64*)(rbp + 0x10);
    if (r14 == 0) goto L_c29e834;

    // 0xc29e81a..0xc29e834
L_c29e81a:;
    rax = rbp - 0x28;
    dl = (r14 != rax) ? 1u : 0u;
    rax = *(u64*)r14;
    rax = *(u64*)(rax + 0x20);
    rcx = r14;
    reinterpret_cast<void(*)(u64, u8)>(rax)(rcx, dl);

    // 0xc29e834..0xc29e83a
L_c29e834:;
    if (atomic_dec32(reinterpret_cast<void*>(r15)) != 0u) goto L_c29e865;

    // 0xc29e83a..0xc29e855
L_c29e83a:;
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    rax = *(u64*)(rbp + 0xF0);
    if (atomic_dec32(reinterpret_cast<void*>(rax)) != 0u) goto L_c29e865;

    // 0xc29e855..0xc29e865
L_c29e855:;
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29e865..0xc29e871
L_c29e865:;
    r14 = *(u64*)(rbp + 0xF8);
    goto L_c29e696;

    // 0xc29e871..0xc29e8c1
L_c29e871:;
    rsi = r8;
    rbx = (u32)r9;
    r15 = rcx;
    rcx = *(u64*)rcx;
    rax = 1;
    rax = static_cast<u64>(_InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(rcx + 8), 1));
    *(u64*)(rbp + 0xF0) = rax;
    *(u64*)(rbp + 0x78) = rax;
    rcx = rcx + 0x278;
    rdx = rbp + 0xA0;
    r8 = rbp + 0x78;
    sub_c2a4290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rdi = *(u64*)(rbp + 0xA0);
    rcx = rdi;
    rax = sub_eec59f0(reinterpret_cast<void*>(rcx));
    if ((u32)rax != 0u) goto L_c29f423;

    // 0xc29e8c1..0xc29e8ce
    if (*(u32*)(rdi + 0x4C) == 0x7FFFFFFFu) goto L_c29f42e;

    // 0xc29e8ce..0xc29e939
    rcx = rdi + 0xA8;
    *(u32*)(rdi + 0x68) = 0;
    rax = 0x657275747865546CULL;
    *(u64*)(rbp - 0x21) = rax;
    rax = 0x6C616E7265747845ULL;
    *(u64*)(rbp - 0x28) = rax;
    *(u64*)(rbp - 0x18) = 0xF;
    *(u64*)(rbp - 0x10) = 0xF;
    *(u8*)(rbp - 0x19) = 0;
    copy16(reinterpret_cast<void*>(rbp - 8), reinterpret_cast<const void*>(rsi));
    rax = *(u64*)(rsi + 0x10);
    *(u64*)(rbp + 8) = rax;
    *(u32*)(rbp + 0x10) = (u32)rbx;
    *(u8*)(rbp + 0x20) = 0;
    *(u8*)(rbp + 0x28) = 0;
    *(u8*)(rbp + 0x60) = 0;
    rdx = rbp - 0x28;
    sub_c2a4cb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if (*(u8*)(rbp + 0x60) != 1u) goto L_c29e98a;

    // 0xc29e939..0xc29e942
    rax = *(u8*)(rbp + 0x50);
    if (static_cast<std::int32_t>(rax) > 1) goto L_c29e966;

    // 0xc29e942..0xc29e946
    if ((u32)rax == 0u) goto L_c29e98a;

    // 0xc29e946..0xc29e94f
    rbx = *(u64*)(rbp + 0x38);
    if (rbx == 0) goto L_c29e98a;

    // 0xc29e94f..0xc29e955
    if (atomic_dec32(reinterpret_cast<void*>(rbx + 8)) != 0u) goto L_c29e98a;

    // 0xc29e955..0xc29e966
    rax = *(u64*)rbx;
    rax = *(u64*)rax;
    rcx = rbx;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    goto L_c29e974;

    // 0xc29e966..0xc29e96b
L_c29e966:;
    if ((u32)rax != 2u) goto L_c29e98a;

    // 0xc29e96b..0xc29e974
    rbx = *(u64*)(rbp + 0x48);
    if (rbx == 0) goto L_c29e98a;

    // 0xc29e974..0xc29e97a
L_c29e974:;
    if (atomic_dec32(reinterpret_cast<void*>(rbx + 0xC)) != 0u) goto L_c29e98a;

    // 0xc29e97a..0xc29e98a
    rax = *(u64*)rbx;
    rax = *(u64*)(rax + 8);
    rcx = rbx;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29e98a..0xc29e994
L_c29e98a:;
    rax = *(u64*)(rbp - 0x10);
    if (rax < 0x10u) goto L_c29e9c9;

    // 0xc29e994..0xc29e9a5
    rcx = *(u64*)(rbp - 0x28);
    rdx = rax + 1;
    if (rdx < 0x1000u) goto L_c29e9c4;

    // 0xc29e9a5..0xc29e9ba
    r8 = *(u64*)(rcx - 8);
    rcx = rcx + (u64)-8;
    rcx = rcx - r8;
    if (rcx >= 0x20u) goto L_c29f440;

    // 0xc29e9ba..0xc29e9c4
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

    // 0xc29e9c4..0xc29e9c9
L_c29e9c4:;
    sub_e935700(rcx, rdx);

    // 0xc29e9c9..0xc29ea34
L_c29e9c9:;
    *(u64*)(rbp + 0xF8) = r14;
    rax = rdi + 0x70;
    rcx = rdi + 0x88;
    rdx = *(u8*)(rdi + 0xF8);
    copy16(reinterpret_cast<void*>(rax), reinterpret_cast<const void*>(rdi + 0xE8));
    *(u8*)(rdi + 0x80) = (u8)rdx;
    rax = *(u32*)(rdi + 0xE0);
    rdx = *(u8*)(rdi + 0xF0);
    r8 = *(u64*)(rdi + 0xD8);
    *(u64*)(rcx + 0x10) = r8;
    copy16(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdi + 0xC8));
    *(u32*)(rdi + 0xA0) = (u32)rax;
    *(u8*)(rdi + 0xA4) = (u8)rdx;
    rcx = rdi;
    sub_eec5a10(reinterpret_cast<void*>(rcx));
    rdi = *(u64*)(rbp + 0xA8);
    if (rdi == 0) goto L_c29ea5f;

    // 0xc29ea34..0xc29ea3a
    if (atomic_dec32(reinterpret_cast<void*>(rdi + 8)) != 0u) goto L_c29ea5f;

    // 0xc29ea3a..0xc29ea4f
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rdi + 0xC)) != 0u) goto L_c29ea5f;

    // 0xc29ea4f..0xc29ea5f
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29ea5f..0xc29eb82
L_c29ea5f:;
    *(u64*)(rbp + 0x88) = r15;
    rax = *(u64*)r15;
    *(u64*)(rbp - 0x38) = rax;
    rcx = rax + 0x278;
    rbx = *(u64*)(rbp + 0xF0);
    r14 = (u32)rbx;
    r14 = (u32)(r14 >> 0x10);
    r15 = (u32)rbx;
    r15 = (u32)(r15 >> 0x18);
    r12 = rbx >> 0x20;
    rdi = rbx >> 0x28;
    r13 = rbx >> 0x30;
    rax = rbx >> 0x38;
    *(u64*)(rbp - 0x30) = rax;
    *(u64*)(rbp + 0x100) = rcx;
    sub_e943178(reinterpret_cast<void*>(rcx));
    rax = (u8)rbx;
    rcx = 0xCBF29CE484222325ULL;
    rcx ^= rax;
    rdx = 0x100000001B3ULL;
    rcx *= rdx;
    rsi = (u8)(rbx >> 8);
    r8 = rsi;
    r8 ^= rcx;
    r8 *= rdx;
    rcx = (u8)r14;
    r14 = rcx;
    r14 ^= r8;
    r14 *= rdx;
    r14 ^= r15;
    r14 *= rdx;
    r8 = (u8)r12;
    r14 ^= r8;
    r14 *= rdx;
    r9 = (u8)rdi;
    r14 ^= r9;
    r14 *= rdx;
    r10 = (u8)r13;
    r14 ^= r10;
    r14 *= rdx;
    r14 ^= *(u64*)(rbp - 0x30);
    r14 *= rdx;
    rdx = 0xFF00000000000000ULL;
    rdx &= rbx;
    r10 <<= 0x30;
    r10 |= rdx;
    r9 <<= 0x28;
    r9 |= r10;
    r8 <<= 0x20;
    r8 |= r9;
    rbx &= 0xFF000000ULL;
    rbx |= r8;
    rcx <<= 0x10;
    rcx |= rbx;
    rsi <<= 8;
    rsi |= rcx;
    rsi |= rax;
    rax = *(u64*)(rbp - 0x38);
    rdx = *(u64*)(rax + 0x2B0);
    rdx &= r14;
    rcx = *(u64*)(rax + 0x288);
    r8 = *(u64*)(rax + 0x298);
    rdx <<= 4;
    rax = *(u64*)(r8 + rdx + 8);
    if (rax == rcx) goto L_c29ebbe;

    // 0xc29eb82..0xc29eb88
    if (rsi == *(u64*)(rax + 0x10)) goto L_c29eb9f;

    // 0xc29eb88..0xc29eb90
    rdx = *(u64*)(r8 + rdx);

    // 0xc29eb90..0xc29eb95
L_c29eb90:;
    if (rax == rdx) goto L_c29ebbe;

    // 0xc29eb95..0xc29eb9f
    rax = *(u64*)(rax + 8);
    if (rsi != *(u64*)(rax + 0x10)) goto L_c29eb90;

    // 0xc29eb9f..0xc29eba4
L_c29eb9f:;
    if (rax == rcx) goto L_c29ebbe;

    // 0xc29eba4..0xc29ebb1
    rcx = *(u64*)(rax + 0x20);
    if (rcx == 0) goto L_c29f045;

    // 0xc29ebb1..0xc29ebbe
    atomic_inc32(reinterpret_cast<void*>(rcx + 8));
    rdi = *(u64*)(rax + 0x20);
    goto L_c29f047;

    // 0xc29ebbe..0xc29ebd1
L_c29ebbe:;
    rcx = *(u64*)(rbp + 0x100);
    sub_e94319c(reinterpret_cast<void*>(rcx));
    r12 = *(u64*)(rbp + 0xF8);

    // 0xc29ebd1..0xc29ec2a
L_c29ebd1:;
    rdi = *(u64*)(rbp + 0x88);
    rcx = *(u64*)rdi;
    rdx = rbp - 0x28;
    r8 = *(u64*)(rbp + 0xF0);
    sub_c29cbd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rbx = *(u64*)rdi;
    rdi = rbx + 0x278;
    rcx = rdi;
    sub_e943178(reinterpret_cast<void*>(rcx));
    r14 &= *(u64*)(rbx + 0x2B0);
    rcx = *(u64*)(rbx + 0x288);
    rdx = *(u64*)(rbx + 0x298);
    r14 <<= 4;
    rax = *(u64*)(rdx + r14 + 8);
    r13 = 0x100000001ULL;
    if (rax == rcx) goto L_c29ec6e;

    // 0xc29ec2a..0xc29ec30
    if (rsi == *(u64*)(rax + 0x10)) goto L_c29ec4f;

    // 0xc29ec30..0xc29ec40
    rdx = *(u64*)(rdx + r14);

    // 0xc29ec40..0xc29ec45
L_c29ec40:;
    if (rax == rdx) goto L_c29ec6e;

    // 0xc29ec45..0xc29ec4f
    rax = *(u64*)(rax + 8);
    if (rsi != *(u64*)(rax + 0x10)) goto L_c29ec40;

    // 0xc29ec4f..0xc29ec54
L_c29ec4f:;
    if (rax == rcx) goto L_c29ec6e;

    // 0xc29ec54..0xc29ec61
    rcx = *(u64*)(rax + 0x20);
    if (rcx == 0) goto L_c29f0d0;

    // 0xc29ec61..0xc29ec6e
    atomic_inc32(reinterpret_cast<void*>(rcx + 8));
    r14 = *(u64*)(rax + 0x20);
    goto L_c29f0d3;

    // 0xc29ec6e..0xc29ec79
L_c29ec6e:;
    rcx = rdi;
    sub_e94319c(reinterpret_cast<void*>(rcx));
    r14 = 0;

    // 0xc29ec79..0xc29eca4
L_c29ec79:;
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 8);
    *(u64*)(rbp + 0x68) = r14;
    rdx = 0x20;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*(*)(u64, u64)>(rax)(rcx, rdx));
    if (rax == 0) goto L_c29f3fa;

    // 0xc29eca4..0xc29ecd3
L_c29eca4:;
    *(u64*)(rax + 8) = r13;
    rcx = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xEFCF7B0)));
    *(u64*)(rax) = rcx;
    rcx = rax + 0x10;
    *(u64*)(rax + 0x10) = 0;
    *(u8*)(rax + 0x18) = 1;
    *(u64*)(rbp + 0xE0) = rcx;
    *(u64*)(rbp + 0xE8) = rax;

    // 0xc29ecd3..0xc29ecdb
L_c29ecd3:;
    rsi = r13;
    if (r14 == 0) goto L_c29ed08;

    // 0xc29ecdb..0xc29ece2
    if (atomic_dec32(reinterpret_cast<void*>(r14 + 8)) != 0u) goto L_c29ed08;

    // 0xc29ece2..0xc29ecf8
    rax = *(u64*)r14;
    rax = *(u64*)rax;
    rcx = r14;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(r14 + 0xC)) != 0u) goto L_c29ed08;

    // 0xc29ecf8..0xc29ed08
    rax = *(u64*)r14;
    rax = *(u64*)(rax + 8);
    rcx = r14;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29ed08..0xc29ed1f
L_c29ed08:;
    rax = *(u64*)(rbp + 0x88);
    r13 = *(u64*)(rax + 0x18);
    rax = *(u64*)(rbp + 0xE8);
    if (rax == 0) goto L_c29ed33;

    // 0xc29ed1f..0xc29ed33
    atomic_inc32(reinterpret_cast<void*>(rax + 8));
    rax = *(u64*)(rbp + 0xE8);
    *(u64*)(rbp + 0x100) = rax;
    goto L_c29ed3e;

    // 0xc29ed33..0xc29ed3e
L_c29ed33:;
    *(u64*)(rbp + 0x100) = 0;

    // 0xc29ed3e..0xc29ed6b
L_c29ed3e:;
    r15 = *(u64*)(rbp + 0xE0);
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 8);
    rdx = 0x30;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*(*)(u64, u64)>(rax)(rcx, rdx));
    rbx = rax;
    if (rax == 0) goto L_c29f3da;

    // 0xc29ed6b..0xc29edb9
L_c29ed6b:;
    rdi = rbx;
    *(u64*)(rbx + 8) = rsi;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xF0A4C40)));
    *(u64*)(rbx) = rax;
    rsi = rbx + 0x10;
    *(u32*)(rbx + 0x10) = 0;
    *(u8*)(rbx + 0x28) = 0;
    *(u64*)(rbp + 0x78) = rsi;
    *(u64*)(rbp + 0x80) = rbx;
    atomic_inc32(reinterpret_cast<void*>(rbx + 8));
    r14 = rbx + 0xC;
    zero16(reinterpret_cast<void*>(r12));
    atomic_inc32(reinterpret_cast<void*>(rbx + 8));
    *(u64*)(r12) = rsi;
    *(u64*)(r12 + 8) = rbx;
    if (atomic_dec32(reinterpret_cast<void*>(rbx + 8)) != 0u) goto L_c29edde;

    // 0xc29edb9..0xc29edce
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(r14)) != 0u) goto L_c29edde;

    // 0xc29edce..0xc29edde
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29edde..0xc29ee37
L_c29edde:;
    r12 = r14;
    *(u64*)(rbp + 0xA0) = r13;
    zero16(reinterpret_cast<void*>(rbp + 0xA8));
    atomic_inc32(reinterpret_cast<void*>(rdi + 8));
    *(u64*)(rbp + 0xA8) = rsi;
    *(u64*)(rbp + 0xB0) = rdi;
    rax = *(u64*)(rbp + 0x88);
    *(u64*)(rbp + 0xB8) = rax;
    rax = *(u64*)(rbp + 0xF0);
    *(u64*)(rbp + 0xC0) = rax;
    *(u8*)(rbp + 0xC8) = 1;
    zero16(reinterpret_cast<void*>(rbp + 0xD0));
    rax = *(u64*)(rbp + 0x100);
    if (rax == 0) goto L_c29ee3b;

    // 0xc29ee37..0xc29ee3b
    atomic_inc32(reinterpret_cast<void*>(rax + 8));

    // 0xc29ee3b..0xc29ee77
L_c29ee3b:;
    *(u64*)(rbp + 0xD0) = r15;
    *(u64*)(rbp + 0xD8) = rax;
    *(u64*)(rbp + 0x10) = 0;
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 8);
    rdx = 0x48;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*(*)(u64, u64)>(rax)(rcx, rdx));
    r14 = rax;
    if (rax == 0) goto L_c29f3ea;

    // 0xc29ee77..0xc29eec0
L_c29ee77:;
    rax = rbp + 0xA8;
    rcx = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xF47A140)));
    *(u64*)(r14) = rcx;
    *(u64*)(r14 + 8) = r13;
    copy16(reinterpret_cast<void*>(r14 + 0x10), reinterpret_cast<const void*>(rbp + 0xA8));
    zero16(reinterpret_cast<void*>(rax));
    rcx = *(u64*)(rax + 0x20);
    *(u64*)(r14 + 0x30) = rcx;
    copy16(reinterpret_cast<void*>(r14 + 0x20), reinterpret_cast<const void*>(rax + 0x10));
    zero16(reinterpret_cast<void*>(r14 + 0x38));
    rax = *(u64*)(rbp + 0x100);
    if (rax == 0) goto L_c29eed4;

    // 0xc29eec0..0xc29eed4
    atomic_inc32(reinterpret_cast<void*>(rax + 8));
    r15 = *(u64*)(rbp + 0xD0);
    rsi = *(u64*)(rbp + 0xD8);
    goto L_c29eed6;

    // 0xc29eed4..0xc29eed6
L_c29eed4:;
    rsi = 0;

    // 0xc29eed6..0xc29eef1
L_c29eed6:;
    *(u64*)(r14 + 0x38) = r15;
    *(u64*)(r14 + 0x40) = rsi;
    *(u64*)(rbp + 0x10) = r14;
    rcx = *(u64*)(r13 + 0x58);
    rax = reinterpret_cast<u64>(sub_abd50(reinterpret_cast<void*>(rcx)));
    if (rax == 0) goto L_c29ef07;

    // 0xc29eef1..0xc29ef07
    rdx = rbp - 0x28;
    rcx = rax;
    sub_5f6920(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r14 = *(u64*)(rbp + 0x10);
    if (r14 == 0) goto L_c29ef29;

    // 0xc29ef07..0xc29ef29
L_c29ef07:;
    rax = rbp - 0x28;
    dl = (r14 != rax) ? 1u : 0u;
    rax = *(u64*)r14;
    rax = *(u64*)(rax + 0x20);
    rcx = r14;
    reinterpret_cast<void(*)(u64, u8)>(rax)(rcx, dl);
    *(u64*)(rbp + 0x10) = 0;

    // 0xc29ef29..0xc29ef2e
L_c29ef29:;
    if (rsi == 0) goto L_c29ef59;

    // 0xc29ef2e..0xc29ef34
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 8)) != 0u) goto L_c29ef59;

    // 0xc29ef34..0xc29ef49
    rax = *(u64*)rsi;
    rax = *(u64*)rax;
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 0xC)) != 0u) goto L_c29ef59;

    // 0xc29ef49..0xc29ef59
    rax = *(u64*)rsi;
    rax = *(u64*)(rax + 8);
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29ef59..0xc29ef70
L_c29ef59:;
    rbx = rbx + 8;
    rsi = *(u64*)(rbp + 0xB0);
    r14 = *(u64*)(rbp + 0xF8);
    if (rsi == 0) goto L_c29ef9b;

    // 0xc29ef70..0xc29ef76
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 8)) != 0u) goto L_c29ef9b;

    // 0xc29ef76..0xc29ef8b
    rax = *(u64*)rsi;
    rax = *(u64*)rax;
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 0xC)) != 0u) goto L_c29ef9b;

    // 0xc29ef8b..0xc29ef9b
    rax = *(u64*)rsi;
    rax = *(u64*)(rax + 8);
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29ef9b..0xc29efa0
L_c29ef9b:;
    if (atomic_dec32(reinterpret_cast<void*>(rbx)) != 0u) goto L_c29efc6;

    // 0xc29efa0..0xc29efb6
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(r12)) != 0u) goto L_c29efc6;

    // 0xc29efb6..0xc29efc6
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29efc6..0xc29efd2
L_c29efc6:;
    rsi = *(u64*)(rbp + 0x100);
    if (rsi == 0) goto L_c29effd;

    // 0xc29efd2..0xc29efd8
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 8)) != 0u) goto L_c29effd;

    // 0xc29efd8..0xc29efed
    rax = *(u64*)rsi;
    rax = *(u64*)rax;
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 0xC)) != 0u) goto L_c29effd;

    // 0xc29efed..0xc29effd
    rax = *(u64*)rsi;
    rax = *(u64*)(rax + 8);
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29effd..0xc29f00d
L_c29effd:;
    rsi = *(u64*)(rbp + 0xE8);
    if (rsi == 0) goto L_c29e696;

    // 0xc29f00d..0xc29f017
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 8)) != 0u) goto L_c29e696;

    // 0xc29f017..0xc29f030
    rax = *(u64*)rsi;
    rax = *(u64*)rax;
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rsi + 0xC)) != 0u) goto L_c29e696;

    // 0xc29f030..0xc29f045
    rax = *(u64*)rsi;
    rax = *(u64*)(rax + 8);
    rcx = rsi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    goto L_c29e696;

    // 0xc29f045..0xc29f047
L_c29f045:;
    rdi = 0;

    // 0xc29f047..0xc29f063
L_c29f047:;
    r12 = *(u64*)(rbp + 0xF8);
    rcx = *(u64*)(rbp + 0x100);
    rbx = *(u64*)(rax + 0x18);
    sub_e94319c(reinterpret_cast<void*>(rcx));
    if (rbx == 0) goto L_c29f08f;

    // 0xc29f063..0xc29f073
    rcx = rbx;
    rax = sub_eec59f0(reinterpret_cast<void*>(rcx));
    if ((u32)rax != 0u) goto L_c29f45a;

    // 0xc29f073..0xc29f080
    if (*(u32*)(rbx + 0x4C) == 0x7FFFFFFFu) goto L_c29f46c;

    // 0xc29f080..0xc29f08f
    *(u8*)(rbx + 0xA4) = 1;
    rcx = rbx;
    sub_eec5a10(reinterpret_cast<void*>(rcx));

    // 0xc29f08f..0xc29f098
L_c29f08f:;
    if (rdi == 0) goto L_c29ebd1;

    // 0xc29f098..0xc29f0a2
    if (atomic_dec32(reinterpret_cast<void*>(rdi + 8)) != 0u) goto L_c29ebd1;

    // 0xc29f0a2..0xc29f0bb
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rdi + 0xC)) != 0u) goto L_c29ebd1;

    // 0xc29f0bb..0xc29f0d0
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    goto L_c29ebd1;

    // 0xc29f0d0..0xc29f0d3
L_c29f0d0:;
    r14 = 0;

    // 0xc29f0d3..0xc29f0e8
L_c29f0d3:;
    rsi = *(u64*)(rax + 0x18);
    rcx = rdi;
    sub_e94319c(reinterpret_cast<void*>(rcx));
    if (rsi == 0) goto L_c29ec79;

    // 0xc29f0e8..0xc29f0f7
    zero16(reinterpret_cast<void*>(rbp + 0x90));
    if (r14 == 0) goto L_c29f0fc;

    // 0xc29f0f7..0xc29f0fc
    atomic_inc32(reinterpret_cast<void*>(r14 + 8));

    // 0xc29f0fc..0xc29f13a
L_c29f0fc:;
    *(u64*)(rbp + 0x90) = rsi;
    *(u64*)(rbp + 0x100) = r14;
    *(u64*)(rbp + 0x98) = r14;
    r15 = *(u64*)rbx;
    rcx = native::gameData<u64>(0x1233E1A8);
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 8);
    rdx = 0x20;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*(*)(u64, u64)>(rax)(rcx, rdx));
    rbx = rax;
    if (rax == 0) goto L_c29f413;

    // 0xc29f13a..0xc29f18f
L_c29f13a:;
    rdi = rbx;
    *(u64*)(rbx + 8) = r13;
    rax = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xEFCF7B0)));
    *(u64*)(rbx) = rax;
    r14 = rbx + 0x10;
    *(u32*)(rbx + 0x10) = 0;
    *(u8*)(rbx + 0x18) = 0;
    *(u64*)(rbp + 0x78) = r14;
    *(u64*)(rbp + 0x80) = rbx;
    atomic_inc32(reinterpret_cast<void*>(rbx + 8));
    rsi = rbx + 0xC;
    zero16(reinterpret_cast<void*>(rbp + 0xE0));
    atomic_inc32(reinterpret_cast<void*>(rbx + 8));
    *(u64*)(rbp + 0xE0) = r14;
    *(u64*)(rbp + 0xE8) = rbx;
    if (atomic_dec32(reinterpret_cast<void*>(rbx + 8)) != 0u) goto L_c29f1b3;

    // 0xc29f18f..0xc29f1a3
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rsi)) != 0u) goto L_c29f1b3;

    // 0xc29f1a3..0xc29f1b3
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29f1b3..0xc29f1ed
L_c29f1b3:;
    *(u64*)(rbp + 0xA0) = r15;
    rax = rbp + 0xA8;
    zero16(reinterpret_cast<void*>(rbp + 0xA8));
    atomic_inc32(reinterpret_cast<void*>(rdi + 8));
    *(u64*)(rbp + 0xA8) = r14;
    *(u64*)(rbp + 0xB0) = rdi;
    zero16(reinterpret_cast<void*>(rbp + 0xB8));
    rcx = *(u64*)(rbp + 0x98);
    if (rcx == 0) goto L_c29f208;

    // 0xc29f1ed..0xc29f208
    atomic_inc32(reinterpret_cast<void*>(rcx + 8));
    rcx = *(u64*)(rbp + 0x98);
    r14 = *(u64*)(rbp + 0xA8);
    r8 = *(u64*)(rbp + 0xB0);
    goto L_c29f20d;

    // 0xc29f208..0xc29f20d
L_c29f208:;
    rcx = 0;
    r8 = rdi;

    // 0xc29f20d..0xc29f250
L_c29f20d:;
    rdx = *(u64*)(rbp + 0x90);
    *(u64*)(rbp + 0xB8) = rdx;
    *(u64*)(rbp + 0xC0) = rcx;
    *(u64*)(rbp + 0x10) = 0;
    r9 = reinterpret_cast<u64>(reinterpret_cast<void*>(image_rva(0xF479E60)));
    *(u64*)(rbp - 0x28) = r9;
    *(u64*)(rbp - 0x20) = r15;
    *(u64*)(rbp - 0x18) = r14;
    *(u64*)(rbp - 0x10) = r8;
    zero16(reinterpret_cast<void*>(rax));
    zero16(reinterpret_cast<void*>(rbp - 8));
    if (rcx == 0) goto L_c29f264;

    // 0xc29f250..0xc29f264
    atomic_inc32(reinterpret_cast<void*>(rcx + 8));
    rdx = *(u64*)(rbp + 0xB8);
    r14 = *(u64*)(rbp + 0xC0);
    goto L_c29f267;

    // 0xc29f264..0xc29f267
L_c29f264:;
    r14 = 0;

    // 0xc29f267..0xc29f281
L_c29f267:;
    *(u64*)(rbp - 8) = rdx;
    *(u64*)(rbp) = r14;
    rax = rbp - 0x28;
    *(u64*)(rbp + 0x10) = rax;
    rcx = *(u64*)(r15 + 0x68);
    rax = reinterpret_cast<u64>(sub_abd50(reinterpret_cast<void*>(rcx)));
    if (rax == 0) goto L_c29f293;

    // 0xc29f281..0xc29f293
L_c29f281:;
    rdx = rbp - 0x28;
    rcx = rax;
    sub_5f6920(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xc29f293..0xc29f2bb
L_c29f293:;
    rcx = *(u64*)(rbp + 0x10);
    if (rcx == 0) goto L_c29f2bb;

    // 0xc29f29c..0xc29f2bb
    rax = rbp - 0x28;
    dl = (rcx != rax) ? 1u : 0u;
    rax = *(u64*)rcx;
    rax = *(u64*)(rax + 0x20);
    reinterpret_cast<void(*)(u64, u8)>(rax)(rcx, dl);
    *(u64*)(rbp + 0x10) = 0;

    // 0xc29f2bb..0xc29f2c0
L_c29f2bb:;
    if (r14 == 0) goto L_c29f2ed;

    // 0xc29f2c0..0xc29f2c7
    if (atomic_dec32(reinterpret_cast<void*>(r14 + 8)) != 0u) goto L_c29f2ed;

    // 0xc29f2c7..0xc29f2dd
    rax = *(u64*)r14;
    rax = *(u64*)rax;
    rcx = r14;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(r14 + 0xC)) != 0u) goto L_c29f2ed;

    // 0xc29f2dd..0xc29f2ed
    rax = *(u64*)r14;
    rax = *(u64*)(rax + 8);
    rcx = r14;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29f2ed..0xc29f2fd
L_c29f2ed:;
    rbx = rbx + 8;
    r14 = *(u64*)(rbp + 0xB0);
    if (r14 == 0) goto L_c29f32a;

    // 0xc29f2fd..0xc29f304
    if (atomic_dec32(reinterpret_cast<void*>(r14 + 8)) != 0u) goto L_c29f32a;

    // 0xc29f304..0xc29f31a
    rax = *(u64*)r14;
    rax = *(u64*)rax;
    rcx = r14;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(r14 + 0xC)) != 0u) goto L_c29f32a;

    // 0xc29f31a..0xc29f32a
    rax = *(u64*)r14;
    rax = *(u64*)(rax + 8);
    rcx = r14;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29f32a..0xc29f32f
L_c29f32a:;
    if (atomic_dec32(reinterpret_cast<void*>(rbx)) != 0u) goto L_c29f353;

    // 0xc29f32f..0xc29f343
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rsi)) != 0u) goto L_c29f353;

    // 0xc29f343..0xc29f353
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);

    // 0xc29f353..0xc29f36a
L_c29f353:;
    rdi = *(u64*)(rbp + 0x98);
    r14 = *(u64*)(rbp + 0x100);
    if (rdi == 0) goto L_c29ecd3;

    // 0xc29f36a..0xc29f374
    if (atomic_dec32(reinterpret_cast<void*>(rdi + 8)) != 0u) goto L_c29ecd3;

    // 0xc29f374..0xc29f38d
    rax = *(u64*)rdi;
    rax = *(u64*)rax;
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    if (atomic_dec32(reinterpret_cast<void*>(rdi + 0xC)) != 0u) goto L_c29ecd3;

    // 0xc29f38d..0xc29f3a2
    rax = *(u64*)rdi;
    rax = *(u64*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(u64)>(rax)(rcx);
    goto L_c29ecd3;

    // 0xc29f3a2..0xc29f3b7
L_c29f3a2:;
    rcx = 0x30;
    rsi = rax;
    sub_9bc830(static_cast<std::uintptr_t>(rcx));
    rax = rsi;
    goto L_c29e660;

    // 0xc29f3b7..0xc29f3c6
L_c29f3b7:;
    rcx = 0x30;
    sub_9bc830(static_cast<std::uintptr_t>(rcx));
    goto L_c29e6f6;

    // 0xc29f3c6..0xc29f3da
L_c29f3c6:;
    *(u64*)(rbp + 0x70) = rdi;
    rcx = 0x48;
    sub_9bc830(static_cast<std::uintptr_t>(rcx));
    goto L_c29e7c2;

    // 0xc29f3da..0xc29f3ea
L_c29f3da:;
    rcx = 0x30;
    sub_9bc830(static_cast<std::uintptr_t>(rcx));
    goto L_c29ed6b;

    // 0xc29f3ea..0xc29f3fa
L_c29f3ea:;
    rcx = 0x48;
    sub_9bc830(static_cast<std::uintptr_t>(rcx));
    goto L_c29ee77;

    // 0xc29f3fa..0xc29f413
L_c29f3fa:;
    *(u64*)(rbp + 0x68) = r14;
    rcx = 0x20;
    rsi = rax;
    sub_9bc830(static_cast<std::uintptr_t>(rcx));
    rax = rsi;
    goto L_c29eca4;

    // 0xc29f413..0xc29f423
L_c29f413:;
    rcx = 0x20;
    sub_9bc830(static_cast<std::uintptr_t>(rcx));
    goto L_c29f13a;

    // 0xc29f423..0xc29f42e
L_c29f423:;
    rcx = 5;
    sub_eec5a00(static_cast<int>(rcx));

    // 0xc29f42e..0xc29f440
L_c29f42e:;
    *(u32*)(rdi + 0x4C) = 0x7FFFFFFEu;
    rcx = 6;
    sub_eec5a00(static_cast<int>(rcx));

    // 0xc29f440..0xc29f45a
L_c29f440:;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    native::gameData<void(*)(u64, u64, u64, u64, u64)>(0xF9A8C78)(0, 0, 0, 0, 0);

    // 0xc29f45a..0xc29f46c
L_c29f45a:;
    *(u64*)(rbp + 0xF8) = rdi;
    rcx = 5;
    sub_eec5a00(static_cast<int>(rcx));

    // 0xc29f46c..0xc29f486
L_c29f46c:;
    *(u64*)(rbp + 0xF8) = rdi;
    *(u32*)(rbx + 0x4C) = 0x7FFFFFFEu;
    rcx = 6;
    sub_eec5a00(static_cast<int>(rcx));
}

LIFT_FN(sub_c29e5e0, "sub_c29e5e0", 0xc29e5e0, sub_c29e5e0, nullptr);

// Layout checks for the state blocks that the lift dereferences; the full offsetof
// static_assert set for every observed field is in sub_c29e5e0.h.
static_assert(offsetof(sub_c29e5e0_r8, f10) == 0x10, "description block +0x10");
static_assert(offsetof(sub_c29e5e0_rdx, f2b0) == 0x2b0, "map bucket mask +0x2b0");

} // namespace native::helpers
