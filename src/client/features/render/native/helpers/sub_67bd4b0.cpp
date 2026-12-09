// LIFT 0x67bd4b0 size 0x405 1.26.62.01 sub_67bd4b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bd4b0.h"
#include "client/features/render/native/helpers/sub_67ba750.h"
#include "client/features/render/native/helpers/sub_67bb680.h"
#include "client/features/render/native/helpers/sub_67bc2c0.h"

#include <cstdint>
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_67bd4b0, "sub_67bd4b0", 0x67bd4b0, sub_67bd4b0, nullptr);

#if 0
0x67bd609  call 0x67BB680
0x67bd6a3  call 0x67BA750
0x67bd73f  call qword ptr [0xF99FFA0]
0x67bd755  call qword ptr [0xF99FFA0]
0x67bd7a6  call qword ptr [0xF99FFA0]
0x67bd7bc  call qword ptr [0xF99FFA0]
0x67bd7c6  call 0x67BC2C0
0x67bd7e6  call qword ptr [0xF99FFA0]
0x67bd7fc  call qword ptr [0xF99FFA0]
0x67bd81d  call qword ptr [0xF99FFA0]
0x67bd833  call qword ptr [0xF99FFA0]
0x67bd854  call qword ptr [0xF99FFA0]
0x67bd86a  call qword ptr [0xF99FFA0]
0x67bd88b  call qword ptr [0xF99FFA0]
0x67bd8a1  call qword ptr [0xF99FFA0]
#endif

static_assert(offsetof(sub_67bd4b0_StackFrame, slot_1d0) == 0x1d0, "stack layout");

// Guarded indirect call: call the value that is in RAX, never sub_eea6040.
static inline void call_vtable_slot0(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Dtor = void (__fastcall*)(void*);
    reinterpret_cast<Dtor>(vtable[0])(obj);
}

static inline void call_vtable_slot1(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using DelDtor = void (__fastcall*)(void*);
    reinterpret_cast<DelDtor>(vtable[1])(obj);
}

// Increment strong refcount (lock inc dword ptr [ptr+8])
static inline void refcount_inc(void* ptr) {
    if (ptr) {
        auto obj = static_cast<sub_67bd4b0_RefCounted*>(ptr);
        _InterlockedIncrement(reinterpret_cast<long*>(&obj->strong_refcount));
    }
}

// Decrement strong refcount; if zero, call vtable[0] (destructor), then decrement weak refcount;
// if weak also zero, call vtable[1] (deleting destructor)
static inline void refcount_dec_and_cleanup(void* ptr) {
    if (!ptr) return;
    auto obj = static_cast<sub_67bd4b0_RefCounted*>(ptr);
    long refs = _InterlockedDecrement(reinterpret_cast<long*>(&obj->strong_refcount));
    if (refs != 0) return;
    call_vtable_slot0(obj);
    long weak = _InterlockedDecrement(reinterpret_cast<long*>(&obj->weak_refcount));
    if (weak != 0) return;
    call_vtable_slot1(obj);
}

static inline void*& slot_160(sub_67bd4b0_StackFrame* f) { return f->slot_158[1]; }
static inline void*& slot_170(sub_67bd4b0_StackFrame* f) { return *reinterpret_cast<void**>(&f->slot_168[1]); }
static inline std::uint64_t& slot_1c0_u64(sub_67bd4b0_StackFrame* f) { return *reinterpret_cast<std::uint64_t*>(&f->slot_1c0); }
static inline std::uint64_t& slot_1d0_u64(sub_67bd4b0_StackFrame* f) { return f->slot_1d0; }
static inline std::uint64_t& slot_1e0_u64(sub_67bd4b0_StackFrame* f) { return reinterpret_cast<std::uint64_t&>(f->slot_1e0); }
static inline void*& slot_188_ptr(sub_67bd4b0_StackFrame* f) { return *reinterpret_cast<void**>(&f->slot_188); }

