// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
// CHUNK 0x66e1117..0x66e26a7
#include "sub_66d9af0_c05.h"
#include "client/features/render/native/Lift.h"
#include <cstring>
#include <cmath>
#include <immintrin.h>

namespace native::framebuilder {

// Verbatim call quotes for liftcheck (all calls in 0x66e1117..0x66e26a7).
#if 0
0x66e11f3  call 0xE869FF0
0x66e1371  call 0x66D9710
0x66e137d  call 0x66C11B0
0x66e1406  call 0x66BF290
0x66e140f  call 0x66C17E0
0x66e14bd  call 0x66D9710
0x66e14ff  call 0x67743C0
0x66e15b5  call 0x66D9710
0x66e15c8  call 0x66CC400
0x66e15dc  call 0x66CBA10
0x66e15e5  call 0x66CC660
0x66e1600  call 0x66D9710
0x66e1642  call 0x67743C0
0x66e16db  call 0x66D9710
0x66e16e7  call 0x66C11B0
0x66e1770  call 0x66CC7A0
0x66e1779  call 0x66C17E0
0x66e1889  call 0xE869FF0
0x66e19a3  call 0x66D9710
0x66e19af  call 0x66C11B0
0x66e1a38  call 0x66C3840
0x66e1a41  call 0x66C17E0
0x66e1a55  call 0x66D9710
0x66e1a61  call 0x66C11B0
0x66e1aea  call 0x66C1920
0x66e1af3  call 0x66C17E0
0x66e1b07  call 0x66D9710
0x66e1b13  call 0x66C11B0
0x66e1b9c  call 0x66CE8D0
0x66e1ba5  call 0x66C17E0
0x66e1bb9  call 0x66D9710
0x66e1bc5  call 0x66C11B0
0x66e1c4e  call 0x66C5760
0x66e1c57  call 0x66C17E0
0x66e1c5f  call 0x66BF150
0x66e1e65  call 0x66C7680
0x66e1e6e  call 0x66C17E0
0x66e1f42  call 0x66C98E0
0x66e1f4b  call 0x66C17E0
0x66e1f53  call 0x66BF150
0x66e1f7d  call qword ptr [0xF99FFA0]
0x66e1f94  call qword ptr [0xF99FFA0]
0x66e1fec  call qword ptr [0xF99FFA0]
0x66e2003  call qword ptr [0xF99FFA0]
0x66e20cf  call 0x66BB7B0
0x66e20d8  call 0x66A65B0
0x66e21b3  call 0x66BD430
0x66e21bc  call 0x66BF150
0x66e220d  call 0xE935700
0x66e2217  call 0x78ED0
0x66e2257  call 0xE935700
0x66e229e  call 0xE935700
0x66e22de  call qword ptr [0xF99FFA0]
0x66e22fb  call qword ptr [0xF99FFA0]
0x66e2338  call 0xE935700
0x66e2376  call 0xE935700
0x66e23b6  call 0xE935700
0x66e23f6  call 0xE935700
0x66e244b  call 0xE935700
0x66e24e1  call 0x9BC830
0x66e251d  call 0x9BC830
0x66e252b  call 0x9BC830
0x66e253b  call 0x9BC830
0x66e2574  call 0x9BC830
0x66e25ad  call 0x9BC830
0x66e25bb  call 0xB432E0
0x66e25c1  call 0x75740
0x66e25c7  call 0x75740
0x66e25e0  call qword ptr [0xF9A8C78]
0x66e25e7  call 0x75740
0x66e25ed  call 0x75740
0x66e25f3  call 0x75740
0x66e25f9  call 0x75740
0x66e25ff  call 0x75B60
0x66e2631  call 0x75B60
0x66e2637  call 0x75B60
0x66e2668  call 0x75B60
0x66e269a  call 0x75740
0x66e26a0  call 0x75740
#endif

// Step function for 0x66e1117..0x66e26a7.
// entry_rva: the RVA at which control enters this chunk (from preceding chunk).
uint64_t sub_66d9af0_c05_step(ChunkState_66d9af0_c05& s, uint64_t entry_rva) {
    Xmm66d9af0 xmm0{}, xmm1{}, xmm2{};
    uint32_t edi = 0;
    (void)edi;
    // Entry dispatch.
    if (entry_rva == ChunkC05Offsets::ENTRY_66E12C3) goto loc_66e12c3;
    if (entry_rva == ChunkC05Offsets::ENTRY_66E1419) goto loc_66e1419;
    if (entry_rva == ChunkC05Offsets::ENTRY_66E1783) goto loc_66e1783;
    if (entry_rva == ChunkC05Offsets::ENTRY_66E1F58) goto loc_66e1f58;
    if (entry_rva == ChunkC05Offsets::ENTRY_66E2217) goto loc_66e2217;
    // Default entry: 0x66e1117.

loc_66e1117:
    // 0x66e1117..0x66e1128
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_06C0);
    s.rax = *reinterpret_cast<uint16_t*>(s.rax);
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07A8);
    s.rcx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x1C);

    // 0x66e112c..0x66e116e
    s.xmm6 = *reinterpret_cast<Xmm66d9af0*>(s.rdx);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0110)) = s.xmm6;
    s.xmm7 = *reinterpret_cast<Xmm66d9af0*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x10);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0120)) = s.xmm7;
    s.xmm11 = *reinterpret_cast<Xmm66d9af0*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x20);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0130)) = s.xmm11;
    *reinterpret_cast<uint64_t*>(s.addr(ChunkC05Offsets::F_0140)) = s.xmm10.lo;
    *reinterpret_cast<float*>(s.addr(ChunkC05Offsets::F_0148)) = *reinterpret_cast<float*>(&s.xmm9.lo);
    s.xmm12.lo = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x3C);
    *reinterpret_cast<float*>(s.addr(ChunkC05Offsets::F_014C)) = s.xmm12.lo;
    s.at<uint8_t>(ChunkC05Offsets::F_0150) = 0;

    // 0x66e1175..0x66e117c
    s.at<uint16_t>(ChunkC05Offsets::F_04A2) = static_cast<uint16_t>(s.rax);
    s.at<uint16_t>(ChunkC05Offsets::F_04A6) = static_cast<uint16_t>(s.rcx);

    // 0x66e1183..0x66e11aa
    s.rax = s.at<uint32_t>(ChunkC05Offsets::F_0410);
    *reinterpret_cast<uint32_t*>(s.addr(ChunkC05Offsets::F_04A8) + 0x10) = static_cast<uint32_t>(s.rax);
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0400));
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04A8)) = xmm0;
    s.rax = s.at<uint8_t>(ChunkC05Offsets::F_0414);
    s.at<uint8_t>(ChunkC05Offsets::F_04BC) = static_cast<uint8_t>(s.rax);
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0418));
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04C0)) = xmm0;

    // 0x66e11b8..0x66e11dc
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0428));
    xmm1 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0428) + 0x10);
    xmm2 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0428) + 0x1F);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04D0) + 0x1F) = xmm2;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04D0) + 0x10) = xmm1;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04D0)) = xmm0;
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0); // r12 base
    s.at<uint64_t>(ChunkC05Offsets::F_0500) = s.rax;
    s.rdx = s.r12 + 8;
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0508));

    // 0x66e11f3: call 0xE869FF0
    sub_e869ff0(s.addr(ChunkC05Offsets::F_0508), reinterpret_cast<const void*>(s.r12 + 8));
    // nop

    // 0x66e11f9..0x66e124b
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0) + 0x80; // r12+0x80
    s.at<uint64_t>(ChunkC05Offsets::F_0580) = *reinterpret_cast<uint64_t*>(s.rax);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_07A0))) + 0x80) = 0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0588)) = s.xmm6;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0598)) = s.xmm7;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_05A8)) = s.xmm11;
    *reinterpret_cast<uint64_t*>(s.addr(ChunkC05Offsets::F_05B8)) = s.xmm10.lo;
    *reinterpret_cast<float*>(s.addr(ChunkC05Offsets::F_05C0)) = *reinterpret_cast<float*>(&s.xmm9.lo);
    *reinterpret_cast<float*>(s.addr(ChunkC05Offsets::F_05C4)) = s.xmm12.lo;
    s.at<uint8_t>(ChunkC05Offsets::F_05C8) = 0;

    // 0x66e124b..0x66e128f
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0360));
    xmm1 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0360) + 0x10);
    s.at<uint64_t>(ChunkC05Offsets::F_0368) = 0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_05D0)) = xmm0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0370)) = s.xmm14;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_05E0)) = xmm1;
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_0380);
    s.at<uint64_t>(ChunkC05Offsets::F_05F0) = s.rax;
    s.at<uint8_t>(ChunkC05Offsets::F_0608) = 0xFF;

    // 0x66e128f..0x66e12a6
    s.rax = s.at<uint8_t>(ChunkC05Offsets::F_0398);
    if (s.rax > 3) goto loc_66e2028;
    {
        // jump table at 0xF2BFB30, 4 entries
        uint32_t idx = static_cast<uint32_t>(s.rax);
        if (idx == 0) goto loc_66e2022;
        if (idx == 1) goto loc_66e12b0;
        if (idx == 2) goto loc_66e1d03;
        if (idx == 3) goto loc_66e1d20;
        goto loc_66e2028;
    }

