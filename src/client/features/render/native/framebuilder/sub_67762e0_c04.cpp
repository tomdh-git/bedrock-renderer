// LIFT 0x67762e0 size 0x7e86 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x677c1fa..0x677d9db
#include "client/features/render/native/framebuilder/sub_67762e0_c04.h"

#include "client/features/render/native/Lift.h"

#include <cstring>

namespace native::framebuilder {
namespace {

uint8_t* at(void* p, uint64_t off) {
    return static_cast<uint8_t*>(p) + off;
}

uint8_t* at(uint64_t p, uint64_t off) {
    return reinterpret_cast<uint8_t*>(p) + off;
}

inline void* P(uint64_t p) {
    return reinterpret_cast<void*>(p);
}

template <typename T>
T load(const void* p) {
    T v;
    std::memcpy(&v, p, sizeof(T));
    return v;
}

template <typename T>
void store(void* p, T v) {
    std::memcpy(p, &v, sizeof(T));
}

template <typename T>
void store(uint64_t p, T v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(T));
}

// Guard slot: rcx=[0x1233E1B0]; rax=[rcx]; rax=[rax+0x10] (vtbl[2]); rdx=arg; call vtbl[2](obj,arg)
// The value in RAX at the call is vtbl[2]; never read or call 0xF99FFA0 directly.
uint8_t call_slot_guard(uint8_t arg) {
    void* const obj = gameData<void*>(0x1233E1B0);
    void** const vtbl = *static_cast<void***>(obj);
    auto fn = reinterpret_cast<uint8_t (*)(void*, uint8_t)>(vtbl[2]);
    return fn(obj, arg);
}

// Guard on the object at 0x1233E1A8: vtbl[2](obj, arg); return value unused.
void call_slot_guard_a8(void* arg) {
    void* const obj = gameData<void*>(0x1233E1A8);
    void** const vtbl = *static_cast<void***>(obj);
    auto fn = reinterpret_cast<void (*)(void*, void*)>(vtbl[2]);
    fn(obj, arg);
}

// vtable[1] call on local object: obj = rcx, fn = vtbl[1] = rax at call time.
// Models `mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]`.
void call_guard(void* obj, uint64_t fn) {
    auto f = reinterpret_cast<void (*)(void*)>(fn);
    f(obj);
}

} // namespace

uint64_t chunk_c04(LiveState& s) {
    uint8_t* const f = s.frame;

    // Scratch registers that persist across the goto labels (caller-saved in the exe).
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r13 = 0, r15 = 0;
    uint8_t al = 0;

    auto leave = [&](uint64_t rva) -> uint64_t {
        s.pc = rva;
        return rva;
    };

    switch (s.pc) {
    case 0x677C1FA: goto L_C1FA;
    case 0x677C236: goto L_C236;
    case 0x677C252: goto L_C252;
    case 0x677C25F: goto L_C25F;
    case 0x677C2CB: goto L_C2CB;
    case 0x677C2DB: goto L_C2DB;
    case 0x677C361: goto L_C361;
    case 0x677C36D: goto L_C36D;
    case 0x677C39A: goto L_C39A;
    case 0x677C40E: goto L_C40E;
    case 0x677C414: goto L_C414;
    case 0x677C49A: goto L_C49A;
    case 0x677C4AE: goto L_C4AE;
    case 0x677C50E: goto L_C50E;
    case 0x677C514: goto L_C514;
    case 0x677C59A: goto L_C59A;
    case 0x677C5AE: goto L_C5AE;
    case 0x677C620: goto L_C620;
    case 0x677C635: goto L_C635;
    case 0x677C649: goto L_C649;
    case 0x677C6D0: goto L_C6D0;
    case 0x677C6DD: goto L_C6DD;
    case 0x677C73B: goto L_C73B;
    case 0x677C750: goto L_C750;
    case 0x677C75D: goto L_C75D;
    case 0x677C7BB: goto L_C7BB;
    case 0x677C7D0: goto L_C7D0;
    case 0x677C7DD: goto L_C7DD;
    case 0x677C837: goto L_C837;
    case 0x677C8E5: goto L_C8E5;
    case 0x677C8EB: goto L_C8EB;
    case 0x677C92F: goto L_C92F;
    case 0x677C93C: goto L_C93C;
    case 0x677CA44: goto L_CA44;
    case 0x677CA8E: goto L_CA8E;
    case 0x677CAA5: goto L_CAA5;
    case 0x677CB17: goto L_CB17;
    case 0x677CB2C: goto L_CB2C;
    case 0x677CB43: goto L_CB43;
    case 0x677CC5D: goto L_CC5D;
    case 0x677CC6A: goto L_CC6A;
    case 0x677CD9B: goto L_CD9B;
    case 0x677CDA8: goto L_CDA8;
    case 0x677D5D1: goto L_D5D1;
    case 0x677D5E4: goto L_D5E4;
    case 0x677D677: goto L_D677;
    case 0x677D687: goto L_D687;
    case 0x677D6E7: goto L_D6E7;
    case 0x677D6FE: goto L_D6FE;
    case 0x677D730: goto L_D730;
    case 0x677D739: goto L_D739;
    case 0x677D758: goto L_D758;
    case 0x677D766: goto L_D766;
    case 0x677D78F: goto L_D78F;
    case 0x677D7B0: goto L_D7B0;
    case 0x677D7B9: goto L_D7B9;
    case 0x677D7D8: goto L_D7D8;
    case 0x677D7E6: goto L_D7E6;
    case 0x677D80F: goto L_D80F;
    case 0x677D830: goto L_D830;
    case 0x677D839: goto L_D839;
    case 0x677D857: goto L_D857;
    case 0x677D85E: goto L_D85E;
    case 0x677D88D: goto L_D88D;
    case 0x677D895: goto L_D895;
    case 0x677D8C2: goto L_D8C2;
    case 0x677D965: goto L_D965;
    case 0x677D979: goto L_D979;
    case 0x677D9D9: goto L_D9D9;
    default: goto L_C1FA;
    }

L_C1FA: // 0x677c1fa..0x677c236
    store<uint64_t>(f + 0x570, rax);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x2D0));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x2D8));
        store<uint16_t>(f + 0x5FC, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x838, al);

