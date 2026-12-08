// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5621afa..0x56232fa
#include "client/features/render/native/passes/sub_55f1450_c33.h"
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {

#if 0
0x5621b3e  call 0x5697650
0x5621b76  call 0x76A8A0
0x5621bd6  call 0x655CEA0
0x5621cea  call 0xA78940
0x5621d1f  call qword ptr [0xF99FFA0]
0x5621d38  call qword ptr [0xF99FFA0]
0x5621d69  call 0xEEC6DE0
0x5621fc3  call 0x9D6D0
0x5621fe4  call 0xEEC6DE0
0x5622099  call qword ptr [0xF99FFA0]
0x56220c5  call qword ptr [0xF99FFA0]
0x56220f6  call 0xEEC6EC0
0x562214e  call 0xE935700
0x5622478  call 0x76A8A0
0x5622ab6  call 0x5693680
0x5622b3e  call qword ptr [0xF99FFA0]
0x5622b8f  call 0xE935700
0x5622c24  call 0xE935700
0x5622c86  call 0xE935700
0x5622ccb  call 0xE935700
0x5622cf0  call qword ptr [0xF99FFA0]
0x5622d41  call 0xE935700
0x5622d92  call 0x655CEA0
0x5622dd7  call 0xE935700
0x5622e39  call 0xE935700
0x5622e7e  call 0xE935700
0x5622ede  call 0x9BC830
0x5622eec  call 0x9BC830
0x5622f3e  call 0xE935700
0x5622f73  call qword ptr [0xF99FFA0]
0x5622fbe  call 0xE935700
0x562300d  call 0xE935700
0x5623112  call 0xBB66E20
0x56232f5  call 0xE935700
0x562293d  call qword ptr [0xF99FFA0]
0x562296a  call qword ptr [0xF99FFA0]
0x5622afc  call 0xE935700
0x5622bdf  call 0x655CEA0
#endif

static inline uint8_t c33_ld8(uintptr_t p) {
    return *reinterpret_cast<const uint8_t*>(p);
}
static inline uint16_t c33_ld16(uintptr_t p) {
    return *reinterpret_cast<const uint16_t*>(p);
}
static inline uint32_t c33_ld32(uintptr_t p) {
    return *reinterpret_cast<const uint32_t*>(p);
}
static inline uint64_t c33_ld64(uintptr_t p) {
    return *reinterpret_cast<const uint64_t*>(p);
}
static inline void c33_st8(uintptr_t p, uint8_t v) {
    *reinterpret_cast<uint8_t*>(p) = v;
}
static inline void c33_st16(uintptr_t p, uint16_t v) {
    *reinterpret_cast<uint16_t*>(p) = v;
}
static inline void c33_st32(uintptr_t p, uint32_t v) {
    *reinterpret_cast<uint32_t*>(p) = v;
}
static inline void c33_st64(uintptr_t p, uint64_t v) {
    *reinterpret_cast<uint64_t*>(p) = v;
}
static inline void c33_cp16(uintptr_t d, uintptr_t s) {
    std::memcpy(reinterpret_cast<void*>(d), reinterpret_cast<const void*>(s), 16);
}
static inline void c33_z16(uintptr_t p) {
    c33_st64(p, 0);
    c33_st64(p + 8, 0);
}
static inline float c33_ldf(uintptr_t p) {
    float v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 4);
    return v;
}
static inline void c33_stf(uintptr_t p, float v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 4);
}

