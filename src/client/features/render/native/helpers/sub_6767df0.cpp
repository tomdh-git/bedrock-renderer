// LIFT 0x6767df0 size 0x3d4 1.26.62.01 sub_6767df0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6767df0.h"

#include <cstdint>
#include <cstddef>
#include <algorithm>

namespace native::helpers {

LIFT_FN(sub_6767df0, "sub_6767df0", 0x6767df0, sub_6767df0, nullptr);

// Verbatim call instructions from the disassembly of [0x6767df0, 0x67681c4).
#if 0
0x6767fec  call 0x67681D0
0x6768042  call 0x6768720
0x676811b  call 0x67681D0
0x6768169  call 0x6768720
0x67681aa  call 0x6768720
#endif

static_assert(sizeof(XmmSlot) == 0x10, "XmmSlot size (cpp)");

inline XmmSlot* xmm_at(StackFrame* frame, std::size_t offset) {
    return reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(frame) + offset);
}
inline const XmmSlot* xmm_at(const StackFrame* frame, std::size_t offset) {
    return reinterpret_cast<const XmmSlot*>(reinterpret_cast<const std::uint8_t*>(frame) + offset);
}

static inline bool key_less(const ItemKey* x, const ItemKey* y) {
    if (x->f10 != y->f10) return x->f10 < y->f10;
    if (x->f18 != y->f18) return x->f18 < y->f18;
    return x->f1c < y->f1c;
}

// Binary search helpers mirroring the listing's setb-driven loops.
// upper_bound: first element > key   (Path A: key<mid -> left, key>=mid -> right)
// lower_bound: first element >= key  (Path B: mid<key -> right, mid>=key -> left)
static const ItemKey* upper_bound(const ItemKey* base, std::intptr_t count,
                                  const ItemKey* key) {
    while (count > 0) {
        std::intptr_t half = count >> 1;
        const ItemKey* mid = base + half;
        if (key_less(key, mid)) {
            count = half;
        } else {
            base = mid + 1;
            count = count - half - 1;
        }
    }
    return base;
}
static const ItemKey* lower_bound(const ItemKey* base, std::intptr_t count,
                                  const ItemKey* key) {
    while (count > 0) {
        std::intptr_t half = count >> 1;
        const ItemKey* mid = base + half;
        if (key_less(mid, key)) {
            base = mid + 1;
            count = count - half - 1;
        } else {
            count = half;
        }
    }
    return base;
}