L_C236: // 0x677c236..0x677c252
    rdx = load<uint64_t>(at(s.r14, 0x6C8));
    if (rdx == load<uint64_t>(at(s.r14, 0x6D0)))
        goto L_C252;
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x6C8), rdx);
    goto L_C25F;

L_C252: // 0x677c252..0x677c25f
    rcx = s.r14 + 0x6C0;
    sub_6760e60(P(rcx));
    goto L_C25F;

L_C25F: // 0x677c25f..0x677c2cb
    al = call_slot_guard(load<uint8_t>(f + 0x838));
    store<uint8_t>(f + 0x838, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x6C0));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x6C8));
        store<uint16_t>(f + 0x5A8, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x838, al);
    rdx = load<uint64_t>(at(s.r14, 0x6B0));
    if (rdx == load<uint64_t>(at(s.r14, 0x6B8)))
        goto L_C2CB;
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x6B0), rdx);
    goto L_C2DB;

L_C2CB: // 0x677c2cb..0x677c2db
    rcx = s.r14 + 0x6A8;
    sub_6760e60(P(rcx));
    goto L_C2DB;

L_C2DB: // 0x677c2db..0x677c361
    al = call_slot_guard(load<uint8_t>(f + 0x838));
    store<uint8_t>(f + 0x838, al);
    store<uint64_t>(f + 0x570, 0x4000000002307803ULL);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x6A8));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x6B0));
        store<uint16_t>(f + 0x5AA, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x838, al);
    rdx = load<uint64_t>(at(s.r14, 8));
    if (rdx == load<uint64_t>(at(s.r14, 0x10)))
        goto L_C361;
    r8 = 0xC8;
    rcx = rdx;
    rdx = s.r12;
    sub_eec6ec0(P(rcx), P(rdx), 0xC8);
    store<uint64_t>(at(s.r14, 8), load<uint64_t>(at(s.r14, 8)) + 0xC8);
    goto L_C36D;

L_C361: // 0x677c361..0x677c36d
    rcx = s.r14;
    r8 = s.r12;
    boundary::sub_5aba6d0(P(rcx), nullptr, P(r8));
    goto L_C36D;

L_C36D: // 0x677c36d..0x677c39a
    al = call_slot_guard(load<uint8_t>(f + 0x838));
    store<uint8_t>(f + 0x838, al);
    rcx = reinterpret_cast<uint64_t>(f + 0x110);
    sub_67e1840(P(rcx));
    return leave(0x677DE96);

L_C39A: // 0x677c39a..0x677c40e
    rcx = s.r14 + 0x8A0;
    r8 = reinterpret_cast<uint64_t>(f + 0x738);
    sub_1ef6f90(P(rcx), nullptr, P(r8));
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x8A8));
        eax -= load<uint32_t>(at(s.r14, 0x8A0));
        eax >>= 1;
        eax -= 1;
        store<uint16_t>(f + 0x4B0, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x758));
    if (rdx == load<uint64_t>(at(s.r14, 0x760)))
        goto L_C59A;

L_C40E: // 0x677c40e..0x677c414
    goto L_C414;

