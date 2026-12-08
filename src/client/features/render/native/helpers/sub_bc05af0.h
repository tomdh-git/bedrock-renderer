#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout for sub_bc05af0, reverse-engineered from the disassembly
// of [0xbc05af0, 0xbc05d56). Offsets and widths come straight from the
// instruction operands; field names are derived from usage. Both the output
// string (rcx/rsi) and the source string (rbx) use this layout.

#pragma pack(push, 1)
struct RenderString {
    // +0x00: data pointer (_Ptr), copied from source to destination at 0xbc05c1c
    std::uint64_t ptr;
    // +0x08: heap data pointer, or address of the SSO buffer
    std::uint64_t buf;
    // +0x10: SSO buffer high qword, zeroed on reset
    std::uint64_t bufHi;
    // +0x18: string length (_Size), written from source length at 0xbc05c08
    std::uint64_t size;
    // +0x20: capacity / SSO marker, reset to 0xF
    std::uint64_t capacity;
    // +0x28: auxiliary field, reset to 0
    std::uint64_t aux;
};
#pragma pack(pop)

static_assert(offsetof(RenderString, ptr) == 0x00, "sub_bc05af0 rsi/rbx+0x00 field");
static_assert(offsetof(RenderString, buf) == 0x08, "sub_bc05af0 rsi/rbx+0x08 field");
static_assert(offsetof(RenderString, bufHi) == 0x10, "sub_bc05af0 rsi/rbx+0x10 field");
static_assert(offsetof(RenderString, size) == 0x18, "sub_bc05af0 rsi/rbx+0x18 field");
static_assert(offsetof(RenderString, capacity) == 0x20, "sub_bc05af0 rsi/rbx+0x20 field");
static_assert(offsetof(RenderString, aux) == 0x28, "sub_bc05af0 rsi/rbx+0x28 field");
static_assert(sizeof(RenderString) >= 0x30, "sub_bc05af0 sizeof lower bound");

// Stack frame base (rbp): qword at +0x00 initialized to -2 (dead store, not read back)
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t savedValue;
};
#pragma pack(pop)

static_assert(offsetof(StackFrame, savedValue) == 0x0, "sub_bc05af0 rbp+0x0 field");
static_assert(sizeof(StackFrame) >= 0x8, "sub_bc05af0 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = output string*, RDX = int index
// Return: pointer to the output string (RAX)
RenderString* sub_bc05af0(RenderString* self, int32_t index);

} // namespace native::helpers
