// LIFT 0x67d3850 size 0x4d0 1.26.62.01 sub_67d3850
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d3850.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67d3850, "sub_67d3850", 0x67d3850, sub_67d3850, nullptr);

// Verbatim call instructions from the disassembly of [0x67d3850, 0x67d3d20) (rdis `fn` output).
#if 0
0x67d3876  call 0x5ABA5C0
0x67d38c1  call qword ptr [0xF99FFA0]
0x67d38f5  call 0x1EF6F90
0x67d390d  call qword ptr [0xF99FFA0]
0x67d393a  call 0x675F3B0
0x67d3971  call qword ptr [0xF99FFA0]
0x67d3980  call 0x675FB30
0x67d3998  call qword ptr [0xF99FFA0]
0x67d39d1  call qword ptr [0xF99FFA0]
0x67d39f8  call 0xE869FF0
0x67d3a31  call 0x6760710
0x67d3a49  call qword ptr [0xF99FFA0]
0x67d3a8a  call qword ptr [0xF99FFA0]
0x67d3b0a  call 0x6760A80
0x67d3b22  call qword ptr [0xF99FFA0]
0x67d3b54  call qword ptr [0xF99FFA0]
0x67d3b80  call 0x6760E60
0x67d3b98  call qword ptr [0xF99FFA0]
0x67d3bcf  call qword ptr [0xF99FFA0]
0x67d3bfb  call 0x6760E60
0x67d3c13  call qword ptr [0xF99FFA0]
0x67d3c3c  call qword ptr [0xF99FFA0]
0x67d3c6b  call 0x6760E60
0x67d3c83  call qword ptr [0xF99FFA0]
0x67d3cba  call qword ptr [0xF99FFA0]
0x67d3cda  call 0xEEC6EC0
0x67d3cf3  call 0x5ABA6D0
0x67d3d0b  call qword ptr [0xF99FFA0]
#endif

// Forward declarations for structs from other lifted headers (to avoid header conflicts)
struct DrawItem {
    float m[16];
    std::uint8_t tag;
    std::uint8_t pad[7];
};
struct DrawItemPool {
    DrawItem* begin;
    DrawItem* end;
    DrawItem* capacity;
};
struct VecBase {
    std::uint64_t begin;
    std::uint64_t end;
    std::uint64_t capacity;
};
struct Element {
    std::uint64_t data0;
    std::uint8_t data8;
    std::uint8_t pad[0x77];
    std::uint64_t data80;
};

// Forward declarations for lifted callees (called through their native symbols)
void* sub_675f3b0(void*, void*);     // 0x675F3B0
DrawItem* sub_675fb30(DrawItemPool*, DrawItem*);  // 0x675FB30
uintptr_t sub_6760710(VecBase*, Element*, Element*);  // 0x6760710
void* sub_6760a80(void*, void*, void*);  // 0x6760A80
void sub_6760e60(void*, void*);  // 0x6760E60

// Forward declarations for boundary/outside callees
extern "C" void sub_1ef6f90(void* dst, const void* src);  // 0x1EF6F90 - boundary/STL
extern "C" void sub_eec6ec0(void* dst, const void* src, std::size_t count);  // 0xEEC6EC0 - memcpy thunk
extern "C" void sub_5aba6d0(void* frameData, void* ptr, void* data);  // 0x5ABA6D0 - boundary/STL
// sub_e869ff0 from d3d12
namespace d3d12 { struct MoveStruct; MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src); }

// The CFG guard call pattern: before each `call qword ptr [0xF99FFA0]`, the code loads
// the target function into RAX (from global vtable slot 2) and a parameter into DL.
// The CFG guard at 0xF99FFA0 validates RAX and jumps to it. We call the target directly.
// Target: global vtable slot 2 (offset 0x10), parameter: DL value.
static inline std::uint8_t cfg_guarded_call(std::uint8_t dl) {
    void* globalObj = native::gameData<void*>(0x1233E1B0);
    void** globalVtable = *reinterpret_cast<void***>(globalObj);
    using Fn = std::uint8_t(*)(void*, std::uint8_t);
    Fn target = reinterpret_cast<Fn>(globalVtable[2]); // vtable slot 2
    return target(nullptr, dl); // rcx is not used by the target based on disassembly
}