L_C414: // 0x677c414..0x677c49a
    rcx = reinterpret_cast<uint64_t>(f + 0x6E0);
    store<uint32_t>(at(rdx, 0x10), load<uint32_t>(at(reinterpret_cast<void*>(rcx), 0x10)));
    {
        __m128 xmm0 = load<__m128>(reinterpret_cast<const void*>(rcx));
        store<__m128>(P(rdx), xmm0);
    }
    store<uint8_t>(at(rdx, 0x14), load<uint8_t>(f + 0x6F4));
    store<float>(at(rdx, 0x18), load<float>(f + 0x6F8));
    store<float>(at(rdx, 0x1C), load<float>(f + 0x6FC));
    store<float>(at(rdx, 0x20), load<float>(f + 0x700));
    store<float>(at(rdx, 0x24), load<float>(f + 0x704));
    {
        __m128 xmm0 = load<__m128>(f + 0x574 + 0x194);
        __m128 xmm1 = load<__m128>(f + 0x574 + 0x1A4);
        __m128 xmm2 = load<__m128>(f + 0x574 + 0x1B3);
        store<__m128>(at(rdx, 0x28), xmm0);
        store<__m128>(at(rdx, 0x38), xmm1);
        store<__m128>(at(rdx, 0x47), xmm2);
    }
    store<uint64_t>(at(s.r14, 0x758), load<uint64_t>(at(s.r14, 0x758)) + 0x58);
    goto L_C5AE;

L_C49A: // 0x677c49a..0x677c4ae
    rcx = s.r14 + 0x8A0;
    r8 = reinterpret_cast<uint64_t>(f + 0x740);
    sub_1ef6f90(P(rcx), nullptr, P(r8));
    goto L_C4AE;

L_C4AE: // 0x677c4ae..0x677c50e
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x8A8));
        eax -= load<uint32_t>(at(s.r14, 0x8A0));
        eax >>= 1;
        eax -= 1;
        store<uint16_t>(f + 0x4B0, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x758));
    if (rdx == load<uint64_t>(at(s.r14, 0x760)))
        goto L_C635;

L_C50E: // 0x677c50e..0x677c514
    goto L_C514;

L_C514: // 0x677c514..0x677c59a
    rcx = reinterpret_cast<uint64_t>(f + 0x6E8);
    store<uint32_t>(at(rdx, 0x10), load<uint32_t>(at(reinterpret_cast<void*>(rcx), 0x10)));
    {
        __m128 xmm0 = load<__m128>(reinterpret_cast<const void*>(rcx));
        store<__m128>(P(rdx), xmm0);
    }
    store<uint8_t>(at(rdx, 0x14), load<uint8_t>(f + 0x6FC));
    store<float>(at(rdx, 0x18), load<float>(f + 0x700));
    store<float>(at(rdx, 0x1C), load<float>(f + 0x704));
    store<float>(at(rdx, 0x20), load<float>(f + 0x708));
    store<float>(at(rdx, 0x24), load<float>(f + 0x70C));
    {
        __m128 xmm0 = load<__m128>(f + 0x574 + 0x19C);
        __m128 xmm1 = load<__m128>(f + 0x574 + 0x1AC);
        __m128 xmm2 = load<__m128>(f + 0x574 + 0x1BB);
        store<__m128>(at(rdx, 0x28), xmm0);
        store<__m128>(at(rdx, 0x38), xmm1);
        store<__m128>(at(rdx, 0x47), xmm2);
    }
    store<uint64_t>(at(s.r14, 0x758), load<uint64_t>(at(s.r14, 0x758)) + 0x58);
    goto L_C649;

L_C59A: // 0x677c59a..0x677c5ae
    rcx = s.r14 + 0x750;
    r8 = reinterpret_cast<uint64_t>(f + 0x6E0);
    sub_6760a80(P(rcx), P(rdx), P(r8));
    goto L_C5AE;

L_C5AE: // 0x677c5ae..0x677c620
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    store<uint64_t>(f + 0x4A0, 0x4001ULL);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x758));
        eax -= load<uint32_t>(at(s.r14, 0x750));
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        eax -= 1;
        store<uint16_t>(f + 0x4CC, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x890));
    if (rdx == load<uint64_t>(at(s.r14, 0x898)))
        goto L_C6D0;

L_C620: // 0x677c620..0x677c635
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x890), rdx);
    goto L_C6DD;

L_C635: // 0x677c635..0x677c649
    rcx = s.r14 + 0x750;
    r8 = reinterpret_cast<uint64_t>(f + 0x6E8);
    sub_6760a80(P(rcx), P(rdx), P(r8));
    goto L_C649;

L_C649: // 0x677c649..0x677c6d0
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    store<uint64_t>(f + 0x4A0, 0x4001ULL);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x758));
        eax -= load<uint32_t>(at(s.r14, 0x750));
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        eax -= 1;
        store<uint16_t>(f + 0x4CC, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x890));
    if (rdx == load<uint64_t>(at(s.r14, 0x898)))
        goto L_C750;

L_C6D0: // 0x677c6d0..0x677c6dd
    rcx = s.r14 + 0x888;
    sub_6760e60(P(rcx));
    goto L_C6DD;

L_C6DD: // 0x677c6dd..0x677c73b
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x888));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x890));
        store<uint16_t>(f + 0x4B2, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x7A0));
    if (rdx == load<uint64_t>(at(s.r14, 0x7A8)))
        goto L_C7D0;
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x7A0), rdx);
    goto L_C7DD;

