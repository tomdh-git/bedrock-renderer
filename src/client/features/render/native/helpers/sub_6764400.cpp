// LIFT 0x6764400 size 0x33d 1.26.62.01 sub_6764400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6764400.h"


namespace native::helpers {

LIFT_FN(sub_6764400, "sub_6764400", 0x6764400, sub_6764400, nullptr);

// sub_e869ff0 (0xE869FF0, lift set, d3d12): field-copy of the 0x78-byte MoveStruct.
// Call through native::imageBase() + 0xE869FF0 so the call is counted by equiv.py as a call
// to game+0xE869FF0.
//   0x676469d  call 0xE869FF0   rcx=&dst->fd8, rdx=&a1r->f0[1]
// Forward declaration only: do not include sub_e869ff0.h (it redefines LIFT_FN).
namespace native { namespace d3d12 { struct MoveStruct; } }
extern "C" native::d3d12::MoveStruct* sub_e869ff0(
    native::d3d12::MoveStruct*, const native::d3d12::MoveStruct*);

// Layout assertions mirroring the header (liftcheck requires a static_assert in source).
static_assert(offsetof(sub_6764400_rcx, f58) == 0x58, "rcx f58 layout");
static_assert(offsetof(sub_6764400_rcx, fd0) == 0xd0, "rcx fd0 layout");
static_assert(offsetof(sub_6764400_rax, f150) == 0x150, "rax f150 layout");
static_assert(offsetof(sub_6764400_rax, f168) == 0x168, "rax f168 layout");

__declspec(noinline) uintptr_t sub_6764400(void* self, void* a0, void* a1, void* a2, void* src2, void* src1) {
    // r14 = self = destination object. The source objects are passed as the 5th and 6th
    // arguments (game reads them from stack slots [rbp+0x50] and [rbp+0x58]):
    //   raxObj/source2 = src2 (args[4], [rbp+0x50])  -- read at rax+0x00..0x3C and rax+0x40
    //   rcxObj/source1 = src1 (args[5], [rbp+0x58])  -- read at rcx+0x00..0x50
    auto* dst = reinterpret_cast<sub_6764400_rcx*>(self);
    auto* raxObj = reinterpret_cast<sub_6764400_rax*>(src2);
    auto* rcxObj = reinterpret_cast<sub_6764400_rcx*>(src1);

    auto* a0r = reinterpret_cast<sub_6764400_rdx*>(a0);   // rsi
    auto* a1r = reinterpret_cast<sub_6764400_r8*>(a1);    // rdi
    auto* a2r = reinterpret_cast<sub_6764400_r9*>(a2);    // r9

    const std::uint8_t* raxBase =
        reinterpret_cast<const std::uint8_t*>(&raxObj->f0[0]);

    // ----- 0x6764400..0x676445e : block 0 -----
    // dst->f0/f10 = rcxObj->f0/f10 (loaded before source is zeroed)
    // rcxObj->f0[1] = 0; rcxObj->f10[0] = 0; rcxObj->f10[1] = 0
    // dst->f20 = rcxObj->f20; dst->f38 = 0xFF; edx = rcxObj->f38
    dst->f0[0] = rcxObj->f0[0];
    dst->f0[1] = rcxObj->f0[1];
    dst->f10[0] = rcxObj->f10[0];
    dst->f10[1] = rcxObj->f10[1];
    rcxObj->f0[1] = 0;
    rcxObj->f10[0] = 0;
    rcxObj->f10[1] = 0;
    dst->f20 = rcxObj->f20;
    dst->f38 = 0xFF;
    std::uint32_t edx = static_cast<std::uint32_t>(rcxObj->f38);

    // 0x6764458 cmp rdx,3 ; 0x676445c ja -> block_0x67644b1 else block_0x676445e
    if (edx > 3u) goto block_0x67644b1;
    goto block_0x676445e;

block_0x676445e:
    // ----- 0x676445e..0x6764476 : block 1, jump table on edx in [0..3] -----
    switch (edx) {
        case 0: goto block_0x67644ad;
        case 1: goto block_0x6764476;
        case 2: goto block_0x676447e;
        case 3: goto block_0x6764488;
        default: goto block_0x67644ad;
    }

block_0x6764476:
    // ----- 0x6764476 : block 2 -----
    // dst->f28 = rcxObj->f28  (qword move)
    dst->f28 = rcxObj->f28;
    goto block_0x67644ad;

block_0x676447e:
    // ----- 0x676447e : block 3 -----
    // dst->f28 + dst->f30 = rcxObj->f28 + rcxObj->f30  (16-byte movups)
    dst->f28 = rcxObj->f28;
    dst->f30 = rcxObj->f30;
    goto block_0x67644ad;

block_0x6764488:
    // ----- 0x6764488..0x6764498 : block 4 -----
    // dst->f28 = 0; dst->f30 = 0  (16-byte zero movups)
    // r8 = rcxObj->f30; if r8==0 goto block_0x676449d else block_0x6764498
    dst->f28 = nullptr;
    dst->f30 = nullptr;
    if (rcxObj->f30 == nullptr) goto block_0x676449d;
    goto block_0x6764498;

block_0x6764498:
    // ----- 0x6764498 : block 5 : lock inc dword ptr [r8+8] -----
    *reinterpret_cast<std::uint32_t volatile*>(
        reinterpret_cast<std::uint8_t*>(rcxObj->f30) + 8) += 1;
    goto block_0x676449d;

block_0x676449d:
    // ----- 0x676449d..0x67644ad : block 6 -----
    // dst->f28 = rcxObj->f28; dst->f30 = rcxObj->f30
    dst->f28 = rcxObj->f28;
    dst->f30 = rcxObj->f30;
    goto block_0x67644ad;

block_0x67644ad:
    // ----- 0x67644ad : block 7 -----
    // dst->f38 = dl (low byte of edx)
    dst->f38 = static_cast<std::uint8_t>(edx);
    goto block_0x67644b1;

block_0x67644b1:
    // ----- 0x67644b1..0x67644da : block 8 -----
    // dst->f50 = rcxObj->f50; dst->f40 = rcxObj->f40; dst->f98 = 0xFF
    // ecx = edx = raxObj->f40
    dst->f50 = rcxObj->f50;
    dst->f40[0] = rcxObj->f40[0];
    dst->f40[1] = rcxObj->f40[1];
    dst->f98 = 0xFF;
    std::uint32_t ecx = raxObj->f40;
    edx = ecx;
    // 0x67644d1 cmp edx,1 ; 0x67644d4 jg -> block_0x67645a5 else block_0x67644da
    if (static_cast<std::int32_t>(edx) > 1) goto block_0x67645a5;
    goto block_0x67644da;

block_0x67644da:
    // ----- 0x67644da : block 9 -----
    // if edx != 0 goto block_0x67645b3 else block_0x67644e2
    if (edx != 0) goto block_0x67645b3;
    goto block_0x67644e2;

block_0x67644e2:
    // ----- 0x67644e2..0x67645a5 : block 10, edx==0 : copy raxObj floats -> dst->f58..f94 -----
    // 0x58,0x5c,0x60,0x64 from rax+0x00,0x04,0x08,0x0C ; 0x68..0x94 from rax+0x10..0x3C
    dst->f58[0] = *reinterpret_cast<const float*>(raxBase + 0x00);
    dst->f58[1] = *reinterpret_cast<const float*>(raxBase + 0x04);
    dst->f58[2] = *reinterpret_cast<const float*>(raxBase + 0x08);
    dst->f58[3] = *reinterpret_cast<const float*>(raxBase + 0x0C);
    dst->f68 = *reinterpret_cast<const float*>(raxBase + 0x10);
    dst->f6c = *reinterpret_cast<const float*>(raxBase + 0x14);
    dst->f70 = raxObj->f18;
    dst->f74 = raxObj->f1c;
    dst->f78 = raxObj->f20;
    dst->f7c = raxObj->f24;
    dst->f80 = raxObj->f28;
    dst->f84 = raxObj->f2c;
    dst->f88 = raxObj->f30;
    dst->f8c = raxObj->f34;
    dst->f90 = raxObj->f38;
    dst->f94 = raxObj->f3c;
    goto block_0x67645d1;

block_0x67645a5:
    // ----- 0x67645a5 : block 11 -----
    // if edx != 2 goto block_0x67645d8 else block_0x67645aa
    if (edx != 2) goto block_0x67645d8;
    goto block_0x67645aa;

block_0x67645aa:
    // ----- 0x67645aa : block 12, edx==2 -----
    // mov rax,[rax] ; mov [r14+0x58],rax  (qword copy rax+0 -> dst+0x58)
    dst->f58[0] = *reinterpret_cast<const float*>(raxBase + 0x00);
    dst->f58[1] = *reinterpret_cast<const float*>(raxBase + 0x04);
    goto block_0x67645d1;

block_0x67645b3:
    // ----- 0x67645b3 : block 13, edx==1 -----
    // rdx = raxObj->f10; raxObj->f10 = 0
    // dst->f58[0..3] (16 bytes) = raxObj->f0[0..3] (16 bytes at rax+0); raxObj->f0 = 0
    // dst->f68 = rdx (value loaded before zeroing)
    {
        std::uint64_t rdx = reinterpret_cast<std::uint64_t>(raxObj->f10);
        raxObj->f10 = nullptr;
        dst->f58[0] = *reinterpret_cast<const float*>(raxBase + 0x00);
        dst->f58[1] = *reinterpret_cast<const float*>(raxBase + 0x04);
        dst->f58[2] = *reinterpret_cast<const float*>(raxBase + 0x08);
        dst->f58[3] = *reinterpret_cast<const float*>(raxBase + 0x0C);
        raxObj->f0[0] = 0;
        raxObj->f0[1] = 0;
        *reinterpret_cast<std::uint64_t*>(&dst->f68) = rdx;
    }
    goto block_0x67645d1;

block_0x67645d1:
    // ----- 0x67645d1 : block 14 -----
    // dst->f98 = cl (low byte of ecx = raxObj->f40)
    dst->f98 = static_cast<std::uint8_t>(ecx);
    goto block_0x67645d8;

block_0x67645d8:
    // ----- 0x67645d8..0x67645e7 : block 15 -----
    // dst->fb8 = 0xFF; if a2r->f18 == 0xFF goto block_0x6764648 else block_0x67645e7
    dst->fb8 = 0xFF;
    if (a2r->f18 == 0xFF) goto block_0x6764648;
    goto block_0x67645e7;

block_0x67645e7:
    // ----- 0x67645e7..0x6764648 : block 16 -----
    // dst->fa0..fb4 = a2r->f0..f14 ; dst->fb8 = 0
    dst->fa0 = a2r->f0;
    dst->fa4 = a2r->f4;
    dst->fa8 = a2r->f8;
    dst->fac = a2r->fc;
    dst->fb0 = a2r->f10;
    dst->fb4 = a2r->f14;
    dst->fb8 = 0;
    goto block_0x6764648;

block_0x6764648:
    // ----- 0x6764648..0x6764684 : dst->fbc..fc8 = a2r->f1c..f28 ; rax = a1r->f0 ; dst->fd0 = rax (u64) -----
    dst->fbc = a2r->f1c;
    dst->fc0 = a2r->f20;
    dst->fc4 = a2r->f24;
    dst->fc8 = a2r->f28;
    dst->fd0 = a1r->f0[0];

block_0x676468e:
    // ----- 0x676468e : sub_e869ff0(&dst->fd8, &a1r->f0[1]) -----
    {
        auto* ret = sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(&dst->fd8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(&a1r->f0[1]));
        (void)ret;
    }

    // ----- 0x67646a3..0x676473d : tail ; return self -----
    {
        auto* dstHi = reinterpret_cast<sub_6764400_rax*>(dst);
        dstHi->f150 = a1r->f80;
        a1r->f80 = 0;
        dstHi->f168 = a0r->f10;
        dstHi->f158[0] = a0r->f0[0];
        dstHi->f158[1] = a0r->f0[1];
        dstHi->f16c = a0r->f14;
        dstHi->f170 = a0r->f18;
        dstHi->f174 = a0r->f1c;
        dstHi->f178 = a0r->f20;
        dstHi->f17c = a0r->f24;
        dstHi->f180[0] = a0r->f28[0];
        dstHi->f180[1] = a0r->f28[1];
        dstHi->f190[0] = a0r->f38[0];
        dstHi->f190[1] = a0r->f38[1];
        std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x19F,
                    reinterpret_cast<const std::uint8_t*>(a0r) + 0x47, 16);
    }
    return reinterpret_cast<uintptr_t>(self);
}

} // namespace native::helpers