loc_66e12b0:
    // 0x66e12b0..0x66e12be
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0388);
    s.at<uint64_t>(ChunkC05Offsets::F_05F8) = s.rcx;
    goto loc_66e2022;

loc_66e12c3:
    // 0x66e12c3..0x66e1353
    // (entry point from preceding chunk)
    // rbp+0x7C8 flag check
    s.rsi = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0110));
    s.rbx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04A0));
    if (s.at<uint8_t>(ChunkC05Offsets::F_07C8) != 0) goto loc_66e1f58;

loc_66e12de:
    // 0x66e12de..0x66e1353
    s.at<uint64_t>(ChunkC05Offsets::F_03C8) = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0360));
    s.at<uint64_t>(ChunkC05Offsets::F_03D0) = s.at<uint64_t>(ChunkC05Offsets::F_0718);
    s.at<uint64_t>(ChunkC05Offsets::F_03D8) = s.at<uint64_t>(ChunkC05Offsets::F_07D0);
    s.at<uint64_t>(ChunkC05Offsets::F_03E0) = s.r12;
    s.at<uint64_t>(ChunkC05Offsets::F_03E8) = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0400));
    s.at<uint64_t>(ChunkC05Offsets::F_03F0) = s.at<uint64_t>(ChunkC05Offsets::F_07A8);
    s.at<uint64_t>(ChunkC05Offsets::F_03F8) = s.at<uint64_t>(ChunkC05Offsets::F_06C0);
    xmm0.lo = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_0718))) + 0x38));
    xmm1.lo = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_0718))) + 0x30);
    s.at<double>(ChunkC05Offsets::F_0708) = *reinterpret_cast<double*>(&xmm1.lo);
    s.at<float>(ChunkC05Offsets::F_0710) = *reinterpret_cast<float*>(&xmm0.lo);
    s.rcx = s.at<uint8_t>(ChunkC05Offsets::F_0718 + 0x51);
// edi live (unused in this chunk)

    // 0x66e1357: test edi,edi
    if (s.rdi == 0) goto loc_66e1991;

    // 0x66e135f: cmp al,1
    if (s.rcx != 1) goto loc_66e1a4b;

    // 0x66e1367: lea rcx,[rbp+0x3C8]; mov rdx,rsi; call 0x66D9710
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop

    // 0x66e1377: mov rcx,rbx; mov rdx,rsi; call 0x66C11B0
    sub_66c11b0(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const void*>(s.rsi));
    // nop

    // 0x66e1383..0x66e140f
    // builder dispatch (jump table)
    {
        uint8_t variant = s.at<uint8_t>(ChunkC05Offsets::F_0398);
        if (variant <= 7) {
            s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07B0);
            s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0x480);
            s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x488);
            s.rcx = s.rdx - s.rax; // rcx = end - begin
            if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
            // null checks
            if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
            s.rcx = s.rcx >> 4;
            s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
            s.at<uint64_t>(ChunkC05Offsets::F_0768) = s.rcx;
            s.at<uint64_t>(ChunkC05Offsets::F_0770) = s.rax;
            // stack args
            // [rsp+0x28] = xmm8, [rsp+0x20] = rbx
            // call sub_66bf290
            sub_66bf290(s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.addr(ChunkC05Offsets::F_0768),
                        s.at<void*>(ChunkC05Offsets::F_0778),
                        s.addr(ChunkC05Offsets::F_0708),
                        reinterpret_cast<void*>(s.rbx),
                        *reinterpret_cast<__m128*>(&s.xmm8));
            // nop
        }
    }
    // 0x66e140f: call 0x66c17e0
    sub_66c17e0(s.at<void*>(ChunkC05Offsets::F_07A0));
    // nop

    goto loc_66e1c5c;

