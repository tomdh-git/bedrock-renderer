#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_678ef40, reverse-engineered from the disassembly
// of [0x678ef40, 0x678f225), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (output draw command) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678ef40_rcx {
    // +0x00: 16 bytes zeroed, then overwritten with src->f0, src->f8
    std::uint64_t base_ptr[2];       // +0x00 (16 bytes) - movups [rcx], xmm0; then mov [r8],rcx / mov [r8+8],rcx
    // +0x10: copied from src+0x10 (16 bytes)
    std::uint64_t field_10[2];       // +0x10 (16 bytes) - movups [r8+0x10], xmm1
    // +0x20: 2 bytes from src+0x20
    std::uint16_t field_20;          // +0x20 (2 bytes) - mov [r8+0x20], cx
    std::uint8_t pad0x22[0x6];       // +0x22-0x27
    // +0x28: src+0x28, src+0x30 (with refcount inc on src+0x30)
    std::uint64_t field_28[2];       // +0x28 (16 bytes) - mov [r8+0x28],rcx; mov [r8+0x30],rcx; movups [r8+0x38],xmm0
    // +0x38: src+0x38, src+0x40 (with refcount inc on src+0x40)
    std::uint64_t field_38[2];       // +0x38 (16 bytes) - mov [r8+0x38],rcx; mov [r8+0x40],rcx; movups [r8+0x48],xmm0
    // +0x48: src+0x48, src+0x50 (with refcount inc on src+0x50)
    std::uint64_t field_48[2];       // +0x48 (16 bytes) - mov [r8+0x48],rcx; mov [r8+0x50],rcx; mov [r8+0x58],rax
    // +0x58: src+0x58
    std::uint64_t field_58;          // +0x58 (8 bytes) - mov [r8+0x58], rax
    std::uint8_t pad0x60[0x8];       // +0x60-0x67
    // +0x68: input3->f0 (rbx)
    std::uint64_t input3_ptr;        // +0x68 (8 bytes) - mov [r8+0x68], rax
    // +0x70: destination for sub_e869ff0 call (16+ bytes, not directly accessed after)
    std::uint8_t pad0x70[0x78];      // +0x70-0xE7 (0x70 is lea, not write)
    // +0xE8: input3->f80 (rbx+0x80), then input3->f80 zeroed
    std::uint64_t input3_field_80;   // +0xE8 (8 bytes) - mov [rcx+0xE8], rax
    // +0xF0: input2->f0 (rdi, 16 bytes)
    std::uint64_t input2_field_0[2]; // +0xF0 (16 bytes) - movups [rcx+0xF0], xmm0
    // +0x100: input2->f10 (rdi+0x10, 16 bytes)
    std::uint64_t input2_field_10[2];// +0x100 (16 bytes) - movups [rcx+0x100], xmm1
    // +0x110: input2->f20 (rdi+0x20)
    std::uint64_t input2_field_20;   // +0x110 (8 bytes) - mov [rcx+0x110], rax
    // +0x118: switch cases write 1, 16, or 0 bytes here
    std::uint8_t field_118;          // +0x118 (1 byte) - mov [rcx+0x118], r10b / mov [rcx+0x118], cl
    std::uint8_t pad0x119[0x7];      // +0x119-0x11F
    // +0x120: input2->f30 (rdi+0x30, with refcount inc) - case 3 only
    std::uint64_t input2_field_30;   // +0x120 (8 bytes) - mov [rax+0x120], rcx
    // +0x128: 0xFF default, then overwritten with switch_val (r10b) or input1_mode (dl)
    std::uint8_t field_128;          // +0x128 (1 byte) - mov byte ptr [rcx+0x128], 0xFF / mov [rcx+0x128], r10b / mov [rcx+0x188], dl
    std::uint8_t pad0x129[0x7];      // +0x129-0x12F
    // +0x130: input2->f40 (rdi+0x40, 16 bytes)
    std::uint64_t input2_field_40[2];// +0x130 (16 bytes) - movups [rax+0x130], xmm0
    // +0x140: input2->f50 (rdi+0x50)
    std::uint64_t input2_field_50;   // +0x140 (8 bytes) - mov [rax+0x140], rcx
    // +0x148: 16 floats from input1 (rsi) or 2 floats from input1->f0 or xmm from input1
    float field_148[16];             // +0x148 (64 bytes) - 16 movss / mov qword / movups
    // +0x188: 0xFF default, then overwritten with input1_mode (dl)
    std::uint8_t field_188;          // +0x188 (1 byte) - mov byte ptr [rax+0x188], 0xFF / mov [rax+0x188], dl
};
#pragma pack(pop)

