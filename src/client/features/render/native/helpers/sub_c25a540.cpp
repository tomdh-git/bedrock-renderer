// LIFT 0xc25a540 size 0x2e9 1.26.62.01 sub_c25a540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25a540.h"
#include "client/features/render/native/helpers/sub_c2623a0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Allocation-failure handler (boundary function): ecx = requested size. It does
// not return to its caller.
extern "C" void sub_9bc830(std::uint32_t size);

namespace native::helpers {

namespace {

using AllocFn = void* (*)(void* self, std::uint32_t size);       // vtable slot 1
using Slot1OutFn = void* (*)(void* self, void* out);             // vtable slot 1, out pointer
using DeletingDtorFn = void (*)(void* self, std::uint8_t flags); // vtable slot 4 (+0x20)
using DtorFn = void (*)(void* self);                             // vtable slot 0 / slot 1

inline void** vtableOf(void* object) {
    return *reinterpret_cast<void***>(object);
}

// Shared-refcount release: drop the strong count, destroy at zero, then drop
// the weak count and delete. Matches the 0xc25a739 / 0xc25a76d / 0xc25a7a1 shape.
void releaseRef(void* object) {
    if (object == nullptr) return;
    auto* bytes = static_cast<std::uint8_t*>(object);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(bytes + 0x08)) != 0) return;
    reinterpret_cast<DtorFn>(vtableOf(object)[0])(object);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(bytes + 0x0c)) != 0) return;
    reinterpret_cast<DtorFn>(vtableOf(object)[1])(object);
}

} // namespace

LIFT_FN(sub_c25a540, "sub_c25a540", 0xc25a540, sub_c25a540, nullptr);

