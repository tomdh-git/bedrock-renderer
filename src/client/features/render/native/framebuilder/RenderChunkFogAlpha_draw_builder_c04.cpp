// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6710d84..0x671254d
// Chunk 5 of 6: main_loop_process. Member step of the assembled 0x670b6e0.
// Entry points used by the other chunks: 0x6710d84 (fallthrough from chunk 4),
// 0x6710fbf and 0x6710fd3 (0x8A8 vector-full continuation, dossier chunk 4).
// The block at 0x6711e9d has no branch anywhere in 0x670b6e0..0x6713c64 (full
// function scan); it is kept translated below as an unreachable entry so the
// whole range is covered.

#include "client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c04.h"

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
// rax at the call site, rcx is the object.
void call_guard(void* obj, uint64_t fn) {
    reinterpret_cast<void (*)(void*)>(fn)(obj);
}

void call_guard1(void* obj, uint64_t fn, void* arg) {
    reinterpret_cast<void (*)(void*, void*)>(fn)(obj, arg);
}

// Free path through the global allocator object at [0x1233E1A8]: the target is
// vtable+0x10, called with rcx=object, rdx=pointer.
void call_free_slot(void* p) {
    const uint64_t obj = native::gameData<uint64_t>(0x1233E1A8);
    const uint64_t vtable = *reinterpret_cast<const uint64_t*>(obj);
    const uint64_t target = *reinterpret_cast<const uint64_t*>(vtable + 0x10);
    reinterpret_cast<void (*)(uint64_t, void*)>(target)(obj, p);
}

}  // namespace

