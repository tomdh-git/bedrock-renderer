#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d5ce0, reverse-engineered from the disassembly
// of [0x67d5ce0, 0x67d5fef), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct LightVector {
    void* begin;        // +0x00: void* R/W // data pointer (R/W cited: 0x67d5cf3:R, 0x67d5d9d:R, 0x67d5dce:R, 0x67d5e2a:R, 0x67d5f55:R, 0x67d5f8a:W)
    std::uint64_t size; // +0x08: std::uint64_t R/W // element count (R/W cited: 0x67d5cf6:R, 0x67d5e2d:R, 0x67d5e99:R, 0x67d5f95:W)
    void* capacity_end; // +0x10: void* R/W // capacity pointer (R/W cited: 0x67d5d12:R, 0x67d5f5d:R, 0x67d5fa8:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct LightElement {
    float x;            // +0x00: float R  (R/W cited: 0x67d5df6:R)
    float y;            // +0x04: float R  (R/W cited: 0x67d5e00:R)
    float z;            // +0x08: float R  (R/W cited: 0x67d5e0c:R)
    std::uint32_t color; // +0x0c: std::uint32_t R  (R/W cited: 0x67d5e22:R)
    std::uint16_t pad_or_flags; // +0x10: std::uint16_t R  (R/W cited: 0x67d5e18:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct AllocatorVTable {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* allocate;              // +0x08: void* R // vtable slot 1: allocate (R/W cited: 0x67d5da0:R, 0x67d5dd1:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W  (R/W cited: 0x67d5fd5:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(LightVector, begin) == 0x0, "sub_0x67d5ce0 rcx+0x0 field");
static_assert(offsetof(LightVector, size) == 0x8, "sub_0x67d5ce0 rcx+0x8 field");
static_assert(offsetof(LightVector, capacity_end) == 0x10, "sub_0x67d5ce0 rcx+0x10 field");
static_assert(sizeof(LightVector) >= 0x18, "sub_0x67d5ce0 rcx sizeof lower bound");

static_assert(offsetof(LightElement, x) == 0x0, "sub_0x67d5ce0 r8+0x0 field");
static_assert(offsetof(LightElement, y) == 0x4, "sub_0x67d5ce0 r8+0x4 field");
static_assert(offsetof(LightElement, z) == 0x8, "sub_0x67d5ce0 r8+0x8 field");
static_assert(offsetof(LightElement, color) == 0xc, "sub_0x67d5ce0 r8+0xc field");
static_assert(offsetof(LightElement, pad_or_flags) == 0x10, "sub_0x67d5ce0 r8+0x10 field");
static_assert(sizeof(LightElement) >= 0x12, "sub_0x67d5ce0 r8 sizeof lower bound");

static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "sub_0x67d5ce0 rax+0x8 field");
static_assert(sizeof(AllocatorVTable) >= 0x10, "sub_0x67d5ce0 rax sizeof lower bound");

static_assert(offsetof(StackFrame, f20) == 0x20, "sub_0x67d5ce0 rsp+0x20 field");
static_assert(sizeof(StackFrame) >= 0x28, "sub_0x67d5ce0 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_75740();                    // boundary: stl (invalid parameter / overflow)
extern "C" void* sub_9bc830(std::uint64_t size); // boundary: alloc
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* unk1, void* unk2); // lift set

// Signature (x64 Microsoft ABI) - matches the prologue: pushes r15-r12, rsi, rdi, rbp, rbx, sub rsp, 0x28
// rcx = LightVector* self, rdx = LightElement* insert_pos, r8 = const LightElement* value
void sub_67d5ce0(LightVector* self, LightElement* insert_pos, const LightElement* value);

} // namespace native::helpers