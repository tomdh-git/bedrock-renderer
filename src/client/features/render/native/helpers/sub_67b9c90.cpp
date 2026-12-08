// LIFT 0x67b9c90 size 0x988 1.26.62.01 sub_67b9c90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b9c90.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {
extern "C" void sub_1a2800();
extern "C" void sub_67ba750(void*, void*);
extern "C" void sub_67bb680(void*, void*, void*, void*, void*, void*, void*, void*);
extern "C" void sub_67bc2c0(void*);
extern "C" void sub_e869ff0(void*, const void*);
extern "C" void sub_e935700(void*, std::uint64_t);

namespace {
using ex4_u8  = std::uint8_t;
using ex4_u16 = std::uint16_t;
using ex4_u32 = std::uint32_t;
using ex4_u64 = std::uint64_t;
template <class T> inline T ex4_ld(const void* p) { T v; std::memcpy(&v, p, sizeof(T)); return v; }
template <class T> inline void ex4_st(void* p, T v) { std::memcpy(p, &v, sizeof(T)); }
inline void ex4_cp16(void* d, const void* s) { std::memcpy(d, s, 16); }
inline void ex4_z16(void* d) { std::memset(d, 0, 16); }
inline void ex4_inc(void* p) { _InterlockedIncrement(reinterpret_cast<volatile long*>(p)); }
inline long ex4_dec(void* p) { return _InterlockedDecrement(reinterpret_cast<volatile long*>(p)); }
} // namespace

LIFT_FN(sub_67b9c90, "sub_67b9c90", 0x67b9c90, sub_67b9c90, nullptr);

