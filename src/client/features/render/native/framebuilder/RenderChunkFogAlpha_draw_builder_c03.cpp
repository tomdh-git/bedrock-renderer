// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x670f5c4..0x6710d84
// Chunk 4 of 6: alpha_branch_3. Member step of the assembled 0x670b6e0.

#include "client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c03.h"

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
// The allocator target is the object at [0x1233E1B0], its vtable, and the entry
// at vtable+0x10; the guard dispatches to that pointer with rcx=object, dl=tag.
uint8_t call_slot_allocator(uint8_t tag) {
    const uint64_t obj = native::gameData<uint64_t>(0x1233E1B0);
    const uint64_t vtable = *reinterpret_cast<const uint64_t*>(obj);
    const uint64_t target = *reinterpret_cast<const uint64_t*>(vtable + 0x10);
    auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint8_t)>(target);
    return fn(obj, tag);
}

// Virtual calls dispatched through the same guard: the target pointer is in
// rax at the call site, the only argument is rcx.
void call_guard(void* obj, uint64_t fn) {
    reinterpret_cast<void (*)(void*)>(fn)(obj);
}

}  // namespace

uint64_t chunk_c03(LiveStateC03& s) {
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

    // Shared-record arena release, used at 0x670f6d3 and 0x670f9d2.
    // Returns true when the original leaves the chunk at 0x6713B37.
    auto release_record = [&](uint32_t flag_off, uint32_t ptr_off,
                              uint32_t end_off) -> bool {
        if (ld<uint8_t>(f, flag_off) != 1) return false;
        uint64_t p = ld<uint64_t>(f, ptr_off);
        if (p == 0) return false;
        uint64_t sz = ld<uint64_t>(f, end_off) - p;
        if (sz >= 0x1000) {
            uint64_t head = *reinterpret_cast<uint64_t*>(p - 8);
            uint64_t adj = p - 8 - head;
            if (adj >= 0x20) return true;
            sz |= 0x27;
            p = head;
        }
        boundary::sub_e935700(reinterpret_cast<void*>(p), sz);
        std::memset(f + ptr_off, 0, 0x18);
        return false;
    };

    // Refcounted-object release used on the shared-record path.
    auto release_ref = [&](uint64_t obj) {
        if (--slot<uint32_t>(obj, 8) == 0) {
            call_guard(reinterpret_cast<void*>(obj),
                       *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(obj)));
            if (--slot<uint32_t>(obj, 0xC) == 0) {
                call_guard(reinterpret_cast<void*>(obj),
                           *reinterpret_cast<uint64_t*>(
                               *reinterpret_cast<uint64_t*>(obj) + 8));
            }
        }
    };

    // 0x6710180..0x67101F7 / 0x6710276..0x67102ED: copy the 0x58-byte record
    // staged at frame+0x6C8 into the vector slot rdx.
    auto copy_record_58 = [&](uint64_t dst) {
        st<uint32_t>(reinterpret_cast<uint8_t*>(dst), 0x10, ld<uint32_t>(f, 0x6D8));
        std::memcpy(reinterpret_cast<void*>(dst), f + 0x6C8, 16);
        st<uint8_t>(reinterpret_cast<uint8_t*>(dst), 0x14, ld<uint8_t>(f, 0x6DC));
        st<float>(reinterpret_cast<uint8_t*>(dst), 0x18, ld<float>(f, 0x6E0));
        st<float>(reinterpret_cast<uint8_t*>(dst), 0x1C, ld<float>(f, 0x6E4));
        st<float>(reinterpret_cast<uint8_t*>(dst), 0x20, ld<float>(f, 0x6E8));
        st<float>(reinterpret_cast<uint8_t*>(dst), 0x24, ld<float>(f, 0x6EC));
        std::memcpy(reinterpret_cast<void*>(dst + 0x28), f + 0x6F0, 16);
        std::memcpy(reinterpret_cast<void*>(dst + 0x38), f + 0x700, 16);
        std::memcpy(reinterpret_cast<void*>(dst + 0x47), f + 0x70F, 16);
    };

    // 0x670FC6C..0x670FCDD and 0x6710C6F..0x6710CD2: stage the tail record
    // from the object at src_base (frame+0x4C0 in both copies).
    auto copy_tail = [&](uint64_t src_base) {
        st<uint32_t>(f, 0x270, *reinterpret_cast<uint32_t*>(src_base + 0x68));
        std::memcpy(f + 0x260, reinterpret_cast<const void*>(src_base + 0x58), 16);
        st<uint8_t>(f, 0x274, ld<uint8_t>(f, 0x52C));
        std::memcpy(f + 0x278, f + 0x530, 16);
        uint8_t t0[16], t1[16], t2[16];
        std::memcpy(t0, reinterpret_cast<const void*>(src_base + 0x80), 16);
        std::memcpy(t1, reinterpret_cast<const void*>(src_base + 0x90), 16);
        std::memcpy(t2, reinterpret_cast<const void*>(src_base + 0x9F), 16);
        std::memcpy(reinterpret_cast<void*>(r14 + 0xA7), t2, 16);
        std::memcpy(reinterpret_cast<void*>(r14 + 0x98), t1, 16);
        std::memcpy(reinterpret_cast<void*>(r14 + 0x88), t0, 16);
        st<uint16_t>(f, 0x2B8, ld<uint16_t>(f, 0x570));
    };

    switch (s.entry_pc) {
        case 0x670f5c4: goto L_5c4;
        case 0x670f5d9: goto L_5d9;
        case 0x670f5e5: goto L_5e5;
        case 0x670f60e: goto L_60e;
        case 0x670f61b: goto L_61b;
        case 0x670f6a7: goto L_6a7;
        case 0x670f6b7: goto L_6b7;
        case 0x670f750: goto L_750;
        case 0x670f765: goto L_765;
        case 0x670f838: goto L_838;
        case 0x670fc3e: goto L_fc3e;
        case 0x670ffcf: goto L_ffcf;
        case 0x67100f2: goto L_100f2;
        case 0x6710106: goto L_10106;
        case 0x671011a: goto L_1011a;
        case 0x67101fc: goto L_101fc;
        case 0x6710210: goto L_10210;
        case 0x6710c2c: goto L_10c2c;
        case 0x6710c3e: goto L_10c3e;
        default: return leave(0x670f5c4);
    }

    // 0x670f5c4..0x670f5d4: store dword 0x580 into *rdx, bump 0x638 by 4.