sub_c25a540_rdx* sub_c25a540(sub_c25a540_rcx* self, sub_c25a540_rdx* output, sub_c25a540_r8* input) {
    // 0xc25a540..0xc25a591: prologue; allocate the 0x38-byte object through
    // [0x1233e1a8]->vtable[1].
    void* allocator = native::gameData<void*>(0x1233E1A8);
    AllocFn allocate = reinterpret_cast<AllocFn>(vtableOf(allocator)[1]);
    sub_c25a540_rax* obj1 = reinterpret_cast<sub_c25a540_rax*>(allocate(allocator, 0x38u));
    if (obj1 == nullptr) {
        // 0xc25a80a..0xc25a814: allocation failure handler.
        sub_9bc830(0x38u);
    }

    // 0xc25a591..0xc25a5c5: initialise obj1: vtable, {ref=1, weak=1}, zero
    // 16-byte payload and the flag byte. [rbp+0x50]/[rbp+0x58] keep the pair.
    *reinterpret_cast<std::uint64_t*>(&obj1->ref_count) = 0x100000001ULL;
    obj1->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF2ACEF0);
    obj1->data[0] = 0;
    obj1->data[1] = 0;
    obj1->flag = 0;
    void* const savedObj1 = reinterpret_cast<std::uint8_t*>(obj1) + 0x10;
    void* const savedObj2 = reinterpret_cast<void*>(obj1);

    alignas(16) std::uint8_t stack18[16] = {};
    void* tempPtr = nullptr;

    // 0xc25a5cd..0xc25a61a: consume input->next (f38).
    void* next = input->next;
    if (next != nullptr) {
        if (next != static_cast<void*>(input)) {
            // 0xc25a5d6..0xc25a5df + 0xc25a612: steal the pointer, clear the slot.
            tempPtr = next;
            input->next = nullptr;
        } else {
            // 0xc25a5e1..0xc25a60c: node points at itself. Take its tail into the
            // stack temporary, then release it through vtable+0x20.
            tempPtr = reinterpret_cast<Slot1OutFn>(vtableOf(next)[1])(next, stack18);
            void* tail = input->next;
            if (tail != nullptr) {
                std::uint8_t flags = tail != static_cast<void*>(input) ? 1u : 0u;
                reinterpret_cast<DeletingDtorFn>(vtableOf(tail)[4])(tail, flags);
                input->next = nullptr; // 0xc25a612
            }
        }
    }

    // 0xc25a61a..0xc25a62f: retain obj1 and stage the pair {obj1+0x10, obj1}.
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&obj1->ref_count));

    // 0xc25a633..0xc25a659: allocate the 0x58-byte object (allocator re-read).
    allocator = native::gameData<void*>(0x1233E1A8);
    allocate = reinterpret_cast<AllocFn>(vtableOf(allocator)[1]);
    sub_c25a540_rax* obj2 = reinterpret_cast<sub_c25a540_rax*>(allocate(allocator, 0x58u));
    if (obj2 == nullptr) {
        // 0xc25a819..0xc25a824: allocation failure handler.
        sub_9bc830(0x58u);
    }

    // 0xc25a659..0xc25a6c3: initialise obj2 and move tempPtr into it.
    obj2->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF4784E0);
    obj2->f40 = 0;
    if (tempPtr != nullptr) {
        if (tempPtr != static_cast<void*>(stack18)) {
            // 0xc25a681..0xc25a685: heap pointer is taken over as-is.
            obj2->f40 = reinterpret_cast<std::uint64_t>(tempPtr);
            tempPtr = nullptr; // 0xc25a6bb
        } else {
            // 0xc25a687..0xc25a6b5: inline temporary; move from it and destroy it.
            obj2->f40 = reinterpret_cast<std::uint64_t>(
                reinterpret_cast<Slot1OutFn>(vtableOf(tempPtr)[1])(
                    tempPtr, reinterpret_cast<std::uint8_t*>(obj2) + 0x08));
            void* held = tempPtr;
            if (held != nullptr) {
                std::uint8_t flags = held != static_cast<void*>(stack18) ? 1u : 0u;
                reinterpret_cast<DeletingDtorFn>(vtableOf(held)[4])(held, flags);
            }
            tempPtr = nullptr; // 0xc25a6bb
        }
    }

    // 0xc25a6c3..0xc25a6dd: copy the pair into obj2 (+0x48/+0x50) and clear the
    // stack pair at [rbp+0x28], then retain self's object ([self], +8).
    obj2->f48 = reinterpret_cast<std::uint64_t>(savedObj1);
    obj2->f50 = reinterpret_cast<std::uint64_t>(savedObj2);

    void* selfObj = *reinterpret_cast<void**>(self); // mov rax,[rdi]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<std::uint8_t*>(selfObj) + 0x08));
    void* selfObjSlot = selfObj;

    alignas(16) std::uint64_t outPair[2] = {0, 0};
    alignas(16) std::uint64_t stack58[8] = {0, 0, 0, 0, 0, 0, 0, 0};

    // 0xc25a6e9..0xc25a6fd: sub_c2623a0(&outPair, [selfObj], &stack58, &selfObjSlot).
    sub_c2623a0_rdx* a1 = reinterpret_cast<sub_c2623a0_rdx*>(*reinterpret_cast<void**>(selfObj));
    sub_c2623a0(reinterpret_cast<sub_c2623a0_rcx*>(outPair), a1,
                reinterpret_cast<sub_c2623a0_r8*>(stack58), &selfObjSlot);

    // 0xc25a6fe..0xc25a71e: destroy obj2 through vtable+0x20 (heap object -> flags 1).
    if (obj2 != nullptr) {
        std::uint8_t flags = obj2 != reinterpret_cast<sub_c25a540_rax*>(stack58) ? 1u : 0u;
        reinterpret_cast<DeletingDtorFn>(vtableOf(obj2)[4])(obj2, flags);
    }

    // 0xc25a71e..0xc25a764: move outPair into obj1->data and release the old
    // data[1].
    std::uint64_t pair0 = outPair[0];
    std::uint64_t pair1 = outPair[1];
    outPair[0] = 0;
    outPair[1] = 0;
    void* old = reinterpret_cast<void*>(obj1->data[1]);
    obj1->data[0] = pair0;
    obj1->data[1] = pair1;
    releaseRef(old);

    // 0xc25a764..0xc25a7ec: outPair[1] and the stack pair were cleared above, so
    // the [rbp+0x48] and [rbp+0x30] releases see null; tempPtr was cleared at
    // 0xc25a6bb. All three tests fall through without a call.
    releaseRef(reinterpret_cast<void*>(outPair[1]));

    // 0xc25a7ec..0xc25a80a: return the pair {obj1+0x10, obj1}.
    output->out_value[0] = reinterpret_cast<std::uint64_t>(savedObj1);
    output->out_value[1] = reinterpret_cast<std::uint64_t>(savedObj2);

    return output;
}

} // namespace native::helpers

// offsetof static_assert layout checks live in sub_c25a540.h (static_assert).