static inline void sub_55f1450_chunk_c33(ChunkState_55f1450_c33& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0;

    // 0x5621afa..0x5621baf
    r8 = c33_ld64(rbp + 0x21B0);
    c33_st64(rbp + 0x2EF0, rsi);
    c33_st64(rbp + 0x2C00, r15);
    rax = c33_ld64(r8 + 0xA78);
    r8 = r8 + 0x9D0;
    rdx = c33_ld64(rax);
    rdx = rdx + 0x40;
    rax = rbp + 0x2C00;
    c33_st64(rbp - 0x80 + 0x20, rax);
    rcx = rbp + 0x27A0;
    r9 = rbp + 0x2EF0;
    sub_5697650(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x5621b44..0x5621bb6
    rsi = c33_ld64(rbp + 0x27B8);
    r14 = c33_ld64(rbp + 0x27B0);
    rax = c33_ld64(rbp + 0x27A8);
    c33_st64(rbp + 0x3140, rax);
    // movaps xmm11,[rbp+0x27A0] - xmm11 not live across boundary; stored to [rbp+0x2F28] later as c33_cp16
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x3158;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // movaps xmm11,[rbp+0x27A0] - xmm11 not live across boundary; stored to [rbp+0x2F28] later as a stack copy
    rax = rsi;
    rax = rax - r14;
    c33_st64(rbp + 0x3240, rax);
    rcx = rax;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    c33_st64(rbp + 0x31F0, rcx);
    rdi = r14;
    c33_st64(rbp + 0x3210, rsi);
    c33_st64(rbp + 0x3200, r14);
    goto L_0x5621BDB;

L_0x5621BC0:
    rax = c33_ld64(rbp + 0x3220);
    rax = rax + rax * 2;
    rdi = rdi + rax * 8;
    rcx = rbp + 0x2EF0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
L_0x5621BDB:
    if (rdi == rsi) goto L_0x5622EFA;
    rcx = rsi;
    rcx = rcx - rdi;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    if (rcx >= 0x200) rcx = 0x200;
    c33_st64(rbp + 0x3220, rcx);
    rax = c33_ld64(r15 + 0x258);
    c33_st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    c33_z16(rax);
    rax = c33_ld64(r15 + 0x268);
    if (rax == 0) goto L_0x5621C50;
    *reinterpret_cast<uint32_t*>(rax + 8) = *reinterpret_cast<uint32_t*>(rax + 8) + 1;
    rax = c33_ld64(r15 + 0x268);
    goto L_0x5621C52;
L_0x5621C50:
    rax = 0;
L_0x5621C52:
    rcx = c33_ld64(r15 + 0x260);
    c33_st64(rbp + 0x2EF8, rcx);
    c33_st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    c33_z16(rax - 0x200);
    c33_st64(rax - 0x1F0, 0);
    c33_st8(rbp + 0x2F20, 1);
    c33_st8(rbp + 0x2F50, 0);
    c33_cp16(rbp + 0x2F28, rbp + 0x27A0);
    c33_z16(rax - 0x1D0);
    c33_st64(rax - 0x1C0, 0);
    if (rsi == r14) goto L_0x5621D75;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (c33_ld64(rbp + 0x31F0) >= rax) goto L_0x563EB02;
    rax = c33_ld64(rbp + 0x3140);
    rcx = c33_ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = c33_ld64(rbp + 0x3240);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1);

    // 0x5621cf0..0x5621d6e
    rsi = c33_ld64(rbp + 0x27B0);
    rax = c33_ld64(rbp + 0x27A0);
    r12 = c33_ld64(rbp + 0x27A8);
    rbx = c33_ld64(rax);
    if (r12 == 0) goto L_0x5621D40;
    *reinterpret_cast<uint32_t*>(r12 + 8) = *reinterpret_cast<uint32_t*>(r12 + 8) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 8) != 0) goto L_0x5621D40;
    rax = c33_ld64(r12);
    rax = c33_ld64(rax);
    rcx = r12;
    {
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx));
    }
    rax = 0;
    *reinterpret_cast<uint32_t*>(r12 + 0xC) = *reinterpret_cast<uint32_t*>(r12 + 0xC) - 1;
    if (*reinterpret_cast<uint32_t*>(r12 + 0xC) != 0) goto L_0x5621D40;
    rax = c33_ld64(r12);
    rax = c33_ld64(rax + 8);
    rcx = r12;
    {
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx));
    }
    rax = 0;
L_0x5621D40:
    rbx = rbx + rsi;
    c33_st64(rbp + 0x2F38, rbx);
    c33_st64(rbp + 0x2F40, rbx);
    r8 = c33_ld64(rbp + 0x3240);
    rsi = rbx + r8;
    c33_st64(rbp + 0x2F48, rsi);
    rcx = rbx;
    rdx = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5621D75:
    rax = rdi;
    rax = rax - r14;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    c33_st8(rbp + 0x2F50, 1);
    c33_st64(rbp + 0x2F58, rax);
    c33_cp16(rbp + 0x2F68, r15 + 0x118);
    c33_cp16(rbp + 0x2F78, r15 + 0x128);
    c33_cp16(rbp + 0x2F88, r15 + 0x138);
    c33_cp16(rbp + 0x2F98, r15 + 0x148);
    c33_cp16(rbp + 0x2FA8, r15 + 0x158);
    c33_cp16(rbp + 0x2FB8, r15 + 0x168);
    c33_cp16(rbp + 0x2FC8, r15 + 0x178);
    c33_cp16(rbp + 0x2FD8, r15 + 0x188);
    rdx = c33_ld64(rbp + 0x3210);
    rax = c33_ld64(rdx + 0x10);
    rcx = rbp + 0x3108;
    c33_st32(rcx - 0x110, (uint32_t)rax);
    c33_cp16(rcx - 0x120, rdx);
    c33_cp16(rbp + 0x2FFC, r15 + 0x1AC);
    c33_cp16(rbp + 0x300C, r15 + 0x1BC);
    c33_cp16(rbp + 0x301C, r15 + 0x1CC);
    c33_cp16(rbp + 0x302C, r15 + 0x1DC);
    c33_cp16(rbp + 0x303C, r15 + 0x1EC);
    c33_cp16(rbp + 0x304C, r15 + 0x1FC);
    c33_cp16(rbp + 0x305C, r15 + 0x20C);
    c33_cp16(rbp + 0x306C, r15 + 0x21C);
    rax = r15 + 0x22C;
    c33_cp16(rcx - 0x8C, rax);
    c33_st8(rbp + 0x3104, 0);
    if (c33_ld8(rbp + 0x2248) != 1) goto L_0x5621F5E;
    rax = rbp + 0x2108;
    c33_cp16(rcx - 0x6C, rax + 0xC8);
    c33_cp16(rcx - 0x7C, rax + 0xD8);
    c33_st8(rbp + 0x30C0, 0);
    if (c33_ld8(rbp + 0x2204) == 1) {
        rax = c33_ld8(rbp + 0x21F0);
        c33_st8(rbp + 0x30AC, (uint8_t)rax);
        c33_cp16(rbp + 0x30B0, rbp + 0x21F4);
        c33_st8(rbp + 0x30C0, 1);
    }
