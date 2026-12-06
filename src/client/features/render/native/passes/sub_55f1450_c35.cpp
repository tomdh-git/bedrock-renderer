// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5624acf..0x5626201
#include "client/features/render/native/passes/sub_55f1450_c35.h"
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {

#if 0
0x5624acf  movups xmm0,[rdx+0x1E4]
0x5624b9a  call qword ptr [0xF99FFA0]
0x5624bc7  call qword ptr [0xF99FFA0]
0x5624c6f  call 0x568B0D0
0x5624cb5  call 0xE935700
0x5624cf7  call qword ptr [0xF99FFA0]
0x5624d48  call 0xE935700
0x5624d98  call 0x655CEA0
0x5624ddd  call 0xE935700
0x5624e3f  call 0xE935700
0x5624e84  call 0xE935700
0x5624ea9  call qword ptr [0xF99FFA0]
0x5624efa  call 0xE935700
0x5624f4b  call 0x655CEA0
0x5624f90  call 0xE935700
0x5624ff2  call 0xE935700
0x5625037  call 0xE935700
0x5625097  call 0x9BC830
0x56250a5  call 0x9BC830
0x56250f7  call 0xE935700
0x5625139  call qword ptr [0xF99FFA0]
0x56251c3  call 0x567B570
0x562526e  call 0x567B570
0x5625358  call qword ptr [0xF99FFA0]
0x5625397  call qword ptr [0xF99FFA0]
0x56253fc  call 0x5667C80
0x56254fa  call 0xBB66E20
0x5625524  call 0x5667E70
0x562556e  call 0xE935700
0x5625585  call 0x5698290
0x56255a8  call 0xE935700
0x5625603  call qword ptr [0xF99FFA0]
0x5625664  call 0x5697CC0
0x56256b2  call 0x9BC830
0x5625733  call 0x9D6D0
0x56257ac  call 0xE935700
0x56257f1  call 0xE935700
0x5625815  call 0x5669AE0
0x56258db  call qword ptr [0xF99FFA0]
0x5625906  call qword ptr [0xF99FFA0]
0x5625949  call 0x569A4E0
0x5625980  call 0x76A8A0
0x56259e6  call 0x655CEA0
0x5625aef  call 0xA78940
0x5625b24  call qword ptr [0xF99FFA0]
0x5625b3d  call qword ptr [0xF99FFA0]
0x5625b79  call 0xEEC6DE0
0x5625dcf  call 0x9D6D0
0x5625deb  call 0xEEC6DE0
0x5625ea0  call qword ptr [0xF99FFA0]
0x5625ecc  call qword ptr [0xF99FFA0]
0x5625efd  call 0xEEC6EC0
0x5625f55  call 0xE935700
0x56261fa  mov byte ptr [rbp+0x2E34],1
#endif

static inline uint8_t c35_ld8(uintptr_t p) {
    return *reinterpret_cast<const uint8_t*>(p);
}

static inline uint32_t c35_ld32(uintptr_t p) {
    return *reinterpret_cast<const uint32_t*>(p);
}

static inline uint64_t c35_ld64(uintptr_t p) {
    return *reinterpret_cast<const uint64_t*>(p);
}

static inline void c35_st8(uintptr_t p, uint8_t v) {
    *reinterpret_cast<uint8_t*>(p) = v;
}

static inline void c35_st32(uintptr_t p, uint32_t v) {
    *reinterpret_cast<uint32_t*>(p) = v;
}

static inline void c35_st64(uintptr_t p, uint64_t v) {
    *reinterpret_cast<uint64_t*>(p) = v;
}

static inline void c35_cp16(uintptr_t d, uintptr_t s) {
    std::memcpy(reinterpret_cast<void*>(d), reinterpret_cast<const void*>(s), 16);
}

static inline void c35_z16(uintptr_t p) {
    c35_st64(p, 0);
    c35_st64(p + 8, 0);
}

static inline float c35_ldf(uintptr_t p) {
    float v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 4);
    return v;
}

static inline void c35_stf(uintptr_t p, float v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 4);
}

static inline void sub_55f1450_chunk_c35(ChunkState_55f1450_c35& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t v0[16], v1[16], v2[16], v3[16], xmm7v[16];
    uint32_t t32 = 0;
    float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f, f3 = 0.0f;

    // 0x5624acf..0x5624b2e
    std::memcpy(v0, reinterpret_cast<const void*>(rdx + 0x1E4), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rdx + 0x1F4), 16);
    std::memcpy(v2, reinterpret_cast<const void*>(rdx + 0x204), 16);
    std::memcpy(v3, reinterpret_cast<const void*>(rdx + 0x212), 16);
    c35_cp16(rcx + 0x13A, reinterpret_cast<uintptr_t>(v3));
    c35_cp16(rcx + 0x12C, reinterpret_cast<uintptr_t>(v2));
    c35_cp16(rcx + 0x11C, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rcx + 0x10C, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rbp + 0x29D4, 1);
    c35_st64(rbp + 0x2A00, 0);
    std::memcpy(v0, reinterpret_cast<const void*>(rdx + 0x230), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rdx + 0x240), 16);
    c35_cp16(rcx + 0x168, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rcx + 0x158, reinterpret_cast<uintptr_t>(v0));

    // 0x5624b35..0x5624b4b
    c35_st64(rbp + 0x2E50, 0);
    c35_st64(rbp + 0x2E58, 0xF);
    c35_st8(rbp + 0x2E40, 0);

    // 0x5624b52..0x5624bcd
    rax = c35_ld64(rbp + 0x2E38);
    rcx = c35_ld64(rbp + 0x2EA0);
    c35_st64(rbp + 0x29D8, rax);
    c35_st64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x5624BD8;
    if (rcx != rbp + 0x2E68) {
        c35_st64(rbp + 0x2A40, rcx);
        goto L_0x5624BCD;
    }
