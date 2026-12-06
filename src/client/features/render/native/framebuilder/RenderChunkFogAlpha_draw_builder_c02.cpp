// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x670de58..0x670f5c4
// Chunk 3 of 6: alpha_branch_2. Member step of the assembled 0x670b6e0.

#include "client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c02.h"

#include <cstring>

#include "client/features/render/native/Lift.h"

namespace native::framebuilder {
namespace {

template <typename T>
T& slot(uint64_t base, uint32_t off) {
    return *reinterpret_cast<T*>(base + off);
}

template <typename T>
T ld(const uint8_t* frame, uint32_t off) {
    T v;
    std::memcpy(&v, frame + off, sizeof(v));
    return v;
}

template <typename T>
void st(uint8_t* frame, uint32_t off, T v) {
    std::memcpy(frame + off, &v, sizeof(v));
}

// The compiler indirect-call guard at [0xF99FFA0] is never called directly.
// The real target is the pointer in rax at the guard site: the allocator
// object at [0x1233E1B0], its vtable, and the entry at vtable+0x10.
uint8_t call_slot_allocator(uint8_t tag) {
    const uint64_t obj = native::gameData<uint64_t>(0x1233E1B0);
    const uint64_t vtable = *reinterpret_cast<const uint64_t*>(obj);
    const uint64_t target = *reinterpret_cast<const uint64_t*>(vtable + 0x10);
    auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint8_t)>(target);
    return fn(obj, tag);
}

}  // namespace

uint64_t chunk_c02(LiveStateC02& s) {
    uint8_t* const f = s.frame;

    uint64_t rax = s.rax;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t rbx = s.rbx;
    uint64_t rsi = s.rsi;
    uint64_t rdi = s.rdi;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rbp = s.rbp;

    auto leave = [&](uint64_t rva) -> uint64_t {
        s.rax = rax;
        s.rcx = rcx;
        s.rdx = rdx;
        s.rbx = rbx;
        s.rsi = rsi;
        s.rdi = rdi;
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.rbp = rbp;
        return rva;
    };

    switch (s.entry_pc) {
        case 0x670de58: goto L_A;
        case 0x670de68: goto L_B;
        case 0x670de7d: goto L_C;
        case 0x670def9: goto L_D;
        case 0x670df09: goto L_E;
        case 0x670df16: goto L_F;
        case 0x670df7a: goto L_G;
        case 0x670df89: goto L_H;
        case 0x670df96: goto L_I;
        case 0x670dffa: goto L_J;
        case 0x670e009: goto L_K;
        case 0x670e016: goto L_L;
        case 0x670e07a: goto L_M;
        case 0x670e089: goto L_N;
        case 0x670e096: goto L_O;
        case 0x670e0fa: goto L_P;
        case 0x670e109: goto L_Q;
        case 0x670e117: goto L_R;
        case 0x670e17f: goto L_S;
        case 0x670e18f: goto L_T;
        case 0x670e19d: goto L_U;
        case 0x670e205: goto L_V;
        case 0x670e215: goto L_W;
        case 0x670e222: goto L_X;
        case 0x670e330: goto L_Y;
        case 0x670e374: goto L_Z;
        case 0x670e381: goto L_AA;
        case 0x670e48f: goto L_AB;
        case 0x670e4d3: goto L_AC;
        case 0x670e4e0: goto L_AD;
        case 0x670e5ee: goto L_AE;
        case 0x670e632: goto L_AF;
        case 0x670e63f: goto L_AG;
        case 0x670e74d: goto L_AH;
        case 0x670e791: goto L_AI;
        case 0x670e79f: goto L_AJ;
        case 0x670e8b7: goto L_AK;
        case 0x670e8fc: goto L_AL;
        case 0x670e90a: goto L_AM;
        case 0x670ea22: goto L_AN;
        case 0x670ea67: goto L_AO;
        case 0x670ea7e: goto L_AP;
        case 0x670eaf0: goto L_AQ;
        case 0x670eafc: goto L_AR;
        case 0x670eb13: goto L_AS;
        case 0x670eb8b: goto L_AT;
        case 0x670eb9a: goto L_AU;
        case 0x670ebb1: goto L_AV;
        case 0x670ec1e: goto L_AW;
        case 0x670ec51: goto L_AX;
        case 0x670ec68: goto L_AY;
        case 0x670ecd5: goto L_AZ;
        case 0x670ed08: goto L_BA;
        case 0x670ed20: goto L_BB;
        case 0x670ed9c: goto L_BC;
        case 0x670edb4: goto L_BD;
        case 0x670edcc: goto L_BE;
        case 0x670ee3d: goto L_BF;
        case 0x670ee71: goto L_BG;
        case 0x670ee7e: goto L_BH;
        case 0x670eee1: goto L_BI;
        case 0x670eeff: goto L_BJ;
        case 0x670ef0c: goto L_BK;
        case 0x670ef70: goto L_BL;
        case 0x670ef7f: goto L_BM;
        case 0x670ef93: goto L_BN;
        case 0x670f005: goto L_BO;
        case 0x670f011: goto L_BP;
        case 0x670f025: goto L_BQ;
        case 0x670f09d: goto L_BR;
        case 0x670f0ac: goto L_BS;
        case 0x670f0c1: goto L_BT;
        case 0x670f12b: goto L_BU;
        case 0x670f141: goto L_BV;
        case 0x670f156: goto L_BW;
        case 0x670f1d2: goto L_BX;
        case 0x670f1ea: goto L_BY;
        case 0x670f1f6: goto L_BZ;
        case 0x670f226: goto L_CA;
        case 0x670f233: goto L_CB;
        case 0x670f2a8: goto L_CC;
        case 0x670f2bf: goto L_CD;
        case 0x670f2cc: goto L_CE;
        case 0x670f32f: goto L_CF;
        case 0x670f34d: goto L_CG;
        case 0x670f35a: goto L_CH;
        case 0x670f3be: goto L_CI;
        case 0x670f3cd: goto L_CJ;
        case 0x670f3e2: goto L_CK;
        case 0x670f492: goto L_CL;
        case 0x670f4b5: goto L_CM;
        case 0x670f4ca: goto L_CN;
        case 0x670f534: goto L_CO;
        case 0x670f54a: goto L_CP;
        case 0x670f55e: goto L_CQ;
        default: return leave(0x670de58);
    }

L_A:  // 0x670de58..0x670de63
    ++rdx;
    slot<uint64_t>(r12, 0x860) = rdx;
    goto L_R;

L_B:  // 0x670de68..0x670de7c
    sub_6760a80(reinterpret_cast<void*>(r12 + 0x750),
                reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x710));
    goto L_C;