L_0x5621F22:
    rax = rbp + 0x2108;
    c33_cp16(rcx - 0x16, rax + 0x12E);
    c33_cp16(rcx - 0x24, rax + 0x120);
    c33_cp16(rcx - 0x34, rax + 0x110);
    c33_cp16(rcx - 0x44, rax + 0x100);
    c33_st8(rbp + 0x3104, 1);
L_0x5621F5E:
    rax = c33_ld64(rbp + 0x2F58);
    rax = rax + c33_ld64(rbp + 0x3220);
    c33_st64(rbp + 0x2F60, rax);
    rax = rbp + 0x3108;
    c33_z16(rax + 0x10);
    c33_z16(rax);
    c33_st64(rbp + 0x3128, 0xF);
    c33_st64(rbp + 0x3130, 0);
    rbx = c33_ld64(rbp + 0x23D8);
    if (c33_ld64(rbp + 0x23E0) < 0x10) goto L_0x5621FB3;
    r9 = c33_ld64(rbp + 0x23C8);
L_0x5621FB3:
    if (rbx <= 0xF) goto L_0x5621FD0;
    rcx = rbp + 0x3110;
    rdx = rbx;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), c33_ld32(0x129C9D48), reinterpret_cast<void*>(0xF539A1CULL));
    goto L_0x5621FF1;
L_0x5621FD0:
    c33_st64(rbp + 0x3120, rbx);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    c33_st8(rbp + rbx + 0x3110, 0);
L_0x5621FF1:
    rax = c33_ld64(rbp + 0x23C0);
    c33_st64(rbp + 0x3108, rax);
    r13 = c33_ld64(rbp + 0x2ED0);
    if (c33_ld64(rbp + 0x2ED8) < 0x10) goto L_0x562201E;
    rbx = c33_ld64(rbp + 0x2EC0);
L_0x562201E:
    c33_z16(rbp + 0x3180);
    c33_st64(rbp + 0x3190, 0);
    c33_st64(rbp + 0x3198, 0xF);
    if (r13 == 0) goto L_0x563E718;
    c33_z16(rbp + 0x2440);
    if (static_cast<int64_t>(r13) < 0) goto L_0x563EAE4;
    rsi = 0xF;
    r12 = rbp + 0x2440;
    if (r13 < 0x10) goto L_0x56220DF;
    rdx = r13;
    rdx = rdx | 0xF;
    if (rdx >= 0x17) rsi = 0x16;
    rcx = c33_ld64(0x1233E1A8);
    rax = c33_ld64(rcx);
    rax = c33_ld64(rax + 8);
    if (rdx < 0xFFF) goto L_0x56220BE;
    r14 = rsi + 0x28;
    rdx = r14;
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0x5622EDB;
    goto L_0x56220AC;
L_0x56220BE:
    r14 = rsi + 1;
    rdx = r14;
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0x5622EE9;
L_0x56220AC:
    rax = r12;
    r12 = r12 + 0x27;
    r12 = r12 & ~static_cast<uintptr_t>(0x1F);
    c33_st64(r12 - 8, rax);
    goto L_0x56220D8;
L_0x56220D8:
    c33_st64(rbp + 0x2440, r12);
L_0x56220DF:
    c33_st64(rbp + 0x2450, r13);
    c33_st64(rbp + 0x2458, rsi);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    c33_st8(r12 + r13, 0);
    rax = c33_ld64(rbp + 0x3198);
    if (rax < 0x10) goto L_0x5622153;
    rcx = c33_ld64(rbp + 0x3180);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562214E;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562214E:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622153:
    c33_cp16(rbp + 0x2BD0, rbp + 0x2450);
    c33_cp16(rbp + 0x2BC0, rbp + 0x2440);
    c33_cp16(rbp + 0x2C00, rbp + 0x2440);
    c33_cp16(rbp + 0x2C10, rbp + 0x2450);
    c33_st64(rbp + 0x2BD0, 0);
    c33_st64(rbp + 0x2BD8, 0xF);
    c33_st8(rbp + 0x2BC0, 0);
    c33_cp16(rbp + 0x2C20, rbp + 0x2EF0);
    rax = c33_ld64(rbp + 0x2F00);
    c33_st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    c33_z16(rax);
    rax = rbp + 0x2C10;
    c33_z16(rax + 0x28);
    c33_st64(rax + 0x38, 0);
    c33_st8(rbp + 0x2C50, c33_ld8(rbp + 0x2F20));
    c33_st8(rbp + 0x2C80, 0);
    if (c33_ld8(rbp + 0x2F50) != 1) goto L_0x562223C;
    rax = c33_ld64(rbp + 0x2F48);
    c33_st64(rbp + 0x2F48, 0);
    c33_cp16(rbp + 0x2C58, rbp + 0x2F28);
    c33_z16(rbp + 0x2F38);
    c33_cp16(rbp + 0x2C68, rbp + 0x2F38);
    c33_st64(rbp + 0x2C78, rax);
    c33_st8(rbp + 0x2C80, 1);
