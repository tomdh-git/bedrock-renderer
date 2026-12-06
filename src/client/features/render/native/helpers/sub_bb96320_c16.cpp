// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbbadde5..0xbbaf581
// Chunk 17/19 (unit U-EX7.bb96320.c16): cleanup / final pass state feeding the "Scene"
// string setup and epilogue of sub_bb96320. Range [0xbbadde5, 0xbbaf581).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c16.h"

#include <cstdint>

namespace native::helpers {

// Constant frame-slot offsets only (fb = frame base).
#define U64(off) (*reinterpret_cast<std::uint64_t*>(fb + (off)))
#define U32(off) (*reinterpret_cast<std::uint32_t*>(fb + (off)))
#define U8(off) (*reinterpret_cast<std::uint8_t*>(fb + (off)))

// 16-byte vector slot (movups/movupd/movaps all copy 16 bytes).
struct Vec16 { std::uint64_t a, b; };
#define V16(off) (*reinterpret_cast<Vec16*>(fb + (off)))

// Pointer to &frame[off] for by-reference arguments.
#define P64(off) (fb + (off))

void sub_bb96320_c16_step(Sub_bb96320_c16_State* state) {
    auto* frame = reinterpret_cast<Sub_bb96320_c16_FrameWindow*>(state->frame);
    std::uint64_t fb = reinterpret_cast<std::uint64_t>(frame->bytes);
    Vec16 zmm{}; // xmm7 is used as a zero quadword source in this chunk
    std::uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uint64_t rdi = state->rdi, rsi = state->rsi, rbx = state->rbx;
    std::uint64_t r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15;

    using Fn = void* (*)(void*, void*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

    // 0xbbadde5..0xbbade5b
    r15 = U64(0x150);
    rdi = *(std::uint64_t*)(r15 + 0xA10);
    rax = *(std::uint64_t*)(r15 + 0xA78);
    r8 = *(std::uint64_t*)(rax);
    r8 += 0x40;
    r15 += 0xA10;
    U64(0x1F8) = r8;
    if (rdi == r15) goto bbadf09;

    // 0xbbade5b..0xbbadeaa
    rax = *(std::uint64_t*)(r8);
    U64(0xBB0) = rax;
    if (rdi == 0) goto bbadf21;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rax) goto bbaf9bb;

    // 0xbbadeaa..0xbbadf09
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = U64(0xBB0);
    rcx = *(std::uint64_t*)(rax);
    r9 = 1;
    rdx = P64(0x200);
    sub_a78940(rcx, rdx,
               r8, static_cast<int>(r9));
    rbx = U64(0x210);
    rax = U64(0x200);
    rsi = *(std::uint64_t*)(rax + 8);
    r13 = *(std::uint64_t*)(rax);
    if (rsi == 0) goto bbadf2_merge;
    (*reinterpret_cast<volatile std::int32_t*>(rsi + 8))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rsi + 8) != 0) goto bbadf2_merge;
    rax = *(std::uint64_t*)(rsi);
    rax = *(std::uint64_t*)(rax);
    rcx = rsi;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);
    (*reinterpret_cast<volatile std::int32_t*>(rsi + 0xC))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rsi + 0xC) != 0) goto bbadf2_merge;
    rax = *(std::uint64_t*)(rsi);
    rax = *(std::uint64_t*)(rax + 8);
    rcx = rsi;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);
bbadf2_merge:
    r13 += rbx;
    rax = rdi + rdi * 2;
    rbx = rax * 8;
    rbx += r13;
    rdi = *(std::uint64_t*)(r15);
    goto bbadf29;

bbadf09:
    rax = *(std::uint64_t*)(r8);
    U64(0xBB0) = rax;
    rbx = 0;
    r13 = 0;
    r14 = U64(0xBA8);
    goto bbadf29;

bbadf21:
    rbx = 0;
    r13 = 0;
    rdi = r9;

bbadf29:
    rsi = r13;
    U64(0xA68) = r15;
    if (rdi != r15) goto bbadf53;
    goto bbae277;

bbadf40:
    rdi = *(std::uint64_t*)(rdi);
    r15 = U64(0xA68);
    if (rdi == r15) goto bbae1ac;
    goto bbadf53;

bbadf53:
    r15 = *(std::uint64_t*)(rdi + 0x10);
    r8 = *(std::uint64_t*)(rdi + 0x18);
    if (r15 == r8) goto bbadf40;
    rax = rdi + 0x28;
    U64(0xBC0) = rax;
    U64(0xBB8) = r8;
    U64(0xB70) = rdi;
    goto bbae00f;

bbadf80:
    rax = static_cast<std::uint64_t>(*(std::uint16_t*)(r15 + 0x3E));
    rcx = *(std::uint64_t*)(rdi + 0x688);
    rax = rax + rax * 2;
    {
        float xmm0 = *(float*)(rcx + rax * 4 + 8);
        xmm0 -= *(float*)(r14 + 0xA0);
        float xmm1 = *(float*)(rcx + rax * 4);
        float xmm2 = *(float*)(rcx + rax * 4 + 4);
        xmm2 -= *(float*)(r14 + 0x9C);
        xmm1 -= *(float*)(r14 + 0x98);
        xmm0 = xmm0 * xmm0;
        xmm2 = xmm2 * xmm2;
        xmm1 = xmm1 * xmm1;
        xmm1 = xmm1 + xmm2;
        xmm1 = xmm1 + xmm0;
        double d = static_cast<double>(xmm1);
        d = d * state->xmm6;
        r12 = static_cast<std::int64_t>(d);
    }
    if (rsi == rbx) goto bbae07e;
    *(std::uint64_t*)(rsi) = r12;
    *(std::uint64_t*)(rsi + 8) = r15;
    rax = U64(0xBC0);
    *(std::uint64_t*)(rsi + 0x10) = rax;
    rsi += 0x18;
    r15 += 0xC8;
    if (r15 != r8) goto bbadf40;
    goto bbadf80;

