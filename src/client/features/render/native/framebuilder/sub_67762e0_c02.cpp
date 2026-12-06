// LIFT 0x67762e0 size 0x7e86 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6779244..0x677aa10
#include "client/features/render/native/framebuilder/sub_67762e0_c02.h"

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

// 0x2B2..0x2C7 (and every other guard site): rcx=[0x1233E1B0]; rax=[rcx]; rax=[rax+0x10];
// movzx edx,[rbp+0x838] / mov dl,imm8; call qword ptr [0xF99FFA0]. The pointer in the slot is the callee.
uint8_t guard(uint8_t arg) {
    void* const obj = gameData<void*>(0x1233E1B0);
    void** const vtbl = *static_cast<void***>(obj);
    auto fn = reinterpret_cast<uint8_t (*)(void*, uint8_t)>(vtbl[2]);
    return fn(obj, arg);
}

// The release blocks call the object's own slots through the same guard slot: rax=[obj]; rax=[rax+off].
void release_slot(void* obj, uint64_t off) {
    void** const vtbl = *static_cast<void***>(obj);
    auto fn = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(at(vtbl, off)));
    fn(obj);
}

// 0x677A514 .. 0x677A62B: two lock-dec release sites on one shared control block.
// Returns true when both counts reached zero (both slots called).
bool release_nonnull(uint64_t p) {
    auto count = [&](uint64_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(at(reinterpret_cast<void*>(p), off));
    };
    if (--count(8) != 0)
        return false;
    release_slot(reinterpret_cast<void*>(p), 0);
    if (--count(0xC) != 0)
        return false;
    release_slot(reinterpret_cast<void*>(p), 8);
    return true;
}

template <typename T>
uint16_t count_not_add(T base, uint64_t endOff, uint64_t beginOff) {
    const uint32_t end = load<uint32_t>(at(base, endOff));
    const uint32_t begin = load<uint32_t>(at(base, beginOff));
    return static_cast<uint16_t>(~end + begin);
}

template <typename T>
uint16_t count_shr_dec(T base, uint64_t endOff, uint64_t beginOff, int shift) {
    const uint32_t end = load<uint32_t>(at(base, endOff));
    const uint32_t begin = load<uint32_t>(at(base, beginOff));
    return static_cast<uint16_t>(((end - begin) >> shift) - 1u);
}

template <typename T>
uint16_t count_shr_mul_dec(T base, uint64_t endOff, uint64_t beginOff, int shift, uint32_t mul) {
    const uint32_t end = load<uint32_t>(at(base, endOff));
    const uint32_t begin = load<uint32_t>(at(base, beginOff));
    return static_cast<uint16_t>(((end - begin) >> shift) * mul - 1u);
}

} // namespace

