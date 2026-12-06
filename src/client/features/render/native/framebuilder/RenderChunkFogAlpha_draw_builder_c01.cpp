// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x670c75a..0x670de58
//
// Draw-builder part 2/6: record build + emit of one chunk draw item.
// State is passed in LiveStateC01 (see the header and the 'Chunk state'
// section of docs/functions/670b6e0.md).  Every block is cited by its
// instruction range; out-of-chunk jumps return the target RVA.
#include "RenderChunkFogAlpha_draw_builder_c01.h"

#include <atomic>

#include "client/features/render/native/Lift.h"

namespace native::framebuilder {
namespace {

template <typename T>
T& mem(uint8_t* frame, uint32_t off) {
    return *reinterpret_cast<T*>(frame + off);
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

void cp_xmm(uint8_t* frame, uint32_t dst, const XmmC01& v) {
    std::memcpy(frame + dst, &v, sizeof(v));
}

// Allocator dispatched through the vendor data slot: object at [0x1233E1B0],
// target = [[object]+0x10], called with (object, tag).  The indirect-call guard
// slot [0xF99FFA0] is never called itself.
uint8_t call_slot_allocator(uint8_t tag) {
    const uint64_t obj = native::gameData<uint64_t>(0x1233E1B0);
    const uint64_t vtable = *reinterpret_cast<const uint64_t*>(obj);
    const uint64_t target = *reinterpret_cast<const uint64_t*>(vtable + 0x10);
    auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint8_t)>(target);
    return fn(obj, tag);
}

// lock inc dword ptr [addr+8]
void refcount_inc(uint64_t addr) {
    reinterpret_cast<std::atomic<uint32_t>*>(addr)->fetch_add(1, std::memory_order_relaxed);
}

} // namespace

uint64_t chunk_c01(LiveStateC01& s) {
    uint8_t* const f = s.frame;
    uint64_t rax = s.rax;
    uint64_t rdx = s.rdx;
    uint64_t rcx = 0;   // scratch (caller-saved), rebuilt inside the blocks that use it
    uint64_t rbx = s.rbx;
    uint64_t rsi = s.rsi;
    uint64_t rdi = s.rdi;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    XmmC01 xmm6 = s.xmm6;
    XmmC01 xmm12 = s.xmm12;
    XmmC01 xmm13 = s.xmm13;
    XmmC01 xmm14 = s.xmm14;
    XmmC01 xmm15 = s.xmm15;

    // Leaves the chunk: writes the live state back and returns the next RVA.
    auto leave = [&](uint64_t rva) {
        s.rax = rax;
        s.rdx = rdx;
        s.rbx = rbx;
        s.rsi = rsi;
        s.rdi = rdi;
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.xmm6 = xmm6;
        s.xmm12 = xmm12;
        s.xmm13 = xmm13;
        s.xmm14 = xmm14;
        s.xmm15 = xmm15;
        return rva;
    };

    switch (s.entry_pc) {
    case 0x670c75a: goto L_670c75a;
    case 0x670c771: goto L_670c771;
    case 0x670c781: goto L_670c781;
    case 0x670c78f: goto L_670c78f;
    case 0x670c859: goto L_670c859;
    case 0x670c86f: goto L_670c86f;
    case 0x670c8bb: goto L_670c8bb;
    case 0x670cab7: goto L_670cab7;
    case 0x670cace: goto L_670cace;
    case 0x670cad6: goto L_670cad6;
    case 0x670cade: goto L_670cade;
    case 0x670caec: goto L_670caec;
    case 0x670cbb0: goto L_670cbb0;
    case 0x670cbc6: goto L_670cbc6;
    case 0x670cbcf: goto L_670cbcf;
    case 0x670cbe0: goto L_670cbe0;
    case 0x670cc36: goto L_670cc36;
    case 0x670cc73: goto L_670cc73;
    case 0x670cc87: goto L_670cc87;
    case 0x670cc9b: goto L_670cc9b;
    case 0x670ccbf: goto L_670ccbf;
    case 0x670ccdc: goto L_670ccdc;
    case 0x670ce58: goto L_670ce58;
    case 0x670ce6f: goto L_670ce6f;
    case 0x670cedc: goto L_670cedc;
    case 0x670cef0: goto L_670cef0;
    case 0x670cf59: goto L_670cf59;
    case 0x670cf6d: goto L_670cf6d;
    case 0x670cf94: goto L_670cf94;
    case 0x670cfa8: goto L_670cfa8;
    case 0x670cfcf: goto L_670cfcf;
    case 0x670cfe3: goto L_670cfe3;
    case 0x670d025: goto L_670d025;
    case 0x670d039: goto L_670d039;
    case 0x670d07b: goto L_670d07b;
    case 0x670d08f: goto L_670d08f;
    case 0x670d0b6: goto L_670d0b6;
    case 0x670d0c3: goto L_670d0c3;
    case 0x670d0ee: goto L_670d0ee;
    case 0x670d0fe: goto L_670d0fe;
    case 0x670d37d: goto L_670d37d;
    case 0x670d395: goto L_670d395;
    case 0x670d555: goto L_670d555;
    case 0x670d56d: goto L_670d56d;
    case 0x670d5e7: goto L_670d5e7;
    case 0x670d66d: goto L_670d66d;
    case 0x670d6e7: goto L_670d6e7;
    case 0x670d763: goto L_670d763;
    case 0x670d7dd: goto L_670d7dd;
    case 0x670d859: goto L_670d859;
    case 0x670d8d3: goto L_670d8d3;
    case 0x670d94f: goto L_670d94f;
    case 0x670d9ce: goto L_670d9ce;
    case 0x670da55: goto L_670da55;
    case 0x670dad4: goto L_670dad4;
    case 0x670db5b: goto L_670db5b;
    case 0x670dbe7: goto L_670dbe7;
    case 0x670dbf6: goto L_670dbf6;
    case 0x670dc82: goto L_670dc82;
    case 0x670dc91: goto L_670dc91;
    case 0x670dd1d: goto L_670dd1d;
    case 0x670dd2c: goto L_670dd2c;
    case 0x670ddb8: goto L_670ddb8;
    case 0x670ddc7: goto L_670ddc7;
    default: return leave(0x670de58);
    }

    // 0x670C75A..0x670C76C: append the pending u16 word to [r15+0x8A8].
L_670c75a:
    rax = ld<uint16_t>(f, ChunkC01Offsets::WORD_OUTPUT);
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(rax);
    *reinterpret_cast<uint64_t*>(r15 + 0x8A8) += 2;
    return leave(0x671011A);

    // 0x670C771..0x670C789: dispatch on the low two flag bits.
L_670c771:
    rax = *reinterpret_cast<uint32_t*>(rbx + 0x50);
    if ((~static_cast<uint32_t>(rax) & 3u) != 0) goto L_670cace;
L_670c781:
    if (ld<uint64_t>(f, 0x118) != 1) return leave(0x670FC3E);

    // 0x670C78F..0x670C8B6: record variant A (67E2540 emit path).
L_670c78f:
    sub_67e2190(f + 0x2D0, f + 0x120);
    sub_678f640(reinterpret_cast<void*>(r13), f + 0x200, f + 0x1A8, f + 0x120);
    st<uint32_t>(f, 0x6C0 + 0x10, *reinterpret_cast<uint32_t*>(r14 + 0x68));
    cp_xmm(f, 0x6C0, *reinterpret_cast<XmmC01*>(r14 + 0x58));
    st<uint8_t>(f, 0x6D4, ld<uint8_t>(f, 0x26C));
    cp_xmm(f, 0x6D8, *reinterpret_cast<XmmC01*>(f + 0x270));
    cp_xmm(f, 0x584 + 0x183, *reinterpret_cast<XmmC01*>(r14 + 0x9F));
    cp_xmm(f, 0x584 + 0x174, *reinterpret_cast<XmmC01*>(r14 + 0x90));
    cp_xmm(f, 0x584 + 0x164, *reinterpret_cast<XmmC01*>(r14 + 0x80));
    st<uint16_t>(f, 0x718, ld<uint16_t>(f, 0x2B0));
    {
        uint64_t rcx = ld<uint64_t>(f, ChunkC01Offsets::ARG1_THIS);
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x480);
        rdx = *reinterpret_cast<uint64_t*>(rcx + 0x488);
        rcx = rdx - rax;
        if (rcx == 0xFFFFFFFFFFFFFFD0ULL) return leave(0x6713B0F);
    }
    // 0x670C859..0x670C869: both pointers must not be a partial pair.
L_670c859:
    {
        const uint8_t r8b = (rax != 0) ? 1 : 0;
        const uint8_t dl = (rdx == 0) ? 1 : 0;
        if ((dl | r8b) == 0) return leave(0x6713B0F);
    }
    // 0x670C86F..0x670C8B6: element count = (end-begin)/0x30, then 67E2540.
L_670c86f:
    {
        uint64_t rcx = static_cast<uint64_t>(static_cast<int64_t>(rdx - rax)) >> 4;
        rcx *= 0xAAAAAAAAAAAAAAABULL;
        st<uint64_t>(f, 0xE0, rcx);
        st<uint64_t>(f, 0xE8, rax);
        sub_67e2540(ld<void*>(f, ChunkC01Offsets::ARG2_FRAME), f + 0xE0,
                    ld<void*>(f, ChunkC01Offsets::CHUNK_LIST), f + 0x2F0);
        return leave(0x67100F2);
    }

