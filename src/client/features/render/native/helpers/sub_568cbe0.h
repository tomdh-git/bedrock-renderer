#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_568cbe0, reverse-engineered from the disassembly
// of [0x568cbe0, 0x568cd5f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// String object (destination) - rcx [proven base, [open] name/meaning]
// Standard SSO string layout: [pointer/inline buffer][size][capacity]
#pragma pack(push, 1)
struct StringObj {
    union {
        void* f0[2];           // +0x00: inline buffer (16 bytes) or heap pointer
        char inline_buf[16];   // SSO buffer
    };
    std::uint64_t f10;         // +0x10: size (length)
    std::uint64_t f18;         // +0x18: capacity (or heap pointer when SSO)
};
#pragma pack(pop)

// Source string object - rdx [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SrcStringObj {
    void* f0;                  // +0x00: data pointer (heap or inline)
    std::uint64_t f8;          // +0x08: length (signed)
};
#pragma pack(pop)

// Stack frame layout - rsp [proven base]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint64_t f20;            // +0x20: zero (for error call)
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f
    void* f30;                    // +0x30: allocated buffer pointer (or SSO buffer)
    std::uint8_t pad0x38[0x8];    // +0x38..+0x3f
    std::uint64_t f40;            // +0x40: source length
    std::uint8_t pad0x48[0x8];    // +0x48..+0x4f
    std::uint64_t f50;            // +0x50: allocated capacity (was f48, fixed offset)
};
#pragma pack(pop)

static_assert(offsetof(StringObj, f0) == 0x0, "StringObj+0x0");
static_assert(offsetof(StringObj, f10) == 0x10, "StringObj+0x10");
static_assert(offsetof(StringObj, f18) == 0x18, "StringObj+0x18");
static_assert(sizeof(StringObj) >= 0x20, "StringObj sizeof");

static_assert(offsetof(SrcStringObj, f0) == 0x0, "SrcStringObj+0x0");
static_assert(offsetof(SrcStringObj, f8) == 0x8, "SrcStringObj+0x8");
static_assert(sizeof(SrcStringObj) >= 0x10, "SrcStringObj sizeof");

static_assert(offsetof(StackFrame, f20) == 0x20, "StackFrame+0x20");
static_assert(offsetof(StackFrame, f30) == 0x30, "StackFrame+0x30");
static_assert(offsetof(StackFrame, f40) == 0x40, "StackFrame+0x40");
static_assert(offsetof(StackFrame, f50) == 0x50, "StackFrame+0x50");
static_assert(sizeof(StackFrame) >= 0x58, "StackFrame sizeof");

// Forward declarations for callees (boundary functions)
extern "C" void sub_75720();                    // boundary=stl
extern "C" void sub_78ed0();                    // boundary=crt
extern "C" void sub_9bc830(void* ptr);          // boundary=alloc (free)
extern "C" void sub_e935700(void* ptr, void* ctx); // lifted: free
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::uint64_t count); // lifted: memcpy
// malloc thunk at [0xF99FFA0] = sub_eea6040 (boundary=vendor)

using MallocFn = void* (*)(std::uint64_t size);
using TerminateFn = void (*)(void*, void*, void*, void*);

// Signature: rcx = dest string, rdx = src string, returns dest string pointer
StringObj* sub_568cbe0(StringObj* dest, const SrcStringObj* src);

} // namespace native::helpers