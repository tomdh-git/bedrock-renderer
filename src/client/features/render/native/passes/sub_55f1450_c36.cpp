// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5626201..0x56278ed
#include "client/features/render/native/passes/sub_55f1450_c36.h"
#include <cstring>

namespace native {
namespace passes {

#if 0
0x562627d  call 0x76a8a0
0x5626760  call qword ptr [0xf99ffa0]
0x562678d  call qword ptr [0xf99ffa0]
0x56268f3  call 0x569a9b0
0x5626939  call 0xe935700
0x56269cc  call 0xe935700
0x5626a1c  call 0x655cea0
0x5626a61  call 0xe935700
0x5626ac3  call 0xe935700
0x5626b08  call 0xe935700
0x5626b2d  call qword ptr [0xf99ffa0]
0x5626b7e  call 0xe935700
0x5626c14  call 0xe935700
0x5626c76  call 0xe935700
0x5626cbb  call 0xe935700
0x5626d1b  call 0x9bc830
0x5626d29  call 0x9bc830
0x5626d7b  call 0xe935700
0x5626dbd  call qword ptr [0xf99ffa0]
0x5626e3e  call 0x9d6d0
0x5626eb7  call 0xe935700
0x5626efc  call 0xe935700
0x5626f77  call 0x9d6d0
0x5626ff0  call 0xe935700
0x5627035  call 0xe935700
0x56270b0  call 0x9d6d0
0x5627129  call 0xe935700
0x562716e  call 0xe935700
0x562717d  call 0x5669ae0
0x5627268  call 0xbb66e20
0x562732d  call 0x569d160
0x5627373  call 0xe935700
0x56273b8  call 0xe935700
0x562697b  call qword ptr [0xf99ffa0]
0x5626bcf  call 0x655cea0
0x562747c  call 0x569e990
0x56274c2  call 0xe935700
0x5627507  call 0xe935700
0x5627513  call 0x5669ae0
0x562765e  call qword ptr [0xf99ffa0]
0x5627689  call qword ptr [0xf99ffa0]
0x56276cc  call 0x569ad50
0x5627703  call 0x76a8a0
0x562775b  call 0x655cea0
0x5627864  call 0xa78940
0x5627899  call qword ptr [0xf99ffa0]
0x56278b2  call qword ptr [0xf99ffa0]
0x56278e1  call 0xeec6de0
#endif

static inline void sub_55f1450_chunk_c36(ChunkState_55f1450_c36& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;

    // 0x5626201..0x562627d
    *reinterpret_cast<uint64_t*>(rbp + 0x2E60) = 0;
    rax = rbp + 0x3110;
    // movups xmm0,[rax]; movups xmm1,[rax+0x10]; movups [rdx+0x240],xmm1; movups [rdx+0x230],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x3120) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x3128) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3108);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E38) = rax;
    rax = 0xF25BC40;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E68) = rax;
    rax = rbp + 0x2E68;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = rax;
    rcx = rbp + 0x3150;
    rdx = rbp + 0x25D0;
    native::passes::boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x5626282..0x56262e0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3150);
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3158);
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3170);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3170) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x3158) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31E8) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31C8) = rdx;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31C0) = rax;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D8) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31E0) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x31C8) = 0;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2EE0);
    r10 = rbp + 0x24E8;
    *reinterpret_cast<uintptr_t*>(r10 - 0x58) = r8;

    // 0x56262f2..0x56263f3  (XMM block copies + field stores)
    *reinterpret_cast<uint8_t*>(rbp + 0x2498) = 1;
    r9 = rbp + 0x1F28;
    r8 = *reinterpret_cast<uintptr_t*>(r9 + 0x10);
    *reinterpret_cast<uintptr_t*>(r10 + 0x58) = r8;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x1F20);
    *reinterpret_cast<uintptr_t*>(r10 + 0x70) = r8;
    r9 = rbp + 0x2048;
    r8 = *reinterpret_cast<uintptr_t*>(r9 + 0x10);
    *reinterpret_cast<uintptr_t*>(r10 + 0x98) = r8;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2630);
    *reinterpret_cast<uintptr_t*>(r10 + 0xB0) = r8;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2468) = 0;

    // 0x56263fe..0x5626473
    *reinterpret_cast<uintptr_t*>(rbp + 0x2448) = rdx;
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x3160);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3168) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D0) = rdx;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2460) = rcx;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = rax;
    // movaps xmm0,[rbp+0x2C00]; movaps xmm1,[rbp+0x2C10]; movaps [rbp+0x27A0],xmm0; movaps [rbp+0x27B0],xmm1
    *reinterpret_cast<uint64_t*>(rbp + 0x2C10) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x2C18) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;
    // movaps xmm0,[rbp+0x2C20]; movaps [rbp+0x27C0],xmm0
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C30);
    *reinterpret_cast<uintptr_t*>(rbp + 0x27D0) = rax;

    // 0x562648f..0x56264d4  (zero xmm15 blocks + byte loads)
    // movdqu [rbp+0x2C28],xmm15; movdqu [rbp+0x2888-0xB0],xmm15; mov qword [rbp+0x2888-0xA0],0
    uint8_t al = *reinterpret_cast<uint8_t*>(rbp + 0x2C50);
    uint8_t cl = *reinterpret_cast<uint8_t*>(rbp + 0x2C80);
    *reinterpret_cast<uint8_t*>(rbp + 0x27F0) = al;
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 0;
    if (cl != 1) goto loc_562651b;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C78);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = 0;
    // movups xmm0,[rbp+0x2C58]; movups xmm1,[rbp+0x2C68]; movups [rbp+0x27F8],xmm0; movdqu [rbp+0x2C68],xmm15; movups [rbp+0x2808],xmm1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2818) = rax;
    *reinterpret_cast<uint8_t*>(rbp + 0x2820) = 1;

