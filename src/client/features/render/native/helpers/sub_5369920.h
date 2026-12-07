#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<ChunkOccluders> thin clone (Item tag 4), fully reversed, reverse-engineered from the disassembly
// of [0x5369920, 0x5369a59), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5369920_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 111  (R/W cited: 0x5369998:R)
    // +0x04: std::uint8_t R  (R/W cited: 0x536995a:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5369920_rax {
    std::uint8_t pad0x00[0x378];   // +0x00..+0x377 padding (no observed access)
    std::uint64_t f378;   // +0x378: std::uint64_t R  (R/W cited: 0x536999b:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame base) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. Field widths match the instruction access widths.
#pragma pack(push, 1)
struct sub_5369920_rbp {
    void* f0;           // +0x00: void* W  (R/W cited: 0x53699fa:W mov [rbp],rax) - string pointer "FrameBuilder - Insert"
    std::uint64_t f8;   // +0x08: std::uint64_t W  (R/W cited: 0x53699fe:W mov [rbp+8],0x15)
    void* f10;          // +0x10: void* R/W  (R/W cited: 0x5369990:W mov [rbp+0x10],rdi; 0x53699a2:R lea rdx,[rbp+0x10])
    std::uint8_t f18;   // +0x18: std::uint8_t W  (R/W cited: 0x5369994:W mov byte [rbp+0x18],4)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding
    void* f20;          // +0x20: void* R/W  (R/W cited: 0x5369969:W mov [rbp+0x20],rcx; 0x53699b6:R mov r8,[rbp+0x20])
    std::uint8_t f28;   // +0x28: std::uint8_t R/W  (R/W cited: 0x536996d:W, 0x536998d:W, 0x53699b0:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    void* f30;          // +0x30: void* R  (R/W cited: 0x5369971:R lea rbx,[rbp+0x30]) - address taken, used as pointer
    // No padding after f30: f30 is 8 bytes ending at 0x38, f38 follows at 0x38
    std::uint64_t f38;  // +0x38: std::uint64_t W  (R/W cited: 0x5369975:W mov qword [rbp+0x38],0)
    std::uint64_t f40;  // +0x40: std::uint64_t W  (R/W cited: 0x5369933:W mov qword [rbp+0x40],-2)
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer relative) [proven base]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. Field widths match the instruction access widths.
#pragma pack(push, 1)
struct sub_5369920_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint32_t f20;            // +0x20: std::uint32_t W  (R/W cited: 0x5369a1d:W mov dword [rsp+0x20],0)
    std::uint8_t pad0x24[0x4];    // +0x24..+0x27 padding
    void* f28;                    // +0x28: void* W  (R/W cited: 0x5369a18:W mov [rsp+0x28],rax) - 8 bytes
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding (0x80 - 0x30 = 0x50)
    std::uint64_t f80;            // +0x80: std::uint64_t R  (R/W cited: 0x536992b:R lea rbp,[rsp+0x80] - stack frame base)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5369920_rcx, f0) == 0x0, "sub_0x5369920 rcx+0x0 field");
static_assert(sizeof(sub_5369920_rcx) >= 0x8, "sub_0x5369920 rcx sizeof lower bound");

static_assert(offsetof(sub_5369920_rax, f378) == 0x378, "sub_0x5369920 rax+0x378 field");
static_assert(sizeof(sub_5369920_rax) >= 0x380, "sub_0x5369920 rax sizeof lower bound");

static_assert(offsetof(sub_5369920_rbp, f0) == 0x0, "sub_0x5369920 rbp+0x0 field");
static_assert(offsetof(sub_5369920_rbp, f8) == 0x8, "sub_0x5369920 rbp+0x8 field");
static_assert(offsetof(sub_5369920_rbp, f10) == 0x10, "sub_0x5369920 rbp+0x10 field");
static_assert(offsetof(sub_5369920_rbp, f18) == 0x18, "sub_0x5369920 rbp+0x18 field");
static_assert(offsetof(sub_5369920_rbp, f20) == 0x20, "sub_0x5369920 rbp+0x20 field");
static_assert(offsetof(sub_5369920_rbp, f28) == 0x28, "sub_0x5369920 rbp+0x28 field");
static_assert(offsetof(sub_5369920_rbp, f30) == 0x30, "sub_0x5369920 rbp+0x30 field");
static_assert(offsetof(sub_5369920_rbp, f38) == 0x38, "sub_0x5369920 rbp+0x38 field");
static_assert(offsetof(sub_5369920_rbp, f40) == 0x40, "sub_0x5369920 rbp+0x40 field");
static_assert(sizeof(sub_5369920_rbp) >= 0x48, "sub_0x5369920 rbp sizeof lower bound");

static_assert(offsetof(sub_5369920_rsp, f20) == 0x20, "sub_0x5369920 rsp+0x20 field");
static_assert(offsetof(sub_5369920_rsp, f28) == 0x28, "sub_0x5369920 rsp+0x28 field");
static_assert(offsetof(sub_5369920_rsp, f80) == 0x80, "sub_0x5369920 rsp+0x80 field");
static_assert(sizeof(sub_5369920_rsp) >= 0x88, "sub_0x5369920 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): first two args: rcx = self (ChunkOccluders*), rdx = item data pointer
// Return: void (no meaningful return value observed; ret with no rax setup)
void sub_5369920(void* self, void* itemData);

} // namespace native::helpers