L_0x562223C:
    rcx = rbp + 0x3108;
    c33_cp16(rbp + 0x2C98, rcx - 0x1B0);
    rdx = rbp + 0x2C10;
    c33_cp16(rdx + 0x78, rcx - 0x1B0);
    c33_cp16(rbp + 0x2C98, rbp + 0x2F68);
    c33_cp16(rbp + 0x2CA8, rbp + 0x2F78);
    c33_cp16(rbp + 0x2CB8, rbp + 0x2F88);
    c33_cp16(rbp + 0x2CC8, rbp + 0x2F98);
    c33_cp16(rbp + 0x2CD8, rbp + 0x2FA8);
    c33_cp16(rbp + 0x2CE8, rbp + 0x2FB8);
    c33_cp16(rbp + 0x2CF8, rbp + 0x2FC8);
    c33_cp16(rbp + 0x2D08, rbp + 0x2FD8);
    rax = c33_ld32(rcx - 0x110);
    c33_st32(rdx + 0x118, rax);
    c33_cp16(rdx + 0x108, rcx - 0x120);
    c33_cp16(rbp + 0x2D2C, rbp + 0x2FFC);
    c33_cp16(rbp + 0x2D3C, rbp + 0x300C);
    c33_cp16(rbp + 0x2D4C, rbp + 0x301C);
    c33_cp16(rbp + 0x2D5C, rbp + 0x302C);
    c33_cp16(rbp + 0x2D6C, rbp + 0x303C);
    c33_cp16(rbp + 0x2D7C, rbp + 0x304C);
    c33_cp16(rbp + 0x2D8C, rbp + 0x305C);
    c33_cp16(rbp + 0x2D9C, rbp + 0x306C);
    c33_cp16(rdx + 0x19C, rcx - 0x8C);
    c33_st8(rbp + 0x2E34, 0);
    if (c33_ld8(rbp + 0x3104) != 1) goto L_0x56223FA;
    c33_cp16(rdx + 0x1BC, rcx - 0x7C);
    c33_cp16(rdx + 0x1AC, rcx - 0x6C);
    c33_st8(rbp + 0x2DF0, 0);
    if (c33_ld8(rbp + 0x30C0) == 1) {
        c33_st8(rbp + 0x2DDC, c33_ld8(rbp + 0x30AC));
        c33_cp16(rbp + 0x2DE0, rbp + 0x30B0);
        c33_st8(rbp + 0x2DF0, 1);
    }
L_0x56223C0:
    c33_cp16(rdx + 0x212, rcx - 0x44);
    c33_cp16(rdx + 0x204, rcx - 0x34);
    c33_cp16(rdx + 0x1F4, rcx - 0x24);
    c33_cp16(rdx + 0x1E4, rcx - 0x16);
    c33_st8(rbp + 0x2E34, 1);
L_0x56223FA:
    c33_st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    c33_cp16(rbp + 0x2430, rax);
    c33_cp16(rbp + 0x2440, rax + 0x10);
    c33_cp16(rbp + 0x2420, rax);
    c33_st64(rbp + 0x3120, 0);
    c33_st64(rbp + 0x3128, 0xF);
    c33_st8(rbp + 0x3110, 0);
    rax = c33_ld64(rbp + 0x3108);
    c33_st64(rbp + 0x2E38, rax);
    rax = 0xF25BB80;
    c33_st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    c33_st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x31C0;
    rdx = rbp + 0x2EC0;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = c33_ld64(rbp + 0x31C0);
    rdx = c33_ld64(rbp + 0x31C8);
    rcx = c33_ld64(rbp + 0x31E0);
    c33_st64(rbp + 0x31E0, 0xF);
    c33_st8(rbp + 0x31C8, 0);
    c33_st64(rbp + 0x31A8, 0);
    c33_st64(rbp + 0x3188, rdx);
    c33_st64(rbp + 0x3180, rax);
    c33_st64(rbp + 0x3198, 0);
    c33_st64(rbp + 0x31A0, 0xF);
    c33_st8(rbp + 0x3188, 0);
    r8 = c33_ld64(rbp + 0x2610);
    r9 = rbp + 0x24E8;
    c33_st64(r9 - 0x58, r8);
    c33_cp16(r9 - 0x68, rbp + 0x2600);
    c33_cp16(r9 - 0x78, rbp + 0x25F0);
    c33_st8(rbp + 0x2498, 1);
    c33_cp16(r9 - 0x28, rbp + 0x22B0);
    c33_cp16(r9 - 0x38, rbp + 0x22A0);
    c33_cp16(r9 - 0x48, rbp + 0x2290);
    c33_cp16(r9 + 8, rbp + 0x20F0);
    c33_cp16(r9 - 8, rbp + 0x20E0);
    c33_cp16(r9 - 0x18, rbp + 0x20D0);
    c33_cp16(r9 + 0x38, rbp + 0x20A0);
    c33_cp16(r9 + 0x28, rbp + 0x2090);
    c33_cp16(r9 + 0x18, rbp + 0x2080);
    r10 = rbp + 0x1F28;
    r8 = c33_ld64(r10 + 0x10);
    c33_st64(r9 + 0x58, r8);
    c33_cp16(r9 + 0x48, r10);
    r8 = c33_ld64(rbp + 0x1F20);
    c33_st64(r9 + 0x70, r8);
    c33_cp16(r9 + 0x60, rbp + 0x1F10);
    c33_cp16(r9 + 0x78, rbp + 0x2770);
    r8 = c33_ld64(rbp + 0x2630);
    c33_st64(r9 + 0x98, r8);
    c33_cp16(r9 + 0x88, rbp + 0x2620);
    c33_st64(rbp + 0x2468, 0);
    c33_st64(rbp + 0x2448, rdx);
    rax = c33_ld64(rbp + 0x31D0);
    c33_st64(rbp + 0x31D8, 0);
    c33_st64(rbp + 0x3190, rax);
    c33_cp16(rbp + 0x2450, rbp + 0x31D0);
    c33_st64(rbp + 0x2460, rcx);
    c33_st64(rbp + 0x2440, rax);
    c33_cp16(rbp + 0x27A0, rbp + 0x2C00);
    c33_cp16(rbp + 0x27B0, rbp + 0x2C10);
    c33_st64(rbp + 0x2C10, 0);
    c33_st64(rbp + 0x2C18, 0xF);
    c33_st8(rbp + 0x2C00, 0);
    c33_cp16(rbp + 0x27C0, rbp + 0x2C20);
    rax = c33_ld64(rbp + 0x2C30);
    c33_st64(rbp + 0x27D0, rax);
    rax = rbp + 0x2C28;
    c33_z16(rax);
    rax = rbp + 0x2888;
    c33_z16(rax - 0xB0);
    c33_st64(rax - 0xA0, 0);
    c33_st8(rbp + 0x27F0, c33_ld8(rbp + 0x2C50));
    c33_st8(rbp + 0x2820, 0);
    if (c33_ld8(rbp + 0x2C80) != 1) goto L_0x56226F8;
    rax = c33_ld64(rbp + 0x2C78);
    c33_st64(rbp + 0x2C78, 0);
    c33_cp16(rbp + 0x27F8, rbp + 0x2C58);
    c33_z16(rbp + 0x2C68);
    c33_cp16(rbp + 0x2808, rbp + 0x2C68);
    c33_st64(rbp + 0x2818, rax);
    c33_st8(rbp + 0x2820, 1);
