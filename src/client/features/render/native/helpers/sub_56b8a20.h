#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b8a20, reverse-engineered from the disassembly
// of [0x56b8a20, 0x56b8c5d), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names are chosen to match
// the observed use (pointer vs size vs tag). One packed struct per dereferenced
// base register; sizeof is a lower bound, not an exact object size.

// a2 / output object (base register rcx, copied to rsi); fields written in
// block 22 (0x56b8bcb..0x56b8c17).
#pragma pack(push, 1)
struct sub_56b8a20_rcx {
    void* f0;                 // +0x00: void*   tag, written 0x56b8bcf
    std::uint32_t f8;         // +0x08: uint32  = 4, written 0x56b8bd2
    std::uint8_t pad0x0c[4];  // +0x0c..0x0f
    std::uint64_t f10[2];     // +0x10: uint64  two qwords, written 0x56b8be0 (movups)
    std::uint64_t f20[2];     // +0x20: uint64  two qwords, written 0x56b8be4 (movups)
    std::uint8_t pad0x30[8];  // +0x30..0x37
    std::uint64_t f38;        // +0x38: uint64  tag, written 0x56b8be8
    std::uint32_t f40;        // +0x40: uint32  = 2, written 0x56b8bec
    std::uint8_t pad0x44[4];  // +0x44..0x47
    void* f48;                // +0x48: void*   buffer2 pointer, written 0x56b8bf3
    std::uint64_t f50;        // +0x50: uint64  written 0x56b8bf7
    std::uint64_t f58;        // +0x58: uint64  size2, written 0x56b8bfb
    std::uint64_t f60;        // +0x60: uint64  cap2, written 0x56b8bff
};
#pragma pack(pop)

// a1 / input object (base register rdx); fields read in blocks 0, 11, 12, 14.
#pragma pack(push, 1)
struct sub_56b8a20_rdx {
    std::uint64_t f0;          // +0x00
    void* f8;                  // +0x08
    std::uint8_t pad0x10[0x10];
    void* f20;                 // +0x20: buffer1 pointer / stack address
    std::uint8_t pad0x28[8];
    std::uint64_t f30;         // +0x30: size1
    std::uint64_t f38;         // +0x38: capacity/small-buffer flag
    void* f40;                 // +0x40: buffer2 pointer / stack address
    std::uint8_t pad0x48[8];
    std::uint64_t f50;         // +0x50: size2
    std::uint64_t f58;         // +0x58: capacity2/small-buffer flag
};
#pragma pack(pop)

// Buffer base registers rbx and rdi are dereferenced at +0x0 and +0x8 (blocks 5, 16).
#pragma pack(push, 1)
struct sub_56b8a20_rbx {
    void* f0;
    void* f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56b8a20_rdi {
    void* f0;
    void* f8;
};
#pragma pack(pop)

static_assert(offsetof(sub_56b8a20_rcx, f0) == 0x0, "sub_0x56b8a20 rcx+0x0 field");
static_assert(offsetof(sub_56b8a20_rcx, f8) == 0x8, "sub_0x56b8a20 rcx+0x8 field");
static_assert(offsetof(sub_56b8a20_rcx, f10) == 0x10, "sub_0x56b8a20 rcx+0x10 field");
static_assert(offsetof(sub_56b8a20_rcx, f20) == 0x20, "sub_0x56b8a20 rcx+0x20 field");
static_assert(offsetof(sub_56b8a20_rcx, f38) == 0x38, "sub_0x56b8a20 rcx+0x38 field");
static_assert(offsetof(sub_56b8a20_rcx, f40) == 0x40, "sub_0x56b8a20 rcx+0x40 field");
static_assert(offsetof(sub_56b8a20_rcx, f48) == 0x48, "sub_0x56b8a20 rcx+0x48 field");
static_assert(offsetof(sub_56b8a20_rcx, f50) == 0x50, "sub_0x56b8a20 rcx+0x50 field");
static_assert(offsetof(sub_56b8a20_rcx, f58) == 0x58, "sub_0x56b8a20 rcx+0x58 field");
static_assert(offsetof(sub_56b8a20_rcx, f60) == 0x60, "sub_0x56b8a20 rcx+0x60 field");
static_assert(sizeof(sub_56b8a20_rcx) >= 0x68, "sub_0x56b8a20 rcx sizeof lower bound");

static_assert(offsetof(sub_56b8a20_rdx, f0) == 0x0, "sub_0x56b8a20 rdx+0x0 field");
static_assert(offsetof(sub_56b8a20_rdx, f8) == 0x8, "sub_0x56b8a20 rdx+0x8 field");
static_assert(offsetof(sub_56b8a20_rdx, f20) == 0x20, "sub_0x56b8a20 rdx+0x20 field");
static_assert(offsetof(sub_56b8a20_rdx, f30) == 0x30, "sub_0x56b8a20 rdx+0x30 field");
static_assert(offsetof(sub_56b8a20_rdx, f38) == 0x38, "sub_0x56b8a20 rdx+0x38 field");
static_assert(offsetof(sub_56b8a20_rdx, f40) == 0x40, "sub_0x56b8a20 rdx+0x40 field");
static_assert(offsetof(sub_56b8a20_rdx, f50) == 0x50, "sub_0x56b8a20 rdx+0x50 field");
static_assert(offsetof(sub_56b8a20_rdx, f58) == 0x58, "sub_0x56b8a20 rdx+0x58 field");
static_assert(sizeof(sub_56b8a20_rdx) >= 0x60, "sub_0x56b8a20 rdx sizeof lower bound");

static_assert(offsetof(sub_56b8a20_rbx, f0) == 0x0, "sub_0x56b8a20 rbx+0x0 field");
static_assert(offsetof(sub_56b8a20_rbx, f8) == 0x8, "sub_0x56b8a20 rbx+0x8 field");
static_assert(sizeof(sub_56b8a20_rbx) >= 0x10, "sub_0x56b8a20 rbx sizeof lower bound");

static_assert(offsetof(sub_56b8a20_rdi, f0) == 0x0, "sub_0x56b8a20 rdi+0x0 field");
static_assert(offsetof(sub_56b8a20_rdi, f8) == 0x8, "sub_0x56b8a20 rdi+0x8 field");
static_assert(sizeof(sub_56b8a20_rdi) >= 0x10, "sub_0x56b8a20 rdi sizeof lower bound");

// x64 Microsoft ABI: RCX = output (a2), RDX = input (a1). Return value is a2.
void* sub_56b8a20(void* output, void* input);

} // namespace native::helpers
