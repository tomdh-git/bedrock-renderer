#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67667d0, reverse-engineered from the disassembly
// of [0x67667d0, 0x676737b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (first argument, "this"/context) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67667d0_rcx {
    void* pData;   // +0x00: void* R - pointer to item array buffer (vtable-call slot(s) slot 0,1,4,5,6)
};
#pragma pack(pop)

// Struct for base register rdx (second argument, "other"/source) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67667d0_rdx {
    void* pData;       // +0x00: void* R - pointer to item array buffer
    std::uint64_t u64_8;   // +0x08: std::uint64_t R - size/count or capacity
};
#pragma pack(pop)

// Struct for base register r13 (used as temporary buffer pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67667d0_r13 {
    std::uint64_t data[2];   // +0x00: std::uint64_t[2] W - 16-byte temp storage (xmm register spill)
};
#pragma pack(pop)

// Struct for base register r14 (used as iterator/pointer state) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67667d0_r14 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding
    std::uint8_t flag10;          // +0x10: std::uint8_t W - loop state flag
    std::uint8_t pad0x11[0x7];    // +0x11..+0x17 padding
    std::uint8_t flag18;          // +0x18: std::uint8_t W - loop state flag
    std::uint8_t pad0x19[0x3];    // +0x19..+0x1b padding
    std::uint8_t flag1c;          // +0x1c: std::uint8_t W - loop state flag
};
#pragma pack(pop)

// Struct for base register rax (used as temporary pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67667d0_rax {
    std::uint64_t data[2];   // +0x00: std::uint64_t[2] R/W - 16-byte temp storage (xmm spill + vtable slot 1)
};
#pragma pack(pop)

// Struct for base register rbx (points to item array elements, 32-byte stride) [proven base, [open] name/meaning]
// Each element: [vtable_ptr, vtable_ptr, data_ptr, data_ptr, refcount_at_0xC]
#pragma pack(push, 1)
struct sub_67667d0_rbx {
    void* vtable[2];        // +0x00: void*[2] R/RW/W - vtable pointers (slots 0,1)
    std::uint64_t payload[2]; // +0x10: std::uint64_t[2] R/W - item payload data (16 bytes)
    // Note: refcount at +0xC of pointed-to object (accessed via [rbx+8]+0xC)
};
#pragma pack(pop)