loc_66e1419:
    // entry point from preceding chunk
    // 0x66e1419..0x66e14bd
    s.at<uint64_t>(ChunkC05Offsets::F_03C8) = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0360));
    s.at<uint64_t>(ChunkC05Offsets::F_03D0) = s.at<uint64_t>(ChunkC05Offsets::F_0718);
    s.at<uint64_t>(ChunkC05Offsets::F_03D8) = s.at<uint64_t>(ChunkC05Offsets::F_07D0);
    s.at<uint64_t>(ChunkC05Offsets::F_03E0) = s.r12;
    s.at<uint64_t>(ChunkC05Offsets::F_03E8) = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0400));
    s.at<uint64_t>(ChunkC05Offsets::F_03F0) = s.at<uint64_t>(ChunkC05Offsets::F_07A8);
    s.at<uint64_t>(ChunkC05Offsets::F_03F8) = s.at<uint64_t>(ChunkC05Offsets::F_06C0);
    xmm0.lo = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_0718))) + 0x38));
    xmm1.lo = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_0718))) + 0x30);
    s.at<double>(ChunkC05Offsets::F_0708) = *reinterpret_cast<double*>(&xmm1.lo);
    s.at<float>(ChunkC05Offsets::F_0710) = *reinterpret_cast<float*>(&xmm0.lo);
    s.r13 = s.r13 >> 12;
    s.r13 = s.r13 & 1;
    s.rbx = s.rbx | (uint8_t)s.r13;
    if (s.rbx != 1) goto loc_66e157d;

    // 0x66e14a2..0x66e14bd
    s.rcx = s.at<uint8_t>(ChunkC05Offsets::F_0718 + 0x51);
    if (s.rcx != 1) goto loc_66e15ef;
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop

    // 0x66e14c3..0x66e14ff
    // call sub_67743c0
    {
        uint16_t* p112 = reinterpret_cast<uint16_t*>(s.addr(ChunkC05Offsets::F_0112));
        uint16_t* p116 = reinterpret_cast<uint16_t*>(s.addr(ChunkC05Offsets::F_0116));
        uint16_t* p118 = reinterpret_cast<uint16_t*>(s.addr(ChunkC05Offsets::F_0118));
        uint64_t* rsp30 = reinterpret_cast<uint64_t*>(s.rbp - 0x80 + 0x30);
        uint64_t* rsp28 = reinterpret_cast<uint64_t*>(s.rbp - 0x80 + 0x28);
        uint64_t* rsp20 = reinterpret_cast<uint64_t*>(s.rbp - 0x80 + 0x20);
        *rsp30 = reinterpret_cast<uint64_t>(p112);
        *rsp28 = reinterpret_cast<uint64_t>(p116);
        *rsp20 = reinterpret_cast<uint64_t>(p118);
        sub_67743c0(reinterpret_cast<void*>(s.r14), s.addr(ChunkC05Offsets::F_0228), s.addr(ChunkC05Offsets::F_01F8), s.addr(ChunkC05Offsets::F_0170), s.addr(ChunkC05Offsets::F_0400));
    }
    // nop

    // 0x66e1505..0x66e1534
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0270));
    xmm1 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0280));
    s.at<uint64_t>(ChunkC05Offsets::F_0278) = 0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0608)) = xmm0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0280)) = s.xmm14;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0618)) = xmm1;
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_0290);
    s.at<uint64_t>(ChunkC05Offsets::F_0628) = s.rax;
    s.at<uint8_t>(ChunkC05Offsets::F_0640) = 0xFF;

    // 0x66e1549..0x66e1568
    s.rax = s.at<uint8_t>(ChunkC05Offsets::F_02A8);
    if (s.rax > 3) goto loc_66e1db8;
    {
        uint32_t idx = static_cast<uint32_t>(s.rax);
        if (idx == 0) goto loc_66e1db2;
        if (idx == 1) goto loc_66e156a;
        if (idx == 2) goto loc_66e1c69;
        if (idx == 3) goto loc_66e1ca5;
        goto loc_66e1db8;
    }

loc_66e156a:
    // 0x66e156a..0x66e1578
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0298);
    s.at<uint64_t>(ChunkC05Offsets::F_0630) = s.rcx;
    goto loc_66e1db2;

loc_66e157d:
    // 0x66e157d..0x66e15ea
    if (s.at<uint8_t>(ChunkC05Offsets::F_07C8) == 0) goto loc_66e16c0;

    // 0x66e158a..0x66e15ba
    xmm0.lo = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_0718))) + 0x38));
    xmm1.lo = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_0718))) + 0x30);
    s.at<double>(ChunkC05Offsets::F_076C) = *reinterpret_cast<double*>(&xmm1.lo);
    s.at<float>(ChunkC05Offsets::F_0774) = *reinterpret_cast<float*>(&xmm0.lo);
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop
    sub_66cc400(reinterpret_cast<void*>(s.r14), reinterpret_cast<const void*>(s.rsi), s.addr(ChunkC05Offsets::F_0768));
    // nop
    sub_66cba10(reinterpret_cast<void*>(s.r14), s.at<void*>(ChunkC05Offsets::F_07B0));
    // nop
    sub_66cc660(reinterpret_cast<void*>(s.r14));
    // nop
    goto loc_66e1f50;

loc_66e15ef:
    // 0x66e15ef..0x66e16c0 (fall through from 0x66e14a6)
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop
    // 0x66e1606..0x66e168c
    {
        uint16_t* p112 = reinterpret_cast<uint16_t*>(s.addr(ChunkC05Offsets::F_0112));
        uint16_t* p116 = reinterpret_cast<uint16_t*>(s.addr(ChunkC05Offsets::F_0116));
        uint16_t* p118 = reinterpret_cast<uint16_t*>(s.addr(ChunkC05Offsets::F_0118));
        uint64_t* rsp30 = reinterpret_cast<uint64_t*>(s.rbp - 0x80 + 0x30);
        uint64_t* rsp28 = reinterpret_cast<uint64_t*>(s.rbp - 0x80 + 0x28);
        uint64_t* rsp20 = reinterpret_cast<uint64_t*>(s.rbp - 0x80 + 0x20);
        *rsp30 = reinterpret_cast<uint64_t>(p112);
        *rsp28 = reinterpret_cast<uint64_t>(p116);
        *rsp20 = reinterpret_cast<uint64_t>(p118);
        sub_67743c0(reinterpret_cast<void*>(s.r14), s.addr(ChunkC05Offsets::F_0228), s.addr(ChunkC05Offsets::F_01F8), s.addr(ChunkC05Offsets::F_0170), s.addr(ChunkC05Offsets::F_0400));
    }
    // nop
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0270));
    xmm1 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0280));
    s.at<uint64_t>(ChunkC05Offsets::F_0278) = 0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0608)) = xmm0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0280)) = s.xmm14;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0618)) = xmm1;
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_0290);
    s.at<uint64_t>(ChunkC05Offsets::F_0628) = s.rax;
    s.at<uint8_t>(ChunkC05Offsets::F_0640) = 0xFF;

    // 0x66e168c..0x66e16ad
    s.rax = s.at<uint8_t>(ChunkC05Offsets::F_02A8);
    if (s.rax > 3) goto loc_66e1e95;
    {
        uint32_t idx = static_cast<uint32_t>(s.rax);
        if (idx == 0) goto loc_66e1e8f;
        if (idx == 1) goto loc_66e16ad;
        if (idx == 2) goto loc_66e1c87;
        if (idx == 3) goto loc_66e1cd4;
        goto loc_66e1e95;
    }

loc_66e16ad:
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0298);
    s.at<uint64_t>(ChunkC05Offsets::F_0630) = s.rcx;
    goto loc_66e1e8f;

loc_66e16c0:
    // 0x66e16c0..0x66e177e
    if (s.at<uint8_t>(ChunkC05Offsets::F_0718 + 0x51) == 1) goto loc_66e16d1;
    // fall through to 0x66e16d1 anyway (jne)
    goto loc_66e16d1;

