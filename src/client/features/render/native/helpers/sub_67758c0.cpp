// LIFT 0x67758c0 size 0x4b9 1.26.62.01 sub_67758c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67758c0.h"
#include <cstring>

namespace native { void* ThreadLocalObject_get(void* self); }

namespace native::helpers {

LIFT_FN(sub_67758c0, "sub_67758c0", 0x67758c0, sub_67758c0, nullptr);

// sub_e869ff0 (0xE869FF0, namespace native::d3d12): MoveStruct copy (0x78 bytes), called as
// sub_e869ff0(rbx+8, rdi+8). Declared here (not via its header) because that header redefines LIFT_FN.
namespace native::d3d12 {
    struct MoveStruct;
    extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

void sub_67758c0(void* self, void* a1, void* a2, SourceItem* a3, Pool768Elem* a4, Pool678Elem* a5, Pool750Elem* a6, void* a7) {
    // 0x67758c0..0x67759dc: basic block 0
    // Thread-local state node value (return of sub_5aba5c0 / ThreadLocalObject_get).
    FrameData* s = reinterpret_cast<FrameData*>(::native::ThreadLocalObject_get(self));

    // Zero-initialize 0xC8-byte stack record [rbp-0x60 .. rbp+0x68).
    std::uint8_t record[0xC8]{};
    std::uint8_t flag = 0;

    // vtable-slot-2 indirect call: rcx = [0x1233E1B0], rax = [rcx], fn = [rax+0x10], dl = arg, result al.
    auto slot2 = [](std::uint8_t arg) -> std::uint8_t {
        uintptr_t iface = gameData<uintptr_t>(kRvaHeapPtr);
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(iface);
        void* fn = *reinterpret_cast<void**>(vtable + 0x10);
        return reinterpret_cast<Slot2Fn>(fn)(reinterpret_cast<void*>(iface), arg);
    };

    // 0x6775929  lea rcx,[rax+0x780] -> &s->pool780
    // 0x6775930  mov rdx,r14 -> a1
    // 0x6775933  call 0x675F3B0 -> sub_675f3b0
    sub_675f3b0(&s->pool780, a1);

    // 0x6775938..0x677594f: [rbp-0x38] (record + 0x28)
    *reinterpret_cast<std::uint16_t*>(record + 0x28) = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool780.end) - reinterpret_cast<uintptr_t>(s->pool780.begin)) / 8 * 0xFFFF8BA3u - 1
    );

    // 0x677595a..0x6775970: slot2(0x4A) -> flag
    flag = slot2(0x4A);

    // 0x6775973  mov rcx,r14 -> &s->pool648
    // 0x6775976  mov rdx,rbx -> a2
    // 0x6775979  call 0x675FB30 -> sub_675fb30
    sub_675fb30(&s->pool648, a2);

    // 0x677597f..0x6775991: slot2(flag)
    slot2(flag);

    // 0x6775998..0x67759af: [rbp-0x1E] (record + 0x42)
    *reinterpret_cast<std::uint16_t*>(record + 0x42) = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool648.end) - reinterpret_cast<uintptr_t>(s->pool648.begin)) / 8 * 0xFFFF8E39u - 1
    );

    // 0x67759b3..0x67759c9: slot2(0x4A) -> flag
    flag = slot2(0x4A);

    // 0x67759cc..0x67759da
    if (s->vec8a0.end == s->vec8a0.capacity) {
        // 0x67759ec..0x67759fc: basic block 2
        sub_1ef6f90(&s->vec8a0, s->vec8a0.end, a3);
    } else {
        // 0x67759dc..0x67759ec: basic block 1
        *reinterpret_cast<std::uint16_t*>(s->vec8a0.end) = a3->f00;
        s->vec8a0.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->vec8a0.end) + 2);
    }

    // 0x67759fc..0x6775a61: basic block 3
    slot2(flag);

    // 0x6775a1c  mov qword ptr [rbp-0x60],0x2001001
    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x2001001ULL;

    // 0x6775a24..0x6775a34: [rbp-0x50] (record + 0x10)
    *reinterpret_cast<std::uint16_t*>(record + 0x10) = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->vec8a0.end) - reinterpret_cast<uintptr_t>(s->vec8a0.begin)) / 2 - 1
    );

    // 0x6775a38..0x6775a4e: slot2(0x4A) -> flag
    flag = slot2(0x4A);

    // 0x6775a51..0x6775a5f
    if (s->pool768.end == s->pool768.capacity) {
        // 0x6775a9b..0x6775aae: basic block 5
        sub_6760710(&s->pool768, s->pool768.end, a4);
    } else {
        // 0x6775a61..0x6775a9b: basic block 4
        std::uintptr_t dst768 = reinterpret_cast<std::uintptr_t>(s->pool768.end);
        *reinterpret_cast<std::uint64_t*>(dst768) = a4->f00;
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(dst768 + 8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(a4) + 8)
        );
        *reinterpret_cast<std::uint64_t*>(dst768 + 0x80) = a4->f80;
        a4->f80 = 0;
        s->pool768.end = reinterpret_cast<void*>(dst768 + 0x88);
    }

    // 0x6775aae..0x6775b12: basic block 6
    slot2(flag);

    // 0x6775ac7..0x6775ae5: [rbp-0x36] (record + 0x2A)
    *reinterpret_cast<std::uint16_t*>(record + 0x2A) = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool768.end) - reinterpret_cast<uintptr_t>(s->pool768.begin)) / 8 * 0xFFFFF0F1u - 1
    );

    // 0x6775ae9..0x6775aff: slot2(0x4A) -> flag
    flag = slot2(0x4A);

    // 0x6775b02..0x6775b10
    if (s->pool678.end == s->pool678.capacity) {
        // 0x6775b38..0x6775b48: basic block 8
        sub_1770a70(&s->pool678, s->pool678.end, a5);
    } else {
        // 0x6775b12..0x6775b38: basic block 7
        std::uintptr_t dst678 = reinterpret_cast<std::uintptr_t>(s->pool678.end);
        *reinterpret_cast<float*>(dst678 + 0) = a5->f00;
        *reinterpret_cast<float*>(dst678 + 4) = a5->f04;
        *reinterpret_cast<float*>(dst678 + 8) = a5->f08;
        s->pool678.end = reinterpret_cast<void*>(dst678 + 0xC);
    }

    // 0x6775b48..0x6775bb4: basic block 9
    slot2(flag);

    // 0x6775b61  mov qword ptr [rbp-0x60],0x2803001
    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x2803001ULL;

    // 0x6775b69..0x6775b87: [rbp-0x22] (record + 0x3E)
    *reinterpret_cast<std::uint16_t*>(record + 0x3E) = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool678.end) - reinterpret_cast<uintptr_t>(s->pool678.begin)) / 4 * 0xFFFFAAABu - 1
    );

    // 0x6775b8b..0x6775ba1: slot2(0x4A) -> flag
    flag = slot2(0x4A);

    // 0x6775ba4..0x6775bb2
    if (s->pool750.end == s->pool750.capacity) {
        // 0x6775c11..0x6775c21: basic block 11
        sub_6760a80(&s->pool750, s->pool750.end, a6);
    } else {
        // 0x6775bb4..0x6775c11: basic block 10
        std::uintptr_t dst750 = reinterpret_cast<std::uintptr_t>(s->pool750.end);
        *reinterpret_cast<std::uint32_t*>(dst750 + 0x10) = a6->f10;
        std::memcpy(reinterpret_cast<void*>(dst750 + 0x00), a6->f00, 16);
        *reinterpret_cast<std::uint8_t*>(dst750 + 0x14) = a6->f14;
        *reinterpret_cast<float*>(dst750 + 0x18) = a6->f18;
        *reinterpret_cast<float*>(dst750 + 0x1C) = a6->f1c;
        *reinterpret_cast<float*>(dst750 + 0x20) = a6->f20;
        *reinterpret_cast<float*>(dst750 + 0x24) = a6->f24;
        std::memcpy(reinterpret_cast<void*>(dst750 + 0x28), a6->f28, 16);
        std::memcpy(reinterpret_cast<void*>(dst750 + 0x38), a6->f38, 16);
        std::memcpy(reinterpret_cast<void*>(dst750 + 0x47), a6->f47, 16);
        s->pool750.end = reinterpret_cast<void*>(dst750 + 0x58);
    }

    // 0x6775c21..0x6775c7e: basic block 12
    slot2(flag);

    // 0x6775c3a..0x6775c51: [rbp-0x34] (record + 0x2C)
    *reinterpret_cast<std::uint16_t*>(record + 0x2C) = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool750.end) - reinterpret_cast<uintptr_t>(s->pool750.begin)) / 8 * 0xFFFF8BA3u - 1
    );

    // 0x6775c55..0x6775c6b: slot2(0x4A) -> flag
    flag = slot2(0x4A);

    // 0x6775c6e..0x6775c7c
    if (s->pool828.end == s->pool828.capacity) {
        // 0x6775c8a..0x6775c97: basic block 14
        sub_6760e60(&s->pool828, s->pool828.end);
    } else {
        // 0x6775c7e..0x6775c8a: basic block 13
        s->pool828.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.end) + 1);
    }

    // 0x6775c97..0x6775d26: basic block 15
    slot2(flag);

    // 0x6775cb0  mov qword ptr [rbp-0x60],0x2807021
    *reinterpret_cast<std::uint64_t*>(record + 0x00) = 0x2807021ULL;

    // 0x6775cb8..0x6775ccd: [rbp-0x46] (record + 0x1A)
    *reinterpret_cast<std::uint16_t*>(record + 0x1A) = static_cast<std::uint16_t>(
        static_cast<std::uint32_t>(~reinterpret_cast<uintptr_t>(s->pool828.begin)) + static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(s->pool828.end))
    );

    // 0x6775cd1..0x6775cdb: call 0x67693F0 -> sub_67693f0(&s->pool108, a7)
    sub_67693f0(&s->pool108, a7);

    // 0x6775ce0  mov qword ptr [rbp-0x58],0x20000
    *reinterpret_cast<std::uint64_t*>(record + 0x08) = 0x20000ULL;

    // 0x6775ce8..0x6775cff: [rbp+0x52] (record + 0xB2)
    *reinterpret_cast<std::uint16_t*>(record + 0xB2) = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool108.end) - reinterpret_cast<uintptr_t>(s->pool108.begin)) / 8 * 0x6DB7u - 1
    );

    // 0x6775d03..0x6775d19: slot2(0x4A) -> flag
    flag = slot2(0x4A);

    // 0x6775d1c..0x6775d24
    if (s->f8 == s->f10) {
        // 0x6775d42..0x6775d52: basic block 17
        sub_5aba6d0(s, s->f8, record);
    } else {
        // 0x6775d26..0x6775d42: basic block 16
        sub_eec6ec0(s->f8, record, 0xC8);
        s->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->f8) + 0xC8);
    }

    // 0x6775d52..0x6775d79: basic block 18
    slot2(flag);
}