// Struct for base register rdi (points to item array base, 32-byte stride elements) [proven base, [open] name/meaning]
// Fields at 0x10/0x18/0x1C compared against current-element values; 0x20/0x28/0x30/0x38/0x3C read from current element.
#pragma pack(push, 1)
struct sub_67667d0_rdi {
    void* vtable[2];        // +0x00: void*[2] R/W - vtable pointers for element
    std::uint64_t u64_10;   // +0x10: std::uint64_t R - compared with r15 (current element's u64_30)
    std::uint32_t u32_18;   // +0x18: std::uint32_t R - compared with ebp (current element's u32_38)
    std::uint32_t u32_1c;   // +0x1c: std::uint32_t R - compared with r12d (current element's u32_3c)
    void* ptr20;            // +0x20: void* R - pointer to next/related data
    void* ptr28;            // +0x28: void* R - pointer to next/related data
    std::uint64_t u64_30;   // +0x30: std::uint64_t R - size/counter
    std::uint32_t u32_38;   // +0x38: std::uint32_t R - flags/counter
    std::uint32_t u32_3c;   // +0x3c: std::uint32_t R - flags/counter
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
// Offsets are relative to RSP after `sub rsp, 0x198`
#pragma pack(push, 1)
struct sub_67667d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint64_t saved_rax_20;   // +0x20: std::uint64_t R/W - saved rax (r15+8 initially)
    void* saved_rbx_28;           // +0x28: void* R/W - saved rbx (end pointer)
    std::uint64_t u64_30;         // +0x30: std::uint64_t R/W - loop counter/limit / rsi
    std::uint64_t u64_38;         // +0x38: std::uint64_t R/W - temp
    std::uint64_t u64_40;         // +0x40: std::uint64_t R/W - xmm spill (low 8) / pointer
    std::uint64_t u64_48;         // +0x48: std::uint64_t R/W - saved rax
    std::uint64_t u64_50;         // +0x50: std::uint64_t R/W - recursion depth / r13
    std::uint8_t pad0x58[0x18];   // +0x58..+0x6f padding
    std::uint64_t u64_70;         // +0x70: std::uint64_t R/W - saved r13 / partition pivot
    std::uint64_t u64_78;         // +0x78: std::uint64_t R/W - saved rdx (a1)
    std::uint64_t u64_80;         // +0x80: std::uint64_t R/W - saved rcx (a0)
    std::uint64_t u64_88;         // +0x88: std::uint64_t R/W - rdi base
    std::uint64_t u64_90;         // +0x90: std::uint64_t R/W - saved rax
    std::uint64_t u64_98;         // +0x98: std::uint64_t R/W - computed pointer
    std::uint64_t u64_a0;         // +0xa0: std::uint64_t R/W - stack frame for recursive call
    std::uint64_t u64_a8;         // +0xa8: std::uint64_t R/W - stack frame
    std::uint64_t u64_b0;         // +0xb0: std::uint64_t R/W - stack frame
    std::uint64_t u64_b8;         // +0xb8: std::uint64_t R/W - stack frame
    std::uint64_t u64_c0;         // +0xc0: std::uint64_t R/W - stack frame
    std::uint64_t u64_c8;         // +0xc8: std::uint64_t R/W - stack frame
    std::uint64_t u64_d0;         // +0xd0: std::uint64_t R/W - stack frame
    std::uint64_t u64_d8;         // +0xd8: std::uint64_t R/W - stack frame
    std::uint64_t u64_e0;         // +0xe0: std::uint64_t R/W - stack frame
    std::uint64_t u64_e8;         // +0xe8: std::uint64_t R/W - stack frame
    std::uint64_t u64_f0;         // +0xf0: std::uint64_t R/W - stack frame
    std::uint64_t u64_f8;         // +0xf8: std::uint64_t R/W - stack frame
    std::uint64_t u64_100;        // +0x100: std::uint64_t R/W - stack frame
    std::uint64_t u64_108;        // +0x108: std::uint64_t R/W - stack frame
    std::uint64_t u64_110;        // +0x110: std::uint64_t R/W - stack frame
    std::uint64_t u64_118;        // +0x118: std::uint64_t R/W - stack frame
    std::uint64_t u64_120;        // +0x120: std::uint64_t R/W - stack frame
    std::uint64_t u64_128;        // +0x128: std::uint64_t R/W - stack frame
    std::uint64_t u64_130;        // +0x130: std::uint64_t R/W - stack frame
    std::uint64_t u64_138;        // +0x138: std::uint64_t R/W - stack frame
    std::uint64_t u64_140;        // +0x140: std::uint64_t R/W - stack frame
    std::uint64_t u64_148;        // +0x148: std::uint64_t R/W - stack frame
    std::uint64_t u64_150;        // +0x150: std::uint64_t R/W - stack frame (xmm spill)
    std::uint64_t u64_158;        // +0x158: std::uint64_t R/W - stack frame (xmm spill high)
    std::uint64_t u64_160;        // +0x160: std::uint64_t R/W - stack frame (xmm spill)
    std::uint64_t u64_168;        // +0x168: std::uint64_t R/W - stack frame (xmm spill high)
    std::uint64_t u64_170;        // +0x170: std::uint64_t R/W - saved xmm6 (low)
    std::uint64_t u64_178;        // +0x178: std::uint64_t R/W - saved xmm6 (high)
    std::uint64_t u64_180;        // +0x180: std::uint64_t R/W - saved xmm7 (low)
    std::uint64_t u64_188;        // +0x188: std::uint64_t R/W - saved xmm7 (high)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67667d0_rcx, pData) == 0x0, "sub_0x67667d0 rcx+0x0 field");
static_assert(sizeof(sub_67667d0_rcx) >= 0x8, "sub_0x67667d0 rcx sizeof lower bound");

static_assert(offsetof(sub_67667d0_rdx, pData) == 0x0, "sub_0x67667d0 rdx+0x0 field");
static_assert(offsetof(sub_67667d0_rdx, u64_8) == 0x8, "sub_0x67667d0 rdx+0x8 field");
static_assert(sizeof(sub_67667d0_rdx) >= 0x10, "sub_0x67667d0 rdx sizeof lower bound");

static_assert(offsetof(sub_67667d0_r13, data) == 0x0, "sub_0x67667d0 r13+0x0 field");
static_assert(sizeof(sub_67667d0_r13) >= 0x10, "sub_0x67667d0 r13 sizeof lower bound");

static_assert(offsetof(sub_67667d0_r14, flag10) == 0x10, "sub_0x67667d0 r14+0x10 field");
static_assert(offsetof(sub_67667d0_r14, flag18) == 0x18, "sub_0x67667d0 r14+0x18 field");
static_assert(offsetof(sub_67667d0_r14, flag1c) == 0x1c, "sub_0x67667d0 r14+0x1c field");
static_assert(sizeof(sub_67667d0_r14) >= 0x1d, "sub_0x67667d0 r14 sizeof lower bound");

static_assert(offsetof(sub_67667d0_rax, data) == 0x0, "sub_0x67667d0 rax+0x0 field");
static_assert(sizeof(sub_67667d0_rax) >= 0x10, "sub_0x67667d0 rax sizeof lower bound");

static_assert(offsetof(sub_67667d0_rbx, vtable) == 0x0, "sub_0x67667d0 rbx+0x0 field");
static_assert(offsetof(sub_67667d0_rbx, payload) == 0x10, "sub_0x67667d0 rbx+0x10 field");
static_assert(sizeof(sub_67667d0_rbx) >= 0x20, "sub_0x67667d0 rbx sizeof lower bound");

static_assert(offsetof(sub_67667d0_rdi, vtable) == 0x0, "sub_0x67667d0 rdi+0x0 field");
static_assert(offsetof(sub_67667d0_rdi, u64_10) == 0x10, "sub_0x67667d0 rdi+0x10 field");
static_assert(offsetof(sub_67667d0_rdi, u32_18) == 0x18, "sub_0x67667d0 rdi+0x18 field");
static_assert(offsetof(sub_67667d0_rdi, u32_1c) == 0x1c, "sub_0x67667d0 rdi+0x1c field");
static_assert(offsetof(sub_67667d0_rdi, ptr20) == 0x20, "sub_0x67667d0 rdi+0x20 field");
static_assert(offsetof(sub_67667d0_rdi, ptr28) == 0x28, "sub_0x67667d0 rdi+0x28 field");
static_assert(offsetof(sub_67667d0_rdi, u64_30) == 0x30, "sub_0x67667d0 rdi+0x30 field");
static_assert(offsetof(sub_67667d0_rdi, u32_38) == 0x38, "sub_0x67667d0 rdi+0x38 field");
static_assert(offsetof(sub_67667d0_rdi, u32_3c) == 0x3c, "sub_0x67667d0 rdi+0x3c field");
static_assert(sizeof(sub_67667d0_rdi) >= 0x40, "sub_0x67667d0 rdi sizeof lower bound");

static_assert(offsetof(sub_67667d0_rsp, saved_rax_20) == 0x20, "sub_0x67667d0 rsp+0x20 field");
static_assert(offsetof(sub_67667d0_rsp, saved_rbx_28) == 0x28, "sub_0x67667d0 rsp+0x28 field");
static_assert(offsetof(sub_67667d0_rsp, u64_30) == 0x30, "sub_0x67667d0 rsp+0x30 field");
static_assert(offsetof(sub_67667d0_rsp, u64_38) == 0x38, "sub_0x67667d0 rsp+0x38 field");
static_assert(offsetof(sub_67667d0_rsp, u64_40) == 0x40, "sub_0x67667d0 rsp+0x40 field");
static_assert(offsetof(sub_67667d0_rsp, u64_48) == 0x48, "sub_0x67667d0 rsp+0x48 field");
static_assert(offsetof(sub_67667d0_rsp, u64_50) == 0x50, "sub_0x67667d0 rsp+0x50 field");
static_assert(offsetof(sub_67667d0_rsp, u64_70) == 0x70, "sub_0x67667d0 rsp+0x70 field");
static_assert(offsetof(sub_67667d0_rsp, u64_78) == 0x78, "sub_0x67667d0 rsp+0x78 field");
static_assert(offsetof(sub_67667d0_rsp, u64_80) == 0x80, "sub_0x67667d0 rsp+0x80 field");
static_assert(offsetof(sub_67667d0_rsp, u64_88) == 0x88, "sub_0x67667d0 rsp+0x88 field");
static_assert(offsetof(sub_67667d0_rsp, u64_90) == 0x90, "sub_0x67667d0 rsp+0x90 field");
static_assert(offsetof(sub_67667d0_rsp, u64_98) == 0x98, "sub_0x67667d0 rsp+0x98 field");
static_assert(offsetof(sub_67667d0_rsp, u64_a0) == 0xa0, "sub_0x67667d0 rsp+0xa0 field");
static_assert(offsetof(sub_67667d0_rsp, u64_a8) == 0xa8, "sub_0x67667d0 rsp+0xa8 field");
static_assert(offsetof(sub_67667d0_rsp, u64_b0) == 0xb0, "sub_0x67667d0 rsp+0xb0 field");
static_assert(offsetof(sub_67667d0_rsp, u64_b8) == 0xb8, "sub_0x67667d0 rsp+0xb8 field");
static_assert(offsetof(sub_67667d0_rsp, u64_c0) == 0xc0, "sub_0x67667d0 rsp+0xc0 field");
static_assert(offsetof(sub_67667d0_rsp, u64_c8) == 0xc8, "sub_0x67667d0 rsp+0xc8 field");
static_assert(offsetof(sub_67667d0_rsp, u64_d0) == 0xd0, "sub_0x67667d0 rsp+0xd0 field");
static_assert(offsetof(sub_67667d0_rsp, u64_d8) == 0xd8, "sub_0x67667d0 rsp+0xd8 field");
static_assert(offsetof(sub_67667d0_rsp, u64_e0) == 0xe0, "sub_0x67667d0 rsp+0xe0 field");
static_assert(offsetof(sub_67667d0_rsp, u64_e8) == 0xe8, "sub_0x67667d0 rsp+0xe8 field");
static_assert(offsetof(sub_67667d0_rsp, u64_f0) == 0xf0, "sub_0x67667d0 rsp+0xf0 field");
static_assert(offsetof(sub_67667d0_rsp, u64_f8) == 0xf8, "sub_0x67667d0 rsp+0xf8 field");
static_assert(offsetof(sub_67667d0_rsp, u64_100) == 0x100, "sub_0x67667d0 rsp+0x100 field");
static_assert(offsetof(sub_67667d0_rsp, u64_108) == 0x108, "sub_0x67667d0 rsp+0x108 field");
static_assert(offsetof(sub_67667d0_rsp, u64_110) == 0x110, "sub_0x67667d0 rsp+0x110 field");
static_assert(offsetof(sub_67667d0_rsp, u64_118) == 0x118, "sub_0x67667d0 rsp+0x118 field");
static_assert(offsetof(sub_67667d0_rsp, u64_120) == 0x120, "sub_0x67667d0 rsp+0x120 field");
static_assert(offsetof(sub_67667d0_rsp, u64_128) == 0x128, "sub_0x67667d0 rsp+0x128 field");
static_assert(offsetof(sub_67667d0_rsp, u64_130) == 0x130, "sub_0x67667d0 rsp+0x130 field");
static_assert(offsetof(sub_67667d0_rsp, u64_138) == 0x138, "sub_0x67667d0 rsp+0x138 field");
static_assert(offsetof(sub_67667d0_rsp, u64_140) == 0x140, "sub_0x67667d0 rsp+0x140 field");
static_assert(offsetof(sub_67667d0_rsp, u64_148) == 0x148, "sub_0x67667d0 rsp+0x148 field");
static_assert(offsetof(sub_67667d0_rsp, u64_150) == 0x150, "sub_0x67667d0 rsp+0x150 field");
static_assert(offsetof(sub_67667d0_rsp, u64_160) == 0x160, "sub_0x67667d0 rsp+0x160 field");
static_assert(offsetof(sub_67667d0_rsp, u64_170) == 0x170, "sub_0x67667d0 rsp+0x170 field");
static_assert(offsetof(sub_67667d0_rsp, u64_180) == 0x180, "sub_0x67667d0 rsp+0x180 field");
static_assert(sizeof(sub_67667d0_rsp) >= 0x190, "sub_0x67667d0 rsp sizeof lower bound");

// External function declarations (callees)
// sub_6767380: rcx=heap, rdx=startIndex, r8=count, r9=newElement (4 args); returns int64 in rax
std::int64_t sub_6767380(void*, std::int64_t, std::int64_t, void*);
// sub_67675d0: rcx, rdx, r8, r9 (4 args; r9 is a leftover value read by callee)
// Declared locally in the .cpp to avoid conflicting with sub_67675d0.h's 3-param declaration.
// Release thunk at [vtable+8] - called via guarded indirect call
using ReleaseFn = void(*)(void*);

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = a0 (context), rdx = a1 (source), r8 = a2 (count/limit), r9 = a3 (passed to sub_67675d0)
// r9 is never read by this function but is preserved and passed to sub_67675d0 which reads it
// Returns uintptr_t (rax)
uintptr_t sub_67667d0(void* a0, void* a1, std::int64_t a2, std::int64_t a3);

} // namespace native::helpers
