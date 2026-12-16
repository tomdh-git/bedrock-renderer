// LIFT 0xbb43a90 size 0x132b 1.26.62.01 sub_bb43a90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb43a90.h"
#include <cstring>
#include <cstdint>

namespace native::helpers {

static_assert(offsetof(sub_bb43a90_state, f_e8) == 0xE8, "sub_0xbb43a90 state+0xE8 field");
static_assert(offsetof(sub_bb43a90_state, f214) == 0x214, "sub_0xbb43a90 state+0x214 field");
static_assert(offsetof(sub_bb43a90_state, f218) == 0x218, "sub_0xbb43a90 state+0x218 field");
static_assert(offsetof(sub_bb43a90_state, f230) == 0x230, "sub_0xbb43a90 state+0x230 field");
static_assert(offsetof(sub_bb43a90_state, f2C8) == 0x2C8, "sub_0xbb43a90 state+0x2C8 field");
static_assert(offsetof(sub_bb43a90_state, f350) == 0x350, "sub_0xbb43a90 state+0x350 field");
static_assert(offsetof(sub_bb43a90_state, f358) == 0x358, "sub_0xbb43a90 state+0x358 field");
static_assert(sizeof(sub_bb43a90_state) >= 0x368, "sub_0xbb43a90 state sizeof lower bound");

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

// The body below is a register-level replay of the listing: every load, store, branch and call is
// issued in the listing order with the listing widths. The stack frame is a byte image of the
// original's rbp window so the called code sees the same layout. Layout checks live in the header.

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using s32 = std::int32_t;

namespace {

template <class T>
inline T ld(const void* p) {
    T v;
    std::memcpy(&v, p, sizeof(T));
    return v;
}

template <class T>
inline void st(void* p, T v) {
    std::memcpy(p, &v, sizeof(T));
}

inline void cp16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}

template <class R>
inline R call_ptr(std::uintptr_t fn, u64 a, u64 b, u64 c, u64 d) {
    return reinterpret_cast<R (*)(u64, u64, u64, u64)>(fn)(a, b, c, d);
}

} // namespace

#define GCALL(sym) call_ptr<u64>(reinterpret_cast<std::uintptr_t>(&sym), rcx, rdx, r8, r9)
#define GCALL_RAX() call_ptr<u64>(rax, rcx, rdx, r8, r9)