uint64_t chunk_c02(LiveState& s) {
    uint8_t* const f = s.frame;

    // Every branch that leaves the chunk returns the target rva to the assembled dispatcher.
    auto leave = [&](uint64_t rva) -> uint64_t {
        s.pc = rva;
        return rva;
    };

    switch (s.pc) {
    case 0x6779244:
        store<uint8_t>(f + 0x838, s.al);
        goto L_9247;
    case 0x6779247:
        goto L_9247;
    case 0x67792A5:
        goto L_92A5;
    case 0x67792B2:
        goto L_92B2;
    case 0x6779404:
        goto L_9404;
    case 0x6779411:
        goto L_9411;
    case 0x6779563:
        goto L_9563;
    case 0x677957A:
        goto L_957A;
    case 0x67795F8:
        goto L_95F8;
    case 0x677960F:
        goto L_960F;
    case 0x6779696:
        goto L_9696;
    case 0x67796AD:
        goto L_96AD;
    case 0x677A714:
        goto L_A714;
    default:
        goto L_9247;
    }

    // 0x6779247..0x67792a0: push one 0x88-byte element from rbp+0x590 into the r14+0x768 vector.
L_9247:
    s.r15 = load<uint64_t>(at(s.r14, 0x770));
    if (s.r15 == load<uint64_t>(at(s.r14, 0x778)))
        goto L_974D;
    store<uint64_t>(s.r15, load<uint64_t>(f + 0x590));
    sub_e869ff0(at(s.r15, 8), f + 0x598);
    store<uint64_t>(at(s.r15, 0x80), load<uint64_t>(f + 0x610));
    store<uint64_t>(f + 0x610, 0);
    store<uint64_t>(at(s.r14, 0x770), load<uint64_t>(at(s.r14, 0x770)) + 0x88);
    goto L_9764;

    // 0x67792a5..0x67793ff: packet 0x4803, guard pair, 675FB30/675F3B0, push 0x88 from rbp+0x5B8.
L_92A5:
    sub_6760e60(at(s.r13, 0x798));
L_92B2:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x4803);
    store<uint16_t>(f + 0x326, count_not_add(s.r13, 0x7A0, 0x798));
    store<uint8_t>(f + 0x838, guard(0x4A));
    sub_675fb30(at(s.r13, 0x648), f + 0x698);
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x342, count_shr_mul_dec(s.r13, 0x650, 0x648, 3, 0xFFFF8E39u));
    sub_675f3b0(at(s.r13, 0x780), f + 0x640);
    store<uint16_t>(f + 0x328, count_shr_mul_dec(s.r13, 0x788, 0x780, 3, 0xFFFF8BA3u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    s.r15 = load<uint64_t>(at(s.r13, 0x770));
    if (s.r15 == load<uint64_t>(at(s.r13, 0x778)))
        goto L_9804;
    store<uint64_t>(s.r15, load<uint64_t>(f + 0x5B8));
    sub_e869ff0(at(s.r15, 8), f + 0x5C0);
    store<uint64_t>(at(s.r15, 0x80), load<uint64_t>(f + 0x638));
    store<uint64_t>(f + 0x638, 0);
    store<uint64_t>(at(s.r13, 0x770), load<uint64_t>(at(s.r13, 0x770)) + 0x88);
    goto L_981B;

    // 0x6779404..0x677955e: packet 0x2005803 variant, push 0x88 from rbp+0x5C8.
L_9404:
    sub_6760e60(at(s.r13, 0x798));
L_9411:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x326, count_not_add(s.r13, 0x7A0, 0x798));
    store<uint8_t>(f + 0x838, guard(0x4A));
    sub_675fb30(at(s.r13, 0x648), f + 0x6A8);
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x342, count_shr_mul_dec(s.r13, 0x650, 0x648, 3, 0xFFFF8E39u));
    sub_675f3b0(at(s.r13, 0x780), f + 0x650);
    store<uint64_t>(f + 0x300, 0x2005803);
    store<uint16_t>(f + 0x328, count_shr_mul_dec(s.r13, 0x788, 0x780, 3, 0xFFFF8BA3u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    s.r15 = load<uint64_t>(at(s.r13, 0x770));
    if (s.r15 == load<uint64_t>(at(s.r13, 0x778)))
        goto L_98AA;
    store<uint64_t>(s.r15, load<uint64_t>(f + 0x5C8));
    sub_e869ff0(at(s.r15, 8), f + 0x5D0);
    store<uint64_t>(at(s.r15, 0x80), load<uint64_t>(f + 0x648));
    store<uint64_t>(f + 0x648, 0);
    store<uint64_t>(at(s.r13, 0x770), load<uint64_t>(at(s.r13, 0x770)) + 0x88);
    goto L_98C1;

    // 0x6779563..0x67795f3: r14 packet 0x2007803, one byte into r14+0x60.
L_9563:
    sub_6760710(at(s.r14, 0x768), P(s.r15), f + 0x578);
L_957A:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x2007803);
    store<uint16_t>(f + 0x32A, count_shr_mul_dec(s.r14, 0x770, 0x768, 3, 0xFFFFF0F1u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x68));
        if (end == load<uint64_t>(at(s.r14, 0x70)))
            goto L_9961;
        store<uint64_t>(at(s.r14, 0x68), end + 1);
    }
    goto L_996E;

    // 0x67795f8..0x6779691: r14 packet 0x2007803, one byte into r14+0x810.
L_95F8:
    sub_6760710(at(s.r14, 0x768), P(s.r15), f + 0x580);
L_960F:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x2007803);
    store<uint16_t>(f + 0x32A, count_shr_mul_dec(s.r14, 0x770, 0x768, 3, 0xFFFFF0F1u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x818));
        if (end == load<uint64_t>(at(s.r14, 0x820)))
            goto L_99EF;
        store<uint64_t>(at(s.r14, 0x818), end + 1);
    }
    goto L_99FC;

    // 0x6779696..0x6779748: r14 packet 0x2007803, float3 from rbp+0x574.
L_9696:
    sub_6760710(at(s.r14, 0x768), P(s.r15), f + 0x580);
L_96AD:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x32A, count_shr_mul_dec(s.r14, 0x770, 0x768, 3, 0xFFFFF0F1u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x680));
        if (end == load<uint64_t>(at(s.r14, 0x688)))
            goto L_9A6F;
        store<uint32_t>(end, load<uint32_t>(f + 0x574));
        store<uint32_t>(at(end, 4), load<uint32_t>(f + 0x578));
        store<uint32_t>(at(end, 8), load<uint32_t>(f + 0x57C));
        store<uint64_t>(at(s.r14, 0x680), end + 0xC);
    }
    goto L_9A83;

    // 0x677974d..0x6779763: slow path of the first push.
L_974D:
    sub_6760710(at(s.r14, 0x768), P(s.r15), f + 0x590);

    // 0x6779764..0x67797ff: r14 packet 0x2807803, float3 from rbp+0x580.
L_9764:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x32A, count_shr_mul_dec(s.r14, 0x770, 0x768, 3, 0xFFFFF0F1u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x680));
        if (end == load<uint64_t>(at(s.r14, 0x688)))
            goto L_9B01;
        store<uint32_t>(end, load<uint32_t>(f + 0x580));
        store<uint32_t>(at(end, 4), load<uint32_t>(f + 0x584));
        store<uint32_t>(at(end, 8), load<uint32_t>(f + 0x588));
        store<uint64_t>(at(s.r14, 0x680), end + 0xC);
    }
    goto L_9B15;

    // 0x6779804..0x67798a5: r13 packet 0x2007803, one u16 from rbp+0x5B0.
L_9804:
    sub_6760710(at(s.r13, 0x768), P(s.r15), f + 0x5B8);
