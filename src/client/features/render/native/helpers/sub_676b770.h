#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_676b770, reverse-engineered from the disassembly
// of [0x676b770, 0x676ba68), Minecraft Windows 1.26.62.01.
// Item group visitor: builds a render command from item group / vertex source / item transform data.
// Structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.

// Base register rcx = self / destination render command buffer
#pragma pack(push, 1)
struct sub_676b770_rcx {
    std::uint64_t self_next;           // +0x00: uint64_t W = self+0x10
    std::uint8_t pad0x08[0x40];        // +0x08..+0x47
    std::uint16_t item_count_low;      // +0x48: uint16_t W
    std::uint8_t pad0x4a[0x16];        // +0x4a..+0x5f
    std::uint16_t item_count_high;     // +0x60: uint16_t W
    std::uint8_t pad0x62[0x6];         // +0x62..+0x67
    __m128 vec_68;                     // +0x68: __m128 W (movups)
    std::uint32_t field_78;            // +0x78: uint32_t W
    std::uint8_t field_7c;             // +0x7c: uint8_t W
    std::uint8_t pad0x7d[0x3];         // +0x7d..+0x7f
    float f80;                         // +0x80: float W
    float f84;                         // +0x84: float W
    float f88;                         // +0x88: float W
    float f8c;                         // +0x8c: float W
    __m128 f90;                        // +0x90: __m128 W
    __m128 fa0;                        // +0xa0: __m128 W
    std::uint8_t pad0xb0[0x10];        // +0xb0..+0xbf
    std::uint64_t src_ptr;             // +0xc0: uint64_t W
    std::uint8_t pad0xc8[0x78];        // +0xc8..+0x13f
    std::uint64_t field_140;           // +0x140: uint64_t W
    float f148;                        // +0x148: float W
    float f14c;                        // +0x14c: float W
    float f150;                        // +0x150: float W
    float f154;                        // +0x154: float W
    float f158;                        // +0x158: float W
    float f15c;                        // +0x15c: float W
    uint8_t field_160;                 // +0x160: uint8_t W
    std::uint8_t pad0x161[0x3];        // +0x161..+0x163
    float f164;                        // +0x164: float W
    float f168;                        // +0x168: float W
    float f16c;                        // +0x16c: float W
    float f170;                        // +0x170: float W
    std::uint8_t pad0x174[0x4];        // +0x174..+0x177
    float pair_178[2];                 // +0x178: float[2] W
    std::uint8_t pad0x180[0x8];        // +0x180..+0x187
    std::uint64_t field_188;           // +0x188: uint64_t W
    float f190;                        // +0x190: float W
    float f194;                        // +0x194: float W
    float f198;                        // +0x198: float W
    float f19c;                        // +0x19c: float W
    float f1a0;                        // +0x1a0: float W
    float f1a4;                        // +0x1a4: float W
    float f1a8;                        // +0x1a8: float W
    float f1ac;                        // +0x1ac: float W
    float f1b0;                        // +0x1b0: float W
    float f1b4;                        // +0x1b4: float W
    uint8_t field_1b8;                 // +0x1b8: uint8_t W
};
#pragma pack(pop)

// Base register rdx = s1 = vertex source data
#pragma pack(push, 1)
struct sub_676b770_rdx {
    float pair_0[2];                   // +0x00: float[2] R/W (movups read/write)
    std::uint8_t pad0x08[0x8];         // +0x08..+0x0f
    void* field_10;                    // +0x10: void* R/W
    float f18;                         // +0x18: float R
    float f1c;                         // +0x1c: float R
    float f20;                         // +0x20: float R
    float f24;                         // +0x24: float R
    float f28;                         // +0x28: float R
    float f2c;                         // +0x2c: float R
    float f30;                         // +0x30: float R
    float f34;                         // +0x34: float R
    float f38;                         // +0x38: float R
    float f3c;                         // +0x3c: float R
    std::uint8_t field_40;             // +0x40: uint8_t R
};
#pragma pack(pop)

// Base register r8 = s2 = item transform data
#pragma pack(push, 1)
struct sub_676b770_r8 {
    float f0;                          // +0x00: float R
    float f4;                          // +0x04: float R
    float f8;                          // +0x08: float R
    float fc;                          // +0x0c: float R
    float f10;                         // +0x10: float R
    float f14;                         // +0x14: float R
    std::uint8_t field_18;             // +0x18: uint8_t R
    std::uint8_t pad0x19[0x3];         // +0x19..+0x1b
    float f1c;                         // +0x1c: float R
    float f20;                         // +0x20: float R
    float f24;                         // +0x24: float R
    float f28;                         // +0x28: float R
};
#pragma pack(pop)

// Base register r9 = s3 = item group data
#pragma pack(push, 1)
struct sub_676b770_r9 {
    std::uint64_t field_0;             // +0x00: uint64_t R
    std::uint8_t field_08;             // +0x08: uint8_t R
    std::uint8_t pad0x09[0x77];        // +0x09..+0x7f
    std::uint64_t field_80;            // +0x80: uint64_t R/W
};
#pragma pack(pop)

// Base register r12 = s6 = stack home slot [rbp+0x80]
#pragma pack(push, 1)
struct sub_676b770_r12 {
    std::uint16_t field_0;             // +0x00: uint16_t R
};
#pragma pack(pop)

// Base register r15 = s5 = stack home slot [rbp+0x78]
#pragma pack(push, 1)
struct sub_676b770_r15 {
    std::uint16_t field_0;             // +0x00: uint16_t R
};
#pragma pack(pop)

// Base register r14 = s4 = stack home slot [rbp+0x70]
#pragma pack(push, 1)
struct sub_676b770_r14 {
    __m128 block_0;                    // +0x00: __m128 R
    std::uint32_t field_10;            // +0x10: uint32_t R
    std::uint8_t field_14;             // +0x14: uint8_t R
    std::uint8_t pad0x15[0x3];         // +0x15..+0x17
    float f18;                         // +0x18: float R
    float f1c;                         // +0x1c: float R
    float f20;                         // +0x20: float R
    float f24;                         // +0x24: float R
    __m128 f28;                        // +0x28: __m128 R
    __m128 f38;                        // +0x38: __m128 R
    std::uint8_t pad0x48[0xf];         // +0x48..+0x56
};
#pragma pack(pop)

// Base register rbp = s7 = stack home slot [rbp+0x88]
#pragma pack(push, 1)
struct sub_676b770_rbp {
    std::uint64_t pad0x00;             // +0x00: uint64_t W (frame marker)
    std::uint8_t pad0x08[0x68];        // +0x08..+0x6f
    void* home_s4;                     // +0x70: void* R
    void* home_s5;                     // +0x78: void* R
    void* home_s6;                     // +0x80: void* R
    void* home_s7;                     // +0x88: void* R
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI). rcx=self (returned in rax), rdx=s1, r8=s2,
// r9=s3, [rsp+0x70]=s4, [rsp+0x78]=s5, [rsp+0x80]=s6, [rsp+0x88]=s7.
uintptr_t sub_676b770(
    sub_676b770_rcx* self,
    sub_676b770_rdx* s1,
    sub_676b770_r8* s2,
    sub_676b770_r9* s3,
    sub_676b770_r14* s4,
    sub_676b770_r15* s5,
    sub_676b770_r12* s6,
    sub_676b770_rbp* s7);

} // namespace native::helpers