L_5c4:
    st<uint32_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint32_t>(f, 0x580));
    slot<uint64_t>(r15, 0x638) += 4;
    goto L_84b;

    // 0x670f5d9..0x670f5e4: grow the 0x630 vector at r15 with value rdx.
L_5d9:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));

    // 0x670f5e5..0x670f609: free the staged record, destroy r13, tail-call 0x6710C20.
L_5e5:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    sub_67e1660(reinterpret_cast<void*>(r13));
    goto L_10c20;

    // 0x670f60e..0x670f61a: grow the 0x360 vector at r15 with value rdx.
L_60e:
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x360), reinterpret_cast<void*>(rdx));

    // 0x670f61b..0x670f636: free the staged record, then stage header 0x10000000A807049.
L_61b:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));

    // 0x670f637..0x670f676: header, word 0x460, allocate tag 0x4A.
    st<uint64_t>(f, 0x3E0, 0x10000000A807049ULL);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x360) + slot<uint32_t>(r15, 0x368);
        st<uint16_t>(f, 0x460, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));

    // 0x670f67c..0x670f6a2: append word 0x584 to the 0x698 vector, or grow it.
    rdx = slot<uint64_t>(r15, 0x698);
    if (rdx == slot<uint64_t>(r15, 0x6A0)) goto L_8db;
    *reinterpret_cast<uint16_t*>(rdx) = ld<uint16_t>(f, 0x584);
    slot<uint64_t>(r15, 0x698) += 2;
    goto L_8ef;

    // 0x670f6a7..0x670f6b6: grow the 0x3E0 record vector on r12.
L_6a7:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r12), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x3E0));

    // 0x670f6b7..0x670f6d2: free the staged record, then release the arena.
L_6b7:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));

    // 0x670f6d3..0x670f72c: shared-record arena release (flag 0x6E8).
    if (release_record(0x6E8, 0x6A8, 0x6B8)) return leave(0x6713B37);

    // 0x670f72e..0x670f74b: destroy r13 and frame+0x120, then branch on r15.
L_72e:
    sub_6791dd0(reinterpret_cast<void*>(r13));
    sub_67e23f0(reinterpret_cast<void*>(f + 0x120));
    if (r15 != 0) goto L_fa46;
    goto L_fa73;

    // 0x670f750..0x670f764: grow the 0x630 vector at r12 with value 0x5B8.
L_750:
    boundary::sub_14db710(reinterpret_cast<void*>(r12 + 0x630), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x5B8));

    // 0x670f765..0x670f833: header 0xEC07009, word 0x424, 67693F0, word 0x492.
L_765:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xEC07009ULL);
    {
        uint32_t eax = (slot<uint32_t>(r12, 0x638) - slot<uint32_t>(r12, 0x630)) >> 2;
        --eax;
        st<uint16_t>(f, 0x424, static_cast<uint16_t>(eax));
    }
    sub_67693f0(reinterpret_cast<void*>(r12 + 0x108), reinterpret_cast<void*>(r13));
    st<uint64_t>(f, 0x3E8, 0x20000ULL);
    {
        uint32_t eax = (slot<uint32_t>(r12, 0x110) - slot<uint32_t>(r12, 0x108)) >> 3;
        eax *= 0x6DB7u;
        --eax;
        st<uint16_t>(f, 0x492, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r12, 8);
    if (rdx == slot<uint64_t>(r12, 0x10)) goto L_9a6;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx),
                          reinterpret_cast<const void*>(f + 0x3E0), 0xC8);
    slot<uint64_t>(r12, 8) += 0xC8;
    goto L_9b6;

    // 0x670f838..0x670f84a: grow the 0x630 vector at r15 with value r13.
L_838:
    boundary::sub_14db710(reinterpret_cast<void*>(r15 + 0x630), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r13));

    // 0x670f84b..0x670f8d6: header 0x10000000E407049, word 0x424, copy r12.
L_84b:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x10000000E407049ULL);
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x638) - slot<uint32_t>(r15, 0x630)) >> 2;
        --eax;
        st<uint16_t>(f, 0x424, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 8);
    if (rdx == slot<uint64_t>(r15, 0x10)) goto L_96a;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), reinterpret_cast<const void*>(r12),
                          0xC8);
    slot<uint64_t>(r15, 8) += 0xC8;
    goto L_976;

    // 0x670f8db..0x670f8ee: grow the 0x690 vector at r15 with value 0x584.
L_8db:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x690), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x584));

    // 0x670f8ef..0x670f965: word 0x41C, allocate tag, append dword 0x580.