L_0x5624B8C:
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 8);
    rdx = rbp + 0x2A08;
    {
        using Fn = uintptr_t(*)(void*, void*);
        rax = reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    c35_st64(rbp + 0x2A40, rax);
    rcx = c35_ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x5624BD8;
    rdx = (rcx != (rbp + 0x2E68)) ? 1 : 0;
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 0x20);
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
L_0x5624BCD:
    c35_st64(rbp + 0x2EA0, 0);

L_0x5624BD8:
    // 0x5624bd8..0x5624c74
    c35_st64(rbp + 0x2A70, 0);
    rax = rbp + 0x23C8;
    std::memcpy(v0, reinterpret_cast<const void*>(rax), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rax + 0x10), 16);
    rcx = rbp + 0x2888;
    c35_cp16(rcx + 0x1D8, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rcx + 0x1C8, reinterpret_cast<uintptr_t>(v0));
    c35_st64(rbp + 0x23D8, 0);
    c35_st64(rbp + 0x23E0, 0xF);
    c35_st8(rbp + 0x23C8, 0);
    rax = c35_ld64(rbp + 0x23C0);
    c35_st64(rbp + 0x2A48, rax);
    rdx = rbp + 0x23C8;
    std::memcpy(v0, reinterpret_cast<const void*>(rdx + 0x28), 16);
    rax = rbp + 0x2A78;
    c35_cp16(rax, reinterpret_cast<uintptr_t>(v0));
    rax = c35_ld64(rdx + 0x48);
    c35_st64(rcx + 0x210, rax);
    std::memcpy(v0, reinterpret_cast<const void*>(rdx + 0x38), 16);
    c35_cp16(rcx + 0x200, reinterpret_cast<uintptr_t>(v0));
    rcx = c35_ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = 0;
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x5624c75..0x5624cfd
    rax = c35_ld64(rbp + 0x2A68);
    if (rax < 0x10) goto L_0x5624CBA;
    rcx = c35_ld64(rbp + 0x2A50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624CB5;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624CB5:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5624CBA:
    c35_st64(rbp + 0x2A60, 0);
    c35_st64(rbp + 0x2A68, 0xF);
    c35_st8(rbp + 0x2A50, 0);
    rcx = c35_ld64(rbp + 0x2A40);
    if (rcx != 0) {
        rdx = (rcx != (rbp + 0x2A08)) ? 1 : 0;
        rax = c35_ld64(rcx);
        rax = c35_ld64(rax + 0x20);
        {
            using DelFn = uintptr_t(*)(void*, uintptr_t);
            rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
        }
        c35_st64(rbp + 0x2A40, 0);
    }

L_0x5624D08:
    // 0x5624d08..0x5624d89
    rax = c35_ld64(rbp + 0x29F8);
    if (rax < 0x10) goto L_0x5624D4D;
    rcx = c35_ld64(rbp + 0x29E0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624D48;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624D48:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5624D4D:
    c35_st64(rbp + 0x29F0, 0);
    c35_st64(rbp + 0x29F8, 0xF);
    c35_st8(rbp + 0x29E0, 0);
    if (c35_ld8(rbp + 0x2820) != 1) goto L_0x5624D91;
    if (c35_ld64(rbp + 0x2808) == 0) goto L_0x5624D91;
    rax = rbp + 0x2808;
    c35_z16(rax);
    c35_st64(rax + 0x10, 0);

L_0x5624D91:
    // 0x5624d91..0x5624de2
    rcx = rbp + 0x27C0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = c35_ld64(rbp + 0x27B8);
    if (rax < 0x10) goto L_0x5624DE2;
    rcx = c35_ld64(rbp + 0x27A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624DDD;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624DDD:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5624DE2:
    c35_st64(rbp + 0x27B0, 0);
    c35_st64(rbp + 0x27B8, 0xF);
    c35_st8(rbp + 0x27A0, 0);

    // 0x5624dff..0x5624e84
    rax = c35_ld64(rbp + 0x3170);
    if (rax < 0x10) goto L_0x5624E44;
    rcx = c35_ld64(rbp + 0x3158);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624E3F;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624E3F:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5624E44:
    rax = c35_ld64(rbp + 0x2BE0);
    if (rax < 0x10) goto L_0x5624E89;
    rcx = c35_ld64(rbp + 0x2BC8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624E84;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624E84:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x5624E89:
    // 0x5624e89..0x5624eaf
    rcx = c35_ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x5624EBA;
    rdx = (rcx != (rbp + 0x2E68)) ? 1 : 0;
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 0x20);
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    c35_st64(rbp + 0x2EA0, 0);

L_0x5624EBA:
    // 0x5624eba..0x5624f44
    rax = c35_ld64(rbp + 0x2E58);
    if (rax < 0x10) goto L_0x5624EFF;
    rcx = c35_ld64(rbp + 0x2E40);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624EFA;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624EFA:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5624EFF:
    c35_st64(rbp + 0x2E50, 0);
    c35_st64(rbp + 0x2E58, 0xF);
    c35_st8(rbp + 0x2E40, 0);
    if (c35_ld8(rbp + 0x2C80) != 1) goto L_0x5624F44;
    if (c35_ld64(rbp + 0x2C68) == 0) goto L_0x5624F44;
    rax = rbp + 0x2C10;
    c35_z16(rax + 0x58);
    c35_st64(rax + 0x68, 0);

L_0x5624F44:
    // 0x5624f44..0x5624fab
    rcx = rbp + 0x2C20;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = c35_ld64(rbp + 0x2C18);
    if (rax < 0x10) goto L_0x5624F95;
    rcx = c35_ld64(rbp + 0x2C00);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624F90;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624F90:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x5624F95:
    c35_st64(rbp + 0x2C10, 0);
    c35_st64(rbp + 0x2C18, 0xF);
    c35_st8(rbp + 0x2C00, 0);

    // 0x5624fb2..0x5624ff2
    rax = c35_ld64(rbp + 0x25E8);
    if (rax < 0x10) goto L_0x5624FF7;
    rcx = c35_ld64(rbp + 0x25D0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5624FF2;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5624FF2:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x5624FF7:
    // 0x5624ff7..0x5625052
    rax = c35_ld64(rbp + 0x3128);
    if (rax < 0x10) goto L_0x562503C;
    rcx = c35_ld64(rbp + 0x3110);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5625037;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5625037:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562503C:
    c35_st64(rbp + 0x3120, 0);
    c35_st64(rbp + 0x3128, 0xF);
    c35_st8(rbp + 0x3110, 0);

    // 0x5625059..0x562508f
    if (c35_ld8(rbp + 0x2F50) == 1 && c35_ld64(rbp + 0x2F38) != 0) {
        rax = rbp + 0x3108;
        c35_z16(rax - 0x1D0);
        c35_st64(rax - 0x1C0, 0);
    }
    goto L_0x5623EF0;

L_0x5625094:
    // 0x5625094..0x56250ae
    rcx = r15;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x56243CC;

L_0x56250A2:
    rcx = r15;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    goto L_0x56243F8;

L_0x56250B3:
    // 0x56250b3..0x5625110
    rax = c35_ld64(rbp + 0x31E0);
    if (rax < 0x10) goto L_0x56238F4;
    rcx = c35_ld64(rbp + 0x31C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56250F7;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56250F7:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r13 = r13 + 0x290;
    if (r13 != c35_ld64(rbp + 0x25C0)) goto L_0x5623908;
    goto L_0x56232B5;

L_0x5625115:
    // 0x5625115..0x562513f
    rcx = c35_ld64(rbp + 0x31B8);
    if (rcx == 0) goto L_0x56238F4;
    rax = c35_ld64(rcx);
    rdx = rbp + 0x3180;
    rdx = (rcx != rdx) ? 1 : 0;
    rax = c35_ld64(rax + 0x20);
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    goto L_0x56238F4;

    // 0x5625144..0x56251c8
    rax = 0;
    rcx = c35_ld64(rbp + 0x2300);
    c35_st64(rbp + 0x23C8, rcx);
    c35_st64(rbp + 0x23D0, rax);
    rax = rbp + 0x23C8;
    c35_z16(rax + 0x10);
    c35_st64(rax + 0x20, 0);
    c35_st8(rbp + 0x23F0, 1);
    rax = c35_ld64(0x129C9898);
    c35_st64(rbp + 0x2EF0, rax);
    c35_st8(rbp + 0x2EF8, 0);
    c35_z16(rbp + 0x27A0);
    c35_st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    c35_st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x56251c9..0x5625273
    t32 = *reinterpret_cast<uint32_t*>(0x129C9D68);
    rcx = *reinterpret_cast<uint32_t*>(0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = c35_ld64(rdx + rcx * 8);
    if (static_cast<int32_t>(t32) > *reinterpret_cast<int32_t*>(rcx + 4)) goto L_0x563CE2E;
    t32 = static_cast<uint32_t>(c35_ld8(rbp + 0x1D40));
    f0 = static_cast<float>(static_cast<int32_t>(t32));
    rcx = c35_ld64(rbp + 0x3258);
    t32 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c35_ld8(rcx + 0x344))));
    f1 = static_cast<float>(static_cast<int32_t>(t32));
    rax = c35_ld64(0x129C9D60);
    c35_st64(rbp + 0x2EF0, rax);
    c35_st8(rbp + 0x2EF8, 0);
    c35_stf(rbp + 0x27A0, f1);
    std::memcpy(v0, reinterpret_cast<const void*>(rcx + 0x33C), 8);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x27A4), v0, 8);
    c35_stf(rbp + 0x27AC, f0);
    c35_st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    c35_st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x5625273 nop

    // 0x5625274..0x562537a
    rax = c35_ld64(rbp + 0x1FE0);
    f3 = c35_ldf(rax + 0x94);
    std::memcpy(v0, reinterpret_cast<const void*>(rax + 0x8C), 8);
    std::memcpy(v1, reinterpret_cast<const void*>(rax + 0x80), 8);
    f2 = c35_ldf(rax + 0x88);
    rax = c35_ld64(rbp + 0x2020);
    c35_st64(rbp + 0x2EE0, rax);
    std::memcpy(v2, reinterpret_cast<const void*>(rbp + 0x2000), 16);
    std::memcpy(v3, reinterpret_cast<const void*>(rbp + 0x2010), 16);
    c35_cp16(rbp + 0x2ED0, reinterpret_cast<uintptr_t>(v3));
    c35_cp16(rbp + 0x2EC0, reinterpret_cast<uintptr_t>(v2));
    rbx = c35_ld64(rbp + 0x1418);
    if (rbx == 0) goto L_0x563E718;
    rsi = c35_ld64(0x129C9618);
    rcx = c35_ld64(0x129C9610);
    rax = rsi;
    rax = rax - rcx;
    f2 = f2 - f3;
    f0 = c35_ldf(reinterpret_cast<uintptr_t>(v1));
    f1 = c35_ldf(reinterpret_cast<uintptr_t>(v1) + 4);
    f3 = c35_ldf(reinterpret_cast<uintptr_t>(v0));
    f3 = f3;
    {
        float lo0 = f0 - f3;
        float lo1 = f1 - c35_ldf(reinterpret_cast<uintptr_t>(v0) + 4);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x1E10), &lo0, 4);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x1E14), &lo1, 4);
    }
    c35_stf(rbp + 0x1E18, f2);
    c35_z16(rbp + 0x27A0);
    c35_st64(rbp + 0x27B0, 0);
    rsi = rsi - rcx;
    if (rsi == 0) goto L_0x562537C;
    rax = rax >> 4;
    rcx = 0xD37A6F4DE9BD37A7ULL;
    rax = rax * rcx;
    rcx = 0xB21642C8590B22ULL;
    if (rax >= rcx) goto L_0x563F419;
    if (rax < 0xC) goto L_0x5625386;
    rdi = rsi + 0x27;
    rcx = c35_ld64(0x1233E1A8);
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 8);
    rdx = rdi;
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r14 = rax;
    if (rax == 0) goto L_0x5638189;
    rax = r14;
    r14 = r14 + 0x27;
    r14 = r14 & ~static_cast<uintptr_t>(0x1F);
    c35_st64(r14 - 8, rax);
    goto L_0x56253AA;