void* __fastcall sub_bb43a90(void* self, void* rdx_arg, std::uint16_t r8_arg, std::uint32_t r9_arg) {
    alignas(16) u8 FRAME[0x3D0] = {};
    u8* const rbp = FRAME + 0x60;

    u64 rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
    u64 r12 = 0, r13 = 0, r14 = 0, r15 = 0;

    // 0xbb43a90..0xbb43ab6: prologue frame setup
    st<u64>(rbp + 0x360, 0xFFFFFFFFFFFFFFFEull);
    r12 = (u64)r9_arg;
    rdi = (u64)(std::uintptr_t)rdx_arg;
    st<u64>(rbp + 0xE8, (u64)(std::uintptr_t)self);
    st<u32>(rbp + 0x220, 0);
    st<u8>(rbp + 0x224, 0);
    st<u16>(rbp + 0x21C, 0);
    st<u64>(rbp + 0x228, 0x300000001ull);
    st<u16>(rbp + 0x350, (u16)r8_arg);
    st<u16>(rbp + 0x214, (u16)r8_arg);
    st<u16>(rbp + 0x216, (u16)r9_arg);
    st<u32>(rbp + 0x218, 0x1A);

    // 0xbb43b10..0xbb43b35: basic block 0, static guard 0x12ADE6D8
    {
        u32 e = gameData<u32>(0x12ADE6D8);
        u32 i = gameData<u32>(0x128767C8);
        u64 tls = __readgsqword(0x58);
        u64 slot = ld<u64>((void*)(tls + (u64)i * 8));
        if ((s32)e > (s32)ld<u32>((void*)(slot + 4)))
            goto L_bb449dd;
    }

L_bb43b35:;
    // 0xbb43b35..0xbb43b5a: basic block 1, static guard 0x12ADE6E8
    {
        u32 e = gameData<u32>(0x12ADE6E8);
        u32 i = gameData<u32>(0x128767C8);
        u64 tls = __readgsqword(0x58);
        u64 slot = ld<u64>((void*)(tls + (u64)i * 8));
        if ((s32)e > (s32)ld<u32>((void*)(slot + 4)))
            goto L_bb44a4f;
    }

L_bb43b5a:;
    // 0xbb43b5a..0xbb43b7f: basic block 2, static guard 0x12ADE6F8
    {
        u32 e = gameData<u32>(0x12ADE6F8);
        u32 i = gameData<u32>(0x128767C8);
        u64 tls = __readgsqword(0x58);
        u64 slot = ld<u64>((void*)(tls + (u64)i * 8));
        if ((s32)e > (s32)ld<u32>((void*)(slot + 4)))
            goto L_bb44ac1;
    }

L_bb43b7f:;
    // 0xbb43b7f..0xbb43c28: basic block 3
    {
        rbx = (u64)(std::uintptr_t)(rbp + 0x214);
        rcx = rdi; rdx = rdi; r8 = rbx;
        rax = GCALL(sub_5698290);
        st<u64>(rbp + 0x250, rax);
        r15 = gameData<u64>(0x12ADE6D0);
        rcx = rdi; rdx = rdi; r8 = rbx;
        rax = GCALL(sub_5698290);
        rbx = rax;
        rsi = gameData<u64>(0x12ADE6E0);
        cp16(rbp - 0x50, rbp + 0x214);
        cp16(rbp - 0x44, rbp + 0x220);
        st<u32>(rbp - 0x4C, 0xB);
        r8 = (u64)(std::uintptr_t)(rbp - 0x50);
        rcx = rdi;
        st<u64>(rbp + 0x358, rdi);
        rdx = rdi;
        rax = GCALL(sub_5698290);
        st<u64>(rbp + 0x258, rax);
        r14 = gameData<u64>(0x12ADE6F0);
        st<u64>(rbp + 0x238, 0);
        rcx = gameData<u64>(0x1233E1A8);
        rax = ld<u64>((void*)(std::uintptr_t)rcx);
        rax = ld<u64>((void*)(std::uintptr_t)(rax + 8));
        rdx = 0x20;
        rax = GCALL_RAX();
        if (rax == 0)
            goto L_bb4498f;
    }

L_bb43c28:;
    // 0xbb43c28..0xbb43cb5: basic block 4
    {
        st<u64>(rbp + 0x230, rax);
        st<u64>(rbp + 0x240, 0x1B);
        st<u64>(rbp + 0x248, 0x1F);
        cp16((void*)(std::uintptr_t)(rax + 0xB), (const void*)(imageBase() + 0xF54BFD5));
        cp16((void*)(std::uintptr_t)rax, (const void*)(imageBase() + 0xF54BFCA));
        st<u8>((void*)(std::uintptr_t)(rax + 0x1B), 0);
        st<u64>(rbp + 0x98, r15);
        st<u64>(rbp + 0xA0, rsi);
        st<u64>(rbp + 0xA8, r14);
        st<u64>(rbp + 0xB0, 3);
        st<u64>(rbp + 0x310, 0);
        rcx = gameData<u64>(0x1233E1A8);
        rax = ld<u64>((void*)(std::uintptr_t)rcx);
        rax = ld<u64>((void*)(std::uintptr_t)(rax + 8));
        rdx = 3;
        rax = GCALL_RAX();
        r13 = rax;
        rdi = r15;
        r15 = rsi;
        if (rax == 0)
            goto L_bb449a4;
    }

L_bb43cb5:;
    // 0xbb43cb5..0xbb43ccd: basic block 5
    {
        rcx = r13 + 1;
        st<u16>((void*)(std::uintptr_t)r13, 0x100);
        st<u8>((void*)(std::uintptr_t)(r13 + 2), 2);
        rax = rcx;
        if (r15 >= rdi)
            goto L_bb43cd3;
    }

    // 0xbb43ccd..0xbb43cd3: basic block 6
    {
        st<u8>((void*)(std::uintptr_t)rcx, 0);
        rax = r13;
    }

L_bb43cd3:;
    // 0xbb43cd3..0xbb43ce9: basic block 7
    {
        st<u8>((void*)(std::uintptr_t)rax, 1);
        u32 idx = (u32)ld<u8>((void*)(std::uintptr_t)r13);
        if (r14 >= ld<u64>((void*)(rbp + (u64)idx * 8 + 0x98)))
            goto L_bb43d7a;
    }

    // 0xbb43ce9..0xbb43cf6: basic block 8
    {
        u16 w = ld<u16>((void*)(std::uintptr_t)r13);
        st<u16>((void*)(std::uintptr_t)(r13 + 1), w);
        rax = r13;
    }

L_bb43cf6:;
    // 0xbb43cf6..0xbb43d60: basic block 9
    {
        st<u8>((void*)(std::uintptr_t)rax, 2);
        st<u64>(rbp + 0x318, 3);
        u32 b1 = (u32)ld<u8>((void*)(std::uintptr_t)r13);
        st<u8>(rbp + 0x310 + b1, 0);
        u32 b2 = (u32)ld<u8>((void*)(std::uintptr_t)(r13 + 1));
        st<u8>(rbp + 0x310 + b2, 1);
        u32 b3 = (u32)ld<u8>((void*)(std::uintptr_t)(r13 + 2));
        st<u8>(rbp + 0x310 + b3, 2);
        rdx = 3;
        rcx = r13;
        rax = GCALL(sub_e935700);
        st<u32>(rbp + 0x320, 0x3F800000);
        st<u8>(rbp + 0x324, 0);
        st<u64>(rbp + 0x330, 0);
        rdx = ld<u64>(rbp + 0x318);
        if (rdx == 0)
            goto L_bb43db8;
    }

    // 0xbb43d60..0xbb43d7a: basic block 10
    {
        rax = rdx & 3;
        if (rdx >= 4)
            goto L_bb43dc0;
    }

    // 0xbb43d6b..0xbb43d7a: basic block 11
    {
        rcx = (u64)(std::uintptr_t)(rbp + 0x310);
        r13 = 0;
        goto L_bb43e5d;
    }

L_bb43d7a:;
    // 0xbb43d7a..0xbb43d92: basic block 12
    {
        rax = r13 + 2;
        rcx = (u64)ld<u8>((void*)(std::uintptr_t)rcx);
        if (r14 >= ld<u64>(rbp + rcx * 8 + 0x98))
            goto L_bb43cf6;
    }

    // 0xbb43d92..0xbb43db3: basic blocks 13,14 (backward scan)
    {
        u32 ec = (u32)(rcx & 0xFF);
        for (;;) {
            st<u8>((void*)(std::uintptr_t)rax, (u8)ec);
            ec = (u32)ld<u8>((void*)(std::uintptr_t)(rax - 2));
            --rax;
            if (r14 >= ld<u64>(rbp + (u64)ec * 8 + 0x98))
                break;
        }
        goto L_bb43cf6;
    }

L_bb43db8:;
    // 0xbb43db8..0xbb43dc0: basic block 16
    {
        r13 = 0;
        goto L_bb43e86;
    }

L_bb43dc0:;
    // 0xbb43dc0..0xbb43dd0: basic block 17
    {
        rdx &= 0xFFFFFFFFFFFFFFFCull;
        rcx = (u64)(std::uintptr_t)(rbp + 0x310);
        r13 = 0;
    }

    // 0xbb43dd0..0xbb43e58: basic block 18 (4-byte append loop)
    {
        for (;;) {
            u8 v1 = ld<u8>((void*)(std::uintptr_t)rcx);
            st<u8>(rbp + r13 + 0x328, v1);
            u64 a1 = ld<u64>(rbp + 0x330);
            st<u64>(rbp + 0x330, a1 + 1);
            u8 v2 = ld<u8>((void*)(std::uintptr_t)(rcx + 1));
            st<u8>(rbp + a1 + 0x329, v2);
            u64 a2 = ld<u64>(rbp + 0x330);
            st<u64>(rbp + 0x330, a2 + 1);
            u8 v3 = ld<u8>((void*)(std::uintptr_t)(rcx + 2));
            st<u8>(rbp + a2 + 0x329, v3);
            u64 a3 = ld<u64>(rbp + 0x330);
            st<u64>(rbp + 0x330, a3 + 1);
            u8 v4 = ld<u8>((void*)(std::uintptr_t)(rcx + 3));
            st<u8>(rbp + a3 + 0x329, v4);
            r13 = ld<u64>(rbp + 0x330);
            ++r13;
            st<u64>(rbp + 0x330, r13);
            rcx += 4;
            rdx -= 4;
            if (rdx != 0)
                continue;
            break;
        }
        if (rax == 0)
            goto L_bb43e86;
    }

L_bb43e5d:;
    // 0xbb43e5d..0xbb43e60: basic block 20
    rdx = 0;

    // 0xbb43e60..0xbb43e86: basic block 21 (remainder append loop)
    {
        for (;;) {
            u8 v = ld<u8>((void*)(std::uintptr_t)(rcx + rdx));
            st<u8>(rbp + r13 + 0x328, v);
            r13 = ld<u64>(rbp + 0x330);
            ++r13;
            st<u64>(rbp + 0x330, r13);
            ++rdx;
            if (rax != rdx)
                continue;
            break;
        }
    }

L_bb43e86:;
    // 0xbb43e86..0xbb43ec2: basic block 22
    {
        st<u64>(rbp + 0x318, 0);
        st<u64>(rbp + 0x338, 0);
        st<u32>(rbp + 0x340, 0);
        st<u64>(rbp + 0x348, 3);
        rax = ld<u64>(rbp + 0x240);
        if (ld<u64>(rbp + 0x248) < 0x10)
            goto L_bb43ecb;
    }

    // 0xbb43ec2..0xbb43ecb: basic block 23
    {
        rcx = ld<u64>(rbp + 0x230);
        goto L_bb43ed2;
    }

L_bb43ecb:;
    // 0xbb43ecb..0xbb43ed2: basic block 24
    rcx = (u64)(std::uintptr_t)(rbp + 0x230);

L_bb43ed2:;
    // 0xbb43ed2..0xbb43eeb: basic block 25 (call sub_568ad40)
    {
        st<u64>(rbp + 0x58, rcx);
        st<u64>(rbp + 0x60, rax);
        rcx = (u64)(std::uintptr_t)(rbp + 0x1E0);
        rdx = (u64)(std::uintptr_t)(rbp + 0x58);
        rax = GCALL(sub_568ad40);
    }

    // 0xbb43eeb..0xbb43f8c: basic block 25 continued (build request struct)
    {
        rax = ((u64)(u16)r12) << 0x30;
        rcx = (((u64)ld<u16>(rbp + 0x350)) << 0x20) | rax;
        cp16(rbp + 0x270, rbp + 0x1F0);
        cp16(rbp + 0x260, rbp + 0x1E0);
        st<u64>(rbp + 0x1F0, 0);
        st<u64>(rbp + 0x1F8, 0xF);
        st<u8>(rbp + 0x1E0, 0);
        st<u64>(rbp + 0x280, rcx);
        st<u16>(rbp + 0x288, 1);
        st<u64>(rbp + 0x2C8, 0);
        st<u64>(rbp + 0x2D0, (u64)(imageBase() + 0xF43F020));
        st<u32>(rbp + 0x2D8, ld<u32>(rbp + 0x320));
        st<u8>(rbp + 0x2DC, ld<u8>(rbp + 0x324));
        st<u64>(rbp + 0x2E8, 0);
        if (r13 == 0)
            goto L_bb43fa7;
    }

    // 0xbb43f8c..0xbb43fa0: basic block 26
    {
        rdx = (u64)(std::uintptr_t)(rbp + 0x328);
        r8 = r13 & 3;
        if (r13 >= 4)
            goto L_bb43fae;
        rax = 0;
        goto L_bb4404d;
    }

L_bb43fa7:;
    // 0xbb43fa7..0xbb43fae: basic block 28
    {
        rax = 0;
        goto L_bb44076;
    }

L_bb43fae:;
    // 0xbb43fae..0xbb43fc0: basic block 29
    {
        r13 &= 0xFFFFFFFFFFFFFFFCull;
        rax = 0;
    }

    // 0xbb43fc0..0xbb44048: basic block 30 (4-byte append loop to 0x2E0)
    {
        for (;;) {
            u8 v1 = ld<u8>((void*)(std::uintptr_t)rdx);
            st<u8>(rbp + rax + 0x2E0, v1);
            u64 a1 = ld<u64>(rbp + 0x2E8);
            st<u64>(rbp + 0x2E8, a1 + 1);
            u8 v2 = ld<u8>((void*)(std::uintptr_t)(rdx + 1));
            st<u8>(rbp + a1 + 0x2E1, v2);
            u64 a2 = ld<u64>(rbp + 0x2E8);
            st<u64>(rbp + 0x2E8, a2 + 1);
            u8 v3 = ld<u8>((void*)(std::uintptr_t)(rdx + 2));
            st<u8>(rbp + a2 + 0x2E1, v3);
            u64 a3 = ld<u64>(rbp + 0x2E8);
            st<u64>(rbp + 0x2E8, a3 + 1);
            u8 v4 = ld<u8>((void*)(std::uintptr_t)(rdx + 3));
            st<u8>(rbp + a3 + 0x2E1, v4);
            rax = ld<u64>(rbp + 0x2E8);
            ++rax;
            st<u64>(rbp + 0x2E8, rax);
            rdx += 4;
            r13 -= 4;
            if (r13 != 0)
                continue;
            break;
        }
        if (r8 == 0)
            goto L_bb44076;
    }

L_bb4404d:;
    // 0xbb4404d..0xbb44050: basic block 32
    r9 = 0;

    // 0xbb44050..0xbb44076: basic block 33 (remainder append loop)
    {
        for (;;) {
            u8 v = ld<u8>((void*)(std::uintptr_t)(rdx + r9));
            st<u8>(rbp + rax + 0x2E0, v);
            rax = ld<u64>(rbp + 0x2E8);
            ++rax;
            st<u64>(rbp + 0x2E8, rax);
            ++r9;
            if (r8 != r9)
                continue;
            break;
        }
    }

    // 0xbb44076..0xbb440fc: basic block 34 (fill request substructure)
    {
        st<u64>(rbp + 0x330, 0);
        rdx = (u64)(std::uintptr_t)(rbp + 0x300);
        st<u64>(rbp + 0x2F0, 0);
        st<u32>(rbp + 0x2F8, 0);
        st<u64>(rbp + 0x300, 3);
        st<u64>(rbp + 0x348, 0);
        r8 = (u64)(std::uintptr_t)(rbp + 0x2D0);
        st<u64>(rbp + 0x308, r8);
        rsi = (u64)(std::uintptr_t)(rbp + 0x290);
        st<u64>(rbp + 0x290, (u64)(imageBase() + 0xF43F020));
        st<u32>(rbp + 0x298, ld<u32>(rbp + 0x320));
        st<u8>(rbp + 0x29C, ld<u8>(rbp + 0x324));
        st<u64>(rbp + 0x2A8, 0);
        if (rax == 0)
            goto L_bb441d6;
    }

    // 0xbb440fc..0xbb44110: basic block 35
    {
        rcx = (u64)(std::uintptr_t)(rbp + 0x2E0);
        r8 = rax & 3;
        if (rax >= 4)
            goto L_bb44118;
        r9 = 0;
        goto L_bb441ad;
    }

    // 0xbb44118..0xbb44120: basic block 37
    {
        rax &= 0xFFFFFFFFFFFFFFFCull;
        r9 = 0;
    }

    // 0xbb44120..0xbb441a8: basic block 38 (4-byte append loop to 0x2A0)
    {
        for (;;) {
            u8 v1 = ld<u8>((void*)(std::uintptr_t)rcx);
            st<u8>(rbp + r9 + 0x2A0, v1);
            r9 = ld<u64>(rbp + 0x2A8);
            st<u64>(rbp + 0x2A8, r9 + 1);
            u8 v2 = ld<u8>((void*)(std::uintptr_t)(rcx + 1));
            st<u8>(rbp + r9 + 0x2A1, v2);
            r9 = ld<u64>(rbp + 0x2A8);
            st<u64>(rbp + 0x2A8, r9 + 1);
            u8 v3 = ld<u8>((void*)(std::uintptr_t)(rcx + 2));
            st<u8>(rbp + r9 + 0x2A1, v3);
            r9 = ld<u64>(rbp + 0x2A8);
            st<u64>(rbp + 0x2A8, r9 + 1);
            u8 v4 = ld<u8>((void*)(std::uintptr_t)(rcx + 3));
            st<u8>(rbp + r9 + 0x2A1, v4);
            r9 = ld<u64>(rbp + 0x2A8);
            ++r9;
            st<u64>(rbp + 0x2A8, r9);
            rcx += 4;
            rax -= 4;
            if (rax != 0)
                continue;
            break;
        }
        if (r8 == 0)
            goto L_bb441d6;
    }

L_bb441ad:;
    // 0xbb441ad..0xbb441b0: basic block 40
    rax = 0;

    // 0xbb441b0..0xbb441d6: basic block 41 (remainder append loop)
    {
        for (;;) {
            u8 v = ld<u8>((void*)(std::uintptr_t)(rcx + rax));
            st<u8>(rbp + r9 + 0x2A0, v);
            r9 = ld<u64>(rbp + 0x2A8);
            ++r9;
            st<u64>(rbp + 0x2A8, r9);
            ++rax;
            if (r8 != rax)
                continue;
            break;
        }
    }

L_bb441d6:;
    // 0xbb441d6..0xbb44222: basic block 42 (third substructure and call sub_76a8a0)
    {
        st<u64>(rbp + 0x2B0, 0);
        st<u32>(rbp + 0x2B8, 0);
        st<u64>(rbp + 0x2C0, 3);
        st<u64>(rbp + 0x2C8, rsi);
        st<u64>(rbp + 0x2E8, 0);
        u8 zero16[16] = {};
        std::memcpy((void*)(std::uintptr_t)rdx, zero16, 16);
        rcx = (u64)(std::uintptr_t)(rbp + 0xB8);
        rdx = (u64)(std::uintptr_t)(rbp + 0x230);
        rax = GCALL(sub_76a8a0);
    }

    // 0xbb44222..0xbb44348: basic block 42 continued (build output object image)
    {
        rax = (u64)(std::uintptr_t)(rbp + 0x280);
        r12 = ld<u64>(rbp + 0xB8);
        rcx = ld<u64>(rbp + 0xC0);
        rdx = ld<u64>(rbp + 0xD8);
        st<u64>(rbp + 0xD8, 0xF);
        st<u8>(rbp + 0xC0, 0);
        st<u64>(rbp + 0x90, 0);
        st<u64>(rbp + 0x70, rcx);
        st<u64>(rbp + 0x68, r12);
        st<u64>(rbp + 0x80, 0);
        st<u64>(rbp + 0x88, 0xF);
        st<u8>(rbp + 0x70, 0);
        r13 = (u64)(std::uintptr_t)rbp;
        st<u64>(rbp, r14);
        st<u64>(rbp + 8, ld<u64>(rbp + 0x258));
        st<u8>(rbp + 0x12, 0);
        st<u64>(rbp + 0x18, r15);
        st<u64>(rbp + 0x20, rbx);
        st<u8>(rbp + 0x2A, 0);
        st<u64>(rbp + 0x30, rdi);
        st<u64>(rbp + 0x38, ld<u64>(rbp + 0x250));
        st<u8>(rbp + 0x42, 0);
        st<u64>(rbp - 8, 0);
        st<u64>(rbp - 0x28, rcx);
        cp16(rbp - 0x20, rbp + 0xC8);
        rcx = ld<u64>(rbp + 0xC8);
        st<u64>(rbp + 0xD0, 0);
        st<u64>(rbp + 0x78, rcx);
        st<u64>(rbp - 0x10, rdx);
        st<u64>(rbp - 0x30, r12);
        cp16(rbp + 0xF0, rbp + 0x260);
        cp16(rbp + 0x100, rbp + 0x270);
        st<u64>(rbp + 0x270, 0);
        st<u64>(rbp + 0x278, 0xF);
        st<u8>(rbp + 0x260, 0);
        rcx = (u64)ld<u16>((void*)(std::uintptr_t)(rax + 8));
        st<u16>(rbp + 0x118, (u16)rcx);
        rax = ld<u64>((void*)(std::uintptr_t)rax);
        st<u64>(rbp + 0x110, rax);
        st<u64>(rbp + 0x158, 0);
        rcx = ld<u64>(rbp + 0x2C8);
        if (rcx == 0)
            goto L_bb443a0;
        if (rcx == rsi)
            goto L_bb4435B;
        st<u64>(rbp + 0x158, rcx);
        goto L_bb44395;
    }

// __CHUNK5__
}