    // 0x670C8BB..0x670CAB7: record variant B, emitted through [r15+0x8A8].
L_670c8bb:
    st<uint64_t>(f, 0x310, xmm15.q[0]);
    st<float>(f, 0x318, xmm12.f[0]);
    sub_67e2190(f + 0x2D0, reinterpret_cast<void*>(r12));
    rsi = reinterpret_cast<uint64_t>(f + 0x120);
    sub_678e1d0(reinterpret_cast<void*>(rsi), f + 0x4C0, f + 0x468,
                reinterpret_cast<void*>(r12), f + 0x310);
    *reinterpret_cast<uint32_t*>(r14 + 0x78) = *reinterpret_cast<uint32_t*>(f + 0x4C0 + 0x68);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x68), f + 0x4C0 + 0x58, 16);
    st<uint8_t>(f, 0x27C, ld<uint8_t>(f, 0x52C));
    cp_xmm(f, 0x280, *reinterpret_cast<XmmC01*>(f + 0x530));
    std::memcpy(reinterpret_cast<void*>(r14 + 0xAF), f + 0x4C0 + 0x9F, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0xA0), f + 0x4C0 + 0x90, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x90), f + 0x4C0 + 0x80, 16);
    st<uint16_t>(f, 0x2C0, ld<uint16_t>(f, 0x570));
    sub_67e23f0(reinterpret_cast<void*>(r12));
    sub_678e420(reinterpret_cast<void*>(r13), f + 0x210, f + 0x1B8, f + 0x130,
                reinterpret_cast<void*>(rsi));
    st<uint32_t>(f, 0x6C8 + 0x10, *reinterpret_cast<uint32_t*>(r14 + 0x78));
    std::memcpy(f + 0x6C8, reinterpret_cast<void*>(r14 + 0x68), 16);
    st<uint8_t>(f, 0x6DC, ld<uint8_t>(f, 0x27C));
    cp_xmm(f, 0x6E0, *reinterpret_cast<XmmC01*>(f + 0x280));
    std::memcpy(f + 0x6F0 + 0x1F, reinterpret_cast<void*>(r14 + 0xAF), 16);
    std::memcpy(f + 0x6F0 + 0x10, reinterpret_cast<void*>(r14 + 0xA0), 16);
    std::memcpy(f + 0x6F0, reinterpret_cast<void*>(r14 + 0x90), 16);
    st<uint16_t>(f, ChunkC01Offsets::WORD_OUTPUT, ld<uint16_t>(f, 0x2C0));
    rax = *reinterpret_cast<uint64_t*>(ld<uint64_t>(f, ChunkC01Offsets::ARG2_FRAME) + 0x10);
    rax += 0x9D0;
    r15 = reinterpret_cast<uint64_t>(sub_5aba5c0(reinterpret_cast<void*>(rax)));
    for (uint32_t off = 0x3E0; off <= 0x490; off += 0x10) {
        std::memcpy(f + off, &xmm6, sizeof(xmm6));
    }
    st<uint64_t>(f, 0x4A0, 0);
    st<uint8_t>(f, ChunkC01Offsets::ALLOC_BYTE, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x8B0)) return leave(0x67101FC);

    // 0x670CAB7..0x670CAC9: store the word and bump the end pointer.