L_8ef:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x698) - slot<uint32_t>(r15, 0x690)) >> 1;
        --eax;
        st<uint16_t>(f, 0x41C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x638);
    if (rdx == slot<uint64_t>(r15, 0x640)) goto L_b6d;
    *reinterpret_cast<uint32_t*>(rdx) = ld<uint32_t>(f, 0x580);
    slot<uint64_t>(r15, 0x638) += 4;
    goto L_b80;

    // 0x670f96a..0x670f975: grow the 8-byte vector at r15 with value r12.
L_96a:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));

    // 0x670f976..0x670f9a1: free record, destroy r13, leave with rcx=frame+0x120.
L_976:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    sub_67e1660(reinterpret_cast<void*>(r13));
    rcx = reinterpret_cast<uint64_t>(f + 0x120);
    return leave(0x67139A0);

    // 0x670f9a6..0x670f9b5: grow the 0x3E0 record vector on r12.
L_9a6:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r12), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x3E0));

    // 0x670f9b6..0x670fa2d: free record, release arena (flag 0x6F8), destroy r13/r120.
L_9b6:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    if (release_record(0x6F8, 0x6B8, 0x6C8)) return leave(0x6713B37);
    sub_6791730(reinterpret_cast<void*>(r13));
    sub_67e1660(reinterpret_cast<void*>(f + 0x120));
    if (r15 == 0) goto L_fa73;

    // 0x670fa46..0x670fa73: release the r15 refcounted object.
L_fa46:
    if (r15 != 0) release_ref(r15);

    // 0x670fa73..0x670faaa: release [rbp+0x318].
L_fa73:
    rsi = ld<uint64_t>(f, 0x318);
    if (rsi != 0) release_ref(rsi);

    // 0x670faaa..0x670fae1: release [rbp+0x7E8].
    rsi = ld<uint64_t>(f, 0x7E8);
    if (rsi != 0) release_ref(rsi);

    // 0x670fae1..0x670fb18: release [rbp+0x7D8].
    rsi = ld<uint64_t>(f, 0x7D8);
    if (rsi != 0) release_ref(rsi);

    // 0x670fb18..0x670fb5b: release [rbp+0x798], then join the 0x6710C2C test.
    rsi = ld<uint64_t>(f, 0x798);
    if (rsi == 0) goto L_10c2c;
    if (--slot<uint32_t>(rsi, 8) != 0) goto L_10c2c;
    call_guard(reinterpret_cast<void*>(rsi),
               *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rsi)));
    if (--slot<uint32_t>(rsi, 0xC) != 0) goto L_10c2c;
    call_guard(reinterpret_cast<void*>(rsi),
               *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rsi) + 8));

    // 0x670fb5b..0x670fb68: fog-mode byte decides the epilogue edge.
L_fb5b:
    if (ld<uint8_t>(f, 0x80) == 3) return leave(0x67139AE);
    return leave(0x67139F0);

    // 0x670fb6d..0x670fb7f: grow the 0x630 vector at r15 with value r13.
L_b6d:
    boundary::sub_14db710(reinterpret_cast<void*>(r15 + 0x630), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r13));

    // 0x670fb80..0x670fc07: header 0x10000000EC07049, word 0x424, copy r12.
L_b80:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x10000000EC07049ULL);
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x638) - slot<uint32_t>(r15, 0x630)) >> 2;
        --eax;
        st<uint16_t>(f, 0x424, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 8);
    if (rdx == slot<uint64_t>(r15, 0x10)) goto L_fc09;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), reinterpret_cast<const void*>(r12),
                          0xC8);
    slot<uint64_t>(r15, 8) += 0xC8;
    goto L_fc15;

    // 0x670fc09..0x670fc14: grow the 8-byte vector at r15 with value r12.
L_fc09:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));

    // 0x670fc15..0x670fc39: free record, destroy r13, tail-call 0x6710C20.
L_fc15:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    sub_67e40a0(reinterpret_cast<void*>(r13));
    goto L_10c20;

    // 0x670fc3e..0x670fd82: record variant A.
L_fc3e:
    sub_67e2190(reinterpret_cast<void*>(f + 0x2D0), reinterpret_cast<void*>(r12));
    sub_678f640(reinterpret_cast<void*>(f + 0x120), reinterpret_cast<void*>(f + 0x4C0),
                reinterpret_cast<void*>(f + 0x468), reinterpret_cast<void*>(r12));
    copy_tail(reinterpret_cast<uint64_t>(f + 0x4C0));
    {
        uint64_t self = ld<uint64_t>(f, 0x778);
        uint64_t begin = slot<uint64_t>(self, 0x480);
        uint64_t end = slot<uint64_t>(self, 0x488);
        uint64_t diff = end - begin;
        if (diff == 0xFFFFFFFFFFFFFFD0ULL) return leave(0x6713B0F);
        if (begin == 0 && end != 0) return leave(0x6713B0F);
        if (end == begin) return leave(0x6711829);
        if (slot<uint64_t>(ld<uint64_t>(f, 0x788), 0) == 0) return leave(0x6711829);
        uint64_t count = static_cast<uint64_t>(static_cast<int64_t>(diff) >> 4);
        count *= 0xAAAAAAAAAAAAAAABULL;
        sub_6769ee0(reinterpret_cast<void*>(f + 0x810), reinterpret_cast<void*>(count),
                    reinterpret_cast<void*>(begin), reinterpret_cast<void*>(f + 0x2F0),
                    16.0f);
        rax = ld<uint64_t>(f, 0x810);
        rcx = ld<uint64_t>(f, 0x818);
        r15 = rax;
        st<uint64_t>(f, 0x848, rax);
        st<uint64_t>(f, 0x578, rcx);
        if (rax == rcx) return leave(0x6711796);
    }

    // 0x670fd88..0x670fda6: virtual call vtable+0x48(obj, frame+0x310).
    {
        uint64_t head = ld<uint64_t>(f, 0x788);
        uint64_t obj = slot<uint64_t>(head, 0);
        uint64_t fn = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(obj) + 0x48);
        reinterpret_cast<void (*)(void*, void*)>(fn)(reinterpret_cast<void*>(obj),
                                                     reinterpret_cast<void*>(f + 0x310));
    }

    // 0x670fda7..0x670fe0f: validate 0x810 range, build the 0x7D0 vector.
    r15 = ld<uint64_t>(f, 0x810);
    rsi = ld<uint64_t>(f, 0x818);
    if (rsi - r15 == 0xFFFFFFFFFFFFFFE0ULL) return leave(0x6713B0F);
    if (r15 == 0 && rsi != 0) return leave(0x6713B0F);
    if (r15 == 0 && rsi != r15) return leave(0x6713B0F);
    st<uint64_t>(f, 0x7D0, reinterpret_cast<uint64_t>(f + 0x7E0));
    st<uint64_t>(f, 0x7D8, 0x100000000ULL);
    if (rsi == r15) goto L_fe3c;

    // 0x670fe20..0x670fe3a: append each 0x20-byte element to the 0x7D0 vector.