L_C73B: // 0x677c73b..0x677c750
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x7A0), rdx);
    goto L_C7DD;

L_C750: // 0x677c750..0x677c75d
    rcx = s.r14 + 0x888;
    sub_6760e60(P(rcx));
    goto L_C75D;

L_C75D: // 0x677c75d..0x677c7bb
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x888));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x890));
        store<uint16_t>(f + 0x4B2, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x7A0));
    if (rdx == load<uint64_t>(at(s.r14, 0x7A8)))
        goto L_C92F;
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x7A0), rdx);
    goto L_C93C;

L_C7BB: // 0x677c7bb..0x677c7d0
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x7A0), rdx);
    goto L_C93C;

L_C7D0: // 0x677c7d0..0x677c7dd
    rcx = s.r14 + 0x798;
    sub_6760e60(P(rcx));
    goto L_C7DD;

L_C7DD: // 0x677c7dd..0x677c837
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    store<uint64_t>(f + 0x4A0, 0x4803ULL);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x798));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x7A0));
        store<uint16_t>(f + 0x4C6, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rcx = s.r14 + 0x648;
    rdx = reinterpret_cast<uint64_t>(f + 0x688);
    sub_675fb30(P(rcx), P(rdx));
    goto L_C837;

L_C837: // 0x677c837..0x677c8e5
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x650));
        eax -= load<uint32_t>(at(s.r14, 0x648));
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        eax -= 1;
        store<uint16_t>(f + 0x4E2, static_cast<uint16_t>(eax));
    }
    rcx = s.r14 + 0x780;
    rdx = reinterpret_cast<uint64_t>(f + 0x630);
    sub_675f3b0(P(rcx), P(rdx));
    goto L_C8E5;

L_C8E5: // 0x677c8e5..0x677c8eb
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x788));
        eax -= load<uint32_t>(at(s.r14, 0x780));
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        eax -= 1;
        store<uint16_t>(f + 0x4C8, static_cast<uint16_t>(eax));
    }
    goto L_C8EB;

L_C8EB: // 0x677c8eb..0x677c92f
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    r15 = load<uint64_t>(at(s.r14, 0x770));
    if (r15 == load<uint64_t>(at(s.r14, 0x778)))
        goto L_CA8E;
    store<uint64_t>(P(r15), load<uint64_t>(f + 0x5A8));
    rcx = r15 + 8;
    rdx = reinterpret_cast<uint64_t>(f + 0x5B0);
    sub_e869ff0(P(rcx), P(rdx));
    rax = load<uint64_t>(f + 0x628);
    store<uint64_t>(at(r15, 0x80), rax);
    store<uint64_t>(f + 0x628, 0);
    store<uint64_t>(at(s.r14, 0x770), load<uint64_t>(at(s.r14, 0x770)) + 0x88);
    goto L_CAA5;

L_C92F: // 0x677c92f..0x677c93c
    rcx = s.r14 + 0x798;
    sub_6760e60(P(rcx));
    goto L_C93C;

L_C93C: // 0x677c93c..0x677ca44
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x798));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x7A0));
        store<uint16_t>(f + 0x4C6, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rcx = s.r14 + 0x648;
    rdx = reinterpret_cast<uint64_t>(f + 0x690);
    sub_675fb30(P(rcx), P(rdx));
    goto L_CA44;

L_CA44: // 0x677ca44..0x677ca8e
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x650));
        eax -= load<uint32_t>(at(s.r14, 0x648));
        eax >>= 3;
        eax *= 0xFFFF8E39u;
        eax -= 1;
        store<uint16_t>(f + 0x4E2, static_cast<uint16_t>(eax));
    }
    rcx = s.r14 + 0x780;
    rdx = reinterpret_cast<uint64_t>(f + 0x638);
    sub_675f3b0(P(rcx), P(rdx));
    goto L_CA8E;

L_CA8E: // 0x677ca8e..0x677caa5
    rcx = s.r14 + 0x768;
    rdx = r15;
    r8 = reinterpret_cast<uint64_t>(f + 0x5A8);
    sub_6760710(P(rcx), P(rdx), P(r8));
    goto L_CAA5;

L_CAA5: // 0x677caa5..0x677cb17
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    store<uint64_t>(f + 0x4A0, 0x2007803ULL);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x770));
        eax -= load<uint32_t>(at(s.r14, 0x768));
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        eax -= 1;
        store<uint16_t>(f + 0x4CA, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x6B0));
    if (rdx == load<uint64_t>(at(s.r14, 0x6B8)))
        goto L_CBBF;
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x6B0), rdx);
    goto L_CBCC;

L_CB17: // 0x677cb17..0x677cb2c
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x6B0), rdx);
    goto L_CBCC;