L_670cab7:
    *reinterpret_cast<uint16_t*>(rdx) = ld<uint16_t>(f, ChunkC01Offsets::WORD_OUTPUT);
    *reinterpret_cast<uint64_t*>(r15 + 0x8A8) += 2;
    return leave(0x6710210);

    // 0x670CACE..0x670CAEC: dispatch for flag bit 0 (record variant C).
L_670cace:
    if ((static_cast<uint32_t>(rax) & 2u) != 0) return leave(0x670FFCF);
    // 0x670CAD6..0x670CADE
L_670cad6:
    if ((static_cast<uint32_t>(rax) & 1u) == 0) return leave(0x6710C2C);
L_670cade:
    if (ld<uint64_t>(f, 0x118) != 1) return leave(0x6710C3E);

    // 0x670CAEC..0x670CBB0: record variant C staging.
L_670caec:
    sub_67e2190(f + 0x2D0, reinterpret_cast<void*>(r12));
    sub_678f640(f + 0x120, f + 0x4C0, f + 0x468, reinterpret_cast<void*>(r12));
    st<uint32_t>(f, 0x260 + 0x10, *reinterpret_cast<uint32_t*>(f + 0x4C0 + 0x68));
    cp_xmm(f, 0x260, *reinterpret_cast<XmmC01*>(f + 0x4C0 + 0x58));
    st<uint8_t>(f, 0x274, ld<uint8_t>(f, 0x52C));
    cp_xmm(f, 0x278, *reinterpret_cast<XmmC01*>(f + 0x530));
    std::memcpy(reinterpret_cast<void*>(r14 + 0xA7), f + 0x4C0 + 0x9F, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x98), f + 0x4C0 + 0x90, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x88), f + 0x4C0 + 0x80, 16);
    st<uint16_t>(f, 0x2B8, ld<uint16_t>(f, 0x570));
    {
        uint64_t rcx = ld<uint64_t>(f, ChunkC01Offsets::ARG1_THIS);
        uint64_t r8 = *reinterpret_cast<uint64_t*>(rcx + 0x480);
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x488);
        rdx = rax - r8;
        if (rdx == 0xFFFFFFFFFFFFFFD0ULL) return leave(0x6713B0F);
        rsi = r8;
    }
    // 0x670CBB0..0x670CBC0
L_670cbb0:
    {
        const uint8_t cl = (rsi != 0) ? 1 : 0;
        const uint8_t r9b = (rax == 0) ? 1 : 0;
        if ((r9b | cl) == 0) return leave(0x6713B0F);
    }
    // 0x670CBC6..0x670CBDA
L_670cbc6:
    if (rax == rsi) return leave(0x6712B69);
L_670cbcf:
    if (*reinterpret_cast<uint64_t*>(ld<uint64_t>(f, ChunkC01Offsets::CHUNK_LIST)) == 0) {
        return leave(0x6712B69);
    }
    // 0x670CBE0..0x670CC08: count = (end-begin)/0x30, call 6769EE0(begin,count,...,16.0f).
L_670cbe0:
    {
        uint64_t count = static_cast<uint64_t>(static_cast<int64_t>(rdx)) >> 4;
        count *= 0xAAAAAAAAAAAAAAABULL;
        sub_6769ee0(f + 0x810, reinterpret_cast<void*>(count),
                    reinterpret_cast<void*>(rsi), f + 0x2F0, 16.0f);
    }
    // 0x670CC0E..0x670CC36
    rax = ld<uint64_t>(f, 0x810);
    rsi = ld<uint64_t>(f, 0x818);
    r15 = rax;
    st<uint64_t>(f, 0x848, rax);
    st<uint64_t>(f, 0x578, rsi);
    if (rax == rsi) return leave(0x6712AD6);
    // 0x670CC36..0x670CC73: virtual call through slot +0x48 of the list head.
L_670cc36:
    {
        const uint64_t obj = *reinterpret_cast<uint64_t*>(ld<uint64_t>(f, ChunkC01Offsets::CHUNK_LIST));
        const uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        const uint64_t target = *reinterpret_cast<uint64_t*>(vtable + 0x48);
        auto fn = reinterpret_cast<void (*)(uint64_t, void*)>(target);
        fn(obj, f + 0x310);
    }
    // 0x670CC55..0x670CC95: range validation of the two pointers.
    r15 = ld<uint64_t>(f, 0x810);
    rsi = ld<uint64_t>(f, 0x818);
    rax = rsi - r15;
    if (rax == 0xFFFFFFFFFFFFFFE0ULL) return leave(0x6713B0F);
L_670cc73:
    {
        const uint8_t al = (r15 != 0) ? 1 : 0;
        const uint8_t cl = (rsi == 0) ? 1 : 0;
        if ((cl | al) == 0) return leave(0x6713B0F);
    }
L_670cc87:
    {
        const uint8_t al = (r15 != 0) ? 1 : 0;
        const uint8_t cl = (rsi == r15) ? 1 : 0;
        if ((cl | al) == 0) return leave(0x6713B0F);
    }
    // 0x670CC9B..0x670CCDC: build a 0x20-stride range into [0x7D0].