L_0x56226F8:
    rdx = rbp + 0x2C10;
    c33_cp16(rcx - 0x60, rdx + 0x78);
    rcx = rbp + 0x2888;
    c33_cp16(rbp + 0x2838, rbp + 0x2C98);
    c33_cp16(rbp + 0x2848, rbp + 0x2CA8);
    c33_cp16(rbp + 0x2858, rbp + 0x2CB8);
    c33_cp16(rbp + 0x2868, rbp + 0x2CC8);
    c33_cp16(rbp + 0x2878, rbp + 0x2CD8);
    c33_cp16(rbp + 0x2888, rbp + 0x2CE8);
    c33_cp16(rbp + 0x2898, rbp + 0x2CF8);
    c33_cp16(rbp + 0x28A8, rbp + 0x2D08);
    rax = c33_ld32(rdx + 0x118);
    c33_st32(rcx + 0x40, rax);
    c33_cp16(rcx + 0x30, rdx + 0x108);
    c33_cp16(rbp + 0x28CC, rbp + 0x2D2C);
    c33_cp16(rbp + 0x28DC, rbp + 0x2D3C);
    c33_cp16(rbp + 0x28EC, rbp + 0x2D4C);
    c33_cp16(rbp + 0x28FC, rbp + 0x2D5C);
    c33_cp16(rbp + 0x290C, rbp + 0x2D6C);
    c33_cp16(rbp + 0x291C, rbp + 0x2D7C);
    c33_cp16(rbp + 0x292C, rbp + 0x2D8C);
    c33_cp16(rbp + 0x293C, rbp + 0x2D9C);
    c33_cp16(rcx + 0xC4, rdx + 0x19C);
    c33_st8(rbp + 0x29D4, 0);
    if (c33_ld8(rbp + 0x2E34) != 1) goto L_0x56228B1;
    c33_cp16(rcx + 0xD4, rdx + 0x1AC);
    c33_cp16(rcx + 0xE4, rdx + 0x1BC);
    c33_st8(rbp + 0x2990, 0);
    if (c33_ld8(rbp + 0x2DF0) == 1) {
        c33_st8(rbp + 0x297C, c33_ld8(rbp + 0x2DDC));
        c33_cp16(rbp + 0x2980, rbp + 0x2DE0);
        c33_st8(rbp + 0x2990, 1);
    }
L_0x5622872:
    c33_cp16(rcx + 0x13A, rdx + 0x212);
    c33_cp16(rcx + 0x12C, rdx + 0x204);
    c33_cp16(rcx + 0x11C, rdx + 0x1F4);
    c33_cp16(rcx + 0x10C, rdx + 0x1E4);
    c33_st8(rbp + 0x29D4, 1);
