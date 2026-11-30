// LIFT 0x6622610 size 0x1c8 1.26.62.01 ResourceLoader::processPending (merge, take pending, run, continuations), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6622610.h"
#include "client/features/render/native/helpers/sub_67591e0.h"
#include "client/features/render/native/helpers/sub_12893d0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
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

// Vtable slot function types
using DestructorFn = void(*)(void*);
using Slot0Fn = void(*)(void*, int);

// Buffer layout matching stack frame [rbp-0x40] passed to sub_12893d0
// Offsets from buffer base (rcx in callee):
// +0x00: pendingJobs[0] (input) -> array2_begin (output, unchanged)
// +0x08: pendingJobs[1] (input) -> array2_end (output, overwritten)
// +0x10: savedActiveJob (output)
// +0x20: array1_begin (output)
// +0x28: array1_end (output)
// +0x30: array1_end2 (output)
struct JobBuffer {
    std::uint64_t pendingJobs[2];  // +0x00
    void* savedActiveJob;          // +0x10
    std::uint8_t pad0x18[0x8];     // +0x18
    void** array1_begin;           // +0x20
    void** array1_end;             // +0x28
    void** array1_end2;            // +0x30
};

static_assert(sizeof(JobBuffer) == 0x38, "JobBuffer size");
static_assert(offsetof(JobBuffer, pendingJobs) == 0x00, "JobBuffer pendingJobs");
static_assert(offsetof(JobBuffer, savedActiveJob) == 0x10, "JobBuffer savedActiveJob");
static_assert(offsetof(JobBuffer, array1_begin) == 0x20, "JobBuffer array1_begin");
static_assert(offsetof(JobBuffer, array1_end) == 0x28, "JobBuffer array1_end");
static_assert(offsetof(JobBuffer, array1_end2) == 0x30, "JobBuffer array1_end2");

// Error function at data slot 0xF9A8C78
using ErrorFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);

uintptr_t sub_6622610(ResourceLoader* self) {
    // 0x6622610..0x6622675: prologue, merge, take activeJob, save pendingJobs, call runJobs
    sub_67591e0(&self->mergeFlag, &self);

    void* savedActiveJob = self->activeJob;
    self->activeJob = nullptr;

    JobBuffer buffer{};
    buffer.pendingJobs[0] = self->pendingJobs[0];
    buffer.pendingJobs[1] = self->pendingJobs[1];
    self->pendingJobs[0] = 0;
    self->pendingJobs[1] = 0;

    sub_12893d0(&buffer, &self);

    void** array1_begin = buffer.array1_begin;
    void** array1_end = buffer.array1_end;
    void** array1_end2 = buffer.array1_end2;
    void** array2_begin = reinterpret_cast<void**>(buffer.pendingJobs[0]);
    void** array2_end = reinterpret_cast<void**>(buffer.pendingJobs[1]);

    // 0x6622675..0x66226ae: if array1 empty, jump to second array processing
    if (array1_begin == array1_end) {
        goto L_0x66226ae;
    }

    // 0x6622680..0x66226a1: first loop - call destructor (vtable+8) on each array1 element
    for (void** it = array1_begin; it != array1_end; ++it) {
        void* obj = *it;
        if (!obj) continue;
        void** vtable = *reinterpret_cast<void***>(obj);
        DestructorFn dtor = reinterpret_cast<DestructorFn>(vtable[1]);
        dtor(obj);
    }

    // 0x66226a1..0x66226ae: reload array1 bounds, check empty
    array1_begin = buffer.array1_begin;
    array1_end = buffer.array1_end;
    if (array1_begin == array1_end) {
        goto L_0x66226ae;
    }

L_0x66226ae:
    // 0x66226ae..0x66226b3: if array1_begin null, jump to array2 processing
    if (!array1_begin) {
        goto L_0x6622725;
    }

    // 0x66226c0..0x66226e4: second loop - call slot0 with edx=1 on each array1 element
    for (void** it = array1_begin; it != array1_end2; ++it) {
        void* obj = *it;
        if (!obj) continue;
        void** vtable = *reinterpret_cast<void***>(obj);
        Slot0Fn fn = reinterpret_cast<Slot0Fn>(vtable[0]);
        fn(obj, 1);
    }

    // 0x66226e4..0x66226f1: reload array1_begin, check null
    array1_begin = buffer.array1_begin;
    if (!array1_begin) {
        goto L_0x6622725;
    }

L_0x66226f1:
    // 0x66226f1..0x662271d: deallocate array1
    {
        uintptr_t diff = reinterpret_cast<uintptr_t>(array1_end2) - reinterpret_cast<uintptr_t>(array1_begin);
        if (diff < 0x1000) {
            // Small allocation: dealloc directly
            sub_e935700(array1_begin);
        } else {
            // Large allocation: read header at [ptr-8]
            void* header = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(array1_begin) - 8);
            uintptr_t headerAddr = reinterpret_cast<uintptr_t>(array1_begin) - 8;
            uintptr_t check = headerAddr - reinterpret_cast<uintptr_t>(header);
            if (check >= 0x20) {
                // Error path
                ErrorFn err = native::gameData<ErrorFn>(0xF9A8C78);
                err(0, 0, 0, 0, 0);
                __debugbreak(); // int3
            }
            sub_e935700(header);
        }
    }