L_670cc9b:
    st<uint64_t>(f, 0x7D0, reinterpret_cast<uint64_t>(f + 0x7E0));
    st<uint64_t>(f, 0x7D8, 0x100000000ULL);
    if (rsi == r15) goto L_670ccdc;
    // 0x670CCC0..0x670CCDA
L_670ccbf:
    do {
        sub_676a670(f + 0x7D0, reinterpret_cast<void*>(r13), reinterpret_cast<void*>(r15));
        r15 += 0x20;
    } while (r15 != rsi);
    // 0x670CCDC..0x670CD34: second range at [0x7D0], then 6792980 records it.
L_670ccdc:
    st<uint64_t>(f, 0x790, reinterpret_cast<uint64_t>(f + 0x7A0));
    st<uint64_t>(f, 0x798, 0x100000000ULL);
    rsi = reinterpret_cast<uint64_t>(f + 0x790);
    sub_6764990(reinterpret_cast<void*>(rsi), f + 0x7D0);
    sub_6792980(reinterpret_cast<void*>(r13), f + 0x208, f + 0x1B0, f + 0x128,
                reinterpret_cast<void*>(rsi));
    // 0x670CD35..0x670CDA5: record staging from [0x260] into [0x6F0], word 0x748.
    st<uint32_t>(f, 0x6F0 + 0x10, *reinterpret_cast<uint32_t*>(f + 0x260 + 0x10));
    cp_xmm(f, 0x6F0, *reinterpret_cast<XmmC01*>(f + 0x260));
    st<uint8_t>(f, 0x6F0 + 0x14, ld<uint8_t>(f, 0x274));
    cp_xmm(f, 0x6F0 + 0x18, *reinterpret_cast<XmmC01*>(f + 0x278));
    std::memcpy(f + 0x584 + 0x1B3, reinterpret_cast<void*>(r14 + 0xA7), 16);
    std::memcpy(f + 0x584 + 0x1A4, reinterpret_cast<void*>(r14 + 0x98), 16);
    std::memcpy(f + 0x584 + 0x194, reinterpret_cast<void*>(r14 + 0x88), 16);
    st<uint16_t>(f, 0x748, ld<uint16_t>(f, 0x2B8));
    // 0x670CDAC..0x670CE58: emit through the container's word vector.
    rax = *reinterpret_cast<uint64_t*>(ld<uint64_t>(f, ChunkC01Offsets::ARG2_FRAME) + 0x10);
    rax += 0x9D0;
    r15 = reinterpret_cast<uint64_t>(sub_5aba5c0(reinterpret_cast<void*>(rax)));
    for (uint32_t off = 0x310; off <= 0x3C0; off += 0x10) {
        std::memcpy(f + off, &xmm6, sizeof(xmm6));
    }
    st<uint64_t>(f, 0x3D0, 0);
    rax = call_slot_allocator(0x4A);
    st<uint8_t>(f, 0x857, static_cast<uint8_t>(rax));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x8B0)) return leave(0x6711E9D);
L_670ce58:
    *reinterpret_cast<uint16_t*>(rdx) = ld<uint16_t>(f, 0x748);
    *reinterpret_cast<uint64_t*>(r15 + 0x8A8) += 2;
    return leave(0x6711EB1);

    // 0x670CE6F..0x670CEF0: shared record block, chain 1 (record variant D).
L_670ce6f:
    rdx = 0;
    st<uint64_t>(f, 0x790, ld<uint64_t>(f, 0x300));
    st<uint64_t>(f, 0x798, rdx);
    st<uint32_t>(f, 0x7A0, ld<uint32_t>(f, 0x830));
    st<uint32_t>(f, 0x7A4, ld<uint32_t>(f, 0x82C));
    st<uint32_t>(f, 0x7A8, ld<uint32_t>(f, 0x784));
    st<uint64_t>(f, 0x7AC, 0x100000000ULL);
    st<uint32_t>(f, 0x7B4, 1);
    std::memcpy(f + 0x7D0, &xmm6, sizeof(xmm6));
    rcx = *reinterpret_cast<uint64_t*>(rdi + 0xD0);
    if (rcx == 0) goto L_670cf6d;
L_670cedc:
    refcount_inc(rcx + 8);
    rcx = *reinterpret_cast<uint64_t*>(rdi + 0xD0);
    rdx = ld<uint64_t>(f, 0x798);
    goto L_670cf6f;
L_670cf6d:
    rcx = 0;
L_670cf6f:
    st<uint64_t>(f, 0x7D0, *reinterpret_cast<uint64_t*>(rdi + 0xC8));
    st<uint64_t>(f, 0x7D8, rcx);
    std::memcpy(f + 0x7E0, &xmm6, sizeof(xmm6));
    if (rdx == 0) goto L_670cfe3;
L_670cf94:
    refcount_inc(rdx + 8);
    rdx = ld<uint64_t>(f, 0x798);
    rcx = ld<uint64_t>(f, 0x7D8);
    goto L_670cfe5;
L_670cfe3:
    rdx = 0;
    // 0x670CFE5..0x670D025
L_670cfe5:
    st<uint64_t>(f, 0x7E0, ld<uint64_t>(f, 0x790));
    st<uint64_t>(f, 0x7E8, rdx);
    st<uint64_t>(f, 0x7E0 + 0x20, *reinterpret_cast<uint64_t*>(f + 0x7A0 + 0x10));
    std::memcpy(f + 0x7E0 + 0x10, f + 0x7A0, 16);
    std::memcpy(f + 0x310, &xmm6, sizeof(xmm6));
    if (rcx == 0) goto L_670d08f;
L_670d025:
    refcount_inc(rcx + 8);
    rcx = ld<uint64_t>(f, 0x7D8);
    rdx = ld<uint64_t>(f, 0x7E8);
    goto L_670d091;
L_670d08f:
    rcx = 0;
    // 0x670D091..0x670D0B6
