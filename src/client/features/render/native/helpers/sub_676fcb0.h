#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676fcb0, reverse-engineered from the disassembly
// of [0x676fcb0, 0x676ff60), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemGroupVisitorState {
    std::uint16_t baseValue;           // +0x00: std::uint16_t R  (from stack arg5, word ptr [rcx])
    std::uint8_t pad0x02[0x2];         // +0x02..+0x03 padding (no observed access)
    float posX;                        // +0x04: float W  (from stack arg7[0])
    float posY;                        // +0x08: float W  (from stack arg7[1])
    float posZ;                        // +0x0C: float W  (from stack arg7[2])
    std::uint8_t pad0x10[0x4];         // +0x10..+0x13 padding (no observed access)
    std::uint8_t flags1;               // +0x14: std::uint8_t W  (from stack arg6, word ptr [rdx], low byte)
    std::uint8_t pad0x15[0xB];         // +0x15..+0x1F padding (no observed access)
    std::uint8_t flags2;               // +0x20: std::uint8_t W  (from stack arg5, word ptr [rcx], low byte)
    std::uint8_t pad0x21[0x3];         // +0x21..+0x23 padding (no observed access)
    std::uint64_t data24[2];           // +0x24: std::uint64_t[2] W  (from stack arg4, 16 bytes via movups)
    std::uint32_t field34;             // +0x34: std::uint32_t W  (from stack arg4+0x10, 4 bytes)
    std::uint8_t field38;              // +0x38: std::uint8_t W  (from stack arg4+0x14)
    std::uint8_t pad0x39[0x3];         // +0x39..+0x3B padding (no observed access)
    float field3C;                     // +0x3C: float W  (from stack arg4+0x18)
    float field40;                     // +0x40: float W  (from stack arg4+0x1C)
    float field44;                     // +0x44: float W  (from stack arg4+0x20)
    float field48;                     // +0x48: float W  (from stack arg4+0x24)
    std::uint64_t field4C[2];          // +0x4C: std::uint64_t[2] W  (from stack arg4+0x28, 16 bytes)
    std::uint64_t field5C[2];          // +0x5C: std::uint64_t[2] W  (from stack arg4+0x38, 16 bytes)
    // +0x6B: std::uint64_t[2] W  (from stack arg4+0x47, 16 bytes) OVERLAPS field5C[1]..end
    std::uint8_t pad0x6C[0x14];        // +0x6C..+0x7F padding (no observed access)
    std::uint64_t ptr80;               // +0x80: std::uint64_t W  (from arg3/r9, 8 bytes via mov [rsi+0x80],rax)
    std::uint8_t field88;              // +0x88: std::uint8_t R  (lea rcx, [rsi+0x88] for call)
    std::uint8_t pad0x89[0x77];        // +0x89..+0xFF padding (no observed access)
    std::uint64_t ptr100;              // +0x100: std::uint64_t W  (from arg3/r9+0x80, 8 bytes via mov [rsi+0x100],rax)
    float vec108[6];                   // +0x108: float[6] W  (from arg2/rbx+0x0..0x14, 6 floats)
    std::uint8_t field120;             // +0x120: std::uint8_t W  (0xFF then 0)
    std::uint8_t pad0x121[0x3];        // +0x121..+0x123 padding (no observed access)
    float vec124[4];                   // +0x124: float[4] W  (from arg2/rbx+0x1C..0x28, 4 floats)
    std::uint8_t pad0x134[0x4];        // +0x134..+0x137 padding (no observed access)
    float field138[2];                 // +0x138: float[2] W  (from arg1/rdi+0x0,0x4 in mode 0; also used as ptr in mode 2)
    // +0x13C: overlaps field138[1]
    float field140;                    // +0x140: float W  (from arg1/rdi+0x8 in mode 0)
    float field144;                    // +0x144: float W  (from arg1/rdi+0xC in mode 0)
    float field148;                    // +0x148: float W  (from arg1/rdi+0x10 in mode 0; also used as ptr in mode 1)
    float field14C;                    // +0x14C: float W  (from arg1/rdi+0x14)
    float field150;                    // +0x150: float W  (from arg1/rdi+0x18)
    float field154;                    // +0x154: float W  (from arg1/rdi+0x1C)
    float field158;                    // +0x158: float W  (from arg1/rdi+0x20)
    float field15C;                    // +0x15C: float W  (from arg1/rdi+0x24)
    float field160;                    // +0x160: float W  (from arg1/rdi+0x28)
    float field164;                    // +0x164: float W  (from arg1/rdi+0x2C)
    float field168;                    // +0x168: float W  (from arg1/rdi+0x30)
    float field16C;                    // +0x16C: float W  (from arg1/rdi+0x34)
    float field170;                    // +0x170: float W  (from arg1/rdi+0x38)
    float field174;                    // +0x174: float W  (from arg1/rdi+0x3C)
    std::uint8_t field178;             // +0x178: std::uint8_t W  (0xFF then al from arg1/rdi+0x40)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct Source1Data {
    float f0[4];               // +0x00: float[4] R/W  (read at 0x0,0x4,0x8,0xC; written at 0x676ff3c via movups)
    void* ptr10;               // +0x10: void* R/W  (read at 0x676fe7b/0x676ff2a, zeroed at 0x676ff2e)
    // +0x14: float R (read at 0x676fe88) - overlaps ptr10 (type pun)
    float f18;                 // +0x18: float R  (read at 0x676fe95)
    float f1C;                 // +0x1C: float R  (read at 0x676fea2)
    float f20;                 // +0x20: float R  (read at 0x676feaf)
    float f24;                 // +0x24: float R  (read at 0x676febc)
    float f28;                 // +0x28: float R  (read at 0x676fec9)
    float f2C;                 // +0x2C: float R  (read at 0x676fed6)
    float f30;                 // +0x30: float R  (read at 0x676fee3)
    float f34;                 // +0x34: float R  (read at 0x676fef0)
    float f38;                 // +0x38: float R  (read at 0x676fefd)
    float f3C;                 // +0x3C: float R  (read at 0x676ff0a)
    std::uint8_t field40;      // +0x40: std::uint8_t R  (read at 0x676fe30)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct Source2Data {
    float f0;                  // +0x00: float R  (read at 0x676fcdf/0x676fda1)
    float f4;                  // +0x04: float R  (read at 0x676fce9/0x676fdad)
    float f8;                  // +0x08: float R  (read at 0x676fcf4/0x676fdba)
    float fC;                  // +0x0C: float R  (read at 0x676fdc7)
    float f10;                 // +0x10: float R  (read at 0x676fdd4)
    float f14;                 // +0x14: float R  (read at 0x676fde1)
    std::uint8_t field18;      // +0x18: std::uint8_t R  (read at 0x676fd9b, cmp with 0xFF)
    std::uint8_t pad0x19[0x3]; // +0x19..+0x1B padding (no observed access)
    float f1C;                 // +0x1C: float R  (read at 0x676fdf5)
    float f20;                 // +0x20: float R  (read at 0x676fe02)
    float f24;                 // +0x24: float R  (read at 0x676fe0f)
    float f28;                 // +0x28: float R  (read at 0x676fe1c)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct Source3Data {
    std::uint64_t ptr0;        // +0x00: std::uint64_t R  (read at 0x676fd61, mov rax,[r9])
    std::uint8_t field8;       // +0x08: std::uint8_t R  (lea rdx, [r9+8] for call)
    std::uint8_t pad0x09[0x77]; // +0x09..+0x7F padding (no observed access)
    std::uint64_t ptr80;       // +0x80: std::uint64_t R/W (read at 0x676fd7b, zeroed at 0x676fd89)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct Source4Data {
    std::uint64_t f0[2];       // +0x00: std::uint64_t[2] R  (read at 0x676fd0d, movups xmm0,[rax])
    std::uint32_t field10;     // +0x10: std::uint32_t R  (read at 0x676fd14, mov ecx,[rax+0x10])
    std::uint8_t field14;      // +0x14: std::uint8_t R  (read at 0x676fd1a, movzx ecx,byte ptr [rax+0x14])
    std::uint8_t pad0x15[0x3]; // +0x15..+0x17 padding (no observed access)
    float f18;                 // +0x18: float R  (read at 0x676fd21)
    float f1C;                 // +0x1C: float R  (read at 0x676fd2b)
    float f20;                 // +0x20: float R  (read at 0x676fd35)
    float f24;                 // +0x24: float R  (read at 0x676fd3f)
    std::uint64_t f28[2];      // +0x28: std::uint64_t[2] R  (read at 0x676fd49, movups xmm0,[rax+0x28])
    std::uint64_t f38[2];      // +0x38: std::uint64_t[2] R  (read at 0x676fd4d, movups xmm1,[rax+0x38])
    // +0x47: std::uint64_t[2] R  (read at 0x676fd51, movups xmm2,[rax+0x47]) OVERLAPS f38
    std::uint8_t pad0x48[0xF]; // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x70]; // +0x00..+0x6F padding
    std::uint64_t arg4_rax;     // +0x70: std::uint64_t R (5th arg -> rax, Source4Data*)
    std::uint64_t arg5_rcx;     // +0x78: std::uint64_t R (6th arg -> rcx, const uint16_t*)
    void* arg6_rdx;             // +0x80: void* R (7th arg -> rdx, const uint16_t*, vtable-call slot)
    void* arg7_r8;              // +0x88: void* R (8th arg -> r8, const float*)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ItemGroupVisitorState, baseValue) == 0x0, "rcx+0x0 field");
