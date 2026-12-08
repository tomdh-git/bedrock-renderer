#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_676edb0, reverse-engineered from the disassembly
// of [0x676edb0, 0x676f0d8), Minecraft Windows 1.26.62.01.
// Item group visitor: builds a render command from item group / vertex source / item transform data.
// Structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.

// Base register rcx = self / destination render command buffer (r15 in prologue)
// Uses raw byte storage for exact layout matching; access via offset-based helpers below.
#pragma pack(push, 1)
struct sub_676edb0_rcx {
    std::uint64_t self_next;           // +0x00
    std::uint64_t field_8;             // +0x08
    std::uint8_t pad0x10[0x30];        // +0x10..+0x3f
    float f40;                         // +0x40
    float f44;                         // +0x44
    float f48;                         // +0x48
    std::uint8_t pad0x4c[0xc];         // +0x4c..+0x57
    std::uint16_t item_count_low;      // +0x58
    std::uint8_t pad0x5a[0x16];        // +0x5a..+0x6f
    std::uint16_t item_count_high;     // +0x70
    std::uint8_t pad0x72[0x6];         // +0x72..+0x77
    std::uint8_t vec_78[16];           // +0x78
    std::uint32_t field_88;            // +0x88
    std::uint8_t field_8c;             // +0x8c
    std::uint8_t pad0x8d[0x3];         // +0x8d..+0x8f
    float f90;                         // +0x90
    float f94;                         // +0x94
    float f98;                         // +0x98
    float f9c;                         // +0x9c
    std::uint8_t fa0[16];              // +0xa0
    std::uint8_t fb0_fbf[31];          // +0xb0..+0xce: fb0 at +0xb0 (16B), fbf at +0xbf (16B, overlaps by 1)
    std::uint8_t pad0xcf;              // +0xcf: explicit pad to align src_ptr to +0xd0
    std::uint64_t src_ptr;             // +0xd0
    std::uint8_t pad0xd8[0x78];        // +0xd8..+0x14f
    std::uint64_t field_150;           // +0x150
    float f158;                        // +0x158
    float f15c;                        // +0x15c
    float f160;                        // +0x160
    float f164;                        // +0x164
    float f168;                        // +0x168
    float f16c;                        // +0x16c
    std::uint8_t field_170;            // +0x170
    std::uint8_t pad0x171[0x3];        // +0x171..+0x173
    float f174;                        // +0x174
    float f178;                        // +0x178
    float f17c;                        // +0x17c
    float f180;                        // +0x180
    std::uint8_t field_184;            // +0x184
    std::uint8_t pad0x185[0x3];        // +0x185..+0x187
    float f188[4];                     // +0x188
    float f198;                        // +0x198
    float f19c;                        // +0x19c
    float f1a0;                        // +0x1a0
    float f1a4;                        // +0x1a4
    float f1a8;                        // +0x1a8
    float f1ac;                        // +0x1ac
    float f1b0;                        // +0x1b0
    float f1b4;                        // +0x1b4
    float f1b8;                        // +0x1b8
    float f1bc;                        // +0x1bc
    float f1c0;                        // +0x1c0
    float f1c4;                        // +0x1c4
    std::uint8_t field_1c8;            // +0x1c8
};
#pragma pack(pop)

// Offset-based accessors for overlapping fb0/fbf region
inline __m128& rcx_fb0(sub_676edb0_rcx* self) {
    return *reinterpret_cast<__m128*>(self->fb0_fbf + 0x00);  // +0xb0 relative to struct start
}
inline const __m128& rcx_fb0(const sub_676edb0_rcx* self) {
    return *reinterpret_cast<const __m128*>(self->fb0_fbf + 0x00);
}
inline __m128& rcx_fbf(sub_676edb0_rcx* self) {
    return *reinterpret_cast<__m128*>(self->fb0_fbf + 0x0f);  // +0xbf relative to struct start
}
inline const __m128& rcx_fbf(const sub_676edb0_rcx* self) {
    return *reinterpret_cast<const __m128*>(self->fb0_fbf + 0x0f);
}

