#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bb93890, reverse-engineered from the disassembly
// of [0xbb93890, 0xbb939b8), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES/MEANINGS are descriptive
// comments, not proven identifiers. One struct per base register that is dereferenced.
// Field f<hex> is at offset 0x<hex>. The structs are packed (#pragma pack(1)) so
// every declared field sits exactly at its observed offset and offsetof() matches it.
// The real object may have compiler-inserted alignment padding, so sizeof is a lower
// bound, not an exact size.

// Struct for base register rcx (the output object; two 8-byte stores at +0x0 and +0x8).
// The 8-byte stores prove f0 and f8 are pointer-sized, not single bytes.
#pragma pack(push, 1)
struct sub_bb93890_rcx {
    std::uintptr_t f0;              // +0x00  pointer written by [rsi]   (0xbb9395f W)
    std::uintptr_t f8;              // +0x08  pointer written by [rsi+8] (0xbb93962 W)
};
#pragma pack(pop)

// Struct for base register rsp (the stack frame). Several offsets are accessed with
// overlapping widths (e.g. 0x24 written as u32 then read as part of a u64 at 0x28;
// 0x44 written as u16 then read as u64; 0x4C written as u8 then read as u64). The
// implementation therefore mirrors the frame byte-exactly with a byte buffer; the
// struct below documents each observed offset with its primary access width.
#pragma pack(push, 1)
struct sub_bb93890_rsp {
    std::uint8_t pad0x00[0x20];     // +0x00..0x1f padding (no observed access)
    std::uint16_t f20;              // +0x20  u16 W (0xbb93901); also u64 W target at 0xbb93994 (overlap)
    std::uint16_t f22;              // +0x22  u16 W (0xbb9390b)
    std::uint32_t f24;              // +0x24  u32 W (0xbb93914, 0xbb9392c)
    std::uint64_t f28[2];           // +0x28  u64[2] W (0xbb9391d, 0xbb93927; block 4 writes 0x28/0x30)
    std::uint32_t f38;              // +0x38  u32 W (0xbb93934)
    std::uint16_t f3c;              // +0x3c  u16 R/W (0xbb938d6 W, 0xbb938fc R, 0xbb9394f R)
    std::uint16_t f3e;              // +0x3e  u16 R/W (0xbb938ea W, 0xbb93906 R)
    std::uint32_t f40;              // +0x40  u32 R/W (0xbb938ef W, 0xbb93910 R)
    std::uint64_t f44;              // +0x44  u64 R/W (0xbb938b3 W u16, 0xbb93918 R u64 - overlap)
    std::uint64_t f4c;              // +0x4c  u64 R/W (0xbb938ae W u8, 0xbb93922 R u64 - overlap)
    std::uint32_t f54;              // +0x54  u32 W (0xbb938f4)
    std::uint64_t f58;              // +0x58  u64 R/W (0xbb938a1 W, 0xbb93966 R, 0xbb939aa R)
    std::uint8_t pad0x60[0x40];     // +0x60..0x9f padding (no observed access)
    std::uint32_t fa0;              // +0xa0  u32 R (0xbb938cf)
};
#pragma pack(pop)

static_assert(offsetof(sub_bb93890_rcx, f0) == 0x0, "sub_0xbb93890 rcx+0x0 field");
static_assert(offsetof(sub_bb93890_rcx, f8) == 0x8, "sub_0xbb93890 rcx+0x8 field");
static_assert(sizeof(sub_bb93890_rcx) >= 0x10, "sub_0xbb93890 rcx sizeof lower bound");

static_assert(offsetof(sub_bb93890_rsp, f20) == 0x20, "sub_0xbb93890 rsp+0x20 field");
static_assert(offsetof(sub_bb93890_rsp, f22) == 0x22, "sub_0xbb93890 rsp+0x22 field");
static_assert(offsetof(sub_bb93890_rsp, f24) == 0x24, "sub_0xbb93890 rsp+0x24 field");
static_assert(offsetof(sub_bb93890_rsp, f28) == 0x28, "sub_0xbb93890 rsp+0x28 field");
static_assert(offsetof(sub_bb93890_rsp, f38) == 0x38, "sub_0xbb93890 rsp+0x38 field");
static_assert(offsetof(sub_bb93890_rsp, f3c) == 0x3c, "sub_0xbb93890 rsp+0x3c field");
static_assert(offsetof(sub_bb93890_rsp, f3e) == 0x3e, "sub_0xbb93890 rsp+0x3e field");
static_assert(offsetof(sub_bb93890_rsp, f40) == 0x40, "sub_0xbb93890 rsp+0x40 field");
static_assert(offsetof(sub_bb93890_rsp, f44) == 0x44, "sub_0xbb93890 rsp+0x44 field");
static_assert(offsetof(sub_bb93890_rsp, f4c) == 0x4c, "sub_0xbb93890 rsp+0x4c field");
static_assert(offsetof(sub_bb93890_rsp, f54) == 0x54, "sub_0xbb93890 rsp+0x54 field");
static_assert(offsetof(sub_bb93890_rsp, f58) == 0x58, "sub_0xbb93890 rsp+0x58 field");
static_assert(offsetof(sub_bb93890_rsp, fa0) == 0xa0, "sub_0xbb93890 rsp+0xa0 field");
static_assert(sizeof(sub_bb93890_rsp) >= 0xa4, "sub_0xbb93890 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = self / output object (returned in RAX)
//   RDX = state object forwarded to sub_5698290
//   R8D = value parameter (32-bit)
//   R9D = limit parameter (32-bit, compared against 0x10000)
//   stack   = additional 32-bit limit parameter (compared against 0x10000)
// The two stores to self are the two sub_5698290 results (second result at +0, first at +8).
uintptr_t sub_bb93890(void* self, void* state, std::uint32_t valueParam, std::uint32_t limitParam, std::uint32_t stackArg);

} // namespace native::helpers
