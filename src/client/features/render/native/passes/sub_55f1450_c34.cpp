// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56232fa..0x5624acf
#include "client/features/render/native/passes/sub_55f1450_c34.h"
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {

#if 0
0x562333a  call 0xE935700
0x5623346  call 0x5669AE0
0x5623352  call 0x5669AE0
0x56233a3  call 0xBC7F3D0
0x56233da  call 0x56BA620
0x5623584  call qword ptr [0xF99FFA0]
0x5623605  call 0x9D6D0
0x5623802  call 0x56C73F0
0x5623870  call 0xE935700
0x56238b5  call 0xE935700
0x56239b9  call qword ptr [0xF99FFA0]
0x56239e4  call qword ptr [0xF99FFA0]
0x5623a94  call 0xA78940
0x5623ac6  call qword ptr [0xF99FFA0]
0x5623adc  call qword ptr [0xF99FFA0]
0x5623c46  call 0xE93B480
0x5623cd5  call 0xA78940
0x5623d11  call qword ptr [0xF99FFA0]
0x5623d31  call qword ptr [0xF99FFA0]
0x5623d63  call 0xEEC6DE0
0x5623dd7  call 0x5689800
0x5623e0a  call 0xA78940
0x5623e3f  call qword ptr [0xF99FFA0]
0x5623e58  call qword ptr [0xF99FFA0]
0x5623e72  call 0xEEC6DE0
0x5623e8c  call 0x76A8A0
0x5623eff  call 0x655CEA0
0x5624016  call 0xA78940
0x562404b  call qword ptr [0xF99FFA0]
0x5624064  call qword ptr [0xF99FFA0]
0x56240a0  call 0xEEC6DE0
0x56242e6  call 0x9D6D0
0x5624304  call 0xEEC6DE0
0x56243b9  call qword ptr [0xF99FFA0]
0x56243e5  call qword ptr [0xF99FFA0]
0x5624416  call 0xEEC6EC0
0x5624475  call 0xE935700
0x562479f  call 0x76A8A0
#endif

static inline uint8_t c34_ld8(uintptr_t p) {
    return *reinterpret_cast<const uint8_t*>(p);
}
static inline uint16_t c34_ld16(uintptr_t p) {
    return *reinterpret_cast<const uint16_t*>(p);
}
static inline uint32_t c34_ld32(uintptr_t p) {
    return *reinterpret_cast<const uint32_t*>(p);
}
static inline uint64_t c34_ld64(uintptr_t p) {
    return *reinterpret_cast<const uint64_t*>(p);
}
static inline void c34_st8(uintptr_t p, uint8_t v) {
    *reinterpret_cast<uint8_t*>(p) = v;
}
static inline void c34_st16(uintptr_t p, uint16_t v) {
    *reinterpret_cast<uint16_t*>(p) = v;
}
static inline void c34_st32(uintptr_t p, uint32_t v) {
    *reinterpret_cast<uint32_t*>(p) = v;
}
static inline void c34_st64(uintptr_t p, uint64_t v) {
    *reinterpret_cast<uint64_t*>(p) = v;
}
static inline void c34_cp16(uintptr_t d, uintptr_t s) {
    std::memcpy(reinterpret_cast<void*>(d), reinterpret_cast<const void*>(s), 16);
}
static inline void c34_z16(uintptr_t p) {
    c34_st64(p, 0);
    c34_st64(p + 8, 0);
}
static inline float c34_ldf(uintptr_t p) {
    float v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 4);
    return v;
}
static inline void c34_stf(uintptr_t p, float v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 4);
}

static inline void sub_55f1450_chunk_c34(ChunkState_55f1450_c34& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t v0[16], v1[16], v2[16], v3[16];
    uint32_t t32 = 0;
    float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f, f3 = 0.0f;
    double d0 = 0.0; // for cvtss2sd/mulsd/cvttsd2si sequence at 0x5623bc3

    // 0x56232fa..0x562333a
    rax = c34_ld64(rbp + 0x2288);
    if (rax < 0x10) goto L_0x562333F;
    rcx = c34_ld64(rbp + 0x2270);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562333A;
    r8 = c34_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562333A:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562333F:
    rcx = rbp + 0x2440;
    sub_5669ae0(reinterpret_cast<void*>(rcx));
    rcx = rbp + 0x2100;
    sub_5669ae0(reinterpret_cast<void*>(rcx));

    // 0x5623357..0x56233a3
    rax = c34_ld64(rbp + 0x3258);
    if (c34_ld8(rax + 0xC88) != 1) goto L_0x56238BA;
    rcx = c34_ld64(rbp + 0x3258);
    rax = c34_ld64(rcx + 0xD90);
    rdx = c34_ld64(rcx + 0xE98);
    rcx = c34_ld64(rbp + 0x22E8);
    rcx = c34_ld64(rax + rcx);
    r8 = c34_ld16(rbp + 0x2784);
    r9 = c34_ld16(rbp + 0x2786);
    t32 = 0x1A;
    sub_bc7f3d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), t32);

    // 0x56233a8..0x56233da
    rax = c34_ld64(rbp + 0x3258);
    rax = c34_ld64(rax + 0xD90);
    rcx = c34_ld64(rbp + 0x22E8);
    r8 = c34_ld64(rax + rcx);
    if (c34_ld8(r8 + 0xC9) != 1) goto L_0x562340C;
    r8 = r8 + 0x70;
    rcx = c34_ld64(rbp + 0x3260);
    rdx = rcx;
    sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562340C:
    rcx = c34_ld64(0x129C9628);
    c34_st64(rbp + 0x1BE0, rcx);
    c34_st64(rbp + 0x1BE8, rax);
    c34_st8(rbp + 0x1BF2, 0);
    if (c34_ld8(rbp + 0x1BF8) != 0) goto L_0x562340C_2;
    c34_st8(rbp + 0x1BF8, 1);
