#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28f4b0, reverse-engineered from the disassembly
// of [0xc28f4b0, 0xc28f5ac), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Renamed to meaningful names where the access pattern is clear.

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Note: The only cited access at 0xc28f559 is `lea rdx, [rax+1]` (register arithmetic, not a memory read).
// The actual memory access at [rcx-8] (0xc28f566) uses rcx = string data pointer, not rax.
// This struct is retained for offsetof static_assert compatibility with the scaffold.
#pragma pack(push, 1)
struct sub_c28f4b0_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;             // +0x01: cited at 0xc28f559 as register operand, not memory
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_c28f4b0_rbp {
    std::uint64_t frameCookie;   // +0x00: std::uint64_t W (R/W cited: 0xc28f4bd:W) = -2
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_c28f4b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t errorHandlerArg; // +0x20: std::uint64_t W (R/W cited: 0xc28f592:W) = 0
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t frameBase;       // +0x70: std::uint8_t R (R/W cited: 0xc28f4b8:R) lea rbp, [rsp+0x70]
};
#pragma pack(pop)

// String header layout (accessed via [string_data_ptr - 8])
// Observed at 0xc28f566: mov r8, [rcx-8] where rcx = string data pointer from [rbp-0x28]
#pragma pack(push, 1)
struct StringHeader {
    std::uint64_t headerValue;   // +0x00: std::uint64_t R (0xc28f566:R)
};
#pragma pack(pop)
static_assert(offsetof(StringHeader, headerValue) == 0x0, "StringHeader headerValue");
static_assert(sizeof(StringHeader) >= 0x8, "StringHeader sizeof lower bound");

// Parameter block passed to sub_c28f220 at [rbp-0x40] (lea r8, [rbp-0x40])
#pragma pack(push, 1)
struct TextureCreateParams {
    std::uint64_t flags;         // +0x00: [rbp-0x40] = 0x100000001 (0xc28f510:W)
    std::uint32_t textureType;   // +0x08: [rbp-0x38] = 0x1C (0xc28f514:W) -- 2D Array
    std::uint8_t  pad0x0C[0x3];  // +0x0C..+0x0E: [rbp-0x34]..[rbp-0x32] (implicit 0)
    std::uint8_t  paramFlags;    // +0x0F: [rbp-0x31] (not directly written, adjacent to byte at [rbp-0x33])
    std::uint32_t createFlags;   // +0x10: [rbp-0x30] = 2 (0xc28f534:W)
    std::uint8_t  pad0x14[0x4];  // +0x14..+0x17: padding
    // +0x18: string object begins at [rbp-0x28] (16+ bytes, separate)
};
#pragma pack(pop)
static_assert(offsetof(TextureCreateParams, flags) == 0x0, "TextureCreateParams flags");
static_assert(offsetof(TextureCreateParams, textureType) == 0x8, "TextureCreateParams textureType");
static_assert(offsetof(TextureCreateParams, createFlags) == 0x10, "TextureCreateParams createFlags");
static_assert(sizeof(TextureCreateParams) >= 0x18, "TextureCreateParams sizeof lower bound");

// String object layout (at [rbp-0x28], 24+ bytes, MSVC std::string-like)
#pragma pack(push, 1)
struct StringObject {
    std::uint64_t dataPtr;       // +0x00: [rbp-0x28] pointer to heap or SSO buffer
    std::uint64_t size;          // +0x08: [rbp-0x20] string length
    std::uint64_t capacity;      // +0x10: [rbp-0x10] capacity (0xF = SSO threshold)
    std::uint32_t extra;         // +0x18: [rbp-0x8] (written 0 then ebx)
    std::uint8_t  ssoTerminator; // +0x1C: [rbp-0x3] null byte for SSO
};
#pragma pack(pop)
static_assert(offsetof(StringObject, dataPtr) == 0x0, "StringObject dataPtr");
static_assert(offsetof(StringObject, size) == 0x8, "StringObject size");
static_assert(offsetof(StringObject, capacity) == 0x10, "StringObject capacity");
static_assert(offsetof(StringObject, extra) == 0x18, "StringObject extra");
static_assert(offsetof(StringObject, ssoTerminator) == 0x1C, "StringObject ssoTerminator");
static_assert(sizeof(StringObject) >= 0x1D, "StringObject sizeof lower bound");

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(sub_c28f4b0_rax, f1) == 0x1, "sub_0xc28f4b0 rax+0x1 field");
static_assert(sizeof(sub_c28f4b0_rax) >= 0x2, "sub_0xc28f4b0 rax sizeof lower bound");

static_assert(offsetof(sub_c28f4b0_rbp, frameCookie) == 0x0, "sub_0xc28f4b0 rbp+0x0 field");
static_assert(sizeof(sub_c28f4b0_rbp) >= 0x8, "sub_0xc28f4b0 rbp sizeof lower bound");

static_assert(offsetof(sub_c28f4b0_rsp, errorHandlerArg) == 0x20, "sub_0xc28f4b0 rsp+0x20 field");
static_assert(offsetof(sub_c28f4b0_rsp, frameBase) == 0x70, "sub_0xc28f4b0 rsp+0x70 field");
static_assert(sizeof(sub_c28f4b0_rsp) >= 0x71, "sub_0xc28f4b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
// rcx = self, rdx = arg2, r8 = arg3 (32-bit), returns self in rax
uintptr_t sub_c28f4b0(void* self, void* arg2, uint32_t arg3);

} // namespace native::helpers