L_0x562537C:
    // 0x562537c..0x56253a4
    r14 = 0;
    rax = 0;
    goto L_0x5625442;

L_0x5625386:
    rcx = c35_ld64(0x1233E1A8);
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 8);
    rdx = rsi;
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r14 = rax;
    if (rax == 0) goto L_0x5638197;

L_0x56253AA:
    // 0x56253aa..0x562543b
    c35_st64(rbp + 0x27A0, r14);
    c35_st64(rbp + 0x27A8, r14);
    rsi = rsi + r14;
    c35_st64(rbp + 0x27B0, rsi);
    rax = rbp + 0x27A0;
    c35_st64(rbp + 0x2C00, rax);
    rsi = c35_ld64(0x129C9618);
    rdi = c35_ld64(0x129C9610);
    if (rdi == rsi) goto L_0x5625438;
    r8 = 0;
    c35_st64(rbp + 0x3240, r14);
    c35_st64(rbp + 0x3220, r8);
L_0x56253ED:
    rdx = rdi + r8;
    rcx = r14 + r8;
    sub_5667c80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = c35_ld64(rbp + 0x3220);
    rax = rdi + rcx;
    rax = rax + 0x170;
    rcx = rcx + 0x170;
    if (rax != rsi) {
        r14 = c35_ld64(rbp + 0x3240);
        r8 = rcx;
        goto L_0x56253ED;
    }
    rax = r14;
    r14 = c35_ld64(rbp + 0x27A0);
    rax = rax + r8;
    goto L_0x562543B;