L_0x562340C_2:
    t32 = c34_ld32(0x129C9D48);
    rcx = c34_ld32(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = c34_ld64(rdx + rcx * 8);
    if (static_cast<int32_t>(t32) > *reinterpret_cast<int32_t*>(rcx + 4)) goto L_0x563D19C;
    rax = c34_ld64(0x129C9D40);
    c34_st64(rbp + 0x2100, rax);
    c34_st16(rbp + 0x2108, 0);
    c34_st32(rbp + 0x210C, 0);
    c34_st8(rbp + 0x2110, 0);
    rax = c34_ld64(rbp + 0x2628);
    c34_st64(rbp + 0x2118, rax);
    c34_st8(rbp + 0x2122, 0);
    t32 = c34_ld32(0x129C9D58);
    rcx = c34_ld32(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = c34_ld64(rdx + rcx * 8);
    if (static_cast<int32_t>(t32) > *reinterpret_cast<int32_t*>(rcx + 4)) goto L_0x563D213;
    rax = c34_ld64(0x129C9D50);
    c34_st64(rbp + 0x26D0, rax);
    c34_st16(rbp + 0x26D8, 0);
    c34_st32(rbp + 0x26DC, 0);
    c34_st8(rbp + 0x26E0, 0);
    rax = c34_ld64(rbp + 0x1BE8);
    c34_st64(rbp + 0x26E8, rax);
    c34_st8(rbp + 0x26F2, 0);
    rax = c34_ld64(rbp + 0x2120);
    c34_st64(rbp + 0x2670, rax);
    c34_cp16(rbp + 0x2660, rbp + 0x2110);
    c34_cp16(rbp + 0x2650, rbp + 0x2100);
    rax = c34_ld64(rbp + 0x26F0);
    rcx = rbp + 0x24E8;
    c34_st64(rcx - 0x87, rax);
    c34_st8(rcx - 0x97, c34_ld8(rbp + 0x26E0));
    c34_st32(rcx - 0x96, c34_ld32(rbp + 0x26E1));
    c34_st16(rcx - 0x92, c34_ld16(rbp + 0x26E5));
    c34_st8(rcx - 0x90, c34_ld8(rbp + 0x26E7));
    c34_st64(rcx - 0x8F, c34_ld64(rbp + 0x26E8));
    c34_cp16(rcx - 0xA7, rbp + 0x26D0);
    c34_z16(rbp + 0x23D0);
    c34_z16(rbp + 0x23C0);
    rcx = c34_ld64(0x1233E1A8);
    rax = c34_ld64(rcx);
    rax = c34_ld64(rax + 8);
    rdx = 0x20;
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    rsi = rax;
    if (rax == 0) goto L_0x5637EAA;
    c34_st64(rbp + 0x23C0, rsi);
    c34_st64(rbp + 0x23D0, 0x12);
    c34_st64(rbp + 0x23D8, 0x1F);
    c34_cp16(rbp + 0x23C0, 0xF539A1C);
    c34_st16(rbp + 0x23D0, 0x7469);
    c34_st8(rbp + 0x23D2, 0);
    c34_z16(rbp + 0x2F00);
    c34_z16(rbp + 0x2EF0);
    c34_st64(rbp + 0x2F10, 0xF);
    c34_st64(rbp + 0x2F18, 0);
    rdx = 0x12;
    rcx = rbp + 0x2EF8;
    r9 = 0xF539A1C;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), t32, reinterpret_cast<void*>(r9));

    // 0x562360a..0x5623802
    rax = 0x147D0674F0141B93ULL;
    c34_st64(rbp + 0x2EF0, rax);
    rax = c34_ld64(rbp + 0x2670);
    c34_st64(rbp + 0x2C20, rax);
    c34_cp16(rbp + 0x2C10, rbp + 0x2660);
    c34_cp16(rbp + 0x2C00, rbp + 0x2650);
    c34_st8(rbp + 0x2C28, 0);
    c34_st32(rbp + 0x2C2A, 0);
    c34_st8(rbp + 0x2C2E, 0);
    c34_st32(rbp + 0x27A0, 0x3F800000);
    rax = rbp + 0x2888;
    c34_z16(rax - 0xE4);
    c34_st32(rbp + 0x27B4, 0x3F800000);
    rcx = rbp + 0x27B8;
    c34_z16(rcx);
    c34_st32(rbp + 0x27C8, 0x3F800000);
    c34_z16(rax - 0xBC);
    // movsd xmm0, [0xEFD3400]
    f0 = c34_ldf(0xEFD3400);
    c34_stf(rbp + 0x27DC, f0);
    c34_z16(rax - 0xA4);
    c34_st32(rbp + 0x27F4, 0x3F800000);
    c34_z16(rax - 0x90);
    c34_st32(rbp + 0x2808, 0x3F800000);
    c34_z16(rax - 0x7C);
    c34_st32(rbp + 0x281C, 0x3F800000);
    c34_z16(rax - 0x68);
    c34_st64(rbp + 0x2830, 0x3F80000000000001ULL);
    rcx = rbp + 0x2838;
    c34_z16(rcx);
    c34_st32(rbp + 0x2848, 0x3F800000);
    c34_z16(rax - 0x3C);
    c34_st32(rbp + 0x285C, 0x3F800000);
    c34_z16(rax - 0x28);
    // movsd [rbp+0x2870], xmm0
    std::memcpy(reinterpret_cast<void*>(rbp + 0x2870), &f0, 8);
    c34_z16(rax - 0x10);
    c34_st32(rbp + 0x2888, 0x3F800000);
    c34_z16(rax + 4);
    c34_st32(rbp + 0x289C, 0x3F800000);
    c34_z16(rax + 0x18);
    c34_st32(rbp + 0x28B0, 0x3F800000);
    c34_z16(rax + 0x2C);
    rax = rbp + 0x26D0;
    c34_st64(rbp - 0x80 + 0x38, rax);
    rax = rbp + 0x2100;
    c34_st64(rbp - 0x80 + 0x30, rax);
    rax = rbp + 0x23C0;
    c34_st64(rbp - 0x80 + 0x28, rax);
    rax = rbp + 0x2EF0;
    c34_st64(rbp - 0x80 + 0x20, rax);
    rcx = c34_ld64(rbp + 0x3260);
    rdx = rbp + 0x3180;
    r8 = rbp + 0x2C00;
    r9 = rbp + 0x27A0;
    sub_56c73f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x5623808..0x5623870
    rax = c34_ld64(rbp + 0x2F10);
    if (rax < 0x10) goto L_0x5623875;
    // movaps xmm8, [rbp+0x1B40] etc. - skipped as XMM regs not modeled in detail
    rcx = c34_ld64(rbp + 0x2EF8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5623870;
    r8 = c34_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5623870:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5623875:
    rax = c34_ld64(rbp + 0x23D8);
    if (rax < 0x10) goto L_0x56238BA;
    rcx = c34_ld64(rbp + 0x23C0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56238B5;
    r8 = c34_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56238B5:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56238BA:
    rax = c34_ld64(rbp + 0x22F8);
    c34_st64(rbp + 0x23C0, rax);
    rax = rbp + 0x23C8;
    c34_z16(rax);
    rax = c34_ld64(rbp + 0x2308);
    if (rax == 0) goto L_0x5625144;
    // lock inc dword ptr [rax+8]
    *reinterpret_cast<uint32_t*>(rax + 8) = *reinterpret_cast<uint32_t*>(rax + 8) + 1;
    rax = c34_ld64(rbp + 0x2308);
    goto L_0x5625146;

L_0x56238F4:
    // This label is jumped to from outside the chunk range - out of range
    // 0x56238f4  add r13, 0x290
    r13 = r13 + 0x290;
    if (r13 != c34_ld64(rbp + 0x25C0)) goto L_0x56232B5;

L_0x5623908:
    rax = r13 + 0x240;
    rsi = c34_ld64(rbp + 0x24F0);
    rcx = 0xF25BBB0;
    c34_st64(rbp + 0x3180, rcx);
    c34_st64(rbp + 0x3188, rax);
    rax = rbp + 0x3180;
    c34_st64(rbp + 0x31B8, rax);
    rdi = c34_ld64(rsi + 0xA10);
    rsi = rsi + 0xA10;
    if (rdi != rsi) goto L_0x562395A;
    goto L_0x56238F4;

L_0x562394E:
    rdi = c34_ld64(rdi);
    if (rdi == rsi) goto L_0x5625115;

L_0x562395A:
    rbx = c34_ld64(rdi + 0x10);
    r14 = c34_ld64(rdi + 0x18);
    if (rbx == r14) goto L_0x562394E;
    r15 = rdi + 0x28;
    goto L_0x562397C;

L_0x5623970:
    rbx = rbx + 0xC8;
    if (rbx == r14) goto L_0x562394E;

L_0x562397C:
    rax = c34_ld64(rbx);
    rax = ~rax;
    rcx = 0x10000000000020ULL;
    if ((rax & rcx) != 0) goto L_0x5623970;
    rcx = c34_ld64(rbp + 0x31B8);
    if (rcx == 0) goto L_0x56239EA;
    c34_st64(rbp + 0x27A0, rbx);
    c34_st64(rbp + 0x27A8, r15);
    rax = c34_ld64(rcx);
    rax = c34_ld64(rax + 0x10);
    rdx = rbp + 0x27A0;
    {
        using Fn = uintptr_t(*)(void*, void*);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    if (c34_ld8(rax) == 0) goto L_0x5623970;
    rcx = c34_ld64(rbp + 0x31B8);
    if (rcx == 0) goto L_0x56239EA;
    rax = c34_ld64(rcx);
    rdx = rbp + 0x3180;
    rdx = (rcx != rdx) ? 1 : 0;
    rax = c34_ld64(rax + 0x20);
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }

L_0x56239EA:
    r14 = c34_ld64(rbp + 0x24F0);
    r9 = c34_ld64(r14 + 0xA10);
    rax = c34_ld64(r14 + 0xA78);
    r8 = c34_ld64(rax);
    r8 = r8 + 0x40;
    r14 = r14 + 0xA10;
    if (r9 != r14) goto L_0x5623AF5;
    // je 0x5623AF5; (duplicate, fall through)

L_0x5623AF5:
    rax = c34_ld64(r8);
    c34_st64(rbp + 0x31F0, rax);

L_0x5623AFF:
    r12 = 0;
    rbx = 0;

L_0x5623B04:
    rsi = rbx;
    if (r9 == r14) goto L_0x5623E79;
    rdi = 0x10000002807020ULL;
    c34_st64(rbp + 0x3140, r13);
    c34_st64(rbp + 0x2790, r14);
    if (r9 == r14) goto L_0x5623E79;
    goto L_0x5623B43;

L_0x5623B30:
    r9 = c34_ld64(r9);
    r14 = c34_ld64(rbp + 0x2790);
    if (r9 == r14) goto L_0x5623DA3;

L_0x5623B43:
    r14 = c34_ld64(r9 + 0x10);
    r8 = c34_ld64(r9 + 0x18);
    if (r14 == r8) goto L_0x5623B30;
    rax = r9 + 0x28;
    c34_st64(rbp + 0x3220, rax);
    c34_st64(rbp + 0x3240, r9);
    c34_st64(rbp + 0x3210, r8);
    goto L_0x5623BFF;

L_0x5623B70:
    // 0x5623b70..0x5623c0b
    rax = c34_ld16(r14 + 0x3E);
    rcx = c34_ld64(r9 + 0x688);
    rax = rax + rax * 2;
    // movss xmm0, [rcx+rax*4+8]
    f0 = c34_ldf(rcx + rax * 4 + 8);
    f0 = f0 - c34_ldf(r13 + 0xA0);
    // movss xmm1, [rcx+rax*4]
    f1 = c34_ldf(rcx + rax * 4);
    // movss xmm2, [rcx+rax*4+4]
    f2 = c34_ldf(rcx + rax * 4 + 4);
    f2 = f2 - c34_ldf(r13 + 0x9C);
    f1 = f1 - c34_ldf(r13 + 0x98);
    f0 = f0 * f0;
    f2 = f2 * f2;
    f1 = f1 * f1;
    f1 = f1 + f2;
    f1 = f1 + f0;
    f0 = 0.0f;
    // cvtss2sd xmm0, xmm1
    // mulsd xmm0, xmm6
    // cvttsd2si r15, xmm0 - using double arithmetic
    d0 = static_cast<double>(f1);
    d0 = d0 * c34_ldf(0x129C9E80); // xmm6 value unknown, placeholder
    r15 = static_cast<uintptr_t>(d0);
    if (rsi == r12) goto L_0x5623C68;
    c34_st64(rsi, r15);
    c34_st64(rsi + 8, r14);
    rax = c34_ld64(rbp + 0x3220);
    c34_st64(rsi + 0x10, rax);
    rsi = rsi + 0x18;

L_0x5623BEF:
    r14 = r14 + 0xC8;
    if (r14 == r8) goto L_0x5623B30;

L_0x5623BFF:
    rax = c34_ld64(r14);
    rcx = rax;
    rcx = ~rcx;
    if ((rcx & rdi) != 0) goto L_0x5623BEF;
    if ((rax & 1) == 0) goto L_0x5623B70;
    rcx = c34_ld64(r13 + 0x240);
    rdx = c34_ld64(r13 + 0x248);
    if (rcx == rdx) goto L_0x5623B70;
    rax = c34_ld64(r9 + 0x8B0);
    if (rax == 0) goto L_0x5623B70;
    r8 = c34_ld16(r14 + 0x10);
    r8 = c34_ld16(rax + r8 * 2);
    sub_e93b480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0);
    r8 = c34_ld64(rbp + 0x3210);
    r9 = c34_ld64(rbp + 0x3240);
    if (rax != c34_ld64(r13 + 0x248)) goto L_0x5623B70;
    goto L_0x5623BEF;

L_0x5623C68:
    c34_st64(rbp + 0x3200, rbx);
    rsi = rsi - rbx;
    rax = rsi;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    rdi = rax + 1;
    r13 = rax;
    r13 = r13 >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx = rcx - r13;
    r13 = r13 + rax;
    if (r13 <= rdi) r13 = rdi;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = c34_ld64(rbp + 0x31F0);
    rcx = c34_ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);

    // 0x5623cda..0x5623d3e
    rcx = c34_ld64(rbp + 0x27B0);
    rax = c34_ld64(rbp + 0x27A0);
    r12 = c34_ld64(rbp + 0x27A8);
    rbx = c34_ld64(rax);
    if (r12 == 0) goto L_0x5623D3E;
    *reinterpret_cast<uint32_t*>(r12 + 8) = *reinterpret_cast<uint32_t*>(r12 + 8) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 8) != 0) goto L_0x5623D3E;
    rax = c34_ld64(r12);
    rax = c34_ld64(rax);
    c34_st64(rbp + 0x3250, rcx);
    rcx = r12;
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), 0);
    }
    rcx = c34_ld64(rbp + 0x3250);
    *reinterpret_cast<uint32_t*>(r12 + 0xC) = *reinterpret_cast<uint32_t*>(r12 + 0xC) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 0xC) != 0) goto L_0x5623D3E;
    rax = c34_ld64(r12);
    rax = c34_ld64(rax + 8);
    rcx = r12;
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), 0);
    }
    rcx = c34_ld64(rbp + 0x3250);

