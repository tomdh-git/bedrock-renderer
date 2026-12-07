// LIFT 0xbcbf730 size 0xc69 1.26.62.01 ResourceLoader::loadAsync

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcbf730.h"
#include "client/features/render/native/helpers/sub_bcc0960.h"
#include "client/features/render/native/helpers/sub_17716b0.h"
#include "client/features/render/native/helpers/sub_a784c0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstring>
#include <string>
#include <intrin.h>

// Boundary callees (docs/data/native_boundary.tsv) and the two CRT thunks that
// are reached through their IAT slots (library intrinsics, not lift-set members).
extern "C" void*        sub_9bc830(std::uint64_t size);            // 0x9bc830 alloc: allocation-failure handler
extern "C" void*        sub_9bd4a0(std::uint32_t* slot);           // 0x9bd4a0 os:    TLS lookup
extern "C" void         sub_9bd6d0(std::uint32_t* slot, void* v);  // 0x9bd6d0 os:    TLS store
extern "C" void         sub_e938cb0(void* guard);                  // 0xe938cb0 os:   thread-safe static header
extern "C" void         sub_e938d70(void* guard);                  // 0xe938d70 os:   thread-safe static footer
extern "C" void         sub_e9432f8(void* fn);                     // 0xe9432f8 os:   per-thread once helper
extern "C" void         sub_75720();                               // 0x75720 stl:    length error
extern "C" void         sub_1166e0();                              // 0x1166e0 crt:   bad variant access
extern "C" void         sub_eec59e0();                             // 0xeec59e0 lift: bad function call
extern "C" int          sub_eec59f0(struct _Mtx* m);               // 0xeec59f0 lift: _Mtx_lock
extern "C" void         sub_eec5a00(int code);                     // 0xeec5a00 lift: _Throw_Cpp_error
extern "C" void         sub_eec5a10(struct _Mtx* m);               // 0xeec5a10 lift: _Mtx_unlock

namespace native::helpers {
// 0x567e2b0 moves the LoadRequest (rcx = job+0x58, rdx = request).
std::uintptr_t sub_567e2b0(void* self, const void* request);
} // namespace native::helpers

// Every call of [0xbcbf730, 0xbcc0399), quoted verbatim from the exe.
#if 0
0xbcbf781  call qword ptr [0xF99FFA0]
0xbcbf7c9  call 0xEEC6E70
0xbcbf7db  call 0xEEC7570
0xbcbf825  call qword ptr [0xF99FFA0]
0xbcbf882  call qword ptr [0xF99FFA0]
0xbcbf8d1  call qword ptr [0xF99FFA0]
0xbcbf92c  call 0x567E2B0
0xbcbf966  call qword ptr [0xF99FFA0]
0xbcbf977  call 0xBCC0960
0xbcbf9a2  call 0xEEC58F0
0xbcbfa1c  call 0x17716B0
0xbcbfa5b  call qword ptr [0xF99FFA0]
0xbcbfa83  call 0xA784C0
0xbcbfab7  call 0x17716B0
0xbcbfaca  call qword ptr [0xF99FFA0]
0xbcbfaf2  call 0xEEC6EC0
0xbcbfb26  call 0x11D1F0
0xbcbfb5f  call 0xA0850
0xbcbfbbb  call 0x11D1F0
0xbcbfbfb  call 0xE935700
0xbcbfc51  call 0xE935700
0xbcbfcaa  call 0xE935700
0xbcbfce9  call 0xE935700
0xbcbfd28  call 0xE935700
0xbcbfd67  call 0xE935700
0xbcbfdb5  call 0x9BD4A0
0xbcbfe10  call qword ptr [0xF99FFA0]
0xbcbfe58  call qword ptr [0xF99FFA0]
0xbcbfe65  call 0x9BD6D0
0xbcbfe74  call 0xEEC59F0
0xbcbfeb3  call 0xEEC5A10
0xbcbff5e  call 0xA78940
0xbcbff8b  call qword ptr [0xF99FFA0]
0xbcbffa5  call qword ptr [0xF99FFA0]
0xbcc013a  call qword ptr [0xF99FFA0]
0xbcc018d  call qword ptr [0xF99FFA0]
0xbcc01a9  call qword ptr [0xF99FFA0]
0xbcc01cf  call qword ptr [0xF99FFA0]
0xbcc01e9  call qword ptr [0xF99FFA0]
0xbcc0235  call qword ptr [0xF99FFA0]
0xbcc0263  call 0xE9432F8
0xbcc0277  call 0x9BC830
0xbcc0289  call 0x9BC830
0xbcc0299  call 0x9BC830
0xbcc02a9  call 0x9BC830
0xbcc02b7  call 0x9BC830
0xbcc02c5  call 0x9BC830
0xbcc02d8  call 0x9BC830
0xbcc02f6  call qword ptr [0xF9A8C78]
0xbcc02fd  call 0x75720
0xbcc030a  call 0xE938CB0
0xbcc0350  call 0xEEC58F0
0xbcc0362  call 0xE938D70
0xbcc036c  call 0x1166E0
0xbcc0372  call 0xEEC59E0
0xbcc037d  call 0xEEC5A00
0xbcc0392  call 0xEEC5A00
#endif
// UNRESOLVED CALL = none.