// Static asserts for layout verification
static_assert(offsetof(FrameData, f8) == 0x08, "FrameData f8 at +0x08");
static_assert(offsetof(FrameData, f10) == 0x10, "FrameData f10 at +0x10");
static_assert(offsetof(FrameData, pool108.begin) == 0x108, "FrameData pool108.begin at +0x108");
static_assert(offsetof(FrameData, pool108.end) == 0x110, "FrameData pool108.end at +0x110");
static_assert(offsetof(FrameData, pool108.capacity) == 0x118, "FrameData pool108.capacity at +0x118");
static_assert(offsetof(FrameData, pool648.begin) == 0x648, "FrameData pool648.begin at +0x648");
static_assert(offsetof(FrameData, pool648.end) == 0x650, "FrameData pool648.end at +0x650");
static_assert(offsetof(FrameData, pool648.capacity) == 0x658, "FrameData pool648.capacity at +0x658");
static_assert(offsetof(FrameData, pool678.begin) == 0x678, "FrameData pool678.begin at +0x678");
static_assert(offsetof(FrameData, pool678.end) == 0x680, "FrameData pool678.end at +0x680");
static_assert(offsetof(FrameData, pool678.capacity) == 0x688, "FrameData pool678.capacity at +0x688");
static_assert(offsetof(FrameData, pool750.begin) == 0x750, "FrameData pool750.begin at +0x750");
static_assert(offsetof(FrameData, pool750.end) == 0x758, "FrameData pool750.end at +0x758");
static_assert(offsetof(FrameData, pool750.capacity) == 0x760, "FrameData pool750.capacity at +0x760");
static_assert(offsetof(FrameData, pool768.begin) == 0x768, "FrameData pool768.begin at +0x768");
static_assert(offsetof(FrameData, pool768.end) == 0x770, "FrameData pool768.end at +0x770");
static_assert(offsetof(FrameData, pool768.capacity) == 0x778, "FrameData pool768.capacity at +0x778");
static_assert(offsetof(FrameData, pool780.begin) == 0x780, "FrameData pool780.begin at +0x780");
static_assert(offsetof(FrameData, pool780.end) == 0x788, "FrameData pool780.end at +0x788");
static_assert(offsetof(FrameData, pool780.capacity) == 0x790, "FrameData pool780.capacity at +0x790");
static_assert(offsetof(FrameData, pool828.begin) == 0x828, "FrameData pool828.begin at +0x828");
static_assert(offsetof(FrameData, pool828.end) == 0x830, "FrameData pool828.end at +0x830");
static_assert(offsetof(FrameData, pool828.capacity) == 0x838, "FrameData pool828.capacity at +0x838");
static_assert(offsetof(FrameData, vec8a0.begin) == 0x8A0, "FrameData vec8a0.begin at +0x8A0");
static_assert(offsetof(FrameData, vec8a0.end) == 0x8A8, "FrameData vec8a0.end at +0x8A8");
static_assert(offsetof(FrameData, vec8a0.capacity) == 0x8B0, "FrameData vec8a0.capacity at +0x8B0");

} // namespace native::helpers