L_C:  // 0x670de7d..0x670def3
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x758) -
                                             slot<uint32_t>(r12, 0x750));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x860);
    if (rdx == slot<uint64_t>(r12, 0x868)) goto L_T;
    goto L_D;

L_D:  // 0x670def9..0x670df04
    ++rdx;
    slot<uint64_t>(r12, 0x860) = rdx;
    goto L_U;

L_E:  // 0x670df09..0x670df15
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x858),
                reinterpret_cast<void*>(rdx));
    goto L_F;

L_F:  // 0x670df16..0x670df74
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x858) + slot<uint32_t>(r15, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x620);
    if (rdx == slot<uint64_t>(r15, 0x628)) goto L_W;
    goto L_G;

L_G:  // 0x670df7a..0x670df84
    ++rdx;
    slot<uint64_t>(r15, 0x620) = rdx;
    goto L_X;

L_H:  // 0x670df89..0x670df95
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x858),
                reinterpret_cast<void*>(rdx));
    goto L_I;

L_I:  // 0x670df96..0x670dff4
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x858) + slot<uint32_t>(r15, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x620);
    if (rdx == slot<uint64_t>(r15, 0x628)) goto L_Z;
    goto L_J;

L_J:  // 0x670dffa..0x670e004
    ++rdx;
    slot<uint64_t>(r15, 0x620) = rdx;
    goto L_AA;

L_K:  // 0x670e009..0x670e015
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x858),
                reinterpret_cast<void*>(rdx));
    goto L_L;

L_L:  // 0x670e016..0x670e074
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x858) + slot<uint32_t>(r15, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x620);
    if (rdx == slot<uint64_t>(r15, 0x628)) goto L_AC;
    goto L_M;

L_M:  // 0x670e07a..0x670e084
    ++rdx;
    slot<uint64_t>(r15, 0x620) = rdx;
    goto L_AD;

L_N:  // 0x670e089..0x670e095
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x858),
                reinterpret_cast<void*>(rdx));
    goto L_O;

L_O:  // 0x670e096..0x670e0f4
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x858) + slot<uint32_t>(r15, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x620);
    if (rdx == slot<uint64_t>(r15, 0x628)) goto L_AF;
    goto L_P;

L_P:  // 0x670e0fa..0x670e104
    ++rdx;
    slot<uint64_t>(r15, 0x620) = rdx;
    goto L_AG;

L_Q:  // 0x670e109..0x670e116
    sub_6760e60(reinterpret_cast<void*>(r12 + 0x858),
                reinterpret_cast<void*>(rdx));
    goto L_R;