L_981B:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x2007803);
    store<uint16_t>(f + 0x32A, count_shr_mul_dec(s.r13, 0x770, 0x768, 3, 0xFFFFF0F1u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r13, 0x698));
        if (end == load<uint64_t>(at(s.r13, 0x6A0)))
            goto L_9B9C;
        store<uint16_t>(end, load<uint16_t>(f + 0x5B0));
        store<uint64_t>(at(s.r13, 0x698), end + 2);
    }
    goto L_9BB0;

    // 0x67798aa..0x677995c: r13 packet 0x2807803, float3 from rbp+0x5B8.
L_98AA:
    sub_6760710(at(s.r13, 0x768), P(s.r15), f + 0x5C8);
L_98C1:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x32A, count_shr_mul_dec(s.r13, 0x770, 0x768, 3, 0xFFFFF0F1u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r13, 0x680));
        if (end == load<uint64_t>(at(s.r13, 0x688)))
            goto L_9C2B;
        store<uint32_t>(end, load<uint32_t>(f + 0x5B8));
        store<uint32_t>(at(end, 4), load<uint32_t>(f + 0x5BC));
        store<uint32_t>(at(end, 8), load<uint32_t>(f + 0x5C0));
        store<uint64_t>(at(s.r13, 0x680), end + 0xC);
    }
    goto L_9C3F;

    // 0x6779961..0x67799ea: r14 packet 0x1000000, c8 bytes from r13 into r14+0.
L_9961:
    sub_6760e60(at(s.r14, 0x60));
L_996E:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x308, 0x1000000);
    store<uint16_t>(f + 0x3C0, count_not_add(s.r14, 0x68, 0x60));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 8));
        if (end == load<uint64_t>(at(s.r14, 0x10)))
            goto L_9CCE;
        sub_eec6ec0(P(end), P(s.r13), 0xC8);
        store<uint64_t>(at(s.r14, 8), end + 0xC8);
    }
    goto L_9CDA;

    // 0x67799ef..0x6779a6a: r14 packet 0x31C, one byte into r14+0x360.
L_99EF:
    sub_6760e60(at(s.r14, 0x810));
L_99FC:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x31C, count_not_add(s.r14, 0x818, 0x810));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x368));
        if (end == load<uint64_t>(at(s.r14, 0x370)))
            goto L_9D0A;
        store<uint64_t>(at(s.r14, 0x368), end + 1);
    }
    goto L_9D17;

    // 0x6779a6f..0x6779a82: slow float3 push into r14+0x678.
L_9A6F:
    sub_1770a70(at(s.r14, 0x678), P(load<uint64_t>(at(s.r14, 0x680))), f + 0x574);

    // 0x6779a83..0x6779afc: r14 packet 0x2807803, count 0x33E, one byte into r14+0x60.
L_9A83:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x2807803);
    store<uint16_t>(f + 0x33E, count_shr_mul_dec(s.r14, 0x680, 0x678, 2, 0xFFFFAAABu));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x68));
        if (end == load<uint64_t>(at(s.r14, 0x70)))
            goto L_9DA3;
        store<uint64_t>(at(s.r14, 0x68), end + 1);
    }
    goto L_9DB0;

    // 0x6779b01..0x6779b14: slow float3 push into r14+0x678 from rbp+0x580.
L_9B01:
    sub_1770a70(at(s.r14, 0x678), P(load<uint64_t>(at(s.r14, 0x680))), f + 0x580);

    // 0x6779b15..0x6779b97: r14 packet 0x2807803, count 0x33E, one byte into r14+0x810.
L_9B15:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x2807803);
    store<uint16_t>(f + 0x33E, count_shr_mul_dec(s.r14, 0x680, 0x678, 2, 0xFFFFAAABu));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x818));
        if (end == load<uint64_t>(at(s.r14, 0x820)))
            goto L_9E31;
        store<uint64_t>(at(s.r14, 0x818), end + 1);
    }
    goto L_9E3E;

    // 0x6779b9c..0x6779c26: u16 push into r13+0x698, count 0x33C, u32 into r13+0x638.
L_9B9C:
    sub_1ef6f90(at(s.r13, 0x690), P(load<uint64_t>(at(s.r13, 0x698))), f + 0x5B0);
L_9BB0:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x33C, count_shr_dec(s.r13, 0x698, 0x690, 1));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r13, 0x638));
        if (end == load<uint64_t>(at(s.r13, 0x640)))
            goto L_9EB1;
        store<uint32_t>(end, load<uint32_t>(f + 0x5A8));
        store<uint64_t>(at(s.r13, 0x638), end + 4);
    }
    goto L_9EC5;

    // 0x6779c2b..0x6779cc9: r13 packet 0x2807803, count 0x33E, u16 from rbp+0x5B0.
L_9C2B:
    sub_1770a70(at(s.r13, 0x678), P(load<uint64_t>(at(s.r13, 0x680))), f + 0x5B8);
L_9C3F:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x2807803);
    store<uint16_t>(f + 0x33E, count_shr_mul_dec(s.r13, 0x680, 0x678, 2, 0xFFFFAAABu));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r13, 0x698));
        if (end == load<uint64_t>(at(s.r13, 0x6A0)))
            goto L_9F91;
        store<uint16_t>(end, load<uint16_t>(f + 0x5B0));
        store<uint64_t>(at(s.r13, 0x698), end + 2);
    }
    goto L_9FA5;

    // 0x6779cce..0x6779d05: slow c8 push, then 67E1840 and out to 0x677DEA0.