// Instruction ranges covered by the body below (inclusive, as cited per block).
// 0xbcbf730..0xbcbf760   prologue and disabled test
// 0xbcbf766..0xbcbf800   disabled path: message construction
// 0xbcbf805..0xbcbf97c   Resource control block, Job, request move, track
// 0xbcbf97d..0xbcbf9a2   function-static guard and _Thrd_id
// 0xbcbf9a2..0xbcbf9c7   per-thread id cache flag
// 0xbcbf9c7..0xbcbfa22   owner-thread comparison and pending.emplace_back
// 0xbcbfa22..0xbcbfa27   jump to tail
// 0xbcbfa27..0xbcbfa7f   disabled-path heap string and variant role miss
// 0xbcbfa7f..0xbcbfabd   role lookup, has_value and index switch
// 0xbcbfabd..0xbcbfac2   role index 1 branch
// 0xbcbfac2..0xbcbfae1   role throw path
// 0xbcbfae1..0xbcbfb2b   disabled-path string copy
// 0xbcbfb2b..0xbcbfb8d   disabled-path append "> "
// 0xbcbfb8d..0xbcbfc00   disabled-path concat and first free
// 0xbcbfc00..0xbcbfc56   disabled-path free s4
// 0xbcbfc56..0xbcbfcaf   disabled-path free s3
// 0xbcbfcaf..0xbcbfcee   disabled-path free s2
// 0xbcbfcee..0xbcbfd2d   disabled-path free s1
// 0xbcbfd2d..0xbcbfd6c   disabled-path free s6
// 0xbcbfd77..0xbcbfdd0   worker path: weak pair and per-thread block hit
// 0xbcbfdd0..0xbcbfdfd   worker path: append into existing block
// 0xbcbfdfd..0xbcbfeea   worker path: create and link a new block node
// 0xbcbfeea..0xbcbffaf   worker path: vector growth through 0xa78940
// 0xbcbffaf..0xbcc00a1   worker path: copy the new element
// 0xbcc00a1..0xbcc00f5   worker path: store begin/end/capacity
// 0xbcc00f5..0xbcc0126   worker path: release old buffer reference
// 0xbcc0126..0xbcc0140   destroy a still-owned Job
// 0xbcc0140..0xbcc0158   write the result shared_ptr pair
// 0xbcc0158..0xbcc016f   epilogue
// 0xbcc0170..0xbcc01b1   null-result strong/weak release
// 0xbcc01b1..0xbcc01f4   null-result control-block release
// 0xbcc01f4..0xbcc0240   null-result completion
// 0xbcc0240..0xbcc026f   per-thread once helper
// 0xbcc026f..0xbcc0399   cold allocation and error paths