L_R:  // 0x670e117..0x670e179
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r12, 0x858) + slot<uint32_t>(r12, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x620);
    if (rdx == slot<uint64_t>(r12, 0x628)) goto L_AI;
    goto L_S;

L_S:  // 0x670e17f..0x670e18a
    ++rdx;
    slot<uint64_t>(r12, 0x620) = rdx;
    goto L_AJ;

L_T:  // 0x670e18f..0x670e19c
    sub_6760e60(reinterpret_cast<void*>(r12 + 0x858),
                reinterpret_cast<void*>(rdx));
    goto L_U;

L_U:  // 0x670e19d..0x670e1ff
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r12, 0x858) + slot<uint32_t>(r12, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x620);
    if (rdx == slot<uint64_t>(r12, 0x628)) goto L_AL;
    goto L_V;

L_V:  // 0x670e205..0x670e210
    ++rdx;
    slot<uint64_t>(r12, 0x620) = rdx;
    goto L_AM;

L_W:  // 0x670e215..0x670e221
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x618),
                reinterpret_cast<void*>(rdx));
    goto L_X;

L_X:  // 0x670e222..0x670e32a
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x8004009);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x618) + slot<uint32_t>(r15, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x668));
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x650) -
                                             slot<uint32_t>(r15, 0x648));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8E39u);
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x610));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x788) -
                                             slot<uint32_t>(r15, 0x780));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rsi = slot<uint64_t>(r15, 0x770);
    if (rsi == slot<uint64_t>(r15, 0x778)) goto L_AO;
    goto L_Y;

L_Y:  // 0x670e330..0x670e36f
    rax = ld<uint64_t>(f, 0x588);
    slot<uint64_t>(rsi, 0) = rax;
    sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x590));
    rax = ld<uint64_t>(f, 0x608);
    slot<uint64_t>(rsi, 0x80) = rax;
    st<uint64_t>(f, 0x608, 0);
    slot<uint64_t>(r15, 0x770) += 0x88;
    goto L_AP;

L_Z:  // 0x670e374..0x670e380
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x618),
                reinterpret_cast<void*>(rdx));
    goto L_AA;

L_AA:  // 0x670e381..0x670e489
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x8004009);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x618) + slot<uint32_t>(r15, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x670));
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x650) -
                                             slot<uint32_t>(r15, 0x648));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8E39u);
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x618));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x788) -
                                             slot<uint32_t>(r15, 0x780));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rsi = slot<uint64_t>(r15, 0x770);
    if (rsi == slot<uint64_t>(r15, 0x778)) goto L_AR;
    goto L_AB;

L_AB:  // 0x670e48f..0x670e4ce
    rax = ld<uint64_t>(f, 0x590);
    slot<uint64_t>(rsi, 0) = rax;
    sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x598));
    rax = ld<uint64_t>(f, 0x610);
    slot<uint64_t>(rsi, 0x80) = rax;
    st<uint64_t>(f, 0x610, 0);
    slot<uint64_t>(r15, 0x770) += 0x88;
    goto L_AS;

L_AC:  // 0x670e4d3..0x670e4df
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x618),
                reinterpret_cast<void*>(rdx));
    goto L_AD;

L_AD:  // 0x670e4e0..0x670e5e8
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x618) + slot<uint32_t>(r15, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x670));
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x650) -
                                             slot<uint32_t>(r15, 0x648));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8E39u);
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x618));
    st<uint64_t>(f, 0x3E0, 0xA005009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x788) -
                                             slot<uint32_t>(r15, 0x780));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rsi = slot<uint64_t>(r15, 0x770);
    if (rsi == slot<uint64_t>(r15, 0x778)) goto L_AU;
    goto L_AE;

L_AE:  // 0x670e5ee..0x670e62d
    rax = ld<uint64_t>(f, 0x590);
    slot<uint64_t>(rsi, 0) = rax;
    sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x598));
    rax = ld<uint64_t>(f, 0x610);
    slot<uint64_t>(rsi, 0x80) = rax;
    st<uint64_t>(f, 0x610, 0);
    slot<uint64_t>(r15, 0x770) += 0x88;
    goto L_AV;

L_AF:  // 0x670e632..0x670e63e
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x618),
                reinterpret_cast<void*>(rdx));
    goto L_AG;

L_AG:  // 0x670e63f..0x670e747
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x618) + slot<uint32_t>(r15, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x680));
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x650) -
                                             slot<uint32_t>(r15, 0x648));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8E39u);
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x628));
    st<uint64_t>(f, 0x3E0, 0xA005009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x788) -
                                             slot<uint32_t>(r15, 0x780));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rsi = slot<uint64_t>(r15, 0x770);
    if (rsi == slot<uint64_t>(r15, 0x778)) goto L_AX;
    goto L_AH;

