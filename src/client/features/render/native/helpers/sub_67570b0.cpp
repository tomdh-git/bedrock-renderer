// LIFT 0x67570b0 size 0x20b 1.26.62.01 sub_67570b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67570b0.h"
#include "client/features/render/native/helpers/sub_6757320.h"
#include "client/features/render/native/helpers/sub_11666d0.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"
#include "client/features/render/native/helpers/sub_11664a0.h"
#include "client/features/render/native/helpers/sub_11662f0.h"
#include "client/features/render/native/helpers/sub_6ae330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_e935700(void* block, std::size_t size);

namespace native::helpers {

LIFT_FN(sub_67570b0, "sub_67570b0", 0x67570b0, sub_67570b0, nullptr);
// Layout static_assert checks for this lift are in sub_67570b0.h.

#if 0
0x67570c8  call 0x6757320
0x67570d8  call 0x11666D0
0x67570e5  call 0x9BD3C0
0x6757157  call qword ptr [0xF99FFA0]
0x6757172  call 0x11664A0
0x675717f  call 0x9BD3C0
0x67571f7  call qword ptr [0xF99FFA0]
0x675720c  call 0x11662F0
0x6757215  call 0x6AE330
0x675724f  call qword ptr [0xF99FFA0]
0x6757285  call 0xE935700
0x67572b4  call qword ptr [0xF9A8C78]
#endif

void sub_67570b0(void* self) {
    auto* s = static_cast<sub_67570b0_state*>(self);

    // 0x67570b0..0x67570ce
    sub_6757320(s);

    // 0x67570ce..0x67570dd
    void* inline180 = &s->state180;             // self + 0x180
    sub_11666d0(inline180);

    // 0x67570de..0x67570ea
    sub_9bd3c0(&s->state220);                   // self + 0x220

    // 0x67570ea..0x675711d : destroy intrusive list anchored at self+0x1C0
    void* sentinel1 = &s->list1C0;              // self + 0x1C0 (sentinel.next)
    void* node1 = s->list1C0;
    while (node1 != sentinel1) {
        void* next = *reinterpret_cast<void**>(node1);
        void* prev = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(node1) + 8);
        *reinterpret_cast<void**>(prev) = next;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(next) + 8) = prev;
        *reinterpret_cast<void**>(node1) = node1;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(node1) + 8) = node1;
        node1 = *reinterpret_cast<void**>(sentinel1);
    }

    // 0x675711d..0x675713e : sentinel re-anchor branch (kept as emitted)
    if (node1 != sentinel1) {
        void* prev = s->listTail1C8;
        *reinterpret_cast<void**>(prev) = node1;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(node1) + 8) = prev;
        s->list1C0 = sentinel1;
        s->listTail1C8 = sentinel1;
    }

    // 0x675713e..0x6757168 : release owned1B8 through vtable slot 0x20
    void* owned1 = s->owned1B8;
    if (owned1) {
        bool notInline = owned1 != inline180;
        void* vtbl = *reinterpret_cast<void**>(owned1);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(fn)(owned1, notInline);
        s->owned1B8 = nullptr;
    }

    // 0x6757168..0x6757178
    void* inlineD8 = &s->stateD8;               // self + 0xD8
    sub_11664a0(inlineD8);

    // 0x6757178..0x6757184
    sub_9bd3c0(&s->state178);                   // self + 0x178

    // 0x6757184..0x67571bd : destroy intrusive list anchored at self+0x118
    void* sentinel2 = &s->list118;              // self + 0x118 (sentinel.next)
    void* node2 = s->list118;
    while (node2 != sentinel2) {
        void* next = *reinterpret_cast<void**>(node2);
        void* prev = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(node2) + 8);
        *reinterpret_cast<void**>(prev) = next;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(next) + 8) = prev;
        *reinterpret_cast<void**>(node2) = node2;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(node2) + 8) = node2;
        node2 = *reinterpret_cast<void**>(sentinel2);
    }

    // 0x67571bd..0x67571de : sentinel re-anchor branch (kept as emitted)
    if (node2 != sentinel2) {
        void* prev = s->listTail120;
        *reinterpret_cast<void**>(prev) = node2;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(node2) + 8) = prev;
        s->list118 = sentinel2;
        s->listTail120 = sentinel2;
    }

    // 0x67571de..0x6757208 : release owned110 through vtable slot 0x20
    void* owned2 = s->owned110;
    if (owned2) {
        bool notInline = owned2 != inlineD8;
        void* vtbl = *reinterpret_cast<void**>(owned2);
        void* fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 0x20);
        reinterpret_cast<void (*)(void*, bool)>(fn)(owned2, notInline);
        s->owned110 = nullptr;
    }

    // 0x6757208..0x675721a
    sub_11662f0(&s->state30);                   // self + 0x30
    sub_6ae330(&s->state18);                    // self + 0x18

    // 0x675721a..0x6757298 : element cleanup then sized free
    void* begin = s->begin;
    if (begin) {
        void* end = s->end;
        for (void* p = begin; p != end; p = reinterpret_cast<std::uint8_t*>(p) + 0x10) {
            void* obj = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(p) + 8);
            if (obj) {
                if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<std::uint8_t*>(obj) + 0xC)) == 0) {
                    void* vtbl = *reinterpret_cast<void**>(obj);
                    void* fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 8);
                    reinterpret_cast<void (*)(void*)>(fn)(obj);
                }
            }
        }

        // 0x6757257..0x67572a1 : size = capacity - begin, with custom block header
        void* block = s->begin;
        std::ptrdiff_t size = reinterpret_cast<std::uint8_t*>(s->capacity) - reinterpret_cast<std::uint8_t*>(block);
        if (size >= 0x1000) {
            void* raw = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(block) - 8);
            void* adjusted = reinterpret_cast<std::uint8_t*>(block) - 8;
            std::ptrdiff_t gap = reinterpret_cast<std::uint8_t*>(adjusted) - reinterpret_cast<std::uint8_t*>(raw);
            if (gap >= 0x20) {
                native::gameData<void (*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(
                    nullptr, nullptr, nullptr, nullptr, nullptr);
                return;
            }
            size += 0x27;
            block = raw;
        }

        // 0x6757282..0x6757298
        ::sub_e935700(block, static_cast<std::size_t>(size));
        std::uint64_t* z = reinterpret_cast<std::uint64_t*>(s);
        z[0] = 0;
        z[1] = 0;
        s->capacity = nullptr;
    }
}

} // namespace native::helpers