L_fe20:
    sub_676a670(reinterpret_cast<void*>(f + 0x7D0), reinterpret_cast<void*>(r13),
                reinterpret_cast<void*>(r15));
    r15 += 0x20;
    if (r15 != rsi) goto L_fe20;

    // 0x670fe3c..0x670ffca: build 0x790 vector, call 6792570, emit word 0x758.
L_fe3c:
    st<uint64_t>(f, 0x790, reinterpret_cast<uint64_t>(f + 0x7A0));
    st<uint64_t>(f, 0x798, 0x100000000ULL);
    rsi = reinterpret_cast<uint64_t>(f + 0x790);
    sub_6764990(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(f + 0x7D0));
    sub_6792570(reinterpret_cast<void*>(r13), reinterpret_cast<void*>(f + 0x208),
                reinterpret_cast<void*>(f + 0x1B0), reinterpret_cast<void*>(f + 0x128),
                reinterpret_cast<void*>(f + 0x790));
    st<uint32_t>(f, 0x710, ld<uint32_t>(f, 0x270));
    std::memcpy(f + 0x700, f + 0x260, 16);
    st<uint8_t>(f, 0x714, ld<uint8_t>(f, 0x274));
    std::memcpy(f + 0x718, f + 0x278, 16);
    {
        uint8_t t0[16], t1[16], t2[16];
        std::memcpy(t0, reinterpret_cast<const void*>(r14 + 0x88), 16);
        std::memcpy(t1, reinterpret_cast<const void*>(r14 + 0x98), 16);
        std::memcpy(t2, reinterpret_cast<const void*>(r14 + 0xA7), 16);
        std::memcpy(f + 0x584 + 0x1C3, t2, 16);
        std::memcpy(f + 0x584 + 0x1B4, t1, 16);
        std::memcpy(f + 0x584 + 0x1A4, t0, 16);
    }
    st<uint16_t>(f, 0x758, ld<uint16_t>(f, 0x2B8));
    {
        uint64_t arg2 = ld<uint64_t>(f, 0x838);
        uint64_t target = slot<uint64_t>(arg2, 0x10) + 0x9D0;
        r15 = reinterpret_cast<uint64_t>(sub_5aba5c0(reinterpret_cast<void*>(target)));
    }
    std::memset(f + 0x310, 0, 0xC8);
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x8A8);
    if (rdx == slot<uint64_t>(r15, 0x8B0)) return leave(0x6710FBF);
    *reinterpret_cast<uint16_t*>(rdx) = ld<uint16_t>(f, 0x758);
    slot<uint64_t>(r15, 0x8A8) += 2;
    return leave(0x6710FD3);

    // 0x670ffcf..0x6710101: record variant B.
L_ffcf:
    sub_67e2190(reinterpret_cast<void*>(f + 0x2D0), reinterpret_cast<void*>(f + 0x120));
    sub_678f640(reinterpret_cast<void*>(r13), reinterpret_cast<void*>(r14),
                reinterpret_cast<void*>(f + 0x1A8), reinterpret_cast<void*>(f + 0x120));
    st<uint32_t>(f, 0x6D0, *reinterpret_cast<uint32_t*>(r14 + 0x68));
    std::memcpy(f + 0x6C0, reinterpret_cast<const void*>(r14 + 0x58), 16);
    st<uint8_t>(f, 0x6D4, ld<uint8_t>(f, 0x26C));
    std::memcpy(f + 0x6D8, f + 0x270, 16);
    {
        uint8_t t0[16], t1[16], t2[16];
        std::memcpy(t0, reinterpret_cast<const void*>(r14 + 0x80), 16);
        std::memcpy(t1, reinterpret_cast<const void*>(r14 + 0x90), 16);
        std::memcpy(t2, reinterpret_cast<const void*>(r14 + 0x9F), 16);
        std::memcpy(f + 0x584 + 0x183, t2, 16);
        std::memcpy(f + 0x584 + 0x174, t1, 16);
        std::memcpy(f + 0x584 + 0x164, t0, 16);
    }
    st<uint16_t>(f, 0x718, ld<uint16_t>(f, 0x2B0));
    {
        uint64_t self = ld<uint64_t>(f, 0x778);
        uint64_t begin = slot<uint64_t>(self, 0x480);
        uint64_t end = slot<uint64_t>(self, 0x488);
        uint64_t diff = end - begin;
        if (diff == 0xFFFFFFFFFFFFFFD0ULL) return leave(0x6713B0F);
        if (begin == 0 && end != 0) return leave(0x6713B0F);
        uint64_t count = static_cast<uint64_t>(static_cast<int64_t>(diff) >> 4);
        count *= 0xAAAAAAAAAAAAAAABULL;
        st<uint64_t>(f, 0xF0, count);
        st<uint64_t>(f, 0xF8, begin);
        sub_67e2540(reinterpret_cast<void*>(ld<uint64_t>(f, 0x838)),
                    reinterpret_cast<void*>(f + 0xF0),
                    reinterpret_cast<void*>(ld<uint64_t>(f, 0x788)),
                    reinterpret_cast<void*>(f + 0x2F0), reinterpret_cast<void*>(r13));
    }

    // 0x67100f2..0x6710101: destroy r13, leave with rcx=frame+0x120.