L_0x5625438:
    rax = r14;
L_0x562543B:
    c35_st64(rbp + 0x27A8, rax);

L_0x5625442:
    // 0x5625442..0x56254ff
    c35_st8(rbp + 0x27B8, 1);
    rcx = rax;
    rcx = rcx - r14;
    rdx = rcx;
    rdx = rdx >> 4;
    r8 = 0xD37A6F4DE9BD37A7ULL;
    rdx = rdx * r8;
    c35_st64(rbp + 0x2270, rdx);
    if (rcx == 0xFFFFFFFFFFFFFE90ULL) goto L_0x563E718;
    c35_st64(rbp + 0x2278, r14);
    if (r14 != 0) goto L_0x5625478;
    if (rax != 0) goto L_0x563E718;
L_0x5625478:
    rbx = rbx + c35_ld64(rbp + 0x2368);
    c35_st8(rbp + 0x2280, 1);
    c35_st8(rbp + 0x2748, 0);
    c35_st64(rbp + 0x1F58, 1);
    c35_st64(rbp + 0x1F60, rbx);
    rax = rbp + 0x1E10;
    c35_st64(rbp - 0x60, rax);
    rax = rbp + 0x2270;
    c35_st64(rbp - 0x58, rax);
    rax = rbp + 0x26D0;
    c35_st64(rbp - 0x50, rax);
    rcx = rbp + 0x2100;
    rdx = rbp + 0x23C0;
    r8 = c35_ld64(rbp + 0x3238);
    r9 = rbp + 0x1F58;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rbp + 0x26D0), reinterpret_cast<void*>(rbp + 0x2270), reinterpret_cast<void*>(rbp + 0x1E10));

    // 0x5625500..0x5625573
    if (c35_ld8(rbp + 0x27B8) != 1) goto L_0x5625574;
    rsi = c35_ld64(rbp + 0x27A0);
    if (rsi == 0) goto L_0x5625574;
    rdi = c35_ld64(rbp + 0x27A8);
    if (rsi == rdi) goto L_0x562553C;
L_0x5625521:
    rcx = rsi;
    sub_5667e70(reinterpret_cast<void*>(rcx));
    rsi = rsi + 0x170;
    if (rsi != rdi) goto L_0x5625521;
    rsi = c35_ld64(rbp + 0x27A0);
L_0x562553C:
    rdx = c35_ld64(rbp + 0x27B0);
    rdx = rdx - rsi;
    if (rdx < 0x1000) goto L_0x562556B;
    rax = c35_ld64(rsi - 8);
    rsi = rsi - 8;
    rsi = rsi - rax;
    if (rsi >= 0x20) goto L_0x563E938;
    rdx = rdx + 0x27;
    rsi = rax;