uintptr_t sub_6767df0(const ArrayRange* a0, const ArrayRange* a1, const ArrayRange* a2,
                      std::uint64_t a3, std::uint64_t a4, void* a5, std::uint64_t a6) {
    StackFrame frame{};
    // Runtime stack slots mirroring [rsp+0x160]=a4, [rsp+0x168]=a5, [rsp+0x170]=a6.
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x160) = a4;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x168) =
        reinterpret_cast<std::uint64_t>(a5);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x170) = a6;

    const ItemKey* a0_begin = static_cast<const ItemKey*>(a0->begin);
    const ItemKey* a0_end   = static_cast<const ItemKey*>(a0->end);
    const ItemKey* a1_begin = static_cast<const ItemKey*>(a1->begin);
    const ItemKey* a1_end   = static_cast<const ItemKey*>(a1->end);
    const ItemKey* a2_begin = static_cast<const ItemKey*>(a2->begin);

    // ---- Path A: a3 > a4 (0x6767e1c .. 0x67681aa) ----
    if (a3 > a4) {
        // block 1: a1_mid = a1_begin + (a4>>1)
        std::uint64_t r14 = a4 >> 1;
        const ItemKey* a1_mid = a1_begin + r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x48) =
            reinterpret_cast<std::uint64_t>(a1_end);
        std::intptr_t count =
            (reinterpret_cast<const char*>(a1_begin) - reinterpret_cast<const char*>(a0_begin)) >> 5;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0xD0) =
            reinterpret_cast<std::uint64_t>(a0_end);

        // blocks 4/5/8/9: upper_bound of a1_mid within a0
        const ItemKey* rsi_b = (count <= 0) ? a0_begin : upper_bound(a0_begin, count, a1_mid);

        // block 22
        std::intptr_t rbp_count =
            (reinterpret_cast<const char*>(rsi_b) - reinterpret_cast<const char*>(a0_begin)) >> 5;

        xmm_at(&frame, 0x90)->data = *reinterpret_cast<const __m128i*>(a2_begin);
        xmm_at(&frame, 0xC0)->data = *reinterpret_cast<const __m128i*>(a1_begin);
        xmm_at(&frame, 0xA0)->data = *reinterpret_cast<const __m128i*>(a0_begin);

        std::uint64_t r9_val =
            static_cast<std::uint64_t>(a3) - static_cast<std::uint64_t>(rbp_count);

        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x80) =
            reinterpret_cast<std::uint64_t>(a1_mid);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x88) =
            reinterpret_cast<std::uint64_t>(a1_end);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70) =
            reinterpret_cast<std::uint64_t>(rsi_b);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78) =
            reinterpret_cast<std::uint64_t>(a0_end);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x38) = a6;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x30) =
            reinterpret_cast<std::uint64_t>(a5);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x28) = r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20) = r9_val;

        // call 0x6767fec: sub_67681d0(out=&frame+0xE8, a1=&frame+0x70, a2=&frame+0xC0, a3=&frame+0x80, a4..a7)
        sub_67681d0(static_cast<void*>(xmm_at(&frame, 0xE8)),
                    static_cast<void*>(xmm_at(&frame, 0x70)),
                    static_cast<void*>(xmm_at(&frame, 0xC0)),
                    static_cast<void*>(xmm_at(&frame, 0x80)),
                    reinterpret_cast<void*>(r9_val),
                    reinterpret_cast<void*>(r14),
                    a5,
                    reinterpret_cast<void*>(a6));
        xmm_at(&frame, 0xB0)->data = xmm_at(&frame, 0xE8)->data;

        // call 0x6768042: sub_6768720(out=&frame+0xA0, a1=&frame+0x60, a2=&frame+0xB0, cnt=rbp_count)
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x60) =
            reinterpret_cast<std::uint64_t>(rsi_b);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x68) =
            reinterpret_cast<std::uint64_t>(a0_end);
        sub_6768720(reinterpret_cast<void**>(xmm_at(&frame, 0xA0)),
                    static_cast<void*>(reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x60)),
                    reinterpret_cast<void**>(xmm_at(&frame, 0xB0)),
                    static_cast<std::uintptr_t>(rbp_count));

        // block 25 (0x6768047..0x676807b): setup for call at 0x67681aa
        std::uint64_t r15 = a4 - r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50) =
            reinterpret_cast<std::uint64_t>(a1_mid);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x58) =
            reinterpret_cast<std::uint64_t>(a1_end);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20) = r15;

        // call 0x67681aa: sub_6768720(out=&frame+0xE8, a1=&frame+0x50, a2=&frame+0x90, cnt=r9_val)
        return sub_6768720(reinterpret_cast<void**>(xmm_at(&frame, 0xE8)),
                           static_cast<void*>(reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50)),
                           reinterpret_cast<void**>(xmm_at(&frame, 0x90)),
                           r9_val);
    }

    // ---- Path B: a3 <= a4 (0x6767eb9 .. 0x67681aa) ----
    std::uint64_t rsi = a3 >> 1;
    const ItemKey* a0_mid = a0_begin + rsi;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x48) =
        reinterpret_cast<std::uint64_t>(a0_end);
    std::intptr_t count_b =
        (reinterpret_cast<const char*>(a2_begin) - reinterpret_cast<const char*>(a1_begin)) >> 5;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0xD0) =
        reinterpret_cast<std::uint64_t>(a1_end);

    // blocks 13/14/17/18: lower_bound of a0_mid within a1
    const ItemKey* lb;
    std::intptr_t r14_count;
    if (count_b <= 0) {
        lb = a1_begin;
        r14_count = 0;
    } else {
        lb = lower_bound(a1_begin, count_b, a0_mid);
        r14_count = (reinterpret_cast<const char*>(lb) - reinterpret_cast<const char*>(a1_begin)) >> 5;
    }

    xmm_at(&frame, 0x90)->data = *reinterpret_cast<const __m128i*>(a2_begin);
    xmm_at(&frame, 0xC0)->data = *reinterpret_cast<const __m128i*>(a1_begin);
    xmm_at(&frame, 0xA0)->data = *reinterpret_cast<const __m128i*>(a0_begin);

    std::uint64_t r9_val2 = a3 - (a3 >> 1);

    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x80) =
        reinterpret_cast<std::uint64_t>(lb);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x88) =
        reinterpret_cast<std::uint64_t>(a1_end);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x70) =
        reinterpret_cast<std::uint64_t>(a0_mid);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x78) =
        reinterpret_cast<std::uint64_t>(a0_end);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x38) = a6;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x30) =
        reinterpret_cast<std::uint64_t>(a5);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x28) =
        static_cast<std::uint64_t>(r14_count);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20) = r9_val2;

    // call 0x676811b: sub_67681d0(out=&frame+0xD8, a1=&frame+0x70, a2=&frame+0xC0, a3=&frame+0x80, a4..a7)
    sub_67681d0(static_cast<void*>(xmm_at(&frame, 0xD8)),
                static_cast<void*>(xmm_at(&frame, 0x70)),
                static_cast<void*>(xmm_at(&frame, 0xC0)),
                static_cast<void*>(xmm_at(&frame, 0x80)),
                reinterpret_cast<void*>(r9_val2),
                reinterpret_cast<void*>(r14_count),
                a5,
                reinterpret_cast<void*>(a6));
    xmm_at(&frame, 0xB0)->data = xmm_at(&frame, 0xD8)->data;

    // call 0x6768169: sub_6768720(out=&frame+0xA0, a1=&frame+0x60, a2=&frame+0xB0, cnt=a3>>1)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x60) =
        reinterpret_cast<std::uint64_t>(a0_mid);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x68) =
        reinterpret_cast<std::uint64_t>(a0_end);
    sub_6768720(reinterpret_cast<void**>(xmm_at(&frame, 0xA0)),
                static_cast<void*>(reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x60)),
                reinterpret_cast<void**>(xmm_at(&frame, 0xB0)),
                static_cast<std::uintptr_t>(a3 >> 1));

    // block 25 (0x676816e..0x67681a7): setup for call at 0x67681aa
    std::uint64_t rax_val = a4 - static_cast<std::uint64_t>(r14_count);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50) =
        reinterpret_cast<std::uint64_t>(lb);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x58) =
        reinterpret_cast<std::uint64_t>(a1_end);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20) = rax_val;

    // call 0x67681aa: sub_6768720(out=&frame+0xD8, a1=&frame+0x50, a2=&frame+0x90, cnt=r9_val2)
    return sub_6768720(reinterpret_cast<void**>(xmm_at(&frame, 0xD8)),
                       static_cast<void*>(reinterpret_cast<XmmSlot*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50)),
                       reinterpret_cast<void**>(xmm_at(&frame, 0x90)),
                       r9_val2);
}

} // namespace native::helpers