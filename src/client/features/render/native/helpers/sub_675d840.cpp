// LIFT 0x675d840 size 0x181 1.26.62.01 sub_675d840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675d840.h"


namespace native::helpers {

LIFT_FN(sub_675d840, "sub_675d840", 0x675d840, sub_675d840, nullptr);

// Verbatim call instructions from the disassembly of [0x675d840, 0x675d9c1) (rdis `fn` output).
#if 0
0x675d87a  call qword ptr [0xF99FFA0]
0x675d8dc  call qword ptr [0xF99FFA0]
0x675d921  call 0xE935700
0x675d98d  call 0x9BC830
0x675d99c  call 0x9BC830
0x675d9ba  call qword ptr [0xF9A8C78]
#endif

// Helper: invoke the allocator vtable slot 1 through the guarded-indirect-call slot.
// rax = vtable[1] is the entry point; rcx = context object, rdx = size.
static void* call_allocator_slot1(uint32_t size) {
    void** context = native::gameData<void**>(0x1233E1A8);
    void* vtable = context[0];
    using AllocFn = void*(*)(void* context, uint32_t size);
    AllocFn alloc = reinterpret_cast<AllocFn>(reinterpret_cast<uintptr_t*>(vtable)[1]);
    return alloc(context, size);
}

FrameBuilder* sub_675d840(FrameBuilder* self, const InputParam* param) {
    // Declare all variables at function scope so goto never skips initialization.
    SentinelNode* sentinel = nullptr;
    ArrayNode* array = nullptr;
    uint64_t array_plus_0x80 = 0;

    // 0x675d840..0x675d88c: basic block 0
    self->f0 = param->f0;
    self->f8[0] = 0;
    self->f8[1] = 0;

    sentinel = reinterpret_cast<SentinelNode*>(call_allocator_slot1(0x30u));
    if (!sentinel) goto L_0x675d988;

    // 0x675d88c..0x675d8ef: basic block 1
    L_0x675d88c:;
    sentinel->next = sentinel;
    sentinel->prev = sentinel;
    self->f8[0] = reinterpret_cast<uint64_t>(sentinel);

    self->f18[0] = nullptr;
    self->f18[1] = nullptr;
    self->f28 = 0;
    self->f30 = 7;
    self->f38 = 8;
    self->f0 = 0x3F800000u;  // 1.0f bit pattern

    array = reinterpret_cast<ArrayNode*>(call_allocator_slot1(0x80u));
    if (!array) goto L_0x675d997;

    // 0x675d8ef..0x675d905: basic block 2 (guard / fast path)
    L_0x675d8ef:;
    if (self->f28 == reinterpret_cast<uint64_t>(self->f18[0])) {
        goto L_0x675d926;
    }
    {
        uint64_t diff = self->f28 - reinterpret_cast<uint64_t>(self->f18[0]);
        if (diff < 0x1000u) {
            // 0x675d921..0x675d926: basic block 6 (from the jb edge) -- rcx == f18[0]
            sub_e935700(reinterpret_cast<uint64_t>(self->f18[0]), diff, nullptr, nullptr);
            goto L_0x675d926;
        }
        // 0x675d905..0x675d91a: basic block 4
        uint64_t* array_ptr = reinterpret_cast<uint64_t*>(self->f18[0]);
        uint64_t rax_val = array_ptr[-1];                      // [rcx-8]
        uint64_t rcx_val = (reinterpret_cast<uint64_t>(array_ptr) - 8) - rax_val;
        if (rcx_val >= 0x20u) {
            goto L_0x675d9a7;
        }
        // 0x675d91a..0x675d921: basic block 5
        diff += 0x27u;
        // 0x675d921..0x675d926: basic block 6 (fallthrough) -- rcx == rax == array_ptr[-1]
        sub_e935700(rax_val, diff, nullptr, nullptr);
        // fallthrough to block 7
    }

    // 0x675d926..0x675d988: basic block 7 (success completion)
    L_0x675d926:;
    self->f18[0] = array;
    array_plus_0x80 = reinterpret_cast<uint64_t>(array) + 0x80;  // sub rax, -0x80  ==  rax + 0x80
    self->f18[1] = reinterpret_cast<void*>(array_plus_0x80);
    self->f28 = array_plus_0x80;

    for (size_t idx = 0; idx < 16; ++idx) {
        array->ptrs[idx] = sentinel;
    }

    return self;

    // 0x675d988..0x675d997: basic block 8 (error path 1: sentinel allocation failed)
    // Original calls sub_9bc830(0x30) and jumps to block 1 WITHOUT re-allocating;
    // sentinel stays null and block 1 dereferences it (null deref / crash).
    L_0x675d988:;
    sub_9bc830(0x30u);
    goto L_0x675d88c;

    // 0x675d997..0x675d9a7: basic block 9 (error path 2: array allocation failed)
    // Original calls sub_9bc830(0x80) and jumps to block 2 WITHOUT re-allocating;
    // array stays null and block 2 dereferences it (null deref / crash).
    L_0x675d997:;
    sub_9bc830(0x80u);
    goto L_0x675d8ef;

    // 0x675d9a7..0x675d9c1: basic block 10 (error path 3: guard check failed)
    L_0x675d9a7:;
    using FailFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
    native::gameData<FailFn>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak();
    return nullptr;  // unreachable (int3 in original)
}

} // namespace native::helpers

// Layout assertions (mirrored from header for liftcheck)
static_assert(offsetof(native::helpers::FrameBuilder, f0) == 0x0, "FrameBuilder f0 offset");
static_assert(offsetof(native::helpers::FrameBuilder, f8) == 0x8, "FrameBuilder f8 offset");
static_assert(offsetof(native::helpers::FrameBuilder, f18) == 0x18, "FrameBuilder f18 offset");
static_assert(offsetof(native::helpers::FrameBuilder, f28) == 0x28, "FrameBuilder f28 offset");
static_assert(offsetof(native::helpers::FrameBuilder, f30) == 0x30, "FrameBuilder f30 offset");
static_assert(offsetof(native::helpers::FrameBuilder, f38) == 0x38, "FrameBuilder f38 offset");
static_assert(sizeof(native::helpers::FrameBuilder) >= 0x40, "FrameBuilder sizeof lower bound");
static_assert(offsetof(native::helpers::InputParam, f0) == 0x0, "InputParam f0 offset");
static_assert(sizeof(native::helpers::InputParam) >= 0x4, "InputParam sizeof lower bound");
static_assert(offsetof(native::helpers::SentinelNode, next) == 0x0, "SentinelNode next offset");
static_assert(offsetof(native::helpers::SentinelNode, prev) == 0x8, "SentinelNode prev offset");
static_assert(sizeof(native::helpers::SentinelNode) >= 0x30, "SentinelNode sizeof lower bound");
static_assert(offsetof(native::helpers::ArrayNode, ptrs) == 0x0, "ArrayNode ptrs offset");
static_assert(sizeof(native::helpers::ArrayNode) >= 0x80, "ArrayNode sizeof lower bound");