L_100f2:
    rcx = r13;
    sub_67e1840(reinterpret_cast<void*>(r13));
    rcx = reinterpret_cast<uint64_t>(f + 0x120);
    return leave(0x67139A0);

    // 0x6710106..0x6710119: grow the 0x8A0 vector at r15 with value 0x720.
L_10106:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x720));

    // 0x671011a..0x671017a: word 0x3F0, allocate tag, append 0x58 record.
L_1011a:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x8A8) - slot<uint32_t>(r15, 0x8A0)) >> 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x758);
    if (rdx == slot<uint64_t>(r15, 0x760)) goto L_102f2;
    copy_record_58(rdx);
    slot<uint64_t>(r15, 0x758) += 0x58;
    goto L_10306;

    // 0x67101fc..0x671020f: grow the 0x8A0 vector at r15 with value 0x720.
L_101fc:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x720));

    // 0x6710210..0x6710270: word 0x3F0, allocate tag, append 0x58 record.
L_10210:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x8A8) - slot<uint32_t>(r15, 0x8A0)) >> 1;
        --eax;
        st<uint16_t>(f, 0x3F0, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x758);
    if (rdx == slot<uint64_t>(r15, 0x760)) goto L_1038d;
    copy_record_58(rdx);
    slot<uint64_t>(r15, 0x758) += 0x58;
    goto L_103a1;

    // 0x67102f2..0x6710305: grow the 0x750 vector at r15 with the 0x6C8 record.
L_102f2:
    sub_6760a80(reinterpret_cast<void*>(r15 + 0x750), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(f + 0x6C8));

    // 0x6710306..0x6710388: header 0x4001, word 0x40C, bump 0x860.
L_10306:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001ULL);
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x758) - slot<uint32_t>(r15, 0x750)) >> 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x860);
    if (rdx == slot<uint64_t>(r15, 0x868)) goto L_10428;
    ++rdx;
    slot<uint64_t>(r15, 0x860) = rdx;
    goto L_10435;

    // 0x671038d..0x67103a0: grow the 0x750 vector at r15 with the 0x6C8 record.
L_1038d:
    sub_6760a80(reinterpret_cast<void*>(r15 + 0x750), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(f + 0x6C8));

    // 0x67103a1..0x6710423: header 0x4001, word 0x40C, bump 0x860.
L_103a1:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x4001ULL);
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x758) - slot<uint32_t>(r15, 0x750)) >> 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x40C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x860);
    if (rdx == slot<uint64_t>(r15, 0x868)) goto L_104a8;
    ++rdx;
    slot<uint64_t>(r15, 0x860) = rdx;
    goto L_104b5;

    // 0x6710428..0x6710434: grow the 0x858 vector at r15 with value rdx.
L_10428:
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x858), reinterpret_cast<void*>(rdx));

    // 0x6710435..0x67104a3: word 0x3F6, allocate tag, bump 0x620.
L_10435:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x858) + slot<uint32_t>(r15, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x620);
    if (rdx == slot<uint64_t>(r15, 0x628)) goto L_10528;
    ++rdx;
    slot<uint64_t>(r15, 0x620) = rdx;
    goto L_10535;

    // 0x67104a8..0x67104b4: grow the 0x858 vector at r15 with value rdx.
L_104a8:
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x858), reinterpret_cast<void*>(rdx));

    // 0x67104b5..0x6710523: word 0x3F6, allocate tag, bump 0x620.
L_104b5:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x858) + slot<uint32_t>(r15, 0x860);
        st<uint16_t>(f, 0x3F6, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x620);
    if (rdx == slot<uint64_t>(r15, 0x628)) goto L_10687;
    ++rdx;
    slot<uint64_t>(r15, 0x620) = rdx;
    goto L_10694;

    // 0x6710528..0x6710534: grow the 0x618 vector at r15 with value rdx.
L_10528:
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x618), reinterpret_cast<void*>(rdx));

    // 0x6710535..0x671063d: header 0x8004009, words 0x426/0x422/0x408, append 0x88.