bbae00f:
    rax = *(std::uint64_t*)(r15);
    rcx = rax;
    rcx = ~rcx;
    if (rcx & 0x2807020) goto bbadfff;
    rcx = *(std::uint64_t*)(r15 + 8);
    rcx &= 0x100000;
    if (rcx == 0) goto bbadfff;
    if ((rax & 1) == 0) goto bbadf80;
    rcx = *(std::uint64_t*)(r14 + 0x240);
    rdx = *(std::uint64_t*)(r14 + 0x248);
    if (rcx == rdx) goto bbadf80;
    rax = *(std::uint64_t*)(rdi + 0x8B0);
    if (rax == 0) goto bbadf80;
    r8 = static_cast<std::uint64_t>(*(std::uint16_t*)(r15 + 0x10));
    r8 = static_cast<std::uint64_t>(*(std::uint16_t*)(rax + r8 * 2));
    sub_e93b480(rcx, rdx,
                r8);
    r8 = U64(0xBB8);
    if (rax != *(std::uint64_t*)(r14 + 0x248)) goto bbadf80;
    goto bbadfff;

bbadfff:
    r15 += 0xC8;
    if (r15 != r8) goto bbae00f;

bbae07e:
    U64(0xB78) = r13;
    rsi -= r13;
    rax = rsi;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    r14 = rax + 1;
    r13 = rax;
    r13 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= r13;
    r13 += rax;
    if (r13 <= r14) r13 = r14;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = U64(0xBB0);
    rcx = *(std::uint64_t*)(rax);
    r9 = 1;
    rdx = P64(0x200);
    sub_a78940(rcx, rdx,
               r8, static_cast<int>(r9));
    goto bbae0f1;

bbae0f1:
    rcx = U64(0x210);
    rax = U64(0x200);
    rbx = *(std::uint64_t*)(rax + 8);
    rdi = *(std::uint64_t*)(rax);
    if (rbx == 0) goto bbae14e;
    (*reinterpret_cast<volatile std::int32_t*>(rbx + 8))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rbx + 8) != 0) goto bbae14e;
    rax = *(std::uint64_t*)(rbx);
    rax = *(std::uint64_t*)(rax);
    U64(0xB38) = rcx;
    rcx = rbx;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);
    rcx = U64(0xB38);
    (*reinterpret_cast<volatile std::int32_t*>(rbx + 0xC))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rbx + 0xC) != 0) goto bbae14e;
    rax = *(std::uint64_t*)(rbx);
    rax = *(std::uint64_t*)(rax + 8);
    rcx = rbx;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);

bbae14e:
    rdi += rcx;
    *(std::uint64_t*)(rsi + rdi) = r12;
    *(std::uint64_t*)(rsi + rdi + 8) = r15;
    rax = U64(0xBC0);
    *(std::uint64_t*)(rsi + rdi + 0x10) = rax;
    rcx = rdi;
    rdx = U64(0xB78);
    r8 = rsi;
    sub_eec6de0(rcx, rdx,
                r8);
    rax = r14 + r14 * 2;
    rsi = rdi + rax * 8;
    rax = r13 * 2;
    rax += r13;
    rbx = rdi + rax * 8;
    r13 = rdi;
    r14 = U64(0xBA8);
    rdi = U64(0xB70);
    r8 = U64(0xBB8);
    goto bbadfff;

bbae1ac:
    if (r13 == rsi) goto bbae277;
    rbx = rsi;
    rbx -= r13;
    rdi = rbx;
    rdi >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rdi = rdi * rax;
    rcx = r13;
    rdx = rsi;
    r8 = rdi;
    sub_5689800(rcx, rdx,
                r8);
    goto bbae1df;

bbae1df:
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rax) goto bbaf9c1;
    rax = U64(0xBB0);
    rcx = *(std::uint64_t*)(rax);
    r9 = 1;
    rdx = P64(0x200);
    r8 = rbx;
    sub_a78940(rcx, rdx,
               r8, static_cast<int>(r9));
    goto bbae212;

bbae212:
    rsi = U64(0x210);
    rax = U64(0x200);
    rdi = *(std::uint64_t*)(rax + 8);
    r15 = *(std::uint64_t*)(rax);
    if (rdi == 0) goto bbae25a;
    (*reinterpret_cast<volatile std::int32_t*>(rdi + 8))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rdi + 8) != 0) goto bbae25a;
    rax = *(std::uint64_t*)(rdi);
    rax = *(std::uint64_t*)(rax);
    rcx = rdi;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);
    (*reinterpret_cast<volatile std::int32_t*>(rdi + 0xC))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rdi + 0xC) != 0) goto bbae25a;
    rax = *(std::uint64_t*)(rdi);
    rax = *(std::uint64_t*)(rax + 8);
    rcx = rdi;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);