uint64_t chunk_c04(LiveStateC04& s) {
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

    // eax := ((cur - base) >> shift) * mul - 1, truncated to 16 bits. The
    // original does this with 32-bit registers, so the wrap must be kept.
    auto count_div = [&](uint64_t o, uint32_t base, uint32_t cur,
                         uint32_t shift, uint32_t mul) -> uint16_t {
        uint32_t v = slot<uint32_t>(o, cur) - slot<uint32_t>(o, base);
        v = (v >> shift) * mul;
        return static_cast<uint16_t>(v - 1);
    };

    // Byte counters written as (~base + cur) truncated to 16 bits.
    auto count_not = [&](uint64_t o, uint32_t base, uint32_t cur) -> uint16_t {
        return static_cast<uint16_t>(~slot<uint32_t>(o, base) +
                                     slot<uint32_t>(o, cur));
    };

    // Byte counters: cur/end are builder member offsets. Grow thunk rcvd is
    // (vector base pointer, current pointer).
    auto bump8 = [&](uint64_t o, uint32_t base, uint32_t cur, uint32_t end) {
        uint64_t& c = slot<uint64_t>(o, cur);
        if (c == slot<uint64_t>(o, end)) {
            sub_6760e60(reinterpret_cast<void*>(o + base),
                        reinterpret_cast<void*>(c));
        } else {
            c = c + 1;
        }
    };

    // vector<uint16_t> at base/cur/end: the staged word sits at frame+valoff.
    auto push16 = [&](uint64_t o, uint32_t base, uint32_t cur, uint32_t end,
                      uint32_t valoff) -> bool {
        uint64_t e = slot<uint64_t>(o, cur);
        if (e == slot<uint64_t>(o, end)) {
            boundary::sub_1ef6f90(reinterpret_cast<void*>(o + base),
                                  reinterpret_cast<void*>(e), f + valoff);
            return true;
        }
        st<uint16_t>(reinterpret_cast<uint8_t*>(e), 0, ld<uint16_t>(f, valoff));
        slot<uint64_t>(o, cur) = e + 2;
        return false;
    };

    // 0x58-byte record staged in the frame: 0x10 dword, 16 bytes, bytes and
    // dwords at 0x14..0x27, then three overlapping 16-byte tail chunks.
    auto copy_rec = [&](uint64_t dst, uint32_t src, uint32_t tail) {
        uint8_t* const d = reinterpret_cast<uint8_t*>(dst);
        st<uint32_t>(d, 0x10, ld<uint32_t>(f, src + 0x10));
        std::memcpy(d, f + src, 16);
        st<uint8_t>(d, 0x14, ld<uint8_t>(f, src + 0x14));
        st<float>(d, 0x18, ld<float>(f, src + 0x18));
        st<float>(d, 0x1C, ld<float>(f, src + 0x1C));
        st<float>(d, 0x20, ld<float>(f, src + 0x20));
        st<float>(d, 0x24, ld<float>(f, src + 0x24));
        std::memcpy(d + 0x28, f + tail, 16);
        std::memcpy(d + 0x38, f + tail + 0x10, 16);
        std::memcpy(d + 0x47, f + tail + 0x1F, 16);
    };

    // vector<0x58> at 0x750/0x758/0x760.
    auto push58 = [&](uint64_t o, uint32_t src, uint32_t tail) {
        uint64_t d = slot<uint64_t>(o, 0x758);
        if (d == slot<uint64_t>(o, 0x760)) {
            sub_6760a80(reinterpret_cast<void*>(o + 0x750),
                        reinterpret_cast<void*>(d), f + src);
            return;
        }
        copy_rec(d, src, tail);
        slot<uint64_t>(o, 0x758) = d + 0x58;
    };

    // vector<0x88> at 0x768/0x770/0x778; the qword at +0x80 moves from the
    // frame staging slot (dst80) and that slot is cleared.
    auto push88 = [&](uint64_t o, uint32_t src, uint32_t dst80) {
        uint64_t d = slot<uint64_t>(o, 0x770);
        if (d == slot<uint64_t>(o, 0x778)) {
            sub_6760710(reinterpret_cast<void*>(o + 0x768),
                        reinterpret_cast<void*>(d), f + src);
            return;
        }
        *reinterpret_cast<uint64_t*>(d) = ld<uint64_t>(f, src);
        boundary::sub_e869ff0(reinterpret_cast<void*>(d + 8), f + src + 8);
        *reinterpret_cast<uint64_t*>(d + 0x80) = ld<uint64_t>(f, dst80);
        st<uint64_t>(f, dst80, 0);
        slot<uint64_t>(o, 0x770) = d + 0x88;
    };

    // vector<0x30> at 0x588/0x590/0x598.
    auto push30 = [&](uint64_t o) {
        uint64_t d = slot<uint64_t>(o, 0x590);
        if (d == slot<uint64_t>(o, 0x598)) {
            sub_6765870(reinterpret_cast<void*>(o + 0x588),
                        reinterpret_cast<void*>(d),
                        reinterpret_cast<void*>(r13));
            return;
        }
        *reinterpret_cast<uint64_t*>(d) = d + 0x10;
        *reinterpret_cast<uint64_t*>(d + 8) = 0x100000000ull;
        sub_6764990(reinterpret_cast<void*>(d), reinterpret_cast<void*>(r13));
        slot<uint64_t>(o, 0x590) = d + 0x30;
    };

    // vector<0xC8> at 0x8/0x10.
    auto push_c8 = [&](uint64_t o, const void* src) {
        uint64_t d = slot<uint64_t>(o, 0x8);
        if (d == slot<uint64_t>(o, 0x10)) {
            boundary::sub_5aba6d0(reinterpret_cast<void*>(o),
                                  reinterpret_cast<void*>(d),
                                  const_cast<void*>(src));
            return;
        }
        boundary::sub_eec6ec0(reinterpret_cast<void*>(d), src, 0xC8);
        slot<uint64_t>(o, 0x8) = d + 0xC8;
    };

    // 0x6711624..0x671167D: shared-record arena release for the 0x6A8 record.
    // Returns true when the original leaves the chunk at 0x6713B37.
    auto release_record = [&]() -> bool {
        if (ld<uint8_t>(f, 0x6E8) != 1) return false;
        uint64_t p = ld<uint64_t>(f, 0x6A8);
        if (p == 0) return false;
        uint64_t sz = ld<uint64_t>(f, 0x6B8) - p;
        if (sz >= 0x1000) {
            uint64_t head = *reinterpret_cast<uint64_t*>(p - 8);
            uint64_t adj = p - 8 - head;
            if (adj >= 0x20) return true;
            sz |= 0x27;
            p = head;
        }
        boundary::sub_e935700(reinterpret_cast<void*>(p), sz);
        std::memset(f + 0x6A8, 0, 0x18);
        return false;
    };

    // 0x6711687..0x6711766: release every 0x20-element of a pointer-size
    // vector, then free its backing block unless it is the inline buffer.
    auto release_vec20 = [&](uint32_t base_off, uint32_t size_off,
                              uint32_t inline_off) {
        uint64_t p = ld<uint64_t>(f, base_off);
        uint32_t n = ld<uint32_t>(f, size_off);
        if (n != 0) {
            uint64_t bytes = static_cast<uint64_t>(n) << 5;
            for (uint64_t off = 0; off != bytes; off += 0x20) {
                uint64_t rc = *reinterpret_cast<uint64_t*>(p + off + 8);
                if (rc != 0) {
                    if (--slot<uint32_t>(rc, 0xC) == 0) {
                        call_guard(reinterpret_cast<void*>(rc),
                                   *reinterpret_cast<uint64_t*>(
                                       *reinterpret_cast<uint64_t*>(rc) + 8));
                    }
                }
            }
            p = ld<uint64_t>(f, base_off);
        }
        if (reinterpret_cast<uint64_t>(f + inline_off) == p) return;
        if (p == 0) return;
        call_free_slot(reinterpret_cast<void*>(p));
    };

    // 0x671178F..0x6711815: 0x20-element release list at 0x810 plus its block.
    // Returns true when the original leaves the chunk at 0x6713B37.
    auto release_vec810 = [&]() -> bool {
        uint64_t p = ld<uint64_t>(f, 0x810);
        if (p == 0) return false;
        uint64_t e = ld<uint64_t>(f, 0x818);
        while (p != e) {
            uint64_t rc = *reinterpret_cast<uint64_t*>(p + 8);
            if (rc != 0) {
                if (--slot<uint32_t>(rc, 0xC) == 0) {
                    call_guard(reinterpret_cast<void*>(rc),
                               *reinterpret_cast<uint64_t*>(
                                   *reinterpret_cast<uint64_t*>(rc) + 8));
                }
            }
            p += 0x20;
        }
        p = ld<uint64_t>(f, 0x810);
        uint64_t sz = ld<uint64_t>(f, 0x820) - p;
        if (sz >= 0x1000) {
            uint64_t head = *reinterpret_cast<uint64_t*>(p - 8);
            uint64_t adj = p - 8 - head;
            if (adj >= 0x20) return true;
            sz |= 0x27;
            p = head;
        }
        boundary::sub_e935700(reinterpret_cast<void*>(p), sz);
        return false;
    };

    switch (s.entry_pc) {
        case 0x6710d84: goto L_0d84;
        case 0x6710fbf: goto L_0fbf;
        case 0x6710fd3: goto L_0fd3;
        case 0x6711e9d: goto L_1e9d;
        default: return leave(0x6710d84);
    }

    // 0x6710d84..0x6710DA2: first virtual call, [[[rbp+0x788]]+0x48], with
    // rdx = frame+0x310 (the 0xC8 record staging block).
L_0d84:
    {
        uint64_t head = ld<uint64_t>(f, 0x788);
        uint64_t obj = *reinterpret_cast<uint64_t*>(head);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 0x48);
        call_guard1(reinterpret_cast<void*>(obj), fn, f + 0x310);
    }

    // 0x6710DA3..0x6710DE3: sanity checks on the 0x810/0x818 list.
    r15 = ld<uint64_t>(f, 0x810);
    rsi = ld<uint64_t>(f, 0x818);
    {
        uint64_t diff = rsi - r15;
        if (diff == 0xFFFFFFFFFFFFFFE0ull) return leave(0x6713B0F);
        bool al = (r15 != 0);
        bool cl = (rsi == 0);
        if (!(al || cl)) return leave(0x6713B0F);
        al = (r15 != 0);
        cl = (rsi == r15);
        if (!(al || cl)) return leave(0x6713B0F);
    }

    // 0x6710DE9..0x6710E2A: build a 0x20-element list at 0x7D0 from 0x810.
    st<uint64_t>(f, 0x7D0, reinterpret_cast<uint64_t>(f + 0x7E0));
    st<uint64_t>(f, 0x7D8, 0x100000000ull);
    if (rsi != r15) {
        do {
            sub_676a670(reinterpret_cast<void*>(f + 0x7D0),
                        reinterpret_cast<void*>(r13),
                        reinterpret_cast<void*>(r15));
            r15 += 0x20;
        } while (r15 != rsi);
    }

    // 0x6710E2C..0x6710E61: second inline vector at 0x790, then 6764990.
    st<uint64_t>(f, 0x790, reinterpret_cast<uint64_t>(f + 0x7A0));
    st<uint64_t>(f, 0x798, 0x100000000ull);
    rsi = reinterpret_cast<uint64_t>(f + 0x790);
    sub_6764990(reinterpret_cast<void*>(rsi),
                reinterpret_cast<void*>(f + 0x7D0));

    // 0x6710E62..0x6710E84: 5-argument call; the 0x790 vector goes on the
    // stack at [rsp+0x20].
    sub_6792160(reinterpret_cast<void*>(r13), f + 0x208, f + 0x1B0,
                f + 0x128, reinterpret_cast<void*>(rsi));

    // 0x6710E85..0x6710EF5: stage the 0x260 record into 0x6F8/0x70C and the
    // variant tail into 0x584, then copy the word at 0x2B8 to 0x750.
    st<uint32_t>(f, 0x708, ld<uint32_t>(f, 0x270));
    std::memcpy(f + 0x6F8, f + 0x260, 16);
    st<uint8_t>(f, 0x70C, ld<uint8_t>(f, 0x274));
    std::memcpy(f + 0x710, f + 0x278, 16);
    std::memcpy(f + 0x584 + 0x1BB,
                reinterpret_cast<const void*>(r14 + 0xA7), 16);
    std::memcpy(f + 0x584 + 0x1AC,
                reinterpret_cast<const void*>(r14 + 0x98), 16);
    std::memcpy(f + 0x584 + 0x19C,
                reinterpret_cast<const void*>(r14 + 0x88), 16);
    st<uint16_t>(f, 0x750, ld<uint16_t>(f, 0x2B8));

    // 0x6710EFC..0x6710F15: builder = [frame+0x838]->[+0x10] + 0x9D0.
    {
        uint64_t fc = ld<uint64_t>(f, 0x838);
        uint64_t base = *reinterpret_cast<uint64_t*>(fc + 0x10);
        r15 = reinterpret_cast<uint64_t>(sub_5aba5c0(
            reinterpret_cast<void*>(base + 0x9D0)));
    }

    // 0x6710F18..0x6710F6C: zero the 0x310..0x3D8 staging block.
    std::memset(f + 0x310, 0, 0xC0);
    st<uint64_t>(f, 0x3D0, 0);

    // 0x6710F77..0x6710F8E: allocator guard, tag 0x4A.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));

    // 0x6710F94..0x6710FBA: push the staged word to the 0x8A8 vector; a full
    // vector takes the 0x6711F9D continuation (not the external 0x6710FBF one).
    {
        uint64_t e = slot<uint64_t>(r15, 0x8A8);
        if (e == slot<uint64_t>(r15, 0x8B0)) goto L_1f9d;
        st<uint16_t>(reinterpret_cast<uint8_t*>(e), 0,
                     ld<uint16_t>(f, 0x750));
        slot<uint64_t>(r15, 0x8A8) = e + 2;
        goto L_1fb1;
    }

    // 0x6710FBF..0x6710FD2: external entry, full-vector push of 0x750.
