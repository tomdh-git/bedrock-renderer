// LIFT 0x6622610 size 0x1c8 1.26.62.01 ResourceLoader::processPending (merge, take pending, run, continuations), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6622610.h"
#include "client/features/render/native/helpers/sub_67591e0.h"
#include "client/features/render/native/helpers/sub_12893d0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6622610, "sub_6622610", 0x6622610, sub_6622610, nullptr);

// Verbatim call instructions from the disassembly of [0x6622610, 0x66227d8) (rdis `fn` output).
#if 0
0x6622636  call 0x67591E0
0x6622662  call 0x12893D0
0x6622698  call qword ptr [0xF99FFA0]
0x66226dc  call qword ptr [0xF99FFA0]
0x6622720  call 0xE935700
0x662275d  call qword ptr [0xF99FFA0]
0x6622779  call qword ptr [0xF99FFA0]
0x66227b0  call 0xE935700
0x66227d1  call qword ptr [0xF9A8C78]
#endif

using DestructorFn = void(*)(void*);
using Slot0Fn = void(*)(void*, int);
using ErrorFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Input buffer layout matching [rbp-0x40]: pending jobs {begin,end} + savedActiveJob
struct InputBuf {
    void* begin;        // +0x00
    void* end;          // +0x08
    void* savedActive;  // +0x10
};
static_assert(sizeof(InputBuf) == 0x18, "InputBuf size");
static_assert(offsetof(InputBuf, begin) == 0x00, "InputBuf begin");
static_assert(offsetof(InputBuf, end) == 0x08, "InputBuf end");
static_assert(offsetof(InputBuf, savedActive) == 0x10, "InputBuf savedActive");

// Output buffer layout matching [rbp-0x28]: count + array1 {begin,end,end2}
struct OutputBuf {
    std::uint64_t count;     // +0x00
    void* array1_begin;      // +0x08
    void* array1_end;        // +0x10
    void* array1_end2;       // +0x18
};
static_assert(sizeof(OutputBuf) == 0x20, "OutputBuf size");
static_assert(offsetof(OutputBuf, array1_begin) == 0x08, "OutputBuf array1_begin");
static_assert(offsetof(OutputBuf, array1_end) == 0x10, "OutputBuf array1_end");
static_assert(offsetof(OutputBuf, array1_end2) == 0x18, "OutputBuf array1_end2");

uintptr_t sub_6622610(ResourceLoader* self) {
    // 0x6622610..0x662263b: prologue + merge pending jobs into loader+0x18
    ResourceLoader* selfSlot = self;
    sub_67591e0(self, &self->mergeFlag, &selfSlot);

    // 0x662263b..0x662265a: take activeJob, snapshot + clear pendingJobs
    void* savedActiveJob = self->activeJob;
    self->activeJob = nullptr;
    InputBuf buffer{};
    buffer.begin = self->pendingJobs[0];
    buffer.end = self->pendingJobs[1];
    buffer.savedActive = savedActiveJob;
    self->pendingJobs[0] = nullptr;
    self->pendingJobs[1] = nullptr;

    // 0x662265a..0x6622668: run jobs
    OutputBuf out{};
    sub_12893d0(reinterpret_cast<sub_12893d0_rcx*>(&buffer),
                reinterpret_cast<sub_12893d0_rdx*>(&out));

    void* array1_begin = out.array1_begin;
    void* array1_end = out.array1_end;

    // 0x6622668..0x66226a1: loop 1 - vtable[1] destructor on each array1 job
    if (array1_begin != array1_end) {
        for (void** it = reinterpret_cast<void**>(array1_begin);
             it != reinterpret_cast<void**>(array1_end);
             it = reinterpret_cast<void**>(reinterpret_cast<char*>(it) + 8)) {
            void* obj = *it;
            if (obj == nullptr) continue;
            void** vt = *reinterpret_cast<void***>(obj);
            reinterpret_cast<DestructorFn>(vt[1])(obj);
        }
    }

    // 0x66226a1..0x66226ae: reload bounds; loop 2 - vtable[0](obj, 1) on each array1 job
    array1_begin = out.array1_begin;
    array1_end = out.array1_end;
    if (array1_begin != array1_end) {
        for (void** it = reinterpret_cast<void**>(array1_begin);
             it != reinterpret_cast<void**>(array1_end);
             it = reinterpret_cast<void**>(reinterpret_cast<char*>(it) + 8)) {
            void* obj = *it;
            if (obj == nullptr) continue;
            void** vt = *reinterpret_cast<void***>(obj);
            reinterpret_cast<Slot0Fn>(vt[0])(obj, 1);
        }
    }

    // 0x66226ae..0x66226f1: dealloc array1 if non-null
    void* array1_end2 = out.array1_end2;
    if (array1_begin != nullptr) {
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(array1_end2) - reinterpret_cast<std::uintptr_t>(array1_begin);
        if (diff < 0x1000) {
            native::sub_e935700(reinterpret_cast<std::uintptr_t>(array1_begin), diff);
        } else {
            void* header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(array1_begin) - 8);
            std::uintptr_t check = (reinterpret_cast<std::uintptr_t>(array1_begin) - 8) - reinterpret_cast<std::uintptr_t>(header);
            if (check >= 0x20) {
                native::gameData<ErrorFn>(0xF9A8C78)(0, 0, 0, 0, 0);
                __debugbreak();
                return 0;
            }
            native::sub_e935700(reinterpret_cast<std::uintptr_t>(header), diff + 0x27);
        }
    }

    // 0x6622725..: process array2 (continuations)
    void* array2_begin = buffer.begin;
    if (array2_begin == nullptr) return 0;
    void* array2_end = buffer.end;
    if (array2_begin != array2_end) {
        for (char* it = reinterpret_cast<char*>(array2_begin);
             it != reinterpret_cast<char*>(array2_end);
             it += 0x18) {
            Continuation* cont = reinterpret_cast<Continuation*>(it);
            void* dataPtr = cont->dataPtr;
            if (dataPtr != nullptr) {
                void** vt = *reinterpret_cast<void***>(dataPtr);
                reinterpret_cast<Slot0Fn>(vt[0])(dataPtr, 1);
            }
            void* refObj = cont->refObj;
            if (refObj != nullptr) {
                long* strongRef = reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(refObj) + 0xC);
                if (_InterlockedDecrement(strongRef) != 0) continue;
                void** vt = *reinterpret_cast<void***>(refObj);
                reinterpret_cast<DestructorFn>(vt[1])(refObj);
            }
        }
    }

    // 0x6622781..0x66227ad: dealloc array2
    array2_begin = buffer.begin;
    {
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(buffer.savedActive) - reinterpret_cast<std::uintptr_t>(array2_begin);
        if (diff < 0x1000) {
            native::sub_e935700(reinterpret_cast<std::uintptr_t>(array2_begin), diff);
        } else {
            void* header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(array2_begin) - 8);
            std::uintptr_t check = (reinterpret_cast<std::uintptr_t>(array2_begin) - 8) - reinterpret_cast<std::uintptr_t>(header);
            if (check >= 0x20) {
                native::gameData<ErrorFn>(0xF9A8C78)(0, 0, 0, 0, 0);
                __debugbreak();
                return 0;
            }
            native::sub_e935700(reinterpret_cast<std::uintptr_t>(header), diff + 0x27);
        }
    }
    return 0;
}

} // namespace native::helpers