bbae25a:
    r15 += rsi;
    rcx = r15;
    r15 += rbx;
    U64(0xBC0) = rcx;
    rdx = r13;
    r8 = rbx;
    sub_eec6de0(rcx, rdx,
                r8);
    goto bbae285;

bbae277:
    U64(0xBC0) = 0;
    r15 = 0;

bbae285:
    rcx = P64(0xA70);
    rdx = static_cast<std::uint64_t>(native::imageBase() + 0x12ADF118ULL);
    sub_76a8a0(rcx, rdx);
    goto bbae2f3;

bbae2f3:
    rax = r15;
    rbx = U64(0xBC0);
    rax -= rbx;
    U64(0xBB8) = rax;
    rcx = rax;
    rcx >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    U64(0xA68) = rcx;
    rax = r14 + 0x198;
    U64(0xB78) = rax;
    rax = r14 + 0x22C;
    U64(0xB70) = rax;
    rdi = P64(0x9F8);
    U64(0xB38) = r15;
    goto bbae314;

bbae314:
    if (rbx == r15) goto bbaf4c0;
    rsi = r15;
    rsi -= rbx;
    rsi >>= 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi = rsi * rax;
    if (rsi >= 0x200) rsi = 0x200;
    rax = *(std::uint64_t*)(r14 + 0x258);
    U64(0x7E0) = rax;
    *(Vec16*)(rdi - 0x210) = zmm;
    rax = *(std::uint64_t*)(r14 + 0x268);
    if (rax == 0) goto bbae380;
    (*reinterpret_cast<volatile std::int32_t*>(rax + 8))++;
    rax = *(std::uint64_t*)(r14 + 0x268);
    goto bbae382;

bbae380:
    rax = 0;

bbae382:
    rcx = *(std::uint64_t*)(r14 + 0x260);
    U64(0x7E8) = rcx;
    U64(0x7F0) = rax;
    *(Vec16*)(rdi - 0x200) = zmm;
    *(std::uint64_t*)(rdi - 0x1F0) = 0;
    U8(0x810) = 1;
    U8(0x840) = 0;
    rax = U64(0x1F8);
    U64(0x818) = rax;
    rax = U64(0xBB0);
    U64(0x820) = rax;
    *(Vec16*)(rdi - 0x1D0) = zmm;
    *(std::uint64_t*)(rdi - 0x1C0) = 0;
    r12 = U64(0xBC0);
    if (r15 == r12) goto bbae4cd;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (U64(0xA68) >= rax) goto bbaf797;
    r15 = rbx;
    rax = U64(0xBB0);
    rcx = *(std::uint64_t*)(rax);
    r9 = 1;
    rdx = P64(0x200);
    r8 = U64(0xBB8);
    sub_a78940(rcx, rdx,
               r8, static_cast<int>(r9));
    goto bbae435;

bbae435:
    r14 = U64(0x210);
    rax = U64(0x200);
    rbx = *(std::uint64_t*)(rax + 8);
    rdi = *(std::uint64_t*)(rax);
    if (rbx == 0) goto bbae480;
    (*reinterpret_cast<volatile std::int32_t*>(rbx + 8))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rbx + 8) != 0) goto bbae480;
    rax = *(std::uint64_t*)(rbx);
    rax = *(std::uint64_t*)(rax);
    rcx = rbx;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);
    (*reinterpret_cast<volatile std::int32_t*>(rbx + 0xC))--;
    if (*reinterpret_cast<volatile std::int32_t*>(rbx + 0xC) != 0) goto bbae480;
    rax = *(std::uint64_t*)(rbx);
    rax = *(std::uint64_t*)(rax + 8);
    rcx = rbx;
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);

bbae480:
    rdi += r14;
    U64(0x828) = rdi;
    U64(0x830) = rdi;
    r8 = U64(0xBB8);
    rbx = rdi + r8;
    U64(0x838) = rbx;
    rcx = rdi;
    r12 = U64(0xBC0);
    rdx = r12;
    sub_eec6de0(rcx, rdx,
                r8);
    U64(0x830) = rbx;
    rdi = P64(0x9F8);
    r14 = U64(0xBA8);
    rbx = r15;
    goto bbae4cd;