L_0x6622725:
    // 0x6622725..0x6622732: if array2 empty, return
    if (!array2_begin) {
        return 0;
    }

    // 0x6622732..0x6622785: third loop - process Continuation structs (24 bytes each)
    for (char* it = reinterpret_cast<char*>(array2_begin); it != reinterpret_cast<char*>(array2_end); it += 0x18) {
        Continuation* cont = reinterpret_cast<Continuation*>(it);

        // 0x6622749..0x6622763: process cont->dataPtr (+0x10)
        void* dataPtr = reinterpret_cast<void*>(cont->dataPtr);
        if (dataPtr) {
            void** vtable = *reinterpret_cast<void***>(dataPtr);
            Slot0Fn fn = reinterpret_cast<Slot0Fn>(vtable[0]);
            fn(dataPtr, 1);
        }

        // 0x6622763..0x662277f: process cont->vtableSlot1 (+0x8) refcounted object
        void* refObj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(cont) + 0x8);
        if (refObj) {
            // lock dec strong refcount at +0xC
            long* strongRef = reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(refObj) + 0xC);
            if (_InterlockedDecrement(strongRef) != 0) {
                continue;
            }
            // Strong refcount hit zero: call destructor (vtable+8)
            void** vtable = *reinterpret_cast<void***>(refObj);
            DestructorFn dtor = reinterpret_cast<DestructorFn>(vtable[1]);
            dtor(refObj);
        }
    }

    // 0x6622781..0x6622785: reload array2_begin
    array2_begin = reinterpret_cast<void**>(buffer.pendingJobs[0]);

L_0x6622785:
    // 0x6622785..0x66227ad: deallocate array2
    {
        uintptr_t diff = reinterpret_cast<uintptr_t>(savedActiveJob) - reinterpret_cast<uintptr_t>(array2_begin);
        if (diff < 0x1000) {
            sub_e935700(array2_begin);
        } else {
            void* header = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(array2_begin) - 8);
            uintptr_t headerAddr = reinterpret_cast<uintptr_t>(array2_begin) - 8;
            uintptr_t check = headerAddr - reinterpret_cast<uintptr_t>(header);
            if (check >= 0x20) {
                ErrorFn err = native::gameData<ErrorFn>(0xF9A8C78);
                err(0, 0, 0, 0, 0);
                __debugbreak();
            }
            sub_e935700(header);
        }
    }

    // 0x66227b6..0x66227bd: epilogue
    return 0;
}

} // namespace native::helpers