L_AH:  // 0x670e74d..0x670e78c
    rax = ld<uint64_t>(f, 0x5A0);
    slot<uint64_t>(rsi, 0) = rax;
    sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5A8));
    rax = ld<uint64_t>(f, 0x620);
    slot<uint64_t>(rsi, 0x80) = rax;
    st<uint64_t>(f, 0x620, 0);
    slot<uint64_t>(r15, 0x770) += 0x88;
    goto L_AY;

L_AI:  // 0x670e791..0x670e79e
    sub_6760e60(reinterpret_cast<void*>(r12 + 0x618),
                reinterpret_cast<void*>(rdx));
    goto L_AJ;

L_AJ:  // 0x670e79f..0x670e8b1
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x8004009);
    {
        uint32_t eax = ~slot<uint32_t>(r12, 0x618) + slot<uint32_t>(r12, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    sub_675fb30(reinterpret_cast<void*>(r12 + 0x648),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x6A8));
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x650) -
                                             slot<uint32_t>(r12, 0x648));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8E39u);
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r12 + 0x780),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x650));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x788) -
                                             slot<uint32_t>(r12, 0x780));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rsi = slot<uint64_t>(r12, 0x770);
    if (rsi == slot<uint64_t>(r12, 0x778)) goto L_BA;
    goto L_AK;

L_AK:  // 0x670e8b7..0x670e8f7
    rax = ld<uint64_t>(f, 0x5C8);
    slot<uint64_t>(rsi, 0) = rax;
    sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5D0));
    rax = ld<uint64_t>(f, 0x648);
    slot<uint64_t>(rsi, 0x80) = rax;
    st<uint64_t>(f, 0x648, 0);
    slot<uint64_t>(r12, 0x770) += 0x88;
    goto L_BB;

L_AL:  // 0x670e8fc..0x670e909
    sub_6760e60(reinterpret_cast<void*>(r12 + 0x618),
                reinterpret_cast<void*>(rdx));
    goto L_AM;

L_AM:  // 0x670e90a..0x670ea1c
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r12, 0x618) + slot<uint32_t>(r12, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    sub_675fb30(reinterpret_cast<void*>(r12 + 0x648),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x6B8));
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x650) -
                                             slot<uint32_t>(r12, 0x648));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8E39u);
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r12 + 0x780),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x660));
    st<uint64_t>(f, 0x3E0, 0xA005009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x788) -
                                             slot<uint32_t>(r12, 0x780));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rsi = slot<uint64_t>(r12, 0x770);
    if (rsi == slot<uint64_t>(r12, 0x778)) goto L_BD;
    goto L_AN;

L_AN:  // 0x670ea22..0x670ea62
    rax = ld<uint64_t>(f, 0x5D8);
    slot<uint64_t>(rsi, 0) = rax;
    sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5E0));
    rax = ld<uint64_t>(f, 0x658);
    slot<uint64_t>(rsi, 0x80) = rax;
    st<uint64_t>(f, 0x658, 0);
    slot<uint64_t>(r12, 0x770) += 0x88;
    goto L_BE;

L_AO:  // 0x670ea67..0x670ea7d
    sub_6760710(reinterpret_cast<void*>(r15 + 0x768),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x588));
    goto L_AP;

L_AP:  // 0x670ea7e..0x670eaea
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA007009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x770) -
                                             slot<uint32_t>(r15, 0x768));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFFF0F1u);
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x68);
    if (rdx == slot<uint64_t>(r15, 0x70)) goto L_BG;
    goto L_AQ;

L_AQ:  // 0x670eaf0..0x670eaf7
    ++rdx;
    slot<uint64_t>(r15, 0x68) = rdx;
    goto L_BH;

L_AR:  // 0x670eafc..0x670eb12
    sub_6760710(reinterpret_cast<void*>(r15 + 0x768),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x590));
    goto L_AS;

L_AS:  // 0x670eb13..0x670eb85
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA007009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x770) -
                                             slot<uint32_t>(r15, 0x768));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFFF0F1u);
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x818);
    if (rdx == slot<uint64_t>(r15, 0x820)) goto L_BJ;
    goto L_AT;

L_AT:  // 0x670eb8b..0x670eb95
    ++rdx;
    slot<uint64_t>(r15, 0x818) = rdx;
    goto L_BK;

L_AU:  // 0x670eb9a..0x670ebb0
    sub_6760710(reinterpret_cast<void*>(r15 + 0x768),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x590));
    goto L_AV;

L_AV:  // 0x670ebb1..0x670ec18
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x770) -
                                             slot<uint32_t>(r15, 0x768));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFFF0F1u);
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x680);
    if (rdx == slot<uint64_t>(r15, 0x688)) goto L_BM;
    goto L_AW;