void* sub_67bd4b0(void* ctx, void* dst, void* src) {
    // 0x67bd4b0..0x67bd8b5
    auto context = static_cast<sub_67bd4b0_Context*>(ctx);
    auto dest = static_cast<sub_67bd4b0_Destination*>(dst);
    auto source = static_cast<sub_67bd4b0_Source*>(src);

    alignas(16) std::uint8_t stack_storage[0x290];
    auto rbp = stack_storage + 0x80;
    auto frame = reinterpret_cast<sub_67bd4b0_StackFrame*>(rbp);
    auto sub_frame = rbp - 0x40;

    // 0x67bd4b0..0x67bd4e1
    frame->slot_208 = static_cast<std::uint64_t>(-2);

    void* ptr1 = source->refcounted_ptr1;
    // 0x67bd4e1..0x67bd4e3
    if (ptr1) refcount_inc(ptr1);
    slot_1d0_u64(frame) = reinterpret_cast<std::uint64_t>(source->vtable);
    frame->slot_1d8 = ptr1;
    std::memset(&frame->slot_1e0, 0, 16);

    // 0x67bd4ed..0x67bd4ef
    // (edx == 0 when ptr1 was null; [rbp+0x1D8] = ptr1)

    // 0x67bd4ef..0x67bd507
    void* ptr2 = source->refcounted_ptr2;
    // 0x67bd50e..0x67bd510
    if (ptr2) refcount_inc(ptr2);
    slot_1e0_u64(frame) = source->field_10;
    frame->slot_1e8 = ptr2;

    // 0x67bd521..0x67bd523
    // (eax == 0 when ptr2 was null)

    // 0x67bd523..0x67bd556
    std::memcpy(&frame->slot_1f0, &source->data_20, 16);
    frame->slot_200 = source->field_30;
    std::memset(&frame->slot_190, 0, 16);

    // 0x67bd556..0x67bd56f
    if (frame->slot_1d8) refcount_inc(frame->slot_1d8);
    frame->slot_190 = reinterpret_cast<void*>(frame->slot_1d0);
    frame->slot_198 = frame->slot_1d8;
    std::memset(&frame->slot_1a0, 0, 16);

    // 0x67bd56f..0x67bd572
    // (r8 == 0 when ptr1 was null)

    // 0x67bd572..0x67bd598
    {
        auto rdx = &frame->slot_1f0;
        frame->slot_190 = reinterpret_cast<void*>(frame->slot_1d0);
        frame->slot_198 = frame->slot_1d8;
        std::memset(&frame->slot_1a0, 0, 16);
    }

    // 0x67bd598..0x67bd5a9
    if (frame->slot_1e8) refcount_inc(frame->slot_1e8);
    frame->slot_1a0 = reinterpret_cast<void*>(slot_1e0_u64(frame));
    frame->slot_1a8 = frame->slot_1e8;

    // 0x67bd5a7..0x67bd5a9
    // (edi == 0 when ptr2 was null)

    // 0x67bd5a9..0x67bd5d3
    std::memcpy(&frame->slot_1b0, &frame->slot_1f0, 16);
    slot_1c0_u64(frame) = frame->slot_200;

    // 0x67bd5d3..0x67bd609
    auto base = reinterpret_cast<std::uintptr_t>(ctx);
    sub_67bb680(sub_frame,
        reinterpret_cast<void*>(base + 0x110),
        reinterpret_cast<void*>(base + 0x0b8),
        reinterpret_cast<void*>(base + 0x060),
        reinterpret_cast<void*>(base + 0x058),
        reinterpret_cast<void*>(base + 0x050),
        reinterpret_cast<void*>(base + 0x008),
        ctx);

    // 0x67bd60e..0x67bd60f
    // (nop, xorps)

    // 0x67bd60f..0x67bd63b
    std::memset(&frame->slot_158, 0, 16);

    if (frame->slot_198) refcount_inc(frame->slot_198);
    frame->slot_158[0] = reinterpret_cast<void*>(frame->slot_190);
    slot_160(frame) = frame->slot_198;
    std::memset(&frame->slot_168, 0, 16);

    if (frame->slot_1a8) refcount_inc(frame->slot_1a8);
    frame->slot_168[0] = slot_1e0_u64(frame);
    slot_170(frame) = frame->slot_1a8;

    std::memcpy(&frame->slot_178, &frame->slot_1b0, 16);
    slot_188_ptr(frame) = reinterpret_cast<void*>(slot_1c0_u64(frame));

    // 0x67bd69c..0x67bd6a3
    sub_67ba750(dst, sub_frame);

    // 0x67bd6a8..0x67bd6a9
    // (nop, xorps)

    // 0x67bd6a9..0x67bd6bd
    std::memset(reinterpret_cast<std::uint8_t*>(dst) + 0x198, 0, 16);

    if (slot_160(frame)) refcount_inc(slot_160(frame));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x198) = frame->slot_158[0];
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1a0) = slot_160(frame);
    std::memset(reinterpret_cast<std::uint8_t*>(dst) + 0x1a8, 0, 16);

    // 0x67bd6bd..0x67bd6ce
    // (ecx == 0 when slot_160 was null)

    // 0x67bd6ce..0x67bd6fb
    if (slot_170(frame)) {
        refcount_inc(slot_170(frame));
        std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x1a8, &frame->slot_168, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x1b8, &frame->slot_178, 16);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1c8) = slot_188_ptr(frame);
        refcount_dec_and_cleanup(slot_170(frame));
    } else {
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1a8) = reinterpret_cast<void*>(frame->slot_168[0]);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1b0) = 0;
        std::memcpy(reinterpret_cast<std::uint8_t*>(dst) + 0x1b8, &frame->slot_178, 16);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + 0x1c8) = slot_188_ptr(frame);
    }

    // 0x67bd75d..0x67bd78b
    // (fall-through of else path: [rsi+0x1A8] = slot_168[0], [rsi+0x1B0] = 0,
    //  [rsi+0x1B8] = slot_178, [rsi+0x1C8] = slot_188_ptr)

    // 0x67bd78b..0x67bd7c2
    if (slot_160(frame)) refcount_dec_and_cleanup(slot_160(frame));

    // 0x67bd7c2..0x67bd7cb
    sub_67bc2c0(sub_frame);

    // 0x67bd7cb..0x67bd802
    if (frame->slot_1a8) refcount_dec_and_cleanup(frame->slot_1a8);

    // 0x67bd802..0x67bd839
    if (frame->slot_198) refcount_dec_and_cleanup(frame->slot_198);

    // 0x67bd839..0x67bd870
    if (frame->slot_1e8) refcount_dec_and_cleanup(frame->slot_1e8);

    // 0x67bd870..0x67bd8a7
    if (frame->slot_1d8) refcount_dec_and_cleanup(frame->slot_1d8);

    // 0x67bd8a7..0x67bd8b5
    return dst;
}

} // namespace native::helpers
