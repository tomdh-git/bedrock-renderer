#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_12b5f0, reverse-engineered from the disassembly
// of [0x12b5f0, 0x12b7bd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_12b5f0_rcx {
    void* f0;   // // +0x00: void* R/W // begin pointer  (R/W cited: 0x12b603:R, 0x12b691:R, 0x12b6c2:R, 0x12b6fe:R, 0x12b71e:R, 0x12b72f:R, 0x12b764:W)
    void* f8;   // // +0x08: void* R/W // end pointer  (R/W cited: 0x12b606:R, 0x12b6f4:R, 0x12b70f:R, 0x12b76b:W)
    void* f10;   // // +0x10: void* R/W // capacity end pointer  (R/W cited: 0x12b614:R, 0x12b737:R, 0x12b773:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_12b5f0_r8 {
    std::uint32_t f0;   // // +0x00: std::uint32_t R // value to insert  (R/W cited: 0x12b6ee:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_12b5f0_r15 {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0x12b6fa:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_12b5f0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x12b694:R, 0x12b6c5:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_12b5f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x12b7a3:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_12b5f0_rcx, f0) == 0x0, "sub_0x12b5f0 rcx+0x0 field");
static_assert(offsetof(sub_12b5f0_rcx, f8) == 0x8, "sub_0x12b5f0 rcx+0x8 field");
static_assert(offsetof(sub_12b5f0_rcx, f10) == 0x10, "sub_0x12b5f0 rcx+0x10 field");
static_assert(sizeof(sub_12b5f0_rcx) >= 0x18, "sub_0x12b5f0 rcx sizeof lower bound");

static_assert(offsetof(sub_12b5f0_r8, f0) == 0x0, "sub_0x12b5f0 r8+0x0 field");
static_assert(sizeof(sub_12b5f0_r8) >= 0x4, "sub_0x12b5f0 r8 sizeof lower bound");

static_assert(offsetof(sub_12b5f0_r15, f4) == 0x4, "sub_0x12b5f0 r15+0x4 field");
static_assert(sizeof(sub_12b5f0_r15) >= 0x5, "sub_0x12b5f0 r15 sizeof lower bound");

static_assert(offsetof(sub_12b5f0_rax, f8) == 0x8, "sub_0x12b5f0 rax+0x8 field");
static_assert(sizeof(sub_12b5f0_rax) >= 0x10, "sub_0x12b5f0 rax sizeof lower bound");

static_assert(offsetof(sub_12b5f0_rsp, f20) == 0x20, "sub_0x12b5f0 rsp+0x20 field");
static_assert(sizeof(sub_12b5f0_rsp) >= 0x28, "sub_0x12b5f0 rsp sizeof lower bound");

// Forward declarations for callees (signatures from their lifted headers)
extern "C" void sub_75740(); // boundary=stl, noreturn
extern "C" void* sub_9bc830(std::uint64_t size); // boundary=alloc
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a2, void* a3); // lifted
extern "C" void* sub_eec6de0(void* dest, void* src, std::uint64_t count); // lifted, returns dest+count*4

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage:
// rcx = vector*, rdx = iterator (position), r8 = value*
// Returns pointer to inserted element (r15 at end)
std::uint32_t* sub_12b5f0(sub_12b5f0_rcx* self, std::uint32_t* position, const std::uint32_t* value);

} // namespace native::helpers