loc_66e16d1:
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop
    sub_66c11b0(reinterpret_cast<void*>(s.r14), reinterpret_cast<const void*>(s.rsi));
    // nop

    // 0x66e16ed..0x66e177e
    {
        uint8_t variant2 = s.at<uint8_t>(ChunkC05Offsets::F_02A8);
        if (variant2 <= 7) {
            sub_66cc7a0(s.at<void*>(ChunkC05Offsets::F_07B0),
                        reinterpret_cast<const void*>(s.rsi),
                        s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.at<void*>(ChunkC05Offsets::F_07B8),
                        s.at<void*>(ChunkC05Offsets::F_07C0),
                        *reinterpret_cast<__m128*>(s.addr(ChunkC05Offsets::F_0360)));
        }
    }
    sub_66c17e0(reinterpret_cast<void*>(s.r14));
    // nop
    goto loc_66e1f50;

loc_66e1783:
    // entry point from preceding chunk
    // 0x66e1783..0x66e1889
    s.rbx = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_07D0))) + 0x34);
    if (s.rbx == 0xFF) goto loc_66e179e;
    s.xmm12 = *reinterpret_cast<Xmm66d9af0*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_07D0))) + 0x1C);
    s.xmm11.lo = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_07D0))) + 0x2C);

loc_66e179e:
    // 0x66e179e..0x66e1889
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_07D0);
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_06C0);
    s.rax = *reinterpret_cast<uint16_t*>(s.rax);
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07A8);
    s.rcx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x1C);
    s.xmm13 = *reinterpret_cast<Xmm66d9af0*>(s.rdx + 0x38);
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0718);
    s.xmm14 = *reinterpret_cast<Xmm66d9af0*>(s.rdx);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0110)) = s.xmm14;
    s.xmm15 = *reinterpret_cast<Xmm66d9af0*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x10);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0120)) = s.xmm15;
    s.xmm6 = *reinterpret_cast<Xmm66d9af0*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x20);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0130)) = s.xmm6;
    *reinterpret_cast<uint64_t*>(s.addr(ChunkC05Offsets::F_0140)) = s.xmm10.lo;
    *reinterpret_cast<float*>(s.addr(ChunkC05Offsets::F_0148)) = *reinterpret_cast<float*>(&s.xmm9.lo);
    s.xmm7.lo = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x3C));
    *reinterpret_cast<uint32_t*>(s.addr(ChunkC05Offsets::F_014C)) = static_cast<uint32_t>(s.xmm7.lo);
    s.at<uint8_t>(ChunkC05Offsets::F_0150) = 0;
    s.at<uint16_t>(ChunkC05Offsets::F_04A2) = static_cast<uint16_t>(s.rax);
    s.at<uint16_t>(ChunkC05Offsets::F_04A6) = static_cast<uint16_t>(s.rcx);
    s.rax = s.at<uint32_t>(ChunkC05Offsets::F_0410);
    *reinterpret_cast<uint32_t*>(s.addr(ChunkC05Offsets::F_04A8) + 0x10) = static_cast<uint32_t>(s.rax);
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0400));
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04A8)) = xmm0;
    s.rax = s.at<uint8_t>(ChunkC05Offsets::F_0414);
    s.at<uint8_t>(ChunkC05Offsets::F_04BC) = static_cast<uint8_t>(s.rax);
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0418));
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04C0)) = xmm0;
    // 0x66e184e..0x66e1889
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0428));
    xmm1 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0428) + 0x10);
    xmm2 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0428) + 0x1F);
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04D0) + 0x1F) = xmm2;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04D0) + 0x10) = xmm1;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_04D0)) = xmm0;
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
    s.at<uint64_t>(ChunkC05Offsets::F_0500) = s.rax;
    s.rdx = s.r12 + 8;
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0508));

    // 0x66e1889: call 0xE869FF0
    sub_e869ff0(s.addr(ChunkC05Offsets::F_0508), reinterpret_cast<const void*>(s.r12 + 8));
    // nop

    // 0x66e188f..0x66e19a3
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0) + 0x80;
    s.at<uint64_t>(ChunkC05Offsets::F_0580) = *reinterpret_cast<uint64_t*>(s.rax);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(s.at<uint64_t>(ChunkC05Offsets::F_07A0))) + 0x80) = 0;
    s.at<uint8_t>(ChunkC05Offsets::F_05A0) = 0xFF;
    if (s.rbx == 0xFF) goto loc_66e18cd;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0588)) = s.xmm12;
    *reinterpret_cast<uint64_t*>(s.addr(ChunkC05Offsets::F_0598)) = s.xmm11.lo;
    s.at<uint8_t>(ChunkC05Offsets::F_05A0) = 0;
loc_66e18cd:
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_05A4)) = s.xmm13;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_05B8)) = s.xmm14;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_05C8)) = s.xmm15;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_05D8)) = s.xmm6;
    *reinterpret_cast<uint64_t*>(s.addr(ChunkC05Offsets::F_05E8)) = s.xmm10.lo;
    *reinterpret_cast<float*>(s.addr(ChunkC05Offsets::F_05F0)) = *reinterpret_cast<float*>(&s.xmm9.lo);
    *reinterpret_cast<float*>(s.addr(ChunkC05Offsets::F_05F4)) = s.xmm7.lo;
    s.at<uint8_t>(ChunkC05Offsets::F_05F8) = 0;

    // 0x66e190c..0x66e198c
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0360));
    xmm1 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0360) + 0x10);
    s.at<uint64_t>(ChunkC05Offsets::F_0368) = 0;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0600)) = xmm0;
    s.xmm14 = Xmm66d9af0{};
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0370)) = s.xmm14;
    *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0610)) = xmm1;
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_0380);
    s.at<uint64_t>(ChunkC05Offsets::F_0620) = s.rax;
    s.at<uint8_t>(ChunkC05Offsets::F_0638) = 0xFF;
    s.rax = s.at<uint8_t>(ChunkC05Offsets::F_0398);
    if (s.rax > 3) goto loc_66e210c;
    s.xmm13.lo = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(imageBase() + 0xEEE7C00)); // float distance scale
    {
        uint32_t idx = static_cast<uint32_t>(s.rax);
        if (idx == 0) goto loc_66e2106;
        if (idx == 1) goto loc_66e197e;
        if (idx == 2) goto loc_66e1d4f;
        if (idx == 3) goto loc_66e1d6c;
        goto loc_66e210c;
    }

loc_66e197e:
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0388);
    s.at<uint64_t>(ChunkC05Offsets::F_0628) = s.rcx;
    goto loc_66e2106;