L_0fbf:
    {
        uint64_t e = slot<uint64_t>(r15, 0x8A8);
        boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0),
                              reinterpret_cast<void*>(e), f + 0x758);
    }

    // 0x6710FD3..0x671101F: guard release, vector count at 0x320, new guard.
L_0fd3:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x320, count_div(r15, 0x8A0, 0x8A8, 1, 1));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));

    // 0x6711025..0x67110CF: push the 0x700 record to the 0x758 vector.
    push58(r15, 0x700, 0x728);

    // 0x67110D0..0x6711189: first sub-record of the 0xC8 staging block.
L_10d0:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0x4001);
    st<uint16_t>(f, 0x33C, count_div(r15, 0x750, 0x758, 3, 0xFFFF8BA3u));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    bump8(r15, 0x858, 0x860, 0x868);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x326, count_not(r15, 0x858, 0x860));

    // 0x6711190..0x67111F2: 0x8004009 sub-record.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    bump8(r15, 0x618, 0x620, 0x628);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0x8004009);
    st<uint16_t>(f, 0x356, count_not(r15, 0x618, 0x620));

    // 0x6711214..0x67112AD: 0x648 list, 0x780 list and their counts.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648), f + 0x6A8);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x352, count_div(r15, 0x648, 0x650, 3, 0xFFFF8E39u));
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780), f + 0x650);
    st<uint16_t>(f, 0x338, count_div(r15, 0x780, 0x788, 3, 0xFFFF8BA3u));

    // 0x67112B4..0x6711378: 0x88 record from 0x5C8, 0xA007009 sub-record.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    push88(r15, 0x5C8, 0x648);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0xA007009);
    st<uint16_t>(f, 0x33A, count_div(r15, 0x768, 0x770, 3, 0xFFFFF0F1u));

    // 0x671137F..0x67113F1: 0x2D0 byte list.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    bump8(r15, 0x2D0, 0x2D8, 0x2E0);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x39C, count_not(r15, 0x2D0, 0x2D8));

    // 0x67113F8..0x671143E: 0x6C0 byte list.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    bump8(r15, 0x6C0, 0x6C8, 0x6D0);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0x400000000A107009ull);
    st<uint16_t>(f, 0x348, count_not(r15, 0x6C0, 0x6C8));

    // 0x6711482..0x67114F4: 0x6A8 byte list.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    bump8(r15, 0x6A8, 0x6B0, 0x6B8);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x34A, count_not(r15, 0x6A8, 0x6B0));

    // 0x67114FB..0x6711565: 0x30 record in the 0x588 vector.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    push30(r15);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0x400000020A307009ull);
    st<uint16_t>(f, 0x362, count_div(r15, 0x588, 0x590, 4, 0xFFFFAAABu));

    // 0x67115B2..0x6711607: 0xC8 record in the object's 0x8 vector.
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    push_c8(r15, f + 0x310);
    call_slot_allocator(ld<uint8_t>(f, 0x857));

    // 0x6711608..0x671167F: release the 0x6A8 shared record; the oversized
    // arena case leaves at 0x6713B37. The struct is then zeroed (16B + qword).
    if (release_record()) return leave(0x6713B37);
    sub_6792810(reinterpret_cast<void*>(r13));

    // 0x6711687..0x6711815: drop the 0x790/0x7D0/0x810 element lists.
    release_vec20(0x790, 0x798, 0x7A0);
    release_vec20(0x7D0, 0x7D8, 0x7E0);
    if (release_vec810()) return leave(0x6713B37);

    // 0x6711815..0x6711823: the alloc byte must match the token at 0x578,
    // otherwise the second record pass is skipped entirely.
    if (ld<uint64_t>(f, 0x848) != ld<uint64_t>(f, 0x578)) goto L_1e8c;

    // 0x6711829..0x67118F8: rebuild the builder object, zero 0x580..0x648,
    // then push the 0x2B8 word into the 0x8A8 vector.
    {
        uint64_t fc = ld<uint64_t>(f, 0x838);
        uint64_t base = *reinterpret_cast<uint64_t*>(fc + 0x10);
        r15 = reinterpret_cast<uint64_t>(sub_5aba5c0(
            reinterpret_cast<void*>(base + 0x9D0)));
    }
    std::memset(f + 0x580, 0, 0xC0);
    st<uint64_t>(f, 0x640, 0);
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    push16(r15, 0x8A0, 0x8A8, 0x8B0, 0x2B8);

    // 0x67118F9..0x6711945: count at 0x590, then the 0x260 record.
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint16_t>(f, 0x590, count_div(r15, 0x8A0, 0x8A8, 1, 1));
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    push58(r15, 0x260, 0x718);

    // 0x67119EE..0x6711A2E: 0x4001 sub-record and the 0x858 byte list.
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x580, 0x4001);
    st<uint16_t>(f, 0x5AC, count_div(r15, 0x750, 0x758, 3, 0xFFFF8BA3u));
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    bump8(r15, 0x858, 0x860, 0x868);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint16_t>(f, 0x596, count_not(r15, 0x858, 0x860));

    // 0x6711AAE..0x6711B20: 0x618 byte list and its count.
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    bump8(r15, 0x618, 0x620, 0x628);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint16_t>(f, 0x5C6, count_not(r15, 0x618, 0x620));

    // 0x6711B27..0x6711B8C: 0x208 list into 0x648, 0x1B0 list into 0x780.
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648), f + 0x208);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint16_t>(f, 0x5C2, count_div(r15, 0x648, 0x650, 3, 0xFFFF8E39u));
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780), f + 0x1B0);
    st<uint64_t>(f, 0x580, 0xA005009);
    st<uint16_t>(f, 0x5A8, count_div(r15, 0x780, 0x788, 3, 0xFFFF8BA3u));

    // 0x6711BD2..0x6711C8B: 0x88 record from 0x128, count at 0x5AA.
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    push88(r15, 0x128, 0x1A8);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint16_t>(f, 0x5AA, count_div(r15, 0x768, 0x770, 3, 0xFFFFF0F1u));

    // 0x6711C92..0x6711D15: 0x2D0 byte list.
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    bump8(r15, 0x2D0, 0x2D8, 0x2E0);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x580, 0x400000000A007009ull);
    st<uint16_t>(f, 0x60C, count_not(r15, 0x2D0, 0x2D8));

    // 0x6711D1C..0x6711D8E: 0x6C0 byte list.
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    bump8(r15, 0x6C0, 0x6C8, 0x6D0);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint16_t>(f, 0x5B8, count_not(r15, 0x6C0, 0x6C8));

    // 0x6711D95..0x6711E1B: 0x6A8 byte list.
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    bump8(r15, 0x6A8, 0x6B0, 0x6B8);
    call_slot_allocator(ld<uint8_t>(f, 0x848));
    st<uint64_t>(f, 0x580, 0x400000000A307009ull);
    st<uint16_t>(f, 0x5BA, count_not(r15, 0x6A8, 0x6B0));

    // 0x6711E22..0x6711E8B: 0xC8 record from the variant object, then the
    // closing guard release.
    st<uint8_t>(f, 0x848, call_slot_allocator(0x4A));
    push_c8(r15, reinterpret_cast<const void*>(r13));
    call_slot_allocator(ld<uint8_t>(f, 0x848));

    // 0x6711E8C..0x6711E98: fill frame+0x120 and leave at 0x6713999.