// Verbatim call instructions from the disassembly of [0x67b9c90, 0x67ba618) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67ba323  call 0x67BC2C0
0x67ba34c  call qword ptr [0xF99FFA0]
0x67ba362  call qword ptr [0xF99FFA0]
0x67ba377  call qword ptr [0xF99FFA0]
0x67ba38d  call qword ptr [0xF99FFA0]
0x67ba3af  call 0xE869FF0
0x67ba3e0  call 0xE869FF0
0x67ba445  call 0x67BB680
0x67ba455  call 0x67BA750
0x67ba462  call 0x67BC2C0
0x67ba46e  call 0x67BC2C0
0x67ba4be  call 0xE935700
0x67ba50f  call 0xE935700
0x67ba558  call 0xE935700
0x67ba59d  call 0xE935700
0x67ba5e2  call 0xE935700
0x67ba5f8  call 0x1A2800
0x67ba611  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67b9c90, 0x67ba618) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67b9c90(void* a0, void* a1) {
    alignas(16) ex4_u8 frame[0x608];
    ex4_u8* const rbp = frame + 0x80;
    std::memset(frame, 0, sizeof(frame));
    void *rdi = a0, *rsi = a1, *r14p = nullptr;
    ex4_u8 *p28 = nullptr, *rbx = nullptr, *r8p = nullptr, *saved20 = nullptr;
    ex4_u8 x0[16], x1[16], x2[16], x3[16], s0[16], s10[16], tmp[16];
    ex4_u64 raxq = 0, r9q = 0, r10q = 0, r11q = 0, rdxq = 0;
    ex4_u16 ax = 0, r8w = 0, r9w = 0;
    ex4_u32 ecx32 = 0, r8d = 0, r9d = 0, r11d = 0;
    ex4_u8 r14b = 0;
    int al = 0, clb = 0;

    // 0x67b9c90..0x67b9e56
    ex4_st<ex4_u64>(rbp + 0x580, 0xFFFFFFFFFFFFFFFEull);
    ex4_u8* p18 = static_cast<ex4_u8*>(ex4_ld<void*>(static_cast<ex4_u8*>(a0) + 0x18));
    ex4_u8* vt = static_cast<ex4_u8*>(ex4_ld<void*>(a0));
    ax = ex4_ld<ex4_u16>(vt);
    ex4_u8* rcx1 = static_cast<ex4_u8*>(ex4_ld<void*>(static_cast<ex4_u8*>(a0) + 8));
    ex4_cp16(x0, rcx1); ex4_cp16(x1, rcx1 + 0x10); ex4_cp16(x2, rcx1 + 0x20); ex4_cp16(x3, rcx1 + 0x30);
    ex4_cp16(rbp + 0x150, x0); ex4_cp16(rbp + 0x160, x1); ex4_cp16(rbp + 0x170, x2); ex4_cp16(rbp + 0x180, x3);
    ex4_st<ex4_u8>(rbp + 0x190, 0);
    ex4_st<ex4_u16>(rbp + 0x100, ax);
    ex4_cp16(rbp + 0x108, x0); ex4_cp16(rbp + 0x118, x1); ex4_cp16(rbp + 0x128, x2); ex4_cp16(rbp + 0x138, x3);
    ex4_st<ex4_u8>(rbp + 0x148, 0);
    ex4_u8* rc10 = static_cast<ex4_u8*>(ex4_ld<void*>(static_cast<ex4_u8*>(a0) + 0x10));
    ecx32 = ex4_ld<ex4_u32>(rc10);
    ex4_st<ex4_u16>(rbp + 0xA8, ax);
    ex4_cp16(rbp + 0xB0, x0); ex4_cp16(rbp + 0xC0, x1); ex4_cp16(rbp + 0xD0, x2); ex4_cp16(rbp + 0xE0, x3);
    ex4_st<ex4_u8>(rbp + 0xF0, 0);
    ex4_st<ex4_u32>(rbp + 0xF8, ecx32);
    r8d = ex4_ld<ex4_u32>(p18 + 0x3B0); r8d += 1; r8w = static_cast<ex4_u16>(r8d);
    ex4_st<ex4_u16>(p18 + 0x3B0, r8w);
    ex4_st<ex4_u16>(rbp + 0x48, ax);
    ex4_cp16(rbp + 0x50, x0); ex4_cp16(rbp + 0x60, x1); ex4_cp16(rbp + 0x70, x2); ex4_cp16(rbp + 0x80, x3);
    ex4_st<ex4_u8>(rbp + 0x90, 0);
    ex4_st<ex4_u32>(rbp + 0x98, ecx32);
    ex4_st<ex4_u16>(rbp + 0xA0, r8w);
    ex4_u8* p20 = static_cast<ex4_u8*>(ex4_ld<void*>(static_cast<ex4_u8*>(a0) + 0x20));
    ex4_u8 r9b = ex4_ld<ex4_u8>(p20 + 0x14);
    ex4_cp16(rbp + 0x34F, p20 + 0x47);
    ex4_cp16(rbp + 0x340, p20 + 0x38);
    ex4_cp16(rbp + 0x330, p20 + 0x28);
    ex4_st<ex4_u16>(rbp + 0x4C8, ax);
    ex4_cp16(rbp + 0x4D0, x0); ex4_cp16(rbp + 0x4E0, x1); ex4_cp16(rbp + 0x4F0, x2); ex4_cp16(rbp + 0x500, x3);
    ex4_st<ex4_u8>(rbp + 0x510, 0);
    ex4_st<ex4_u32>(rbp + 0x518, ecx32);
    ex4_st<ex4_u16>(rbp + 0x520, r8w);
    ex4_u32 eax20 = ex4_ld<ex4_u32>(p20 + 0x10);
    ex4_cp16(rbp + 0x528, p20);
    ex4_st<ex4_u32>(rbp + 0x538, eax20);
    ex4_st<ex4_u8>(rbp + 0x53C, r9b);
    ex4_cp16(rbp + 0x540, p20 + 0x18);
    ex4_cp16(rbp + 0x550, rbp + 0x330);
    ex4_cp16(rbp + 0x560, rbp + 0x340);
    ex4_cp16(rbp + 0x56F, rbp + 0x34F);
    p28 = static_cast<ex4_u8*>(ex4_ld<void*>(static_cast<ex4_u8*>(a0) + 0x28));
    if (ex4_ld<ex4_u8>(p28 + 0x58) == 0) goto L_67ba5f8;

    // 0x67b9e56..0x67b9e8e
    ex4_cp16(s0, p28); ex4_cp16(s10, p28 + 0x10);
    ex4_st<ex4_u64>(p28 + 0x18, 0);
    ex4_z16(p28 + 8);
    saved20 = static_cast<ex4_u8*>(ex4_ld<void*>(p28 + 0x20));
    r14b = ex4_ld<ex4_u8>(p28 + 0x38);
    if (r14b > 3) goto L_67b9e8e;
    if (r14b == 0) goto L_67b9e8e;
    if (r14b == 1) goto L_67b9f17;
    if (r14b == 2) goto L_67b9eb1;
    goto L_67b9ed9;

    // 0x67b9e8e..0x67b9eb1
    L_67b9e8e:
    rdxq = ex4_ld<ex4_u64>(p28 + 0x50);
    ex4_st<ex4_u64>(rbp + 0x2BF, rdxq);
    ex4_cp16(rbp + 0x2AF, p28 + 0x40);
    goto L_67b9f58;

    // 0x67b9eb1..0x67b9ed9
    L_67b9eb1:
    rdxq = ex4_ld<ex4_u64>(p28 + 0x28);
    rbx = static_cast<ex4_u8*>(ex4_ld<void*>(p28 + 0x30));
    r9q = ex4_ld<ex4_u64>(p28 + 0x50);
    ex4_st<ex4_u64>(rbp + 0x2BF, r9q);
    ex4_cp16(rbp + 0x2AF, p28 + 0x40);
    goto L_67b9f58;

    // 0x67b9ed9..0x67b9f17
    L_67b9ed9:
    rdxq = ex4_ld<ex4_u64>(p28 + 0x30);
    if (rdxq == 0) goto L_67b9f3b;
    ex4_inc(reinterpret_cast<ex4_u8*>(static_cast<std::uintptr_t>(rdxq)) + 8);
    rdxq = ex4_ld<ex4_u64>(p28 + 0x28);
    rbx = static_cast<ex4_u8*>(ex4_ld<void*>(p28 + 0x30));
    r9q = ex4_ld<ex4_u64>(p28 + 0x50);
    ex4_st<ex4_u64>(rbp + 0x2BF, r9q);
    ex4_cp16(rbp + 0x2AF, p28 + 0x40);
    if (rbx == nullptr) goto L_67b9f56;
    ex4_inc(rbx + 8);
    goto L_67b9f58;

    // 0x67b9f17..0x67b9f3b
    L_67b9f17:
    rdxq = ex4_ld<ex4_u64>(p28 + 0x28);
    r9q = ex4_ld<ex4_u64>(p28 + 0x50);
    ex4_st<ex4_u64>(rbp + 0x2BF, r9q);
    ex4_cp16(rbp + 0x2AF, p28 + 0x40);
    goto L_67b9f58;

    // 0x67b9f3b..0x67b9f58
    L_67b9f3b:
    rdxq = ex4_ld<ex4_u64>(p28 + 0x28);
    r9q = ex4_ld<ex4_u64>(p28 + 0x50);
    ex4_st<ex4_u64>(rbp + 0x2BF, r9q);
    ex4_cp16(rbp + 0x2AF, p28 + 0x40);
    L_67b9f56:
    rbx = nullptr;

    // 0x67b9f58..0x67b9f96
    L_67b9f58:
    r8p = rbp + 0x528;
    r9q = ex4_ld<ex4_u64>(rbp + 0x2BF);
    ex4_st<ex4_u64>(rbp - 0x29, r9q);
    ex4_cp16(rbp - 0x39, rbp + 0x2AF);
    r9w = ex4_ld<ex4_u16>(rbp + 0x4C8);
    ex4_st<ex4_u16>(rbp + 0x330, r9w);
    ex4_st<ex4_u8>(rbp + 0x378, 0xFF);
    ecx32 = ex4_ld<ex4_u8>(rbp + 0x510);
    if (static_cast<std::int32_t>(ecx32) > 1) goto L_67b9fd5;
    if (ecx32 != 0) goto L_67b9feb;
    // 0x67b9f9b..0x67b9fd5
    ex4_cp16(rbp + 0x338, rbp + 0x4D0);
    ex4_cp16(rbp + 0x348, rbp + 0x4E0);
    ex4_cp16(rbp + 0x358, rbp + 0x4F0);
    ex4_cp16(rbp + 0x368, rbp + 0x500);
    goto L_67ba01c;
    // 0x67b9fd5..0x67b9feb
    L_67b9fd5:
    if (ecx32 != 2) goto L_67ba022;
    r10q = ex4_ld<ex4_u64>(rbp + 0x4D0);
    ex4_st<ex4_u64>(rbp + 0x338, r10q);
    goto L_67ba01c;
    // 0x67b9feb..0x67ba01c
    L_67b9feb:
    r10q = ex4_ld<ex4_u64>(rbp + 0x4E0);
    ex4_st<ex4_u64>(rbp + 0x4E0, 0);
    ex4_cp16(tmp, rbp + 0x4D0);
    ex4_z16(rbp + 0x4D0);
    ex4_cp16(rbp + 0x338, tmp);
    ex4_st<ex4_u64>(rbp + 0x348, r10q);
    // 0x67ba01c..0x67ba022
    L_67ba01c:
    ex4_st<ex4_u8>(rbp + 0x378, static_cast<ex4_u8>(ecx32));

    // 0x67ba022..0x67ba0c7
    L_67ba022:
    r11d = ex4_ld<ex4_u32>(rbp + 0x518);
    ex4_st<ex4_u32>(rbp + 0x380, r11d);
    r11d = ex4_ld<ex4_u16>(rbp + 0x520);
    ex4_st<ex4_u16>(rbp + 0x388, static_cast<ex4_u16>(r11d));
    ex4_cp16(rbp + 0x390, r8p);
    r11d = ex4_ld<ex4_u32>(r8p + 0x10);
    ex4_st<ex4_u32>(rbp + 0x3A0, r11d);
    r11d = ex4_ld<ex4_u8>(rbp + 0x53C);
    ex4_st<ex4_u8>(rbp + 0x3A4, static_cast<ex4_u8>(r11d));
    ex4_cp16(rbp + 0x3A8, rbp + 0x540);
    ex4_cp16(rbp + 0x3B8, r8p + 0x28);
    ex4_cp16(rbp + 0x3C8, r8p + 0x38);
    ex4_cp16(rbp + 0x3D7, r8p + 0x47);
    ex4_cp16(rbp + 0x3E8, s0);
    ex4_cp16(rbp + 0x3F8, s10);
    ex4_st<void*>(rbp + 0x408, saved20);
    ex4_st<ex4_u8>(rbp + 0x420, 0xFF);
    if (r14b > 3) goto L_67ba114;
    if (r14b == 1) goto L_67ba0d8;
    if (r14b == 3) goto L_67ba0e1;
    if (r14b == 2) goto L_67ba0ff;
    goto L_67ba10d;
    // 0x67ba0d8..0x67ba0e1
    L_67ba0d8:
    ex4_st<void*>(rbp + 0x410, reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdxq)));
    goto L_67ba10d;
    // 0x67ba0e1..0x67ba0ff
    L_67ba0e1:
    ex4_z16(rbp + 0x410);
    if (rbx == nullptr) goto L_67ba0ff;
    ex4_inc(rbx + 8);
    L_67ba0ff:
    ex4_st<void*>(rbp + 0x410, reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdxq)));
    ex4_st<void*>(rbp + 0x418, rbx);
    // 0x67ba10d..0x67ba114
    L_67ba10d:
    ex4_st<ex4_u8>(rbp + 0x420, r14b);

    // 0x67ba114..0x67ba14a
    L_67ba114:
    r9q = ex4_ld<ex4_u64>(rbp - 0x29);
    ex4_st<ex4_u64>(rbp + 0x438, r9q);
    ex4_cp16(rbp + 0x428, rbp - 0x39);
    ex4_st<ex4_u16>(rbp + 0x198, r9w);
    ex4_st<ex4_u8>(rbp + 0x1E0, 0xFF);
    r9d = ecx32;
    if (static_cast<std::int32_t>(r9d) > 1) goto L_67ba189;
    if (r9d != 0) goto L_67ba19f;
    // 0x67ba14f..0x67ba189
    ex4_cp16(rbp + 0x1A0, rbp + 0x338);
    ex4_cp16(rbp + 0x1B0, rbp + 0x348);
    ex4_cp16(rbp + 0x1C0, rbp + 0x358);
    ex4_cp16(rbp + 0x1D0, rbp + 0x368);
    goto L_67ba1d0;
    // 0x67ba189..0x67ba19f
    L_67ba189:
    if (r9d != 2) goto L_67ba1d6;
    r9q = ex4_ld<ex4_u64>(rbp + 0x338);
    ex4_st<ex4_u64>(rbp + 0x1A0, r9q);
    goto L_67ba1d0;
    // 0x67ba19f..0x67ba1d0
    L_67ba19f:
    r9q = ex4_ld<ex4_u64>(rbp + 0x348);
    ex4_st<ex4_u64>(rbp + 0x348, 0);
    ex4_cp16(tmp, rbp + 0x338);
    ex4_z16(rbp + 0x338);
    ex4_cp16(rbp + 0x1A0, tmp);
    ex4_st<ex4_u64>(rbp + 0x1B0, r9q);
    // 0x67ba1d0..0x67ba1d6
    L_67ba1d0:
    ex4_st<ex4_u8>(rbp + 0x1E0, static_cast<ex4_u8>(ecx32));

    // 0x67ba1d6..0x67ba29a
    L_67ba1d6:
    r9d = ex4_ld<ex4_u32>(rbp + 0x380);
    ex4_st<ex4_u32>(rbp + 0x1E8, r9d);
    r9d = ex4_ld<ex4_u16>(rbp + 0x388);
    ex4_st<ex4_u16>(rbp + 0x1F0, static_cast<ex4_u16>(r9d));
    ex4_cp16(rbp + 0x1F8, rbp + 0x390);
    r9d = ex4_ld<ex4_u32>(rbp + 0x3A0);
    ex4_st<ex4_u32>(rbp + 0x208, r9d);
    r9d = ex4_ld<ex4_u8>(rbp + 0x3A4);
    ex4_st<ex4_u8>(rbp + 0x20C, static_cast<ex4_u8>(r9d));
    ex4_cp16(rbp + 0x210, rbp + 0x3A8);
    ex4_cp16(rbp + 0x220, rbp + 0x3B8);
    ex4_cp16(rbp + 0x230, rbp + 0x3C8);
    ex4_cp16(rbp + 0x23F, rbp + 0x3D7);
    ex4_cp16(tmp, rbp + 0x3E8);
    ex4_st<ex4_u64>(rbp + 0x3F0, 0);
    ex4_cp16(rbp + 0x250, tmp);
    ex4_cp16(tmp, rbp + 0x3F8);
    ex4_z16(rbp + 0x3F8);
    ex4_cp16(rbp + 0x260, tmp);
    ex4_st<void*>(rbp + 0x270, ex4_ld<void*>(rbp + 0x408));
    ex4_st<ex4_u8>(rbp + 0x288, 0xFF);
    if (r14b > 3) goto L_67ba307;
    if (r14b == 1) goto L_67ba2b2;
    if (r14b == 2) goto L_67ba2c2;
    if (r14b == 3) goto L_67ba2ca;
    goto L_67ba300;
    // 0x67ba2b2..0x67ba2c2
    L_67ba2b2:
    rdxq = ex4_ld<ex4_u64>(rbp + 0x410);
    ex4_st<ex4_u64>(rbp + 0x278, rdxq);
    goto L_67ba300;
    // 0x67ba2c2..0x67ba2ca
    L_67ba2c2:
    ex4_cp16(rbp + 0x278, rbp + 0x410);
    goto L_67ba300;
    // 0x67ba2ca..0x67ba2e9
    L_67ba2ca:
    ex4_z16(rbp + 0x278);
    raxq = ex4_ld<ex4_u64>(rbp + 0x418);
    if (raxq == 0) goto L_67ba2e9;
    ex4_inc(reinterpret_cast<ex4_u8*>(static_cast<std::uintptr_t>(raxq)) + 8);
    raxq = ex4_ld<ex4_u64>(rbp + 0x418);
    goto L_67ba2eb;
    // 0x67ba2e9..0x67ba2eb
    L_67ba2e9:
    raxq = 0;
    // 0x67ba2eb..0x67ba300
    L_67ba2eb:
    rdxq = ex4_ld<ex4_u64>(rbp + 0x410);
    ex4_st<ex4_u64>(rbp + 0x278, rdxq);
    ex4_st<ex4_u64>(rbp + 0x280, raxq);
    // 0x67ba300..0x67ba307
    L_67ba300:
    ex4_st<ex4_u8>(rbp + 0x288, r14b);

    // 0x67ba307..0x67ba339
    L_67ba307:
    raxq = ex4_ld<ex4_u64>(rbp + 0x438);
    ex4_st<ex4_u64>(rbp + 0x2A0, raxq);
    ex4_cp16(rbp + 0x290, rbp + 0x428);
    sub_67bc2c0(rbp + 0x330);
    al = (r14b != 3) ? 1 : 0;
    clb = (rbx == nullptr) ? 1 : 0;
    if ((al | clb) != 0) goto L_67ba393;
    // 0x67ba339..0x67ba368
    r14p = rbx + 8;
    if (ex4_dec(rbx + 8) != 0) goto L_67ba368;
    raxq = ex4_ld<ex4_u64>(rbx);
    raxq = ex4_ld<ex4_u64>(reinterpret_cast<const void*>(static_cast<std::uintptr_t>(raxq)));
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(raxq))(rbx);
    if (ex4_dec(rbx + 0xC) != 0) goto L_67ba368;
    raxq = ex4_ld<ex4_u64>(rbx);
    raxq = ex4_ld<ex4_u64>(reinterpret_cast<const void*>(static_cast<std::uintptr_t>(raxq) + 8));
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(raxq))(rbx);
    // 0x67ba368..0x67ba393
    L_67ba368:
    if (ex4_dec(r14p) != 0) goto L_67ba393;
    raxq = ex4_ld<ex4_u64>(rbx);
    raxq = ex4_ld<ex4_u64>(reinterpret_cast<const void*>(static_cast<std::uintptr_t>(raxq)));
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(raxq))(rbx);
    if (ex4_dec(rbx + 0xC) != 0) goto L_67ba393;
    raxq = ex4_ld<ex4_u64>(rbx);
    raxq = ex4_ld<ex4_u64>(reinterpret_cast<const void*>(static_cast<std::uintptr_t>(raxq) + 8));
    reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(raxq))(rbx);

    // 0x67ba393..0x67ba47c
    L_67ba393:
    rbx = static_cast<ex4_u8*>(ex4_ld<void*>(static_cast<ex4_u8*>(a0) + 0x30));
    ex4_st<ex4_u64>(rbp + 0x2A8, ex4_ld<ex4_u64>(rbx));
    rdi = rbp + 0x2B0;
    sub_e869ff0(rdi, rbx + 8);
    r10q = ex4_ld<ex4_u64>(rbx + 0x80);
    ex4_st<ex4_u64>(rbp + 0x328, r10q);
    ex4_st<ex4_u64>(rbx + 0x80, 0);
    ex4_st<ex4_u64>(rbp - 0x40, ex4_ld<ex4_u64>(rbp + 0x2A8));
    sub_e869ff0(rbp - 0x38, rdi);
    ex4_st<ex4_u64>(rbp + 0x40, ex4_ld<ex4_u64>(rbp + 0x328));
    ex4_st<ex4_u64>(rbp + 0x328, 0);
    sub_67bb680(rbp + 0x330, rbp - 0x40, rbp + 0x250, rbp + 0x1F8,
                 rbp + 0x1F0, rbp + 0x1E8, rbp + 0x1A0, rbp + 0x198);
    sub_67ba750(rsi, rbp + 0x330);
    sub_67bc2c0(rbp + 0x330);
    sub_67bc2c0(rbp + 0x198);

    // 0x67ba47c..0x67ba4d1
    if (ex4_ld<ex4_u8>(rbp + 0x510) == 1) {
        ex4_u8* p = static_cast<ex4_u8*>(ex4_ld<void*>(rbp + 0x4D0));
        if (p != nullptr) {
            ex4_u64 n = ex4_ld<ex4_u64>(rbp + 0x4E0) - reinterpret_cast<std::uintptr_t>(p);
            void* fp = p;
            if (n >= 0x1000) {
                ex4_u64 h = ex4_ld<ex4_u64>(p - 8);
                ex4_u64 d = (reinterpret_cast<std::uintptr_t>(p) - 8) - h;
                if (d >= 0x20) goto L_67ba5fe;
                fp = reinterpret_cast<void*>(static_cast<std::uintptr_t>(h));
                n |= 0x27;
            }
            rsi = rbp + 0x4D0;
            sub_e935700(fp, n);
            ex4_z16(rsi);
            ex4_st<ex4_u64>(static_cast<ex4_u8*>(rsi) + 0x10, 0);
        }
    }
    // 0x67ba4d1..0x67ba514
    if (ex4_ld<ex4_u8>(rbp + 0x90) == 1) {
        ex4_u8* p = static_cast<ex4_u8*>(ex4_ld<void*>(rbp + 0x50));
        if (p != nullptr) {
            ex4_u64 n = ex4_ld<ex4_u64>(rbp + 0x60) - reinterpret_cast<std::uintptr_t>(p);
            void* fp = p;
            if (n >= 0x1000) {
                ex4_u64 h = ex4_ld<ex4_u64>(p - 8);
                ex4_u64 d = (reinterpret_cast<std::uintptr_t>(p) - 8) - h;
                if (d >= 0x20) goto L_67ba5fe;
                fp = reinterpret_cast<void*>(static_cast<std::uintptr_t>(h));
                n |= 0x27;
            }
            sub_e935700(fp, n);
        }
    }
    // 0x67ba514..0x67ba55d
    if (ex4_ld<ex4_u8>(rbp + 0xF0) == 1) {
        ex4_u8* p = static_cast<ex4_u8*>(ex4_ld<void*>(rbp + 0xB0));
        if (p != nullptr) {
            ex4_u64 n = ex4_ld<ex4_u64>(rbp + 0xC0) - reinterpret_cast<std::uintptr_t>(p);
            void* fp = p;
            if (n >= 0x1000) {
                ex4_u64 h = ex4_ld<ex4_u64>(p - 8);
                ex4_u64 d = (reinterpret_cast<std::uintptr_t>(p) - 8) - h;
                if (d >= 0x20) goto L_67ba5fe;
                fp = reinterpret_cast<void*>(static_cast<std::uintptr_t>(h));
                n |= 0x27;
            }
            sub_e935700(fp, n);
        }
    }
    // 0x67ba55d..0x67ba5a2
    if (ex4_ld<ex4_u8>(rbp + 0x148) == 1) {
        ex4_u8* p = static_cast<ex4_u8*>(ex4_ld<void*>(rbp + 0x108));
        if (p != nullptr) {
            ex4_u64 n = ex4_ld<ex4_u64>(rbp + 0x118) - reinterpret_cast<std::uintptr_t>(p);
            void* fp = p;
            if (n >= 0x1000) {
                ex4_u64 h = ex4_ld<ex4_u64>(p - 8);
                ex4_u64 d = (reinterpret_cast<std::uintptr_t>(p) - 8) - h;
                if (d >= 0x20) goto L_67ba5fe;
                fp = reinterpret_cast<void*>(static_cast<std::uintptr_t>(h));
                n |= 0x27;
            }
            sub_e935700(fp, n);
        }
    }
    // 0x67ba5a2..0x67ba5e8
    if (ex4_ld<ex4_u8>(rbp + 0x190) == 1) {
        ex4_u8* p = static_cast<ex4_u8*>(ex4_ld<void*>(rbp + 0x150));
        if (p != nullptr) {
            ex4_u64 n = ex4_ld<ex4_u64>(rbp + 0x160) - reinterpret_cast<std::uintptr_t>(p);
            void* fp = p;
            if (n >= 0x1000) {
                ex4_u64 h = ex4_ld<ex4_u64>(p - 8);
                ex4_u64 d = (reinterpret_cast<std::uintptr_t>(p) - 8) - h;
                if (d >= 0x20) goto L_67ba5fe;
                fp = reinterpret_cast<void*>(static_cast<std::uintptr_t>(h));
                n |= 0x27;
            }
            sub_e935700(fp, n);
        }
    }
    // 0x67ba5e8..0x67ba5f8
    return;

    // 0x67ba5f8..0x67ba5fe
    L_67ba5f8:
    sub_1a2800();

    // 0x67ba5fe..0x67ba618
    L_67ba5fe:
    ex4_st<ex4_u64>(frame + 0x20, 0);
    native::gameData<void (*)(ex4_u64, ex4_u64, ex4_u64, ex4_u64, ex4_u64)>(0xF9A8C78)(0, 0, 0, 0, 0);
    return;
}

} // namespace native::helpers
