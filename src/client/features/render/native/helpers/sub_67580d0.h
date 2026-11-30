#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67580d0, reverse-engineered from the disassembly
// of [0x67580d0, 0x67582d6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (argument a1, dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67580d0_a1 {
    void* f0;   // +0x00: void* R  (read at 0x67580da, 0x67581e7, 0x675821d, 0x6758228, 0x675824c, 0x6758257, 0x67582b9, 0x67582c4)
};
#pragma pack(pop)

// Struct for base register rsi (the object pointed to by a1->f0) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67580d0_obj {
    std::uint8_t pad0x00[0x1c8];   // +0x00..+0x1c7 padding (no observed access)
    std::uint8_t state;            // +0x1c8: std::uint8_t R/W  (read 0x67580dd; written 0x6758117, 0x67581e0, 0x6758216, 0x6758245, 0x675826b, 0x675829b, 0x67582b2)
};
#pragma pack(pop)

// Struct for base register rax (holds a1->f0, same type as a1) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67580d0_a1_ref {
    std::uint8_t pad0x00[0x1c8];   // +0x00..+0x1c7 padding
    std::uint8_t state;            // +0x1c8: std::uint8_t W  (written 0x67581ea=3, 0x675822b=1, 0x675825a=2, 0x67582c7=0)
};
#pragma pack(pop)

static_assert(offsetof(sub_67580d0_a1, f0) == 0x0, "sub_67580d0 a1+0x0 field");
static_assert(sizeof(sub_67580d0_a1) >= 0x8, "sub_67580d0 a1 sizeof lower bound");

static_assert(offsetof(sub_67580d0_obj, state) == 0x1c8, "sub_67580d0 obj+0x1c8 field");
static_assert(sizeof(sub_67580d0_obj) >= 0x1c9, "sub_67580d0 obj sizeof lower bound");

static_assert(offsetof(sub_67580d0_a1_ref, state) == 0x1c8, "sub_67580d0 a1_ref+0x1c8 field");
static_assert(sizeof(sub_67580d0_a1_ref) >= 0x1c9, "sub_67580d0 a1_ref sizeof lower bound");

// Forward declarations for callee signatures (already lifted)
struct sub_6754f80_rcx;
struct sub_6754f80_rdx;
sub_6754f80_rcx* sub_6754f80(sub_6754f80_rcx* dst, const sub_6754f80_rdx* src);

struct sub_6755280_rcx;
struct sub_6755280_rdx;
uintptr_t sub_6755280(void* container, void* src);

struct sub_67555e0_rcx;
struct sub_67555e0_rdx;
sub_67555e0_rcx* sub_67555e0(sub_67555e0_rcx* self, sub_67555e0_rdx* src);

void sub_6755820(void* self);

uintptr_t sub_67559d0(void* self);

void sub_6755c40(void* self);

// Tail-call targets (not in lift set or boundary) — UNRESOLVED
// 0x67582e0, 0x67584c0, 0x6758a40

// Signature (x64 Microsoft ABI): first arg rcx (self), second rdx (a1), third r8 (a2)
// Prologue: push rsi; push rdi; push rbx; sub rsp, 0x20
uintptr_t sub_67580d0(void* self, void* a1, void* a2);

} // namespace native::helpers