static_assert(offsetof(ItemGroupVisitorState, posX) == 0x4, "rcx+0x4 field");
static_assert(offsetof(ItemGroupVisitorState, posY) == 0x8, "rcx+0x8 field");
static_assert(offsetof(ItemGroupVisitorState, posZ) == 0xC, "rcx+0xC field");
static_assert(offsetof(ItemGroupVisitorState, flags1) == 0x14, "rcx+0x14 field");
static_assert(offsetof(ItemGroupVisitorState, flags2) == 0x20, "rcx+0x20 field");
static_assert(offsetof(ItemGroupVisitorState, data24) == 0x24, "rcx+0x24 field");
static_assert(offsetof(ItemGroupVisitorState, field34) == 0x34, "rcx+0x34 field");
static_assert(offsetof(ItemGroupVisitorState, field38) == 0x38, "rcx+0x38 field");
static_assert(offsetof(ItemGroupVisitorState, field3C) == 0x3C, "rcx+0x3C field");
static_assert(offsetof(ItemGroupVisitorState, field40) == 0x40, "rcx+0x40 field");
static_assert(offsetof(ItemGroupVisitorState, field44) == 0x44, "rcx+0x44 field");
static_assert(offsetof(ItemGroupVisitorState, field48) == 0x48, "rcx+0x48 field");
static_assert(offsetof(ItemGroupVisitorState, field4C) == 0x4C, "rcx+0x4C field");
static_assert(offsetof(ItemGroupVisitorState, field5C) == 0x5C, "rcx+0x5C field");
static_assert(offsetof(ItemGroupVisitorState, ptr80) == 0x80, "rcx+0x80 field");
static_assert(offsetof(ItemGroupVisitorState, field88) == 0x88, "rcx+0x88 field");
static_assert(offsetof(ItemGroupVisitorState, ptr100) == 0x100, "rcx+0x100 field");
static_assert(offsetof(ItemGroupVisitorState, vec108) == 0x108, "rcx+0x108 field");
static_assert(offsetof(ItemGroupVisitorState, field120) == 0x120, "rcx+0x120 field");
static_assert(offsetof(ItemGroupVisitorState, vec124) == 0x124, "rcx+0x124 field");
static_assert(offsetof(ItemGroupVisitorState, field138) == 0x138, "rcx+0x138 field");
static_assert(offsetof(ItemGroupVisitorState, field140) == 0x140, "rcx+0x140 field");
static_assert(offsetof(ItemGroupVisitorState, field144) == 0x144, "rcx+0x144 field");
static_assert(offsetof(ItemGroupVisitorState, field148) == 0x148, "rcx+0x148 field");
static_assert(offsetof(ItemGroupVisitorState, field14C) == 0x14C, "rcx+0x14C field");
static_assert(offsetof(ItemGroupVisitorState, field150) == 0x150, "rcx+0x150 field");
static_assert(offsetof(ItemGroupVisitorState, field154) == 0x154, "rcx+0x154 field");
static_assert(offsetof(ItemGroupVisitorState, field158) == 0x158, "rcx+0x158 field");
static_assert(offsetof(ItemGroupVisitorState, field15C) == 0x15C, "rcx+0x15C field");
static_assert(offsetof(ItemGroupVisitorState, field160) == 0x160, "rcx+0x160 field");
static_assert(offsetof(ItemGroupVisitorState, field164) == 0x164, "rcx+0x164 field");
static_assert(offsetof(ItemGroupVisitorState, field168) == 0x168, "rcx+0x168 field");
static_assert(offsetof(ItemGroupVisitorState, field16C) == 0x16C, "rcx+0x16C field");
static_assert(offsetof(ItemGroupVisitorState, field170) == 0x170, "rcx+0x170 field");
static_assert(offsetof(ItemGroupVisitorState, field174) == 0x174, "rcx+0x174 field");
static_assert(offsetof(ItemGroupVisitorState, field178) == 0x178, "rcx+0x178 field");
static_assert(sizeof(ItemGroupVisitorState) >= 0x179, "rcx sizeof lower bound");