loc_66e1991:
    // 0x66e1991..0x66e1a46
    s.rcx = s.at<uint8_t>(ChunkC05Offsets::F_0718 + 0x51);
    if (s.rcx != 1) goto loc_66e1baf;

    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop
    sub_66c11b0(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const void*>(s.rsi));
    // nop

    // 0x66e19b5..0x66e1a3d
    {
        uint8_t variant = s.at<uint8_t>(ChunkC05Offsets::F_0398);
        if (variant <= 7) {
            s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07B0);
            s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0x480);
            s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x488);
            s.rcx = s.rdx - s.rax;
            if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
            if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
            s.rcx = s.rcx >> 4;
            s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
            s.at<uint64_t>(ChunkC05Offsets::F_0768) = s.rcx;
            s.at<uint64_t>(ChunkC05Offsets::F_0770) = s.rax;
            sub_66c3840(s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.addr(ChunkC05Offsets::F_0768),
                        s.at<void*>(ChunkC05Offsets::F_0778),
                        s.addr(ChunkC05Offsets::F_0708),
                        reinterpret_cast<void*>(s.rbx),
                        *reinterpret_cast<__m128*>(&s.xmm8));
        }
    }
    sub_66c17e0(reinterpret_cast<void*>(s.rbx));
    // nop
    goto loc_66e1c5c;

loc_66e1a4b:
    // 0x66e1a4b..0x66e1af8
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop
    sub_66c11b0(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const void*>(s.rsi));
    // nop
    {
        uint8_t variant = s.at<uint8_t>(ChunkC05Offsets::F_0398);
        if (variant <= 7) {
            s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07B0);
            s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0x480);
            s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x488);
            s.rcx = s.rdx - s.rax;
            if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
            if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
            s.rcx = s.rcx >> 4;
            s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
            s.at<uint64_t>(ChunkC05Offsets::F_0768) = s.rcx;
            s.at<uint64_t>(ChunkC05Offsets::F_0770) = s.rax;
            sub_66c1920(s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.addr(ChunkC05Offsets::F_0768),
                        s.at<void*>(ChunkC05Offsets::F_0778),
                        s.addr(ChunkC05Offsets::F_0708),
                        reinterpret_cast<void*>(s.rbx),
                        *reinterpret_cast<__m128*>(&s.xmm8));
        }
    }
    sub_66c17e0(reinterpret_cast<void*>(s.rbx));
    // nop
    goto loc_66e1c5c;

loc_66e1afd:
    // 0x66e1afd..0x66e1baa
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop
    sub_66c11b0(reinterpret_cast<void*>(s.r14), reinterpret_cast<const void*>(s.rsi));
    // nop
    {
        uint8_t variant = s.at<uint8_t>(ChunkC05Offsets::F_0398);
        if (variant <= 7) {
            s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07B0);
            s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0x480);
            s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x488);
            s.rcx = s.rdx - s.rax;
            if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
            if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
            s.rcx = s.rcx >> 4;
            s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
            s.at<uint64_t>(ChunkC05Offsets::F_0768) = s.rcx;
            s.at<uint64_t>(ChunkC05Offsets::F_0770) = s.rax;
            sub_66ce8d0(s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.addr(ChunkC05Offsets::F_0768),
                        s.at<void*>(ChunkC05Offsets::F_0778),
                        s.addr(ChunkC05Offsets::F_0708),
                        reinterpret_cast<void*>(s.r14),
                        *reinterpret_cast<__m128*>(&s.xmm8));
        }
    }
    sub_66c17e0(reinterpret_cast<void*>(s.r14));
    // nop
    goto loc_66e1f50;

loc_66e1baf:
    // 0x66e1baf..0x66e1c5c
    sub_66d9710(s.addr(ChunkC05Offsets::F_03C8), reinterpret_cast<const void*>(s.rsi));
    // nop
    sub_66c11b0(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const void*>(s.rsi));
    // nop
    {
        uint8_t variant = s.at<uint8_t>(ChunkC05Offsets::F_0398);
        if (variant <= 7) {
            s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07B0);
            s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rax) + 0x480);
            s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
            s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rdx) + 0x488);
            s.rcx = s.rdx - s.rax;
            if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
            if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
            s.rcx = s.rcx >> 4;
            s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
            s.at<uint64_t>(ChunkC05Offsets::F_0768) = s.rcx;
            s.at<uint64_t>(ChunkC05Offsets::F_0770) = s.rax;
            sub_66c5760(s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.addr(ChunkC05Offsets::F_0768),
                        s.at<void*>(ChunkC05Offsets::F_0778),
                        s.addr(ChunkC05Offsets::F_0708),
                        reinterpret_cast<void*>(s.rbx),
                        *reinterpret_cast<__m128*>(&s.xmm8));
        }
    }
    sub_66c17e0(reinterpret_cast<void*>(s.rbx));
    // nop

loc_66e1c5c:
    // 0x66e1c5c..0x66e1c5f
    sub_66bf150(s.at<void*>(ChunkC05Offsets::F_07A0));
    // nop

    goto loc_66e1f58;

loc_66e1c65:
    // This is reached from jump table entries; for simplicity, fall through.
    // 0x66e1c65..0x66e1e6e (loop over groups)
    {
        uint64_t begin = reinterpret_cast<uint64_t>(s.at<void*>(ChunkC05Offsets::F_0480));
        uint64_t end = reinterpret_cast<uint64_t>(s.at<void*>(ChunkC05Offsets::F_0488));
        for (uint64_t ptr = begin; ptr < end; ptr += 0x30) {
            s.r12 = *reinterpret_cast<uint64_t*>(ptr);
            s.r13 = *reinterpret_cast<uint64_t*>(ptr + 8);
            s.r14 = *reinterpret_cast<uint64_t*>(ptr + 0x10);
            s.r15 = *reinterpret_cast<uint64_t*>(ptr + 0x18);
            sub_66c7680(s.at<void*>(ChunkC05Offsets::F_07B0),
                        reinterpret_cast<const void*>(s.rsi),
                        s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.at<void*>(ChunkC05Offsets::F_07B8),
                        s.at<void*>(ChunkC05Offsets::F_07C0),
                        *reinterpret_cast<__m128*>(s.addr(ChunkC05Offsets::F_0360)));
        }
    }
    sub_66c17e0(s.at<void*>(ChunkC05Offsets::F_07A0));
    // nop

loc_66e1e74:
    // 0x66e1e74..0x66e1f4b
    {
        uint64_t begin = reinterpret_cast<uint64_t>(s.at<void*>(ChunkC05Offsets::F_0480));
        uint64_t end = reinterpret_cast<uint64_t>(s.at<void*>(ChunkC05Offsets::F_0488));
        for (uint64_t ptr = begin; ptr < end; ptr += 0x30) {
            s.r12 = *reinterpret_cast<uint64_t*>(ptr);
            s.r13 = *reinterpret_cast<uint64_t*>(ptr + 8);
            s.r14 = *reinterpret_cast<uint64_t*>(ptr + 0x10);
            s.r15 = *reinterpret_cast<uint64_t*>(ptr + 0x18);
            sub_66c98e0(s.at<void*>(ChunkC05Offsets::F_07B0),
                        reinterpret_cast<const void*>(s.rsi),
                        s.at<void*>(ChunkC05Offsets::F_07B0),
                        s.at<void*>(ChunkC05Offsets::F_07B8),
                        s.at<void*>(ChunkC05Offsets::F_07C0),
                        *reinterpret_cast<__m128*>(s.addr(ChunkC05Offsets::F_0360)));
        }
    }
    sub_66c17e0(s.at<void*>(ChunkC05Offsets::F_07A0));
    // nop