bbae4cd:
    rax = rbx;
    rax -= r12;
    rax >>= 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    U8(0x840) = 1;
    U64(0x848) = rax;
    *(Vec16*)(fb + 0x858) = *(Vec16*)(r14 + 0x118);
    *(Vec16*)(fb + 0x868) = *(Vec16*)(r14 + 0x128);
    *(Vec16*)(fb + 0x878) = *(Vec16*)(r14 + 0x138);
    *(Vec16*)(fb + 0x888) = *(Vec16*)(r14 + 0x148);
    *(Vec16*)(fb + 0x898) = *(Vec16*)(r14 + 0x158);
    *(Vec16*)(fb + 0x8A8) = *(Vec16*)(r14 + 0x168);
    *(Vec16*)(fb + 0x8B8) = *(Vec16*)(r14 + 0x178);
    *(Vec16*)(fb + 0x8C8) = *(Vec16*)(r14 + 0x188);
    rcx = U64(0xB78);
    rax = *(std::uint32_t*)(rcx + 0x10);
    *(std::uint32_t*)(rdi - 0x110) = rax;
    *(Vec16*)(rdi - 0x120) = *(Vec16*)(rcx);
    *(Vec16*)(fb + 0x8EC) = *(Vec16*)(r14 + 0x1AC);
    *(Vec16*)(fb + 0x8FC) = *(Vec16*)(r14 + 0x1BC);
    *(Vec16*)(fb + 0x90C) = *(Vec16*)(r14 + 0x1CC);
    *(Vec16*)(fb + 0x91C) = *(Vec16*)(r14 + 0x1DC);
    *(Vec16*)(fb + 0x92C) = *(Vec16*)(r14 + 0x1EC);
    *(Vec16*)(fb + 0x93C) = *(Vec16*)(r14 + 0x1FC);
    *(Vec16*)(fb + 0x94C) = *(Vec16*)(r14 + 0x20C);
    *(Vec16*)(fb + 0x95C) = *(Vec16*)(r14 + 0x21C);
    rax = U64(0xB70);
    *(Vec16*)(rdi - 0x8C) = *(Vec16*)(rax);
    U8(0x9F4) = 0;
    if (U8(0x1E8) != 1) goto bbae698;
    rax = P64(0x170);
    *(Vec16*)(rdi - 0x6C) = *(Vec16*)(rax + 0x10);
    *(Vec16*)(rdi - 0x7C) = *(Vec16*)(rax);
    U8(0x9B0) = 0;
    if (U8(0x1A4) != 1) goto bbae668;
    rax = U8(0x190);
    U8(0x99C) = static_cast<std::uint8_t>(rax);
    *(Vec16*)(fb + 0x9A0) = *(Vec16*)(fb + 0x194);
    U8(0x9B0) = 1;

bbae668:
    rax = P64(0x170);
    *(Vec16*)(rdi - 0x16) = *(Vec16*)(rax + 0x66);
    *(Vec16*)(rdi - 0x24) = *(Vec16*)(rax + 0x58);
    *(Vec16*)(rdi - 0x34) = *(Vec16*)(rax + 0x48);
    *(Vec16*)(rdi - 0x44) = *(Vec16*)(rax + 0x38);
    U8(0x9F4) = 1;

bbae698:
    rax = U64(0x848);
    rax += rsi;
    U64(0x850) = rax;
    *(Vec16*)(rdi + 0x10) = zmm;
    *(Vec16*)(rdi) = zmm;
    U64(0xA18) = 0xF;
    U64(0xA20) = 0;
    rdi = U64(0xA88);
    if (U64(0xA90) < 0x10) goto bbae6e7;
    r9 = U64(0xA78);

bbae6e7:
    if (rdi > 0xF) goto bbae6ed;
    goto bbae710;

bbae6ed:
    r12 = rbx;
    rcx = P64(0xA00);
    rdx = rdi;
    sub_9d6d0(rcx, rdx);
    goto bbae734;

bbae710:
    r12 = rbx;
    U64(0xA10) = rdi;
    rcx = P64(0xA00);
    rdx = r9;
    r8 = rdi;
    sub_eec6de0(rcx, rdx,
                r8);
    *(std::uint8_t*)(rdi + 0xA00) = 0;

bbae734:
    rax = U64(0xA70);
    U64(0x9F8) = rax;
    r15 = U64(0xB90);
    if (U64(0xB98) < 0x10) goto bbae761;
    rbx = U64(0xB80);

bbae761:
    *(Vec16*)(fb + 0xB40) = zmm;
    U64(0xB50) = 0;
    U64(0xB58) = 0xF;
    if (r15 == 0) goto bbaf53c;
    *(Vec16*)(fb + 0xAA0) = zmm;
    if ((std::int64_t)r15 < 0) goto bbaf78b;
    r14 = 0xF;
    rdi = P64(0xAA0);
    if (r15 < 0x10) goto bbae821;
    rdx = r15;
    rdx |= 0xF;
    if (rdx < 0x17) r14 = 0x16; else r14 = static_cast<std::uint32_t>(rdx);
    goto bbae800;

bbae800:
    r13 = r14 + 0x28;
    rdx = r13;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8ULL);
    rax = *(std::uint64_t*)(rcx);
    rax = *(std::uint64_t*)(rax + 8);
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0, 0, 0, 0);
    goto bbae7e2;

bbae7e2:
    rdi = rax;
    if (rax == 0) goto bbaf494;
    rax = rdi;
    rdi += 0x27;
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;
    *(std::uint64_t*)(rdi - 8) = rax;
    goto bbae81a;

bbae81a:
    U64(0xAA0) = rdi;

bbae821:
    U64(0xAB0) = r15;
    U64(0xAB8) = r14;
    rcx = rdi;
    rdx = rbx;
    r8 = r15;
    sub_eec6ec0(rcx, rdx,
                r8);
    *(std::uint8_t*)(rdi + r15) = 0;
    rax = U64(0xB58);
    rdi = P64(0x9F8);
    r14 = U64(0xBA8);
    r15 = U64(0xB38);
    rbx = r12;
    if (rax < 0x10) goto bbae89f;
    rcx = U64(0xB40);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbae89a;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbae89a:
    sub_e935700();
    goto bbae89f;

