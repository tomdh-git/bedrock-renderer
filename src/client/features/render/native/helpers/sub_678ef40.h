#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_678ef40, reverse-engineered from the disassembly
// of [0x678ef40, 0x678f225). Offsets, widths and signedness come straight from
// the instruction operands; field names describe the role observed in the listing.
// One struct per base register that is dereferenced. Field f<hex> is at offset
// 0x<hex>. The structs are packed (#pragma pack(1)) so every declared field sits
// exactly at its observed offset and offsetof() matches it. The real object may
// have compiler-inserted alignment padding, so sizeof is a lower bound.

#pragma pack(push, 1)
// Base register rcx: the output object being built.
struct sub_678ef40_rcx {
    std::uint64_t base_ptr[2];        // +0x00: copy of src.f0 / src.f8
    std::uint64_t field_10[2];        // +0x10: 16-byte copy of src.f10
    std::uint16_t field_20;           // +0x20: word copy of src.f20
    std::uint8_t  pad0x22[0x6];       // +0x22..+0x27
    std::uint64_t field_28[2];        // +0x28: src.f28 / src.f30
    std::uint64_t field_38[2];        // +0x38: src.f38 / src.f40
    std::uint64_t field_48[2];        // +0x48: src.f48 / src.f50
    std::uint64_t field_58;           // +0x58: src.f58
    std::uint8_t  pad0x60[0x8];       // +0x60..+0x67
    std::uint64_t input3_ptr;         // +0x68: input3.f0
    std::uint8_t  pad0x70[0x78];     // +0x70..+0xE7: destination of sub_e869ff0 (MoveStruct)
    std::uint64_t input3_field_80;    // +0xE8: input3.f80
    std::uint64_t input2_field_0[2];  // +0xF0: 16-byte copy of input2.f0
    std::uint64_t input2_field_10[2]; // +0x100: 16-byte copy of input2.f10
    std::uint64_t input2_field_20;    // +0x110: input2.f20
    std::uint64_t field_118;          // +0x118: switch payload (input2.f28)
    std::uint64_t field_120;          // +0x120: switch payload (input2.f30)
    std::uint8_t  field_128;          // +0x128: 0xFF, then input2.f38 selector
    std::uint8_t  pad0x129[0x7];      // +0x129..+0x12F
    std::uint64_t input2_field_40[2]; // +0x130: 16-byte copy of input2.f40
    std::uint64_t input2_field_50;    // +0x140: input2.f50
    float         field_148[16];      // +0x148: input1 float payload
    std::uint8_t  field_188;          // +0x188: 0xFF, then input1.f40 mode
};
#pragma pack(pop)

// Base register rdx: input1.
#pragma pack(push, 1)
struct sub_678ef40_rdx {
    std::uint64_t data[8];            // +0x00: 64 bytes (mode 0: 16 floats; mode 1: xmm + saved)
    std::uint8_t  mode;               // +0x40: mode selector
    std::uint8_t  pad0x41[0x7];       // +0x41..+0x47
};
#pragma pack(pop)

// Base register r8: input2.
#pragma pack(push, 1)
struct sub_678ef40_r8 {
    std::uint64_t field_0[2];         // +0x00: 16 bytes (copied to output+0xF0)
    std::uint64_t field_10[2];        // +0x10: 16 bytes (copied to output+0x100), then zeroed
    std::uint64_t field_20;           // +0x20: pointer (copied to output+0x110)
    std::uint64_t field_28;           // +0x28: pointer (dereferenced for switch cases 1/2)
    std::uint64_t field_30;           // +0x30: refcounted pointer (inc in case 3)
    std::uint8_t  switch_val;         // +0x38: switch value (0-3)
    std::uint8_t  pad0x39[0x7];       // +0x39..+0x3F
    std::uint64_t field_40[2];        // +0x40: 16 bytes (copied to output+0x130)
    std::uint64_t field_50;           // +0x50: pointer (copied to output+0x140)
};
#pragma pack(pop)

// Base register r9: input3.
#pragma pack(push, 1)
struct sub_678ef40_r9 {
    std::uint64_t field_0;            // +0x00: pointer (copied to output+0x68)
    std::uint8_t  move08[0x78];       // +0x08..+0x7F: source of sub_e869ff0 (MoveStruct)
    std::uint64_t field_80;           // +0x80: pointer (copied to output+0xE8, then zeroed)
};
#pragma pack(pop)

// Base register rax: aux source object (the fifth stack argument, [rbp+0x50]).
#pragma pack(push, 1)
struct sub_678ef40_rax {
    std::uint64_t f0;                 // +0x00
    std::uint64_t f8;                 // +0x08 (refcounted)
    std::uint64_t f10[2];             // +0x10
    std::uint16_t f20;                // +0x20
    std::uint8_t  pad0x22[0x6];       // +0x22..+0x27
    std::uint64_t f28;                // +0x28
    std::uint64_t f30;                // +0x30 (refcounted)
    std::uint64_t f38;                // +0x38
    std::uint64_t f40;                // +0x40 (refcounted)
    std::uint64_t f48;                // +0x48
    std::uint64_t f50;                // +0x50 (refcounted)
    std::uint64_t f58;                // +0x58
};
#pragma pack(pop)

// Base register rbp: stack frame (unused as a struct; rbp+0x50 holds aux).
// kept for layout completeness; the aux source is the fifth parameter.

// ---- offsetof static_asserts (every field read or written) ----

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
static_assert(offsetof(sub_678ef40_rcx, field_120) == 0x120, "sub_0x678ef40 rcx+0x120 field");
static_assert(offsetof(sub_678ef40_rcx, field_128) == 0x128, "sub_0x678ef40 rcx+0x128 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_40) == 0x130, "sub_0x678ef40 rcx+0x130 field");
static_assert(offsetof(sub_678ef40_rcx, input2_field_50) == 0x140, "sub_0x678ef40 rcx+0x140 field");
static_assert(offsetof(sub_678ef40_rcx, field_148) == 0x148, "sub_0x678ef40 rcx+0x148 field");
static_assert(offsetof(sub_678ef40_rcx, field_188) == 0x188, "sub_0x678ef40 rcx+0x188 field");
static_assert(sizeof(sub_678ef40_rcx) >= 0x189, "sub_0x678ef40 rcx sizeof lower bound");

static_assert(offsetof(sub_678ef40_rdx, data) == 0x0, "sub_0x678ef40 rdx+0x0 field");
static_assert(offsetof(sub_678ef40_rdx, mode) == 0x40, "sub_0x678ef40 rdx+0x40 field");
static_assert(sizeof(sub_678ef40_rdx) >= 0x48, "sub_0x678ef40 rdx sizeof lower bound");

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
static_assert(offsetof(sub_678ef40_r9, move08) == 0x8, "sub_0x678ef40 r9+0x8 field");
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

// Signature (x64 Microsoft ABI): RCX=output, RDX=input1, R8=input2, R9=input3,
// fifth stack argument = aux source template ([rbp+0x50] in the game).
// Returns the output pointer (RCX) in RAX per convention.
uintptr_t sub_678ef40(sub_678ef40_rcx* output, sub_678ef40_rdx* input1,
                      sub_678ef40_r8* input2, sub_678ef40_r9* input3,
                      sub_678ef40_rax* aux);

} // namespace native::helpers