L_0x5623D3E:
    rbx = rbx + rcx;
    c34_st64(rsi + rbx, r15);
    c34_st64(rsi + rbx + 8, r14);
    rax = c34_ld64(rbp + 0x3220);
    c34_st64(rsi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = c34_ld64(rbp + 0x3200);
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rdi + rdi * 2;
    rsi = rbx + rax * 8;
    rax = r13 * 2;
    rax = rax + r13;
    r12 = rbx + rax * 8;
    rdi = 0x10000002807020ULL;
    r13 = c34_ld64(rbp + 0x3140);
    r9 = c34_ld64(rbp + 0x3240);
    r8 = c34_ld64(rbp + 0x3210);
    goto L_0x5623BEF;

L_0x5623DA3:
    if (rbx == rsi) goto L_0x5623E79;
    rcx = rbx;
    rbx = rsi;
    rbx = rbx - rcx;
    r14 = rbx;
    r14 = r14 >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    r14 = r14 * rax;
    c34_st64(rbp + 0x3200, rcx);
    rdx = rsi;
    r8 = r14;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rax = 0xAAAAAAAAAAAAAABULL;
    if (r14 >= rax) goto L_0x563F21A;
    rax = c34_ld64(rbp + 0x31F0);
    rcx = c34_ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);

    // 0x5623e10..0x5623e5e
    rsi = c34_ld64(rbp + 0x27B0);
    rax = c34_ld64(rbp + 0x27A0);
    r12 = c34_ld64(rbp + 0x27A8);
    r15 = c34_ld64(rax);
    if (r12 == 0) goto L_0x5623E5E;
    *reinterpret_cast<uint32_t*>(r12 + 8) = *reinterpret_cast<uint32_t*>(r12 + 8) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 8) != 0) goto L_0x5623E5E;
    rax = c34_ld64(r12);
    rax = c34_ld64(rax);
    rcx = r12;
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), 0);
    }
    *reinterpret_cast<uint32_t*>(r12 + 0xC) = *reinterpret_cast<uint32_t*>(r12 + 0xC) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 0xC) != 0) goto L_0x5623E5E;
    rax = c34_ld64(r12);
    rax = c34_ld64(rax + 8);
    rcx = r12;
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), 0);
    }