L_AW:  // 0x670ec1e..0x670ec4c
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0, ld<float>(f, 0x584));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 4, ld<float>(f, 0x588));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 8, ld<float>(f, 0x58C));
    slot<uint64_t>(r15, 0x680) += 0xC;
    goto L_BN;

L_AX:  // 0x670ec51..0x670ec67
    sub_6760710(reinterpret_cast<void*>(r15 + 0x768),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5A0));
    goto L_AY;

L_AY:  // 0x670ec68..0x670eccf
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x770) -
                                             slot<uint32_t>(r15, 0x768));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFFF0F1u);
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x680);
    if (rdx == slot<uint64_t>(r15, 0x688)) goto L_BP;
    goto L_AZ;

L_AZ:  // 0x670ecd5..0x670ed03
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0, ld<float>(f, 0x590));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 4, ld<float>(f, 0x594));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 8, ld<float>(f, 0x598));
    slot<uint64_t>(r15, 0x680) += 0xC;
    goto L_BQ;

L_BA:  // 0x670ed08..0x670ed1f
    sub_6760710(reinterpret_cast<void*>(r12 + 0x768),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5C8));
    goto L_BB;

L_BB:  // 0x670ed20..0x670ed96
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA007009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x770) -
                                             slot<uint32_t>(r12, 0x768));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFFF0F1u);
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x698);
    if (rdx == slot<uint64_t>(r12, 0x6A0)) goto L_BS;
    goto L_BC;

L_BC:  // 0x670ed9c..0x670edaf
    st<uint16_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint16_t>(f, 0x5C0));
    slot<uint64_t>(r12, 0x698) += 2;
    goto L_BT;

L_BD:  // 0x670edb4..0x670edcb
    sub_6760710(reinterpret_cast<void*>(r12 + 0x768),
                reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5D8));
    goto L_BE;

L_BE:  // 0x670edcc..0x670ee37
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x770) -
                                             slot<uint32_t>(r12, 0x768));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFFF0F1u);
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x680);
    if (rdx == slot<uint64_t>(r12, 0x688)) goto L_BV;
    goto L_BF;

L_BF:  // 0x670ee3d..0x670ee6c
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0, ld<float>(f, 0x5C8));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 4, ld<float>(f, 0x5CC));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 8, ld<float>(f, 0x5D0));
    slot<uint64_t>(r12, 0x680) += 0xC;
    goto L_BW;

L_BG:  // 0x670ee71..0x670ee7d
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x60),
                reinterpret_cast<void*>(rdx));
    goto L_BH;

L_BH:  // 0x670ee7e..0x670eedb
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E8, 0x1000000);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x60) + slot<uint32_t>(r15, 0x68);
        st<uint16_t>(f, 0x4A0, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 8);
    if (rdx == slot<uint64_t>(r15, 0x10)) goto L_BY;
    goto L_BI;

L_BI:  // 0x670eee1..0x670eefa
    sub_eec6ec0(reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r12), 0xC8);
    slot<uint64_t>(r15, 8) += 0xC8;
    goto L_BZ;

L_BJ:  // 0x670eeff..0x670ef0b
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x810),
                reinterpret_cast<void*>(rdx));
    goto L_BK;

L_BK:  // 0x670ef0c..0x670ef6a
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x810) + slot<uint32_t>(r15, 0x818);
        st<uint16_t>(f, 0x3FC, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x368);
    if (rdx == slot<uint64_t>(r15, 0x370)) goto L_CA;
    goto L_BL;

L_BL:  // 0x670ef70..0x670ef7a
    ++rdx;
    slot<uint64_t>(r15, 0x368) = rdx;
    goto L_CB;

L_BM:  // 0x670ef7f..0x670ef92
    boundary::sub_1770a70(reinterpret_cast<void*>(r15 + 0x678),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x584));
    goto L_BN;

L_BN:  // 0x670ef93..0x670efff
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA807009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x680) -
                                             slot<uint32_t>(r15, 0x678));
        eax >>= 2;
        eax = static_cast<uint32_t>(eax * 0xFFFFAAABu);
        --eax;
        st<uint16_t>(f, 0x41E, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x68);
    if (rdx == slot<uint64_t>(r15, 0x70)) goto L_CD;
    goto L_BO;

L_BO:  // 0x670f005..0x670f00c
    ++rdx;
    slot<uint64_t>(r15, 0x68) = rdx;
    goto L_CE;

L_BP:  // 0x670f011..0x670f024
    boundary::sub_1770a70(reinterpret_cast<void*>(r15 + 0x678),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x590));
    goto L_BQ;