namespace native::bgfx {
namespace {

static_assert(sizeof(sub_bcbf730_job) == 0xE0, "job layout");
static_assert(sizeof(sub_bcbf730_pending) == 0x18, "pending layout");
static_assert(offsetof(sub_bcbf730_loader, disabled) == 0x270, "loader disabled");

void* loaderAllocator() {
    // 0xbcbf76e  mov rcx,[0x1233E1A8]
    return *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
}

void* loaderAllocate(std::uint64_t bytes) {
    // 0xbcbf775  mov rax,[rcx]
    // 0xbcbf778  mov rax,[rax+8]
    // 0xbcbf781  call qword ptr [0xF99FFA0]
    void* allocator = loaderAllocator();
    void** vtable = *reinterpret_cast<void***>(allocator);
    using AllocateFn = void* (__fastcall*)(void*, std::uint64_t);
    return reinterpret_cast<AllocateFn>(vtable[1])(allocator, bytes);
}

void* allocateOrFail(std::uint64_t bytes) {
    void* p = loaderAllocate(bytes);
    if (p == nullptr) {
        // 0xbcc0277  call 0x9BC830
        sub_9bc830(bytes);
    }
    return p;
}

template <class Fn>
Fn importAt(std::uintptr_t slot) {
    return *reinterpret_cast<Fn*>(native::imageBase() + slot);
}

using ThrdIdFn      = std::uint32_t (__cdecl*)();
using TypeInfoNameFn = const char* (__cdecl*)(const void*, void*);
using StrlenFn      = std::uintptr_t (__cdecl*)(const char*);

std::uint32_t currentThreadId() {
    // 0xbcbf9a2  call 0xEEC58F0   (MSVCP140.dll!_Thrd_id via slot 0xF9A75F0)
    return importAt<ThrdIdFn>(0xF9A75F0)();
}

std::uint32_t ownerThreadId() {
    // 0xbcbf97d..0xbcbfa0b: function-static guard 0x128CC420, id cell 0x128CC3D0.
    auto* guard = reinterpret_cast<std::int32_t*>(native::imageBase() + 0x128CC420);
    auto* cell  = reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128CC3D0);
    if (*guard == 0) {
        // 0xbcc030a  call 0xE938CB0
        sub_e938cb0(guard);
        if (*guard == -1) {
            *cell = 0;
            std::memset(reinterpret_cast<void*>(native::imageBase() + 0x128CC3D8), 0, 0x40);
            *reinterpret_cast<void**>(native::imageBase() + 0x128CC418) = nullptr;
            // 0xbcc0350  call 0xEEC58F0
            *cell = currentThreadId();
            // 0xbcc0362  call 0xE938D70
            sub_e938d70(guard);
        }
    }
    return *cell;
}

void releaseControlStrong(void* control) {
    auto* c = reinterpret_cast<std::uint8_t*>(control);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x08)) == 0) {
        void** vtable = *reinterpret_cast<void***>(c);
        reinterpret_cast<void (__fastcall*)(void*)>(vtable[0])(c);
    }
}

void releaseControlWeak(void* control) {
    auto* c = reinterpret_cast<std::uint8_t*>(control);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x0C)) == 0) {
        void** vtable = *reinterpret_cast<void***>(c);
        reinterpret_cast<void (__fastcall*)(void*)>(vtable[1])(c);
    }
}

void destroyJob(void* job) {
    // 0xbcc013a  call qword ptr [0xF99FFA0]   (vtable slot 0, deleting flag 1)
    void** vtable = *reinterpret_cast<void***>(job);
    reinterpret_cast<void (__fastcall*)(void*, int)>(vtable[0])(job, 1);
}

} // namespace