uintptr_t sub_67d3850(void* renderGlobal, InputValue16* inputVal, DrawItemPoolRecord* drawItemPool, TransformRecord* transform) {
    // 0x67d3850..0x67d38da: basic block 0
    // prologue, stack setup, get thread-local frame data, init xmm save area, first guarded call
    FrameData* frameData = reinterpret_cast<FrameData*>(::native::ThreadLocalObject_get(renderGlobal));
    StackFrame stackFrame{};
    stackFrame.saved_guard_cookie = 0xFFFFFFFFFFFFFFFE;
    stackFrame.saved_rdi_d0 = reinterpret_cast<std::uintptr_t>(transform);
    stackFrame.saved_rdi_d8 = reinterpret_cast<std::uintptr_t>(transform);

    // Zero xmm save areas (rbp-0x50 through rbp+0x60) - already zeroed by {}

    // First guarded call: rcx = global vtable slot 2, dl = 0x4A
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Check pool8a8 head vs limit
    std::uint64_t pool8a8_head = frameData->pool8a8_head;
    std::uint8_t pool8b0_flag = frameData->pool8b0_flag;
    if (pool8a8_head == pool8b0_flag) {
        goto L_0x67d38eb;
    }

L_0x67d38da:
    // 0x67d38da..0x67d38eb: basic block 1
    // Push 16-bit value to pool8a8
    *reinterpret_cast<std::uint16_t*>(pool8a8_head) = inputVal->value;
    frameData->pool8a8_head += 2;
    goto L_0x67d38fb;

L_0x67d38eb:
    // 0x67d38eb..0x67d38fb: basic block 2
    // Call sub_1ef6f90 to expand pool8a8
    sub_1ef6f90(&frameData->pool8a0_flag, inputVal);
    // fallthrough

L_0x67d38fb:
    // 0x67d38fb..0x67d39ea: basic block 3
    // Second guarded call
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Compute pool8a8 count: (head - base) / 2 - 1
    std::uint32_t pool8a8_count = static_cast<std::uint32_t>((frameData->pool8a8_head - frameData->pool8a0_flag) >> 1);
    if (pool8a8_count != 0) pool8a8_count--;
    stackFrame.xmm_save3[0] = pool8a8_count; // [rbp-0x48]

    // Call sub_675f3b0: push to pool780 (DrawItem pool +0x780)
    sub_675f3b0(&frameData->pool780_flag, drawItemPool);

    // Compute pool788 count: (count - base) / 8 * 0xFFFF8BA3 - 1
    std::uint32_t pool788_count = static_cast<std::uint32_t>((frameData->pool788_count - frameData->pool780_flag) >> 3);
    pool788_count = static_cast<std::uint32_t>(pool788_count * 0xFFFF8BA3);
    if (pool788_count != 0) pool788_count--;
    stackFrame.xmm_save2[0] = pool788_count; // [rbp-0x30]

    // Third guarded call before sub_675fb30
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Call sub_675fb30: push to pool648 (transform variant pool +0x648)
    sub_675fb30(reinterpret_cast<DrawItemPool*>(&frameData->pool648_flag), reinterpret_cast<DrawItem*>(transform));

    // Fourth guarded call
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Compute pool650 count: (count - base) / 8 * 0xFFFF8E39 - 1
    std::uint32_t pool650_count = static_cast<std::uint32_t>((frameData->pool650_count - frameData->pool648_flag) >> 3);
    pool650_count = static_cast<std::uint32_t>(pool650_count * 0xFFFF8E39);
    if (pool650_count != 0) pool650_count--;
    stackFrame.xmm_save1[0] = pool650_count; // [rbp-0x16]

    // Fifth guarded call
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Check pool770 head vs limit
    std::uint64_t pool770_head = frameData->pool770_head;
    std::uint8_t pool778_flag = frameData->pool778_flag;
    if (pool770_head == pool778_flag) {
        goto L_0x67d3a24;
    }

L_0x67d39ea:
    // 0x67d39ea..0x67d3a24: basic block 4
    // Fast path: copy transform record to pool770 slot
    {
        void* dstSlot = reinterpret_cast<void*>(pool770_head);
        *reinterpret_cast<void**>(dstSlot) = transform->vtable[0];
        // sub_e869ff0 copies 8 bytes at offset 8 - cast to MoveStruct* for the call
        d3d12::sub_e869ff0(reinterpret_cast<d3d12::MoveStruct*>(pool770_head + 8), reinterpret_cast<const d3d12::MoveStruct*>(reinterpret_cast<std::uintptr_t>(transform) + 8));
        *reinterpret_cast<void**>(pool770_head + 0x80) = transform->field80;
        const_cast<TransformRecord*>(transform)->field80 = nullptr;
        frameData->pool770_head += 0x88;
    }
    goto L_0x67d3a37;

L_0x67d3a24:
    // 0x67d3a24..0x67d3a37: basic block 5
    // Slow path: call sub_6760710 to expand pool770
    sub_6760710(reinterpret_cast<VecBase*>(&frameData->pool768_flag), reinterpret_cast<Element*>(pool770_head), reinterpret_cast<Element*>(transform));
    // fallthrough

L_0x67d3a37:
    // 0x67d3a37..0x67d3aa3: basic block 6
    // Sixth guarded call
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Set constant 0x2003001
    stackFrame.xmm_save6[0] = 0x2003001; // [rbp-0x58]

    // Compute pool770 count: (head - base) / 8 * 0xFFFFF0F1 - 1
    std::uint32_t pool770_count = static_cast<std::uint32_t>((frameData->pool770_head - frameData->pool768_flag) >> 3);
    pool770_count = static_cast<std::uint32_t>(pool770_count * 0xFFFFF0F1);
    if (pool770_count != 0) pool770_count--;
    stackFrame.xmm_save0[1] = pool770_count; // [rbp-0x2E]

    // Seventh guarded call
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Check pool758 head vs limit
    std::uint64_t pool758_head = frameData->pool758_head;
    std::uint8_t pool760_flag = frameData->pool760_flag;
    if (pool758_head == pool760_flag) {
        goto L_0x67d3b00;
    }

L_0x67d3aa3:
    // 0x67d3aa3..0x67d3b00: basic block 7
    // Fast path: copy 0x58 bytes from transform (rdi saved at rbp+0xD0) to pool758
    {
        TransformRecord* srcTransform = reinterpret_cast<TransformRecord*>(stackFrame.saved_rdi_d0);
        void* dstPool758 = reinterpret_cast<void*>(pool758_head);

        // Copy field10 (uint32)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x10) = srcTransform->field10;
        // Copy 16 bytes at offset 0 (vtable[0], vtable[1])
        *reinterpret_cast<std::uint64_t*>(dstPool758) = *reinterpret_cast<const std::uint64_t*>(srcTransform);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 8) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uintptr_t>(srcTransform) + 8);
        // Copy field14 (uint8)
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x14) = srcTransform->field14;
        // Copy floats at 0x18, 0x1c, 0x20, 0x24
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x18) = srcTransform->f18;
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x1c) = srcTransform->f1c;
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x20) = srcTransform->f20;
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x24) = srcTransform->f24;
        // Copy 16 bytes at 0x28, 0x38, 0x47 (overlapping)
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x28) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uintptr_t>(srcTransform) + 0x28);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x30) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uintptr_t>(srcTransform) + 0x30);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x38) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uintptr_t>(srcTransform) + 0x38);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x40) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uintptr_t>(srcTransform) + 0x40);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x47) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uintptr_t>(srcTransform) + 0x47);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(dstPool758) + 0x4f) = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uintptr_t>(srcTransform) + 0x4f);

        // Advance pool758 head by 0x58
        frameData->pool758_head += 0x58;
    }
    goto L_0x67d3b10;

