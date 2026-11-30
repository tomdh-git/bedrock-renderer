#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4e8eb00, reverse-engineered from the disassembly
// of [0x4e8eb00, 0x4e8ec6f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx: the 'self' object.
// +0x00 f0[2]: f0[0] = head node (R), f0[1] = tag (R/W, 16-byte load/store at +0x0)
// +0x18 tail : tail node pointer (R/W)
#pragma pack(push, 1)
struct sub_4e8eb00_self {
    void* f0[2];        // +0x00: void*[2] R/W (R/W cited: 0x4e8eb19:R, 0x4e8eb51:R, 0x4e8ebb6:R, 0x4e8ec28:R/W)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* tail;         // +0x18: void* R/W (R/W cited: 0x4e8ec1d:R, 0x4e8ec24:W)
};
#pragma pack(pop)

// Struct for base registers rbx/rdi/r15: a list node.
// +0x00 f0  : vtable / next node pointer (R/W)
// +0x08 f8  : count (R/W)
// +0x10 f10 : owner pointer (R/W)
// +0x18 f18 : prev/next node pointer (R/W)
#pragma pack(push, 1)
struct sub_4e8eb00_node {
    void* f0;            // +0x00: void* R/W
    std::uint64_t f8;    // +0x08: std::uint64_t R/W
    void* f10;           // +0x10: void* R/W
    void* f18;           // +0x18: void* R/W
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI): RCX = self, return in RAX.
// 0x4e8eb00  push rbp; 0x4e8eb01  push r15; 0x4e8eb03  push r14; 0x4e8eb05  push rsi
uintptr_t sub_4e8eb00(void* self);

static_assert(offsetof(sub_4e8eb00_self, f0) == 0x0, "sub_4e8eb00 self+0x0 field");
static_assert(offsetof(sub_4e8eb00_self, tail) == 0x18, "sub_4e8eb00 self+0x18 field");
static_assert(sizeof(sub_4e8eb00_self) >= 0x20, "sub_4e8eb00 self sizeof lower bound");

static_assert(offsetof(sub_4e8eb00_node, f0) == 0x0, "sub_4e8eb00 node+0x0 field");
static_assert(offsetof(sub_4e8eb00_node, f8) == 0x8, "sub_4e8eb00 node+0x8 field");
static_assert(offsetof(sub_4e8eb00_node, f10) == 0x10, "sub_4e8eb00 node+0x10 field");
static_assert(offsetof(sub_4e8eb00_node, f18) == 0x18, "sub_4e8eb00 node+0x18 field");
static_assert(sizeof(sub_4e8eb00_node) >= 0x20, "sub_4e8eb00 node sizeof lower bound");

} // namespace native::helpers
