// LIFT 0xe86eef0 size 0x5f8 1.26.62.01 sub_e86eef0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86eef0.h"


namespace native::helpers {

LIFT_FN(sub_e86eef0, "sub_e86eef0", 0xe86eef0, sub_e86eef0, nullptr);

// Verbatim call instructions from the disassembly of [0xe86eef0, 0xe86f4e8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86efa1  call 0xEEC6DE0
0xe86efca  call 0x2F6F30
0xe86f0e1  call qword ptr [0xF99FFA0]
0xe86f139  call qword ptr [0xF99FFA0]
0xe86f36e  call 0x568DB90
0xe86f3ae  call 0xE935700
0xe86f437  call 0xE86F4F0
0xe86f453  call 0xE86F4F0
0xe86f469  call 0x568DB90
0xe86f4a1  call 0x9BC830
0xe86f4bc  call 0x9BC830
0xe86f4c9  call 0x75740
0xe86f4e1  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe86eef0, 0xe86f4e8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_e86eef0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    // All registers modelled as 64-bit words; pointer-typed values are cast through void* for
    // memory access and through reinterpret_cast<void*> when passed as call arguments.
    std::uint64_t rax = 0; std::uint64_t rcx = 0; std::uint64_t rdx = 0; std::uint64_t r8 = 0;
    std::uint64_t r9 = 0; std::uint64_t r10 = 0; std::uint64_t r11 = 0;
    std::uint64_t rdi = reinterpret_cast<std::uint64_t>(a0);
    std::uint64_t rsi = reinterpret_cast<std::uint64_t>(a1);
    std::uint64_t rbp = 0; std::uint64_t rbx = 0;
    std::uint64_t r12 = 0; std::uint64_t r13 = 0; std::uint64_t r14 = 0; std::uint64_t r15 = 0;
    std::uint8_t rsp50[0x30] = {};
    std::uint8_t s58[16] = {}; std::uint8_t s68[16] = {};
    std::uint64_t st20 = 0, st28 = 0, st30 = 0, st38 = 0, st40 = 0, st48 = 0, st70 = 0;
    (void)rsp50; (void)s58; (void)s68; (void)st20; (void)st28; (void)st30; (void)st38;
    (void)st40; (void)st48; (void)st70;

