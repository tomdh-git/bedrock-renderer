#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_567db00, reverse-engineered from the disassembly
// of [0x567db00, 0x567db63), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from use.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the output object this function initializes) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_567db00_rcx {
    std::uint64_t f0[2];   // +0x00: zeroed by movups (16 bytes)  (W cited: 0x567db19)
    std::uint64_t f10;     // +0x10: set to 0                    (W cited: 0x567db1c)
    std::uint64_t f18;     // +0x18: set to 0xF                  (W cited: 0x567db24)
};
#pragma pack(pop)

// Struct for base register rax (== rcx+0x20, same output object's second half) [proven base]
#pragma pack(push, 1)
struct sub_567db00_rax {
    std::uint8_t pad0x00[0x60];   // +0x00..+0x5f padding (no observed access in this function)
    std::uint64_t f60[2];   // +0x60: zeroed by movups (16 bytes) (W cited: 0x567db4d)
    std::uint64_t f70;      // +0x70: set to 0                    (W cited: 0x567db51)
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI). rcx is the output object pointer; nothing else is read
// before the call to sub_9b020 and nothing is read after it before the function returns.
// Return value is rcx (the object pointer).
uintptr_t sub_567db00(sub_567db00_rcx* self);

static_assert(offsetof(sub_567db00_rcx, f0) == 0x0, "sub_0x567db00 rcx+0x0 field");
static_assert(offsetof(sub_567db00_rcx, f10) == 0x10, "sub_0x567db00 rcx+0x10 field");
static_assert(offsetof(sub_567db00_rcx, f18) == 0x18, "sub_0x567db00 rcx+0x18 field");
static_assert(sizeof(sub_567db00_rcx) >= 0x20, "sub_0x567db00 rcx sizeof lower bound");

static_assert(offsetof(sub_567db00_rax, f60) == 0x60, "sub_0x567db00 rax+0x60 field");
static_assert(offsetof(sub_567db00_rax, f70) == 0x70, "sub_0x567db00 rax+0x70 field");
static_assert(sizeof(sub_567db00_rax) >= 0x78, "sub_0x567db00 rax sizeof lower bound");

} // namespace native::helpers
