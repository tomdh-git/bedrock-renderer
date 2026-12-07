#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56be030, reverse-engineered from the disassembly
// of [0x56be030, 0x56be254), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameGraphContext {
    void* vtable;                    // +0x00: vtable pointer (R/W cited: 0x56be206:R, 0x56be21b:R)
    void* savedThisPtr;              // +0x08: saved this pointer (R/W cited: 0x56be090:R)
    void* frameData;                 // +0x10: frame data pointer (R/W cited: 0x56be06c:R, 0x56be094:R, 0x56be0e4:R, 0x56be0fe:R)
    void* resourceManager;           // +0x18: resource manager pointer (R/W cited: 0x56be051:R, 0x56be05a:R)
    std::uint8_t pad0x20[0x38];      // +0x20..+0x57 padding (no observed access)
    std::uint8_t flags;              // +0x58: flags byte (R/W cited: 0x56be05e:R)
    std::uint8_t pad0x59[0x3f];      // +0x59..+0x97 padding (no observed access)
    std::uint64_t callbackPtr;       // +0x98: callback pointer (R/W cited: 0x56be141:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameGraphOutput {
    std::uint64_t resultHandle;      // +0x00: output handle (R/W cited: 0x56be1f0:W)
    std::uint32_t status;            // +0x08: status/refcount (R/W cited: 0x56be075:R, 0x56be088:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Note: the "typeInfo" accesses at rax+0x1 in the disassembly are register LEA operations
