#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_147b10, reverse-engineered from the disassembly
// of [0x147b10, 0x147c27), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Layout decision: this is three small-string / inline-buffer objects. f58/f38/f18 hold the
// character count (capped at 0xF when the heap buffer is null), f50/f30/f10 are the heap
// buffer pointers, f40/f20/f0 are 16-byte inline buffers. Fields keep their observed
// offsets; names are a best-effort reversal, not a claim about the original source.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_147b10_rcx {
    std::uint8_t f0[16];   // +0x00: char[16] inline buffer (R 8 bytes at 0x147bc4 as ptr when long, W 1 byte at 0x147c04)
    void* f10;             // +0x10: void* heap pointer (W 8 bytes at 0x147bf4)
    std::uint64_t f18;     // +0x18: uint64_t size (R at 0x147bba, W at 0x147bfc)
    std::uint8_t f20[16];  // +0x20: char[16] inline buffer (R 8 bytes at 0x147b75 as ptr when long, W 1 byte at 0x147bb6)
    void* f30;             // +0x30: void* heap pointer (W 8 bytes at 0x147ba6)
    std::uint64_t f38;     // +0x38: uint64_t size (R at 0x147b6b, W at 0x147bae)
    std::uint8_t f40[16];  // +0x40: char[16] inline buffer (R 8 bytes at 0x147b22 as ptr when long, W 1 byte at 0x147b67)
    void* f50;             // +0x50: void* heap pointer (W 8 bytes at 0x147b57)
    std::uint64_t f58;     // +0x58: uint64_t size (R at 0x147b18, W at 0x147b5f)
};
#pragma pack(pop)

// Struct for base register rax (not a memory base; kept for static_assert compatibility) [open]
#pragma pack(push, 1)
struct sub_147b10_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;             // +0x01: std::uint8_t R (referenced via lea rdx,[rax+1] but rax is a value, not a base)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_147b10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W (R/W cited: 0x147c0d:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_147b10_rcx, f0) == 0x0, "sub_0x147b10 rcx+0x0 field");
static_assert(offsetof(sub_147b10_rcx, f10) == 0x10, "sub_0x147b10 rcx+0x10 field");
static_assert(offsetof(sub_147b10_rcx, f18) == 0x18, "sub_0x147b10 rcx+0x18 field");
static_assert(offsetof(sub_147b10_rcx, f20) == 0x20, "sub_0x147b10 rcx+0x20 field");
static_assert(offsetof(sub_147b10_rcx, f30) == 0x30, "sub_0x147b10 rcx+0x30 field");
static_assert(offsetof(sub_147b10_rcx, f38) == 0x38, "sub_0x147b10 rcx+0x38 field");
static_assert(offsetof(sub_147b10_rcx, f40) == 0x40, "sub_0x147b10 rcx+0x40 field");
static_assert(offsetof(sub_147b10_rcx, f50) == 0x50, "sub_0x147b10 rcx+0x50 field");
static_assert(offsetof(sub_147b10_rcx, f58) == 0x58, "sub_0x147b10 rcx+0x58 field");
static_assert(sizeof(sub_147b10_rcx) >= 0x60, "sub_0x147b10 rcx sizeof lower bound");

static_assert(offsetof(sub_147b10_rax, f1) == 0x1, "sub_0x147b10 rax+0x1 field");
static_assert(sizeof(sub_147b10_rax) >= 0x2, "sub_0x147b10 rax sizeof lower bound");

static_assert(offsetof(sub_147b10_rsp, f20) == 0x20, "sub_0x147b10 rsp+0x20 field");
static_assert(sizeof(sub_147b10_rsp) >= 0x28, "sub_0x147b10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x147b10  push rsi; 0x147b11  sub rsp,0x30; 0x147b15  mov rsi,rcx; 0x147b18  mov rax,[rcx+0x58]
uintptr_t sub_147b10(void* self);   // returns original f18 (third string size)

} // namespace native::helpers