L_10535:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x8004009ULL);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x618) + slot<uint32_t>(r15, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648), reinterpret_cast<void*>(f + 0x670));
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x650) - slot<uint32_t>(r15, 0x648)) >> 3;
        eax *= 0xFFFF8E39u;
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780), reinterpret_cast<void*>(f + 0x618));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x788) - slot<uint32_t>(r15, 0x780)) >> 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rsi = slot<uint64_t>(r15, 0x770);
    if (rsi == slot<uint64_t>(r15, 0x778)) goto L_107e6;
    *reinterpret_cast<uint64_t*>(rsi) = ld<uint64_t>(f, 0x590);
    boundary::sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                          reinterpret_cast<void*>(f + 0x598));
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = ld<uint64_t>(f, 0x610);
    st<uint64_t>(f, 0x610, 0);
    slot<uint64_t>(r15, 0x770) += 0x88;
    goto L_107fd;

    // 0x6710687..0x6710693: grow the 0x618 vector at r15 with value rdx.
L_10687:
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x618), reinterpret_cast<void*>(rdx));

    // 0x6710694..0x671079c: header 0x8004009, words 0x426/0x422/0x408, append 0x88.
L_10694:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x8004009ULL);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x618) + slot<uint32_t>(r15, 0x620);
        st<uint16_t>(f, 0x426, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648), reinterpret_cast<void*>(f + 0x670));
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x650) - slot<uint32_t>(r15, 0x648)) >> 3;
        eax *= 0xFFFF8E39u;
        --eax;
        st<uint16_t>(f, 0x422, static_cast<uint16_t>(eax));
    }
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780), reinterpret_cast<void*>(f + 0x618));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x788) - slot<uint32_t>(r15, 0x780)) >> 3;
        eax *= 0xFFFF8BA3u;
        --eax;
        st<uint16_t>(f, 0x408, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rsi = slot<uint64_t>(r15, 0x770);
    if (rsi == slot<uint64_t>(r15, 0x778)) goto L_108a8;
    *reinterpret_cast<uint64_t*>(rsi) = ld<uint64_t>(f, 0x590);
    boundary::sub_e869ff0(reinterpret_cast<void*>(rsi + 8),
                          reinterpret_cast<void*>(f + 0x598));
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = ld<uint64_t>(f, 0x610);
    st<uint64_t>(f, 0x610, 0);
    slot<uint64_t>(r15, 0x770) += 0x88;
    goto L_108bf;

    // 0x67107e6..0x67107fc: grow the 0x768 vector at r15 with the 0x590 record.
L_107e6:
    sub_6760710(reinterpret_cast<void*>(r15 + 0x768), reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(f + 0x590));

    // 0x67107fd..0x671086f: header 0xA007009, word 0x40A, append float triple.
L_107fd:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA007009ULL);
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x770) - slot<uint32_t>(r15, 0x768)) >> 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x680);
    if (rdx == slot<uint64_t>(r15, 0x688)) goto L_1096a;
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0, ld<float>(f, 0x584));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 4, ld<float>(f, 0x588));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 8, ld<float>(f, 0x58C));
    slot<uint64_t>(r15, 0x680) += 0xC;
    goto L_1097e;

    // 0x67108a8..0x67108be: grow the 0x768 vector at r15 with the 0x590 record.
L_108a8:
    sub_6760710(reinterpret_cast<void*>(r15 + 0x768), reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(f + 0x590));

    // 0x67108bf..0x6710931: header 0xA007009, word 0x40A, append float triple.
L_108bf:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0xA007009ULL);
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x770) - slot<uint32_t>(r15, 0x768)) >> 3;
        eax *= 0xFFFFF0F1u;
        --eax;
        st<uint16_t>(f, 0x40A, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x680);
    if (rdx == slot<uint64_t>(r15, 0x688)) goto L_109fa;
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0, ld<float>(f, 0x584));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 4, ld<float>(f, 0x588));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 8, ld<float>(f, 0x58C));
    slot<uint64_t>(r15, 0x680) += 0xC;
    goto L_10a0e;

    // 0x671096a..0x671097d: grow the 0x678 vector at r15 with value 0x584.
L_1096a:
    boundary::sub_1770a70(reinterpret_cast<void*>(r15 + 0x678),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x584));

    // 0x671097e..0x67109e5: word 0x41E, allocate tag, bump 0x518.
L_1097e:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x680) - slot<uint32_t>(r15, 0x678)) >> 2;
        eax *= 0xFFFFAAABu;
        --eax;
        st<uint16_t>(f, 0x41E, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x518);
    if (rdx == slot<uint64_t>(r15, 0x520)) goto L_10a8a;
    ++rdx;
    slot<uint64_t>(r15, 0x518) = rdx;
    goto L_10a9a;

    // 0x67109fa..0x6710a0d: grow the 0x678 vector at r15 with value 0x584.
L_109fa:
    boundary::sub_1770a70(reinterpret_cast<void*>(r15 + 0x678),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x584));

    // 0x6710a0e..0x6710a75: word 0x41E, allocate tag, bump 0x2D8.
L_10a0e:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    {
        uint32_t eax = (slot<uint32_t>(r15, 0x680) - slot<uint32_t>(r15, 0x678)) >> 2;
        eax *= 0xFFFFAAABu;
        --eax;
        st<uint16_t>(f, 0x41E, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 0x2D8);
    if (rdx == slot<uint64_t>(r15, 0x2E0)) goto L_10b27;
    ++rdx;
    slot<uint64_t>(r15, 0x2D8) = rdx;
    goto L_10b37;

    // 0x6710a8a..0x6710a99: grow the 0x510 vector at r15 with value rdx.
L_10a8a:
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x510), reinterpret_cast<void*>(rdx));

    // 0x6710a9a..0x6710b03: header 0x400A807009, word 0x43C, copy r12.