L_670d091:
    st<uint64_t>(f, 0x310, ld<uint64_t>(f, 0x7D0));
    st<uint64_t>(f, 0x318, rcx);
    std::memcpy(f + 0x314 + 0xC, &xmm6, sizeof(xmm6));
    if (rdx == 0) goto L_670d0fe;
L_670d0b6:
    refcount_inc(rdx + 8);
    r15 = ld<uint64_t>(f, 0x7E8);
    goto L_670d101;
L_670d0fe:
    r15 = 0;
    // 0x670D101..0x670D390: finish the block and emit through [r12+0x8A8].
L_670d101:
    st<uint64_t>(f, 0x320, ld<uint64_t>(f, 0x7E0));
    st<uint64_t>(f, 0x328, r15);
    st<uint64_t>(f, 0x314 + 0x2C, *reinterpret_cast<uint64_t*>(f + 0x7E0 + 0x20));
    std::memcpy(f + 0x314 + 0x1C, f + 0x7E0 + 0x10, 16);
    st<uint32_t>(f, 0x348, ld<uint32_t>(f, 0x7CC));
    st<uint16_t>(f, 0x350, static_cast<uint16_t>(rax));
    xmm12.f[0] += xmm13.f[0];
    xmm15.f[0] += xmm14.f[0];
    xmm15.f[1] += xmm14.f[1];
    xmm15.f[2] += xmm14.f[2];
    xmm15.f[3] += xmm14.f[3];
    st<uint64_t>(f, 0x810, xmm15.q[0]);
    st<float>(f, 0x818, xmm12.f[0]);
    sub_67e2190(f + 0x2D0, reinterpret_cast<void*>(r12));
    rsi = reinterpret_cast<uint64_t>(f + 0x120);
    sub_678e1d0(reinterpret_cast<void*>(rsi), f + 0x4C0, f + 0x468,
                reinterpret_cast<void*>(r12), f + 0x810);
    *reinterpret_cast<uint32_t*>(r14 + 0x78) = *reinterpret_cast<uint32_t*>(f + 0x4C0 + 0x68);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x68), f + 0x4C0 + 0x58, 16);
    st<uint8_t>(f, 0x27C, ld<uint8_t>(f, 0x52C));
    cp_xmm(f, 0x280, *reinterpret_cast<XmmC01*>(f + 0x530));
    std::memcpy(reinterpret_cast<void*>(r14 + 0xAF), f + 0x4C0 + 0x9F, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0xA0), f + 0x4C0 + 0x90, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x90), f + 0x4C0 + 0x80, 16);
    st<uint16_t>(f, 0x2C0, ld<uint16_t>(f, 0x570));
    sub_67e23f0(reinterpret_cast<void*>(r12));
    sub_6791420(reinterpret_cast<void*>(r13), f + 0x210, f + 0x1B8, f + 0x130,
                reinterpret_cast<void*>(rsi), f + 0x350, f + 0x348, f + 0x310);
    st<uint32_t>(f, 0x710 + 0x10, *reinterpret_cast<uint32_t*>(r14 + 0x78));
    std::memcpy(f + 0x710, reinterpret_cast<void*>(r14 + 0x68), 16);
    st<uint8_t>(f, 0x724, ld<uint8_t>(f, 0x27C));
    cp_xmm(f, 0x728, *reinterpret_cast<XmmC01*>(f + 0x280));
    std::memcpy(f + 0x584 + 0x1D3, reinterpret_cast<void*>(r14 + 0xAF), 16);
    std::memcpy(f + 0x584 + 0x1C4, reinterpret_cast<void*>(r14 + 0xA0), 16);
    std::memcpy(f + 0x584 + 0x1B4, reinterpret_cast<void*>(r14 + 0x90), 16);
    st<uint16_t>(f, 0x768, ld<uint16_t>(f, 0x2C0));
    rax = *reinterpret_cast<uint64_t*>(ld<uint64_t>(f, ChunkC01Offsets::ARG2_FRAME) + 0x10);
    rax += 0x9D0;
    r12 = reinterpret_cast<uint64_t>(sub_5aba5c0(reinterpret_cast<void*>(rax)));
    for (uint32_t off = 0x3E0; off <= 0x490; off += 0x10) {
        std::memcpy(f + off, &xmm6, sizeof(xmm6));
    }
    st<uint64_t>(f, 0x4A0, 0);
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r12 + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(r12 + 0x8B0)) goto L_670da55;
L_670d37d:
    *reinterpret_cast<uint16_t*>(rdx) = ld<uint16_t>(f, 0x768);
    *reinterpret_cast<uint64_t*>(r12 + 0x8A8) += 2;
    goto L_670da6a;

    // 0x670CEF0..0x670CF59: shared record block, chain 2 (record variant E).
L_670cef0:
    rdx = 0;
    st<uint64_t>(f, 0x790, ld<uint64_t>(f, 0x300));
    st<uint64_t>(f, 0x798, rdx);
    st<uint32_t>(f, 0x7A0, ld<uint32_t>(f, 0x830));
    st<uint32_t>(f, 0x7A4, ld<uint32_t>(f, 0x82C));
    st<uint32_t>(f, 0x7A8, ld<uint32_t>(f, 0x784));
    st<uint64_t>(f, 0x7AC, 0x100000000ULL);
    st<uint32_t>(f, 0x7B4, 1);
    std::memcpy(f + 0x7D0, &xmm6, sizeof(xmm6));
    rcx = *reinterpret_cast<uint64_t*>(rdi + 0xD0);
    if (rcx == 0) goto L_670cfa8;
L_670cf59:
    refcount_inc(rcx + 8);
    rcx = *reinterpret_cast<uint64_t*>(rdi + 0xD0);
    rdx = ld<uint64_t>(f, 0x798);
    goto L_670cfaa;
L_670cfa8:
    rcx = 0;
L_670cfaa:
    st<uint64_t>(f, 0x7D0, *reinterpret_cast<uint64_t*>(rdi + 0xC8));
    st<uint64_t>(f, 0x7D8, rcx);
    std::memcpy(f + 0x7E0, &xmm6, sizeof(xmm6));
    if (rdx == 0) goto L_670d039;
