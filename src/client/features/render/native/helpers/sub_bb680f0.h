#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bb680f0, reverse-engineered from the disassembly
// of [0xbb680f0, 0xbb68271), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rsi (= rcx argument): the output object written by the function.
//   0xbb6813f mov [rsi],rcx            W +0x00 8B   (pointer, full 8-byte write)
//   0xbb68142 mov word ptr [rsi+8],0x555  W +0x08 2B
//   0xbb68148 mov dword ptr [rsi+0xC],0   W +0x0C 4B
//   0xbb6814f mov byte ptr [rsi+0x10],0   W +0x10 1B
//   0xbb68153 mov [rsi+0x18],rax          W +0x18 8B   (pointer)
//   0xbb68157 mov byte ptr [rsi+0x22],0   W +0x22 1B
//   0xbb68161 mov [rsi+0x28],al           W +0x28 1B
// Note: 0xbb68124 reads [rcx+4] on the TEB-table entry, a different object from this output struct.
#pragma pack(push, 1)
struct sub_bb680f0_rcx {
    void* f0;               // +0x00: void* W
    std::uint16_t f8;       // +0x08: u16 W
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint32_t fc;       // +0x0c: u32 W
    std::uint8_t f10;       // +0x10: u8 W
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;              // +0x18: void* W
    std::uint8_t pad0x20[0x2];   // +0x20..+0x21 padding (no observed access)
    std::uint8_t f22;       // +0x22: u8 W
    std::uint8_t pad0x23[0x5];   // +0x23..+0x27 padding (no observed access)
    std::uint8_t f28;       // +0x28: u8 W
};
#pragma pack(pop)

// Struct for base register r8/rdi: the second argument (r8 register).
//   0xbb6812c mov rax,[rdi]            R +0x00 8B   (pointer)
//   0xbb6812f cmp rax,[rdi+8]          R +0x08 8B   (pointer)
#pragma pack(push, 1)
struct sub_bb680f0_r8 {
    void* f0;       // +0x00: void* R
    void* f8;       // +0x08: void* R
};
#pragma pack(pop)

// Struct for base register rax: *rdi->f0 dereferenced at 0xbb6813c.
//   0xbb6813c mov rax,[rax]            R +0x00 8B   (pointer)
#pragma pack(push, 1)
struct sub_bb680f0_rax {
    void* f0;       // +0x00: void* R
};
#pragma pack(pop)

// Frame cookie written at 0xbb680fd (local bookkeeping, not observable outside the frame).
#pragma pack(push, 1)
struct sub_bb680f0_rbp {
    std::uint64_t f0;   // +0x00: u64 W
};
#pragma pack(pop)

// Stack frame slot at rbp (= rsp+0x40), read as the frame pointer base.
#pragma pack(push, 1)
struct sub_bb680f0_rsp {
    std::uint8_t pad0x00[0x40];
    std::uint8_t f40;   // +0x40: u8 R
};
#pragma pack(pop)

static_assert(offsetof(sub_bb680f0_rcx, f0) == 0x0, "sub_0xbb680f0 rcx+0x0 field");
static_assert(offsetof(sub_bb680f0_rcx, f8) == 0x8, "sub_0xbb680f0 rcx+0x8 field");
static_assert(offsetof(sub_bb680f0_rcx, fc) == 0xc, "sub_0xbb680f0 rcx+0xc field");
static_assert(offsetof(sub_bb680f0_rcx, f10) == 0x10, "sub_0xbb680f0 rcx+0x10 field");
static_assert(offsetof(sub_bb680f0_rcx, f18) == 0x18, "sub_0xbb680f0 rcx+0x18 field");
static_assert(offsetof(sub_bb680f0_rcx, f22) == 0x22, "sub_0xbb680f0 rcx+0x22 field");
static_assert(offsetof(sub_bb680f0_rcx, f28) == 0x28, "sub_0xbb680f0 rcx+0x28 field");
static_assert(sizeof(sub_bb680f0_rcx) >= 0x29, "sub_0xbb680f0 rcx sizeof lower bound");

static_assert(offsetof(sub_bb680f0_r8, f0) == 0x0, "sub_0xbb680f0 r8+0x0 field");
static_assert(offsetof(sub_bb680f0_r8, f8) == 0x8, "sub_0xbb680f0 r8+0x8 field");
static_assert(sizeof(sub_bb680f0_r8) >= 0x10, "sub_0xbb680f0 r8 sizeof lower bound");

static_assert(offsetof(sub_bb680f0_rax, f0) == 0x0, "sub_0xbb680f0 rax+0x0 field");
static_assert(sizeof(sub_bb680f0_rax) >= 0x8, "sub_0xbb680f0 rax sizeof lower bound");

static_assert(offsetof(sub_bb680f0_rbp, f0) == 0x0, "sub_0xbb680f0 rbp+0x0 field");
static_assert(sizeof(sub_bb680f0_rbp) >= 0x8, "sub_0xbb680f0 rbp sizeof lower bound");

static_assert(offsetof(sub_bb680f0_rsp, f40) == 0x40, "sub_0xbb680f0 rsp+0x40 field");
static_assert(sizeof(sub_bb680f0_rsp) >= 0x41, "sub_0xbb680f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = output object, R8 = second argument (vtable-holding object).
// RDX is clobbered immediately (gs:[0x58] TEB read) and is not otherwise used.
// Return: RAX = RCX (the output object pointer).
uintptr_t sub_bb680f0(void* output, void*, void* arg2);

} // namespace native::helpers