L_BQ:  // 0x670f025..0x670f097
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA807009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x680) -
                                             slot<uint32_t>(r15, 0x678));
        eax >>= 2;
        eax = static_cast<uint32_t>(eax * 0xFFFFAAABu);
        --eax;
        st<uint16_t>(f, 0x41E, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x818);
    if (rdx == slot<uint64_t>(r15, 0x820)) goto L_CG;
    goto L_BR;

L_BR:  // 0x670f09d..0x670f0a7
    ++rdx;
    slot<uint64_t>(r15, 0x818) = rdx;
    goto L_CH;

L_BS:  // 0x670f0ac..0x670f0c0
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r12 + 0x690),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5C0));
    goto L_BT;

L_BT:  // 0x670f0c1..0x670f125
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x698) -
                                             slot<uint32_t>(r12, 0x690));
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x41C, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x638);
    if (rdx == slot<uint64_t>(r12, 0x640)) goto L_CJ;
    goto L_BU;

L_BU:  // 0x670f12b..0x670f13c
    st<uint32_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint32_t>(f, 0x5B8));
    slot<uint64_t>(r12, 0x638) += 4;
    goto L_CK;

L_BV:  // 0x670f141..0x670f155
    boundary::sub_1770a70(reinterpret_cast<void*>(r12 + 0x678),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5C8));
    goto L_BW;

L_BW:  // 0x670f156..0x670f1cc
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA807009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x680) -
                                             slot<uint32_t>(r12, 0x678));
        eax >>= 2;
        eax = static_cast<uint32_t>(eax * 0xFFFFAAABu);
        --eax;
        st<uint16_t>(f, 0x41E, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x698);
    if (rdx == slot<uint64_t>(r12, 0x6A0)) goto L_CM;
    goto L_BX;

L_BX:  // 0x670f1d2..0x670f1e5
    st<uint16_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint16_t>(f, 0x5C0));
    slot<uint64_t>(r12, 0x698) += 2;
    goto L_CN;

L_BY:  // 0x670f1ea..0x670f1f5
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r15),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));
    goto L_BZ;

L_BZ:  // 0x670f1f6..0x670f221
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    rax = sub_67e1840(reinterpret_cast<void*>(r13));
    rcx = reinterpret_cast<uint64_t>(f) + 0x120;
    return leave(0x67139A0);

L_CA:  // 0x670f226..0x670f232
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x360),
                reinterpret_cast<void*>(rdx));
    goto L_CB;

L_CB:  // 0x670f233..0x670f2a2
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x10000000A007049ull);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x360) + slot<uint32_t>(r15, 0x368);
        st<uint16_t>(f, 0x460, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x698);
    if (rdx == slot<uint64_t>(r15, 0x6A0)) goto L_CP;
    goto L_CC;

L_CC:  // 0x670f2a8..0x670f2ba
    st<uint16_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint16_t>(f, 0x584));
    slot<uint64_t>(r15, 0x698) += 2;
    goto L_CQ;

L_CD:  // 0x670f2bf..0x670f2cb
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x60),
                reinterpret_cast<void*>(rdx));
    goto L_CE;

L_CE:  // 0x670f2cc..0x670f329
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E8, 0x1000000);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x60) + slot<uint32_t>(r15, 0x68);
        st<uint16_t>(f, 0x4A0, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 8);
    if (rdx == slot<uint64_t>(r15, 0x10)) return leave(0x670F5D9);
    goto L_CF;

L_CF:  // 0x670f32f..0x670f348
    sub_eec6ec0(reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r12), 0xC8);
    slot<uint64_t>(r15, 8) += 0xC8;
    return leave(0x670F5E5);

L_CG:  // 0x670f34d..0x670f359
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x810),
                reinterpret_cast<void*>(rdx));
    goto L_CH;

L_CH:  // 0x670f35a..0x670f3b8
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x810) + slot<uint32_t>(r15, 0x818);
        st<uint16_t>(f, 0x3FC, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x368);
    if (rdx == slot<uint64_t>(r15, 0x370)) return leave(0x670F60E);
    goto L_CI;

L_CI:  // 0x670f3be..0x670f3c8
    ++rdx;
    slot<uint64_t>(r15, 0x368) = rdx;
    return leave(0x670F61B);

L_CJ:  // 0x670f3cd..0x670f3e1
    boundary::sub_14db710(reinterpret_cast<void*>(r12 + 0x630),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5B8));
    goto L_CK;