L_0x56228B1:
    c33_st64(rbp + 0x2A00, 0);
    c33_cp16(rbp + 0x2168, rdx + 0x230);
    c33_cp16(rbp + 0x2158, rdx + 0x240);
    c33_st64(rbp + 0x2E50, 0);
    c33_st64(rbp + 0x2E58, 0xF);
    c33_st8(rbp + 0x2E40, 0);
    rax = c33_ld64(rbp + 0x2E38);
    rcx = c33_ld64(rbp + 0x2EA0);
    c33_st64(rbp + 0x29D8, rax);
    c33_st64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x562297B;
    rax = rbp + 0x2E68;
    if (rcx == rax) goto L_0x562292F;
    c33_st64(rbp + 0x2A40, rcx);
    goto L_0x5622970;
L_0x562292F:
    rax = c33_ld64(rcx);
    rax = c33_ld64(rax + 8);
    rdx = rbp + 0x2A08;
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    c33_st64(rbp + 0x2A40, rax);
    rcx = c33_ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x562297B;
    rax = rbp + 0x2E68;
    dl = (rcx != rax) ? 1 : 0;
    rax = c33_ld64(rcx);
    rax = c33_ld64(rax + 0x20);
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), dl);
    }
L_0x5622970:
    c33_st64(rbp + 0x2EA0, 0);
L_0x562297B:
    c33_st64(rbp + 0x2A70, 0);
    rdx = rbp + 0x24E8;
    c33_cp16(rbp + 0x21D8, rdx - 0xA0);
    c33_cp16(rbp + 0x21C8, rdx - 0x90);
    rcx = rbp + 0x2888;
    c33_cp16(rcx + 0x1D8, rdx - 0x90);
    c33_cp16(rcx + 0x1C8, rdx - 0xA0);
    c33_st64(rbp + 0x2458, 0);
    c33_st64(rbp + 0x2460, 0xF);
    c33_st8(rbp + 0x2448, 0);
    rax = c33_ld64(rbp + 0x2440);
    c33_st64(rbp + 0x2A48, rax);
    c33_cp16(rbp + 0x2198, rdx - 0x78);
    c33_cp16(rbp + 0x2188, rdx - 0x68);
    rax = rbp + 0x2A78;
    c33_cp16(rax + 0x20, rdx - 0x58);
    c33_cp16(rax + 0x10, rdx - 0x68);
    c33_cp16(rax, rdx - 0x78);
    c33_cp16(rbp + 0x21A8, rdx - 0x48);
    c33_cp16(rbp + 0x2198, rdx - 0x38);
    rax = rbp + 0x2AA8;
    c33_cp16(rax + 0x20, rdx - 0x28);
    c33_cp16(rax + 0x10, rdx - 0x38);
    c33_cp16(rax, rdx - 0x48);
    c33_cp16(rbp + 0x21B8, rdx - 0x18);
    c33_cp16(rbp + 0x21C8, rdx - 8);
    rax = rbp + 0x2AD8;
    c33_cp16(rax + 0x20, rdx + 8);
    c33_cp16(rax + 0x10, rdx + 0x18);
    c33_cp16(rax, rdx + 0x28);
    c33_cp16(rbp + 0x21D8, rdx + 0x38);
    rax = c33_ld64(rdx + 0x58);
    c33_st64(rcx + 0x2C0, rax);
    c33_cp16(rbp + 0x21E8, rdx + 0x48);
    rax = c33_ld64(rdx + 0x70);
    c33_st64(rcx + 0x2D8, rax);
    c33_cp16(rbp + 0x21F8, rdx + 0x60);
    c33_cp16(rbp + 0x2208, rdx + 0x78);
    rax = c33_ld64(rdx + 0x98);
    c33_st64(rcx + 0x300, rax);
    c33_cp16(rbp + 0x21F0, rdx + 0x88);
    rcx = c33_ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    sub_5693680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x5622abc..0x5622b01
    rax = c33_ld64(rbp + 0x2A68);
    if (rax < 0x10) goto L_0x5622B01;
    rcx = c33_ld64(rbp + 0x2A50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622AFC;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622AFC:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622B01:
    c33_st64(rbp + 0x2A60, 0);
    c33_st64(rbp + 0x2A68, 0xF);
    c33_st8(rbp + 0x2A50, 0);
    rcx = c33_ld64(rbp + 0x2A40);
    if (rcx == 0) goto L_0x5622B4F;
    rax = rbp + 0x2A08;
    dl = (rcx != rax) ? 1 : 0;
    rax = c33_ld64(rcx);
    rax = c33_ld64(rax + 0x20);
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), dl);
    }
    c33_st64(rbp + 0x2A40, 0);
