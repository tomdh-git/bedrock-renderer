#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c24e0, reverse-engineered from the disassembly
// of [0x56c24e0, 0x56c2909), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// Structs are packed (#pragma pack(1)) so offsetof() matches observed offsets exactly.

// Struct for base register rcx/rsi (the container object, a0):
//   +0x0: begin pointer
//   +0x8: end pointer
//   +0x10: cap_end pointer
#pragma pack(push, 1)
struct sub_56c24e0_container {
    void* begin;    // +0x0: void* R/W  (R/W cited: 0x56c24f6:R, 0x56c2576:W, 0x56c2750:W, 0x56c28b7:W)
    void* end;      // +0x8: void* R/W  (R/W cited: 0x56c25f1:R, 0x56c263b:R, 0x56c2753:W, 0x56c28b7:W)
    void* cap_end;  // +0x10: void* R/W // (R/W cited: 0x56c24f9:R, 0x56c2579:W, 0x56c275b:W)
};
#pragma pack(pop)

// Struct for base register rdi (source element buffer):
#pragma pack(push, 1)
struct sub_56c24e0_src {
    std::uint64_t f0;  // +0x0: std::uint64_t R  (word reads at +0,+2,+4,+6 cited throughout)
};
#pragma pack(pop)

// Struct for base register rsp (stack scratch at +0x20):
#pragma pack(push, 1)
struct sub_56c24e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W  (R/W cited: 0x56c28ef:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_56c24e0_container, begin) == 0x0, "sub_0x56c24e0 container+0x0 field");
static_assert(offsetof(sub_56c24e0_container, end) == 0x8, "sub_0x56c24e0 container+0x8 field");
static_assert(offsetof(sub_56c24e0_container, cap_end) == 0x10, "sub_0x56c24e0 container+0x10 field");
static_assert(sizeof(sub_56c24e0_container) >= 0x18, "sub_0x56c24e0 container sizeof lower bound");

static_assert(offsetof(sub_56c24e0_src, f0) == 0x0, "sub_0x56c24e0 src+0x0 field");
static_assert(sizeof(sub_56c24e0_src) >= 0x8, "sub_0x56c24e0 src sizeof lower bound");

static_assert(offsetof(sub_56c24e0_rsp, f20) == 0x20, "sub_0x56c24e0 rsp+0x20 field");
static_assert(sizeof(sub_56c24e0_rsp) >= 0x28, "sub_0x56c24e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = container* (a0: begin at +0x0, end at +0x8, cap_end at +0x10)
//   rdx = source element pointer (a1)
//   r8  = new element count (a2)
// Return: rax = end pointer after the operation (container->end post-state)
uintptr_t sub_56c24e0(void* container, void* src, std::uint64_t new_count);

} // namespace native::helpers
