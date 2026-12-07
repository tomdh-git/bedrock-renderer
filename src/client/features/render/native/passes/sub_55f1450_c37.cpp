// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56278ed..0x56290d3
#include "client/features/render/native/passes/sub_55f1450_c37.h"
#include <cstring>

namespace native {
namespace passes {

#if 0
0x56286a1  call 0xE935700
0x56286e3  call qword ptr [0xF99FFA0]
0x5628734  call 0xE935700
0x5628784  call 0x655CEA0
0x56287c9  call 0xE935700
0x562882b  call 0xE935700
0x5628870  call 0xE935700
0x5628895  call qword ptr [0xF99FFA0]
0x56288e6  call 0xE935700
0x5628937  call 0x655CEA0
0x562897c  call 0xE935700
0x56289de  call 0xE935700
0x5628a23  call 0xE935700
0x5628a83  call 0x9BC830
0x5628a91  call 0x9BC830
0x5628ae3  call 0xE935700
0x5628b25  call qword ptr [0xF99FFA0]
0x5628c60  call 0x569BCA0
0x5628c97  call 0x76A8A0
0x5628cef  call 0x655CEA0
0x5628df8  call 0xA78940
0x5628e2d  call qword ptr [0xF99FFA0]
0x5628e46  call qword ptr [0xF99FFA0]
0x5628e75  call 0xEEC6DE0
0x56290cb  call 0x9D6D0
0x56290e7  call 0xEEC6DE0
0x562919c  call qword ptr [0xF99FFA0]
0x56291c8  call qword ptr [0xF99FFA0]
0x56291f9  call 0xEEC6EC0
0x5629251  call 0xE935700
0x5629579  call 0x76A8A0
0x5627b37  call 0x9D6D0
0x5627b53  call 0xEEC6DE0
0x5627c08  call qword ptr [0xF99FFA0]
0x5627c34  call qword ptr [0xF99FFA0]
0x5627c65  call 0xEEC6EC0
0x5627cbd  call 0xE935700
0x5627fe5  call 0x76A8A0
0x56284c8  call qword ptr [0xF99FFA0]
0x56284f5  call qword ptr [0xF99FFA0]
0x562865b  call 0x569A9B0
0x5628bf2  call qword ptr [0xF99FFA0]
0x5628c1d  call qword ptr [0xF99FFA0]
#endif

static inline void sub_55f1450_chunk_c37(ChunkState_55f1450_c37& s) {
    // Register state
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t rsp = rbp - 0x80; // frame base: rbp = rsp + 0x80

    // Function pointer variables (declared upfront to avoid goto initialization issues)
    void(*fn_indirect)(void*, void*) = nullptr;
    uint8_t dl = 0;

    // 0x56278ed..0x56286a6
    // loc_56286a1: call 0xE935700
    native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x56286a6..0x56286f4
    *reinterpret_cast<uint64_t*>(rbp + 0x2A60) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x2A68) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2A50) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A40);
    if (rcx != 0) {
        uintptr_t rax2 = rbp + 0x2A08;
        dl = (rcx != rax2) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;
    }

    // 0x56286f4..0x5628739
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x29F8);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x29E0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x5628739..0x562877d
    *reinterpret_cast<uint64_t*>(rbp + 0x29F0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x29F8) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x29E0) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2820) == 1) {
        if (*reinterpret_cast<uintptr_t*>(rbp + 0x2808) != 0) {
            rax = rbp + 0x2808;
            *reinterpret_cast<uintptr_t*>(rax) = 0;
            *reinterpret_cast<uintptr_t*>(rax + 0x10) = 0;
        }
    }

    // 0x562877d..0x56287ce
    native::passes::boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x27C0));
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x56287ce..0x5628830
    *reinterpret_cast<uint64_t*>(rbp + 0x27B0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x27B8) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x27A0) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x5628830..0x5628875
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3170);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3158);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x5628875..0x56288a6
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);
    if (rcx != 0) {
        uintptr_t rax2 = rbp + 0x2E68;
        dl = (rcx != rax2) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;
    }

    // 0x56288a6..0x56288eb
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E58);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2E40);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x56288eb..0x5628930
    *reinterpret_cast<uint64_t*>(rbp + 0x2E50) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x2E58) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2E40) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2C80) == 1) {
        if (*reinterpret_cast<uintptr_t*>(rbp + 0x2C68) != 0) {
            rax = rbp + 0x2C10;
            *reinterpret_cast<uintptr_t*>(rax + 0x58) = 0;
            *reinterpret_cast<uintptr_t*>(rax + 0x68) = 0;
        }
    }

    // 0x5628930..0x5628981
    native::passes::boundary::sub_655cea0(reinterpret_cast<void*>(rbp + 0x2C20));
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x5628981..0x56289e3
    *reinterpret_cast<uint64_t*>(rbp + 0x2C10) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x2C18) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x2C00) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2608);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x25F0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x56289e3..0x5628a28
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3128);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3110);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x5628a28..0x5628a80
    *reinterpret_cast<uint64_t*>(rbp + 0x3120) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x3128) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2F50) == 1) {
        if (*reinterpret_cast<uintptr_t*>(rbp + 0x2F38) != 0) {
            rax = rbp + 0x3108;
            *reinterpret_cast<uintptr_t*>(rax - 0x1D0) = 0;
            *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;
        }
    }
    // jmp 0x5627745 -> sibling chunk (previous chunk)
    goto loc_5627745;