L_0x562556B:
    rcx = rsi;
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x5625574:
    // 0x5625574..0x56255bb
    rcx = c35_ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x1C40;
    rax = reinterpret_cast<uintptr_t>(sub_5698290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    c35_st64(rbp + 0x1F90, rax);
    c35_st8(rbp + 0x1F9A, 0);
    r14 = 0;
    goto L_0x56255B4;

L_0x562559E:
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56255A8:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56255AD:
    r14 = r14 + 0x170;
L_0x56255B4:
    if (r14 == 0x170) goto L_0x56256BD;

    // 0x56255c1..0x56256ac
    rax = rbp + 0x1F90;
    c35_st64(rbp + 0x2C00, rax);
    c35_st32(rbp + 0x2C08, 0x3F800000u);
    rsi = c35_ld64(rbx + r14 + 8);
    c35_z16(rbp + 0x27B0);
    c35_z16(rbp + 0x27A0);
    rcx = c35_ld64(0x1233E1A8);
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 8);
    rdx = 0x20;
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0x56256AD;
L_0x5625616:
    c35_st64(rbp + 0x27A0, rdi);
    c35_st64(rbp + 0x27B0, 0x1E);
    c35_st64(rbp + 0x27B8, 0x1F);
    std::memcpy(v0, reinterpret_cast<const void*>(0xF63EE34), 16);
    c35_cp16(rdi + 0xE, reinterpret_cast<uintptr_t>(v0));
    std::memcpy(v0, reinterpret_cast<const void*>(0xF63EE26), 16);
    c35_cp16(rdi, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rdi + 0x1E, 0);
    rcx = c35_ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = rsi;
    r9 = rbp + 0x2C00;
    sub_5697cc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = c35_ld64(rbp + 0x27B8);
    if (rax < 0x10) goto L_0x56255AD;
    rcx = c35_ld64(rbp + 0x27A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56255A8;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx < 0x20) goto L_0x562559E;
    goto L_0x563E938;

L_0x56256AD:
    // 0x56256ad..0x56256b8
    rcx = 0x20;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0x5625616;

L_0x56256BD:
    // 0x56256bd..0x5625808
    c35_st64(rbp + 0x25D8, 0);
    c35_st64(rbp + 0x25E0, 0xA);
    c35_st64(rbp + 0x25E8, 0xF);
    rax = 0x5064726177726F46ULL;
    c35_st64(rbp + 0x25D0, rax);
    *reinterpret_cast<uint16_t*>(rbp + 0x25D8) = 0x5242;
    c35_z16(rbp + 0x2BD0);
    c35_z16(rbp + 0x2BC0);
    c35_st64(rbp + 0x2BE0, 0xF);
    c35_st64(rbp + 0x2BE8, 0);
    rdx = 0x10;
    rcx = rbp + 0x2BC8;
    r9 = 0xF5BE07D;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), reinterpret_cast<void*>(r9));
    rax = 0x2A13DE89D37C4761ULL;
    c35_st64(rbp + 0x2BC0, rax);
    r15 = c35_ld64(rbp + 0x21B8);
    rax = c35_ld64(rbp + 0x21C0);
    c35_st64(rbp + 0x3250, rax);
    if (r15 != c35_ld64(rbp + 0x3250)) goto L_0x5625833;
L_0x562576C:
    rax = c35_ld64(rbp + 0x2BE0);
    if (rax < 0x10) goto L_0x56257B1;
    rcx = c35_ld64(rbp + 0x2BC8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56257AC;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56257AC:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56257B1:
    rax = c35_ld64(rbp + 0x25E8);
    if (rax < 0x10) goto L_0x56257F6;
    rcx = c35_ld64(rbp + 0x25D0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56257F1;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56257F1:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56257F6:
    t32 = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(rbp + 0x263E));
    c35_st32(rbp + 0x25C0, t32);
    if ((t32 & 0x101) == 0) goto L_0x5626DC8;
    rcx = rbp + 0x2100;
    sub_5669ae0(reinterpret_cast<void*>(rcx));
    goto L_0x5627540;

    // 0x562580e..0x562581a
    rcx = rbp + 0x2100;
    sub_5669ae0(reinterpret_cast<void*>(rcx));
    goto L_0x5627540;

L_0x562581F:
    // 0x562581f..0x562594e
    r15 = r15 + 0x290;
    if (r15 == c35_ld64(rbp + 0x3250)) goto L_0x562576C;
L_0x5625833:
    rsi = r15 + 0x240;
    rdi = c35_ld64(rbp + 0x21B0);
    rax = 0xF25BC10;
    c35_st64(rbp + 0x2650, rax);
    c35_st64(rbp + 0x2658, rsi);
    rax = rbp + 0x2650;
    c35_st64(rbp + 0x2688, rax);
    rbx = c35_ld64(rdi + 0xA10);
    rdi = rdi + 0xA10;
    if (rbx != rdi) goto L_0x5625885;
    goto L_0x562581F;
L_0x5625879:
    rbx = c35_ld64(rbx);
    if (rbx == rdi) goto L_0x5626D99;
L_0x5625885:
    r14 = c35_ld64(rbx + 0x10);
    r12 = c35_ld64(rbx + 0x18);
    if (r14 == r12) goto L_0x5625879;
    r13 = rbx + 0x28;
    goto L_0x56258AC;
L_0x56258A0:
    r14 = r14 + 0xC8;
    if (r14 == r12) goto L_0x5625879;
L_0x56258AC:
    if ((c35_ld8(r14 + 6) & 1) == 0) goto L_0x56258A0;
    rcx = c35_ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562590C;
    c35_st64(rbp + 0x27A0, r14);
    c35_st64(rbp + 0x27A8, r13);
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 0x10);
    rdx = rbp + 0x27A0;
    {
        using TestFn = uintptr_t(*)(void*, void*);
        rax = reinterpret_cast<TestFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    if (static_cast<uint8_t>(rax) == 0) goto L_0x56258A0;
    rcx = c35_ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562590C;
    rax = c35_ld64(rcx);
    rdx = rbp + 0x2650;
    rdx = (rcx != rdx) ? 1 : 0;
    rax = c35_ld64(rax + 0x20);
    {
        using DelFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DelFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
L_0x562590C:
    r8 = c35_ld64(rbp + 0x21B0);
    c35_st64(rbp + 0x2C00, rsi);
    rax = c35_ld64(r8 + 0xA78);
    r8 = r8 + 0x9D0;
    rdx = c35_ld64(rax);
    rdx = rdx + 0x40;
    rax = rbp + 0x2EF0;
    c35_st64(rbp - 0x60, rax);
    rcx = rbp + 0x27A0;
    r9 = rbp + 0x2C00;
    sub_569a4e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rbp + 0x2EF0));

