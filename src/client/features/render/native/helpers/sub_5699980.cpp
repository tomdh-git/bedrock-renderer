// LIFT 0x5699980 size 0x1e2 1.26.62.01 sub_5699980
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5699980.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

// Layout assertion: a0 (self) field offsets match the disassembly operands.
static_assert(offsetof(sub_5699980_rcx, f88) == 0x88, "sub_5699980 a0+0x88 buffer");
static_assert(offsetof(sub_5699980_rcx, f98) == 0x98, "sub_5699980 a0+0x98 size");
static_assert(offsetof(sub_5699980_rcx, fA0) == 0xa0, "sub_5699980 a0+0xa0 capacity");

LIFT_FN(sub_5699980, "sub_5699980", 0x5699980, sub_5699980, nullptr);

// Verbatim call instructions from the disassembly of [0x5699980, 0x5699b62).
#if 0
0x56999fa  call qword ptr [0xF99FFA0]
0x5699a1a  call qword ptr [0xF99FFA0]
0x5699aaa  call qword ptr [0xF99FFA0]
0x5699ad2  call qword ptr [0xF99FFA0]
0x5699b02  call 0xEEC6EC0
0x5699b3a  call 0x9BC830
0x5699b48  call 0x9BC830
0x5699b5b  call 0x75720
#endif

void* sub_5699980(void* self, void* a1, void* a2, void* a3) {
    sub_5699980_rcx* a0 = reinterpret_cast<sub_5699980_rcx*>(self);
    sub_5699980_rdx* b1 = reinterpret_cast<sub_5699980_rdx*>(a1);
    sub_5699980_r8* b2 = reinterpret_cast<sub_5699980_r8*>(a2);
    sub_5699980_r9* b3 = reinterpret_cast<sub_5699980_r9*>(a3);
    const uintptr_t base = native::imageBase();

    // 0x5699980..0x56999e2: basic block 0
    a0->f8[0] = 0; a0->f8[1] = 0;
    a0->f18[0] = 0; a0->f18[1] = 0;
    a0->f28 = 0xF;
    a0->f30 = 0;
    a0->f0 = reinterpret_cast<void*>(base + 0xF25C830);
    a0->f70 = nullptr;
    void* next = b1->f38;
    if (next == nullptr) goto L_block6;

    // 0x56999e2..0x56999ea: basic block 1
    if (next == reinterpret_cast<void*>(b1)) goto L_block3;

    // 0x56999ea..0x56999f0: basic block 2
    a0->f70 = next;
    goto L_block5;

L_block3:;
    // 0x56999f0..0x5699a0d: basic block 3
    {
        void* vt = *reinterpret_cast<void**>(next);
        using VFn1 = void* (*)(void*, void*);
        VFn1 f1 = *reinterpret_cast<VFn1*>(reinterpret_cast<std::uint8_t*>(vt) + 8);
        a0->f70 = f1(next, &a0->f38);
        next = b1->f38;
        if (next == nullptr) goto L_block6;
    }

    // 0x5699a0d..0x5699a20: basic block 4
    {
        std::uint8_t dl = (next != reinterpret_cast<void*>(b1)) ? 1 : 0;
        void* vt = *reinterpret_cast<void**>(next);
        using VFn4 = void (*)(void*, void*);
        VFn4 f4 = *reinterpret_cast<VFn4*>(reinterpret_cast<std::uint8_t*>(vt) + 0x20);
        f4(next, reinterpret_cast<void*>(static_cast<uintptr_t>(dl)));
    }

L_block5:;
    // 0x5699a20..0x5699a28: basic block 5
    b1->f38 = nullptr;

L_block6:;
    // 0x5699a28..0x5699a58: basic block 6
    a0->f80 = b3->f8;
    a0->f78 = b3->f0;
    a0->f88[0] = 0; a0->f88[1] = 0;
    a0->f98 = 0; a0->fA0 = 0;
    std::int64_t ssize = b2->f8;
    if (ssize < 0) {
        // 0x5699b53..0x5699b62: basic block 16 (throws std::length_error)
        reinterpret_cast<void (*)()>(base + 0x75720)();
        __assume(0);
    }
    const std::uint64_t size = static_cast<std::uint64_t>(ssize);
    void* src = b2->f0;

    auto finish = [&](void* buf, std::uint64_t cap) -> void* {
        // 0x5699aeb..0x5699b37: basic block 13
        a0->f98 = size;
        a0->fA0 = cap;
        sub_eec6ec0(buf, src, size);
        reinterpret_cast<std::uint8_t*>(buf)[size] = 0;
        a0->fA8[0] = 0; a0->fA8[1] = 0;
        a0->fB8 = 0;
        return reinterpret_cast<void*>(a0);
    };

    // 0x5699a58..0x5699a6e: basic block 7
    if (size < 0x10) {
        return finish(reinterpret_cast<void*>(&a0->f88), 0xF);
    }

    // 0x5699a6e..0x5699aa2: basic block 8
    std::uint64_t rdx = size | 0xF;
    std::uint64_t r12 = (rdx >= 0x17) ? rdx : 0x16;
    void* g = native::gameData<void*>(0x1233E1A8);
    void* vt = *reinterpret_cast<void**>(g);
    using VAlloc = void* (*)(void*, uintptr_t);
    VAlloc va = *reinterpret_cast<VAlloc*>(reinterpret_cast<std::uint8_t*>(vt) + 8);

    if (rdx < 0xFFF) {
        // 0x5699aca..0x5699ae1: basic block 11
        std::uint64_t asz = r12 + 1;
        void* raw = va(g, asz);
        if (raw == nullptr) {
            // 0x5699b45..0x5699b53: basic block 15
            reinterpret_cast<void* (*)(uintptr_t)>(base + 0x9BC830)(asz);
            a0->f88[0] = 0;
            return finish(nullptr, r12);
        }
        a0->f88[0] = static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(raw));
        return finish(raw, r12);
    } else {
        // 0x5699aa2..0x5699ab9: basic block 9
        std::uint64_t asz = r12 + 0x28;
        void* raw = va(g, asz);
        if (raw == nullptr) {
            // 0x5699b37..0x5699b45: basic block 14
            reinterpret_cast<void* (*)(uintptr_t)>(base + 0x9BC830)(asz);
            // 0x5699ab9..0x5699aca: basic block 10 (r14 still 0 on this path)
            uintptr_t r14v = 0;
            uintptr_t al = (r14v + 0x27) & ~static_cast<uintptr_t>(0x1F);
            *reinterpret_cast<void**>(al - 8) = reinterpret_cast<void*>(r14v);
            return finish(reinterpret_cast<void*>(al), r12);
        }
        // 0x5699ab9..0x5699aca: basic block 10
        uintptr_t orig = reinterpret_cast<uintptr_t>(raw);
        uintptr_t al = (orig + 0x27) & ~static_cast<uintptr_t>(0x1F);
        *reinterpret_cast<void**>(al - 8) = raw;
        a0->f88[0] = static_cast<std::uint64_t>(al);
        return finish(reinterpret_cast<void*>(al), r12);
    }
}

} // namespace native::helpers