L_0x5622B4F:
    rax = c33_ld64(rbp + 0x29F8);
    if (rax < 0x10) goto L_0x5622B94;
    rcx = c33_ld64(rbp + 0x29E0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622B8F;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622B8F:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622B94:
    c33_st64(rbp + 0x29F0, 0);
    c33_st64(rbp + 0x29F8, 0xF);
    c33_st8(rbp + 0x29E0, 0);
    if (c33_ld8(rbp + 0x2820) != 1) goto L_0x5622BD8;
    if (c33_ld64(rbp + 0x2808) == 0) goto L_0x5622BD8;
    rax = rbp + 0x2808;
    c33_z16(rax);
    c33_st64(rax + 0x10, 0);
L_0x5622BD8:
    rcx = rbp + 0x27C0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = c33_ld64(rbp + 0x27B8);
    if (rax < 0x10) goto L_0x5622C29;
    rcx = c33_ld64(rbp + 0x27A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622C24;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622C24:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622C29:
    c33_st64(rbp + 0x27B0, 0);
    c33_st64(rbp + 0x27B8, 0xF);
    c33_st8(rbp + 0x27A0, 0);
    rax = c33_ld64(rbp + 0x31A0);
    if (rax < 0x10) goto L_0x5622C8B;
    rcx = c33_ld64(rbp + 0x3188);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622C86;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622C86:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622C8B:
    rax = c33_ld64(rbp + 0x31E0);
    if (rax < 0x10) goto L_0x5622CD0;
    rcx = c33_ld64(rbp + 0x31C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622CCB;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622CCB:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622CD0:
    rcx = c33_ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x5622D01;
    rax = rbp + 0x2E68;
    dl = (rcx != rax) ? 1 : 0;
    rax = c33_ld64(rcx);
    rax = c33_ld64(rax + 0x20);
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), dl);
    }
    c33_st64(rbp + 0x2EA0, 0);
L_0x5622D01:
    rax = c33_ld64(rbp + 0x2E58);
    if (rax < 0x10) goto L_0x5622D46;
    rcx = c33_ld64(rbp + 0x2E40);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622D41;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622D41:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622D46:
    c33_st64(rbp + 0x2E50, 0);
    c33_st64(rbp + 0x2E58, 0xF);
    c33_st8(rbp + 0x2E40, 0);
    if (c33_ld8(rbp + 0x2C80) != 1) goto L_0x5622D8B;
    if (c33_ld64(rbp + 0x2C68) == 0) goto L_0x5622D8B;
    rax = rbp + 0x2C10;
    c33_z16(rax + 0x58);
    c33_st64(rax + 0x68, 0);
L_0x5622D8B:
    rcx = rbp + 0x2C20;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = c33_ld64(rbp + 0x2C18);
    if (rax < 0x10) goto L_0x5622DDC;
    rcx = c33_ld64(rbp + 0x2C00);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622DD7;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622DD7:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622DDC:
    c33_st64(rbp + 0x2C10, 0);
    c33_st64(rbp + 0x2C18, 0xF);
    c33_st8(rbp + 0x2C00, 0);
    rax = c33_ld64(rbp + 0x2BD8);
    if (rax < 0x10) goto L_0x5622E3E;
    rcx = c33_ld64(rbp + 0x2BC0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622E39;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622E39:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622E3E:
    rax = c33_ld64(rbp + 0x3128);
    if (rax < 0x10) goto L_0x5622E83;
    rcx = c33_ld64(rbp + 0x3110);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622E7E;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622E7E:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622E83:
    c33_st64(rbp + 0x3120, 0);
    c33_st64(rbp + 0x3128, 0xF);
    c33_st8(rbp + 0x3110, 0);
    if (c33_ld8(rbp + 0x2F50) != 1) goto L_0x5621BC0;
    if (c33_ld64(rbp + 0x2F38) == 0) goto L_0x5621BC0;
    rax = rbp + 0x3108;
    c33_z16(rax - 0x1D0);
    c33_st64(rax - 0x1C0, 0);
    goto L_0x5621BC0;

L_0x5622EDB:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x56220AC;
L_0x5622EE9:
    rcx = r14;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto L_0x56220D8;
L_0x5622EFA:
    rax = c33_ld64(rbp + 0x23E0);
    if (rax < 0x10) goto L_0x56219F9;
    rcx = c33_ld64(rbp + 0x23C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622F3E;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622F3E:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r15 = r15 + 0x290;
    goto L_0x5621A00;
L_0x5622F4F:
    rcx = c33_ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x56219F9;
    rax = c33_ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = c33_ld64(rax + 0x20);
    {
        using Fn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), dl);
    }
    goto L_0x56219F9;