L_0x562594F:
    // 0x562594f..0x56259c2
    rsi = c35_ld64(rbp + 0x27B8);
    r14 = c35_ld64(rbp + 0x27B0);
    rax = c35_ld64(rbp + 0x27A8);
    c35_st64(rbp + 0x3140, rax);
    c35_cp16(reinterpret_cast<uintptr_t>(xmm7v), rbp + 0x27A0);
    rcx = rbp + 0x3180;
    rdx = rbp + 0x2BC8;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rsi;
    rax = rax - r14;
    c35_st64(rbp + 0x3240, rax);
    rcx = rax;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    c35_st64(rbp + 0x31F0, rcx);
    rdi = r14;
    c35_st64(rbp + 0x3210, rsi);
    c35_st64(rbp + 0x3200, r14);
    goto L_0x56259EB;

L_0x56259D0:
    // 0x56259d0..0x5625b7e
    rax = c35_ld64(rbp + 0x3220);
    rax = rax + rax * 2;
    rdi = rdi + rax * 8;
    rcx = rbp + 0x2EF0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
L_0x56259EB:
    if (rdi == rsi) goto L_0x5626D37;
    rcx = rsi;
    rcx = rcx - rdi;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    if (rcx >= 0x200) rcx = 0x200;
    c35_st64(rbp + 0x3220, rcx);
    rax = c35_ld64(r15 + 0x258);
    c35_st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    c35_z16(rax);
    rax = c35_ld64(r15 + 0x268);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = c35_ld64(r15 + 0x268);
    } else {
        rax = 0;
    }
    rcx = c35_ld64(r15 + 0x260);
    c35_st64(rbp + 0x2EF8, rcx);
    c35_st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    c35_z16(rax - 0x200);
    c35_st64(rax - 0x1F0, 0);
    c35_st8(rbp + 0x2F20, 1);
    c35_st8(rbp + 0x2F50, 0);
    c35_cp16(rbp + 0x2F28, reinterpret_cast<uintptr_t>(xmm7v));
    c35_z16(rax - 0x1D0);
    c35_st64(rax - 0x1C0, 0);
    if (rsi == r14) goto L_0x5625B85;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (c35_ld64(rbp + 0x31F0) >= rax) goto L_0x563EC73;
    rax = c35_ld64(rbp + 0x3140);
    rcx = c35_ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = c35_ld64(rbp + 0x3240);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);
    rsi = c35_ld64(rbp + 0x27B0);
    rax = c35_ld64(rbp + 0x27A0);
    r12 = c35_ld64(rbp + 0x27A8);
    rbx = c35_ld64(rax);
    if (r12 == 0) goto L_0x5625B50;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 8)) != 0) goto L_0x5625B50;
    rax = c35_ld64(r12);
    rax = c35_ld64(rax);
    rcx = r12;
    {
        using DtorFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 0xC)) != 0) goto L_0x5625B50;
    rax = c35_ld64(r12);
    rax = c35_ld64(rax + 8);
    rcx = r12;
    {
        using DtorFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<DtorFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
L_0x5625B50:
    rbx = rbx + rsi;
    c35_st64(rbp + 0x2F38, rbx);
    c35_st64(rbp + 0x2F40, rbx);
    r8 = c35_ld64(rbp + 0x3240);
    rsi = rbx + r8;
    c35_st64(rbp + 0x2F48, rsi);
    rcx = rbx;
    rdx = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    c35_st64(rbp + 0x2F40, rsi);

L_0x5625B85:
    // 0x5625b85..0x5625d63
    rax = rdi;
    rax = rax - r14;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    c35_st8(rbp + 0x2F50, 1);
    c35_st64(rbp + 0x2F58, rax);
    c35_cp16(rbp + 0x2F68, r15 + 0x118);
    c35_cp16(rbp + 0x2F78, r15 + 0x128);
    c35_cp16(rbp + 0x2F88, r15 + 0x138);
    c35_cp16(rbp + 0x2F98, r15 + 0x148);
    c35_cp16(rbp + 0x2FA8, r15 + 0x158);
    c35_cp16(rbp + 0x2FB8, r15 + 0x168);
    c35_cp16(rbp + 0x2FC8, r15 + 0x178);
    c35_cp16(rbp + 0x2FD8, r15 + 0x188);
    rdx = r15 + 0x198;
    t32 = c35_ld32(rdx + 0x10);
    rcx = rbp + 0x3108;
    c35_st32(rcx - 0x110, t32);
    c35_cp16(rcx - 0x120, rdx);
    c35_cp16(rbp + 0x2FFC, r15 + 0x1AC);
    c35_cp16(rbp + 0x300C, r15 + 0x1BC);
    c35_cp16(rbp + 0x301C, r15 + 0x1CC);
    c35_cp16(rbp + 0x302C, r15 + 0x1DC);
    c35_cp16(rbp + 0x303C, r15 + 0x1EC);
    c35_cp16(rbp + 0x304C, r15 + 0x1FC);
    c35_cp16(rbp + 0x305C, r15 + 0x20C);
    c35_cp16(rbp + 0x306C, r15 + 0x21C);
    rax = r15 + 0x22C;
    c35_cp16(rcx - 0x8C, rax);
    c35_st8(rbp + 0x3104, 0);
    if (c35_ld8(rbp + 0x2248) != 1) goto L_0x5625D6A;
    rax = rbp + 0x2108;
    std::memcpy(v0, reinterpret_cast<const void*>(rax + 0xC8), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rax + 0xD8), 16);
    c35_cp16(rcx - 0x6C, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rcx - 0x7C, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rbp + 0x30C0, 0);
    if (c35_ld8(rbp + 0x2204) != 1) goto L_0x5625D30;
    c35_st8(rbp + 0x30AC, c35_ld8(rbp + 0x21F0));
    std::memcpy(v0, reinterpret_cast<const void*>(rbp + 0x21F4), 16);
    c35_cp16(rbp + 0x30B0, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rbp + 0x30C0, 1);