loc_562651b:
    // 0x562651b..0x5626633  (copy xmm blocks)
    // ... (abbreviated; all movups copies as in disassembly)
    *reinterpret_cast<uint8_t*>(rbp + 0x29D4) = 0;

    // 0x562663a..0x56266d4  (conditional copy when [rbp+0x2E34]==1)
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2E34) != 1) goto loc_56266d4;
    // movups xmm0,[rdx+0x1AC]; movups xmm1,[rdx+0x1BC]; movups [rcx+0xE4],xmm1; movups [rcx+0xD4],xmm0
    *reinterpret_cast<uint8_t*>(rbp + 0x2990) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2DF0) == 1) {
        *reinterpret_cast<uint8_t*>(rbp + 0x297C) = *reinterpret_cast<uint8_t*>(rbp + 0x2DDC);
        // movaps xmm0,[rbp+0x2DE0]; movaps [rbp+0x2980],xmm0
        *reinterpret_cast<uint8_t*>(rbp + 0x2990) = 1;
    }
    // movups xmm0..xmm3,[rdx+0x1E4..0x212]; movups [rcx+0x13A..0x10C],xmm3..xmm0
    *reinterpret_cast<uint8_t*>(rbp + 0x29D4) = 1;

loc_56266d4:
    // 0x56266d4..0x562679e  (release path + indirect calls)
    *reinterpret_cast<uint64_t*>(rbp + 0x2A00) = 0;
    // movups xmm0,[rdx+0x230]; movups xmm1,[rdx+0x240]; movups [rcx+0x168],xmm1; movups [rcx+0x158],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x2E50) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x2E58) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E38);
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x29D8) = rax;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;
    if (rcx == 0) goto loc_562679e;
    {
        uintptr_t rax2 = rbp + 0x2E68;
        if (rcx != rax2) { *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = rcx; goto loc_5626793; }
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rdx = rbp + 0x2A08;
        auto fn = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = rax;
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);
        if (rcx == 0) goto loc_562679e;
        rax2 = rbp + 0x2E68;
        uint8_t dl = (rcx != rax2) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        auto fn2 = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn2(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
loc_5626793:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;

loc_562679e:
    // 0x562679e..0x56268f3  (struct fill + call 0x569A9B0)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A70) = 0;
    // movups copies from [rdx-0xA0..] into [rbp+0x2888+...]
    // (abbreviated)
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    native::passes::sub_569a9b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x56268f9..0x562698c  (free strings)
    // free [rbp+0x2A50] if size>=0x10 via sub_e935700
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A60) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A68) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2A50) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A40);
    if (rcx != 0) {
        rdx = (rcx == rbp + 0x2A08) ? 0 : 1;
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        auto fn = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;
    }
    // free [rbp+0x29E0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F0) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F8) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x29E0) = 0;

    // 0x56269ee..0x5626b83  (release second string + indirect)
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2820) == 1 && *reinterpret_cast<uintptr_t*>(rbp + 0x2808) != 0) {
        rax = rbp + 0x2808;
        *reinterpret_cast<uintptr_t*>(rax) = 0;
        *reinterpret_cast<uintptr_t*>(rax + 0x10) = 0;
    }
    native::passes::boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x27C0));
    // free [rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x27A0) = 0;
    // free [rbp+0x31C8] if size>=0x10
    // free [rbp+0x3158] if size>=0x10
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);
    if (rcx != 0) {
        rdx = (rcx == rbp + 0x2E68) ? 0 : 1;
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        auto fn = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;
    }
    // free [rbp+0x2E40]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;

    // 0x5626ba0..0x5626cc0  (release tail)
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2C80) == 1 && *reinterpret_cast<uintptr_t*>(rbp + 0x2C68) != 0) {
        rax = rbp + 0x2C10;
        *reinterpret_cast<uintptr_t*>(rax + 0x58) = 0;
        *reinterpret_cast<uintptr_t*>(rax + 0x68) = 0;
    }
    native::passes::boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2C20));
    // free [rbp+0x2C00]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;
    // free [rbp+0x25F0]
    // free [rbp+0x3110]

    // 0x5626cdd..0x5626d13  (conditional zero)
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2F50) == 1 && *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) != 0) {
        rax = rbp + 0x3108;
        *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;
        *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;
    }

    // 0x5626d18..0x5626dc3  (loop cleanup + indirect release)
    // (r14 release calls + r15 loop)
    // jmp targets 0x56259D0 / 0x5625EB3 / 0x5625EDF etc. are sibling chunks

    // 0x5626dc8..0x5626f01  (string build "ForwardPBROpaque" + hash + loop setup)
    *reinterpret_cast<uintptr_t*>(rbp + 0x25D8) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x25E0) = 0xA;
    *reinterpret_cast<uintptr_t*>(rbp + 0x25E8) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x25D0) = 0x5064726177726F46ULL;
    *reinterpret_cast<uint16_t*>(rbp + 0x25D8) = 0x5242;
    // movdqa xmm15 -> [rbp+0x2BD0],[rbp+0x2BC0]; size=0xF; ...
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE0) = 0xF;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE8) = 0;
    rcx = rbp + 0x2BC8;
    rdx = 0x10;
    r9 = reinterpret_cast<uintptr_t>(const_cast<char*>("ForwardPBROpaque"));
    native::passes::boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0x10, reinterpret_cast<void*>(r9));
    *reinterpret_cast<uint64_t*>(rbp + 0x2BC0) = 0x2A13DE89D37C4761ULL;
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B8);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x21C0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3250) = rax;
    if (r15 != *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto loc_56275b0;
    // free [rbp+0x2BC8] if size>=0x10
    // free [rbp+0x25D0] if size>=0x10
    *reinterpret_cast<uintptr_t*>(rbp + 0x25D8) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x25E0) = 0xA;
    *reinterpret_cast<uintptr_t*>(rbp + 0x25E8) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x25D0) = 0x5064726177726F46ULL;
    *reinterpret_cast<uint16_t*>(rbp + 0x25D8) = 0x5242;
    // movdqa xmm15 -> [rbp+0x2BD0],[rbp+0x2BC0]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE0) = 0xF;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE8) = 0;
    rcx = rbp + 0x2BC8;
    rdx = 0x13;
    r9 = reinterpret_cast<uintptr_t>(const_cast<char*>("ForwardPBRAlphaTest"));
    native::passes::boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0x13, reinterpret_cast<void*>(r9));
    *reinterpret_cast<uint64_t*>(rbp + 0x2BC0) = 0xD858719899F35B00ULL;
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B8);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x21C0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3250) = rax;
    if (r15 != *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto loc_5628b44;
    // free ...
    *reinterpret_cast<uintptr_t*>(rbp + 0x25D8) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x25E0) = 0xA;
    *reinterpret_cast<uintptr_t*>(rbp + 0x25E8) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x25D0) = 0x5064726177726F46ULL;
    *reinterpret_cast<uint16_t*>(rbp + 0x25D8) = 0x5242;
    // movdqa xmm15
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE0) = 0xF;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BE8) = 0;
    rcx = rbp + 0x2BC8;
    rdx = 0x15;
    r9 = reinterpret_cast<uintptr_t>(const_cast<char*>("ForwardPBRTransparent"));
    native::passes::boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0x15, reinterpret_cast<void*>(r9));
    *reinterpret_cast<uint64_t*>(rbp + 0x2BC0) = 0x110679A640739046ULL;
    r15 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B8);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x21C0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3250) = rax;
    if (r15 != *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto loc_562a0d8;

    // 0x5627173..0x5627268  (call sub_5669ae0, sub_bb66e20)
    rsi = rbp + 0x2100;
    native::passes::sub_5669ae0(reinterpret_cast<void*>(rsi));
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x1418);
    if (rax == 0) goto /* L_0x563E718 */ loc_exit;
    rax += *reinterpret_cast<uintptr_t*>(rbp + 0x2368);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2650) = 0;
    *reinterpret_cast<uint32_t*>(rbp + 0x2658) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x2110) = 0;
    // ... field inits ...
    *reinterpret_cast<uintptr_t*>(rbp + 0x26D0) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + 0x26D8) = rax;
    // stack args
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = 0; // rcx placeholder
    native::passes::sub_bb66e20(reinterpret_cast<void*>(rbp + 0x27A0),
        reinterpret_cast<void*>(rbp + 0x23C0),
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rbp + 0x3238)),
        reinterpret_cast<void*>(rbp + 0x26D0),
        reinterpret_cast<void*>(rbp + 0x2C00),
        reinterpret_cast<void*>(rsi),
        reinterpret_cast<void*>(rbp + 0x2650));

    // 0x562726e..0x56273bd  (string build + call sub_569d160)
    *reinterpret_cast<uintptr_t*>(rbp + 0x2448) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = 9;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x2440) = 0x6C6E4F6874706544ULL;
    *reinterpret_cast<uint8_t*>(rbp + 0x2448) = 0x79;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F10) = 0xF;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F18) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F08) = 0xF;
    // ...
    *reinterpret_cast<uint64_t*>(rbp + 0x2EF0) = 0xB4F7A29EE293E6DBULL;
    // stack setup
    native::passes::sub_569d160(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rbp + 0x3260)),
        reinterpret_cast<void*>(rbp + 0x2848),
        nullptr,
        reinterpret_cast<void*>(rbp + 0x2EF0),
        reinterpret_cast<void*>(rbp + 0x2440),
        reinterpret_cast<void*>(rbp + 0x2770),
        1);
    // free [rbp+0x2EF8] and [rbp+0x2440]
    *reinterpret_cast<uintptr_t*>(rbp + 0x2448) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = 9;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x2440) = 0x6C6E4F6874706544ULL;
    *reinterpret_cast<uint8_t*>(rbp + 0x2448) = 0x79;
    // ...

loc_56275b0:
loc_5628b44:
loc_562a0d8:
loc_exit:;

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native