L_9CCE:
    sub_5aba6d0(P(s.r14), P(load<uint64_t>(at(s.r14, 8))), P(s.r13));
L_9CDA:
    guard(load<uint8_t>(f + 0x838));
    sub_67e1840(reinterpret_cast<void*>(s.r12));
    return leave(0x677DEA0);

    // 0x6779d0a..0x6779d9e: slow byte into r14+0x360, packet 0x100000002007843, u16 from rbp+0x574.
L_9D0A:
    sub_6760e60(at(s.r14, 0x360));
L_9D17:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x100000002007843ULL);
    store<uint16_t>(f + 0x380, count_not_add(s.r14, 0x368, 0x360));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x698));
        if (end == load<uint64_t>(at(s.r14, 0x6A0)))
            goto L_A020;
        store<uint16_t>(end, load<uint16_t>(f + 0x574));
        store<uint64_t>(at(s.r14, 0x698), end + 2);
    }
    goto L_A034;

    // 0x6779da3..0x6779e2c: slow byte into r14+0x60, packet 0x1000000, c8 from r13.
L_9DA3:
    sub_6760e60(at(s.r14, 0x60));
L_9DB0:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x308, 0x1000000);
    store<uint16_t>(f + 0x3C0, count_not_add(s.r14, 0x68, 0x60));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 8));
        if (end == load<uint64_t>(at(s.r14, 0x10)))
            goto L_A0AF;
        sub_eec6ec0(P(end), P(s.r13), 0xC8);
        store<uint64_t>(at(s.r14, 8), end + 0xC8);
    }
    goto L_A0BB;

    // 0x6779e31..0x6779eac: slow byte into r14+0x810, packet 0x31C, byte into r14+0x360.
L_9E31:
    sub_6760e60(at(s.r14, 0x810));
L_9E3E:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x31C, count_not_add(s.r14, 0x818, 0x810));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x368));
        if (end == load<uint64_t>(at(s.r14, 0x370)))
            goto L_A0E4;
        store<uint64_t>(at(s.r14, 0x368), end + 1);
    }
    goto L_A0F1;

    // 0x6779eb1..0x6779f8c: u32 push, 0x6407803 packet, 67693F0, 0x20000 packet, c8 push.
L_9EB1:
    sub_14db710(at(s.r13, 0x630), P(load<uint64_t>(at(s.r13, 0x638))), f + 0x5A8);
L_9EC5:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x6407803);
    store<uint16_t>(f + 0x344, count_shr_dec(s.r13, 0x638, 0x630, 2));
    sub_67693f0(at(s.r13, 0x108), reinterpret_cast<void*>(s.r12));
    store<uint64_t>(f + 0x308, 0x20000);
    store<uint16_t>(f + 0x3B2, count_shr_mul_dec(s.r13, 0x110, 0x108, 3, 0x6DB7u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r13, 8));
        if (end == load<uint64_t>(at(s.r13, 0x10)))
            goto L_A17D;
        sub_eec6ec0(P(end), f + 0x300, 0xC8);
        store<uint64_t>(at(s.r13, 8), end + 0xC8);
    }
    goto L_A18D;

    // 0x6779f91..0x6779fa4: slow u16 push into r13+0x690 from rbp+0x5B0.
L_9F91:
    sub_1ef6f90(at(s.r13, 0x690), P(load<uint64_t>(at(s.r13, 0x698))), f + 0x5B0);

    // 0x6779fa5..0x677a01b: count 0x33C and one u32 into r13+0x638 from rbp+0x5A8.
L_9FA5:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x33C, count_shr_dec(s.r13, 0x698, 0x690, 1));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r13, 0x638));
        if (end == load<uint64_t>(at(s.r13, 0x640)))
            goto L_A226;
        store<uint32_t>(end, load<uint32_t>(f + 0x5A8));
        store<uint64_t>(at(s.r13, 0x638), end + 4);
    }
    goto L_A23A;

    // 0x677a020..0x677a033: slow u16 push into r14+0x690 from rbp+0x574.
L_A020:
    sub_1ef6f90(at(s.r14, 0x690), P(load<uint64_t>(at(s.r14, 0x698))), f + 0x574);

    // 0x677a034..0x677a0aa: count 0x33C and one u32 into r14+0x638 from rbp+0x570.
L_A034:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x33C, count_shr_dec(s.r14, 0x698, 0x690, 1));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x638));
        if (end == load<uint64_t>(at(s.r14, 0x640)))
            goto L_A306;
        store<uint32_t>(end, load<uint32_t>(f + 0x570));
        store<uint64_t>(at(s.r14, 0x638), end + 4);
    }
    goto L_A319;

    // 0x677a0af..0x677a0da: slow c8 push, 67E1660, out to 0x677B130.
L_A0AF:
    sub_5aba6d0(P(s.r14), P(load<uint64_t>(at(s.r14, 8))), P(s.r13));
L_A0BB:
    guard(load<uint8_t>(f + 0x838));
    sub_67e1660(reinterpret_cast<void*>(s.r12));
    return leave(0x677B130);

    // 0x677a0e4..0x677a178: slow byte, 0x100000002807843 packet, u16 from rbp+0x574.