bbae89f:
    *(Vec16*)(fb + 0x7C0) = *(Vec16*)(fb + 0xAB0);
    *(Vec16*)(fb + 0x7B0) = *(Vec16*)(fb + 0xAA0);
    *(Vec16*)(fb + 0x500) = *(Vec16*)(fb + 0xAA0);
    *(Vec16*)(fb + 0x510) = *(Vec16*)(fb + 0xAB0);
    U64(0x7C0) = 0;
    U64(0x7C8) = 0xF;
    U8(0x7B0) = 0;
    *(Vec16*)(fb + 0x520) = *(Vec16*)(fb + 0x7E0);
    rax = U64(0x7F0);
    U64(0x530) = rax;
    *(Vec16*)(rdi - 0x210) = zmm;
    rax = P64(0x520);
    *(Vec16*)(rax + 0x18) = zmm;
    *(std::uint64_t*)(rax + 0x28) = 0;
    rax = U8(0x810);
    rcx = U8(0x840);
    U8(0x550) = static_cast<std::uint8_t>(rax);
    U8(0x580) = 0;
    if (rcx != 1) goto bbae982;
    rax = U64(0x838);
    U64(0x838) = 0;
    V16(0x558) = V16(0x818);
    V16(0x568) = V16(0x828);
    U64(0x828) = 0;
    U64(0x578) = rax;
    U8(0x580) = 1;

bbae982:
    *(Vec16*)(fb + 0x598) = *(Vec16*)(rdi - 0x1B0);
    rcx = P64(0x520);
    *(Vec16*)(rcx + 0x68) = *(Vec16*)(rdi - 0x1B0);
    V16(0x5D8) = V16(0x898);
    V16(0x5E8) = V16(0x8A8);
    V16(0x5F8) = V16(0x8B8);
    V16(0x608) = V16(0x8C8);
    rax = *(std::uint32_t*)(rdi - 0x110);
    *(std::uint32_t*)(rcx + 0x108) = rax;
    *(Vec16*)(rcx + 0xF8) = *(Vec16*)(rdi - 0x120);
    *(Vec16*)(fb + 0x62C) = *(Vec16*)(fb + 0x8EC);
    *(Vec16*)(fb + 0x63C) = *(Vec16*)(fb + 0x8FC);
    *(Vec16*)(fb + 0x64C) = *(Vec16*)(fb + 0x90C);
    *(Vec16*)(fb + 0x65C) = *(Vec16*)(fb + 0x91C);
    *(Vec16*)(fb + 0x66C) = *(Vec16*)(fb + 0x92C);
    *(Vec16*)(fb + 0x67C) = *(Vec16*)(fb + 0x93C);
    *(Vec16*)(fb + 0x68C) = *(Vec16*)(fb + 0x94C);
    *(Vec16*)(fb + 0x69C) = *(Vec16*)(fb + 0x95C);
    *(Vec16*)(rcx + 0x18C) = *(Vec16*)(rdi - 0x8C);
    U8(0x734) = 0;
    if (U8(0x9F4) != 1) goto bbaeb27;
    *(Vec16*)(rcx + 0x1AC) = *(Vec16*)(rdi - 0x6C);
    *(Vec16*)(rcx + 0x19C) = *(Vec16*)(rdi - 0x7C);
    U8(0x6F0) = 0;
    if (U8(0x9B0) != 1) goto bbaeaf4;
    rax = U8(0x99C);
    U8(0x6DC) = static_cast<std::uint8_t>(rax);
    *(Vec16*)(fb + 0x6E0) = *(Vec16*)(fb + 0x9A0);
    U8(0x6F0) = 1;

bbaeaf4:
    *(Vec16*)(rcx + 0x202) = *(Vec16*)(rdi - 0x16);
    *(Vec16*)(rcx + 0x1F4) = *(Vec16*)(rdi - 0x34);
    *(Vec16*)(rcx + 0x1E4) = *(Vec16*)(rdi - 0x24);
    *(Vec16*)(rcx + 0x1D4) = *(Vec16*)(rdi - 0x16);
    U8(0x734) = 1;

bbaeb27:
    U64(0x760) = 0;
    rax = P64(0xA00);
    *(Vec16*)(rcx + 0x230) = *(Vec16*)(rax + 0x10);
    *(Vec16*)(rcx + 0x220) = *(Vec16*)(rax);
    U64(0xA10) = 0;
    U64(0xA18) = 0xF;
    U8(0xA00) = 0;
    rax = U64(0x9F8);
    U64(0x738) = rax;
    rax = static_cast<std::uint64_t>(native::imageBase() + 0xF440500ULL);
    U64(0x768) = rax;
    rax = P64(0x768);
    U64(0x7A0) = rax;
    rcx = P64(0xB00);
    rdx = P64(0xB80);
    sub_76a8a0(rcx, rdx);
    goto bbaebaa;