L_0x5623E5E:
    r15 = r15 + rsi;
    rdi = r15 + rbx;
    rcx = r15;
    rdx = c34_ld64(rbp + 0x3200);
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x5623E7E;

L_0x5623E79:
    r15 = 0;
    rdi = 0;

L_0x5623E7E:
    rcx = rbp + 0x31C0;
    rdx = rbp + 0x2EC8;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rdi;
    rax = rax - r15;
    c34_st64(rbp + 0x3240, rax);
    rcx = rax;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    c34_st64(rbp + 0x2790, rcx);
    rax = r13 + 0x198;
    c34_st64(rbp + 0x3210, rax);
    rax = r13 + 0x22C;
    c34_st64(rbp + 0x3200, rax);
    r14 = r15;
    c34_st64(rbp + 0x3250, rdi);
    c34_st64(rbp + 0x3220, r15);
    goto L_0x5623F04;

L_0x5623EF0:
    // 0x5623ef0..0x5623eff - called from outside chunk
    rax = rsi + rsi * 2;
    r14 = r14 + rax * 8;
    rcx = rbp + 0x2EF0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    goto L_0x5623F04; // not in chunk range

L_0x5623F04:
    if (r14 == rdi) goto L_0x56250B3;
    rsi = rdi;
    rsi = rsi - r14;
    rsi = rsi >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi = rsi * rax;
    if (rsi >= 0x200) rsi = 0x200;
    rax = c34_ld64(r13 + 0x258);
    c34_st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    c34_z16(rax);
    rax = c34_ld64(r13 + 0x268);
    if (rax == 0) goto L_0x5623F68;
    *reinterpret_cast<uint32_t*>(rax + 8) = *reinterpret_cast<uint32_t*>(rax + 8) + 1;
    rax = c34_ld64(r13 + 0x268);
    goto L_0x5623F6A;