L_670cfcf:
    refcount_inc(rdx + 8);
    rdx = ld<uint64_t>(f, 0x798);
    rcx = ld<uint64_t>(f, 0x7D8);
    goto L_670d03b;
L_670d039:
    rdx = 0;
    // 0x670D03B..0x670D07B
L_670d03b:
    st<uint64_t>(f, 0x7E0, ld<uint64_t>(f, 0x790));
    st<uint64_t>(f, 0x7E8, rdx);
    st<uint64_t>(f, 0x7E0 + 0x20, *reinterpret_cast<uint64_t*>(f + 0x7A0 + 0x10));
    std::memcpy(f + 0x7E0 + 0x10, f + 0x7A0, 16);
    std::memcpy(f + 0x310, &xmm6, sizeof(xmm6));
    if (rcx == 0) goto L_670d0c3;
L_670d07b:
    refcount_inc(rcx + 8);
    rcx = ld<uint64_t>(f, 0x7D8);
    rdx = ld<uint64_t>(f, 0x7E8);
    goto L_670d0c5;
L_670d0c3:
    rcx = 0;
    // 0x670D0C5..0x670D0EE
L_670d0c5:
    st<uint64_t>(f, 0x310, ld<uint64_t>(f, 0x7D0));
    st<uint64_t>(f, 0x318, rcx);
    std::memcpy(f + 0x314 + 0xC, &xmm6, sizeof(xmm6));
    if (rdx == 0) goto L_670d395;
L_670d0ee:
    refcount_inc(rdx + 8);
    r15 = ld<uint64_t>(f, 0x7E8);
    goto L_670d398;

    // 0x670D395..0x670D568: record variant E, emitted through [r12+0x8A8].
L_670d395:
    r15 = 0;
L_670d398:
    st<uint64_t>(f, 0x320, ld<uint64_t>(f, 0x7E0));
    st<uint64_t>(f, 0x328, r15);
    st<uint64_t>(f, 0x314 + 0x2C, *reinterpret_cast<uint64_t*>(f + 0x7E0 + 0x20));
    std::memcpy(f + 0x314 + 0x1C, f + 0x7E0 + 0x10, 16);
    st<uint32_t>(f, 0x348, ld<uint32_t>(f, 0x7CC));
    st<uint16_t>(f, 0x350, static_cast<uint16_t>(rax));
    sub_67e2190(f + 0x2D0, f + 0x120);
    rsi = reinterpret_cast<uint64_t>(f + 0x120);
    sub_6791af0(reinterpret_cast<void*>(r13), f + 0x200, f + 0x1A8,
                reinterpret_cast<void*>(rsi), f + 0x350, f + 0x348, f + 0x310);
    st<uint32_t>(f, 0x700 + 0x10, *reinterpret_cast<uint32_t*>(r14 + 0x68));
    std::memcpy(f + 0x700, reinterpret_cast<void*>(r14 + 0x58), 16);
    st<uint8_t>(f, 0x714, ld<uint8_t>(f, 0x26C));
    cp_xmm(f, 0x718, *reinterpret_cast<XmmC01*>(f + 0x270));
    std::memcpy(f + 0x584 + 0x1C3, reinterpret_cast<void*>(r14 + 0x9F), 16);
    std::memcpy(f + 0x584 + 0x1B4, reinterpret_cast<void*>(r14 + 0x90), 16);
    std::memcpy(f + 0x584 + 0x1A4, reinterpret_cast<void*>(r14 + 0x80), 16);
    st<uint16_t>(f, 0x758, ld<uint16_t>(f, 0x2B0));
    rax = *reinterpret_cast<uint64_t*>(ld<uint64_t>(f, ChunkC01Offsets::ARG2_FRAME) + 0x10);
    rax += 0x9D0;
    r12 = reinterpret_cast<uint64_t>(sub_5aba5c0(reinterpret_cast<void*>(rax)));
    for (uint32_t off = 0x3E0; off <= 0x490; off += 0x10) {
        std::memcpy(f + off, &xmm6, sizeof(xmm6));
    }
    st<uint64_t>(f, 0x4A0, 0);
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r12 + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(r12 + 0x8B0)) goto L_670d94f;
L_670d555:
    *reinterpret_cast<uint16_t*>(rdx) = ld<uint16_t>(f, 0x758);
    *reinterpret_cast<uint64_t*>(r12 + 0x8A8) += 2;
    goto L_670d964;

    // 0x670D56D..0x670D5E7: push word 0x718, then emit the 0x6C0 record.
L_670d56d:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0), reinterpret_cast<void*>(rdx), f + 0x718);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x8A8) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x8A0);
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x760)) goto L_670db5b;
    // 0x670D5E7..0x670D668
L_670d5e7:
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = *reinterpret_cast<uint32_t*>(f + 0x6C0 + 0x10);
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x6C0, 16);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = ld<uint8_t>(f, 0x6D4);
    *reinterpret_cast<float*>(rdx + 0x18) = ld<float>(f, 0x6D8);
    *reinterpret_cast<float*>(rdx + 0x1C) = ld<float>(f, 0x6DC);
    *reinterpret_cast<float*>(rdx + 0x20) = ld<float>(f, 0x6E0);
    *reinterpret_cast<float*>(rdx + 0x24) = ld<float>(f, 0x6E4);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x584 + 0x164, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x584 + 0x174, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x584 + 0x183, 16);
    *reinterpret_cast<uint64_t*>(r15 + 0x758) += 0x58;
    goto L_670db6f;

    // 0x670D66D..0x670D6E7: push word 0x720, then emit the 0x6C8 record.
L_670d66d:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0), reinterpret_cast<void*>(rdx), f + 0x720);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x8A8) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x8A0);
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x760)) goto L_670dbf6;
    // 0x670D6E7..0x670D75E