bbaebaa:
    rax = U64(0xB00);
    rcx = U64(0xB08);
    rdx = U64(0xB20);
    U64(0xB20) = 0xF;
    U8(0xB08) = 0;
    U64(0xB68) = 0;
    U64(0xB48) = rcx;
    U64(0xB40) = rax;
    U64(0xB58) = 0;
    U64(0xB60) = 0xF;
    U8(0xB48) = 0;
    r8 = U64(0xC68);
    *(Vec16*)(fb + 0xAD0) = *(Vec16*)(r8);
    r9 = U64(0xC60);
    r8 = *(std::uint64_t*)(r9 + 0x10);
    *(std::uint64_t*)(fb + 0xAD0 + 0x20) = r8;

    // 0xbbaec2d..0xbbaec7d
    *(Vec16*)(fb + 0xAD0 + 0x10) = *(Vec16*)(r9);
    U64(0xAC8) = 0;
    U64(0xAA8) = rcx;
    {
        Vec16 t = *(Vec16*)(fb + 0xB10);
        rcx = U64(0xB10);
        U64(0xB18) = 0;
        U64(0xB50) = rcx;
        *(Vec16*)(fb + 0xAB0) = t;
    }
    U64(0xB18) = 0;
    U64(0xB50) = rcx;
    *(Vec16*)(fb + 0xAB0) = *(Vec16*)(fb + 0xB10);
    U64(0xAC0) = rdx;
    U64(0xAA0) = rax;

    // 0xbbaec8b..0xbbaeca4
    V16(0x200) = V16(0x500);
    V16(0x210) = V16(0x510);
    U64(0x510) = 0;
    U64(0x518) = 0xF;
    U8(0x500) = 0;

    // 0xbbaecaf..0xbbaecbd
    V16(0x220) = V16(0x520);

    // 0xbbaecc4..0xbbaece9
    rax = U64(0x530);
    U64(0x230) = rax;
    rax = fb + 0x528;
    *(Vec16*)(rax) = zmm;
    rax = fb + 0x220;
    *(Vec16*)(rax + 0x18) = zmm;
    U64(0x248) = 0;

    // 0xbbaecf1..0xbbaed4e
    rax = U8(0x550);
    rcx = U8(0x580);
    U8(0x250) = static_cast<std::uint8_t>(rax);
    U8(0x280) = 0;
    if (rcx != 1) goto bbaed55;
    rax = U64(0x578);
    U64(0x578) = 0;
    V16(0x258) = V16(0x558);
    V16(0x568) = zmm;
    V16(0x268) = V16(0x568);
    U64(0x278) = rax;
    U8(0x280) = 1;

bbaed55:
    // 0xbbaed55..0xbbaedd4
    rcx = fb + 0x520;
    {
        Vec16 t = *(Vec16*)(rcx + 0x68);
        rdx = fb + 0x220;
        *(Vec16*)(rdx + 0x68) = t;
    }
    *(Vec16*)(fb + 0x298) = V16(0x598);
    *(Vec16*)(fb + 0x2A8) = V16(0x5A8);
    *(Vec16*)(fb + 0x2B8) = V16(0x5B8);
    *(Vec16*)(fb + 0x2C8) = V16(0x5C8);
    *(Vec16*)(fb + 0x2D8) = V16(0x5D8);
    *(Vec16*)(fb + 0x2E8) = V16(0x5E8);
    *(Vec16*)(fb + 0x2F8) = V16(0x5F8);
    *(Vec16*)(fb + 0x308) = V16(0x608);

    // 0xbbaeddb..0xbbaee0d
    rax = *(std::uint32_t*)(rcx + 0x108);
    *(std::uint32_t*)(rdx + 0x108) = rax;
    rax = rdx;
    {
        Vec16 t = *(Vec16*)(rcx + 0xF8);
        *(Vec16*)(rdx + 0xF8) = t;
    }
    *(Vec16*)(fb + 0x32C) = V16(0x62C);
    *(Vec16*)(fb + 0x33C) = V16(0x63C);

    // 0xbbaee14..0xbbaee61
    *(Vec16*)(fb + 0x34C) = V16(0x64C);
    *(Vec16*)(fb + 0x35C) = V16(0x65C);
    *(Vec16*)(fb + 0x36C) = V16(0x66C);
    *(Vec16*)(fb + 0x37C) = V16(0x67C);
    *(Vec16*)(fb + 0x38C) = V16(0x68C);
    *(Vec16*)(fb + 0x39C) = V16(0x69C);

    // 0xbbaee68..0xbbaee76
    {
        Vec16 t = *(Vec16*)(rcx + 0x18C);
        *(Vec16*)(rdx + 0x18C) = t;
    }
    U8(0x434) = 0;
    if (U8(0x734) != 1) goto bbaef1e;

    // 0xbbaee8a..0xbbaef17
    {
        Vec16 t1 = *(Vec16*)(rcx + 0x19C);
        Vec16 t2 = *(Vec16*)(rcx + 0x1AC);
        *(Vec16*)(rax + 0x1AC) = t2;
        *(Vec16*)(rax + 0x19C) = t1;
    }
    U8(0x3F0) = 0;
    if (U8(0x6F0) != 1) goto bbaeaf4;
    rax = U8(0x6DC);
    U8(0x3DC) = static_cast<std::uint8_t>(rax);
    *(Vec16*)(fb + 0x3E0) = V16(0x9A0);
    U8(0x3F0) = 1;

    *(Vec16*)(rcx + 0x202) = *(Vec16*)(rdi - 0x16);
    *(Vec16*)(rcx + 0x1F4) = *(Vec16*)(rdi - 0x34);
    *(Vec16*)(rcx + 0x1E4) = *(Vec16*)(rdi - 0x24);
    *(Vec16*)(rcx + 0x1D4) = *(Vec16*)(rdi - 0x16);
    U8(0x734) = 1;