L_A0E4:
    sub_6760e60(at(s.r14, 0x360));
L_A0F1:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x100000002807843ULL);
    store<uint16_t>(f + 0x380, count_not_add(s.r14, 0x368, 0x360));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x698));
        if (end == load<uint64_t>(at(s.r14, 0x6A0)))
            goto L_A3A9;
        store<uint16_t>(end, load<uint16_t>(f + 0x574));
        store<uint64_t>(at(s.r14, 0x698), end + 2);
    }
    goto L_A3BD;

    // 0x677a3a9..0x677a3bc: slow u16 push into r14+0x690 from rbp+0x574.
L_A3A9:
    sub_1ef6f90(at(s.r14, 0x690), P(load<uint64_t>(at(s.r14, 0x698))), f + 0x574);

    // 0x677a3bd..0x677a433: count 0x33C and one u32 into r14+0x638 from rbp+0x570; full -> 0x677A643.
L_A3BD:
    guard(load<uint8_t>(f + 0x838));
    store<uint16_t>(f + 0x33C, count_shr_dec(s.r14, 0x698, 0x690, 1));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 0x638));
        if (end == load<uint64_t>(at(s.r14, 0x640)))
            goto L_A643;
        store<uint32_t>(end, load<uint32_t>(f + 0x570));
        store<uint64_t>(at(s.r14, 0x638), end + 4);
    }
    goto L_A656;

    // 0x677a17d..0x677a1fc: slow c8 push into r13+0, then free the rbp+0x698 container.
L_A17D:
    sub_5aba6d0(P(s.r13), P(load<uint64_t>(at(s.r13, 8))), f + 0x300);
L_A18D:
    guard(load<uint8_t>(f + 0x838));
    if (load<uint8_t>(f + 0x6D8) == 1) {
        void* const p = load<void*>(f + 0x698);
        if (p != nullptr) {
            uint64_t size = load<uint64_t>(f + 0x6A8) - reinterpret_cast<uint64_t>(p);
            if (size >= 0x1000) {
                const uint64_t header = load<uint64_t>(at(p, static_cast<uint64_t>(-8)));
                uint8_t* const base = at(p, static_cast<uint64_t>(-8)) - header;
                if (base >= reinterpret_cast<uint8_t*>(0x20))
                    return leave(0x677E039);
                sub_e935700(reinterpret_cast<void*>(header), size | 0x27);
            } else {
                sub_e935700(p, size);
            }
            std::memset(f + 0x698, 0, 0x18);
        }
    }

    // 0x677a204..0x677a221: 6791DD0, 67E23F0, then the reference cascade.
L_A204:
    sub_6791dd0(reinterpret_cast<void*>(s.r12));
    sub_67e23f0(f + 0x110);
    if (s.r14 != 0)
        goto L_A514;
    goto L_A541;

    // 0x677a226..0x677a301: slow u32, 0x6C07803 packet, 67693F0, c8 push.
L_A226:
    sub_14db710(at(s.r13, 0x630), P(load<uint64_t>(at(s.r13, 0x638))), f + 0x5A8);
L_A23A:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x6C07803);
    store<uint16_t>(f + 0x344, count_shr_dec(s.r13, 0x638, 0x630, 2));
    sub_67693f0(at(s.r13, 0x108), reinterpret_cast<void*>(s.r12));
    store<uint64_t>(f + 0x308, 0x20000);
    store<uint16_t>(f + 0x3B2, count_shr_mul_dec(s.r13, 0x110, 0x108, 3, 0x6DB7u));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r13, 8));
        if (end == load<uint64_t>(at(s.r13, 0x10)))
            goto L_A474;
        sub_eec6ec0(P(end), f + 0x300, 0xC8);
        store<uint64_t>(at(s.r13, 8), end + 0xC8);
    }
    goto L_A484;

    // 0x677a306..0x677a433: slow u32 (r8=r12), 0x100000006407843 packet, c8 push.
L_A306:
    sub_14db710(at(s.r14, 0x630), P(load<uint64_t>(at(s.r14, 0x638))), reinterpret_cast<void*>(s.r12));
L_A319:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x100000006407843ULL);
    store<uint16_t>(f + 0x344, count_shr_dec(s.r14, 0x638, 0x630, 2));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 8));
        if (end == load<uint64_t>(at(s.r14, 0x10)))
            goto L_A438;
        sub_eec6ec0(P(end), P(s.r13), 0xC8);
        store<uint64_t>(at(s.r14, 8), end + 0xC8);
    }
    goto L_A444;

    // 0x677a438..0x677a46f: slow c8, 67E1660, out to 0x677DEA0.
L_A438:
    sub_5aba6d0(P(s.r14), P(load<uint64_t>(at(s.r14, 8))), P(s.r13));
L_A444:
    guard(load<uint8_t>(f + 0x838));
    sub_67e1660(reinterpret_cast<void*>(s.r12));
    return leave(0x677DEA0);

    // 0x677a474..0x677a512: slow c8 into r13+0, free the rbp+0x6A8 container, 6791730/67E1660.
L_A474:
    sub_5aba6d0(P(s.r13), P(load<uint64_t>(at(s.r13, 8))), f + 0x300);