L_670d6e7:
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = *reinterpret_cast<uint32_t*>(f + 0x6C8 + 0x10);
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x6C8, 16);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = ld<uint8_t>(f, 0x6DC);
    *reinterpret_cast<float*>(rdx + 0x18) = ld<float>(f, 0x6E0);
    *reinterpret_cast<float*>(rdx + 0x1C) = ld<float>(f, 0x6E4);
    *reinterpret_cast<float*>(rdx + 0x20) = ld<float>(f, 0x6E8);
    *reinterpret_cast<float*>(rdx + 0x24) = ld<float>(f, 0x6EC);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x6F0, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x6F0 + 0x10, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x6F0 + 0x1F, 16);
    *reinterpret_cast<uint64_t*>(r15 + 0x758) += 0x58;
    goto L_670dc0a;

    // 0x670D763..0x670D7DD: push word 0x720, emit the 0x6C8 record (second copy).
L_670d763:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0), reinterpret_cast<void*>(rdx), f + 0x720);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x8A8) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x8A0);
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x760)) goto L_670dc91;
    // 0x670D7DD..0x670D854
L_670d7dd:
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = *reinterpret_cast<uint32_t*>(f + 0x6C8 + 0x10);
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x6C8, 16);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = ld<uint8_t>(f, 0x6DC);
    *reinterpret_cast<float*>(rdx + 0x18) = ld<float>(f, 0x6E0);
    *reinterpret_cast<float*>(rdx + 0x1C) = ld<float>(f, 0x6E4);
    *reinterpret_cast<float*>(rdx + 0x20) = ld<float>(f, 0x6E8);
    *reinterpret_cast<float*>(rdx + 0x24) = ld<float>(f, 0x6EC);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x6F0, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x6F0 + 0x10, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x6F0 + 0x1F, 16);
    *reinterpret_cast<uint64_t*>(r15 + 0x758) += 0x58;
    goto L_670dca5;

    // 0x670D859..0x670D8D3: push word 0x730, emit the 0x6D8 record.
L_670d859:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0), reinterpret_cast<void*>(rdx), f + 0x730);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x8A8) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x8A0);
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x760)) goto L_670dd2c;
    // 0x670D8D3..0x670D94A
L_670d8d3:
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = *reinterpret_cast<uint32_t*>(f + 0x6D8 + 0x10);
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x6D8, 16);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = ld<uint8_t>(f, 0x6EC);
    *reinterpret_cast<float*>(rdx + 0x18) = ld<float>(f, 0x6F0);
    *reinterpret_cast<float*>(rdx + 0x1C) = ld<float>(f, 0x6F4);
    *reinterpret_cast<float*>(rdx + 0x20) = ld<float>(f, 0x6F8);
    *reinterpret_cast<float*>(rdx + 0x24) = ld<float>(f, 0x6FC);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x700, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x700 + 0x10, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x700 + 0x1F, 16);
    *reinterpret_cast<uint64_t*>(r15 + 0x758) += 0x58;
    goto L_670dd40;

    // 0x670D94F..0x670D9CE: push word 0x758, emit the 0x700 record.
L_670d94f:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r12 + 0x8A0), reinterpret_cast<void*>(rdx), f + 0x758);
L_670d964:
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r12 + 0x8A8) -
                       *reinterpret_cast<uint32_t*>(r12 + 0x8A0);
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r12 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r12 + 0x760)) goto L_670ddc7;
    // 0x670D9CE..0x670DA50
L_670d9ce:
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = *reinterpret_cast<uint32_t*>(f + 0x700 + 0x10);
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x700, 16);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = ld<uint8_t>(f, 0x714);
    *reinterpret_cast<float*>(rdx + 0x18) = ld<float>(f, 0x718);
    *reinterpret_cast<float*>(rdx + 0x1C) = ld<float>(f, 0x71C);
    *reinterpret_cast<float*>(rdx + 0x20) = ld<float>(f, 0x720);
    *reinterpret_cast<float*>(rdx + 0x24) = ld<float>(f, 0x724);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x584 + 0x1A4, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x584 + 0x1B4, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x584 + 0x1C3, 16);
    *reinterpret_cast<uint64_t*>(r12 + 0x758) += 0x58;
    goto L_670dddc;

    // 0x670DA55..0x670DAD4: push word 0x768, emit the 0x710 record.
L_670da55:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r12 + 0x8A0), reinterpret_cast<void*>(rdx), f + 0x768);
L_670da6a:
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r12 + 0x8A8) -
                       *reinterpret_cast<uint32_t*>(r12 + 0x8A0);
        eax >>= 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r12 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r12 + 0x760)) return leave(0x670DE68);
    // 0x670DAD4..0x670DB56
L_670dad4:
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = *reinterpret_cast<uint32_t*>(f + 0x710 + 0x10);
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x710, 16);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = ld<uint8_t>(f, 0x724);
    *reinterpret_cast<float*>(rdx + 0x18) = ld<float>(f, 0x728);
    *reinterpret_cast<float*>(rdx + 0x1C) = ld<float>(f, 0x72C);
    *reinterpret_cast<float*>(rdx + 0x20) = ld<float>(f, 0x730);
    *reinterpret_cast<float*>(rdx + 0x24) = ld<float>(f, 0x734);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x584 + 0x1B4, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x584 + 0x1C4, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x584 + 0x1D3, 16);
    *reinterpret_cast<uint64_t*>(r12 + 0x758) += 0x58;
    return leave(0x670DE7D);

    // 0x670DB5B..0x670DB6F: grow the 0x750 vector for the 0x6C0 record.
L_670db5b:
    sub_6760a80(reinterpret_cast<void*>(r15 + 0x750), reinterpret_cast<void*>(rdx), f + 0x6C0);
    // 0x670DB6F..0x670DBD3
L_670db6f:
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001);
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x758) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x860);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x868)) return leave(0x670DF09);
L_670dbe7:
    ++rdx;
    *reinterpret_cast<uint64_t*>(r15 + 0x860) = rdx;
    return leave(0x670DF16);

    // 0x670DBF6..0x670DC0A: grow the 0x750 vector for the 0x6C8 record.