static_assert(offsetof(Source1Data, f0) == 0x0, "rdx+0x0 field");
static_assert(offsetof(Source1Data, ptr10) == 0x10, "rdx+0x10 field");
static_assert(offsetof(Source1Data, f18) == 0x18, "rdx+0x18 field");
static_assert(offsetof(Source1Data, f1C) == 0x1C, "rdx+0x1C field");
static_assert(offsetof(Source1Data, f20) == 0x20, "rdx+0x20 field");
static_assert(offsetof(Source1Data, f24) == 0x24, "rdx+0x24 field");
static_assert(offsetof(Source1Data, f28) == 0x28, "rdx+0x28 field");
static_assert(offsetof(Source1Data, f2C) == 0x2C, "rdx+0x2C field");
static_assert(offsetof(Source1Data, f30) == 0x30, "rdx+0x30 field");
static_assert(offsetof(Source1Data, f34) == 0x34, "rdx+0x34 field");
static_assert(offsetof(Source1Data, f38) == 0x38, "rdx+0x38 field");
static_assert(offsetof(Source1Data, f3C) == 0x3C, "rdx+0x3C field");
static_assert(offsetof(Source1Data, field40) == 0x40, "rdx+0x40 field");
static_assert(sizeof(Source1Data) >= 0x41, "rdx sizeof lower bound");