L_0x5623F68:
    rax = 0;
L_0x5623F6A:
    rcx = c34_ld64(r13 + 0x260);
    c34_st64(rbp + 0x2EF8, rcx);
    c34_st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    c34_z16(rax - 0x200);
    c34_st64(rax - 0x1F0, 0);
    c34_st8(rbp + 0x2F20, 1);
    c34_st8(rbp + 0x2F50, 0);
    rcx = c34_ld64(rbp + 0x2BF0);
    c34_st64(rbp + 0x2F28, rcx);
    rcx = c34_ld64(rbp + 0x31F0);
    c34_st64(rbp + 0x2F30, rcx);
    c34_z16(rax - 0x1D0);
    c34_st64(rax - 0x1C0, 0);
    if (rdi == r15) goto L_0x56240AC;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (c34_ld64(rbp + 0x2790) >= rax) goto L_0x563EB1A;
    rax = c34_ld64(rbp + 0x31F0);
    rcx = c34_ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = c34_ld64(rbp + 0x3240);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);

    // 0x562401b..0x5624070
    rdi = c34_ld64(rbp + 0x27B0);
    rax = c34_ld64(rbp + 0x27A0);
    r12 = c34_ld64(rbp + 0x27A8);
    rbx = c34_ld64(rax);
    if (r12 == 0) goto L_0x5624070;
    *reinterpret_cast<uint32_t*>(r12 + 8) = *reinterpret_cast<uint32_t*>(r12 + 8) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 8) != 0) goto L_0x5624070;
    rax = c34_ld64(r12);
    rax = c34_ld64(rax);
    rcx = r12;
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), 0);
    }
    *reinterpret_cast<uint32_t*>(r12 + 0xC) = *reinterpret_cast<uint32_t*>(r12 + 0xC) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 0xC) != 0) goto L_0x5624070;
    rax = c34_ld64(r12);
    rax = c34_ld64(rax + 8);
    rcx = r12;
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), 0);
    }

L_0x5624070:
    rbx = rbx + rdi;
    c34_st64(rbp + 0x2F38, rbx);
    c34_st64(rbp + 0x2F40, rbx);
    r8 = c34_ld64(rbp + 0x3240);
    rdi = rbx + r8;
    c34_st64(rbp + 0x2F48, rdi);
    rcx = rbx;
    r15 = c34_ld64(rbp + 0x3220);
    rdx = r15;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    c34_st64(rbp + 0x2F40, rdi);