L_0x67d3b00:
    // 0x67d3b00..0x67d3b10: basic block 8
    // Slow path: call sub_6760a80 to expand pool758
    {
        TransformRecord* srcTransform = reinterpret_cast<TransformRecord*>(stackFrame.saved_rdi_d0);
        sub_6760a80(&frameData->pool750_flag, srcTransform, srcTransform);
    }
    // fallthrough

L_0x67d3b10:
    // 0x67d3b10..0x67d3b6d: basic block 9
    // Eighth guarded call
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Compute pool758 count: (head - base) / 8 * 0xFFFF8BA3 - 1
    std::uint32_t pool758_count = static_cast<std::uint32_t>((frameData->pool758_head - frameData->pool750_flag) >> 3);
    pool758_count = static_cast<std::uint32_t>(pool758_count * 0xFFFF8BA3);
    if (pool758_count != 0) pool758_count--;
    stackFrame.xmm_save0[0] = pool758_count; // [rbp-0x2C]

    // Ninth guarded call
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Check pool2d8 head vs limit (pool2e0_flag)
    std::uint64_t pool2d8_head = frameData->pool2d8_head;
    std::uint8_t pool2e0_flag = frameData->pool2e0_flag;
    if (pool2d8_head == pool2e0_flag) {
        goto L_0x67d3b79;
    }

L_0x67d3b6d:
    // 0x67d3b6d..0x67d3b79: basic block 10
    // Fast path: increment pool2d8 head
    frameData->pool2d8_head++;
    goto L_0x67d3b86;

L_0x67d3b79:
    // 0x67d3b79..0x67d3b86: basic block 11
    // Slow path: call sub_6760e60 to expand pool2d0
    sub_6760e60(&frameData->pool2d0_count, nullptr);
    // fallthrough

