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
    std::uint64_t pendingJobs[2];       // +0x18: {begin, end} of pending job queue
    void* activeJob;                    // +0x28: current job pointer (taken and nulled)
    std::uint8_t pad0x30[0xa8];         // +0x30..+0xd7 padding
    std::uint8_t mergeFlag;             // +0xd8: flag passed to merge function
};
#pragma pack(pop)

// Object layout for continuation/job objects stored in the queues
#pragma pack(push, 1)
struct Continuation {
    void* vtable;                       // +0x00: vtable pointer
    void* vtableSlot1;                  // +0x08: vtable+8 (destructor slot)
    std::uint64_t dataPtr;              // +0x10: pointer to managed data
};
#pragma pack(pop)

// Stack frame layout (rbp-relative accesses)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];         // +0x00..+0x1f
    std::uint64_t errorSlot;            // +0x20: used in error path
    std::uint8_t pad0x28[0x48];         // +0x28..+0x6f
    std::uint8_t rbpSave;               // +0x70: rbp backup (lea source)
};
#pragma pack(pop)

static_assert(offsetof(ResourceLoader, vtable) == 0x0, "ResourceLoader vtable offset");
static_assert(offsetof(ResourceLoader, pendingJobs) == 0x18, "ResourceLoader pendingJobs offset");
static_assert(offsetof(ResourceLoader, activeJob) == 0x28, "ResourceLoader activeJob offset");
static_assert(offsetof(ResourceLoader, mergeFlag) == 0xd8, "ResourceLoader mergeFlag offset");
static_assert(sizeof(ResourceLoader) >= 0xd9, "ResourceLoader sizeof lower bound");

static_assert(offsetof(Continuation, vtable) == 0x0, "Continuation vtable offset");
static_assert(offsetof(Continuation, vtableSlot1) == 0x8, "Continuation vtableSlot1 offset");
static_assert(offsetof(Continuation, dataPtr) == 0x10, "Continuation dataPtr offset");
static_assert(sizeof(Continuation) >= 0x18, "Continuation sizeof lower bound");

static_assert(offsetof(StackFrame, errorSlot) == 0x20, "StackFrame errorSlot offset");
static_assert(offsetof(StackFrame, rbpSave) == 0x70, "StackFrame rbpSave offset");
static_assert(sizeof(StackFrame) >= 0x71, "StackFrame sizeof lower bound");

// Forward declarations for callees (already lifted)
uintptr_t sub_67591e0(std::uint8_t* mergeFlag, ResourceLoader** loaderOut);
uintptr_t sub_12893d0(void* stackVar1, void* stackVar2);
void sub_e935700(void* allocationHeader);

// Signature: x64 Microsoft ABI, first arg in rcx (ResourceLoader*), returns uintptr_t (unused)
uintptr_t sub_6622610(ResourceLoader* self);

} // namespace native::helpers