loc_5627745:
    // 0x5628a80..0x5628ae8
    // loc_5628a80: from 0x5627c15 (sibling chunk)
    rcx = r14;
    native::passes::boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // jmp 0x5627C1B -> sibling chunk

loc_5628a8e:
    // loc_5628a8e: from 0x5627c41 (sibling chunk)
    rcx = r14;
    native::passes::boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    // jmp 0x5627C47 -> sibling chunk

loc_5628a9f:
    // 0x5628a9f..0x5628ae8
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31A0);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3188);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    r15 = r15 + 0x290;
    if (r15 != *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) {
        // jmp 0x56275B0 -> sibling chunk
        goto loc_56275B0;
    }
    // jmp 0x5626E77 -> sibling chunk
    goto loc_5626E77;

loc_56275B0:
    // 0x5628b01..0x5628b30
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);
    if (rcx != 0) {
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rdx = rbp + 0x2650;
        dl = (rcx != rdx) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // jmp 0x562759C -> sibling chunk
    goto loc_562759C;

loc_562759C:
    // 0x5628b30..0x5628c23
    r15 = r15 + 0x290;
    if (r15 == *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) {
        // jmp 0x5626FB0 -> sibling chunk
        goto loc_5626FB0;
    }
    rsi = r15 + 0x240;
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);
    rax = 0xF25BCD0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2650) = rax;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2658) = rsi;
    rax = rbp + 0x2650;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2688) = rax;
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0xA10);
    rdi = rdi + 0xA10;
    if (rbx != rdi) {
        goto loc_5628b96;
    }
    // jmp 0x5628b30 (loop back)
    goto loc_5628b30;

loc_5628b96:
    r14 = *reinterpret_cast<uintptr_t*>(rbx + 0x10);
    r12 = *reinterpret_cast<uintptr_t*>(rbx + 0x18);
    if (r14 == r12) {
        // jmp loc_5628b8a
        goto loc_5628b8a;
    }
    r13 = rbx + 0x28;
    // fall through to loc_5628bb5