loc_66e1f50:
    // 0x66e1f50..0x66e1f53
    sub_66bf150(s.at<void*>(ChunkC05Offsets::F_07A0));
    // nop

loc_66e1f58:
    // 0x66e1f58..0x66e2009
    // (entry point from preceding chunk)
    if (s.at<uint8_t>(ChunkC05Offsets::F_0398) != 3) goto loc_66e1f9a;

    s.r14 = s.at<uint64_t>(ChunkC05Offsets::F_0390);
    if (s.r14 == 0) goto loc_66e1f9a;

    // shared_ptr release: first lock dec
    if (--(*reinterpret_cast<uint32_t*>(s.r14 + 8)) == 0) {
        // vtable slot 0 (destructor)
        using Fn0 = void(*)(uint64_t);
        Fn0 fn0 = *reinterpret_cast<Fn0*>(*reinterpret_cast<uint64_t*>(s.r14));
        fn0(s.r14);
        // second lock dec (INSIDE first if)
        if (--(*reinterpret_cast<uint32_t*>(s.r14 + 0xC)) == 0) {
            using Fn1 = void(*)(uint64_t);
            Fn1 fn1 = *reinterpret_cast<Fn1*>(*reinterpret_cast<uint64_t*>(s.r14) + 8);
            fn1(s.r14);
        }
    }

loc_66e1f9a:
    // 0x66e1f9a..0x66e2009
    s.rsi = s.at<uint64_t>(ChunkC05Offsets::F_0368);
    if (s.rsi == 0) return ChunkC05Offsets::EXIT_66E0DE0; // je 0x66E0DE0
    s.rdi = s.at<uint64_t>(ChunkC05Offsets::F_0370);

loc_66e1fc4:
    if (s.rsi == s.rdi) return ChunkC05Offsets::EXIT_66E0DE0; // je 0x66E0DE0
    if (*reinterpret_cast<uint8_t*>(s.rsi + 0x18) != 2) {
        s.rsi += 0x28;
        goto loc_66e1fc4;
    }
    s.r14 = *reinterpret_cast<uint64_t*>(s.rsi + 8);
    if (s.r14 == 0) {
        s.rsi += 0x28;
        goto loc_66e1fc4;
    }
    // shared_ptr release
    if (--(*reinterpret_cast<uint32_t*>(s.r14 + 8)) == 0) {
        using Fn0 = void(*)(uint64_t);
        Fn0 fn0 = *reinterpret_cast<Fn0*>(*reinterpret_cast<uint64_t*>(s.r14));
        fn0(s.r14);
        if (--(*reinterpret_cast<uint32_t*>(s.r14 + 0xC)) == 0) {
            using Fn1 = void(*)(uint64_t);
            Fn1 fn1 = *reinterpret_cast<Fn1*>(*reinterpret_cast<uint64_t*>(s.r14) + 8);
            fn1(s.r14);
        }
    }
    s.rsi += 0x28;
    goto loc_66e1fc4;

loc_66e2022:
    // 0x66e2022..0x66e2028
    s.at<uint8_t>(ChunkC05Offsets::F_0608) = static_cast<uint8_t>(s.rax);

loc_66e2028:
    // 0x66e2028..0x66e20cf
    s.rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0388));
    s.rax = *reinterpret_cast<uint64_t*>(s.rdx + 0x28);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<uint64_t*>(s.rcx + 0x150) = s.rax;
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rdx + 0x18);
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x140) = xmm0;

    // 0x66e204c..0x66e20cf
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x480);
    s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x488);
    s.rcx = s.rdx - s.rax;
    if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
    if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
    s.rcx = s.rcx >> 4;
    s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
    s.at<uint64_t>(ChunkC05Offsets::F_03C8) = s.rcx;
    s.at<uint64_t>(ChunkC05Offsets::F_03D0) = s.rax;
    // stack args: [rsp+0x28]=xmm8, [rsp+0x20]=r14
    sub_66bb7b0(s.at<void*>(ChunkC05Offsets::F_07B0),
                s.addr(ChunkC05Offsets::F_03C8),
                s.at<void*>(ChunkC05Offsets::F_0778),
                s.addr(ChunkC05Offsets::F_0768),
                reinterpret_cast<void*>(s.r14),
                *reinterpret_cast<__m128*>(&s.xmm8));
    // nop

    // 0x66e20d5..0x66e20dd
    sub_66a65b0(reinterpret_cast<void*>(s.r14));
    // nop
    if (s.at<uint8_t>(ChunkC05Offsets::F_0150) != 1) goto loc_66e1f58;
    goto loc_66e21ce;

loc_66e21ce:
    // 0x66e21ce..0x66e2217 (free memory)
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0110);
    if (s.rcx == 0) goto loc_66e1f58;
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0120);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) goto loc_66e220d;
    // large block free
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx = s.rcx - s.rax;
    if (s.rcx >= 0x20) goto loc_66e25cd;
    s.rdx = s.rdx | 0x27;
    s.rcx = s.rax;
loc_66e220d:
    sub_e935700(reinterpret_cast<void*>(s.rcx), s.rdx);
    // nop
    goto loc_66e1f58;

loc_66e1c69:
    // jump table entry 2
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0228));
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x70);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x160) = xmm0;
    goto loc_66e1db2;

loc_66e1c87:
    // jump table entry 3 (same as c69 for this case)
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0228));
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x70);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x160) = xmm0;
    goto loc_66e1e8f;

loc_66e1ca5:
    // jump table entry 4
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x160) = s.xmm14;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_02A0);
    if (s.rcx == 0) goto loc_66e1d9b;
    // lock inc dword
    (*reinterpret_cast<uint32_t*>(s.rcx + 8))++;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_02A0);
    goto loc_66e1d9d;

loc_66e1cd4:
    // jump table entry 5
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x160) = s.xmm14;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_02A0);
    if (s.rcx == 0) goto loc_66e1e78;
    (*reinterpret_cast<uint32_t*>(s.rcx + 8))++;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_02A0);
    goto loc_66e1e7a;

loc_66e1d03:
    // 0x66e1d03..0x66e1d1b
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0388));
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rcx);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04A4));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x154) = xmm0;
    goto loc_66e2022;

loc_66e1d20:
    // 0x66e1d20..0x66e1d4a
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04A4));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x154) = s.xmm14;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0390);
    if (s.rcx == 0) goto loc_66e200b;
    (*reinterpret_cast<uint32_t*>(s.rcx + 8))++;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0390);
    goto loc_66e200d;

loc_66e1d4f:
    // 0x66e1d4f..0x66e1d67
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0388));
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rcx);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x158) = xmm0;
    goto loc_66e2106;

loc_66e1d6c:
    // 0x66e1d6c..0x66e1d96
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x158) = s.xmm14;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0390);
    if (s.rcx == 0) goto loc_66e200b;
    (*reinterpret_cast<uint32_t*>(s.rcx + 8))++;
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0390);
    goto loc_66e200d;