L_CK:  // 0x670f3e2..0x670f48c
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xE407009);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x638) -
                                             slot<uint32_t>(r12, 0x630));
        eax >>= 2;
        --eax;
        st<uint16_t>(f, 0x424, static_cast<uint16_t>(eax));
    }
    sub_67693f0(reinterpret_cast<void*>(r12 + 0x108),
                reinterpret_cast<void*>(r13));
    st<uint64_t>(f, 0x3E8, 0x20000);
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x110) -
                                             slot<uint32_t>(r12, 0x108));
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0x6DB7u);
        --eax;
        st<uint16_t>(f, 0x492, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 8);
    if (rdx == slot<uint64_t>(r12, 0x10)) return leave(0x670F6A7);
    goto L_CL;

L_CL:  // 0x670f492..0x670f4b0
    sub_eec6ec0(reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x3E0), 0xC8);
    slot<uint64_t>(r12, 8) += 0xC8;
    return leave(0x670F6B7);

L_CM:  // 0x670f4b5..0x670f4c9
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r12 + 0x690),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x5C0));
    goto L_CN;

L_CN:  // 0x670f4ca..0x670f52e
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r12, 0x698) -
                                             slot<uint32_t>(r12, 0x690));
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x41C, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r12, 0x638);
    if (rdx == slot<uint64_t>(r12, 0x640)) return leave(0x670F750);
    goto L_CO;

L_CO:  // 0x670f534..0x670f545
    st<uint32_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint32_t>(f, 0x5B8));
    slot<uint64_t>(r12, 0x638) += 4;
    return leave(0x670F765);

L_CP:  // 0x670f54a..0x670f55d
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x690),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(reinterpret_cast<uint64_t>(f) + 0x584));
    goto L_CQ;

L_CQ:  // 0x670f55e..0x670f5be
    rax = call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = static_cast<uint32_t>(slot<uint32_t>(r15, 0x698) -
                                             slot<uint32_t>(r15, 0x690));
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x41C, static_cast<uint16_t>(eax));
    }
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x848, static_cast<uint8_t>(rax));
    rdx = slot<uint64_t>(r15, 0x638);
    if (rdx == slot<uint64_t>(r15, 0x640)) return leave(0x670F838);
    return leave(0x670f5c4);

    return leave(0x670de58);  // unreachable; every block returns or jumps
}