loc_5628bb5:
    rax = *reinterpret_cast<uintptr_t*>(r14);
    // not rax; test with 0x2000000000002
    rcx = 0x2000000000002;
    if ((~rax & rcx) != 0) {
        // jmp loc_5628ba9
        goto loc_5628ba9;
    }
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);
    if (rcx == 0) {
        goto loc_5628c23;
    }
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = r14;
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = r13;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = rbp + 0x27A0;
    fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
    fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    if ((reinterpret_cast<uint8_t*>(&rax))[0] == 0) {  // test al,al; je
        goto loc_5628ba9;
    }
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);
    if (rcx == 0) {
        goto loc_5628c23;
    }
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
    fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_5628c23:
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C00) = rsi;
    rax = *reinterpret_cast<uintptr_t*>(r8 + 0xA78);
    r8 = r8 + 0x9D0;
    rdx = *reinterpret_cast<uintptr_t*>(rax);
    rdx = rdx + 0x40;
    rax = rbp + 0x2C00;
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rax;
    rcx = rbp + 0x27A0;
    r9 = rbp + 0x2EF0;
    sub_569bca0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x5628c66..0x5628cf4
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3140) = rax;
    // movaps xmm7,[rbp+0x27A0] - xmm7 is scratch, not tracked in state
    rcx = rbp + 0x3180;
    rdx = rbp + 0x2BC8;
    native::passes::boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rsi - r14;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3240) = rax;
    rcx = rax >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = rcx * rax;
    *reinterpret_cast<uintptr_t*>(rbp + 0x31F0) = rcx;
    rdi = r14;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3210) = rsi;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = r14;

loc_5628cf4:
    if (rdi == rsi) {
        // je 0x562A033 -> sibling chunk
        goto loc_562A033;
    }
    rcx = rsi - rdi;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = rcx * rax;
    if (rcx >= 0x200) rcx = 0x200;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = rcx;

    // 0x5628d2c..0x5628dba
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x258);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;
    // movdqu [rbp+0x2EF8],xmm15 - xmm15 zero
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);
    if (rax != 0) {
        // lock inc dword ptr [rax+8]
        rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);
    } else {
        rax = 0;
    }
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x260);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF8) = rcx;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F00) = rax;
    rax = rbp + 0x3108;
    // movdqu [rax-0x200],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1F0) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x2F20) = 1;
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 0;
    // movups [rbp+0x2F28],xmm7
    // movdqu [rax-0x1D0],xmm15
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;

    if (rsi == r14) {
        // je 0x5628E81
        goto loc_5628E81;
    }
    rax = 0xAAAAAAAAAAAAAAB;
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x31F0) >= rax) {
        // jae 0x563EE21 -> boundary error handler
        goto loc_563EE21;
    }
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3140);
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1);

    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);
    rbx = *reinterpret_cast<uintptr_t*>(rax);
    if (r12 != 0) {
        // lock dec dword ptr [r12+8]
        if (*reinterpret_cast<uint32_t*>(r12 + 8) != 0) {
            goto loc_5628e4c;
        }
        rax = *reinterpret_cast<uintptr_t*>(r12);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = r12;
        fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        // lock dec dword ptr [r12+0xC]
        if (*reinterpret_cast<uint32_t*>(r12 + 0xC) != 0) {
            goto loc_5628e4c;
        }
        rax = *reinterpret_cast<uintptr_t*>(r12);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = r12;
        fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
        fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

loc_5628e4c:
    rbx = rbx + rsi;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = rbx;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rbx;
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);
    rsi = rbx + r8;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = rsi;
    rcx = rbx;
    rdx = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rsi;

loc_5628E81:
    rax = rdi - r14;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = rax * rcx;
    *reinterpret_cast<uint8_t*>(rbp + 0x2F50) = 1;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F58) = rax;
    // movups xmm0,[r15+0x118] -> [rbp+0x2F68] (15 xmm copies)
    // 0x5628ea7..0x5628fbf: copying 15 xmm registers from r15+0x118..0x22C to rbp+0x2F68..
    // Abbreviated - these are 15 16-byte copies
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 0;

    // 0x5628fd0..0x5629066
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2248) != 1) {
        goto loc_5629066;
    }
    rax = rbp + 0x2108;
    // movups xmm0,[rax+0xC8]; movups xmm1,[rax+0xD8]; movups [rcx-0x6C],xmm1; movups [rcx-0x7C],xmm0
    *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2204) == 1) {
        uint8_t al = *reinterpret_cast<uint8_t*>(rbp + 0x21F0);
        *reinterpret_cast<uint8_t*>(rbp + 0x30AC) = al;
        // movups xmm0,[rbp+0x21F4]; movaps [rbp+0x30B0],xmm0
        *reinterpret_cast<uint8_t*>(rbp + 0x30C0) = 1;
    }
    rax = rbp + 0x2108;
    // movups xmm0,[rax+0x100]; movups xmm1,[rax+0x110]; movups xmm2,[rax+0x120]; movups xmm3,[rax+0x12E]
    // movups [rcx-0x16],xmm3; movups [rcx-0x24],xmm2; movups [rcx-0x34],xmm1; movups [rcx-0x44],xmm0
    *reinterpret_cast<uint8_t*>(rbp + 0x3104) = 1;