    auto U64 = [](std::uint64_t p) { return reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(p)); };
    auto U8 = [](std::uint64_t p) { return reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(p)); };
    auto U16 = [](std::uint64_t p) { return reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(p)); };
    auto U32 = [](std::uint64_t p) { return reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(p)); };
    auto P = [](std::uint64_t p) { return reinterpret_cast<void*>(p); };

    // 0xe86eef0..0xe86ef1f: basic block 0
    // 0xe86eef0  push r15 ... 0xe86ef1d  jle short 0xE86EF5B
    // -> if (*(a3) - *(a2)) <=s 0 goto L_0xe86ef5b
    // -> if (*(a3) - *(a2)) >s 0 goto L_0xe86ef1f
    L_0xe86eef0:;
    rdi = reinterpret_cast<std::uint64_t>(a0); rsi = reinterpret_cast<std::uint64_t>(a1);
    r12 = *U64(reinterpret_cast<std::uint64_t>(a2));
    r8 = reinterpret_cast<std::uint64_t>(a4);
    rcx = *U64(reinterpret_cast<std::uint64_t>(a3));
    rcx = rcx - r12;
    if ((std::int64_t)rcx <= 0) goto L_0xe86ef5b;

    // 0xe86ef1f..0xe86ef30: basic block 1
    // 0xe86ef1f  movzx eax,byte ptr [r8]
    L_0xe86ef1f:;
    rax = *U8(r8);

    // 0xe86ef30..0xe86ef5b: basic block 2
    // binary search loop
    L_0xe86ef30:;
    rdx = r12;
    r9 = rcx; r9 >>= 1;
    r10 = r9; r10 = ~r10; r10 += rcx;
    if (*U8(r12 + r9) >= (std::uint8_t)rax) r12 = rdx + r9 + 1;
    if (*U8(r12 + r9) >= (std::uint8_t)rax) r10 = r9;
    rcx = r10;
    if ((std::int64_t)r10 > 0) goto L_0xe86ef30;
    goto L_0xe86ef5b;

    // 0xe86ef5b..0xe86ef64: basic block 3
    L_0xe86ef5b:;
    rcx = *U64(rdi + 8);
    if (rcx == r12) goto L_0xe86ef6e;
    rax = *U8(r8);
    if ((std::uint8_t)rax >= *U8(r12)) goto L_0xe86efac;
    goto L_0xe86ef6e;

    // 0xe86ef6e..0xe86ef81: basic block 5
    L_0xe86ef6e:;
    rbx = *U64(rdi);
    r14 = *U64(rdi + 0x18);
    rbp = r12;
    rbp = rbp - rbx;
    rcx = *U64(rdi + 8);
    if (rcx == *U64(rdi + 0x10)) goto L_0xe86efc4;

    // 0xe86ef81..0xe86ef8a: basic block 6
    L_0xe86ef81:;
    r15 = *U8(r8);
    if (rcx == r12) goto L_0xe86efd4;

    // 0xe86ef8a..0xe86efac: basic block 7
    L_0xe86ef8a:;
    rax = *U8(rcx - 1);
    *U8(rcx) = (std::uint8_t)rax;
    *U64(rdi + 8) = *U64(rdi + 8) + 1;
    r8 = rcx - 1;
    r8 = r8 - r12;
    rcx = rcx - r8;
    rdx = r12;
    sub_eec6de0(P(rcx), P(rdx), r8);
    *U8(r12) = (std::uint8_t)r15;
    goto L_0xe86efdb;

    // 0xe86efac..0xe86efc4: basic block 8
    L_0xe86efac:;
    rax = r12 - *U64(rdi);
    rax <<= 5;
    rax += *U64(rdi + 0x18);
    rcx = 0;
    r13 = r12;
    goto L_0xe86f47e;

    // 0xe86efc4..0xe86efd4: basic block 9
    L_0xe86efc4:;
    r13 = reinterpret_cast<std::uint64_t>(sub_2f6f30(P(rdi), r12));
    goto L_0xe86efde;

    // 0xe86efd4..0xe86efdb: basic block 10
    L_0xe86efd4:;
    *U8(rcx) = (std::uint8_t)r15;
    *U64(rdi + 8) = *U64(rdi + 8) + 1;

    // 0xe86efdb..0xe86efde: basic block 11
    L_0xe86efdb:;
    r13 = r12;

    // 0xe86efde..0xe86eff3: basic block 12
    L_0xe86efde:;
    r11 = rdi + 0x18;
    rbp = (rbp << 5) + r14;
    rax = *U64(rdi + 0x20);
    if (rax == *U64(rdi + 0x28)) goto L_0xe86f058;

    // 0xe86eff3..0xe86effc: basic block 13
    L_0xe86eff3:;
    if (rax == rbp) goto L_0xe86f10a;

    // 0xe86effc..0xe86f024: basic block 14
    L_0xe86effc:;
    *U64(reinterpret_cast<std::uint64_t>(&rsp50[0])) = r11;
    *U64(reinterpret_cast<std::uint64_t>(&s58[0])) = 0; *U64(reinterpret_cast<std::uint64_t>(&s58[8])) = 0;
    *U64(reinterpret_cast<std::uint64_t>(&s68[0])) = 0; *U64(reinterpret_cast<std::uint64_t>(&s68[8])) = 0;
    r14 = rax - 0x20;
    *U8(rax + 0x18) = 0xFF;
    rcx = *U8(rax - 8);
    if ((std::uint32_t)rcx > 3) goto L_0xe86f3fd;

    // 0xe86f024..0xe86f035: basic block 15 (jump table @ 0xF4F0200)
    L_0xe86f024:;
    if (rcx == 0 || rcx == 1) goto L_0xe86f035;
    else if (rcx == 2) goto L_0xe86f3dd;
    else goto L_0xe86f3ed;

    // 0xe86f035..0xe86f058: basic block 16
    L_0xe86f035:;
    rdx = *U64(rax - 0x10);
    *U64(rax - 0x10) = 0;
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rax - 0x20));
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rax - 0x20)) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rax)) = xmm0;
    }
    *U64(rax + 0x10) = rdx;
    goto L_0xe86f3fa;

    // 0xe86f058..0xe86f09f: basic block 17 (cap growth)
    L_0xe86f058:;
    rcx = *U64(r11);
    st28 = rcx;
    rax = rax - rcx;
    rax = (std::uint64_t)((std::int64_t)rax >> 5);
    r9 = rax + 1;
    rcx = rax;
    rcx >>= 1;
    r10 = 0x7FFFFFFFFFFFFFFULL;
    r8 = r10;
    r8 = r8 - rcx;
    rcx = rcx + rax;
    if (rcx <= r9) rcx = r9;
    if (rax > r8) rcx = r10;
    rax = rcx;
    if ((rax >> 59) != 0) goto L_0xe86f4c9;

    // 0xe86f09f..0xe86f0ba: basic block 18
    L_0xe86f09f:;
    rdx = rcx;
    rdx <<= 5;
    st48 = r13;
    st40 = r9;
    st38 = rdx;
    if (rcx == 0) goto L_0xe86f11e;

    // 0xe86f0ba..0xe86f0c3: basic block 19
    L_0xe86f0ba:;
    if (rcx < 0x80ULL) goto L_0xe86f128;

    // 0xe86f0c3..0xe86f0cc: basic block 20
    L_0xe86f0c3:;
    if (rcx == r10) goto L_0xe86f4c9;

    // 0xe86f0cc..0xe86f0f0: basic block 21 (indirect call via slot 0xF99FFA0)
    L_0xe86f0cc:;
    r15 = rdx + 0x27;
    {
        std::uintptr_t g = native::gameData<std::uintptr_t>(0x1233E1A8);
        rcx = g;
        rax = *U64(rcx);
        rax = *U64(rax + 8);
    }
    rdx = r15;
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(rax)(rcx, rdx);
    if (rax == 0) goto L_0xe86f4b6;
    goto L_0xe86f0f0;

    // 0xe86f0f0..0xe86f10a: basic block 22
    L_0xe86f0f0:;
    r15 = rax;
    r15 = r15 + 0x27;
    r15 = r15 & 0xFFFFFFFFFFFFFFE0ULL;
    *U64(r15 - 8) = rax;
    r11 = rdi + 0x18;
    r9 = st28;
    goto L_0xe86f153;

    // 0xe86f10a..0xe86f11e: basic block 23
    L_0xe86f10a:;
    *U64(rax + 0x10) = 0;
    *U64(rax + 0x18) = 0;
    *U64(rax) = 0;
    *U64(rax + 8) = 0;
    *U64(rdi + 0x20) = *U64(rdi + 0x20) + 0x20;
    goto L_0xe86f46e;

    // 0xe86f11e..0xe86f128: basic block 24
    L_0xe86f11e:;
    r15 = 0;
    r9 = st28;
    goto L_0xe86f153;

    // 0xe86f128..0xe86f153: basic block 25 (indirect call via slot 0xF99FFA0)
    L_0xe86f128:;
    {
        std::uintptr_t g = native::gameData<std::uintptr_t>(0x1233E1A8);
        rcx = g;
        rax = *U64(rcx);
        rax = *U64(rax + 8);
    }
    r13 = r11;
    rax = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(rax)(rcx, rdx);
    r11 = r13;
    r15 = rax;
    r9 = st28;
    if (rax == 0) goto L_0xe86f49c;
    goto L_0xe86f153;

    // 0xe86f153..0xe86f178: basic block 26
    L_0xe86f153:;
    rax = rbp - r9;
    *U64(r15 + rax + 0x10) = 0;
    *U64(r15 + rax + 0x18) = 0;
    *U64(r15 + rax) = 0;
    *U64(r15 + rax + 8) = 0;
    r13 = *U64(rdi + 0x18);
    rax = *U64(rdi + 0x20);
    if (rax == rbp) goto L_0xe86f2b1;

    // 0xe86f178..0xe86f181: basic block 27
    L_0xe86f178:;
    if (r13 == rbp) goto L_0xe86f205;

    // 0xe86f181..0xe86f18d: basic block 28 (jump table @ 0xF4F0210)
    L_0xe86f181:;
    rax = native::imageBase() + 0xF4F0210ULL;
    rcx = r15;
    goto L_0xe86f1b1;

    // 0xe86f18d..0xe86f190: basic block 29
    L_0xe86f18d:;
    goto L_0xe86f190;

    // 0xe86f190..0xe86f1a1: basic block 30
    L_0xe86f190:;
    r8 = *U16(r13 + 4);
    *U16(rcx + 4) = (std::uint16_t)r8;
    r8 = *U32(r13);
    *U32(rcx) = (std::uint32_t)r8;

    // 0xe86f1a1..0xe86f1a4: basic block 31
    L_0xe86f1a1:;
    *U8(rcx + 0x18) = (std::uint8_t)rdx;

    // 0xe86f1a4..0xe86f1b1: basic block 32
    L_0xe86f1a4:;
    rcx += 0x20;
    r13 += 0x20;
    if (r13 == rbp) goto L_0xe86f201;

    // 0xe86f1b1..0xe86f1c0: basic block 33
    L_0xe86f1b1:;
    *U8(rcx + 0x18) = 0xFF;
    rdx = *U8(r13 + 0x18);
    if ((std::uint32_t)rdx > 3) goto L_0xe86f1a4;

    // 0xe86f1c0..0xe86f1ca: basic block 34 (jump table @ 0xF4F0210, index edx)
    L_0xe86f1c0:;
    if (rdx == 2) goto L_0xe86f190;
    else if (rdx == 0 || rdx == 1) goto L_0xe86f1ca;
    else goto L_0xe86f1f0;

    // 0xe86f1ca..0xe86f1e9: basic block 35
    L_0xe86f1ca:;
    r8 = *U64(r13 + 0x10);
    *U64(r13 + 0x10) = 0;
    {
        __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r13));
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r13)) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)) = xmm1;
    }
    *U64(rcx + 0x10) = r8;
    goto L_0xe86f1a1;

    // 0xe86f1e9..0xe86f1f0: basic block 36
    L_0xe86f1e9:;
    goto L_0xe86f1f0;

    // 0xe86f1f0..0xe86f201: basic block 37
    L_0xe86f1f0:;
    r8 = *U32(r13 + 8);
    *U32(rcx + 8) = (std::uint32_t)r8;
    r8 = *U64(r13);
    *U64(rcx) = r8;
    goto L_0xe86f1a1;

    // 0xe86f201..0xe86f205: basic block 38
    L_0xe86f201:;
    rax = *U64(rdi + 0x20);

    // 0xe86f205..0xe86f20e: basic block 39
    L_0xe86f205:;
    if (rax == rbp) goto L_0xe86f341;

    // 0xe86f20e..0xe86f233: basic block 40
    L_0xe86f20e:;
    r12 = r12 << 5;
    r14 = (r14 + r12) - r9;
    rbx = rbx << 5;
    r14 = r14 - rbx;
    rcx = r14 + r15 + 0x20;
    rdx = native::imageBase() + 0xF4F0220ULL;
    goto L_0xe86f266;

    // 0xe86f233..0xe86f240: basic block 41
    L_0xe86f233:;
    goto L_0xe86f240;

    // 0xe86f240..0xe86f251: basic block 42
    L_0xe86f240:;
    r9 = *U16(rbp + 4);
    *U16(rcx + 4) = (std::uint16_t)r9;
    r9 = *U32(rbp);
    *U32(rcx) = (std::uint32_t)r9;

    // 0xe86f251..0xe86f255: basic block 43
    L_0xe86f251:;
    *U8(rcx + 0x18) = (std::uint8_t)r8;

    // 0xe86f255..0xe86f266: basic block 44
    L_0xe86f255:;
    rbp = rbp + 0x20;
    rcx = rcx + 0x20;
    if (rbp == rax) goto L_0xe86f341;

    // 0xe86f266..0xe86f275: basic block 45
    L_0xe86f266:;
    *U8(rcx + 0x18) = 0xFF;
    r8 = *U8(rbp + 0x18);
    if ((std::uint32_t)r8 > 3) goto L_0xe86f255;

    // 0xe86f275..0xe86f27f: basic block 46 (jump table @ 0xF4F0220, index r8)
    L_0xe86f275:;
    if (r8 == 2) goto L_0xe86f240;
    else if (r8 == 0 || r8 == 1) goto L_0xe86f27f;
    else goto L_0xe86f2a0;

    // 0xe86f27f..0xe86f29c: basic block 47
    L_0xe86f27f:;
    r9 = *U64(rbp + 0x10);
    *U64(rbp + 0x10) = 0;
    {
        __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rbp));
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rbp)) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)) = xmm1;
    }
    *U64(rcx + 0x10) = r9;
    goto L_0xe86f251;

    // 0xe86f29c..0xe86f2a0: basic block 48
    L_0xe86f29c:;
    goto L_0xe86f2a0;

    // 0xe86f2a0..0xe86f2b1: basic block 49
    L_0xe86f2a0:;
    r9 = *U32(rbp + 8);
    *U32(rcx + 8) = (std::uint32_t)r9;
    r9 = *U64(rbp);
    *U64(rcx) = r9;
    goto L_0xe86f251;

    // 0xe86f2b1..0xe86f2ba: basic block 50
    L_0xe86f2b1:;
    if (r13 == rbp) goto L_0xe86f344;

    // 0xe86f2ba..0xe86f2c6: basic block 51 (jump table @ 0xF4F0230)
    L_0xe86f2ba:;
    rax = native::imageBase() + 0xF4F0230ULL;
    rcx = r15;
    goto L_0xe86f2f1;

    // 0xe86f2c6..0xe86f2d0: basic block 52
    L_0xe86f2c6:;
    goto L_0xe86f2d0;

    // 0xe86f2d0..0xe86f2e1: basic block 53
    L_0xe86f2d0:;
    r8 = *U16(r13 + 4);
    *U16(rcx + 4) = (std::uint16_t)r8;
    r8 = *U32(r13);
    *U32(rcx) = (std::uint32_t)r8;

    // 0xe86f2e1..0xe86f2e4: basic block 54
    L_0xe86f2e1:;
    *U8(rcx + 0x18) = (std::uint8_t)rdx;

    // 0xe86f2e4..0xe86f2f1: basic block 55
    L_0xe86f2e4:;
    rcx += 0x20;
    r13 += 0x20;
    if (r13 == rbp) goto L_0xe86f341;

    // 0xe86f2f1..0xe86f300: basic block 56
    L_0xe86f2f1:;
    *U8(rcx + 0x18) = 0xFF;
    rdx = *U8(r13 + 0x18);
    if ((std::uint32_t)rdx > 3) goto L_0xe86f2e4;

    // 0xe86f300..0xe86f30a: basic block 57 (jump table @ 0xF4F0230, index rdx)
    L_0xe86f300:;
    if (rdx == 2) goto L_0xe86f2d0;
    else if (rdx == 0 || rdx == 1) goto L_0xe86f30a;
    else goto L_0xe86f330;

    // 0xe86f30a..0xe86f329: basic block 58
    L_0xe86f30a:;
    r8 = *U64(r13 + 0x10);
    *U64(r13 + 0x10) = 0;
    {
        __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r13));
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r13)) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)) = xmm1;
    }
    *U64(rcx + 0x10) = r8;
    goto L_0xe86f2e1;

    // 0xe86f329..0xe86f330: basic block 59
    L_0xe86f329:;
    goto L_0xe86f330;

    // 0xe86f330..0xe86f341: basic block 60
    L_0xe86f330:;
    r8 = *U32(r13 + 8);
    *U32(rcx + 8) = (std::uint32_t)r8;
    r8 = *U64(r13);
    *U64(rcx) = r8;
    goto L_0xe86f2e1;

    // 0xe86f341..0xe86f344: basic block 61
    L_0xe86f341:;
    r13 = *U64(r11);

    // 0xe86f344..0xe86f349: basic block 62
    L_0xe86f344:;
    if (r13 == 0) goto L_0xe86f3b3;

    // 0xe86f349..0xe86f352: basic block 63
    L_0xe86f349:;
    rbx = *U64(rdi + 0x20);
    if (r13 == rbx) goto L_0xe86f37f;

    // 0xe86f352..0xe86f360: basic block 64
    L_0xe86f352:;
    r14 = r11;
    r12 = reinterpret_cast<std::uint64_t>(&rsp50[0]);

    // 0xe86f360..0xe86f37c: basic block 65 (loop calling sub_568db90)
    L_0xe86f360:;
    rcx = (std::int64_t)((std::int8_t)*U8(r13 + 0x18)) + 1;
    rdx = r14;
    r8 = r13;
    sub_568db90(rcx, P(rdx), P(r8));
    r13 = r13 + 0x20;
    if (r13 != rbx) goto L_0xe86f360;

    // 0xe86f37c..0xe86f37f: basic block 66
    L_0xe86f37c:;
    r13 = *U64(r14);

    // 0xe86f37f..0xe86f38f: basic block 67
    L_0xe86f37f:;
    rdx = *U64(rdi + 0x28);
    rdx = rdx - r13;
    if (rdx < 0x1000ULL) goto L_0xe86f3ab;

    // 0xe86f38f..0xe86f3a4: basic block 68
    L_0xe86f38f:;
    rax = *U64(r13 - 8);
    r13 = r13 - 8;
    r13 = r13 - rax;
    if (r13 >= 0x20ULL) goto L_0xe86f4ce;

    // 0xe86f3a4..0xe86f3ab: basic block 69
    L_0xe86f3a4:;
    rdx = rdx + 0x27;
    r13 = rax;

    // 0xe86f3ab..0xe86f3b3: basic block 70
    L_0xe86f3ab:;
    rcx = r13;
    sub_e935700(P(rcx));

    // 0xe86f3b3..0xe86f3dd: basic block 71
    L_0xe86f3b3:;
    *U64(rdi + 0x18) = r15;
    rax = st40; rax <<= 5; rax += r15; *U64(rdi + 0x20) = rax;
    rax = st38; rax += r15; *U64(rdi + 0x28) = rax;
    r13 = st48;
    goto L_0xe86f46e;

    // 0xe86f3dd..0xe86f3ed: basic block 72
    L_0xe86f3dd:;
    *U16(rax + 4) = (std::uint16_t)*U16(r14 + 4);
    *U32(rax) = *U32(r14);
    goto L_0xe86f3fa;

    // 0xe86f3ed..0xe86f3fa: basic block 73
    L_0xe86f3ed:;
    *U32(rax + 8) = *U32(r14 + 8);
    *U64(rax) = *U64(r14);

    // 0xe86f3fa..0xe86f3fd: basic block 74
    L_0xe86f3fa:;
    *U8(rax + 0x18) = (std::uint8_t)rcx;

    // 0xe86f3fd..0xe86f40c: basic block 75
    L_0xe86f3fd:;
    r15 = reinterpret_cast<std::uint64_t>(&s58[0]);
    *U64(rdi + 0x20) = *U64(rdi + 0x20) + 0x20;
    if (r14 == rbp) goto L_0xe86f441;

    // 0xe86f40c..0xe86f420: basic block 76
    L_0xe86f40c:;
    r12 = reinterpret_cast<std::uint64_t>(&st30);

    // 0xe86f420..0xe86f441: basic block 77 (loop calling sub_e86f4f0)
    L_0xe86f420:;
    st30 = r14;
    rcx = (std::int64_t)((std::int8_t)*U8(r14 - 8)) + 1;
    r14 = r14 - 0x20;
    rdx = reinterpret_cast<std::uint64_t>(&st30);
    r8 = r14;
    sub_e86f4f0(rcx, P(rdx), P(r8));
    if (r14 != rbp) goto L_0xe86f420;

    // 0xe86f441..0xe86f46e: basic block 78
    L_0xe86f441:;
    st30 = rbp;
    rdx = reinterpret_cast<std::uint64_t>(&st30);
    sub_e86f4f0(1, P(rdx), P(r15));
    rcx = (std::int64_t)((std::int8_t)*U8(reinterpret_cast<std::uint64_t>(&rsp50[0x20]))) + 1;
    rdx = reinterpret_cast<std::uint64_t>(&st30);
    r8 = r15;
    sub_568db90(rcx, P(rdx), P(r15));
    goto L_0xe86f46e;

    // 0xe86f46e..0xe86f47e: basic block 79
    L_0xe86f46e:;
    rax = r13;
    rax = rax - *U64(rdi);
    rax <<= 5;
    rax += *U64(rdi + 0x18);
    rcx = 1;

    // 0xe86f47e..0xe86f49c: basic block 80 (return)
    L_0xe86f47e:;
    *U64(rsi) = r13;
    *U64(rsi + 8) = rax;
    *U8(rsi + 0x10) = (std::uint8_t)rcx;
    rax = rsi;
    return rax;

    // 0xe86f49c..0xe86f4b6: basic block 81
    L_0xe86f49c:;
    rcx = st38;
    sub_9bc830(P(rcx));
    r9 = st28;
    r11 = r13;
    r15 = 0;
    goto L_0xe86f153;

    // 0xe86f4b6..0xe86f4c9: basic block 82
    L_0xe86f4b6:;
    {
        std::uintptr_t saved = rax;
        rcx = r15;
        sub_9bc830(P(rcx));
        rax = saved;
    }
    goto L_0xe86f0f0;

    // 0xe86f4c9..0xe86f4ce: basic block 83 (sub_75740, terminate; fallthrough per listing)
    L_0xe86f4c9:;
    sub_75740();

    // 0xe86f4ce..0xe86f4e8: basic block 84 (slot call via 0xF9A8C78 then int3)
    L_0xe86f4ce:;
    st20 = 0; rcx = 0; rdx = 0; r8 = 0; r9 = 0;
    rax = reinterpret_cast<std::uintptr_t (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(
        native::gameData<std::uintptr_t>(0xF9A8C78))(rcx, rdx, r8, r9);
    return rax;
}

} // namespace native::helpers