L_0x67d3b86:
    // 0x67d3b86..0x67d3be8: basic block 12
    // Tenth guarded call
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Set constant 0x4000000002007001
    stackFrame.xmm_save6[0] = 0x4000000002007001; // [rbp-0x58]

    // Compute pool2d0 available: ~count + head
    std::uint32_t pool2d0_avail = ~frameData->pool2d0_count + static_cast<std::uint32_t>(frameData->pool2d8_head);
    stackFrame.xmm_save4[0] = pool2d0_avail; // [rbp+0x34]

    // Eleventh guarded call
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Check pool890 head vs limit (pool898_flag)
    std::uint64_t pool890_head = frameData->pool890_head;
    std::uint8_t pool898_flag = frameData->pool898_flag;
    if (pool890_head == pool898_flag) {
        goto L_0x67d3bf4;
    }

L_0x67d3be8:
    // 0x67d3be8..0x67d3bf4: basic block 13
    // Fast path: increment pool890 head
    frameData->pool890_head++;
    goto L_0x67d3c01;

L_0x67d3bf4:
    // 0x67d3bf4..0x67d3c01: basic block 14
    // Slow path: call sub_6760e60 to expand pool888
    sub_6760e60(&frameData->pool888_count, nullptr);
    // fallthrough

L_0x67d3c01:
    // 0x67d3c01..0x67d3c55: basic block 15
    // Twelfth guarded call
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Compute pool888 available: ~count + head
    std::uint32_t pool888_avail = ~frameData->pool888_count + static_cast<std::uint32_t>(frameData->pool890_head);
    stackFrame.xmm_save5[1] = pool888_avail; // [rbp-0x46]

    // Thirteenth guarded call
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Check pool608 head vs limit (pool610_flag)
    std::uint64_t pool608_head = frameData->pool608_head;
    std::uint8_t pool610_flag = frameData->pool610_flag;
    if (pool608_head == pool610_flag) {
        goto L_0x67d3c61;
    }

L_0x67d3c55:
    // 0x67d3c55..0x67d3c61: basic block 16
    // Fast path: increment pool608 head
    frameData->pool608_head++;
    goto L_0x67d3c71;

L_0x67d3c61:
    // 0x67d3c61..0x67d3c71: basic block 17
    // Slow path: call sub_6760e60 to expand pool600
    sub_6760e60(&frameData->pool600_count, nullptr);
    // fallthrough

L_0x67d3c71:
    // 0x67d3c71..0x67d3ccd: basic block 18
    // Fourteenth guarded call
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Set constant 0x4000000012007003
    stackFrame.xmm_save6[0] = 0x4000000012007003; // [rbp-0x58]

    // Compute pool600 available: ~count + head
    std::uint32_t pool600_avail = ~frameData->pool600_count + static_cast<std::uint32_t>(frameData->pool608_head);
    stackFrame.xmm_save1[1] = pool600_avail; // [rbp-0x10]

    // Fifteenth guarded call
    stackFrame.guard_flag = cfg_guarded_call(0x4A);

    // Check pool8 head vs limit (pool10)
    // pool8_head is at frameData->vtable1 (+0x8), pool10_limit is at frameData->vtable2 (+0x10)
    std::uint64_t pool8_head = reinterpret_cast<std::uintptr_t>(frameData->vtable1);
    std::uint64_t pool10_limit = reinterpret_cast<std::uintptr_t>(frameData->vtable2);
    if (pool8_head == pool10_limit) {
        goto L_0x67d3ce9;
    }

L_0x67d3ccd:
    // 0x67d3ccd..0x67d3ce9: basic block 19
    // Fast path: memcpy 0xC8 bytes from stack frame (rbp-0x58) to pool8 head
    sub_eec6ec0(reinterpret_cast<void*>(pool8_head), &stackFrame.xmm_save6, 0xC8);
    frameData->vtable1 = reinterpret_cast<void*>(pool8_head + 0xC8);
    goto L_0x67d3cf9;

L_0x67d3ce9:
    // 0x67d3ce9..0x67d3cf9: basic block 20
    // Slow path: call sub_5aba6d0
    sub_5aba6d0(frameData, reinterpret_cast<void*>(pool8_head), &stackFrame.xmm_save6);
    // fallthrough

L_0x67d3cf9:
    // 0x67d3cf9..0x67d3d20: basic block 21
    // Sixteenth guarded call (final)
    stackFrame.guard_flag = cfg_guarded_call(stackFrame.guard_flag);

    // Epilogue
    return 0;
}

} // namespace native::helpers