L_1e8c:
    rax = sub_67e1840(f + 0x120);
    return leave(0x6713999);

    // 0x6711F9D..0x6711FB0: full-vector push of the staged 0x750 word.
L_1f9d:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0),
                          reinterpret_cast<void*>(slot<uint64_t>(r15, 0x8A8)),
                          f + 0x750);

    // 0x6711FB1..0x6711FDF: guard release, count at 0x320, new guard.
L_1fb1:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x320, count_div(r15, 0x8A0, 0x8A8, 1, 1));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));

    // 0x6712003..0x6712133: push the 0x6F8 record, then continue at 0x671214C.
    push58(r15, 0x6F8, 0x720);
    goto L_214c;

    // 0x671214C..0x671218C: 0x4001 sub-record and its 0x33C count.
L_214c:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0x4001);
    st<uint16_t>(f, 0x33C, count_div(r15, 0x750, 0x758, 3, 0xFFFF8BA3u));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));

    // 0x6712115..0x67121CE: bump 0x860; the not-taken path rejoins at 0x6712260.
    bump8(r15, 0x858, 0x860, 0x868);
    goto L_2260;

    // 0x6712260..0x67122CE: count at 0x326 and the 0x620 bump.
L_2260:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x326, count_not(r15, 0x858, 0x860));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    bump8(r15, 0x618, 0x620, 0x628);
    goto L_243f;

    // 0x6712432..0x67123B7: grow of 0x618 rejoins here, 0xA005009 sub-record.