L_CB2C: // 0x677cb2c..0x677cb43
    rcx = s.r14 + 0x768;
    rdx = r15;
    r8 = reinterpret_cast<uint64_t>(f + 0x5B0);
    sub_6760710(P(rcx), P(rdx), P(r8));
    goto L_CB43;

L_CBBF: // 0x677cbbf..0x677cbcc
    rcx = s.r14 + 0x6A8;
    sub_6760e60(P(rcx));
    goto L_CBCC;

L_CBCC: // 0x677cbcc..0x677cc2a (forward to equivalent block)
    goto L_CDA8;

L_CB43: // 0x677cb43..0x677cb96 (guard + arithmetic + guard)
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x770));
        eax -= load<uint32_t>(at(s.r14, 0x768));
        eax >>= 3;
        eax *= 0xFFFFF0F1u;
        eax -= 1;
        store<uint16_t>(f + 0x4CA, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x2D8));
    if (rdx == load<uint64_t>(at(s.r14, 0x2E0)))
        goto L_CC5D;
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x2D8), rdx);
    goto L_CC6A;

L_CC5D: // 0x677cc5d..0x677cc6a
    rcx = s.r14 + 0x2D0;
    sub_6760e60(P(rcx));
    goto L_CC6A;

L_CC6A: // 0x677cc6a..0x677ccd9 (guard + store + arithmetic + guard + bounds check)
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    store<uint64_t>(f + 0x4A0, 0x4000000002007803ULL);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x2D0));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x2D8));
        store<uint16_t>(f + 0x52C, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x6B0));
    if (rdx == load<uint64_t>(at(s.r14, 0x6B8)))
        goto L_CD9B;
    rdx += 1;
    store<uint64_t>(at(s.r14, 0x6B0), rdx);
    goto L_CDA8;

L_CD9B: // 0x677cd9b..0x677cda8
    rcx = s.r14 + 0x6A8;
    sub_6760e60(P(rcx));
    goto L_CDA8;

L_CDA8: // 0x677cda8..0x677cdc4 (guard + arithmetic + guard + bounds check)
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x6A8));
        eax = ~eax;
        eax += load<uint32_t>(at(s.r14, 0x6B0));
        store<uint16_t>(f + 0x4DA, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 0x590));
    if (rdx == load<uint64_t>(at(s.r14, 0x598)))
        goto L_D5D1;
    store<uint64_t>(at(rdx, 0), rdx + 0x10);
    store<uint64_t>(at(rdx, 8), 0x100000000ULL);
    rcx = rdx;
    rdx = s.r12;
    sub_6764990(P(rcx), P(rdx));
    store<uint64_t>(at(s.r14, 0x590), load<uint64_t>(at(s.r14, 0x590)) + 0x30);
    goto L_D5E4;

L_D5D1: // 0x677d5d1..0x677d5e4
    rcx = s.r14 + 0x588;
    r8 = s.r12;
    boundary::sub_6765870(P(rcx), P(r8));
    goto L_D5E4;

L_D5E4: // 0x677d5e4..0x677cd73 (guard + store + arithmetic + guard + bounds check)
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    store<uint64_t>(f + 0x4A0, 0x4000000202207803ULL);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x590));
        eax -= load<uint32_t>(at(s.r14, 0x588));
        eax >>= 4;
        eax *= 0xFFFFAAABu;
        eax -= 1;
        store<uint16_t>(f + 0x4F2, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x847, al);
    rdx = load<uint64_t>(at(s.r14, 8));
    if (rdx == load<uint64_t>(at(s.r14, 0x10)))
        goto L_D677;
    r8 = 0xC8;
    rcx = rdx;
    rdx = reinterpret_cast<uint64_t>(f + 0x4A0);
    sub_eec6ec0(P(rcx), P(rdx), 0xC8);
    store<uint64_t>(at(s.r14, 8), load<uint64_t>(at(s.r14, 8)) + 0xC8);
    goto L_D687;

L_D677: // 0x677d677..0x677d687
    boundary::sub_5aba6d0(P(s.r14), nullptr, P(reinterpret_cast<uint64_t>(f + 0x4A0)));
    goto L_D687;

L_D687: // 0x677d687..0x677d6fe (guard + free-list coalesce + zero + sub_6792C20)
    al = call_slot_guard(load<uint8_t>(f + 0x847));
    store<uint8_t>(f + 0x847, al);
    if (load<uint8_t>(f + 0x6D0) != 1)
        goto L_D6FE;
    rcx = load<uint64_t>(f + 0x690);
    if (rcx == 0)
        goto L_D6FE;
    rdx = load<uint64_t>(f + 0x6A0) - rcx;
    if (rdx < 0x1000)
        goto L_D6E7;
    rax = load<uint64_t>(at(rcx, -8));
    rcx = rcx - 8 - rax;
    if (rcx >= 0x20)
        return leave(0x677E039);
    rdx |= 0x27;
    rcx = rax;
    sub_e935700(P(rcx), rdx);
    std::memset(f + 0x690, 0, 16);
    goto L_D6FE;