L_0x5625D30:
    rax = rbp + 0x2108;
    std::memcpy(v0, reinterpret_cast<const void*>(rax + 0x100), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rax + 0x110), 16);
    std::memcpy(v2, reinterpret_cast<const void*>(rax + 0x120), 16);
    std::memcpy(v3, reinterpret_cast<const void*>(rax + 0x12E), 16);
    c35_cp16(rcx - 0x16, reinterpret_cast<uintptr_t>(v3));
    c35_cp16(rcx - 0x24, reinterpret_cast<uintptr_t>(v2));
    c35_cp16(rcx - 0x34, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rcx - 0x44, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rbp + 0x3104, 1);

L_0x5625D6A:
    // 0x5625d6a..0x5625f02
    rax = c35_ld64(rbp + 0x2F58);
    rax = rax + c35_ld64(rbp + 0x3220);
    c35_st64(rbp + 0x2F60, rax);
    c35_z16(rcx + 0x10);
    c35_z16(rcx);
    c35_st64(rbp + 0x3128, 0xF);
    c35_st64(rbp + 0x3130, 0);
    rbx = c35_ld64(rbp + 0x3198);
    if (c35_ld64(rbp + 0x31A0) < 0x10) r9 = rbp + 0x3188;
    else r9 = c35_ld64(rbp + 0x3188);
    if (rbx <= 0xF) goto L_0x5625DD7;
    rcx = rbp + 0x3110;
    rdx = rbx;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<uint32_t>(r8), reinterpret_cast<void*>(r9));
    goto L_0x5625DF8;
L_0x5625DD7:
    c35_st64(rbp + 0x3120, rbx);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    c35_st8(rbp + rbx + 0x3110, 0);
L_0x5625DF8:
    rax = c35_ld64(rbp + 0x3180);
    c35_st64(rbp + 0x3108, rax);
    r13 = c35_ld64(rbp + 0x25E0);
    if (c35_ld64(rbp + 0x25E8) < 0x10) rbx = rbp + 0x25D0;
    else rbx = c35_ld64(rbp + 0x25D0);
L_0x5625E25:
    c35_z16(rbp + 0x31C0);
    c35_st64(rbp + 0x31D0, 0);
    c35_st64(rbp + 0x31D8, 0xF);
    if (r13 == 0) goto L_0x563E718;
    c35_z16(rbp + 0x2440);
    if (static_cast<int64_t>(r13) < 0) goto L_0x563EB08;
    rsi = 0xF;
    r12 = rbp + 0x2440;
    if (r13 < 0x10) goto L_0x5625EE6;
    rdx = r13 | 0xF;
    rsi = 0x16;
    if (rdx >= 0x17) rsi = rdx;
    rcx = c35_ld64(0x1233E1A8);
    rax = c35_ld64(rcx);
    rax = c35_ld64(rax + 8);
    if (rdx < 0xFFF) goto L_0x5625EC5;
    r14 = rsi + 0x28;
    rdx = r14;
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0x5626D18;
    rax = r12;
    r12 = r12 + 0x27;
    r12 = r12 & ~static_cast<uintptr_t>(0x1F);
    c35_st64(r12 - 8, rax);
    goto L_0x5625EDF;