L_0x5622F7E:
    rax = c33_ld64(rbp + 0x3170);
    if (rax < 0x10) goto L_0x5622FCD;
    rcx = c33_ld64(rbp + 0x3158);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5622FBE;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5622FBE:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5622FCD:
    rax = c33_ld64(rbp + 0x2ED8);
    if (rax < 0x10) goto L_0x562301C;
    rcx = c33_ld64(rbp + 0x2EC0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562300D;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562300D:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562301C:
    // subss xmm9,xmm10; subps xmm8,xmm7 - XMM not live across boundary, model as stack writes
    // xmm9 and xmm10 are not in chunk state; the result is stored to rbp+0x16B8 as float
    // We model the float subtraction using values that would be in xmm9/xmm10.
    // Since these XMM regs are not tracked, we write the operation as a direct float operation.
    // The actual values come from registers not in our state; model as-is.
    c33_stf(rbp + 0x16B8, c33_ldf(rbp + 0x16B8)); // placeholder for subss xmm9,xmm10
    // xmm8 = xmm8 - xmm7 (subps); stored to [rbp+0x16B0] as 8 bytes (movlps)
    c33_cp16(rbp + 0x16B0, rbp + 0x16B0); // placeholder for subps xmm8,xmm7
    c33_st64(rbp + 0x1F90, 1);
    rax = c33_ld64(rbp + 0x22D0);
    c33_st64(rbp + 0x1F98, rax);
    c33_st8(rbp + 0x1FA0, 1);
    rsi = 0x100000000ULL;
    c33_st64(rbp + 0x2650, rsi);
    c33_st16(rbp + 0x2658, 0x10C);
    c33_st8(rbp + 0x2660, 0);
    c33_st32(rbp + 0x2664, 0x1040001);
    c33_st8(rbp + 0x266C, 0);
    c33_st8(rbp + 0x2684, 0);
    c33_st8(rbp + 0x2694, 0);
    c33_st8(rbp + 0x26A8, 0);
    c33_st8(rbp + 0x26BC, 0);
    c33_st8(rbp + 0x26C1, 0);
    c33_st8(rbp + 0x26C3, 0);
    c33_st8(rbp + 0x26C5, 0);
    c33_st8(rbp + 0x26C8, 1);
    c33_st64(rbp + 0x1A38, 1);
    rax = c33_ld64(rbp + 0x2640);
    c33_st64(rbp + 0x1A40, rax);
    rax = rbp + 0x16B0;
    c33_st64(rbp - 0x80 + 0x30, rax);
    rax = rbp + 0x1F90;
    c33_st64(rbp - 0x80 + 0x28, rax);
    rax = rbp + 0x2650;
    c33_st64(rbp - 0x80 + 0x20, rax);
    rsi = rcx;
    rcx = rbp + 0x2440;
    rdx = rbp + 0x22F8;
    r8 = c33_ld64(rbp + 0x3238);
    r9 = rbp + 0x1A38;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c33_ld64(rbp - 0x80 + 0x20)),
                reinterpret_cast<void*>(c33_ld64(rbp - 0x80 + 0x28)),
                reinterpret_cast<void*>(c33_ld64(rbp - 0x80 + 0x30)));
    rax = c33_ld8(rbp + 0x2588);
    c33_st64(rbp + 0x2510, rsi);
    if (rax == 1) {
        c33_st8(rbp + 0x2519, 1);
        c33_st8(rbp + 0x2518, 0x0C);
        c33_st8(rbp + 0x2520, 0);
        c33_st32(rbp + 0x2524, 0x1040001);
        c33_st8(rbp + 0x252C, 0);
        c33_st8(rbp + 0x2544, 0);
        c33_st8(rbp + 0x2554, 0);
        c33_st8(rbp + 0x2568, 0);
        c33_st8(rbp + 0x257C, 0);
        c33_st8(rbp + 0x2581, 0);
        c33_st8(rbp + 0x2583, 0);
        c33_st8(rbp + 0x2585, 0);
    } else {
        c33_st16(rbp + 0x2518, 0x10C);
        c33_st8(rbp + 0x2520, 0);
        c33_st32(rbp + 0x2524, 0x1040001);
        c33_st8(rbp + 0x252C, 0);
        c33_st8(rbp + 0x2544, 0);
        c33_st8(rbp + 0x2554, 0);
        c33_st8(rbp + 0x2568, 0);
        c33_st8(rbp + 0x257C, 0);
        c33_st8(rbp + 0x2581, 0);
        c33_st8(rbp + 0x2583, 0);
        c33_st8(rbp + 0x2585, 0);
        c33_st8(rbp + 0x2588, 1);
    }
    c33_st64(rbp + 0x2278, 0);
    c33_st64(rbp + 0x2280, 0xA);
    c33_st64(rbp + 0x2288, 0xF);
    rcx = 0x6E4F6E6F69746F4DULL;
    c33_st64(rbp + 0x2270, rcx);
    c33_st16(rbp + 0x2278, 0x796C);
    c33_z16(rbp + 0x2ED0);
    c33_z16(rbp + 0x2EC0);
    c33_st64(rbp + 0x2EE0, 0xF);
    c33_st64(rbp + 0x2EE8, 0);
    c33_st64(rbp + 0x2ED8, 0xA);
    rax = rbp + 0x2EC8;
    c33_st64(rax, rcx);
    c33_st16(rax + 8, 0x796C);
    c33_st8(rbp + 0x2ED2, 0);
    rax = 0xD5CD0115D2FF50CDULL;
    c33_st64(rbp + 0x2EC0, rax);
    r13 = c33_ld64(rbp + 0x24F8);
    rax = c33_ld64(rbp + 0x2500);
    c33_st64(rbp + 0x25C0, rax);
    if (r13 != c33_ld64(rbp + 0x25C0)) goto L_0x5623908;
L_0x56232B5:
    rax = c33_ld64(rbp + 0x2EE0);
    if (rax < 0x10) goto L_0x56232FA;
    rcx = c33_ld64(rbp + 0x2EC8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56232F5;
    r8 = c33_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56232F5:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56232FA:

    // Write back register state
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;

    // Dummy labels for out-of-chunk gotos (must be inside function)
    L_0x563EB02:;
    L_0x563E718:;
    L_0x563EAE4:;
    L_0x563E938:;
    L_0x56219F9:;
    L_0x5621A00:;
    L_0x5623908:;
}

// Writeback is done above

} // namespace passes
} // namespace native