L_D6E7: // 0x677d6e7 (call sub_e935700 with rdx=size, rcx=rax)
    // Handled by fall-through from L_D687 above (jb target)
    sub_e935700(P(rax), rdx);
    std::memset(f + 0x690, 0, 16);
    goto L_D6FE;

L_D6FE: // 0x677d6fe..0x677d706
    sub_6792400(P(s.r12));
    s.r14 = load<uint64_t>(f + 0x780);
    r15 = load<uint32_t>(f + 0x788);
    if (r15 == 0)
        goto L_D766;
    r15 <<= 5;
    r13 = 0;
    goto L_D739;

L_D739: // 0x677d739 (refcount release loop 1)
    rcx = load<uint64_t>(at(s.r14, r13 + 8));
    if (rcx == 0)
        goto L_D730;
    {
        uint32_t val = load<uint32_t>(at(rcx, 0xC));
        --val;
        store<uint32_t>(at(rcx, 0xC), val);
        if (val != 0)
            goto L_D730;
    }
    rax = load<uint64_t>(P(rcx));
    rax = load<uint64_t>(at(rax, 8));
    call_guard(P(rcx), rax);
    goto L_D730;

L_D730: // 0x677d730..0x677d739
    r13 += 0x20;
    if (r15 == r13)
        goto L_D758;
    goto L_D739;

L_D758: // 0x677d758..0x677d766
    s.r14 = load<uint64_t>(f + 0x780);
    r13 = reinterpret_cast<uint64_t>(f + 0x300);
    goto L_D766;

L_D766: // 0x677d766..0x677d78f (slot release 0x790)
    if (reinterpret_cast<uint64_t>(f + 0x790) == s.r14)
        goto L_D78F;
    rcx = gameData<uint64_t>(0x1233E1A8);
    if (s.r14 == 0)
        goto L_D78F;
    call_slot_guard_a8(P(s.r14));
    goto L_D78F;

L_D78F: // 0x677d78f..0x677d7a0
    s.r14 = load<uint64_t>(f + 0x7C0);
    r15 = load<uint32_t>(f + 0x7C8);
    if (r15 == 0)
        goto L_D7E6;
    r15 <<= 5;
    r13 = 0;
    goto L_D7B9;

L_D7B9: // 0x677d7b9 (refcount release loop 2)
    rcx = load<uint64_t>(at(s.r14, r13 + 8));
    if (rcx == 0)
        goto L_D7B0;
    {
        uint32_t val = load<uint32_t>(at(rcx, 0xC));
        --val;
        store<uint32_t>(at(rcx, 0xC), val);
        if (val != 0)
            goto L_D7B0;
    }
    rax = load<uint64_t>(P(rcx));
    rax = load<uint64_t>(at(rax, 8));
    call_guard(P(rcx), rax);
    goto L_D7B0;

L_D7B0: // 0x677d7b0..0x677d7b9
    r13 += 0x20;
    if (r15 == r13)
        goto L_D7D8;
    goto L_D7B9;

L_D7D8: // 0x677d7d8..0x677d7e6
    s.r14 = load<uint64_t>(f + 0x7C0);
    r13 = reinterpret_cast<uint64_t>(f + 0x300);
    goto L_D7E6;

L_D7E6: // 0x677d7e6..0x677d80f (slot release 0x7D0)
    if (reinterpret_cast<uint64_t>(f + 0x7D0) == s.r14)
        goto L_D80F;
    rcx = gameData<uint64_t>(0x1233E1A8);
    if (s.r14 == 0)
        goto L_D80F;
    call_slot_guard_a8(P(s.r14));
    goto L_D80F;

L_D80F: // 0x677d80f..0x677d819
    s.r14 = load<uint64_t>(f + 0x800);
    if (s.r14 == 0)
        goto L_D895;
    r15 = load<uint64_t>(f + 0x808);
    if (s.r14 != r15)
        goto L_D839;
    goto L_D85E;

L_D839: // 0x677d839 (refcount release loop 3)
    rcx = load<uint64_t>(at(s.r14, 8));
    if (rcx == 0)
        goto L_D830;
    {
        uint32_t val = load<uint32_t>(at(rcx, 0xC));
        --val;
        store<uint32_t>(at(rcx, 0xC), val);
        if (val != 0)
            goto L_D830;
    }
    rax = load<uint64_t>(P(rcx));
    rax = load<uint64_t>(at(rax, 8));
    call_guard(P(rcx), rax);
    goto L_D830;

L_D830: // 0x677d830..0x677d839
    s.r14 += 0x20;
    if (s.r14 == r15)
        goto L_D857;
    goto L_D839;

L_D857: // 0x677d857..0x677d85e
    s.r14 = load<uint64_t>(f + 0x800);
    goto L_D85E;