L_0x56240AC:
    rax = r14;
    rax = rax - r15;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    c34_st8(rbp + 0x2F50, 1);
    c34_st64(rbp + 0x2F58, rax);
    // 0x56240d2..0x56241f6 - movups copies
    c34_cp16(rbp + 0x2F68, r13 + 0x118);
    c34_cp16(rbp + 0x2F78, r13 + 0x128);
    c34_cp16(rbp + 0x2F88, r13 + 0x138);
    c34_cp16(rbp + 0x2F98, r13 + 0x148);
    c34_cp16(rbp + 0x2FA8, r13 + 0x158);
    c34_cp16(rbp + 0x2FB8, r13 + 0x168);
    c34_cp16(rbp + 0x2FC8, r13 + 0x178);
    c34_cp16(rbp + 0x2FD8, r13 + 0x188);
    rdx = c34_ld64(rbp + 0x3210);
    t32 = c34_ld32(rdx + 0x10);
    rcx = rbp + 0x3108;
    c34_st32(rcx - 0x110, t32);
    c34_cp16(rcx - 0x120, rdx);
    c34_cp16(rbp + 0x2FFC, r13 + 0x1AC);
    c34_cp16(rbp + 0x300C, r13 + 0x1BC);
    c34_cp16(rbp + 0x301C, r13 + 0x1CC);
    c34_cp16(rbp + 0x302C, r13 + 0x1DC);
    c34_cp16(rbp + 0x303C, r13 + 0x1EC);
    c34_cp16(rbp + 0x304C, r13 + 0x1FC);
    c34_cp16(rbp + 0x305C, r13 + 0x20C);
    c34_cp16(rbp + 0x306C, r13 + 0x21C);
    rax = c34_ld64(rbp + 0x3200);
    // movupd xmm0, [rax]
    // movupd [rcx-0x8C], xmm0
    c34_cp16(rcx - 0x8C, rax);
    c34_st8(rbp + 0x3104, 0);
    if (c34_ld8(rbp + 0x2588) != 1) goto L_0x5624285;
    rax = rbp + 0x24E8;
    c34_cp16(rcx - 0x7C, rax + 0x38);
    c34_cp16(rcx - 0x6C, rax + 0x28);
    c34_st8(rbp + 0x30C0, 0);
    if (c34_ld8(rbp + 0x2544) != 1) goto L_0x562424F;
    c34_st8(rbp + 0x30AC, c34_ld8(rbp + 0x2530));
    c34_cp16(rbp + 0x30B0, rbp + 0x2534);
    c34_st8(rbp + 0x30C0, 1);

L_0x562424F:
    rax = rbp + 0x24E8;
    // movupd xmm0, [rax+0x60]
    // movups xmm1, [rax+0x70]
    // movups xmm2, [rax+0x80]
    // movups xmm3, [rax+0x8E]
    c34_cp16(rcx - 0x16, rax + 0x8E);
    c34_cp16(rcx - 0x24, rax + 0x80);
    c34_cp16(rcx - 0x34, rax + 0x70);
    c34_cp16(rcx - 0x44, rax + 0x60);
    c34_st8(rbp + 0x3104, 1);

L_0x5624285:
    rax = c34_ld64(rbp + 0x2F58);
    rax = rax + rsi;
    c34_st64(rbp + 0x2F60, rax);
    rcx = rbp + 0x3108;
    c34_z16(rcx + 0x10);
    c34_z16(rcx);
    c34_st64(rbp + 0x3128, 0xF);
    c34_st64(rbp + 0x3130, 0);
    rbx = c34_ld64(rbp + 0x31D8);
    rax = c34_ld64(rbp + 0x31E0);
    r9 = rbp + 0x31C8;
    if (rax < 0x10) goto L_0x56242D6;
    r9 = c34_ld64(rbp + 0x31C8);
L_0x56242D6:
    if (rbx <= 0xF) goto L_0x56242F0;
    rcx = rbp + 0x3110;
    rdx = rbx;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0, nullptr);
    goto L_0x5624311;
L_0x56242F0:
    c34_st64(rbp + 0x3120, rbx);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    c34_st8(rbp + rbx + 0x3110, 0);

L_0x5624311:
    rax = c34_ld64(rbp + 0x31C0);
    c34_st64(rbp + 0x3108, rax);
    r13 = c34_ld64(rbp + 0x2280);
    rax = c34_ld64(rbp + 0x2288);
    rbx = rbp + 0x2270;
    if (rax < 0x10) goto L_0x562433E;
    rbx = c34_ld64(rbp + 0x2270);
L_0x562433E:
    c34_z16(rbp + 0x3150);
    c34_st64(rbp + 0x3160, 0);
    c34_st64(rbp + 0x3168, 0xF);
    if (r13 == 0) goto L_0x563E718;
    c34_z16(rbp + 0x23C0);
    if ((static_cast<int64_t>(r13) < 0)) goto L_0x563EAF0;
    rdi = 0xF;
    r12 = rbp + 0x23C0;
    if (r13 < 0x10) goto L_0x56243FF;
    rdx = r13;
    rdx = rdx | 0xF;
    if (rdx < 0x17) rdi = 0x16;
    rcx = c34_ld64(0x1233E1A8);
    rax = c34_ld64(rcx);
    rax = c34_ld64(rax + 8);
    if (rdx < 0xFFF) goto L_0x56243DE;
    r15 = rdi + 0x28;
    rdx = r15;
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0x5625094;
    goto L_0x56243CC;

L_0x56243DE:
    r15 = rdi + 1;
    rdx = r15;
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0x56250A2;

L_0x56243CC:
    rax = r12;
    r12 = r12 + 0x27;
    r12 = r12 & ~static_cast<uintptr_t>(0x1F);
    c34_st64(r12 - 8, rax);
    goto L_0x56243F8;