L_243f:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x356, count_not(r15, 0x618, 0x620));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648), f + 0x6A0);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x352, count_div(r15, 0x648, 0x650, 3, 0xFFFF8E39u));
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780), f + 0x648);
    st<uint64_t>(f, 0x310, 0xA005009);
    st<uint16_t>(f, 0x338, count_div(r15, 0x780, 0x788, 3, 0xFFFF8BA3u));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));

    // 0x6712539..0x6712547: end of the chunk. A full 0x770 vector jumps to
    // 0x671262F inside chunk 6, otherwise the next instruction is chunk 6.
    if (slot<uint64_t>(r15, 0x770) == slot<uint64_t>(r15, 0x778))
        return leave(0x671262F);
    return leave(0x671254D);

    // 0x67120B1..0x6712133: continuation of the 0x6F0 push (only reachable
    // from the unreachable 0x6711E9D block below). 0x4001 sub-record.
L_20b1:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0x4001);
    st<uint16_t>(f, 0x33C, count_div(r15, 0x750, 0x758, 3, 0xFFFF8BA3u));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));

    // 0x6712115..0x6712133: bump 0x860; the not-taken path rejoins at 0x67121E0.
    bump8(r15, 0x858, 0x860, 0x868);
    goto L_21e0;

    // 0x67121E0..0x671224E: count at 0x326 and the second 0x620 bump.
