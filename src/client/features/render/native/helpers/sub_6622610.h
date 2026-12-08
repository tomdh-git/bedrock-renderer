#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for ResourceLoader::processPending (merge, take pending, run, continuations), fully reversed
// Offsets/widths/signedness come straight from the instruction operands; field NAMES and MEANINGS are inferred from usage.
#pragma pack(push, 1)
struct ResourceLoader {
    void* vtable;                       // +0x00: vtable pointer
    std::uint8_t pad0x08[0x10];         // +0x08..+0x17 padding
    void* pendingJobs[2];               // +0x18: {begin, end} of pending job queue
    void* activeJob;                    // +0x28: current job pointer (taken and nulled)
    std::uint8_t pad0x30[0xa8];         // +0x30..+0xd7 padding
    std::uint8_t mergeFlag;             // +0xd8: flag passed to the merge function
};
#pragma pack(pop)

// Object layout for continuation/job objects stored in the queues
#pragma pack(push, 1)
struct Continuation {
    void* vtable;                       // +0x00: vtable pointer
    void* refObj;                       // +0x08: refcounted object (strong refcount at +0xC)
    void* dataPtr;                      // +0x10: pointer to managed data (vtable[0] called with edx=1)
};
#pragma pack(pop)

static_assert(offsetof(ResourceLoader, pendingJobs) == 0x18, "ResourceLoader pendingJobs offset");
static_assert(offsetof(ResourceLoader, activeJob) == 0x28, "ResourceLoader activeJob offset");
static_assert(offsetof(ResourceLoader, mergeFlag) == 0xd8, "ResourceLoader mergeFlag offset");
static_assert(sizeof(ResourceLoader) >= 0xd9, "ResourceLoader sizeof lower bound");

static_assert(offsetof(Continuation, refObj) == 0x8, "Continuation refObj offset");
static_assert(offsetof(Continuation, dataPtr) == 0x10, "Continuation dataPtr offset");
static_assert(sizeof(Continuation) >= 0x18, "Continuation sizeof lower bound");

// Signature: x64 Microsoft ABI, first arg in rcx (ResourceLoader*), returns uintptr_t (unused)
uintptr_t sub_6622610(ResourceLoader* self);

} // namespace native::helpers