L_A484:
    guard(load<uint8_t>(f + 0x838));
    if (load<uint8_t>(f + 0x6E8) == 1) {
        void* const p = load<void*>(f + 0x6A8);
        if (p != nullptr) {
            uint64_t size = load<uint64_t>(f + 0x6B8) - reinterpret_cast<uint64_t>(p);
            if (size >= 0x1000) {
                const uint64_t header = load<uint64_t>(at(p, static_cast<uint64_t>(-8)));
                uint8_t* const base = at(p, static_cast<uint64_t>(-8)) - header;
                if (base >= reinterpret_cast<uint8_t*>(0x20))
                    return leave(0x677E039);
                sub_e935700(reinterpret_cast<void*>(header), size | 0x27);
            } else {
                sub_e935700(p, size);
            }
            std::memset(f + 0x6A8, 0, 0x18);
        }
    }
    sub_6791730(reinterpret_cast<void*>(s.r12));
    sub_67e1660(f + 0x110);
    if (s.r14 == 0)
        goto L_A541;

    // 0x677a514..0x677a63e: reference cascade on r14 and four frame-owned control blocks.
L_A514:
    release_nonnull(s.r14);
L_A541:
    s.r14 = load<uint64_t>(f + 0x4A8);
    if (s.r14 != 0)
        release_nonnull(s.r14);
L_A57A:
    s.r14 = load<uint64_t>(f + 0x7D8);
    if (s.r14 != 0)
        release_nonnull(s.r14);
L_A5B3:
    s.r14 = load<uint64_t>(f + 0x7C8);
    if (s.r14 != 0)
        release_nonnull(s.r14);
L_A5EC:
    s.r14 = load<uint64_t>(f + 0x788);
    if (s.r14 == 0)
        return leave(0x677B13C);
    if (!release_nonnull(s.r14))
        return leave(0x677B13C);
    if (load<uint8_t>(f + 0x80) == 3)
        return leave(0x677DEAE);
    return leave(0x677DEF0);

    // 0x677a643..0x677a6ea: slow u32, 0x100000006C07843 packet, c8 push.
L_A643:
    sub_14db710(at(s.r14, 0x630), P(load<uint64_t>(at(s.r14, 0x638))), reinterpret_cast<void*>(s.r12));
L_A656:
    guard(load<uint8_t>(f + 0x838));
    store<uint64_t>(f + 0x300, 0x100000006C07843ULL);
    store<uint16_t>(f + 0x344, count_shr_dec(s.r14, 0x638, 0x630, 2));
    store<uint8_t>(f + 0x838, guard(0x4A));
    {
        const uint64_t end = load<uint64_t>(at(s.r14, 8));
        if (end == load<uint64_t>(at(s.r14, 0x10)))
            goto L_A6DF;
        sub_eec6ec0(P(end), P(s.r13), 0xC8);
        store<uint64_t>(at(s.r14, 8), end + 0xC8);
    }
    goto L_A6EB;

    // 0x677a6df..0x677a70f: slow c8, 67E40A0, out to 0x677B130.
L_A6DF:
    sub_5aba6d0(P(s.r14), P(load<uint64_t>(at(s.r14, 8))), P(s.r13));
L_A6EB:
    guard(load<uint8_t>(f + 0x838));
    sub_67e40a0(reinterpret_cast<void*>(s.r12));
    return leave(0x677B130);

    // 0x677a714..0x677aa0a: 678CF10/678F640, state copies, run extraction, virtual call, zero 0x40 bytes.