L_0x5625EC5:
    r14 = rsi + 1;
    rdx = r14;
    {
        using AllocFn = uintptr_t(*)(void*, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0x5626D26;
L_0x5625EDF:
    c35_st64(rbp + 0x2440, r12);
L_0x5625EE6:
    c35_st64(rbp + 0x2450, r13);
    c35_st64(rbp + 0x2458, rsi);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    c35_st8(r12 + r13, 0);

    // 0x5625f07..0x5625f55
    rax = c35_ld64(rbp + 0x31D8);
    t32 = (rax < 0x10) ? 1 : 0;
    rsi = c35_ld64(rbp + 0x3210);
    r14 = c35_ld64(rbp + 0x3200);
    if (t32 != 0) goto L_0x5625F5A;
    rcx = c35_ld64(rbp + 0x31C0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5625F55;
    r8 = c35_ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x5625F55:
    boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

L_0x5625F5A:
    // 0x5625f5a..0x562615d
    std::memcpy(v0, reinterpret_cast<const void*>(rbp + 0x2440), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rbp + 0x2450), 16);
    c35_cp16(rbp + 0x2600, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rbp + 0x25F0, reinterpret_cast<uintptr_t>(v0));
    c35_cp16(rbp + 0x2C00, reinterpret_cast<uintptr_t>(v0));
    c35_cp16(rbp + 0x2C10, reinterpret_cast<uintptr_t>(v1));
    c35_st64(rbp + 0x2600, 0);
    c35_st64(rbp + 0x2608, 0xF);
    c35_st8(rbp + 0x25F0, 0);
    std::memcpy(v0, reinterpret_cast<const void*>(rbp + 0x2EF0), 16);
    c35_cp16(rbp + 0x2C20, reinterpret_cast<uintptr_t>(v0));
    rax = c35_ld64(rbp + 0x2F00);
    c35_st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    c35_z16(rax);
    rax = rbp + 0x2C10;
    c35_z16(rax + 0x28);
    c35_st64(rax + 0x38, 0);
    t32 = static_cast<uint32_t>(c35_ld8(rbp + 0x2F20));
    rcx = static_cast<uint32_t>(c35_ld8(rbp + 0x2F50));
    c35_st8(rbp + 0x2C50, static_cast<uint8_t>(t32));
    c35_st8(rbp + 0x2C80, 0);
    if (static_cast<uint8_t>(rcx) != 1) goto L_0x5626043;
    rax = c35_ld64(rbp + 0x2F48);
    c35_st64(rbp + 0x2F48, 0);
    std::memcpy(v0, reinterpret_cast<const void*>(rbp + 0x2F28), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rbp + 0x2F38), 16);
    c35_cp16(rbp + 0x2C58, reinterpret_cast<uintptr_t>(v0));
    c35_z16(rbp + 0x2F38);
    c35_cp16(rbp + 0x2C68, reinterpret_cast<uintptr_t>(v1));
    c35_st64(rbp + 0x2C78, rax);
    c35_st8(rbp + 0x2C80, 1);
L_0x5626043:
    rcx = rbp + 0x3108;
    std::memcpy(v0, reinterpret_cast<const void*>(rcx - 0x1B0), 16);
    rdx = rbp + 0x2C10;
    c35_cp16(rdx + 0x78, reinterpret_cast<uintptr_t>(v0));
    std::memcpy(v0, reinterpret_cast<const void*>(rbp + 0x2F68), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rbp + 0x2F78), 16);
    std::memcpy(v2, reinterpret_cast<const void*>(rbp + 0x2F88), 16);
    std::memcpy(v3, reinterpret_cast<const void*>(rbp + 0x2F98), 16);
    c35_cp16(rbp + 0x2C98, reinterpret_cast<uintptr_t>(v0));
    c35_cp16(rbp + 0x2CA8, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rbp + 0x2CB8, reinterpret_cast<uintptr_t>(v2));
    c35_cp16(rbp + 0x2CC8, reinterpret_cast<uintptr_t>(v3));
    c35_cp16(rbp + 0x2CD8, rbp + 0x2FA8);
    c35_cp16(rbp + 0x2CE8, rbp + 0x2FB8);
    c35_cp16(rbp + 0x2CF8, rbp + 0x2FC8);
    c35_cp16(rbp + 0x2D08, rbp + 0x2FD8);
    t32 = c35_ld32(rcx - 0x110);
    c35_st32(rdx + 0x118, t32);
    c35_cp16(rdx + 0x108, rcx - 0x120);
    std::memcpy(v0, reinterpret_cast<const void*>(rbp + 0x2FFC), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rbp + 0x300C), 16);
    c35_cp16(rbp + 0x2D2C, reinterpret_cast<uintptr_t>(v0));
    c35_cp16(rbp + 0x2D3C, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rbp + 0x2D4C, rbp + 0x301C);
    c35_cp16(rbp + 0x2D5C, rbp + 0x302C);
    c35_cp16(rbp + 0x2D6C, rbp + 0x303C);
    c35_cp16(rbp + 0x2D7C, rbp + 0x304C);
    c35_cp16(rbp + 0x2D8C, rbp + 0x305C);
    c35_cp16(rbp + 0x2D9C, rbp + 0x306C);
    c35_cp16(rdx + 0x19C, rcx - 0x8C);
    c35_st8(rbp + 0x2E34, 0);

L_0x5626164:
    // 0x5626164..0x56261fa
    if (c35_ld8(rbp + 0x3104) != 1) goto L_0x5626201;
    rax = rbp + 0x3108;
    std::memcpy(v0, reinterpret_cast<const void*>(rax - 0x7C), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rax - 0x6C), 16);
    c35_cp16(rdx + 0x1BC, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rdx + 0x1AC, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rbp + 0x2DF0, 0);
    if (c35_ld8(rbp + 0x30C0) != 1) goto L_0x56261C7;
    c35_st8(rbp + 0x2DDC, c35_ld8(rbp + 0x30AC));
    std::memcpy(v0, reinterpret_cast<const void*>(rbp + 0x30B0), 16);
    c35_cp16(rbp + 0x2DE0, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rbp + 0x2DF0, 1);
L_0x56261C7:
    rax = rbp + 0x3108;
    std::memcpy(v0, reinterpret_cast<const void*>(rax - 0x44), 16);
    std::memcpy(v1, reinterpret_cast<const void*>(rax - 0x34), 16);
    std::memcpy(v2, reinterpret_cast<const void*>(rax - 0x24), 16);
    std::memcpy(v3, reinterpret_cast<const void*>(rax - 0x16), 16);
    c35_cp16(rdx + 0x212, reinterpret_cast<uintptr_t>(v3));
    c35_cp16(rdx + 0x204, reinterpret_cast<uintptr_t>(v2));
    c35_cp16(rdx + 0x1F4, reinterpret_cast<uintptr_t>(v1));
    c35_cp16(rdx + 0x1E4, reinterpret_cast<uintptr_t>(v0));
    c35_st8(rbp + 0x2E34, 1);

L_0x5626201:
L_0x563E938:
L_0x563CE2E:
L_0x563E718:
L_0x563F419:
L_0x5638189:
L_0x5638197:
L_0x563EC73:
L_0x563EB08:
L_0x5623EF0:
L_0x56243CC:
L_0x56243F8:
L_0x56232B5:
L_0x56238F4:
L_0x5623908:
L_0x5626D18:
L_0x5626D26:
L_0x5626D37:
L_0x5626D99:
L_0x5626DC8:
L_0x5627540:;

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native