bbaef1e:
    // 0xbbaef1e..0xbbaefec
    U64(0x460) = 0;
    {
        Vec16 t1 = *(Vec16*)(rcx + 0x220);
        Vec16 t2 = *(Vec16*)(rcx + 0x230);
        *(Vec16*)(rax + 0x230) = t2;
        *(Vec16*)(rax + 0x220) = t1;
    }
    U64(0x750) = 0;
    U64(0x758) = 0xF;
    U8(0x740) = 0;
    rax = U64(0x738);
    rcx = U64(0x7A0);
    U64(0x438) = rax;
    U64(0x4A0) = 0;
    if (rcx == 0) goto bbaefec;
    rax = P64(0x768);
    if (rcx == *(std::uint64_t*)(rax)) goto bbaefa0;
    U64(0x4A0) = rcx;
    goto bbaefe1;

bbaefa0:
    rax = *(std::uint64_t*)(rcx);
    rax = *(std::uint64_t*)(rax + 8);
    rdx = P64(0x468);
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0, 0, 0, 0);
    U64(0x4A0) = rax; // rax holds call result
    rcx = U64(0x7A0);
    if (rcx == 0) goto bbaefec;
    rax = P64(0x768);
    if (rcx != *(std::uint64_t*)(rax)) {
        rdx = 1;
    } else {
        rdx = 0;
    }
    rax = *(std::uint64_t*)(rcx);
    rax = *(std::uint64_t*)(rax + 0x20);
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);

bbaefe1:
    U64(0x7A0) = 0;

bbaefec:
    U64(0x4D0) = 0;
    rdx = fb + 0xAD0;
    {
        Vec16 t1 = *(Vec16*)(rdx - 0x28);
        Vec16 t2 = *(Vec16*)(rdx - 0x18);
        rcx = fb + 0x220;
        *(Vec16*)(rcx + 0x2A0) = t2;
        *(Vec16*)(rcx + 0x290) = t1;
    }
    U64(0xAB8) = 0;
    U64(0xAC0) = 0xF;
    U8(0xAA8) = 0;
    rax = U64(0xAA0);
    U64(0x4A8) = rax;
    {
        Vec16 t = *(Vec16*)(rdx);
        rcx = fb + 0x220;
        *(Vec16*)(rcx + 0x2B8) = t;
    }
    rax = *(std::uint64_t*)(rdx + 0x20);
    *(std::uint64_t*)(rcx + 0x2D8) = rax;
    rax = *(std::uint64_t*)(rdx + 0x10);
    *(Vec16*)(rcx + 0x2C8) = *(Vec16*)(rax);

    // 0xbbaf068..0xbbaf079
    rcx = U64(0xB30);
    rdx = P64(0x200);
    r8 = 0;
    sub_568b0d0(rcx, rdx, r8);
    goto bbaf086;

bbaf086:
    // 0xbbaf086..0xbbaf0c4
    rax = U64(0x4C8);
    if (rax < 0x10) goto bbaf0c4;
    rcx = U64(0x4B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf0bf;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf0bf:
    sub_e935700();

bbaf0c4:
    // 0xbbaf0c4..0xbbaf112
    U64(0x4C0) = 0;
    U64(0x4C8) = 0xF;
    U8(0x4B0) = 0;
    rcx = U64(0x4A0);
    if (rcx == 0) goto bbaf112;
    rax = P64(0x468);
    if (rcx == *(std::uint64_t*)(rax)) goto bbaf112;
    rax = *(std::uint64_t*)(rcx);
    rax = *(std::uint64_t*)(rax + 0x20);
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);
    U64(0x4A0) = 0;

bbaf112:
    // 0xbbaf119..0xbbaf157
    rax = U64(0x458);
    if (rax < 0x10) goto bbaf157;
    rcx = U64(0x440);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf152;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf152:
    sub_e935700();

bbaf157:
    // 0xbbaf162..0xbbaf1a6
    U64(0x450) = 0;
    U64(0x458) = 0xF;
    U8(0x440) = 0;
    if (U8(0x280) != 1) goto bbaf19a;
    if (U64(0x268) == 0) goto bbaf19a;
    rax = P64(0x268);
    *(Vec16*)(rax) = zmm;
    U64(rax + 0x10) = 0;

bbaf19a:
    rcx = P64(0x220);
    sub_655cea0(rcx);
    goto bbaf1a6;

bbaf1a6:
    // 0xbbaf1a6..0xbbaf1eb
    rax = U64(0x218);
    if (rax < 0x10) goto bbaf1eb;
    rcx = U64(0x200);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf1e6;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf1e6:
    sub_e935700();

bbaf1eb:
    // 0xbbaf1f6..0xbbaf24d
    U64(0x210) = 0;
    U64(0x218) = 0xF;
    U8(0x200) = 0;
    rax = U64(0xB60);
    if (rax < 0x10) goto bbaf24d;
    rcx = U64(0xB48);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf248;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf248:
    sub_e935700();

bbaf24d:
    // 0xbbaf254..0xbbaf292
    rax = U64(0xB20);
    if (rax < 0x10) goto bbaf292;
    rcx = U64(0xB08);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf28d;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf28d:
    sub_e935700();

bbaf292:
    // 0xbbaf29c..0xbbaf2c3
    rcx = U64(0x7A0);
    if (rcx == 0) goto bbaf2c3;
    rax = P64(0x768);
    if (rcx == *(std::uint64_t*)(rax)) goto bbaf2c3;
    rax = *(std::uint64_t*)(rcx);
    rax = *(std::uint64_t*)(rax + 0x20);
    reinterpret_cast<Fn>(rax)(reinterpret_cast<void*>(rcx), 0, 0, 0, 0, 0);
    U64(0x7A0) = 0;