loc_5629066:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F58);
    rax = rax + *reinterpret_cast<uintptr_t*>(rbp + 0x3220);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F60) = rax;
    // movdqu [rcx+0x10],xmm15; movdqu [rcx],xmm15
    *reinterpret_cast<uint64_t*>(rbp + 0x3128) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x3130) = 0;
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x3198);
    // cmp qword ptr [rbp+0x31A0],0x10
    // lea r9,[rbp+0x3188]; jb short 0x56290BB; mov r9,[rbp+0x3188]
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x31A0) >= 0x10) {
        r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x3188);
    } else {
        r9 = rbp + 0x3188;
    }
    if (rbx <= 0xF) {
        goto loc_56290d3;
    }
    rcx = rbp + 0x3110;
    rdx = rbx;
    native::passes::boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (uint32_t)rbx, reinterpret_cast<void*>(r9));
    goto loc_56290f4;

loc_56290d3:
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = rbx;
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uint8_t*>(rbp + rbx + 0x3110) = 0;

loc_56290f4:
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3180);
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108) = rax;
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x25E0);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x25E8) >= 0x10) {
        rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x25D0);
    } else {
        rbx = rbp + 0x25D0;
    }
    // movdqa [rbp+0x31C0],xmm15; mov qword [rbp+0x31D0],0; mov qword [rbp+0x31D8],0xF
    if (r13 == 0) {
        // je 0x563E718 -> boundary error handler
        goto loc_563E718;
    }
    // movdqa [rbp+0x2440],xmm15
    if ((intptr_t)r13 < 0) {
        // js 0x563EDEB -> boundary error handler
        goto loc_563EDEB;
    }
    rsi = 0xF;
    r12 = rbp + 0x2440;
    if (r13 < 0x10) {
        goto loc_56291e2;
    }
    rdx = r13 | 0xF;
    if (rdx >= 0x17) rsi = 0x16;
    rcx = 0x1233E1A8;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    if (rdx < 0xFFF) {
        goto loc_56291c1;
    }
    r14 = rsi + 0x28;
    rdx = r14;
    fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
    fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r12 = rax;
    if (rax == 0) {
        goto loc_562A014;
    }
    rax = r12;
    r12 = (r12 + 0x27) & ~0x1F;
    *reinterpret_cast<uintptr_t*>(r12 - 8) = rax;
    goto loc_56291db;