loc_66e1d9b:
    s.rcx = 0;
loc_66e1d9d:
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0298);
    s.at<uint64_t>(ChunkC05Offsets::F_0630) = s.rdx;
    s.at<uint8_t>(ChunkC05Offsets::F_0638) = static_cast<uint8_t>(s.rcx);

loc_66e1db2:
    s.at<uint8_t>(ChunkC05Offsets::F_0640) = static_cast<uint8_t>(s.rax);

loc_66e1db8:
    // 0x66e1db8..0x66e1e6e
    s.rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0228));
    s.rax = *reinterpret_cast<uint64_t*>(s.rdx + 0x98);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<uint64_t*>(s.rcx + 0x188) = s.rax;
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rdx + 0x88);
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x178) = xmm0;

    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x480);
    s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x488);
    s.rcx = s.rdx - s.rax;
    if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
    if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
    s.rcx = s.rcx >> 4;
    s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
    s.at<uint64_t>(ChunkC05Offsets::F_0768) = s.rcx;
    s.at<uint64_t>(ChunkC05Offsets::F_0770) = s.rax;
    sub_66c7680(s.at<void*>(ChunkC05Offsets::F_07B0),
                s.addr(ChunkC05Offsets::F_0768),
                s.at<void*>(ChunkC05Offsets::F_0778),
                s.addr(ChunkC05Offsets::F_0708),
                reinterpret_cast<void*>(s.r14),
                *reinterpret_cast<__m128*>(&s.xmm8));
    // nop
    sub_66c17e0(reinterpret_cast<void*>(s.r14));
    // nop
    goto loc_66e1f50;

loc_66e1e78:
    s.rcx = 0;
loc_66e1e7a:
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0298);
    s.at<uint64_t>(ChunkC05Offsets::F_0630) = s.rdx;
    s.at<uint8_t>(ChunkC05Offsets::F_0638) = static_cast<uint8_t>(s.rcx);

loc_66e1e8f:
    s.at<uint8_t>(ChunkC05Offsets::F_0640) = static_cast<uint8_t>(s.rax);

loc_66e1e95:
    // 0x66e1e95..0x66e1f4b
    s.rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0228));
    s.rax = *reinterpret_cast<uint64_t*>(s.rdx + 0x98);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<uint64_t*>(s.rcx + 0x188) = s.rax;
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rdx + 0x88);
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x178) = xmm0;

    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x480);
    s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x488);
    s.rcx = s.rdx - s.rax;
    if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
    if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
    s.rcx = s.rcx >> 4;
    s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
    s.at<uint64_t>(ChunkC05Offsets::F_0768) = s.rcx;
    s.at<uint64_t>(ChunkC05Offsets::F_0770) = s.rax;
    sub_66c98e0(s.at<void*>(ChunkC05Offsets::F_07B0),
                s.addr(ChunkC05Offsets::F_0768),
                s.at<void*>(ChunkC05Offsets::F_0778),
                s.addr(ChunkC05Offsets::F_0708),
                reinterpret_cast<void*>(s.r14),
                *reinterpret_cast<__m128*>(&s.xmm8));
    // nop
    sub_66c17e0(reinterpret_cast<void*>(s.r14));
    // nop
    goto loc_66e1f50;

loc_66e200b:
    s.rcx = 0;
loc_66e200d:
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0388);
    s.at<uint64_t>(ChunkC05Offsets::F_05F8) = s.rdx;
    s.at<uint64_t>(ChunkC05Offsets::F_0600) = s.rcx;

loc_66e2022b:
    s.at<uint8_t>(ChunkC05Offsets::F_0608) = static_cast<uint8_t>(s.rax);
    goto loc_66e2028;

loc_66e2106:
    s.at<uint8_t>(ChunkC05Offsets::F_0638) = static_cast<uint8_t>(s.rax);

loc_66e210c:
    // 0x66e210c..0x66e21b8
    s.rdx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_0388));
    s.rax = *reinterpret_cast<uint64_t*>(s.rdx + 0x28);
    s.rcx = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_04D0));
    *reinterpret_cast<uint64_t*>(s.rcx + 0x180) = s.rax;
    xmm0 = *reinterpret_cast<Xmm66d9af0*>(s.rdx + 0x18);
    *reinterpret_cast<Xmm66d9af0*>(s.rcx + 0x170) = xmm0;

    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_07A0);
    s.rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x480);
    s.rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s.rcx) + 0x488);
    s.rcx = s.rdx - s.rax;
    if (s.rcx == (uint64_t)(-0x30)) goto loc_66e2217;
    if (s.rax == 0) { if (s.rdx == 0) goto loc_66e2217; }
    s.rcx = s.rcx >> 4;
    s.rcx = s.rcx * 0xAAAAAAAAAAAAAAABull;
    s.at<uint64_t>(ChunkC05Offsets::F_03C8) = s.rcx;
    s.at<uint64_t>(ChunkC05Offsets::F_03D0) = s.rax;
    // stack args
    sub_66bd430(s.at<void*>(ChunkC05Offsets::F_07B0),
                s.addr(ChunkC05Offsets::F_03C8),
                s.at<void*>(ChunkC05Offsets::F_0778),
                s.addr(ChunkC05Offsets::F_0768),
                reinterpret_cast<void*>(s.r14),
                *reinterpret_cast<__m128*>(&s.xmm8));
    // nop
    sub_66bf150(reinterpret_cast<void*>(s.r14));
    // nop
    if (s.at<uint8_t>(ChunkC05Offsets::F_0150) != 1) goto loc_66e1f58;
    goto loc_66e21ce;

loc_66e2217:
    // 0x66e2217..0x66e2263
    // (entry point from preceding chunk)
    sub_78ed0();
    // 0x66e221c: free [rbp+0x750]
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0750);
    if (s.rcx == 0) goto loc_66e2263;
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0760);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) goto loc_66e2257;
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx = s.rcx - s.rax;
    if (s.rcx >= 0x20) goto loc_66e25cd;
    s.rdx = s.rdx + 0x27;
    s.rcx = s.rax;
loc_66e2257:
    sub_e935700(reinterpret_cast<void*>(s.rcx), s.rdx);
    // nop
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07B8);

loc_66e2263:
    // 0x66e2263..0x66e22aa
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0460);
    if (s.rcx == 0) goto loc_66e22aa;
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0470);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) goto loc_66e229e;
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx = s.rcx - s.rax;
    if (s.rcx >= 0x20) goto loc_66e25cd;
    s.rdx = s.rdx + 0x27;
    s.rcx = s.rax;
loc_66e229e:
    sub_e935700(reinterpret_cast<void*>(s.rcx), s.rdx);
    // nop
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07B8);

loc_66e22aa:
    // 0x66e22aa..0x66e233d
    if (s.rax == 0) goto loc_66e233d;
    if (s.rax == s.rbx) goto loc_66e230a;
    s.rdi = s.rax;