L_21e0:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x326, count_not(r15, 0x858, 0x860));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    bump8(r15, 0x618, 0x620, 0x628);
    goto L_22e0;

    // 0x67122E0..0x671242D: 0x8004009 sub-record, 0x698/0x640 lists, then the
    // 0x5B8 record. Both push branches leave the chunk (0x6712591 / 0x67125A8).
L_22e0:
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint64_t>(f, 0x310, 0x8004009);
    st<uint16_t>(f, 0x356, count_not(r15, 0x618, 0x620));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648), f + 0x698);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x352, count_div(r15, 0x648, 0x650, 3, 0xFFFF8E39u));
    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780), f + 0x640);
    st<uint16_t>(f, 0x338, count_div(r15, 0x780, 0x788, 3, 0xFFFF8BA3u));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    {
        uint64_t d = slot<uint64_t>(r15, 0x770);
        if (d == slot<uint64_t>(r15, 0x778)) {
            sub_6760710(reinterpret_cast<void*>(r15 + 0x768),
                        reinterpret_cast<void*>(d), f + 0x5B8);
            return leave(0x6712591);
        }
        *reinterpret_cast<uint64_t*>(d) = ld<uint64_t>(f, 0x5B8);
        boundary::sub_e869ff0(reinterpret_cast<void*>(d + 8), f + 0x5C0);
        *reinterpret_cast<uint64_t*>(d + 0x80) = ld<uint64_t>(f, 0x638);
        st<uint64_t>(f, 0x638, 0);
        slot<uint64_t>(r15, 0x770) = d + 0x88;
        return leave(0x67125A8);
    }

    // 0x6711E9D..0x6712098: unreachable block (no branch in the whole
    // function targets 0x6711E9D). Translated literally; rdx is the incoming
    // register value because nothing in the block loads it.