L_0x56243F8:
    c34_st64(rbp + 0x23C0, r12);
    c34_st64(rbp + 0x23D0, r13);
    c34_st64(rbp + 0x23D8, rdi);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    c34_st8(r12 + r13, 0);

    // 0x5624420..0x5624475
    rax = c34_ld64(rbp + 0x3168);
    if (rax < 0x10) goto L_0x562447A;
    rcx = c34_ld64(rbp + 0x3150);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624475;
    r8 = c34_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624475:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562447A:
    // 0x562447a..0x56244cf - movaps copies
    c34_cp16(rbp + 0x25E0, rbp + 0x23D0);
    c34_cp16(rbp + 0x25D0, rbp + 0x23C0);
    c34_cp16(rbp + 0x2C00, rbp + 0x23C0);
    c34_cp16(rbp + 0x2C10, rbp + 0x23D0);
    c34_st64(rbp + 0x25E0, 0);
    c34_st64(rbp + 0x25E8, 0xF);
    c34_st8(rbp + 0x25D0, 0);
    c34_cp16(rbp + 0x2C20, rbp + 0x2EF0);
    rax = c34_ld64(rbp + 0x2F00);
    c34_st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    c34_z16(rax);
    rax = rbp + 0x2C10;
    c34_z16(rax + 0x28);
    c34_st64(rax + 0x38, 0);
    c34_st8(rbp + 0x2C50, c34_ld8(rbp + 0x2F20));
    c34_st8(rbp + 0x2C80, 0);
    if (c34_ld8(rbp + 0x2F50) != 1) goto L_0x5624563;
    rax = c34_ld64(rbp + 0x2F48);
    c34_st64(rbp + 0x2F48, 0);
    c34_cp16(rbp + 0x2C58, rbp + 0x2F28);
    c34_z16(rbp + 0x2F38);
    c34_cp16(rbp + 0x2C68, rbp + 0x2F38);
    c34_st64(rbp + 0x2C78, rax);
    c34_st8(rbp + 0x2C80, 1);

L_0x5624563:
    // 0x5624563..0x5624684 - many movups copies
    rcx = rbp + 0x3108;
    c34_cp16(rbp + 0x2C98, rcx - 0x1B0);
    rdx = rbp + 0x2C10;
    c34_cp16(rdx + 0x78, rcx - 0x1B0);
    c34_cp16(rbp + 0x2C98, rbp + 0x2F68);
    c34_cp16(rbp + 0x2CA8, rbp + 0x2F78);
    c34_cp16(rbp + 0x2CB8, rbp + 0x2F88);
    c34_cp16(rbp + 0x2CC8, rbp + 0x2F98);
    c34_cp16(rbp + 0x2CD8, rbp + 0x2FA8);
    c34_cp16(rbp + 0x2CE8, rbp + 0x2FB8);
    c34_cp16(rbp + 0x2CF8, rbp + 0x2FC8);
    c34_cp16(rbp + 0x2D08, rbp + 0x2FD8);
    t32 = c34_ld32(rcx - 0x110);
    c34_st32(rdx + 0x118, t32);
    c34_cp16(rdx + 0x108, rcx - 0x120);
    c34_cp16(rbp + 0x2D2C, rbp + 0x2FFC);
    c34_cp16(rbp + 0x2D3C, rbp + 0x300C);
    c34_cp16(rbp + 0x2D4C, rbp + 0x301C);
    c34_cp16(rbp + 0x2D5C, rbp + 0x302C);
    c34_cp16(rbp + 0x2D6C, rbp + 0x303C);
    c34_cp16(rbp + 0x2D7C, rbp + 0x304C);
    c34_cp16(rbp + 0x2D8C, rbp + 0x305C);
    c34_cp16(rbp + 0x2D9C, rbp + 0x306C);
    c34_cp16(rdx + 0x19C, rcx - 0x8C);
    c34_st8(rbp + 0x2E34, 0);
    if (c34_ld8(rbp + 0x3104) != 1) goto L_0x5624721;
    c34_cp16(rdx + 0x1BC, rcx - 0x7C);
    c34_cp16(rdx + 0x1AC, rcx - 0x6C);
    c34_st8(rbp + 0x2DF0, 0);
    if (c34_ld8(rbp + 0x30C0) != 1) goto L_0x56246E7;
    c34_st8(rbp + 0x2DDC, c34_ld8(rbp + 0x30AC));
    c34_cp16(rbp + 0x2DE0, rbp + 0x30B0);
    c34_st8(rbp + 0x2DF0, 1);

L_0x56246E7:
    c34_cp16(rdx + 0x212, rcx - 0x44);
    c34_cp16(rdx + 0x204, rcx - 0x34);
    c34_cp16(rdx + 0x1F4, rcx - 0x24);
    c34_cp16(rdx + 0x1E4, rcx - 0x16);
    c34_st8(rbp + 0x2E34, 1);