// on the refcount value, not memory accesses. The actual vtable layout is 3 pointers.
#pragma pack(push, 1)
struct ResourceVTable {
    void* vtable;                    // +0x00: vtable slot 0 (R/W cited: 0x56be0b2:R, 0x56be110:R, 0x56be209:R)
    void* destroyFn;                 // +0x08: vtable slot 1 (R/W cited: 0x56be0c7:R, 0x56be125:R, 0x56be21e:R)
    void* releaseFn;                 // +0x10: vtable slot 2 (R/W cited: 0x56be062:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x10];      // +0x00..+0x0f padding (no observed access)
    void* savedFrameData;            // +0x10: saved frame data (R/W cited: 0x56be1bf:R)
    std::uint8_t pad0x18[0x10];      // +0x18..+0x27 padding (no observed access)
    void* savedResource;             // +0x28: saved resource (R/W cited: 0x56be1b5:R)
    std::uint8_t pad0x30[0x8];       // +0x30..+0x37 padding (no observed access)
    std::uint8_t flag;               // +0x38: flag byte (R/W cited: 0x56be13d:W, 0x56be1af:R)
    std::uint8_t pad0x39[0x7];       // +0x39..+0x3f padding (no observed access)
    std::uint64_t savedThis;         // +0x40: saved this pointer (R/W cited: 0x56be0a1:W, 0x56be0d8:W, 0x56be132:R, 0x56be150:R)
    std::uint64_t savedFramePtr;     // +0x48: saved frame pointer (R/W cited: 0x56be0a5:W, 0x56be0dc:W, 0x56be1f7:R)
    std::uint64_t cookie;            // +0x50: stack cookie (R/W cited: 0x56be043:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RefCountedResource {
    void* vtable;                    // +0x00: vtable pointer (R/W cited: 0x56be0af:R, 0x56be0c4:R, 0x56be10d:R, 0x56be122:R)
    std::uint32_t strongRefCount;    // +0x08: strong reference count (R/W cited: 0x56be09d:RW, 0x56be0a9:RW, 0x56be0ed:R, 0x56be0f7:RW, 0x56be107:RW)
    std::uint32_t weakRefCount;      // +0x0c: weak reference count (R/W cited: 0x56be0be:RW, 0x56be11c:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackScratch {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t exceptionPtr;      // +0x20: exception handler pointer (R/W cited: 0x56be23a:W)
    std::uint8_t pad0x28[0x58];      // +0x28..+0x7f padding (no observed access)
    std::uint8_t savedRbp;           // +0x80: saved rbp (R/W cited: 0x56be03b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameGraphContext, vtable) == 0x0, "sub_0x56be030 rcx+0x0 field");
static_assert(offsetof(FrameGraphContext, savedThisPtr) == 0x8, "sub_0x56be030 rcx+0x8 field");
static_assert(offsetof(FrameGraphContext, frameData) == 0x10, "sub_0x56be030 rcx+0x10 field");
static_assert(offsetof(FrameGraphContext, resourceManager) == 0x18, "sub_0x56be030 rcx+0x18 field");
static_assert(offsetof(FrameGraphContext, flags) == 0x58, "sub_0x56be030 rcx+0x58 field");
static_assert(offsetof(FrameGraphContext, callbackPtr) == 0x98, "sub_0x56be030 rcx+0x98 field");
static_assert(sizeof(FrameGraphContext) >= 0xa0, "sub_0x56be030 rcx sizeof lower bound");

static_assert(offsetof(FrameGraphOutput, resultHandle) == 0x0, "sub_0x56be030 rdx+0x0 field");
static_assert(offsetof(FrameGraphOutput, status) == 0x8, "sub_0x56be030 rdx+0x8 field");
static_assert(sizeof(FrameGraphOutput) >= 0xc, "sub_0x56be030 rdx sizeof lower bound");

static_assert(offsetof(ResourceVTable, vtable) == 0x0, "sub_0x56be030 rax+0x0 field");
static_assert(offsetof(ResourceVTable, destroyFn) == 0x8, "sub_0x56be030 rax+0x8 field");
static_assert(offsetof(ResourceVTable, releaseFn) == 0x10, "sub_0x56be030 rax+0x10 field");
static_assert(sizeof(ResourceVTable) >= 0x18, "sub_0x56be030 rax sizeof lower bound");

static_assert(offsetof(StackFrame, savedFrameData) == 0x10, "sub_0x56be030 rbp+0x10 field");
static_assert(offsetof(StackFrame, savedResource) == 0x28, "sub_0x56be030 rbp+0x28 field");
static_assert(offsetof(StackFrame, flag) == 0x38, "sub_0x56be030 rbp+0x38 field");
static_assert(offsetof(StackFrame, savedThis) == 0x40, "sub_0x56be030 rbp+0x40 field");
static_assert(offsetof(StackFrame, savedFramePtr) == 0x48, "sub_0x56be030 rbp+0x48 field");
static_assert(offsetof(StackFrame, cookie) == 0x50, "sub_0x56be030 rbp+0x50 field");
static_assert(sizeof(StackFrame) >= 0x58, "sub_0x56be030 rbp sizeof lower bound");

static_assert(offsetof(RefCountedResource, vtable) == 0x0, "sub_0x56be030 rbx+0x0 field");
static_assert(offsetof(RefCountedResource, strongRefCount) == 0x8, "sub_0x56be030 rbx+0x8 field");
static_assert(offsetof(RefCountedResource, weakRefCount) == 0xc, "sub_0x56be030 rbx+0xc field");
static_assert(sizeof(RefCountedResource) >= 0x10, "sub_0x56be030 rbx sizeof lower bound");

static_assert(offsetof(StackScratch, exceptionPtr) == 0x20, "sub_0x56be030 rsp+0x20 field");
static_assert(offsetof(StackScratch, savedRbp) == 0x80, "sub_0x56be030 rsp+0x80 field");
static_assert(sizeof(StackScratch) >= 0x81, "sub_0x56be030 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [proven]: first argument in RCX (this), second in RDX (output)
// Returns uintptr_t (RAX) - the output pointer
uintptr_t sub_56be030(void* self, void* output);

// Forward declarations for callees
extern "C" void* sub_e935700(void* a0);
extern "C" void* sub_4e061b0(void* a1, void* a2, void* a3, void* a4);
extern "C" void sub_bc432e0(void* a1, void* a2, void* a3, void* a4);

// Vtable thunk at data slot 0xF99FFA0 -> sub_eea6040 (CRT memcpy/memmove thunk pattern)
using VTableThunk = void(*)(void*);

} // namespace native::helpers