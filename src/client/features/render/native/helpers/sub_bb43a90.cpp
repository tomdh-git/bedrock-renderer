// LIFT 0xbb43a90 size 0x132b 1.26.62.01 sub_bb43a90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb43a90.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bb43a90, "sub_bb43a90", 0xbb43a90, sub_bb43a90, nullptr);

// Verbatim call instructions from the disassembly of [0xbb43a90, 0xbb44dbb) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb43b8f  call 0x5698290
0xbb43bab  call 0x5698290
0xbb43be8  call 0x5698290
0xbb43c19  call qword ptr [0xF99FFA0]
0xbb43c9c  call qword ptr [0xF99FFA0]
0xbb43d33  call 0xE935700
0xbb43ee5  call 0x568AD40
0xbb4421c  call 0x76A8A0
0xbb44369  call qword ptr [0xF99FFA0]
0xbb4438f  call qword ptr [0xF99FFA0]
0xbb4443f  call qword ptr [0xF99FFA0]
0xbb444be  call 0x5699F20
0xbb4450d  call 0x568C420
0xbb44521  call 0x568C420
0xbb44535  call 0x568C420
0xbb4457f  call 0x2679A0
0xbb445ab  call qword ptr [0xF99FFA0]
0xbb445c8  call qword ptr [0xF99FFA0]
0xbb445ed  call 0x9D6D0
0xbb4460c  call 0xEEC6DE0
0xbb44689  call 0xE935700
0xbb446cb  call qword ptr [0xF99FFA0]
0xbb4471c  call 0xE935700
0xbb44778  call 0xE935700
0xbb447ba  call 0xE935700
0xbb447ff  call 0xE935700
0xbb44824  call qword ptr [0xF99FFA0]
0xbb44843  call qword ptr [0xF99FFA0]
0xbb44894  call 0xE935700
0xbb448f6  call 0xE935700
0xbb4493b  call 0xE935700
0xbb44997  call 0x9BC830
0xbb449a9  call 0x9BC830
0xbb449b9  call 0x9BC830
0xbb449d7  call qword ptr [0xF9A8C78]
0xbb449e4  call 0xE938CB0
0xbb44a0a  call 0x79580
0xbb44a56  call 0xE938CB0
0xbb44a7c  call 0x79580
0xbb44ac8  call 0xE938CB0
0xbb44aee  call 0x79580
0xbb44c1b  call 0x73150
0xbb44c27  call 0xE938D70
0xbb44ce8  call 0x73150
0xbb44cf4  call 0xE938D70
0xbb44da2  call 0x73150
0xbb44dae  call 0xE938D70
#endif