#if 0
// Verbatim proof lines for chunk 3 (0x670de58..0x670f5c4): first instruction,
// every call in the range, last instruction. Copied from the rdis listing.
0x670de58  inc rdx
0x670de77  call 0x6760A80
0x670de92  call qword ptr [0xF99FFA0]
0x670ded6  call qword ptr [0xF99FFA0]
0x670df10  call 0x6760E60
0x670df2b  call qword ptr [0xF99FFA0]
0x670df59  call qword ptr [0xF99FFA0]
0x670df90  call 0x6760E60
0x670dfab  call qword ptr [0xF99FFA0]
0x670dfd9  call qword ptr [0xF99FFA0]
0x670e010  call 0x6760E60
0x670e02b  call qword ptr [0xF99FFA0]
0x670e059  call qword ptr [0xF99FFA0]
0x670e090  call 0x6760E60
0x670e0ab  call qword ptr [0xF99FFA0]
0x670e0d9  call qword ptr [0xF99FFA0]
0x670e111  call 0x6760E60
0x670e12c  call qword ptr [0xF99FFA0]
0x670e15c  call qword ptr [0xF99FFA0]
0x670e197  call 0x6760E60
0x670e1b2  call qword ptr [0xF99FFA0]
0x670e1e2  call qword ptr [0xF99FFA0]
0x670e21c  call 0x6760E60
0x670e237  call qword ptr [0xF99FFA0]
0x670e270  call qword ptr [0xF99FFA0]
0x670e28a  call 0x675FB30
0x670e2a5  call qword ptr [0xF99FFA0]
0x670e2da  call 0x675F3B0
0x670e310  call qword ptr [0xF99FFA0]
0x670e345  call 0xE869FF0
0x670e37b  call 0x6760E60
0x670e396  call qword ptr [0xF99FFA0]
0x670e3cf  call qword ptr [0xF99FFA0]
0x670e3e9  call 0x675FB30
0x670e404  call qword ptr [0xF99FFA0]
0x670e439  call 0x675F3B0
0x670e46f  call qword ptr [0xF99FFA0]
0x670e4a4  call 0xE869FF0
0x670e4da  call 0x6760E60
0x670e4f5  call qword ptr [0xF99FFA0]
0x670e523  call qword ptr [0xF99FFA0]
0x670e53d  call 0x675FB30
0x670e558  call qword ptr [0xF99FFA0]
0x670e58d  call 0x675F3B0
0x670e5ce  call qword ptr [0xF99FFA0]
0x670e603  call 0xE869FF0
0x670e639  call 0x6760E60
0x670e654  call qword ptr [0xF99FFA0]
0x670e682  call qword ptr [0xF99FFA0]
0x670e69c  call 0x675FB30
0x670e6b7  call qword ptr [0xF99FFA0]
0x670e6ec  call 0x675F3B0
0x670e72d  call qword ptr [0xF99FFA0]
0x670e762  call 0xE869FF0
0x670e799  call 0x6760E60
0x670e7b4  call qword ptr [0xF99FFA0]
0x670e7ef  call qword ptr [0xF99FFA0]
0x670e80a  call 0x675FB30
0x670e825  call qword ptr [0xF99FFA0]
0x670e85d  call 0x675F3B0
0x670e895  call qword ptr [0xF99FFA0]
0x670e8cc  call 0xE869FF0
0x670e904  call 0x6760E60
0x670e91f  call qword ptr [0xF99FFA0]
0x670e94f  call qword ptr [0xF99FFA0]
0x670e96a  call 0x675FB30
0x670e985  call qword ptr [0xF99FFA0]
0x670e9bd  call 0x675F3B0
0x670ea00  call qword ptr [0xF99FFA0]
0x670ea37  call 0xE869FF0
0x670ea78  call 0x6760710
0x670ea93  call qword ptr [0xF99FFA0]
0x670ead5  call qword ptr [0xF99FFA0]
0x670eb0d  call 0x6760710
0x670eb28  call qword ptr [0xF99FFA0]
0x670eb6a  call qword ptr [0xF99FFA0]
0x670ebab  call 0x6760710
0x670ebc6  call qword ptr [0xF99FFA0]
0x670ebfd  call qword ptr [0xF99FFA0]
0x670ec62  call 0x6760710
0x670ec7d  call qword ptr [0xF99FFA0]
0x670ecb4  call qword ptr [0xF99FFA0]
0x670ed1a  call 0x6760710
0x670ed35  call qword ptr [0xF99FFA0]
0x670ed79  call qword ptr [0xF99FFA0]
0x670edc6  call 0x6760710
0x670ede1  call qword ptr [0xF99FFA0]
0x670ee1a  call qword ptr [0xF99FFA0]
0x670ee78  call 0x6760E60
0x670ee93  call qword ptr [0xF99FFA0]
0x670eec6  call qword ptr [0xF99FFA0]
0x670eeed  call 0xEEC6EC0
0x670ef06  call 0x6760E60
0x670ef21  call qword ptr [0xF99FFA0]
0x670ef4f  call qword ptr [0xF99FFA0]
0x670ef8d  call 0x1770A70
0x670efa8  call qword ptr [0xF99FFA0]
0x670efea  call qword ptr [0xF99FFA0]
0x670f01f  call 0x1770A70
0x670f03a  call qword ptr [0xF99FFA0]
0x670f07c  call qword ptr [0xF99FFA0]
0x670f0bb  call 0x1EF6F90
0x670f0d6  call qword ptr [0xF99FFA0]
0x670f108  call qword ptr [0xF99FFA0]
0x670f150  call 0x1770A70
0x670f16b  call qword ptr [0xF99FFA0]
0x670f1af  call qword ptr [0xF99FFA0]
0x670f1f0  call 0x5ABA6D0
0x670f20b  call qword ptr [0xF99FFA0]
0x670f215  call 0x67E1840
0x670f22d  call 0x6760E60
0x670f248  call qword ptr [0xF99FFA0]
0x670f287  call qword ptr [0xF99FFA0]
0x670f2c6  call 0x6760E60
0x670f2e1  call qword ptr [0xF99FFA0]
0x670f314  call qword ptr [0xF99FFA0]
0x670f33b  call 0xEEC6EC0
0x670f354  call 0x6760E60
0x670f36f  call qword ptr [0xF99FFA0]
0x670f39d  call qword ptr [0xF99FFA0]
0x670f3dc  call 0x14DB710
0x670f3f7  call qword ptr [0xF99FFA0]
0x670f432  call 0x67693F0
0x670f475  call qword ptr [0xF99FFA0]
0x670f4a2  call 0xEEC6EC0
0x670f4c4  call 0x1EF6F90
0x670f4df  call qword ptr [0xF99FFA0]
0x670f511  call qword ptr [0xF99FFA0]
0x670f558  call 0x1EF6F90
0x670f573  call qword ptr [0xF99FFA0]
0x670f5a3  call qword ptr [0xF99FFA0]
0x670f5be  je 0x670F838
#endif

LIFT_FN(chunk_c02, "sub_670b6e0", 0x670b6e0, native::framebuilder::chunk_c02, nullptr);

}  // namespace native::framebuilder