L_670dbf6:
    sub_6760a80(reinterpret_cast<void*>(r15 + 0x750), reinterpret_cast<void*>(rdx), f + 0x6C8);
    // 0x670DC0A..0x670DC6E
L_670dc0a:
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001);
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x758) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x860);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x868)) return leave(0x670DF89);
L_670dc82:
    ++rdx;
    *reinterpret_cast<uint64_t*>(r15 + 0x860) = rdx;
    return leave(0x670DF96);

    // 0x670DC91..0x670DCA5: grow the 0x750 vector for the second 0x6C8 record.
L_670dc91:
    sub_6760a80(reinterpret_cast<void*>(r15 + 0x750), reinterpret_cast<void*>(rdx), f + 0x6C8);
    // 0x670DCA5..0x670DD09
L_670dca5:
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001);
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x758) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x860);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x868)) return leave(0x670E009);
L_670dd1d:
    ++rdx;
    *reinterpret_cast<uint64_t*>(r15 + 0x860) = rdx;
    return leave(0x670E016);

    // 0x670DD2C..0x670DD40: grow the 0x750 vector for the 0x6D8 record.
L_670dd2c:
    sub_6760a80(reinterpret_cast<void*>(r15 + 0x750), reinterpret_cast<void*>(rdx), f + 0x6D8);
    // 0x670DD40..0x670DDA4
L_670dd40:
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001);
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + 0x758) -
                       *reinterpret_cast<uint32_t*>(r15 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x860);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x868)) return leave(0x670E089);
L_670ddb8:
    ++rdx;
    *reinterpret_cast<uint64_t*>(r15 + 0x860) = rdx;
    return leave(0x670E096);

    // 0x670DDC7..0x670DDDC: grow the 0x750 vector for the 0x700 record.
L_670ddc7:
    sub_6760a80(reinterpret_cast<void*>(r12 + 0x750), reinterpret_cast<void*>(rdx), f + 0x700);
    // 0x670DDDC..0x670DE52
L_670dddc:
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001);
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r12 + 0x758) -
                       *reinterpret_cast<uint32_t*>(r12 + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = *reinterpret_cast<uint64_t*>(r12 + 0x860);
    if (rdx == *reinterpret_cast<uint64_t*>(r12 + 0x868)) return leave(0x670E109);
    // 0x670DE52 je is the last instruction of the chunk; the not-taken path
    // (inc / store / jmp) is chunk 3 at 0x670de58.
    return leave(0x670E109);
}

// Verbatim instruction quotes (plain lines, two spaces) checked by verify_oc.
#if 0
0x670c75a  movzx eax,word ptr [rbp+0x720]
0x670c79d  call 0x67E2190
0x670c7bb  call 0x678F640
0x670c8b0  call 0x67E2540
0x670c8d6  call 0x67E2190
0x670c903  call 0x678E1D0
0x670c979  call 0x67E23F0
0x670c99c  call 0x678E420
0x670ca1e  call 0x5ABA5C0
0x670ca96  call qword ptr [0xF99FFA0]
0x670caf6  call 0x67E2190
0x670cb14  call 0x678F640
0x670cc08  call 0x6769EE0
0x670cc4e  call qword ptr [0xF99FFA0]
0x670cccd  call 0x676A670
0x670cd0c  call 0x6764990
0x670cd2f  call 0x6792980
0x670cdbf  call 0x5ABA5C0
0x670ce37  call qword ptr [0xF99FFA0]
0x670d16c  call 0x67E2190
0x670d199  call 0x678E1D0
0x670d20f  call 0x67E23F0
0x670d256  call 0x6791420
0x670d2e2  call 0x5ABA5C0
0x670d35a  call qword ptr [0xF99FFA0]
0x670d3f0  call 0x67E2190
0x670d42e  call 0x6791AF0
0x670d4ba  call 0x5ABA5C0
0x670d532  call qword ptr [0xF99FFA0]
0x670d57b  call 0x1EF6F90
0x670d596  call qword ptr [0xF99FFA0]
0x670d5c6  call qword ptr [0xF99FFA0]
0x670d67b  call 0x1EF6F90
0x670d696  call qword ptr [0xF99FFA0]
0x670d6c6  call qword ptr [0xF99FFA0]
0x670d771  call 0x1EF6F90
0x670d78c  call qword ptr [0xF99FFA0]
0x670d7bc  call qword ptr [0xF99FFA0]
0x670d867  call 0x1EF6F90
0x670d882  call qword ptr [0xF99FFA0]
0x670d8b2  call qword ptr [0xF99FFA0]
0x670d95e  call 0x1EF6F90
0x670d979  call qword ptr [0xF99FFA0]
0x670d9ab  call qword ptr [0xF99FFA0]
0x670da64  call 0x1EF6F90
0x670da7f  call qword ptr [0xF99FFA0]
0x670dab1  call qword ptr [0xF99FFA0]
0x670db69  call 0x6760A80
0x670db84  call qword ptr [0xF99FFA0]
0x670dbc6  call qword ptr [0xF99FFA0]
0x670dc04  call 0x6760A80
0x670dc1f  call qword ptr [0xF99FFA0]
0x670dc61  call qword ptr [0xF99FFA0]
0x670dc9f  call 0x6760A80
0x670dcba  call qword ptr [0xF99FFA0]
0x670dcfc  call qword ptr [0xF99FFA0]
0x670dd3a  call 0x6760A80
0x670dd55  call qword ptr [0xF99FFA0]
0x670dd97  call qword ptr [0xF99FFA0]
0x670ddd6  call 0x6760A80
0x670ddf1  call qword ptr [0xF99FFA0]
0x670de35  call qword ptr [0xF99FFA0]
0x670de52  je 0x670E109
#endif

// Registry entry for the chunk step function.
LIFT_FN(chunk_c01, "sub_670b6e0", 0x670b6e0, native::framebuilder::chunk_c01, nullptr);

} // namespace native::framebuilder