static_assert(offsetof(Source2Data, f0) == 0x0, "r8+0x0 field");
static_assert(offsetof(Source2Data, f4) == 0x4, "r8+0x4 field");
static_assert(offsetof(Source2Data, f8) == 0x8, "r8+0x8 field");
static_assert(offsetof(Source2Data, fC) == 0xC, "r8+0xC field");
static_assert(offsetof(Source2Data, f10) == 0x10, "r8+0x10 field");
static_assert(offsetof(Source2Data, f14) == 0x14, "r8+0x14 field");
static_assert(offsetof(Source2Data, field18) == 0x18, "r8+0x18 field");
static_assert(offsetof(Source2Data, f1C) == 0x1C, "r8+0x1C field");
static_assert(offsetof(Source2Data, f20) == 0x20, "r8+0x20 field");
static_assert(offsetof(Source2Data, f24) == 0x24, "r8+0x24 field");
static_assert(offsetof(Source2Data, f28) == 0x28, "r8+0x28 field");
static_assert(sizeof(Source2Data) >= 0x2C, "r8 sizeof lower bound");

static_assert(offsetof(Source3Data, ptr0) == 0x0, "r9+0x0 field");
static_assert(offsetof(Source3Data, field8) == 0x8, "r9+0x8 field");
static_assert(offsetof(Source3Data, ptr80) == 0x80, "r9+0x80 field");
static_assert(sizeof(Source3Data) >= 0x88, "r9 sizeof lower bound");

static_assert(offsetof(Source4Data, f0) == 0x0, "rax+0x0 field");
static_assert(offsetof(Source4Data, field10) == 0x10, "rax+0x10 field");
static_assert(offsetof(Source4Data, field14) == 0x14, "rax+0x14 field");
static_assert(offsetof(Source4Data, f18) == 0x18, "rax+0x18 field");
static_assert(offsetof(Source4Data, f1C) == 0x1C, "rax+0x1C field");
static_assert(offsetof(Source4Data, f20) == 0x20, "rax+0x20 field");
static_assert(offsetof(Source4Data, f24) == 0x24, "rax+0x24 field");
static_assert(offsetof(Source4Data, f28) == 0x28, "rax+0x28 field");
static_assert(offsetof(Source4Data, f38) == 0x38, "rax+0x38 field");
static_assert(sizeof(Source4Data) >= 0x57, "rax sizeof lower bound");

static_assert(offsetof(StackArgs, arg4_rax) == 0x70, "rsp+0x70 field");
static_assert(offsetof(StackArgs, arg5_rcx) == 0x78, "rsp+0x78 field");
static_assert(offsetof(StackArgs, arg6_rdx) == 0x80, "rsp+0x80 field");
static_assert(offsetof(StackArgs, arg7_r8) == 0x88, "rsp+0x88 field");
static_assert(sizeof(StackArgs) >= 0x90, "rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): 8 args (rcx, rdx, r8, r9, then 4 on stack)
// Returns pointer to the output struct (rcx/this)
ItemGroupVisitorState* sub_676fcb0(
    ItemGroupVisitorState* outState,      // rcx
    Source1Data* src1,                    // rdx
    Source2Data* src2,                    // r8
    Source3Data* src3,                    // r9
    Source4Data* src4,                    // [rsp+0x70]
    const std::uint16_t* src5,            // [rsp+0x78] (word)
    const std::uint16_t* src6,            // [rsp+0x80] (word)
    const float* src7                     // [rsp+0x88] (float[3])
);

} // namespace native::helpers