// Struct for base register rdx (input1 / vertex data source, rsi) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_678ef40_rdx {
    // +0x00-0x3C: 16 floats (mode 0) or 2 qwords (mode 1/2)
    std::uint64_t data[8];           // +0x00 (64 bytes) - read as float[16] or qword[2] or xmm
    // +0x40: mode selector (0, 1, or 2)
    std::uint8_t mode;               // +0x40 (1 byte) - movzx edx, byte ptr [rsi+0x40]
    std::uint8_t pad0x41[0xF];       // +0x41-0x4F
};
#pragma pack(pop)

// Struct for base register r8 (input2 / material data, rdi) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_678ef40_r8 {
    // +0x00: 16 bytes (copied to output+0xF0)
    std::uint64_t field_0[2];        // +0x00 (16 bytes) - movups xmm0, [rdi]
    // +0x10: 16 bytes (copied to output+0x100), then zeroed at +0x8 and +0x10
    std::uint64_t field_10[2];       // +0x10 (16 bytes) - movups xmm1, [rdi+0x10]; mov qword ptr [rdi+0x8], 0; movups [rdi+0x10], xmm2
    // +0x20: pointer (copied to output+0x110)
    std::uint64_t field_20;          // +0x20 (8 bytes) - mov rax, [rdi+0x20]
    // +0x28: pointer (dereferenced for switch cases 1/2)
    std::uint64_t field_28;          // +0x28 (8 bytes) - lea rdx, [rdi+0x28]; mov rdx, [rdx]; movups xmm0, [rdx]; mov rcx, [rdi+0x28]
    // +0x30: refcounted pointer (inc in case 3)
    std::uint64_t field_30;          // +0x30 (8 bytes) - mov rcx, [rdi+0x30]; lock inc [rcx+8]
    // +0x38: switch value (0-3)
    std::uint8_t switch_val;         // +0x38 (1 byte) - movzx r10d, byte ptr [rdi+0x38]
    std::uint8_t pad0x39[0x7];       // +0x39-0x3F
    // +0x40: 16 bytes (copied to output+0x130)
    std::uint64_t field_40[2];       // +0x40 (16 bytes) - movups xmm0, [rdi+0x40]
    // +0x50: pointer (copied to output+0x140)
    std::uint64_t field_50;          // +0x50 (8 bytes) - mov rcx, [rdi+0x50]
};
#pragma pack(pop)

// Struct for base register r9 (input3 / resource handle, rbx) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_678ef40_r9 {
    // +0x00: pointer (copied to output+0x68)
    std::uint64_t field_0;           // +0x00 (8 bytes) - mov rax, [rbx]
    // +0x08: pointer (passed to sub_e869ff0 as src)
    std::uint64_t field_8;           // +0x08 (8 bytes) - lea rdx, [rbx+8]
    std::uint8_t pad0x10[0x70];      // +0x10-0x7F
    // +0x80: pointer (copied to output+0xE8, then zeroed)
    std::uint64_t field_80;          // +0x80 (8 bytes) - mov rax, [rbx+0x80]; mov qword ptr [rbx+0x80], 0
};
#pragma pack(pop)