bbaf2c3:
    // 0xbbaf2ca..0xbbaf308
    rax = U64(0x758);
    if (rax < 0x10) goto bbaf308;
    rcx = U64(0x740);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf303;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf303:
    sub_e935700();

bbaf308:
    // 0xbbaf313..0xbbaf35d
    U64(0x750) = 0;
    U64(0x758) = 0xF;
    U8(0x740) = 0;
    if (U8(0x580) != 1) goto bbaf34c;
    if (U64(0x568) == 0) goto bbaf34c;
    rax = P64(0x520);
    *(Vec16*)(rax + 0x48) = zmm;
    U64(rax + 0x58) = 0;

bbaf34c:
    rcx = P64(0x520);
    sub_655cea0(rcx);
    goto bbaf358;

bbaf358:
    // 0xbbaf35f..0xbbaf39d
    rax = U64(0x518);
    if (rax < 0x10) goto bbaf39d;
    rcx = U64(0x500);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf398;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf398:
    sub_e935700();

bbaf39d:
    // 0xbbaf39f..0xbbaf3ff
    U64(0x510) = 0;
    U64(0x518) = 0xF;
    U8(0x500) = 0;
    rax = U64(0x7C8);
    if (rax < 0x10) goto bbaf3ff;
    rcx = U64(0x7B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf3fa;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf3fa:
    sub_e935700();

bbaf3ff:
    // 0xbbaf406..0xbbaf444
    rax = U64(0xA18);
    if (rax < 0x10) goto bbaf444;
    rcx = U64(0xA00);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf43f;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf43f:
    sub_e935700();

bbaf444:
    // 0xbbaf45a..0xbbaf494
    U64(0xA10) = 0;
    U64(0xA18) = 0xF;
    U8(0xA00) = 0;
    if (U8(0x840) != 1) goto bbae300;
    if (U64(0x828) == 0) goto bbae300;
    *(Vec16*)(rdi - 0x1D0) = zmm;
    U64(rdi - 0x1C0) = 0;
    goto bbae300;

bbae300:
    // 0xbbaf4a2..0xbbaf4c0
    rax = U64(0xB58);
    if (rax < 0x10) goto bbaf586;
    rcx = U64(0xB80);
    rdx = rax + 1;
    if (rdx < 0x1000) goto bbaf581;
    r8 = *(std::uint64_t*)(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto bbaf65b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

bbaf53c:
    sub_78ed0();

bbaf581:
    // end of chunk range [0xbbadde5, 0xbbaf581)
    (void)0;

    // Cold/error targets referenced by jumps out of the chunk.
bbaf9bb:
bbaf9c1:
bbaf797:
bbaf78b:
bbaf65b:
bbaf4c0:
bbaf494:
bbaf586:
    return;
}

} // namespace native::helpers

#if 0
0xbbadea4  call 0xA78940
0xbbaded6  call qword ptr [0xF99FFA0]
0xbbadeec  call qword ptr [0xF99FFA0]
0xbbae063  call 0xE93B480
0xbbae0eb  call 0xA78940
0xbbae124  call qword ptr [0xF99FFA0]
0xbbae141  call qword ptr [0xF99FFA0]
0xbbae173  call 0xEEC6DE0
0xbbae1d9  call 0x5689800
0xbbae20c  call 0xA78940
0xbbae23e  call qword ptr [0xF99FFA0]
0xbbae254  call qword ptr [0xF99FFA0]
0xbbae270  call 0xEEC6DE0
0xbbae293  call 0x76A8A0
0xbbae30f  call 0x655CEA0
0xbbae42f  call 0xA78940
0xbbae461  call qword ptr [0xF99FFA0]
0xbbae477  call qword ptr [0xF99FFA0]
0xbbae4b0  call 0xEEC6DE0
0xbbae6fa  call 0x9D6D0
0xbbae727  call 0xEEC6DE0
0xbbae7dc  call qword ptr [0xF99FFA0]
0xbbae807  call qword ptr [0xF99FFA0]
0xbbae838  call 0xEEC6EC0
0xbbae89a  call 0xE935700
0xbbaeba5  call 0x76A8A0
0xbbaefae  call qword ptr [0xF99FFA0]
0xbbaefdb  call qword ptr [0xF99FFA0]
0xbbaf079  call 0x568B0D0
0xbbaf0bf  call 0xE935700
0xbbaf101  call qword ptr [0xF99FFA0]
0xbbaf152  call 0xE935700
0xbbaf1a1  call 0x655CEA0
0xbbaf1e6  call 0xE935700
0xbbaf248  call 0xE935700
0xbbaf28d  call 0xE935700
0xbbaf2b2  call qword ptr [0xF99FFA0]
0xbbaf303  call 0xE935700
0xbbaf353  call 0x655CEA0
0xbbaf398  call 0xE935700
0xbbaf3fa  call 0xE935700
0xbbaf43f  call 0xE935700
0xbbaf497  call 0x9BC830
0xbbaf4a5  call 0x9BC830
0xbbaf531  call qword ptr [0xF99FFA0]
0xbbaf53c  call 0x78ED0
#endif