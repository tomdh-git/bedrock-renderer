#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e9055a0, reverse-engineered from the disassembly
// of [0xe9055a0, 0xe905862), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from usage patterns.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the 'this' pointer / FrameRendererLambda) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct FrameRendererLambda {
    void* vtable;                    // +0x00: vtable pointer (R/W: vtable slots 0,1,3 called)
    void* f8;                        // +0x08: unknown pointer (R/RW: vtable slots 0,2)
    void* refCountedPtr;             // +0x10: pointer to RefCountedBase (R: load, inc/dec ref)
    void* resourcePtr;               // +0x18: pointer to Resource (R: load, vtable slots 0,1,2,3)
    std::uint8_t pad0x20[0x38];      // +0x20..+0x57 padding (no observed access)
    std::uint8_t flag58;             // +0x58: byte flag/state (R: passed to sub_bc71da0)
};
#pragma pack(pop)

// Struct for base register rdx (output parameter / result pointer) [proven base]
#pragma pack(push, 1)
struct FrameRendererOutput {
    std::uint64_t resultHandle;      // +0x00: output handle/pointer (W: set to 0 at end)
    std::uint32_t refCount;          // +0x08: reference count (R/RW: atomic inc/dec/cmpxchg)
};
#pragma pack(pop)

// Struct for base register rax/rbx/rdi (RefCountedBase vtable target) [proven base]
// Layout: vtable ptr at +0x00, strongRefCount at +0x08, weakRefCount at +0x0C, resource ptr at +0x18
#pragma pack(push, 1)
struct RefCountedBase {
    void* vtable;                    // +0x00: vtable pointer (R: slots 0=Release, 1=dtor, 2=AddRef, 3=other)
    std::uint32_t strongRefCount;    // +0x08: strong reference count (R/RW: atomic inc/dec/cmpxchg)
    std::uint32_t weakRefCount;      // +0x0C: weak reference count (RW: atomic dec)
    std::uint8_t pad0x10[0x8];       // +0x10..+0x17 padding
    void* resourcePtr;               // +0x18: pointer to Resource (R: accessed at +0x18)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame locals) [proven base]
#pragma pack(push, 1)
struct FrameLocals {
    std::uint8_t successFlag;        // +0x00: success flag (R/W: set from sub_1b9a30 result)
    std::uint8_t pad0x01[0x7];       // +0x01..+0x07 padding
    void* savedF8;                   // +0x08: saved f8 from +0x08 (R/W)
    std::uint64_t savedRefCounted;   // +0x10: saved refCounted pointer (R/W)
    std::uint8_t pad0x18[0x6];       // +0x18..+0x1d padding
    std::uint16_t resourceId;        // +0x1e: resource ID from sub_bc71da0 (R)
    std::uint64_t sentinel;          // +0x20: sentinel value 0xFFFFFFFFFFFFFFFE (W)
    std::uint64_t cleanupArg;        // +0x28: argument for cleanup/abort call (W: set to 0)
    std::uint8_t flag30;             // +0x30: flag set during resource init (R)
    std::uint8_t pad0x31[0x7];       // +0x31..+0x37 padding
    std::uint64_t val38;             // +0x38: value used in second dealloc check (R)
    std::uint8_t pad0x40[0x10];      // +0x40..+0x4f padding
    void* val50;                     // +0x50: pointer used in second dealloc (R)
    std::uint8_t pad0x58[0x8];       // +0x58..+0x5f padding
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameRendererLambda, vtable) == 0x0, "rcx+0x0 field");
static_assert(offsetof(FrameRendererLambda, f8) == 0x8, "rcx+0x8 field");
static_assert(offsetof(FrameRendererLambda, refCountedPtr) == 0x10, "rcx+0x10 field");
static_assert(offsetof(FrameRendererLambda, resourcePtr) == 0x18, "rcx+0x18 field");
static_assert(offsetof(FrameRendererLambda, flag58) == 0x58, "rcx+0x58 field");
static_assert(sizeof(FrameRendererLambda) >= 0x59, "rcx sizeof lower bound");

static_assert(offsetof(FrameRendererOutput, resultHandle) == 0x0, "rdx+0x0 field");
static_assert(offsetof(FrameRendererOutput, refCount) == 0x8, "rdx+0x8 field");
static_assert(sizeof(FrameRendererOutput) >= 0xc, "rdx sizeof lower bound");

static_assert(offsetof(RefCountedBase, vtable) == 0x0, "rax+0x0 field");
static_assert(offsetof(RefCountedBase, strongRefCount) == 0x8, "rax+0x8 field");
static_assert(offsetof(RefCountedBase, weakRefCount) == 0xc, "rax+0xc field");
static_assert(offsetof(RefCountedBase, resourcePtr) == 0x18, "rax+0x18 field");
static_assert(sizeof(RefCountedBase) >= 0x20, "rax sizeof lower bound");

static_assert(offsetof(FrameLocals, successFlag) == 0x0, "rbp+0x0 field");
static_assert(offsetof(FrameLocals, savedF8) == 0x8, "rbp+0x8 field");
static_assert(offsetof(FrameLocals, savedRefCounted) == 0x10, "rbp+0x10 field");
static_assert(offsetof(FrameLocals, resourceId) == 0x1e, "rbp+0x1e field");
static_assert(offsetof(FrameLocals, sentinel) == 0x20, "rbp+0x20 field");
static_assert(offsetof(FrameLocals, cleanupArg) == 0x28, "rbp+0x28 field");
static_assert(offsetof(FrameLocals, flag30) == 0x30, "rbp+0x30 field");
static_assert(offsetof(FrameLocals, val38) == 0x38, "rbp+0x38 field");
static_assert(offsetof(FrameLocals, val50) == 0x50, "rbp+0x50 field");
static_assert(sizeof(FrameLocals) >= 0x60, "rbp sizeof lower bound");

// Forward declarations for callees (signatures from their lifted headers or boundary spec)
extern "C" void sub_bc71da0(void* lock, std::uint16_t* out, std::uint32_t a2, std::uint32_t a3, std::uint64_t a4);
extern "C" void sub_1b9a30(void* dst, void* src);  // STL-like construct/assign
extern "C" void sub_e935700(void* ptr, std::uint64_t size);
extern "C" void* sub_9bc830(std::uint32_t size);    // allocator
// vtable calls go through [0xF99FFA0] thunk: call the pointer in RAX (vtable slot), never sub_eea6040 directly

// Signature: x64 Microsoft ABI, rcx=this, rdx=output
// Returns the output pointer (rax = rsi at exit)
std::uintptr_t sub_e9055a0(void* self, void* output);

} // namespace native::helpers