L_A714:
    sub_678cf10(f + 0x2C0, P(s.r13));
    sub_678f640(f + 0x110, f + 0x3E0, f + 0x388, P(s.r13));
    store<uint32_t>(f + 0x250 + 0x10, load<uint32_t>(f + 0x3E0 + 0x68));
    std::memcpy(f + 0x250, f + 0x3E0 + 0x58, 16);
    store<uint8_t>(f + 0x264, load<uint8_t>(f + 0x44C));
    std::memcpy(f + 0x268, f + 0x450, 16);
    std::memcpy(at(reinterpret_cast<void*>(s.rbx), 0x88), f + 0x3E0 + 0x80, 16);
    std::memcpy(at(reinterpret_cast<void*>(s.rbx), 0x98), f + 0x3E0 + 0x90, 16);
    std::memcpy(at(reinterpret_cast<void*>(s.rbx), 0xA7), f + 0x3E0 + 0x9F, 16);
    store<uint16_t>(f + 0x2A8, load<uint16_t>(f + 0x490));
    {
        const uint64_t holder = load<uint64_t>(f + 0x768);
        const uint64_t begin = load<uint64_t>(at(reinterpret_cast<void*>(holder), 0x480));
        const uint64_t end = load<uint64_t>(at(reinterpret_cast<void*>(holder), 0x488));
        const uint64_t bytes = end - begin;
        if (bytes == static_cast<uint64_t>(-0x30))
            return leave(0x677E011);
        if (!((begin != 0) || (end == 0)))
            return leave(0x677E011);
        if (end == begin)
            return leave(0x677BD29);
        const uint64_t limit = load<uint64_t>(f + 0x778);
        if (load<uint64_t>(reinterpret_cast<void*>(limit)) == 0)
            return leave(0x677BD29);
        const uint64_t shifted = static_cast<uint64_t>(static_cast<int64_t>(bytes) >> 4);
        const uint64_t n = shifted * 0xAAAAAAAAAAAAAAABULL;
        sub_6769ee0(f + 0x800, n, reinterpret_cast<void*>(begin), f + 0x2E0, 0x41800000);
    }
    {
        const uint64_t first = load<uint64_t>(f + 0x800);
        const uint64_t last = load<uint64_t>(f + 0x808);
        s.r14 = first;
        store<uint64_t>(f + 0x838, first);
        store<uint64_t>(f + 0x568, last);
        if (first == last)
            return leave(0x677BC96);
        void* const owner = load<void*>(f + 0x778);
        void* const obj = load<void*>(owner);
        void** const vtbl = *static_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(*reinterpret_cast<void**>(at(vtbl, 0x48)));
        fn(obj, f + 0x4A0);
    }
    s.r14 = load<uint64_t>(f + 0x800);
    s.r15 = load<uint64_t>(f + 0x808);
    if (s.r15 - s.r14 == static_cast<uint64_t>(-0x20))
        return leave(0x677E011);
    if (!((s.r14 != 0) || (s.r15 == 0)))
        return leave(0x677E011);
    if (!((s.r14 != 0) || (s.r15 == s.r14)))
        return leave(0x677E011);
    store<uint64_t>(f + 0x7C0, reinterpret_cast<uint64_t>(f + 0x7D0));
    store<uint64_t>(f + 0x7C8, 0x100000000);
    if (s.r15 != s.r14) {
        do {
            sub_676a670(f + 0x7C0, reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(s.r14));
            s.r14 += 0x20;
        } while (s.r14 != s.r15);
    }
    store<uint64_t>(f + 0x780, reinterpret_cast<uint64_t>(f + 0x790));
    store<uint64_t>(f + 0x788, 0x100000000);
    s.r14 = reinterpret_cast<uint64_t>(f + 0x780);
    sub_6764990(f + 0x780, f + 0x7C0);
    sub_6792570(reinterpret_cast<void*>(s.r12), f + 0x1F8, f + 0x1A0, f + 0x118, f + 0x780);
    store<uint32_t>(f + 0x6F0 + 0x10, load<uint32_t>(f + 0x250 + 0x10));
    std::memcpy(f + 0x6F0, f + 0x250, 16);
    store<uint8_t>(f + 0x704, load<uint8_t>(f + 0x264));
    std::memcpy(f + 0x708, f + 0x268, 16);
    std::memcpy(f + 0x718, at(reinterpret_cast<void*>(s.rbx), 0x88), 16);
    std::memcpy(f + 0x728, at(reinterpret_cast<void*>(s.rbx), 0x98), 16);
    std::memcpy(f + 0x737, at(reinterpret_cast<void*>(s.rbx), 0xA7), 16);
    store<uint16_t>(f + 0x748, load<uint16_t>(f + 0x2A8));
    {
        const uint64_t holder = load<uint64_t>(f + 0x828);
        void* const obj = at(load<void*>(at(reinterpret_cast<void*>(holder), 0x10)), 0x9D0);
        s.r14 = reinterpret_cast<uint64_t>(sub_5aba5c0(obj));
    }
    std::memset(f + 0x550, 0, 16);
    std::memset(f + 0x540, 0, 16);
    std::memset(f + 0x530, 0, 16);
    std::memset(f + 0x520, 0, 16);
    return leave(0x677AA11);
} // chunk_c02