// Base register rdx = s1 = vertex source data (rsi in prologue)
#pragma pack(push, 1)
struct sub_676edb0_rdx {
    float pair_0[4];                   // +0x00: float[4] R (movss x4)
    float pair_4[4];                   // +0x10: float[4] R
    float pair_8[4];                   // +0x20: float[4] R
    float pair_c[4];                   // +0x30: float[4] R
    std::uint8_t field_40;             // +0x40: uint8_t R (switch discriminant)
    std::uint8_t pad0x41[0x3];         // +0x41..+0x43
    void* field_44;                    // +0x44: void* R/W (at +0x10 in ecx==1 case)
};
#pragma pack(pop)

// Base register r8 = s2 = item transform data (rdi in prologue)
#pragma pack(push, 1)
struct sub_676edb0_r8 {
    float f0;                          // +0x00: float R
    float f4;                          // +0x04: float R
    float f8;                          // +0x08: float R
    float fc;                          // +0x0c: float R
    float f10;                         // +0x10: float R
    float f14;                         // +0x14: float R
    std::uint8_t field_18;             // +0x18: uint8_t R (compared to 0xFF)
    std::uint8_t pad0x19[0x3];         // +0x19..+0x1b
    float f1c;                         // +0x1c: float R
    float f20;                         // +0x20: float R
    float f24;                         // +0x24: float R
    float f28;                         // +0x28: float R
};
#pragma pack(pop)

// Base register r9 = s3 = item group data (rbx in prologue)
#pragma pack(push, 1)
struct sub_676edb0_r9 {
    std::uint64_t field_0;             // +0x00: uint64_t R
    std::uint64_t field_8;             // +0x08: uint64_t R (source for MoveStruct copy)
    std::uint8_t pad0x10[0x70];        // +0x10..+0x7f
    std::uint64_t field_80;            // +0x80: uint64_t R/W (read then zeroed)
};
#pragma pack(pop)

// Base register r14 = s5 = 5th stack arg [rbp+0x70]
#pragma pack(push, 1)
struct sub_676edb0_r14 {
    std::uint8_t block_0[16];          // +0x00: __m128 R (16 bytes)
    std::uint32_t field_10;            // +0x10: uint32_t R
    std::uint8_t field_14;             // +0x14: uint8_t R
    std::uint8_t pad0x15[0x3];         // +0x15..+0x17
    float f18;                         // +0x18: float R
    float f1c;                         // +0x1c: float R
    float f20;                         // +0x20: float R
    float f24;                         // +0x24: float R
    std::uint8_t f28[16];              // +0x28: __m128 R
    std::uint8_t f38[16];              // +0x38: __m128 R
    std::uint8_t pad0x48[0xf];         // +0x48..+0x56 (r14+0x47 used for unaligned load)
};
#pragma pack(pop)

// Base register r12 = s6 = 6th stack arg [rbp+0x80]
#pragma pack(push, 1)
struct sub_676edb0_r12 {
    std::uint16_t field_0;             // +0x00: uint16_t R
};
#pragma pack(pop)

// Base register r13 = s7 = 7th stack arg [rbp+0x88]
#pragma pack(push, 1)
struct sub_676edb0_r13 {
    float f0;                          // +0x00: float R
    float f4;                          // +0x04: float R
    float f8;                          // +0x08: float R
};
#pragma pack(pop)

// Base register for 6th stack arg [rbp+0x78] (loaded at 0x676ee3a)
#pragma pack(push, 1)
struct sub_676edb0_stack6 {
    std::uint16_t field_0;             // +0x00: uint16_t R
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI).
// rcx=self, rdx=s1, r8=s2, r9=s3,
// [rsp+0x28]=s4 (5th), [rsp+0x30]=s5 (6th), [rsp+0x38]=s6 (7th), [rsp+0x40]=s7 (8th), [rsp+0x48]=s8 (9th)
uintptr_t sub_676edb0(
    sub_676edb0_rcx* self,
    sub_676edb0_rdx* s1,
    sub_676edb0_r8* s2,
    sub_676edb0_r9* s3,
    sub_676edb0_r14* s4,
    sub_676edb0_stack6* s5,
    sub_676edb0_r12* s6,
    sub_676edb0_r13* s7,
    sub_676edb0_r9* s8);

} // namespace native::helpers