// Struct for base register rax (source template, from [rbp+0x50]) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_678ef40_rax {
    std::uint64_t f0;                // +0x00
    std::uint64_t f8;                // +0x08 (refcounted)
    std::uint64_t f10[2];            // +0x10
    std::uint16_t f20;               // +0x20
    std::uint8_t pad0x22[0x6];
    std::uint64_t f28;               // +0x28
    std::uint64_t f30;               // +0x30 (refcounted)
    std::uint64_t f38;               // +0x38
    std::uint64_t f40;               // +0x40 (refcounted)
    std::uint64_t f48;               // +0x48
    std::uint64_t f50;               // +0x50 (refcounted)
    std::uint64_t f58;               // +0x58
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_678ef40_rbp {
    std::int64_t f0;                 // +0x00
    std::uint8_t pad0x08[0x48];
    void* f50;                       // +0x50 (points to sub_678ef40_rax source)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_678ef40_rcx, base_ptr) == 0x0, "sub_0x678ef40 rcx+0x0 field");
static_assert(offsetof(sub_678ef40_rcx, field_10) == 0x10, "sub_0x678ef40 rcx+0x10 field");
static_assert(offsetof(sub_678ef40_rcx, field_20) == 0x20, "sub_0x678ef40 rcx+0x20 field");
static_assert(offsetof(sub_678ef40_rcx, field_28) == 0x28, "sub_0x678ef40 rcx+0x28 field");
static_assert(offsetof(sub_678ef40_rcx, field_38) == 0x38, "sub_0x678ef40 rcx+0x38 field");
static_assert(offsetof(sub_678ef40_rcx, field_48) == 0x48, "sub_0x678ef40 rcx+0x48 field");
static_assert(offsetof(sub_678ef40_rcx, field_58) == 0x58, "sub_0x678ef40 rcx+0x58 field");
static_assert(offsetof(sub_678ef40_rcx, input3_ptr) == 0x68, "sub_0x678ef40 rcx+0x68 field");
static_assert(offsetof(sub_678ef40_rcx, input3_field_80) == 0xe8, "sub_0x678ef40 rcx+0xe8 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_0) == 0xf0, "sub_0x678ef40 rcx+0xf0 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_10) == 0x100, "sub_0x678ef40 rcx+0x100 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_20) == 0x110, "sub_0x678ef40 rcx+0x110 field");
static_assert(offsetof(sub_678ef40_rcx, field_118) == 0x118, "sub_0x678ef40 rcx+0x118 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_30) == 0x120, "sub_0x678ef40 rcx+0x120 field");
static_assert(offsetof(sub_678ef40_rcx, field_128) == 0x128, "sub_0x678ef40 rcx+0x128 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_40) == 0x130, "sub_0x678ef40 rcx+0x130 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_50) == 0x140, "sub_0x678ef40 rcx+0x140 field");
static_assert(offsetof(sub_678ef40_rcx, field_148) == 0x148, "sub_0x678ef40 rcx+0x148 field");
static_assert(offsetof(sub_678ef40_rcx, field_188) == 0x188, "sub_0x678ef40 rcx+0x188 field");
static_assert(sizeof(sub_678ef40_rcx) >= 0x189, "sub_0x678ef40 rcx sizeof lower bound");

static_assert(offsetof(sub_678ef40_rdx, data) == 0x0, "sub_0x678ef40 rdx+0x0 field");
static_assert(offsetof(sub_678ef40_rdx, mode) == 0x40, "sub_0x678ef40 rdx+0x40 field");
static_assert(sizeof(sub_678ef40_rdx) >= 0x50, "sub_0x678ef40 rdx sizeof lower bound");

static_assert(offsetof(sub_678ef40_r8, field_0) == 0x0, "sub_0x678ef40 r8+0x0 field");
static_assert(offsetof(sub_678ef40_r8, field_10) == 0x10, "sub_0x678ef40 r8+0x10 field");
static_assert(offsetof(sub_678ef40_r8, field_20) == 0x20, "sub_0x678ef40 r8+0x20 field");
static_assert(offsetof(sub_678ef40_r8, field_28) == 0x28, "sub_0x678ef40 r8+0x28 field");
static_assert(offsetof(sub_678ef40_r8, field_30) == 0x30, "sub_0x678ef40 r8+0x30 field");
static_assert(offsetof(sub_678ef40_r8, switch_val) == 0x38, "sub_0x678ef40 r8+0x38 field");
static_assert(offsetof(sub_678ef40_r8, field_40) == 0x40, "sub_0x678ef40 r8+0x40 field");
static_assert(offsetof(sub_678ef40_r8, field_50) == 0x50, "sub_0x678ef40 r8+0x50 field");
static_assert(sizeof(sub_678ef40_r8) >= 0x58, "sub_0x678ef40 r8 sizeof lower bound");

static_assert(offsetof(sub_678ef40_r9, field_0) == 0x0, "sub_0x678ef40 r9+0x0 field");
static_assert(offsetof(sub_678ef40_r9, field_8) == 0x8, "sub_0x678ef40 r9+0x8 field");
static_assert(offsetof(sub_678ef40_r9, field_80) == 0x80, "sub_0x678ef40 r9+0x80 field");
static_assert(sizeof(sub_678ef40_r9) >= 0x88, "sub_0x678ef40 r9 sizeof lower bound");

static_assert(offsetof(sub_678ef40_rax, f0) == 0x0, "sub_0x678ef40 rax+0x0 field");
static_assert(offsetof(sub_678ef40_rax, f8) == 0x8, "sub_0x678ef40 rax+0x8 field");
static_assert(offsetof(sub_678ef40_rax, f10) == 0x10, "sub_0x678ef40 rax+0x10 field");
static_assert(offsetof(sub_678ef40_rax, f20) == 0x20, "sub_0x678ef40 rax+0x20 field");
static_assert(offsetof(sub_678ef40_rax, f28) == 0x28, "sub_0x678ef40 rax+0x28 field");
static_assert(offsetof(sub_678ef40_rax, f30) == 0x30, "sub_0x678ef40 rax+0x30 field");
static_assert(offsetof(sub_678ef40_rax, f38) == 0x38, "sub_0x678ef40 rax+0x38 field");
static_assert(offsetof(sub_678ef40_rax, f40) == 0x40, "sub_0x678ef40 rax+0x40 field");
static_assert(offsetof(sub_678ef40_rax, f48) == 0x48, "sub_0x678ef40 rax+0x48 field");
static_assert(offsetof(sub_678ef40_rax, f50) == 0x50, "sub_0x678ef40 rax+0x50 field");
static_assert(offsetof(sub_678ef40_rax, f58) == 0x58, "sub_0x678ef40 rax+0x58 field");
static_assert(sizeof(sub_678ef40_rax) >= 0x60, "sub_0x678ef40 rax sizeof lower bound");

static_assert(offsetof(sub_678ef40_rbp, f0) == 0x0, "sub_0x678ef40 rbp+0x0 field");
static_assert(offsetof(sub_678ef40_rbp, f50) == 0x50, "sub_0x678ef40 rbp+0x50 field");
static_assert(sizeof(sub_678ef40_rbp) >= 0x58, "sub_0x678ef40 rbp sizeof lower bound");

// Forward declaration for callee (signature: void sub_e869ff0(void* dst, const void* src))
void sub_e869ff0(void* dst, const void* src);

// Signature (x64 Microsoft ABI) - RCX=output, RDX=input1, R8=input2, R9=input3
// Returns the output pointer (RCX) in RAX per convention
sub_678ef40_rcx* sub_678ef40(sub_678ef40_rcx* output, const sub_678ef40_rdx* input1, const sub_678ef40_r8* input2, sub_678ef40_r9* input3);

} // namespace native::helpers