L_1e9d:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0),
                          reinterpret_cast<void*>(rdx), f + 0x748);
    call_slot_allocator(ld<uint8_t>(f, 0x857));
    st<uint16_t>(f, 0x320, count_div(r15, 0x8A0, 0x8A8, 1, 1));
    st<uint8_t>(f, 0x857, call_slot_allocator(0x4A));
    push58(r15, 0x6F0, 0x718);
    goto L_20b1;
}

#if 0
0x6710d84  mov rax,[rbp+0x788]
0x6710d9c  call qword ptr [0xF99FFA0]
0x6710e1d  call 0x676A670
0x6710e5c  call 0x6764990
0x6710e7f  call 0x6792160
0x6710f0f  call 0x5ABA5C0
0x6710f87  call qword ptr [0xF99FFA0]
0x6710fcd  call 0x1EF6F90
0x6710fe8  call qword ptr [0xF99FFA0]
0x6711018  call qword ptr [0xF99FFA0]
0x67110ca  call 0x6760A80
0x67110e5  call qword ptr [0xF99FFA0]
0x6711127  call qword ptr [0xF99FFA0]
0x6711157  call 0x6760E60
0x6711172  call qword ptr [0xF99FFA0]
0x67111a0  call qword ptr [0xF99FFA0]
0x67111d0  call 0x6760E60
0x67111eb  call qword ptr [0xF99FFA0]
0x6711224  call qword ptr [0xF99FFA0]
0x671123e  call 0x675FB30
0x6711259  call qword ptr [0xF99FFA0]
0x671128e  call 0x675F3B0
0x67112c4  call qword ptr [0xF99FFA0]
0x67112f5  call 0xE869FF0
0x6711332  call 0x6760710
0x671134d  call qword ptr [0xF99FFA0]
0x671138f  call qword ptr [0xF99FFA0]
0x67113bf  call 0x6760E60
0x67113da  call qword ptr [0xF99FFA0]
0x6711408  call qword ptr [0xF99FFA0]
0x6711438  call 0x6760E60
0x6711453  call qword ptr [0xF99FFA0]
0x6711492  call qword ptr [0xF99FFA0]
0x67114c2  call 0x6760E60
0x67114dd  call qword ptr [0xF99FFA0]
0x671150b  call qword ptr [0xF99FFA0]
0x6711543  call 0x6764990
0x671155f  call 0x6765870
0x671157a  call qword ptr [0xF99FFA0]
0x67115c2  call qword ptr [0xF99FFA0]
0x67115e9  call 0xEEC6EC0
0x6711602  call 0x5ABA6D0
0x671161d  call qword ptr [0xF99FFA0]
0x6711668  call 0xE935700
0x6711682  call 0x6792810
0x67116d0  call qword ptr [0xF99FFA0]
0x6711708  call qword ptr [0xF99FFA0]
0x6711750  call qword ptr [0xF99FFA0]
0x6711788  call qword ptr [0xF99FFA0]
0x67117cf  call qword ptr [0xF99FFA0]
0x6711810  call 0xE935700
0x671183c  call 0x5ABA5C0
0x67118b4  call qword ptr [0xF99FFA0]
0x67118f3  call 0x1EF6F90
0x671190e  call qword ptr [0xF99FFA0]
0x671193e  call qword ptr [0xF99FFA0]
0x67119e8  call 0x6760A80
0x6711a03  call qword ptr [0xF99FFA0]
0x6711a45  call qword ptr [0xF99FFA0]
0x6711a75  call 0x6760E60
0x6711a90  call qword ptr [0xF99FFA0]
0x6711abe  call qword ptr [0xF99FFA0]
0x6711aee  call 0x6760E60
0x6711b09  call qword ptr [0xF99FFA0]
0x6711b37  call qword ptr [0xF99FFA0]
0x6711b51  call 0x675FB30
0x6711b6c  call qword ptr [0xF99FFA0]
0x6711ba1  call 0x675F3B0
0x6711be2  call qword ptr [0xF99FFA0]
0x6711c13  call 0xE869FF0
0x6711c50  call 0x6760710
0x6711c6b  call qword ptr [0xF99FFA0]
0x6711ca2  call qword ptr [0xF99FFA0]
0x6711cd2  call 0x6760E60
0x6711ced  call qword ptr [0xF99FFA0]
0x6711d2c  call qword ptr [0xF99FFA0]
0x6711d5c  call 0x6760E60
0x6711d77  call qword ptr [0xF99FFA0]
0x6711da5  call qword ptr [0xF99FFA0]
0x6711dd8  call 0x6760E60
0x6711df3  call qword ptr [0xF99FFA0]
0x6711e32  call qword ptr [0xF99FFA0]
0x6711e55  call 0xEEC6EC0
0x6711e6a  call 0x5ABA6D0
0x6711e85  call qword ptr [0xF99FFA0]
0x6711e93  call 0x67E1840
0x6711eab  call 0x1EF6F90
0x6711ec6  call qword ptr [0xF99FFA0]
0x6711ef6  call qword ptr [0xF99FFA0]
0x6711fab  call 0x1EF6F90
0x6711fc6  call qword ptr [0xF99FFA0]
0x6711ff6  call qword ptr [0xF99FFA0]
0x67120ab  call 0x6760A80
0x67120c6  call qword ptr [0xF99FFA0]
0x6712108  call qword ptr [0xF99FFA0]
0x6712146  call 0x6760A80
0x6712161  call qword ptr [0xF99FFA0]
0x67121a3  call qword ptr [0xF99FFA0]
0x67121da  call 0x6760E60
0x67121f5  call qword ptr [0xF99FFA0]
0x6712223  call qword ptr [0xF99FFA0]
0x671225a  call 0x6760E60
0x6712275  call qword ptr [0xF99FFA0]
0x67122a3  call qword ptr [0xF99FFA0]
0x67122da  call 0x6760E60
0x67122f5  call qword ptr [0xF99FFA0]
0x671232e  call qword ptr [0xF99FFA0]
0x6712348  call 0x675FB30
0x6712363  call qword ptr [0xF99FFA0]
0x6712398  call 0x675F3B0
0x67123ce  call qword ptr [0xF99FFA0]
0x6712403  call 0xE869FF0
0x6712439  call 0x6760E60
0x6712454  call qword ptr [0xF99FFA0]
0x6712482  call qword ptr [0xF99FFA0]
0x671249c  call 0x675FB30
0x67124b7  call qword ptr [0xF99FFA0]
0x67124ec  call 0x675F3B0
0x671252d  call qword ptr [0xF99FFA0]
0x6712547  je 0x671262F
#endif

LIFT_FN(chunk_c04, "sub_670b6e0", 0x670b6e0, native::framebuilder::chunk_c04, nullptr);
}  // namespace native::framebuilder