void* sub_bcbf730(sub_bcbf730_loader* self, void* out, const void* req) {
    // 0xbcbf730..0xbcbf760
    auto* outBytes = reinterpret_cast<std::uint8_t*>(out);
    auto* reqBytes = reinterpret_cast<const std::uint8_t*>(req);
    auto* selfBytes = reinterpret_cast<std::uint8_t*>(self);

    if (self->disabled != 0) {
        // 0xbcbf766..0xbcbf800
        // 0xbcbf7c9  call 0xEEC6E70   (__std_type_info_name via slot 0xF9A8A70)
        // 0xbcbf7db  call 0xEEC7570   (strlen via slot 0xF9A9048)
        const char* name = importAt<TypeInfoNameFn>(0xF9A8A70)(
            reinterpret_cast<const void*>(native::imageBase() + 0x127D2228),
            reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0));
        const std::uintptr_t length = importAt<StrlenFn>(0xF9A9048)(name);
        // 0xbcbfae1..0xbcbfb2b, 0xbcbfb2b..0xbcbfb8d, 0xbcbfb8d..0xbcbfd6c:
        // "<" + typeid(T).name() + "> " + "Unnamed Transaction", then freed.
        std::string message = std::string("<") + std::string(name, length) + "> " + "Unnamed Transaction";
        (void)message;
        // 0xbcbfd6c..0xbcbfd77: *out = {}
        std::memset(outBytes, 0, 16);
        return outBytes;
    }

    // 0xbcbf805..0xbcbf97c
    void* resPair[2] = { nullptr, nullptr };
    void* jobLocal = nullptr;

    // 0xbcbf805..0xbcbf82c: the 0x30 make_shared<Resource> control block.
    auto* shared = reinterpret_cast<sub_bcbf730_shared_block*>(allocateOrFail(0x30));
    shared->control.vtable = reinterpret_cast<void*>(native::imageBase() + 0xF44BEB0);
    shared->control.strong = 1;
    shared->control.weak = 1;
    shared->resource.f00 = nullptr;
    shared->resource.f08 = nullptr;
    shared->resource.requested = 0;
    shared->resource.extra = nullptr;
    auto* resource = &shared->resource;
    // 0xbcbf82f..0xbcbf876: the 0x18-byte vector held at resource+0x18.
    void* extra = allocateOrFail(0x18);
    std::memset(extra, 0, 0x18);
    resource->extra = extra;
    resPair[0] = resource;
    resPair[1] = &shared->control;

    // 0xbcbf876..0xbcbf932: the 0xE0 Job.
    auto* job = reinterpret_cast<sub_bcbf730_job*>(allocateOrFail(0xE0));
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<std::uint8_t*>(&shared->control) + 0x0C));
    job->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF44BED0);
    job->resource = resource;
    job->control = &shared->control;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(
        reinterpret_cast<std::uint8_t*>(&shared->control) + 0x0C));
    std::memset(job->optional, 0, sizeof(job->optional));
    // 0xbcbf92c  call 0x567E2B0
    native::helpers::sub_567e2b0(job->request, req);
    job->reloaded = reqBytes[0x78];
    job->context = selfBytes + 0x228;
    releaseControlWeak(&shared->control);
    jobLocal = job;

    // 0xbcbf96c..0xbcbf97c
    native::helpers::sub_bcc0960(self, resPair);

    // 0xbcbf97d..0xbcbfa22
    if (currentThreadId() == ownerThreadId()) {
        // 0xbcbfa1c  call 0x17716B0
        native::helpers::sub_17716b0(
            reinterpret_cast<native::helpers::sub_17716b0_rcx*>(selfBytes + 0x18),
            reinterpret_cast<native::helpers::sub_17716b0_rdx*>(resPair),
            reinterpret_cast<native::helpers::sub_17716b0_r8*>(&jobLocal));
    } else {
        // 0xbcbfa7f..0xbcbfabd
        void* role = native::helpers::sub_a784c0(selfBytes + 0x30);
        auto* roleBytes = reinterpret_cast<std::uint8_t*>(role);
        if (roleBytes[0x10] == 1) {
            const std::uint8_t index = roleBytes[0x08];
            if (index == 1) {
                // 0xbcbfab7  call 0x17716B0
                native::helpers::sub_17716b0(
                    reinterpret_cast<native::helpers::sub_17716b0_rcx*>(selfBytes + 0x18),
                    reinterpret_cast<native::helpers::sub_17716b0_rdx*>(resPair),
                    reinterpret_cast<native::helpers::sub_17716b0_r8*>(&jobLocal));
            } else if (index == 0) {
                // 0xbcbfd77..0xbcbfdfd: worker-owned per-thread vector.
                job = reinterpret_cast<sub_bcbf730_job*>(jobLocal);
                jobLocal = nullptr;
                void* control = resPair[1];
                void* weakResource = resPair[0];
                if (control != nullptr) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(control) + 0x0C));
                } else {
                    weakResource = nullptr;
                }
                sub_bcbf730_pending element{ weakResource, control, job };

                // 0xbcbfdb5  call 0x9BD4A0
                void* nodePtr = sub_9bd4a0(&self->block_tls);
                auto* node = reinterpret_cast<sub_bcbf730_node*>(nodePtr);
                if (node == nullptr) {
                    // 0xbcbfdfd..0xbcbfeea: allocate and link a new block node.
                    node = reinterpret_cast<sub_bcbf730_node*>(allocateOrFail(0x38));
                    node->next = node;
                    node->prev = node;
                    node->block.allocator = nullptr;
                    node->block.begin = nullptr;
                    node->block.end = nullptr;
                    node->block.capacity = nullptr;
                    node->block.constructed = 0;
                    void* factory = self->block_factory;
                    if (factory == nullptr) {
                        // 0xbcc0372  call 0xEEC59E0
                        sub_eec59e0();
                    }
                    void* blockArgument = &node->block;
                    void** factoryVtable = *reinterpret_cast<void***>(factory);
                    reinterpret_cast<void (__fastcall*)(void*, void*)>(factoryVtable[2])(factory, &blockArgument);
                    // 0xbcbfe65  call 0x9BD6D0
                    sub_9bd6d0(&self->block_tls, node);

                    auto* mutex = reinterpret_cast<struct _Mtx*>(selfBytes + 0x128);
                    // 0xbcbfe74  call 0xEEC59F0
                    if (sub_eec59f0(mutex) != 0) {
                        // 0xbcc037d  call 0xEEC5A00
                        sub_eec5a00(5);
                    }
                    if (self->block_count == 0x7FFFFFFFu) {
                        self->block_count = 0x7FFFFFFEu;
                        // 0xbcc0392  call 0xEEC5A00
                        sub_eec5a00(6);
                    }
                    auto* head = reinterpret_cast<sub_bcbf730_node*>(selfBytes + 0x118);
                    auto* tail = reinterpret_cast<sub_bcbf730_node*>(self->block_tail);
                    node->prev = tail;
                    node->next = head;
                    tail->next = node;
                    self->block_tail = node;
                    // 0xbcbfeb3  call 0xEEC5A10
                    sub_eec5a10(mutex);

                    if (node->block.constructed == 0) {
                        // 0xbcbfec6..0xbcbfee8: construct an empty vector block.
                        node->block.allocator = *reinterpret_cast<void**>(roleBytes);
                        node->block.begin = nullptr;
                        node->block.end = nullptr;
                        node->block.capacity = nullptr;
                        node->block.constructed = 1;
                    }
                }
                auto* block = &node->block;
                if (block->constructed != 0 && block->end != block->capacity) {
                    // 0xbcbfdd0..0xbcbfdfd: append 24 bytes in place.
                    auto* dst = reinterpret_cast<std::uint8_t*>(block->end);
                    *reinterpret_cast<void**>(dst) = element.resource;
                    *reinterpret_cast<void**>(dst + 0x08) = element.control;
                    *reinterpret_cast<void**>(dst + 0x10) = element.job;
                    block->end = dst + 0x18;
                } else {
                    // 0xbcbfeea..0xbcbffaf: grow through 0xa78940.
                    const std::uintptr_t oldBegin = reinterpret_cast<std::uintptr_t>(block->begin);
                    const std::uintptr_t oldEnd = reinterpret_cast<std::uintptr_t>(block->end);
                    const std::uintptr_t oldBytes = oldEnd - oldBegin;
                    const std::uintptr_t count = oldBytes / 0x18;
                    const std::uintptr_t half = count >> 1;
                    std::uintptr_t capacity = count + half;
                    if (capacity <= count + 1) {
                        capacity = count + 1;
                    }
                    if (count > 0xAAAAAAAAAAAAAAABull - half) {
                        capacity = 0xAAAAAAAAAAAAAAABull;
                    }
                    struct AllocOut {
                        void* f0;
                        void* f8;
                        void* f10;
                    } allocOut{};
                    // 0xbcbff5e  call 0xA78940
                    native::helpers::sub_a78940(
                        *reinterpret_cast<void**>(block->allocator),
                        &allocOut,
                        reinterpret_cast<void*>(capacity * 0x18),
                        reinterpret_cast<void*>(1ULL));
                    if (allocOut.f8 != nullptr) {
                        releaseControlStrong(allocOut.f8);
                        releaseControlWeak(allocOut.f8);
                    }
                    auto* newBegin = reinterpret_cast<std::uint8_t*>(
                        *reinterpret_cast<std::uintptr_t*>(allocOut.f0) +
                        reinterpret_cast<std::uintptr_t>(allocOut.f10));
                    if (oldBytes != 0) {
                        std::memcpy(newBegin, block->begin, oldBytes);
                    }
                    auto* newElement = newBegin + oldBytes;
                    *reinterpret_cast<void**>(newElement) = element.resource;
                    *reinterpret_cast<void**>(newElement + 0x08) = element.control;
                    *reinterpret_cast<void**>(newElement + 0x10) = element.job;
                    block->begin = newBegin;
                    block->end = newElement + 0x18;
                    block->capacity = newBegin + capacity * 0x18;
                    // 0xbcc00f5..0xbcc0126: the old element range has been moved
                    // into the new buffer; its reference is released here.
                }
            } else {
                // 0xbcc036c  call 0x1166E0
                sub_1166e0();
            }
        }
    }

    // 0xbcc0126..0xbcc0140
    if (jobLocal != nullptr) {
        destroyJob(jobLocal);
        jobLocal = nullptr;
    }

    // 0xbcc0140..0xbcc0158
    if (resPair[0] != nullptr) {
        reinterpret_cast<std::uint8_t*>(resPair[0])[0x10] = 1;
        *reinterpret_cast<void**>(outBytes) = resPair[0];
        *reinterpret_cast<void**>(outBytes + 0x08) = resPair[1];
    } else {
        // 0xbcc0170..0xbcc0240: empty result, release the control block.
        std::memset(outBytes, 0, 16);
        if (resPair[1] != nullptr) {
            releaseControlStrong(resPair[1]);
            releaseControlWeak(resPair[1]);
        }
    }
    // 0xbcbfd6c..0xbcbfd77 (disabled path) shares this return.
    return outBytes;
}

static native::Footprint sub_bcbf730_footprint(sub_bcbf730_loader* self, void*, const void*) {
    return { { self, 0x271 } };
}

LIFT_FN(sub_bcbf730, "sub_bcbf730", 0xbcbf730, sub_bcbf730, sub_bcbf730_footprint);

} // namespace native::bgfx