L_D85E: // 0x677d85e..0x677d88d (free-list coalesce)
    rdx = load<uint64_t>(f + 0x810) - s.r14;
    if (rdx < 0x1000)
        goto L_D88D;
    rax = load<uint64_t>(at(s.r14, -8));
    s.r14 = s.r14 - 8 - rax;
    if (s.r14 >= 0x20)
        return leave(0x677E039);
    rdx |= 0x27;
    s.r14 = rax;
    goto L_D88D;

L_D88D: // 0x677d88d (sub_e935700 on coalesced block)
    sub_e935700(P(s.r14), rdx);
    goto L_D895;

L_D895: // 0x677d895..0x677d8a3 (stack cookie check)
    if (load<uint64_t>(f + 0x838) != load<uint64_t>(f + 0x568))
        return leave(0x677DE8A);
    rax = load<uint64_t>(at(load<uint64_t>(f + 0x828), 0x10));
    rcx = rax + 0x9D0;
    s.r14 = reinterpret_cast<uint64_t>(sub_5aba5c0(P(rcx)));
    goto L_D8C2;

L_D8C2: // 0x677d8c2..0x677d934 (zero frame + guard + store word)
    std::memset(f + 0x570, 0, 160);
    store<uint64_t>(f + 0x630, 0);
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x838, al);
    rdx = load<uint64_t>(at(s.r14, 0x8A8));
    if (rdx == load<uint64_t>(at(s.r14, 0x8B0)))
        goto L_D965;
    {
        uint16_t ax = load<uint16_t>(f + 0x2A8);
        store<uint16_t>(at(rdx, 0), ax);
        store<uint64_t>(at(s.r14, 0x8A8), rdx + 2);
    }
    goto L_D979;

L_D965: // 0x677d965..0x677d979
    rcx = s.r14 + 0x8A0;
    r8 = reinterpret_cast<uint64_t>(f + 0x2A8);
    sub_1ef6f90(P(rcx), nullptr, P(r8));
    goto L_D979;

L_D979: // 0x677d979..0x677d9c5 (guard + arithmetic + guard + bounds check)
    al = call_slot_guard(load<uint8_t>(f + 0x838));
    store<uint8_t>(f + 0x838, al);
    {
        uint32_t eax = load<uint32_t>(at(s.r14, 0x8A8));
        eax -= load<uint32_t>(at(s.r14, 0x8A0));
        eax >>= 1;
        eax -= 1;
        store<uint16_t>(f + 0x580, static_cast<uint16_t>(eax));
    }
    al = call_slot_guard(0x4A);
    store<uint8_t>(f + 0x838, al);
    rdx = load<uint64_t>(at(s.r14, 0x758));
    if (rdx == load<uint64_t>(at(s.r14, 0x760)))
        return leave(0x677DA57);
    return leave(0x677DA57);

L_D9D9: // 0x677d9d9..0x677d9db (je short 0x677DA57 - exit to next chunk)
    return leave(0x677DA57);