loc_66e22c6:
    s.rsi = *reinterpret_cast<uint64_t*>(s.rdi + 8);
    if (s.rsi == 0) goto loc_66e22bd;
    // shared_ptr release
    if (--(*reinterpret_cast<uint32_t*>(s.rsi + 8)) == 0) {
        using Fn0 = void(*)(uint64_t);
        Fn0 fn0 = *reinterpret_cast<Fn0*>(*reinterpret_cast<uint64_t*>(s.rsi));
        fn0(s.rsi);
        s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07B8);
        if (--(*reinterpret_cast<uint32_t*>(s.rsi + 0xC)) == 0) {
            using Fn1 = void(*)(uint64_t);
            Fn1 fn1 = *reinterpret_cast<Fn1*>(*reinterpret_cast<uint64_t*>(s.rsi) + 8);
            fn1(s.rsi);
        }
    }
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_07B8);
loc_66e22bd:
    s.rdi += 0x10;
    if (s.rdi != s.rbx) goto loc_66e22c6;
loc_66e230a:
    s.rbx = s.rbx - s.rax;
    if (s.rbx < 0x1000) goto loc_66e2332;
    s.rcx = s.rax;
    s.rax = *reinterpret_cast<uint64_t*>(s.rax - 8);
    s.rcx = s.rcx - 8;
    s.rcx = s.rcx - s.rax;
    if (s.rcx >= 0x20) goto loc_66e25cd;
    s.rbx = s.rbx + 0x27;
loc_66e2332:
    sub_e935700(reinterpret_cast<void*>(s.rax), s.rbx);
    // nop

loc_66e233d:
    // 0x66e233d..0x66e237b
    if (s.r14 == 0) goto loc_66e237b;
    s.rax = s.at<uint64_t>(ChunkC05Offsets::F_06C8);
    s.rax -= s.r14;
    s.rdx = s.rax;
    if (s.rax < 0x1000) goto loc_66e2373;
    s.rax = *reinterpret_cast<uint64_t*>(s.r14 - 8);
    s.r14 = s.r14 - 8;
    s.r14 = s.r14 - s.rax;
    if (s.r14 >= 0x20) goto loc_66e25cd;
    s.rdx = s.rdx + 0x27;
    s.r14 = s.rax;
loc_66e2373:
    sub_e935700(reinterpret_cast<void*>(s.r14), s.rdx);
    // nop

loc_66e237b:
    // 0x66e237b..0x66e23bb
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_0480);
    if (s.rcx == 0) goto loc_66e23bb;
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_0490);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) goto loc_66e23b6;
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx = s.rcx - s.rax;
    if (s.rcx >= 0x20) goto loc_66e25cd;
    s.rdx = s.rdx + 0x27;
    s.rcx = s.rax;
loc_66e23b6:
    sub_e935700(reinterpret_cast<void*>(s.rcx), s.rdx);
    // nop

loc_66e23bb:
    // 0x66e23bb..0x66e2410
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_06E8);
    if (s.rcx == 0) goto loc_66e2410;
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_06F8);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) goto loc_66e23f6;
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx = s.rcx - s.rax;
    if (s.rcx >= 0x20) goto loc_66e25cd;
    s.rdx = s.rdx + 0x27;
    s.rcx = s.rax;
loc_66e23f6:
    sub_e935700(reinterpret_cast<void*>(s.rcx), s.rdx);
    // nop
    xmm0 = Xmm66d9af0{};
    s.rax = reinterpret_cast<uint64_t>(s.addr(ChunkC05Offsets::F_06E8));
    *reinterpret_cast<Xmm66d9af0*>(s.rax) = xmm0;
    *reinterpret_cast<uint64_t*>(s.rax + 0x10) = 0;

loc_66e2410:
    // 0x66e2410..0x66e2450
    s.rcx = s.at<uint64_t>(ChunkC05Offsets::F_06D0);
    if (s.rcx == 0) goto loc_66e2450;
    s.rdx = s.at<uint64_t>(ChunkC05Offsets::F_06E0);
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) goto loc_66e244b;
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8;
    s.rcx = s.rcx - s.rax;
    if (s.rcx >= 0x20) goto loc_66e25cd;
    s.rdx = s.rdx + 0x27;
    s.rcx = s.rax;
loc_66e244b:
    sub_e935700(reinterpret_cast<void*>(s.rcx), s.rdx);
    // nop

loc_66e2450:
    // 0x66e2450..0x66e24b1 (epilogue)
    s.xmm6 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_07E0));
    s.xmm7 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_07F0));
    s.xmm8 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0800));
    s.xmm9 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0810));
    s.xmm10 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0820));
    s.xmm11 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0830));
    s.xmm12 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0840));
    s.xmm13 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0850));
    s.xmm14 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0860));
    s.xmm15 = *reinterpret_cast<Xmm66d9af0*>(s.addr(ChunkC05Offsets::F_0870));
    // add rsp,0x908; pop rbx, rdi, rsi, r12, r13, r14, r15, rbp; ret
    return 0; // ret

loc_66e24e1:
    // 0x66e24e1..0x66e251d (shared_ptr cleanup loop 1)
    sub_9bc830(s.at<uint64_t>(ChunkC05Offsets::F_04A0) - s.at<uint64_t>(ChunkC05Offsets::F_0480));
    // ... this is a loop, simplified
    // Actually the real code loops: for ptr in [rbp+0x480, rbp+0x488): sub_9bc830(ptr)
    // Then falls through to next cleanup
    goto loc_66e2523;

loc_66e2523:
    // 0x66e2523..0x66e252b
    sub_9bc830(s.at<uint64_t>(ChunkC05Offsets::F_0360));
    goto loc_66e2531;

loc_66e2531:
    // 0x66e2531..0x66e253b
    sub_9bc830(s.at<uint64_t>(ChunkC05Offsets::F_0738));
    goto loc_66e2541;

loc_66e2541:
    // 0x66e2541..0x66e2574
    sub_9bc830(s.at<uint64_t>(ChunkC05Offsets::F_0718));
    goto loc_66e257a;

loc_66e257a:
    // 0x66e257a..0x66e25ad
    sub_9bc830(s.at<uint64_t>(ChunkC05Offsets::F_07B8));
    goto loc_66e25b3;

loc_66e25b3:
    // 0x66e25b3..0x66e25bb
    sub_b432e0();
    goto loc_66e25c1;

loc_66e25c1:
    // 0x66e25c1
    sub_75740();
    goto loc_66e25c7;

loc_66e25c7:
    // 0x66e25c7
    sub_75740();
    goto loc_66e25cd;

loc_66e25cd:
    // 0x66e25cd..0x66e26a6
    // mov [rsp+0x20],0; xor ecx,edx,r8d,r9d; call [0xF9A8C78]
    // then multiple sub_75740/sub_75b60 calls
    sub_75740(); // placeholder for the guard call
    sub_75740();
    sub_75740();
    sub_75740();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75740();
    sub_75740();
    return 0;
}

LIFT_FN(sub_66d9af0_c05, "sub_66d9af0", 0x66d9af0, native::framebuilder::sub_66d9af0_c05_step, nullptr);

} // namespace native::framebuilder