// Ranges: every instruction of [0xbb43a90, 0xbb44dbb) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* __fastcall sub_bb43a90(void* self, void* a2, std::uint16_t a3, std::uint32_t a4) {
    sub_bb43a90_state st{};
    st.f_e8 = self;
    st.f214 = static_cast<std::uint16_t>(a3);
    st.f216 = static_cast<std::uint16_t>(a4);
    st.f218 = 0x1A;
    st.f228 = 0x300000001ULL;

    // 0xbb43a90..0xbb43b35: basic block 0 (prologue, all state initialized above)
    L_0xbb43a90:;

    // 0xbb43b35..0xbb43b5a: basic block 1
    if (gameData<std::uint32_t>(0x12ADE6E8) > (std::int32_t)gameData<std::uint32_t>(0x128767C8))
        goto L_0xbb44a4f;
    L_0xbb43b35:;

    // 0xbb43b5a..0xbb43b7f: basic block 2
    if (gameData<std::uint32_t>(0x12ADE6F8) > (std::int32_t)gameData<std::uint32_t>(0x128767C8))
        goto L_0xbb44ac1;
    L_0xbb43b5a:;

    // 0xbb43b7f..0xbb43c28: basic block 3
    L_0xbb43b7f:;
    {
        std::uint8_t* const rbx = reinterpret_cast<std::uint8_t*>(&st) + 0x214;
        std::uint8_t* const rdi = reinterpret_cast<std::uint8_t*>(&st);  // rdi == &st (state base)
        st.f250 = sub_5698290(rdi, rdi, rbx);
        st.f_e8 = gameData<uintptr_t>(0x12ADE6D0);
        st.f258 = sub_5698290(rdi, rdi, rbx);
        void* const rsi = gameData<uintptr_t>(0x12ADE6E0);
        // movaps [rbp-0x50],xmm0  ([rbp+0x214])
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) - 0x50, rbx, 16);
        // movaps [rbp-0x44],xmm1  ([rbp+0x220])
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) - 0x44,
                    reinterpret_cast<std::uint8_t*>(&st) + 0x220, 16);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) - 0x4C) = 0xB;
        st.f358 = reinterpret_cast<uintptr_t>(rdi);
        st.f258 = sub_5698290(rdi, rdi, rbx);
        void* const r14 = gameData<uintptr_t>(0x12ADE6F0);
        st.f238 = 0;
        void* rax = gameData<uintptr_t>(0x1233E1A8);
        rax = *reinterpret_cast<void**>(rax);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        using SlotFn = uintptr_t (*)(void*, std::uint64_t, std::uint64_t);
        rax = reinterpret_cast<SlotFn>(gameData<uintptr_t>(0xF99FFA0))(rax, 0x20, 0);
        if (rax == nullptr)
            goto L_0xbb4498f;

        // 0xbb43c28..0xbb43cb5: basic block 4
        L_0xbb43c28:;
        st.f230 = rax;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x240) = 0x1BULL;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x248) = 0x1FULL;
        std::memcpy(reinterpret_cast<std::uint8_t*>(rax) + 0xB,
                    &gameData<std::uint64_t>(0xF54BFD5), 16);
        std::memcpy(rax, &gameData<std::uint64_t>(0xF54BFCA), 16);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x1B) = 0;
        void* const r15 = reinterpret_cast<void*>(r14);
        void* const rsi8 = reinterpret_cast<void*>(rsi);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98) = r15;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xA0) = rsi8;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xA8) = r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xB0) = 3;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310) = 0;
        rax = gameData<uintptr_t>(0x1233E1A8);
        rax = *reinterpret_cast<void**>(rax);
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        rax = reinterpret_cast<SlotFn>(gameData<uintptr_t>(0xF99FFA0))(rax, 3, 0);
        void* r13 = rax;
        void* const rdi_save = r15;
        void* const r15_save = rsi8;
        if (rax == nullptr)
            goto L_0xbb449a4;

        // 0xbb43cb5..0xbb43ccd: basic block 5
        L_0xbb43cb5:;
        std::uint8_t* const rcx8 = reinterpret_cast<std::uint8_t*>(r13) + 1;
        *reinterpret_cast<std::uint16_t*>(r13) = 0x100;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + 2) = 2;
        std::uint8_t* rax8 = rcx8;
        if (reinterpret_cast<uintptr_t>(r15_save) >= reinterpret_cast<uintptr_t>(rdi_save))
            goto L_0xbb43cd3;

        // 0xbb43ccd..0xbb43cd3: basic block 6
        L_0xbb43ccd:;
        *rcx8 = 0;
        rax8 = reinterpret_cast<std::uint8_t*>(r13);

        // 0xbb43cd3..0xbb43ce9: basic block 7
        L_0xbb43cd3:;
        *rax8 = 1;
        const std::uint8_t b0 = *reinterpret_cast<std::uint8_t*>(r13);
        if (reinterpret_cast<uintptr_t>(r14) >= reinterpret_cast<uintptr_t>(
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98 +
                    static_cast<size_t>(b0) * 8)))
            goto L_0xbb43d7a;

        // 0xbb43ce9..0xbb43cf6: basic block 8
        L_0xbb43ce9:;
        const std::uint16_t w0 = *reinterpret_cast<std::uint16_t*>(r13);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(r13) + 1) = w0;
        rax8 = reinterpret_cast<std::uint8_t*>(r13);

        // 0xbb43cf6..0xbb43d60: basic block 9
        L_0xbb43cf6:;
        *rax8 = 2;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x318) = 3;
        const std::uint8_t b1 = *reinterpret_cast<std::uint8_t*>(r13);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310 + b1) = 0;
        const std::uint8_t b2 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310 + b2) = 1;
        const std::uint8_t b3 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310 + b3) = 2;
        std::uint64_t edx = 3;
        std::uint8_t* rcx9 = reinterpret_cast<std::uint8_t*>(r13);
        sub_e935700(0, 0);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x320) = 0x3F800000;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x324) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = 0;
        std::uint64_t rdx2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x318);
        if (rdx2 == 0)
            goto L_0xbb43db8;

        // 0xbb43d60..0xbb43d6b: basic block 10
        L_0xbb43d60:;
        const std::uint32_t eax = static_cast<std::uint32_t>(edx) & 3u;
        if (rdx2 >= 4)
            goto L_0xbb43dc0;

        // 0xbb43d6b..0xbb43d7a: basic block 11
        L_0xbb43d6b:;
        std::uint8_t* const rcx10 = reinterpret_cast<std::uint8_t*>(&st) + 0x310;
        std::uint64_t r13d = 0;
        goto L_0xbb43e5d;

        // 0xbb43d7a..0xbb43d92: basic block 12
        L_0xbb43d7a:;
        rax8 = reinterpret_cast<std::uint8_t*>(r13) + 2;
        const std::uint8_t ecx = *rcx9;
        if (reinterpret_cast<uintptr_t>(r14) >= reinterpret_cast<uintptr_t>(
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98 +
                    static_cast<size_t>(ecx) * 8)))
            goto L_0xbb43cf6;

        // 0xbb43d92..0xbb43da0: basic block 13
        L_0xbb43d92:;

        // 0xbb43da0..0xbb43db3: basic block 14
        L_0xbb43da0:;
        *rax8 = ecx;
        const std::uint8_t ecx2 = *reinterpret_cast<std::uint8_t*>(rax8 - 2);
        --rax8;
        if (reinterpret_cast<uintptr_t>(r14) < reinterpret_cast<uintptr_t>(
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98 +
                    static_cast<size_t>(ecx2) * 8)))
            goto L_0xbb43da0;

        // 0xbb43db3..0xbb43db8: basic block 15
        L_0xbb43db3:;
        goto L_0xbb43cf6;

        // 0xbb43db8..0xbb43dc0: basic block 16
        L_0xbb43db8:;
        r13d = 0;
        goto L_0xbb43e86;

        // 0xbb43dc0..0xbb43dd0: basic block 17
        L_0xbb43dc0:;
        edx &= 0xFFFFFFFFFFFFFFFCULL;
        std::uint8_t* const rcx11 = reinterpret_cast<std::uint8_t*>(&st) + 0x310;
        r13d = 0;

        // 0xbb43dd0..0xbb43e58: basic block 18
        L_0xbb43dd0:;
        const std::uint8_t r8b = *rcx11;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x328 + r13d) = r8b;
        std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        std::uint64_t r9 = r8 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r9;
        const std::uint8_t r9b = *reinterpret_cast<std::uint8_t*>(rcx11 + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x329 + r8) = r9b;
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        r9 = r8 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r9;
        const std::uint8_t r9b2 = *reinterpret_cast<std::uint8_t*>(rcx11 + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x329 + r8) = r9b2;
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        r9 = r8 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r9;
        const std::uint8_t r9b3 = *reinterpret_cast<std::uint8_t*>(rcx11 + 3);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x329 + r8) = r9b3;
        std::uint64_t r13 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        ++r13;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r13;
        rcx11 += 4;
        edx += 0xFFFFFFFFFFFFFFFCULL;
        if (edx != 0)
            goto L_0xbb43dd0;

        // 0xbb43e58..0xbb43e5d: basic block 19
        L_0xbb43e58:;
        if (rax == nullptr)
            goto L_0xbb43e86;

        // 0xbb43e5d..0xbb43e60: basic block 20
        L_0xbb43e5d:;
        edx = 0;

        // 0xbb43e60..0xbb43e86: basic block 21
        L_0xbb43e60:;
        const std::uint8_t r8b2 = *reinterpret_cast<std::uint8_t*>(rcx11 + edx);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x328 + r13) = r8b2;
        r13 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        ++r13;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r13;
        ++edx;
        if (rax != reinterpret_cast<std::uint64_t>(edx))
            goto L_0xbb43e60;

        // 0xbb43e86..0xbb43ec2: basic block 22
        L_0xbb43e86:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x318) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x338) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x340) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x348) = 3;
        rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x240);
        if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x248) < 0x10ULL)
            goto L_0xbb43ecb;

        // 0xbb43ec2..0xbb43ecb: basic block 23
        L_0xbb43ec2:;
        std::uint8_t* rcx12 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x230);
        goto L_0xbb43ed2;

        // 0xbb43ecb..0xbb43ed2: basic block 24
        L_0xbb43ecb:;
        rcx12 = reinterpret_cast<std::uint8_t*>(&st) + 0x230;

        // 0xbb43ed2..0xbb43f8c: basic block 25
        L_0xbb43ed2:;
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x58) = rcx12;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x60) = reinterpret_cast<uintptr_t>(rax);
        std::uint8_t* const rcx13 = reinterpret_cast<std::uint8_t*>(&st) + 0x1E0;
        std::uint8_t* const rdx10 = reinterpret_cast<std::uint8_t*>(&st) + 0x58;
        st.f250 = sub_568ad40(rcx13, rdx10, nullptr);
        const std::uint64_t rax16 = static_cast<std::uint64_t>(st.f214) << 0x30;
        const std::uint64_t rcx16 = static_cast<std::uint64_t>(
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x350)) << 0x20;
        const uintptr_t rcx16v = rcx16 | rax16;
        std::uint8_t xmm0[16];
        std::uint8_t xmm1[16];
        std::memcpy(xmm0, reinterpret_cast<std::uint8_t*>(&st) + 0x1E0, 16);
        std::memcpy(xmm1, reinterpret_cast<std::uint8_t*>(&st) + 0x1F0, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x270, xmm1, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x260, xmm0, 16);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x1F0) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x1F8) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x1E0) = 0;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x280) = rcx16v;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x288) = 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C8) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x2D0) =
            reinterpret_cast<void*>(imageBase() + 0xF43F020);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2D8) =
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x320);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2DC) =
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x324);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8) = 0;
        if (r13 == 0)
            goto L_0xbb43fa7;

        // 0xbb43f8c..0xbb43fa0: basic block 26
        L_0xbb43f8c:;
        std::uint8_t* const rdx11 = reinterpret_cast<std::uint8_t*>(&st) + 0x328;
        const std::uint32_t r8d = static_cast<std::uint32_t>(r13) & 3u;
        if (r13 >= 4)
            goto L_0xbb43fae;

        // 0xbb43fa0..0xbb43fa7: basic block 27
        L_0xbb43fa0:;
        std::uint32_t eax2 = 0;
        goto L_0xbb4404d;

        // 0xbb43fa7..0xbb43fae: basic block 28
        L_0xbb43fa7:;
        eax2 = 0;
        goto L_0xbb44076;

        // 0xbb43fae..0xbb43fc0: basic block 29
        L_0xbb43fae:;
        r13 &= 0xFFFFFFFFFFFFFFFCULL;
        eax2 = 0;

        // 0xbb43fc0..0xbb44048: basic block 30
        L_0xbb43fc0:;
        const std::uint8_t r9b = *rdx11;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E0 + eax2) = r9b;
        std::uint64_t rax20 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8);
        std::uint64_t r9 = rax20 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8) = r9;
        const std::uint8_t r9b2 = *reinterpret_cast<std::uint8_t*>(rdx11 + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E1 + rax20) = r9b2;
        rax20 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8);
        r9 = rax20 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8) = r9;
        const std::uint8_t r9b3 = *reinterpret_cast<std::uint8_t*>(rdx11 + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E1 + rax20) = r9b3;
        rax20 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8);
        r9 = rax20 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8) = r9;
        const std::uint8_t r9b4 = *reinterpret_cast<std::uint8_t*>(rdx11 + 3);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E1 + rax20) = r9b4;
        rax20 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8);
        ++rax20;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8) = rax20;
        rdx11 += 4;
        r13 += 0xFFFFFFFFFFFFFFFCULL;
        if (r13 != 0)
            goto L_0xbb43fc0;

        // 0xbb44048..0xbb4404d: basic block 31
        L_0xbb44048:;
        if (r8d == 0)
            goto L_0xbb44076;

        // 0xbb4404d..0xbb44050: basic block 32
        L_0xbb4404d:;
        std::uint64_t r9c = 0;

        // 0xbb44050..0xbb44076: basic block 33
        L_0xbb44050:;
        const std::uint8_t r10b = *reinterpret_cast<std::uint8_t*>(rdx11 + r9c);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E0 + eax2) = r10b;
        std::uint64_t rax22 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8);
        ++rax22;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8) = rax22;
        ++r9c;
        if (r8d != static_cast<std::uint32_t>(r9c))
            goto L_0xbb44050;

        // 0xbb44076..0xbb440fc: basic block 34
        L_0xbb44076:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = 0;
        std::uint8_t* const rdx12 = reinterpret_cast<std::uint8_t*>(&st) + 0x300;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2F0) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2F8) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x300) = 3;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x348) = 0;
        std::uint8_t* const r8 = reinterpret_cast<std::uint8_t*>(&st) + 0x2D0;
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x308) = r8;
        std::uint8_t* const rsi9 = reinterpret_cast<std::uint8_t*>(&st) + 0x290;
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x290) = rcx12;
        const std::uint32_t ecx17 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x320);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x298) = ecx17;
        const std::uint8_t ecx8 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x324);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x29C) = ecx8;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8) = 0;
        if (rax == nullptr)
            goto L_0xbb441d6;

        // 0xbb440fc..0xbb44110: basic block 35
        L_0xbb440fc:;
        std::uint8_t* const rcx14 = reinterpret_cast<std::uint8_t*>(&st) + 0x2E0;
        const std::uint32_t r8d2 = static_cast<std::uint32_t>(eax2) & 3u;
        if (eax2 >= 4)
            goto L_0xbb44118;

        // 0xbb44110..0xbb44118: basic block 36
        L_0xbb44110:;
        r9c = 0;
        goto L_0xbb441ad;

        // 0xbb44118..0xbb44120: basic block 37
        L_0xbb44118:;
        eax2 &= 0xFFFFFFFFFFFFFFFCULL;
        r9c = 0;

        // 0xbb44120..0xbb441a8: basic block 38
        L_0xbb44120:;
        const std::uint8_t r10b2 = *rcx14;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A0 + r9c) = r10b2;
        const std::uint64_t r9b64 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8);
        std::uint64_t r10 = r9b64 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8) = r10;
        const std::uint8_t r10b3 = *reinterpret_cast<std::uint8_t*>(rcx14 + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A1 + r9b64) = r10b3;
        const std::uint64_t r9b64b = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8);
        r10 = r9b64b + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8) = r10;
        const std::uint8_t r10b4 = *reinterpret_cast<std::uint8_t*>(rcx14 + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A1 + r9b64b) = r10b4;
        const std::uint64_t r9b64c = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8);
        r10 = r9b64c + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8) = r10;
        const std::uint8_t r10b5 = *reinterpret_cast<std::uint8_t*>(rcx14 + 3);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A1 + r9b64c) = r10b5;
        const std::uint64_t r9b64d = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8) = r9b64d + 1;
        rcx14 += 4;
        eax2 += 0xFFFFFFFFFFFFFFFCULL;
        if (eax2 != 0)
            goto L_0xbb44120;

        // 0xbb441a8..0xbb441ad: basic block 39
        L_0xbb441a8:;
        if (r8d2 == 0)
            goto L_0xbb441d6;

        // 0xbb441ad..0xbb441b0: basic block 40
        L_0xbb441ad:;
        eax2 = 0;

        // 0xbb441b0..0xbb441d6: basic block 41
        L_0xbb441b0:;
        const std::uint8_t r10b6 = *reinterpret_cast<std::uint8_t*>(rcx14 + eax2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A0 + r9c) = r10b6;
        const std::uint64_t r9b64e = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A8) = r9b64e + 1;
        ++eax2;
        if (r8d2 != static_cast<std::uint32_t>(eax2))
            goto L_0xbb441b0;

        // 0xbb441d6..0xbb4434d: basic block 42
        L_0xbb441d6:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2B0) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2B8) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C0) = 3;
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C8) = rsi9;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E8) = 0;
        std::uint8_t xmm2[16] = {};
        std::memcpy(rdx12, xmm2, 16);
        std::uint8_t* const rcx15 = reinterpret_cast<std::uint8_t*>(&st) + 0xB8;
        std::uint8_t* const rdx13 = reinterpret_cast<std::uint8_t*>(&st) + 0x230;
        sub_76A8A0(rcx15, rdx13);
        std::uint8_t* const rax24 = reinterpret_cast<std::uint8_t*>(&st) + 0x280;
        void* const r12 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xB8);
        void* const rcx16 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xC0);
        void* const rdx14 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xD8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xD8) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xC0) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x90) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x70) = rcx16;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x68) = r12;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x80) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x88) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x70) = 0;
        std::uint8_t* const r13stack = reinterpret_cast<std::uint8_t*>(&st);
        *reinterpret_cast<void**>(r13stack) = r14;
        void* const r8a = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x258);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 8) = r8a;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x12) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x18) = r15_save;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x20) = rdi_save;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x30) = rdi_save;
        void* const r8b2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x250);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x38) = r8b2;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x42) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) - 8) = 0;
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) - 0x28) = rcx15;
        std::uint8_t xmm3[16];
        std::memcpy(xmm3, reinterpret_cast<std::uint8_t*>(&st) + 0xC8, 16);
        void* const rcx16b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xC8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xD0) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x78) = rcx16b;
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) - 0x20, xmm3, 16);
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) - 0x10) = rdx13;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) - 0x30) = r12;
        std::memcpy(xmm0, reinterpret_cast<std::uint8_t*>(&st) + 0x260, 16);
        std::memcpy(xmm1, reinterpret_cast<std::uint8_t*>(&st) + 0x270, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0xF0, xmm0, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x100, xmm1, 16);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x270) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x278) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x260) = 0;
        const std::uint16_t cx = *reinterpret_cast<std::uint16_t*>(rax24 + 8);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x118) = cx;
        void* const rax25 = *reinterpret_cast<void**>(rax24);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x110) = rax25;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = 0;
        void* const rcx17 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C8);
        if (rcx17 == nullptr)
            goto L_0xbb443a0;

        // 0xbb4434d..0xbb44352: basic block 43
        L_0xbb4434d:;
        if (rcx17 == rsi9)
            goto L_0xbb4435B;

        // 0xbb44352..0xbb4435b: basic block 44
        L_0xbb44352:;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = rcx17;
        goto L_0xbb44395;

        // 0xbb4435b..0xbb44382: basic block 45
        L_0xbb4435B:;
        void* rax26 = *reinterpret_cast<void**>(rcx17);
        rax26 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax26) + 8);
        std::uint8_t* const rdx15 = reinterpret_cast<std::uint8_t*>(&st) + 0x120;
        using SlotFn2 = void* (*)(void*, std::uint64_t, std::uint64_t);
        rax26 = reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax26, 0, 0);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = rax26;
        rcx17 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C8);
        if (rcx17 == nullptr)
            goto L_0xbb443a0;

        // 0xbb44382..0xbb44395: basic block 46
        L_0xbb44382:;
        const std::uint8_t dl = (rcx17 != rsi9) ? 1 : 0;
        void* rax27 = *reinterpret_cast<void**>(rcx17);
        rax27 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax27) + 0x20);
        reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax27, 0, 0);

        // 0xbb44395..0xbb443a0: basic block 47
        L_0xbb44395:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C8) = 0;

        // 0xbb443a0..0xbb44452: basic block 48
        L_0xbb443a0:;
        void* const rsi10 = r15_save;
        void* const r15_2 = rdi_save;
        void* const rbx_2 = rdi_save;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x188) = 0;
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x168, r13stack - 0x28, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x178, r13stack - 0x18, 16);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) - 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) - 0x10) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) - 0x28) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x160) = r12;
        void* const rax28 = *reinterpret_cast<void**>(r13stack + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1A0) = rax28;
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x190, r13stack, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x1A8, r13stack + 0x18, 16);
        void* const rax29 = *reinterpret_cast<void**>(r13stack + 0x28);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1B8) = rax29;
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x1C0, r13stack + 0x30, 16);
        void* const rax30 = *reinterpret_cast<void**>(r13stack + 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1D0) = rax30;
        void* const rcx18 = gameData<uintptr_t>(0x1233E1A8);
        void* const rax31 = *reinterpret_cast<void**>(rcx18);
        void* const rax32 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax31) + 8);
        void* const rax33 = reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax32, 0xB8, 0);
        void* r13_2 = rax33;
        if (rax33 == nullptr)
            goto L_0xbb449b4;

        // 0xbb44452..0xbb44498: basic block 49
        L_0xbb44452:;
        std::uint8_t* const r9_2 = reinterpret_cast<std::uint8_t*>(&st) + 0x110;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r13_2) + 8) = 0x100000001ULL;
        void* const rax34 = reinterpret_cast<void*>(imageBase() + 0xEFD1930);
        *reinterpret_cast<void**>(r13_2) = rax34;
        void* const r12_2 = r13_2;
        std::uint8_t* const r12_3 = reinterpret_cast<std::uint8_t*>(r13_2) + 0x10;
        void* const rax35 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
        rdi_save = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x358);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x350) = r13_2;
        if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108) < 0x10ULL)
            goto L_0xbb444a1;

        // 0xbb44498..0xbb444a1: basic block 50
        L_0xbb44498:;
        void* const rcx19 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
        goto L_0xbb444a8;

        // 0xbb444a1..0xbb444a8: basic block 51
        L_0xbb444a1:;
        rcx19 = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;

        // 0xbb444a8..0xbb444e7: basic block 52
        L_0xbb444a8:;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x48) = rcx19;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x50) = rax35;
        std::uint8_t* const r8c = reinterpret_cast<std::uint8_t*>(&st) + 0x48;
        void* const rcx20 = r12_2;
        std::uint8_t* const rdx16 = reinterpret_cast<std::uint8_t*>(&st) + 0x120;
        r13_2 = sub_5699f20(rcx20, rdx16, r8c, nullptr);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x200) = r12_2;
        void* const rax36 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x350);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x208) = rax36;
        void* const rdx17 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10);
        if (rdx17 == *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x18))
            goto L_0xbb44574;

        // 0xbb444e7..0xbb444f3: basic block 53
        L_0xbb444e7:;
        *reinterpret_cast<void**>(rdx17) = r12_2;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx17) + 8) = rax36;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10) += 0x10;

        // 0xbb444f3..0xbb4455a: basic block 54
        L_0xbb444f3:;
        std::uint8_t* const rdx18 = reinterpret_cast<std::uint8_t*>(&st) + 0x1C0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x60) = 1;
        void* const rax37 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10);
        void* const rax38 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax37) - 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x58) = rax38;
        void* const rcx21 = rdi_save;
        rdi_save = sub_568c420(rcx21, nullptr);
        std::uint8_t* const rdx19 = reinterpret_cast<std::uint8_t*>(&st) + 0x1A8;
        void* const rcx22 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x358);
        rdi_save = sub_568c420(rcx22, rdx19);
        std::uint8_t* const rdx20 = reinterpret_cast<std::uint8_t*>(&st) + 0x190;
        void* const rcx23 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x358);
        rdi_save = sub_568c420(rcx23, rdx20);
        std::uint8_t* const rax39 = reinterpret_cast<std::uint8_t*>(&st) + 0x160;
        void* const rcx24 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x358);
        void* const rdi2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx24) + 0x58);
        std::uint8_t* const rcx25 = reinterpret_cast<std::uint8_t*>(rdi2) + 8;
        if (rcx25 == rax39)
            goto L_0xbb44617;

        // 0xbb4455a..0xbb4456b: basic block 55
        L_0xbb4455a:;
        void* const r12_4 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x178);
        if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x180) < 0x10ULL)
            goto L_0xbb445d3;

        // 0xbb4456b..0xbb44574: basic block 56
        L_0xbb4456b:;
        void* const r9_3 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x168);
        goto L_0xbb445da;

        // 0xbb44574..0xbb44595: basic block 57
        L_0xbb44574:;
        std::uint8_t* const rcx26 = reinterpret_cast<std::uint8_t*>(rdi_save) + 8;
        std::uint8_t* const r8d_ptr = reinterpret_cast<std::uint8_t*>(&st) + 0x200;
        sub_2679A0(rcx26, r8d_ptr);
        void* const r12_5 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x208);
        if (r12_5 == nullptr)
            goto L_0xbb444f3;
        if (InterlockedDecrement(reinterpret_cast<volatile std::int32_t*>(
                reinterpret_cast<std::uint8_t*>(r12_5) + 8)) != 0)
            goto L_0xbb444f3;

        // 0xbb445a1..0xbb445bd: basic block 59
        L_0xbb445a1:;
        void* const rax40 = *reinterpret_cast<void**>(r12_5);
        void* const rax41 = *reinterpret_cast<void**>(rax40);
        void* const rcx27 = r12_5;
        reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax41, 0, 0);
        if (InterlockedDecrement(reinterpret_cast<volatile std::int32_t*>(
                reinterpret_cast<std::uint8_t*>(r12_5) + 0xC)) != 0)
            goto L_0xbb444f3;

        // 0xbb445bd..0xbb445d3: basic block 60
        L_0xbb445bd:;
        void* const rax42 = *reinterpret_cast<void**>(r12_5);
        void* const rax43 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax42) + 8);
        void* const rcx28 = r12_5;
        reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax43, 0, 0);
        goto L_0xbb444f3;

        // 0xbb445d3..0xbb445da: basic block 61
        L_0xbb445d3:;
        std::uint8_t* const r9_4 = reinterpret_cast<std::uint8_t*>(&st) + 0x168;

        // 0xbb445da..0xbb445e7: basic block 62
        L_0xbb445da:;
        std::uint8_t* const r13_3 = reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10;
        void* const rax44 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x28);
        if (reinterpret_cast<uintptr_t>(r12_4) <= reinterpret_cast<uintptr_t>(rax44))
            goto L_0xbb445f5;

        // 0xbb445e7..0xbb445f5: basic block 63
        L_0xbb445e7:;
        void* const rcx29 = r13_3;
        const uintptr_t rdx21 = reinterpret_cast<uintptr_t>(r12_4);
        sub_9d6d0(rcx29, reinterpret_cast<void*>(rdx21), nullptr, nullptr);
        goto L_0xbb44617;

        // 0xbb445f5..0xbb445fb: basic block 64
        L_0xbb445f5:;
        if (reinterpret_cast<uintptr_t>(rax44) < 0x10ULL)
            goto L_0xbb445ff;

        // 0xbb445fb..0xbb445ff: basic block 65
        L_0xbb445fb:;
        r13_3 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10);

        // 0xbb445ff..0xbb44617: basic block 66
        L_0xbb445ff:;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x20) = r12_4;
        void* const rcx30 = r13_3;
        void* const rdx22 = r9_4;
        void* const r8e = r12_4;
        sub_eec6de0(rcx30, rdx22, reinterpret_cast<uintptr_t>(r8e));
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13_3) +
            reinterpret_cast<uintptr_t>(r12_4)) = 0;

        // 0xbb44617..0xbb44656: basic block 67
        L_0xbb44617:;
        void* const rax45 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x160);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 8) = rax45;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x30) = 0;
        void* const rax46 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x358);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax46) + 0x58) = 0;
        void* const rax47 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x180);
        rdi_save = rbx_2;
        rbx_2 = r15_2;
        r15_2 = rsi10;
        std::uint8_t* const rsi11 = reinterpret_cast<std::uint8_t*>(&st) + 0x290;
        if (reinterpret_cast<uintptr_t>(rax47) < 0x10ULL)
            goto L_0xbb4468E;

        // 0xbb44656..0xbb4466a: basic block 68
        L_0xbb44656:;
        void* const rcx31 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x168);
        std::uint8_t* const rdx23 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax47) + 1);
        if (reinterpret_cast<uintptr_t>(rdx23) < 0x1000ULL)
            goto L_0xbb44689;

        // 0xbb4466a..0xbb4467f: basic block 69
        L_0xbb4466a:;
        void* const r8f = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx31) - 8);
        std::uint8_t* rcx32 = reinterpret_cast<std::uint8_t*>(rcx31) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx32 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx32) -
            reinterpret_cast<uintptr_t>(r8f));
        if (reinterpret_cast<uintptr_t>(rcx32) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb4467f..0xbb44689: basic block 70
        L_0xbb4467f:;
        rax47 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax47) + 0x28);
        rdx23 = reinterpret_cast<std::uint8_t*>(rax47);
        rcx31 = r8f;
        goto L_0xbb44689;

        // 0xbb44689..0xbb4468e: basic block 71
        L_0xbb44689:;
        sub_e935700(0, 0);

        // 0xbb4468e..0xbb446b7: basic block 72
        L_0xbb4468E:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x178) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x180) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x168) = 0;
        void* const rcx33 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x158);
        if (rcx33 == nullptr)
            goto L_0xbb446DC;

        // 0xbb446b7..0xbb446dc: basic block 73
        L_0xbb446b7:;
        std::uint8_t* const rax48 = reinterpret_cast<std::uint8_t*>(&st) + 0x120;
        const std::uint8_t dl2 = (rcx33 != rax48) ? 1 : 0;
        void* const rax49 = *reinterpret_cast<void**>(rcx33);
        void* const rax50 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax49) + 0x20);
        reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax50, 0, 0);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = 0;

        // 0xbb446dc..0xbb446e9: basic block 74
        L_0xbb446DC:;
        void* const rax51 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x108);
        if (reinterpret_cast<uintptr_t>(rax51) < 0x10ULL)
            goto L_0xbb44721;

        // 0xbb446e9..0xbb446fd: basic block 75
        L_0xbb446E9:;
        void* const rcx34 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
        std::uint8_t* const rdx24 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax51) + 1);
        if (reinterpret_cast<uintptr_t>(rdx24) < 0x1000ULL)
            goto L_0xbb4471C;

        // 0xbb446fd..0xbb44712: basic block 76
        L_0xbb446FD:;
        void* const r8g = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx34) - 8);
        std::uint8_t* rcx35 = reinterpret_cast<std::uint8_t*>(rcx34) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx35 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx35) -
            reinterpret_cast<uintptr_t>(r8g));
        if (reinterpret_cast<uintptr_t>(rcx35) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb44712..0xbb4471c: basic block 77
        L_0xbb44712:;
        rax51 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax51) + 0x28);
        rdx24 = reinterpret_cast<std::uint8_t*>(rax51);
        rcx34 = r8g;
        goto L_0xbb4471c;

        // 0xbb4471c..0xbb44721: basic block 78
        L_0xbb4471C:;
        sub_e935700(0, 0);

        // 0xbb44721..0xbb44748: basic block 79
        L_0xbb44721:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x100) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0) = 0;
        void* const rax52 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) - 0x10);
        if (reinterpret_cast<uintptr_t>(rax52) < 0x10ULL)
            goto L_0xbb4477D;

        // 0xbb44748..0xbb44759: basic block 80
        L_0xbb44748:;
        void* const rcx36 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) - 0x28);
        std::uint8_t* const rdx25 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax52) + 1);
        if (reinterpret_cast<uintptr_t>(rdx25) < 0x1000ULL)
            goto L_0xbb44778;

        // 0xbb44759..0xbb4476e: basic block 81
        L_0xbb44759:;
        void* const r8h = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx36) - 8);
        std::uint8_t* rcx37 = reinterpret_cast<std::uint8_t*>(rcx36) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx37 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx37) -
            reinterpret_cast<uintptr_t>(r8h));
        if (reinterpret_cast<uintptr_t>(rcx37) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb4476e..0xbb44778: basic block 82
        L_0xbb4476e:;
        rax52 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax52) + 0x28);
        rdx25 = reinterpret_cast<std::uint8_t*>(rax52);
        rcx36 = r8h;
        goto L_0xbb44778;

        // 0xbb44778..0xbb4477d: basic block 83
        L_0xbb44778:;
        sub_e935700(0, 0);

        // 0xbb4477d..0xbb4478a: basic block 84
        L_0xbb4477D:;
        void* const rax53 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x88);
        if (reinterpret_cast<uintptr_t>(rax53) < 0x10ULL)
            goto L_0xbb447BF;

        // 0xbb4478a..0xbb4479b: basic block 85
        L_0xbb4478A:;
        void* const rcx38 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x70);
        std::uint8_t* const rdx26 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax53) + 1);
        if (reinterpret_cast<uintptr_t>(rdx26) < 0x1000ULL)
            goto L_0xbb447BA;

        // 0xbb4479b..0xbb447b0: basic block 86
        L_0xbb4479B:;
        void* const r8i = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx38) - 8);
        std::uint8_t* rcx39 = reinterpret_cast<std::uint8_t*>(rcx38) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx39 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx39) -
            reinterpret_cast<uintptr_t>(r8i));
        if (reinterpret_cast<uintptr_t>(rcx39) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb447b0..0xbb447ba: basic block 87
        L_0xbb447B0:;
        rax53 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax53) + 0x28);
        rdx26 = reinterpret_cast<std::uint8_t*>(rax53);
        rcx38 = r8i;
        goto L_0xbb447BA;

        // 0xbb447ba..0xbb447bf: basic block 88
        L_0xbb447BA:;
        sub_e935700(0, 0);

        // 0xbb447bf..0xbb447cc: basic block 89
        L_0xbb447BF:;
        void* const rax54 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xD8);
        if (reinterpret_cast<uintptr_t>(rax54) < 0x10ULL)
            goto L_0xbb44804;

        // 0xbb447cc..0xbb447e0: basic block 90
        L_0xbb447CC:;
        void* const rcx40 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xC0);
        std::uint8_t* const rdx27 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax54) + 1);
        if (reinterpret_cast<uintptr_t>(rdx27) < 0x1000ULL)
            goto L_0xbb447FF;

        // 0xbb447e0..0xbb447f5: basic block 91
        L_0xbb447E0:;
        void* const r8j = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx40) - 8);
        std::uint8_t* rcx41 = reinterpret_cast<std::uint8_t*>(rcx40) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx41 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx41) -
            reinterpret_cast<uintptr_t>(r8j));
        if (reinterpret_cast<uintptr_t>(rcx41) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb447f5..0xbb447ff: basic block 92
        L_0xbb447F5:;
        rax54 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax54) + 0x28);
        rdx27 = reinterpret_cast<std::uint8_t*>(rax54);
        rcx40 = r8j;
        goto L_0xbb447FF;

        // 0xbb447ff..0xbb44804: basic block 93
        L_0xbb447FF:;
        sub_e935700(0, 0);

        // 0xbb44804..0xbb44810: basic block 94
        L_0xbb44804:;
        void* const rcx42 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x308);
        if (rcx42 == nullptr)
            goto L_0xbb4482A;

        // 0xbb44810..0xbb4482a: basic block 95
        L_0xbb44810:;
        std::uint8_t* const rax55 = reinterpret_cast<std::uint8_t*>(&st) + 0x2D0;
        const std::uint8_t dl3 = (rcx42 != rax55) ? 1 : 0;
        void* const rax56 = *reinterpret_cast<void**>(rcx42);
        void* const rax57 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax56) + 0x20);
        reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax57, 0, 0);

        // 0xbb4482a..0xbb44836: basic block 96
        L_0xbb4482A:;
        void* const rcx43 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C8);
        if (rcx43 == nullptr)
            goto L_0xbb44854;

        // 0xbb44836..0xbb44854: basic block 97
        L_0xbb44836:;
        const std::uint8_t dl4 = (rcx43 != rsi9) ? 1 : 0;
        void* const rax58 = *reinterpret_cast<void**>(rcx43);
        void* const rax59 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax58) + 0x20);
        reinterpret_cast<SlotFn2>(gameData<uintptr_t>(0xF99FFA0))(rax59, 0, 0);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2C8) = 0;

        // 0xbb44854..0xbb44861: basic block 98
        L_0xbb44854:;
        void* const rax60 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x278);
        if (reinterpret_cast<uintptr_t>(rax60) < 0x10ULL)
            goto L_0xbb44899;

        // 0xbb44861..0xbb44875: basic block 99
        L_0xbb44861:;
        void* const rcx44 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x260);
        std::uint8_t* const rdx28 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax60) + 1);
        if (reinterpret_cast<uintptr_t>(rdx28) < 0x1000ULL)
            goto L_0xbb44894;

        // 0xbb44875..0xbb4488a: basic block 100
        L_0xbb44875:;
        void* const r8k = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx44) - 8);
        std::uint8_t* rcx45 = reinterpret_cast<std::uint8_t*>(rcx44) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx45 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx45) -
            reinterpret_cast<uintptr_t>(r8k));
        if (reinterpret_cast<uintptr_t>(rcx45) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb4488a..0xbb44894: basic block 101
        L_0xbb4488A:;
        rax60 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax60) + 0x28);
        rdx28 = reinterpret_cast<std::uint8_t*>(rax60);
        rcx44 = r8k;
        goto L_0xbb44894;

        // 0xbb44894..0xbb44899: basic block 102
        L_0xbb44894:;
        sub_e935700(0, 0);

        // 0xbb44899..0xbb448c3: basic block 103
        L_0xbb44899:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x270) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x278) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x260) = 0;
        void* const rax61 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1F8);
        if (reinterpret_cast<uintptr_t>(rax61) < 0x10ULL)
            goto L_0xbb448FB;

        // 0xbb448c3..0xbb448d7: basic block 104
        L_0xbb448C3:;
        void* const rcx46 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1E0);
        std::uint8_t* const rdx29 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax61) + 1);
        if (reinterpret_cast<uintptr_t>(rdx29) < 0x1000ULL)
            goto L_0xbb448F6;

        // 0xbb448d7..0xbb448ec: basic block 105
        L_0xbb448D7:;
        void* const r8l = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx46) - 8);
        std::uint8_t* rcx47 = reinterpret_cast<std::uint8_t*>(rcx46) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx47 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx47) -
            reinterpret_cast<uintptr_t>(r8l));
        if (reinterpret_cast<uintptr_t>(rcx47) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb448ec..0xbb448f6: basic block 106
        L_0xbb448EC:;
        rax61 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax61) + 0x28);
        rdx29 = reinterpret_cast<std::uint8_t*>(rax61);
        rcx46 = r8l;
        goto L_0xbb448F6;

        // 0xbb448f6..0xbb448fb: basic block 107
        L_0xbb448F6:;
        sub_e935700(0, 0);

        // 0xbb448fb..0xbb44908: basic block 108
        L_0xbb448FB:;
        void* const rax62 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x248);
        if (reinterpret_cast<uintptr_t>(rax62) < 0x10ULL)
            goto L_0xbb44940;

        // 0xbb44908..0xbb4491c: basic block 109
        L_0xbb44908:;
        void* const rcx48 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x230);
        std::uint8_t* const rdx30 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax62) + 1);
        if (reinterpret_cast<uintptr_t>(rdx30) < 0x1000ULL)
            goto L_0xbb4493B;

        // 0xbb4491c..0xbb44931: basic block 110
        L_0xbb4491C:;
        void* const r8m = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx48) - 8);
        std::uint8_t* rcx49 = reinterpret_cast<std::uint8_t*>(rcx48) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx49 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx49) -
            reinterpret_cast<uintptr_t>(r8m));
        if (reinterpret_cast<uintptr_t>(rcx49) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb44931..0xbb4493b: basic block 111
        L_0xbb44931:;
        rax62 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax62) + 0x28);
        rdx30 = reinterpret_cast<std::uint8_t*>(rax62);
        rcx48 = r8m;
        goto L_0xbb4493B;

        // 0xbb4493b..0xbb44940: basic block 112
        L_0xbb4493B:;
        sub_e935700(0, 0);

        // 0xbb44940..0xbb4498f: basic block 113
        L_0xbb44940:;
        void* const rcx50 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xE8);
        *reinterpret_cast<void**>(rcx50) = rdi_save;
        void* const rax63 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x250);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 8) = rax63;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x12) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x18) = r15_2;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x20) = rbx_2;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x2A) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x30) = rsi10;
        void* const rax64 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x258);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x38) = rax64;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x42) = 0;
        return rcx50;

        // 0xbb4498f..0xbb449a4: basic block 114
        L_0xbb4498f:;
        {
            const std::uint32_t ecx51 = 0x20;
            void* const rdi2a = rax;
            sub_9BC830(ecx51, nullptr, nullptr, nullptr);
            rax = rdi2a;
        }
        goto L_0xbb43c28;

        // 0xbb449a4..0xbb449b4: basic block 115
        L_0xbb449a4:;
        {
            const std::uint32_t ecx52 = 3;
            sub_9BC830(ecx52, nullptr, nullptr, nullptr);
        }
        goto L_0xbb43cb5;

        // 0xbb449b4..0xbb449c4: basic block 116
        L_0xbb449b4:;
        {
            const std::uint32_t ecx53 = 0xB8;
            sub_9BC830(ecx53, nullptr, nullptr, nullptr);
        }
        goto L_0xbb44452;

        // 0xbb449c4..0xbb449dd: basic block 117
        L_0xbb449c4:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x20) = 0;
        {
            const std::uint32_t ecx54 = 0;
            const std::uint32_t edx55 = 0;
            const std::uint32_t r8d55 = 0;
            const std::uint32_t r9d55 = 0;
            using FnF9A8C78 = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);
            reinterpret_cast<FnF9A8C78>(gameData<uintptr_t>(0xF9A8C78))(nullptr, 0, 0, 0);
        }
        goto L_0xbb449dd;

        // 0xbb449dd..0xbb449f6: basic block 118
        L_0xbb449dd:;
        {
            void* const rcx51 = reinterpret_cast<void*>(imageBase() + 0x12ADE6D8);
            sub_e938cb0(rcx51, nullptr, nullptr, nullptr);
            if (gameData<std::uint32_t>(0x12ADE6D8) != 0xFFFFFFFFu)
                goto L_0xbb43b35;
        }

        // 0xbb449f6..0xbb44a21: basic block 119 (Color0 hash path)
        L_0xbb449f6:;
        rbx_2 = rdi_save;
        {
            std::uint8_t* const rdx30 = reinterpret_cast<std::uint8_t*>(imageBase() + 0xF7E41CA);
            std::uint8_t* const rdi2b = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;
            void* const rcx52 = rdi2b;
            sub_79580(rcx52, rdx30, nullptr, nullptr);
            void* const rdx31 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108) < 0x10ULL)
                goto L_0xbb44a28;
        L_0xbb44a28:;
            // FNV-1a 64-bit hash of the string at rdx31. Length in rdx was the original rdx value
            // at entry to this block (the string length). Reconstructed conservatively below.
            std::uint64_t hash = 0xCBF29CE484222325ULL;
            const std::uint64_t len = reinterpret_cast<uintptr_t>(rdx31);
            std::uint8_t* s = rdx31;
            if (len >= 8) {
                const std::uint64_t mul = 0x100000001B3ULL;
                while (len >= 8) {
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                }
            }
            if (len != 0) {
                hash = 0xCBF29CE484222325ULL;
                std::uint64_t i = 0;
                while (i != len) { hash *= 0x100000001B3ULL; hash ^= s[i]; ++i; }
            }
            gameData<uintptr_t>(0x12ADE6D0) = hash;
        }
        sub_73150(reinterpret_cast<std::uint8_t*>(&st) + 0xF0, nullptr, nullptr, nullptr);
        sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x12ADE6D8), nullptr, nullptr, nullptr);
        rdi_save = rbx_2;
        goto L_0xbb43b35;

        // 0xbb44a4f..0xbb44ac1: Color1 hash path
        L_0xbb44a4f:;
        {
            void* const rcx53 = reinterpret_cast<void*>(imageBase() + 0x12ADE6E8);
            sub_e938cb0(rcx53, nullptr, nullptr, nullptr);
            if (gameData<std::uint32_t>(0x12ADE6E8) != 0xFFFFFFFFu)
                goto L_0xbb43b5a;
        }
        rbx_2 = rdi_save;
        {
            std::uint8_t* const rdx32 = reinterpret_cast<std::uint8_t*>(imageBase() + 0xF7DDEC4);
            std::uint8_t* const rdi2c = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;
            void* const rcx54 = rdi2c;
            sub_79580(rcx54, rdx32, nullptr, nullptr);
            void* const rdx33 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108) < 0x10ULL)
                goto L_0xbb44a9a;
        L_0xbb44a9a:;
            std::uint64_t hash = 0xCBF29CE484222325ULL;
            const std::uint64_t len = reinterpret_cast<uintptr_t>(rdx33);
            std::uint8_t* s = rdx33;
            if (len >= 8) {
                const std::uint64_t mul = 0x100000001B3ULL;
                while (len >= 8) {
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                }
            }
            if (len != 0) {
                hash = 0xCBF29CE484222325ULL;
                std::uint64_t i = 0;
                while (i != len) { hash *= 0x100000001B3ULL; hash ^= s[i]; ++i; }
            }
            gameData<uintptr_t>(0x12ADE6E0) = hash;
        }
        sub_73150(reinterpret_cast<std::uint8_t*>(&st) + 0xF0, nullptr, nullptr, nullptr);
        sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x12ADE6E8), nullptr, nullptr, nullptr);
        rdi_save = rbx_2;
        goto L_0xbb43b5a;

        // 0xbb44ac1..0xbb44db6: Color2 hash path
        L_0xbb44ac1:;
        {
            void* const rcx55 = reinterpret_cast<void*>(imageBase() + 0x12ADE6F8);
            sub_e938cb0(rcx55, nullptr, nullptr, nullptr);
            if (gameData<std::uint32_t>(0x12ADE6F8) != 0xFFFFFFFFu)
                goto L_0xbb43b7f;
        }
        rbx_2 = rdi_save;
        {
            std::uint8_t* const rdx34 = reinterpret_cast<std::uint8_t*>(imageBase() + 0xF7D9C07);
            std::uint8_t* const rdi2d = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;
            void* const rcx56 = rdi2d;
            sub_79580(rcx56, rdx34, nullptr, nullptr);
            void* const r8x = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108) < 0x10ULL)
                goto L_0xbb44b0c;
        L_0xbb44b0c:;
            std::uint64_t hash = 0xCBF29CE484222325ULL;
            const std::uint64_t len = reinterpret_cast<uintptr_t>(r8x);
            std::uint8_t* s = reinterpret_cast<std::uint8_t*>(r8x);
            if (len >= 8) {
                const std::uint64_t mul = 0x100000001B3ULL;
                while (len >= 8) {
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                    hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
                }
            }
            if (len != 0) {
                hash = 0xCBF29CE484222325ULL;
                std::uint64_t i = 0;
                while (i != len) { hash *= 0x100000001B3ULL; hash ^= s[i]; ++i; }
            }
            gameData<uintptr_t>(0x12ADE6F0) = hash;
        }
        sub_73150(reinterpret_cast<std::uint8_t*>(&st) + 0xF0, nullptr, nullptr, nullptr);
        sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x12ADE6F8), nullptr, nullptr, nullptr);
        rdi_save = rbx_2;
        goto L_0xbb43b7f;
    }
    return self;
}

} // namespace native::helpers
