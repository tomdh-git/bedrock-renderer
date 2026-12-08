// LIFT 0x663a1a0 size 0x1e8 1.26.62.01 sub_663a1a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663a1a0.h"
#include "client/features/render/native/helpers/sub_675a9e0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include <cstdint>
#include <cstdlib>
#include <intrin.h>

namespace native {
void* sub_e935700(void* a0);
}

namespace native::helpers {

LIFT_FN(sub_663a1a0, "sub_663a1a0", 0x663a1a0, sub_663a1a0, nullptr);

#if 0
0x663a1fe  call 0x675A9E0
0x663a21e  call qword ptr [0xF99FFA0]
0x663a27f  call 0x675A9E0
0x663a294  call 0xABD50
0x663a2a9  call 0x5F6920
0x663a2c9  call qword ptr [0xF99FFA0]
0x663a30f  call qword ptr [0xF99FFA0]
0x663a346  call 0xE935700
0x663a363  call 0x9BC830
0x663a381  call qword ptr [0xF9A8C78]
#endif

using ::native::gameData;
using ::native::imageBase;

void sub_663a1a0(void* self, const sub_663a1a0_rdx* range) {
    const sub_663a1a0_rcx* rcx_obj = static_cast<const sub_663a1a0_rcx*>(self);
    const sub_663a1a0_rdx* rdx_obj = range;

    struct Frame {
        std::uint64_t iterBegin;
        std::uint64_t iterEnd;
        std::uint64_t iterEndCopy;
    };
    Frame frame = {0, 0, 0};

    std::uint64_t allocatedObject = 0;
    std::uint64_t count = 0;
    std::uint64_t count2 = 0;
    uintptr_t abd50_result = 0;
    void* tempBuffer = nullptr;
    std::uint64_t iterBegin0 = 0;
    std::uint64_t iterBeginPre = 0;
    std::uint64_t iterEndPre = 0;

    auto mul_count = [](std::uint64_t diff) {
        return ((diff >> 4) | ((diff >> 63) ? 0xF000000000000000ULL : 0)) * 0xAAAAAAAAAAAAAAABULL;
    };

    frame.iterBegin = 0;
    frame.iterEnd = 0;
    frame.iterEndCopy = 0;

    count = mul_count(rdx_obj->rangeEnd - rdx_obj->rangeBegin);

    native::helpers::sub_675a9e0(&frame.iterBegin, count, (void*)rdx_obj, (void*)&rdx_obj->rangeEnd);

    allocatedObject = 0;

    void* allocator_obj = gameData<void*>(0x1233E1A8);
    void** allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    using AllocFn = void* (*)(void*, std::uint32_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(allocator_vtable[1]);
    allocatedObject = reinterpret_cast<std::uint64_t>(alloc_fn(allocator_obj, 0x28));

    if (allocatedObject == 0) goto L_0x663a35e;
    goto L_0x663a231;

L_0x663a231:;
    {
        auto* obj = reinterpret_cast<sub_663a1a0_rax*>(reinterpret_cast<void*>(allocatedObject));
        obj->vtable = reinterpret_cast<void*>(imageBase() + 0xF2BECD0);
        obj->allocatorFn = self;
        obj->padding[0] = 0;
        obj->padding[1] = 0;
        obj->destructorFn = nullptr;
    }

    iterBeginPre = frame.iterBegin;
    iterEndPre = frame.iterEnd;
    count2 = mul_count(iterEndPre - iterBeginPre);

    native::helpers::sub_675a9e0(reinterpret_cast<void*>(allocatedObject + 0x10), count2, &frame.iterBegin, &frame.iterEnd);
    iterBegin0 = frame.iterBegin;

    abd50_result = native::helpers::sub_abd50(reinterpret_cast<void*>(rcx_obj->frameBuilderComponent));

    if (abd50_result == 0) goto L_0x663a2b8;
    goto L_0x663a2a2;

L_0x663a2a2:;
    tempBuffer = _alloca(0x50);
    native::helpers::sub_5f6920(reinterpret_cast<void*>(abd50_result), tempBuffer);
    if (allocatedObject == 0) goto L_0x663a2d7;
    goto L_0x663a2b8;

L_0x663a2b8:;
    if (allocatedObject != 0) {
        auto* obj2 = reinterpret_cast<sub_663a1a0_rax*>(reinterpret_cast<void*>(allocatedObject));
        void* vtable2 = obj2->vtable;
        void* dtorFn = *reinterpret_cast<void**>(static_cast<char*>(vtable2) + 0x20);
        reinterpret_cast<void(*)(void*)>(dtorFn)(reinterpret_cast<void*>(allocatedObject));
    }
    allocatedObject = 0;
    goto L_0x663a2d7;

L_0x663a2d7:;
    if (iterBeginPre == 0) goto L_0x663a34c;
    if (iterBeginPre != iterEndPre) {
        std::uint64_t rsi = iterBeginPre;
        do {
            std::uint64_t rcx_val = *reinterpret_cast<std::uint64_t*>(rsi + 8);
            if (rcx_val != 0) {
                long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(rcx_val + 0xC));
                if (remaining == 0) {
                    void** vt = *reinterpret_cast<void***>(rcx_val);
                    auto fn = reinterpret_cast<void(*)(void*)>(vt[1]);
                    fn(reinterpret_cast<void*>(rcx_val));
                }
            }
            rsi += 0x30;
        } while (rsi != iterEndPre);
    }
    goto L_0x663a317;

L_0x663a317:;
    frame.iterBegin = iterBegin0;
    goto L_0x663a31b;

L_0x663a31b:;
    {
        std::uint64_t diff = frame.iterEndCopy - frame.iterBegin;
        if (diff < 0x1000) goto L_0x663a343;
        goto L_0x663a32b;
    }

L_0x663a32b:;
    {
        std::uint64_t header = *reinterpret_cast<std::uint64_t*>(frame.iterBegin - 8);
        std::uint64_t newRsi = frame.iterBegin - header - 8;
        if (newRsi >= 0x20) goto L_0x663a36e;
        frame.iterBegin = header;
        goto L_0x663a343;
    }

L_0x663a343:;
    sub_e935700(reinterpret_cast<void*>(frame.iterBegin));
    goto L_0x663a34c;

L_0x663a34c:;
    return;

L_0x663a35e:;
    allocatedObject = reinterpret_cast<std::uint64_t>(sub_9bc830(0x28));
    goto L_0x663a231;

L_0x663a36e:;
    return;
}

} // namespace native::helpers