L_10a9a:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x400A807009ULL);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x510) + slot<uint32_t>(r15, 0x518);
        st<uint16_t>(f, 0x43C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 8);
    if (rdx == slot<uint64_t>(r15, 0x10)) goto L_10bbd;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), reinterpret_cast<const void*>(r12),
                          0xC8);
    slot<uint64_t>(r15, 8) += 0xC8;
    goto L_10bc9;

    // 0x6710b27..0x6710b36: grow the 0x2D0 vector at r15 with value rdx.
L_10b27:
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x2D0), reinterpret_cast<void*>(rdx));

    // 0x6710b37..0x6710ba0: header 0x400000000A807009, word 0x46C, copy r12.
L_10b37:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x3E0, 0x400000000A807009ULL);
    {
        uint32_t eax = ~slot<uint32_t>(r15, 0x2D0) + slot<uint32_t>(r15, 0x2D8);
        st<uint16_t>(f, 0x46C, static_cast<uint16_t>(eax));
    }
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    rdx = slot<uint64_t>(r15, 8);
    if (rdx == slot<uint64_t>(r15, 0x10)) goto L_10bef;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), reinterpret_cast<const void*>(r12),
                          0xC8);
    slot<uint64_t>(r15, 8) += 0xC8;
    goto L_10bfb;

    // 0x6710bbd..0x6710bc8: grow the 8-byte vector at r15 with value r12.
L_10bbd:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));

    // 0x6710bc9..0x6710bed: free record, destroy r13, tail-call 0x6710C20.
L_10bc9:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    sub_67e1660(reinterpret_cast<void*>(r13));
    goto L_10c20;

    // 0x6710bef..0x6710bfa: grow the 8-byte vector at r15 with value r12.
L_10bef:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));

    // 0x6710bfb..0x6710c1f: free record, destroy r13, fall into the tail.
L_10bfb:
    (void)call_slot_allocator(ld<uint8_t>(f, 0x848));
    sub_67e1660(reinterpret_cast<void*>(r13));

    // 0x6710c20..0x6710c2b: destroy frame+0x120.
L_10c20:
    rcx = reinterpret_cast<uint64_t>(f + 0x120);
    sub_67e1660(reinterpret_cast<void*>(f + 0x120));

    // 0x6710c2c..0x6710c39: fog-mode byte decides the epilogue edge.
L_10c2c:
    if (ld<uint8_t>(f, 0x80) == 3) return leave(0x67139AE);
    return leave(0x67139F0);

    // 0x6710c3e..0x6710d7e: record variant C, tail of the chunk.
L_10c3e:
    sub_67e2190(reinterpret_cast<void*>(f + 0x2D0), reinterpret_cast<void*>(r12));
    rsi = reinterpret_cast<uint64_t>(f + 0x4C0);
    sub_678f640(reinterpret_cast<void*>(f + 0x120), reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(f + 0x468), reinterpret_cast<void*>(r12));
    copy_tail(rsi);
    {
        uint64_t self = ld<uint64_t>(f, 0x778);
        uint64_t begin = slot<uint64_t>(self, 0x480);
        uint64_t end = slot<uint64_t>(self, 0x488);
        uint64_t diff = end - begin;
        if (diff == 0xFFFFFFFFFFFFFFD0ULL) return leave(0x6713B0F);
        if (begin == 0 && end != 0) return leave(0x6713B0F);
        if (end == begin) return leave(0x67133A9);
        if (slot<uint64_t>(ld<uint64_t>(f, 0x788), 0) == 0) return leave(0x67133A9);
        uint64_t count = static_cast<uint64_t>(static_cast<int64_t>(diff) >> 4);
        count *= 0xAAAAAAAAAAAAAAABULL;
        sub_6769ee0(reinterpret_cast<void*>(f + 0x810), reinterpret_cast<void*>(count),
                    reinterpret_cast<void*>(begin), reinterpret_cast<void*>(f + 0x2F0),
                    16.0f);
        rax = ld<uint64_t>(f, 0x810);
        rcx = ld<uint64_t>(f, 0x818);
        r15 = rax;
        st<uint64_t>(f, 0x848, rax);
        st<uint64_t>(f, 0x578, rcx);
        if (rax == rcx) return leave(0x6713316);
    }
    return leave(0x6710d84);
}