// Every call in 0x6779244..0x677aa10, verbatim from rdis.
#if 0
0x6779276  call 0xE869FF0
0x67792ac  call 0x6760E60
0x67792c7  call qword ptr [0xF99FFA0]
0x6779300  call qword ptr [0xF99FFA0]
0x677931a  call 0x675FB30
0x6779335  call qword ptr [0xF99FFA0]
0x677936a  call 0x675F3B0
0x67793a0  call qword ptr [0xF99FFA0]
0x67793d5  call 0xE869FF0
0x677940b  call 0x6760E60
0x6779426  call qword ptr [0xF99FFA0]
0x6779454  call qword ptr [0xF99FFA0]
0x677946e  call 0x675FB30
0x6779489  call qword ptr [0xF99FFA0]
0x67794be  call 0x675F3B0
0x67794ff  call qword ptr [0xF99FFA0]
0x6779534  call 0xE869FF0
0x6779574  call 0x6760710
0x677958f  call qword ptr [0xF99FFA0]
0x67795d1  call qword ptr [0xF99FFA0]
0x6779609  call 0x6760710
0x6779624  call qword ptr [0xF99FFA0]
0x6779666  call qword ptr [0xF99FFA0]
0x67796a7  call 0x6760710
0x67796c2  call qword ptr [0xF99FFA0]
0x67796f9  call qword ptr [0xF99FFA0]
0x677975e  call 0x6760710
0x6779779  call qword ptr [0xF99FFA0]
0x67797b0  call qword ptr [0xF99FFA0]
0x6779815  call 0x6760710
0x6779830  call qword ptr [0xF99FFA0]
0x6779872  call qword ptr [0xF99FFA0]
0x67798bb  call 0x6760710
0x67798d6  call qword ptr [0xF99FFA0]
0x677990d  call qword ptr [0xF99FFA0]
0x6779968  call 0x6760E60
0x6779983  call qword ptr [0xF99FFA0]
0x67799b6  call qword ptr [0xF99FFA0]
0x67799dd  call 0xEEC6EC0
0x67799f6  call 0x6760E60
0x6779a11  call qword ptr [0xF99FFA0]
0x6779a3f  call qword ptr [0xF99FFA0]
0x6779a7d  call 0x1770A70
0x6779a98  call qword ptr [0xF99FFA0]
0x6779ada  call qword ptr [0xF99FFA0]
0x6779b0f  call 0x1770A70
0x6779b2a  call qword ptr [0xF99FFA0]
0x6779b6c  call qword ptr [0xF99FFA0]
0x6779baa  call 0x1EF6F90
0x6779bc5  call qword ptr [0xF99FFA0]
0x6779bf5  call qword ptr [0xF99FFA0]
0x6779c39  call 0x1770A70
0x6779c54  call qword ptr [0xF99FFA0]
0x6779c96  call qword ptr [0xF99FFA0]
0x6779cd4  call 0x5ABA6D0
0x6779cef  call qword ptr [0xF99FFA0]
0x6779cf9  call 0x67E1840
0x6779d11  call 0x6760E60
0x6779d2c  call qword ptr [0xF99FFA0]
0x6779d6b  call qword ptr [0xF99FFA0]
0x6779daa  call 0x6760E60
0x6779dc5  call qword ptr [0xF99FFA0]
0x6779df8  call qword ptr [0xF99FFA0]
0x6779e1f  call 0xEEC6EC0
0x6779e38  call 0x6760E60
0x6779e53  call qword ptr [0xF99FFA0]
0x6779e81  call qword ptr [0xF99FFA0]
0x6779ebf  call 0x14DB710
0x6779eda  call qword ptr [0xF99FFA0]
0x6779f13  call 0x67693F0
0x6779f54  call qword ptr [0xF99FFA0]
0x6779f7f  call 0xEEC6EC0
0x6779f9f  call 0x1EF6F90
0x6779fba  call qword ptr [0xF99FFA0]
0x6779fea  call qword ptr [0xF99FFA0]
0x677a02e  call 0x1EF6F90
0x677a049  call qword ptr [0xF99FFA0]
0x677a079  call qword ptr [0xF99FFA0]
0x677a0b5  call 0x5ABA6D0
0x677a0d0  call qword ptr [0xF99FFA0]
0x677a0da  call 0x67E1660
0x677a0eb  call 0x6760E60
0x677a106  call qword ptr [0xF99FFA0]
0x677a145  call qword ptr [0xF99FFA0]
0x677a187  call 0x5ABA6D0
0x677a1a2  call qword ptr [0xF99FFA0]
0x677a1ed  call 0xE935700
0x677a207  call 0x6791DD0
0x677a213  call 0x67E23F0
0x677a234  call 0x14DB710
0x677a24f  call qword ptr [0xF99FFA0]
0x677a288  call 0x67693F0
0x677a2c9  call qword ptr [0xF99FFA0]
0x677a2f4  call 0xEEC6EC0
0x677a313  call 0x14DB710
0x677a32e  call qword ptr [0xF99FFA0]
0x677a370  call qword ptr [0xF99FFA0]
0x677a397  call 0xEEC6EC0
0x677a3b7  call 0x1EF6F90
0x677a3d2  call qword ptr [0xF99FFA0]
0x677a402  call qword ptr [0xF99FFA0]
0x677a43e  call 0x5ABA6D0
0x677a459  call qword ptr [0xF99FFA0]
0x677a463  call 0x67E1660
0x677a47e  call 0x5ABA6D0
0x677a499  call qword ptr [0xF99FFA0]
0x677a4e4  call 0xE935700
0x677a4fe  call 0x6791730
0x677a50a  call 0x67E1660
0x677a524  call qword ptr [0xF99FFA0]
0x677a53b  call qword ptr [0xF99FFA0]
0x677a55d  call qword ptr [0xF99FFA0]
0x677a574  call qword ptr [0xF99FFA0]
0x677a596  call qword ptr [0xF99FFA0]
0x677a5ad  call qword ptr [0xF99FFA0]
0x677a5cf  call qword ptr [0xF99FFA0]
0x677a5e6  call qword ptr [0xF99FFA0]
0x677a610  call qword ptr [0xF99FFA0]
0x677a62b  call qword ptr [0xF99FFA0]
0x677a650  call 0x14DB710
0x677a66b  call qword ptr [0xF99FFA0]
0x677a6ad  call qword ptr [0xF99FFA0]
0x677a6d0  call 0xEEC6EC0
0x677a6e5  call 0x5ABA6D0
0x677a700  call qword ptr [0xF99FFA0]
0x677a70a  call 0x67E40A0
0x677a71e  call 0x678CF10
0x677a73c  call 0x678F640
0x677a82d  call 0x6769EE0
0x677a873  call qword ptr [0xF99FFA0]
0x677a8fd  call 0x676A670
0x677a93c  call 0x6764990
0x677a95f  call 0x6792570
0x677a9ec  call 0x5ABA5C0
#endif

LIFT_FN(chunk_c02, "sub_67762e0", 0x67762e0, native::framebuilder::chunk_c02, nullptr);
} // namespace native::framebuilder