L_0x5624721:
    c34_st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    c34_cp16(rbp + 0x2430, rax); // movupd [rdx+0x240]
    c34_cp16(rbp + 0x2440, rax + 0x10); // movups [rdx+0x250]
    c34_cp16(rbp + 0x2420, rax); // movupd [rdx+0x230]
    c34_st64(rbp + 0x3120, 0);
    c34_st64(rbp + 0x3128, 0xF);
    c34_st8(rbp + 0x3110, 0);
    rax = c34_ld64(rbp + 0x3108);
    c34_st64(rbp + 0x2E38, rax);
    rax = 0xF25BBE0;
    c34_st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    c34_st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x2BC0;
    rdx = rbp + 0x2270;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x56247a4..0x5624acf
    rax = c34_ld64(rbp + 0x2BC0);
    rcx = c34_ld64(rbp + 0x2BC8);
    rdx = c34_ld64(rbp + 0x2BE0);
    c34_st64(rbp + 0x2BE0, 0xF);
    c34_st8(rbp + 0x2BC8, 0);
    c34_st64(rbp + 0x3178, 0);
    c34_st64(rbp + 0x3158, rcx);
    c34_st64(rbp + 0x3150, rax);
    c34_st64(rbp + 0x3168, 0);
    c34_st64(rbp + 0x3170, 0xF);
    c34_st8(rbp + 0x3158, 0);
    // 0x5624802..0x562486d - many movups/movaps
    c34_cp16(rbp + 0x2888 + 0x28, rbp + 0x2770);
    r10 = rbp + 0x23C8;
    rax = c34_ld64(rbp + 0x2048 + 0x10);
    c34_st64(r10 + 0x48, rax);
    c34_cp16(r10 + 0x38, rbp + 0x2048);
    c34_st64(rbp + 0x23E8, 0);
    c34_st64(rbp + 0x23C8, rcx);
    c34_cp16(rbp + 0x23D0, rbp + 0x2BD0);
    rcx = c34_ld64(rbp + 0x2BD0);
    c34_st64(rbp + 0x2BD8, 0);
    c34_st64(rbp + 0x3160, rcx);
    c34_cp16(rbp + 0x27A0, rbp + 0x2C00);
    c34_cp16(rbp + 0x27B0, rbp + 0x2C10);
    c34_st64(rbp + 0x2C10, 0);
    c34_st64(rbp + 0x2C18, 0xF);
    c34_st8(rbp + 0x2C00, 0);
    c34_cp16(rbp + 0x27C0, rbp + 0x2C20);
    rax = c34_ld64(rbp + 0x2C30);
    c34_st64(rbp + 0x27D0, rax);
    rax = rbp + 0x2C28;
    c34_z16(rax);
    rax = rbp + 0x2888;
    c34_z16(rax - 0xB0);
    c34_st64(rax - 0xA0, 0);
    c34_st8(rbp + 0x27F0, c34_ld8(rbp + 0x2C50));
    c34_st8(rbp + 0x2820, 0);
    if (c34_ld8(rbp + 0x2C80) != 1) goto L_0x5624955;
    rax = c34_ld64(rbp + 0x2C78);
    c34_st64(rbp + 0x2C78, 0);
    c34_cp16(rbp + 0x27F8, rbp + 0x2C58);
    c34_z16(rbp + 0x2C68);
    c34_cp16(rbp + 0x2808, rbp + 0x2C68);
    c34_st64(rbp + 0x2818, rax);
    c34_st8(rbp + 0x2820, 1);

L_0x5624955:
    rdx = rbp + 0x2C10;
    c34_cp16(rcx - 0x60, rdx + 0x78);
    c34_cp16(rbp + 0x2838, rbp + 0x2C98);
    c34_cp16(rbp + 0x2848, rbp + 0x2CA8);
    c34_cp16(rbp + 0x2858, rbp + 0x2CB8);
    c34_cp16(rbp + 0x2868, rbp + 0x2CC8);
    c34_cp16(rbp + 0x2878, rbp + 0x2CD8);
    c34_cp16(rbp + 0x2888, rbp + 0x2CE8);
    c34_cp16(rbp + 0x2898, rbp + 0x2CF8);
    c34_cp16(rbp + 0x28A8, rbp + 0x2D08);
    t32 = c34_ld32(rdx + 0x118);
    c34_st32(rcx + 0x40, t32);
    c34_cp16(rcx + 0x30, rdx + 0x108);
    c34_cp16(rbp + 0x28CC, rbp + 0x2D2C);
    c34_cp16(rbp + 0x28DC, rbp + 0x2D3C);
    c34_cp16(rbp + 0x28EC, rbp + 0x2D4C);
    c34_cp16(rbp + 0x28FC, rbp + 0x2D5C);
    c34_cp16(rbp + 0x290C, rbp + 0x2D6C);
    c34_cp16(rbp + 0x291C, rbp + 0x2D7C);
    c34_cp16(rbp + 0x292C, rbp + 0x2D8C);
    c34_cp16(rbp + 0x293C, rbp + 0x2D9C);
    c34_cp16(rcx + 0xC4, rdx + 0x19C);
    c34_st8(rbp + 0x29D4, 0);
    if (c34_ld8(rbp + 0x2E34) != 1) goto L_0x5624B0E;
    c34_cp16(rcx + 0xD4, rdx + 0x1AC);
    c34_cp16(rcx + 0xE4, rdx + 0x1BC);
    c34_st8(rbp + 0x2990, 0);
    if (c34_ld8(rbp + 0x2DF0) != 1) goto L_0x5624ACF;
    c34_st8(rbp + 0x297C, c34_ld8(rbp + 0x2DDC));
    c34_cp16(rbp + 0x2980, rbp + 0x2DE0);
    c34_st8(rbp + 0x2990, 1);

L_0x5624ACF:
    c34_cp16(rcx + 0x10C, rdx + 0x1E4);
    c34_cp16(rcx + 0x11C, rdx + 0x1F4);
    c34_cp16(rcx + 0x12C, rdx + 0x204);
    c34_cp16(rcx + 0x13A, rdx + 0x212);
    c34_st8(rbp + 0x29D4, 1);

    // Dummy labels for out-of-chunk gotos (must be inside function)
    L_0x563E938: ;
    L_0x563D19C: ;
    L_0x563D213: ;
    L_0x5637EAA: ;
    L_0x5625144: ;
    L_0x5625146: ;
    L_0x56232B5: ;
    L_0x5625115: ;
    L_0x563F21A: ;
    L_0x56250B3: ;
    L_0x563EB1A: ;
    L_0x563E718: ;
    L_0x563EAF0: ;
    L_0x56243FF: ;
    L_0x5625094: ;
    L_0x56250A2: ;
    L_0x5624B0E: ;

} // end sub_55f1450_chunk_c34

} // namespace passes
} // namespace native