#if 0
// Verbatim proof lines for chunk 4 (0x670f5c4..0x6710d84): first instruction,
// every call in the range, last instruction. Copied from the rdis listing.
0x670f5c4  mov eax,[rbp+0x580]
0x670f5df  call 0x5ABA6D0
0x670f5fa  call qword ptr [0xF99FFA0]
0x670f604  call 0x67E1660
0x670f615  call 0x6760E60
0x670f630  call qword ptr [0xF99FFA0]
0x670f66f  call qword ptr [0xF99FFA0]
0x670f6b1  call 0x5ABA6D0
0x670f6cc  call qword ptr [0xF99FFA0]
0x670f717  call 0xE935700
0x670f731  call 0x6791DD0
0x670f73d  call 0x67E23F0
0x670f75f  call 0x14DB710
0x670f77a  call qword ptr [0xF99FFA0]
0x670f7b5  call 0x67693F0
0x670f7f8  call qword ptr [0xF99FFA0]
0x670f825  call 0xEEC6EC0
0x670f845  call 0x14DB710
0x670f860  call qword ptr [0xF99FFA0]
0x670f8a2  call qword ptr [0xF99FFA0]
0x670f8c9  call 0xEEC6EC0
0x670f8e9  call 0x1EF6F90
0x670f904  call qword ptr [0xF99FFA0]
0x670f934  call qword ptr [0xF99FFA0]
0x670f970  call 0x5ABA6D0
0x670f98b  call qword ptr [0xF99FFA0]
0x670f995  call 0x67E1660
0x670f9b0  call 0x5ABA6D0
0x670f9cb  call qword ptr [0xF99FFA0]
0x670fa16  call 0xE935700
0x670fa30  call 0x6791730
0x670fa3c  call 0x67E1660
0x670fa56  call qword ptr [0xF99FFA0]
0x670fa6d  call qword ptr [0xF99FFA0]
0x670fa8e  call qword ptr [0xF99FFA0]
0x670faa4  call qword ptr [0xF99FFA0]
0x670fac5  call qword ptr [0xF99FFA0]
0x670fadb  call qword ptr [0xF99FFA0]
0x670fafc  call qword ptr [0xF99FFA0]
0x670fb12  call qword ptr [0xF99FFA0]
0x670fb3b  call qword ptr [0xF99FFA0]
0x670fb55  call qword ptr [0xF99FFA0]
0x670fb7a  call 0x14DB710
0x670fb95  call qword ptr [0xF99FFA0]
0x670fbd7  call qword ptr [0xF99FFA0]
0x670fbfa  call 0xEEC6EC0
0x670fc0f  call 0x5ABA6D0
0x670fc2a  call qword ptr [0xF99FFA0]
0x670fc34  call 0x67E40A0
0x670fc48  call 0x67E2190
0x670fc66  call 0x678F640
0x670fd5a  call 0x6769EE0
0x670fda0  call qword ptr [0xF99FFA0]
0x670fe2d  call 0x676A670
0x670fe6c  call 0x6764990
0x670fe8f  call 0x6792570
0x670ff1f  call 0x5ABA5C0
0x670ff97  call qword ptr [0xF99FFA0]
0x670ffdd  call 0x67E2190
0x670fff7  call 0x678F640
0x67100ec  call 0x67E2540
0x67100f5  call 0x67E1840
0x6710114  call 0x1EF6F90
0x671012f  call qword ptr [0xF99FFA0]
0x671015f  call qword ptr [0xF99FFA0]
0x671020a  call 0x1EF6F90
0x6710225  call qword ptr [0xF99FFA0]
0x6710255  call qword ptr [0xF99FFA0]
0x6710300  call 0x6760A80
0x671031b  call qword ptr [0xF99FFA0]
0x671035d  call qword ptr [0xF99FFA0]
0x671039b  call 0x6760A80
0x67103b6  call qword ptr [0xF99FFA0]
0x67103f8  call qword ptr [0xF99FFA0]
0x671042f  call 0x6760E60
0x671044a  call qword ptr [0xF99FFA0]
0x6710478  call qword ptr [0xF99FFA0]
0x67104af  call 0x6760E60
0x67104ca  call qword ptr [0xF99FFA0]
0x67104f8  call qword ptr [0xF99FFA0]
0x671052f  call 0x6760E60
0x671054a  call qword ptr [0xF99FFA0]
0x6710583  call qword ptr [0xF99FFA0]
0x671059d  call 0x675FB30
0x67105b8  call qword ptr [0xF99FFA0]
0x67105ed  call 0x675F3B0
0x6710623  call qword ptr [0xF99FFA0]
0x6710658  call 0xE869FF0
0x671068e  call 0x6760E60
0x67106a9  call qword ptr [0xF99FFA0]
0x67106e2  call qword ptr [0xF99FFA0]
0x67106fc  call 0x675FB30
0x6710717  call qword ptr [0xF99FFA0]
0x671074c  call 0x675F3B0
0x6710782  call qword ptr [0xF99FFA0]
0x67107b7  call 0xE869FF0
0x67107f7  call 0x6760710
0x6710812  call qword ptr [0xF99FFA0]
0x6710854  call qword ptr [0xF99FFA0]
0x67108b9  call 0x6760710
0x67108d4  call qword ptr [0xF99FFA0]
0x6710916  call qword ptr [0xF99FFA0]
0x6710978  call 0x1770A70
0x6710993  call qword ptr [0xF99FFA0]
0x67109ca  call qword ptr [0xF99FFA0]
0x6710a08  call 0x1770A70
0x6710a23  call qword ptr [0xF99FFA0]
0x6710a5a  call qword ptr [0xF99FFA0]
0x6710a94  call 0x6760E60
0x6710aaf  call qword ptr [0xF99FFA0]
0x6710aee  call qword ptr [0xF99FFA0]
0x6710b15  call 0xEEC6EC0
0x6710b31  call 0x6760E60
0x6710b4c  call qword ptr [0xF99FFA0]
0x6710b8b  call qword ptr [0xF99FFA0]
0x6710bae  call 0xEEC6EC0
0x6710bc3  call 0x5ABA6D0
0x6710bde  call qword ptr [0xF99FFA0]
0x6710be8  call 0x67E1660
0x6710bf5  call 0x5ABA6D0
0x6710c10  call qword ptr [0xF99FFA0]
0x6710c1a  call 0x67E1660
0x6710c27  call 0x67E1660
0x6710c48  call 0x67E2190
0x6710c69  call 0x678F640
0x6710d56  call 0x6769EE0
0x6710d7e  je 0x6713316
#endif

LIFT_FN(chunk_c03, "sub_670b6e0", 0x670b6e0, native::framebuilder::chunk_c03, nullptr);

}  // namespace native::framebuilder