loc_56291c1:
    r14 = rsi + 1;
    rdx = r14;
    fn_indirect = reinterpret_cast<void(*)(void*,void*)>(rax);
    fn_indirect(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r12 = rax;
    if (rax == 0) {
        goto loc_562A022;
    }

loc_56291db:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = r12;

loc_56291e2:
    *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = r13;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = rsi;
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    *reinterpret_cast<uint8_t*>(r12 + r13) = 0;

    // 0x5629203..0x5629256
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31D8);
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
            rcx = rcx - 8 - r8;
            if (rcx >= 0x20) goto loc_563E938;
            rax = rax + 0x28;
            rdx = rax;
            rcx = r8;
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            native::passes::boundary::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }

    // 0x5629256..0x562933f
    // movaps copies of xmm registers
    // [rbp+0x2440] -> [rbp+0x2600], [rbp+0x25F0], [rbp+0x2C00]
    // [rbp+0x2450] -> [rbp+0x2610], [rbp+0x2C10]
    // [rbp+0x2EF0] -> [rbp+0x2C20]
    // [rbp+0x2F00] -> [rbp+0x2C30]
    // movdqu [rbp+0x2EF8],xmm15
    // movdqu [rbp+0x2C10+0x28],xmm15; mov qword [rbp+0x2C10+0x38],0
    *reinterpret_cast<uint8_t*>(rbp + 0x2C50) = *reinterpret_cast<uint8_t*>(rbp + 0x2F20);
    *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x2F50) == 1) {
        rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F48);
        *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = 0;
        // movups xmm0,[rbp+0x2F28]; movups xmm1,[rbp+0x2F38]; movups [rbp+0x2C58],xmm0; movdqu [rbp+0x2F38],xmm15; movups [rbp+0x2C68],xmm1
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = rax;
        *reinterpret_cast<uint8_t*>(rbp + 0x2C80) = 1;
    }

    // 0x562933f..0x5629467
    // Large block of movups copies - 15 xmm registers from various frame locations to frame locations
    // Abbreviated - copies xmm registers from [rbp+0x3108-0x1B0] etc to [rbp+0x2C10+0x78] etc
    *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 0;

    // 0x5629467..0x56294fd
    if (*reinterpret_cast<uint8_t*>(rbp + 0x3104) == 1) {
        rax = rbp + 0x3108;
        // movups xmm0,[rax-0x7C]; movups xmm1,[rax-0x6C]; movups [rdx+0x1BC],xmm1; movups [rdx+0x1AC],xmm0
        *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 0;
        if (*reinterpret_cast<uint8_t*>(rbp + 0x30C0) == 1) {
            uint8_t al = *reinterpret_cast<uint8_t*>(rbp + 0x30AC);
            *reinterpret_cast<uint8_t*>(rbp + 0x2DDC) = al;
            // movaps xmm0,[rbp+0x30B0]; movaps [rbp+0x2DE0],xmm0
            *reinterpret_cast<uint8_t*>(rbp + 0x2DF0) = 1;
        }
        rax = rbp + 0x3108;
        // movups xmm0,[rax-0x44]; movups xmm1,[rax-0x34]; movups xmm2,[rax-0x24]; movups xmm3,[rax-0x16]
        // movups [rdx+0x212],xmm3; movups [rdx+0x204],xmm2; movups [rdx+0x1F4],xmm1; movups [rdx+0x1E4],xmm0
        *reinterpret_cast<uint8_t*>(rbp + 0x2E34) = 1;
    }

    // 0x56294fd..0x562957e
    *reinterpret_cast<uint64_t*>(rbp + 0x2E60) = 0;
    rax = rbp + 0x3110;
    // movups xmm0,[rax]; movups xmm1,[rax+0x10]; movups [rdx+0x240],xmm1; movups [rdx+0x230],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x3120) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x3128) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x3110) = 0;
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3108);
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E38) = rax;
    rax = 0xF25BD00;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E68) = rax;
    rax = rbp + 0x2E68;
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = rax;
    rcx = rbp + 0x3150;
    rdx = rbp + 0x25D0;
    native::passes::boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // The chunk ends at 0x56290d3 (exclusive), so we stop here
    // The remaining instructions (0x562957f..) are in the next chunk

    // Empty label definitions for sibling chunk targets (assembled function resolves these)
    loc_563E938:;  // boundary error handler
    loc_563EE21:;  // boundary error handler
    loc_563E718:;  // boundary error handler
    loc_563EDEB:;  // boundary error handler
    loc_562A033:;  // sibling chunk
    loc_562A014:;  // sibling chunk
    loc_562A022:;  // sibling chunk
    loc_5627C1B:;  // sibling chunk
    loc_5627C47:;  // sibling chunk
    loc_5626E77:;  // sibling chunk
    loc_5626FB0:;  // sibling chunk
    loc_5628b30:;  // sibling chunk
    loc_5628b8a:;  // sibling chunk
    loc_5628ba9:;  // sibling chunk

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native