#if 0
// Verbatim call instructions from the disassembly (0x677c1fa..0x677d9db)
// Each line is copied exactly from the listing for cross-reference.
0x677c229  call qword ptr [0xF99FFA0]
0x677c259  call 0x6760E60
0x677c274  call qword ptr [0xF99FFA0]
0x677c2a2  call qword ptr [0xF99FFA0]
0x677c2d5  call 0x6760E60
0x677c2f0  call qword ptr [0xF99FFA0]
0x677c32f  call qword ptr [0xF99FFA0]
0x677c352  call 0xEEC6EC0
0x677c367  call 0x5ABA6D0
0x677c382  call qword ptr [0xF99FFA0]
0x677c390  call 0x67E1840
0x677c3a8  call 0x1EF6F90
0x677c3c3  call qword ptr [0xF99FFA0]
0x677c3f3  call qword ptr [0xF99FFA0]
0x677c4a8  call 0x1EF6F90
0x677c4c3  call qword ptr [0xF99FFA0]
0x677c4f3  call qword ptr [0xF99FFA0]
0x677c5a8  call 0x6760A80
0x677c5c3  call qword ptr [0xF99FFA0]
0x677c605  call qword ptr [0xF99FFA0]
0x677c643  call 0x6760A80
0x677c65e  call qword ptr [0xF99FFA0]
0x677c6a0  call qword ptr [0xF99FFA0]
0x677c6d7  call 0x6760E60
0x677c6f2  call qword ptr [0xF99FFA0]
0x677c720  call qword ptr [0xF99FFA0]
0x677c757  call 0x6760E60
0x677c772  call qword ptr [0xF99FFA0]
0x677c7a0  call qword ptr [0xF99FFA0]
0x677c7d7  call 0x6760E60
0x677c7f2  call qword ptr [0xF99FFA0]
0x677c82b  call qword ptr [0xF99FFA0]
0x677c845  call 0x675FB30
0x677c860  call qword ptr [0xF99FFA0]
0x677c895  call 0x675F3B0
0x677c8cb  call qword ptr [0xF99FFA0]
0x677c900  call 0xE869FF0
0x677c936  call 0x6760E60
0x677c951  call qword ptr [0xF99FFA0]
0x677c97f  call qword ptr [0xF99FFA0]
0x677c999  call 0x675FB30
0x677c9b4  call qword ptr [0xF99FFA0]
0x677c9e9  call 0x675F3B0
0x677ca2a  call qword ptr [0xF99FFA0]
0x677ca5f  call 0xE869FF0
0x677ca9f  call 0x6760710
0x677caba  call qword ptr [0xF99FFA0]
0x677cafc  call qword ptr [0xF99FFA0]
0x677cb3d  call 0x6760710
0x677cb58  call qword ptr [0xF99FFA0]
0x677cb8f  call qword ptr [0xF99FFA0]
0x677cbc6  call 0x6760E60
0x677cbe1  call qword ptr [0xF99FFA0]
0x677cc0f  call qword ptr [0xF99FFA0]
0x677cc4b  call 0x6764990
0x677cc64  call 0x6760E60
0x677cc7f  call qword ptr [0xF99FFA0]
0x677ccbe  call qword ptr [0xF99FFA0]
0x677ccfb  call 0x6765870
0x677cd16  call qword ptr [0xF99FFA0]
0x677cd5e  call qword ptr [0xF99FFA0]
0x677cd89  call 0xEEC6EC0
0x677cda2  call 0x6760E60
0x677cdbd  call qword ptr [0xF99FFA0]
0x677cdeb  call qword ptr [0xF99FFA0]
0x677ce27  call 0x6764990
0x677ce43  call 0x5ABA6D0
0x677ce5e  call qword ptr [0xF99FFA0]
0x677cea9  call 0xE935700
0x677cec3  call 0x6792C20
0x677cf10  call qword ptr [0xF99FFA0]
0x677cf48  call qword ptr [0xF99FFA0]
0x677cf90  call qword ptr [0xF99FFA0]
0x677cfc8  call qword ptr [0xF99FFA0]
0x677d00f  call qword ptr [0xF99FFA0]
0x677d050  call 0xE935700
0x677d07c  call 0x5ABA5C0
0x677d0f4  call qword ptr [0xF99FFA0]
0x677d133  call 0x1EF6F90
0x677d14e  call qword ptr [0xF99FFA0]
0x677d17e  call qword ptr [0xF99FFA0]
0x677d225  call 0x6760A80
0x677d240  call qword ptr [0xF99FFA0]
0x677d282  call qword ptr [0xF99FFA0]
0x677d2b2  call 0x6760E60
0x677d2cd  call qword ptr [0xF99FFA0]
0x677d2fb  call qword ptr [0xF99FFA0]
0x677d32b  call 0x6760E60
0x677d346  call qword ptr [0xF99FFA0]
0x677d374  call qword ptr [0xF99FFA0]
0x677d38e  call 0x675FB30
0x677d3a9  call qword ptr [0xF99FFA0]
0x677d3de  call 0x675F3B0
0x677d41f  call qword ptr [0xF99FFA0]
0x677d450  call 0xE869FF0
0x677d48d  call 0x6760710
0x677d4a8  call qword ptr [0xF99FFA0]
0x677d4df  call qword ptr [0xF99FFA0]
0x677d512  call 0x6760E60
0x677d52d  call qword ptr [0xF99FFA0]
0x677d566  call qword ptr [0xF99FFA0]
0x677d589  call 0xEEC6EC0
0x677d59e  call 0x5ABA6D0
0x677d5b9  call qword ptr [0xF99FFA0]
0x677d5c7  call 0x67E1840
0x677d5de  call 0x6765870
0x677d5f9  call qword ptr [0xF99FFA0]
0x677d641  call qword ptr [0xF99FFA0]
0x677d668  call 0xEEC6EC0
0x677d681  call 0x5ABA6D0
0x677d69c  call qword ptr [0xF99FFA0]
0x677d6e7  call 0xE935700
0x677d701  call 0x6792400
0x677d750  call qword ptr [0xF99FFA0]
0x677d788  call qword ptr [0xF99FFA0]
0x677d7d0  call qword ptr [0xF99FFA0]
0x677d808  call qword ptr [0xF99FFA0]
0x677d84f  call qword ptr [0xF99FFA0]
0x677d890  call 0xE935700
0x677d8bc  call 0x5ABA5C0
0x677d934  call qword ptr [0xF99FFA0]
0x677d973  call 0x1EF6F90
0x677d98e  call qword ptr [0xF99FFA0]
0x677d9be  call qword ptr [0xF99FFA0]
#endif

LIFT_FN(chunk_c04, "sub_67762e0", 0x67762e0, native::framebuilder::chunk_c04, nullptr);

} // namespace native::framebuilder
} // extra close
