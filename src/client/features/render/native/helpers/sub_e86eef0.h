#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e86eef0, reverse-engineered from the disassembly
// of [0xe86eef0, 0xe86f4e8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86eef0_rcx {
    std::uint64_t f0;   // +0x00: buffer begin pointer
    void* f8;           // +0x08: buffer current/end pointer (mutated)
    std::uint8_t f10;   // +0x10: flag byte
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding
    std::uint64_t f18;  // +0x18: buffer base/arena pointer
    std::uint64_t f20;  // +0x20: allocation cursor
    std::uint64_t f28;  // +0x28: allocation limit
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86eef0_rdx {
    std::uint64_t f0;   // +0x00: output pointer (written at end)
    std::uint64_t f8;   // +0x08: output size/offset (written at end)
    std::uint8_t f10;   // +0x10: output flag (written at end)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86eef0_r8 {
    const std::uint8_t* f0;  // +0x00: pattern byte pointer
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86eef0_r9 {
    const std::uint64_t* f0; // +0x00: search limit pointer
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// r11 = rdi + 0x18 (arena base)
#pragma pack(push, 1)
struct sub_e86eef0_r11 {
    std::uint64_t f0[2];   // +0x00: arena metadata (ptr + size)
    std::uint64_t f10;     // +0x10: arena link/next pointer
    std::int8_t f18;       // +0x18: arena type/tag byte
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// r12 points into a 0x20-byte slot array; the function treats it as uint64_t[2] pairs at +0x00 and +0x10
#pragma pack(push, 1)
struct sub_e86eef0_r12 {
    std::uint64_t f0[2];   // +0x00: slot data[0..1]
    std::uint64_t f10[2];  // +0x10: slot data[2..3]
    std::uint8_t pad0x20[0x7]; // +0x20..+0x26 padding
    std::uint8_t f27;      // +0x27: slot tag/type byte
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86eef0_rcx, f0) == 0x0, "sub_0xe86eef0 rcx+0x0 field");
static_assert(offsetof(sub_e86eef0_rcx, f8) == 0x8, "sub_0xe86eef0 rcx+0x8 field");
static_assert(offsetof(sub_e86eef0_rcx, f10) == 0x10, "sub_0xe86eef0 rcx+0x10 field");
static_assert(offsetof(sub_e86eef0_rcx, f18) == 0x18, "sub_0xe86eef0 rcx+0x18 field");
static_assert(offsetof(sub_e86eef0_rcx, f20) == 0x20, "sub_0xe86eef0 rcx+0x20 field");
static_assert(offsetof(sub_e86eef0_rcx, f28) == 0x28, "sub_0xe86eef0 rcx+0x28 field");
static_assert(sizeof(sub_e86eef0_rcx) >= 0x30, "sub_0xe86eef0 rcx sizeof lower bound");

static_assert(offsetof(sub_e86eef0_rdx, f0) == 0x0, "sub_0xe86eef0 rdx+0x0 field");
static_assert(offsetof(sub_e86eef0_rdx, f8) == 0x8, "sub_0xe86eef0 rdx+0x8 field");
static_assert(offsetof(sub_e86eef0_rdx, f10) == 0x10, "sub_0xe86eef0 rdx+0x10 field");
static_assert(sizeof(sub_e86eef0_rdx) >= 0x11, "sub_0xe86eef0 rdx sizeof lower bound");

static_assert(offsetof(sub_e86eef0_r8, f0) == 0x0, "sub_0xe86eef0 r8+0x0 field");
static_assert(sizeof(sub_e86eef0_r8) >= 0x8, "sub_0xe86eef0 r8 sizeof lower bound");

static_assert(offsetof(sub_e86eef0_r9, f0) == 0x0, "sub_0xe86eef0 r9+0x0 field");
static_assert(sizeof(sub_e86eef0_r9) >= 0x8, "sub_0xe86eef0 r9 sizeof lower bound");

static_assert(offsetof(sub_e86eef0_r11, f0) == 0x0, "sub_0xe86eef0 r11+0x0 field");
static_assert(offsetof(sub_e86eef0_r11, f10) == 0x10, "sub_0xe86eef0 r11+0x10 field");
static_assert(offsetof(sub_e86eef0_r11, f18) == 0x18, "sub_0xe86eef0 r11+0x18 field");
static_assert(sizeof(sub_e86eef0_r11) >= 0x19, "sub_0xe86eef0 r11 sizeof lower bound");

static_assert(offsetof(sub_e86eef0_r12, f0) == 0x0, "sub_0xe86eef0 r12+0x0 field");
static_assert(offsetof(sub_e86eef0_r12, f10) == 0x10, "sub_0xe86eef0 r12+0x10 field");
static_assert(offsetof(sub_e86eef0_r12, f27) == 0x27, "sub_0xe86eef0 r12+0x27 field");
static_assert(sizeof(sub_e86eef0_r12) >= 0x28, "sub_0xe86eef0 r12 sizeof lower bound");

// External callees (lifted set)
extern "C" void* sub_568db90(std::int64_t, void*, void*);           // from passes
extern "C" void sub_e86f4f0(std::int64_t, void*, void*);             // from helpers
extern "C" void sub_e935700(void*);                                   // from helpers
extern "C" void* sub_eec6de0(void*, const void*, std::size_t);       // memcpy thunk

// Boundary callees (not in lift set; declared with ABI matching register setup)
extern "C" void* sub_2f6f30(void*, std::uint64_t);                   // STL boundary
extern "C" void* sub_9bc830(void*);                                   // alloc boundary
extern "C" void sub_75740();                                          // STL boundary (terminate)
extern "C" void sub_f9a8c78_thunk(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t); // data slot [0xF9A8C78]

// Signature: rcx=a0, rdx=a1, r8=a2, r9=a3, [rsp+0xE0]=a4
std::uint64_t sub_e86eef0(void* a0, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers