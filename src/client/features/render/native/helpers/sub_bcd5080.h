#pragma once

namespace native::helpers {

// sub_bcd5080 (0xbcd5080, size 0x34e, 1.26.62.01): copy-assigns a 0x7c-byte object.
// a0 = RCX (destination), a1 = RDX (source); the function returns a0 (RAX = RSI).
// The object embeds three MSVC std::string members (SSO layout: 16-byte buffer/pointer
// union at +0x00, size at +0x10, capacity at +0x18; each string is 0x20 bytes) at
// offsets 0x08, 0x30 and 0x50, plus scalar fields at 0x00 (u32), 0x28 (u64),
// 0x70 (u64) and 0x78 (u32). Field f<hex> sits at offset 0x<hex>; widths/signedness
// are taken straight from the instruction operands.
#pragma pack(push, 1)
struct sub_bcd5080_rcx {            // base register RCX (a0, destination)
    std::uint32_t f0;               // +0x00 u32            (W 0xbcd50a5)
    std::uint8_t  pad0x04[0x4];     // +0x04..+0x07 padding
    std::uint64_t f8[2];            // +0x08 string#1 buffer/pointer union (W 0xbcd50aa,0xbcd50ee,0xbcd5164)
    std::uint64_t f18[2];           // +0x18 string#1 size(+0x18)/capacity(+0x20) (W 0xbcd50e2,0xbcd5168,0xbcd516c)
    std::uint64_t f28;              // +0x28 u64            (W 0xbcd5182)
    std::uint64_t f30[2];           // +0x30 string#2 buffer/pointer union (W 0xbcd5189,0xbcd51c9,0xbcd5242)
    std::uint64_t f40[2];           // +0x40 string#2 size(+0x40)/capacity(+0x48) (W 0xbcd518d,0xbcd51b9,0xbcd5246,0xbcd524a)
    std::uint64_t f50[2];           // +0x50 string#3 buffer/pointer union (W 0xbcd526a,0xbcd52a6,0xbcd531f)
    std::uint64_t f60[2];           // +0x60 string#3 size(+0x60)/capacity(+0x68) (W 0xbcd5266,0xbcd5296,0xbcd5323,0xbcd5327)
    std::uint64_t f70;              // +0x70 u64            (W 0xbcd5346)
    std::uint32_t f78;              // +0x78 u32            (W 0xbcd533f)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd5080_rdx {            // base register RDX (a1, source)
    std::uint32_t f0;               // +0x00 u32            (R 0xbcd50a3)
    std::uint8_t  pad0x04[0x4];     // +0x04..+0x07 padding
    std::uint64_t f8;               // +0x08 string#1 data pointer / inline buffer (R 0xbcd50bd,0xbcd50c3)
    std::uint8_t  pad0x10[0x8];     // +0x10..+0x17 padding
    std::uint64_t f18;              // +0x18 string#1 size   (R 0xbcd50b2)
    std::uint64_t f20;              // +0x20 string#1 capacity (R 0xbcd50b6)
    std::uint64_t f28;              // +0x28 u64            (R 0xbcd517e)
    std::uint64_t f30;              // +0x30 string#2 data pointer / inline buffer (R 0xbcd519c,0xbcd51a2)
    std::uint8_t  pad0x38[0x8];     // +0x38..+0x3f padding
    std::uint64_t f40;              // +0x40 string#2 size   (R 0xbcd5191)
    std::uint64_t f48;              // +0x48 string#2 capacity (R 0xbcd5195)
    std::uint64_t f50;              // +0x50 string#3 data pointer / inline buffer (R 0xbcd5279,0xbcd527f)
    std::uint8_t  pad0x58[0x8];     // +0x58..+0x5f padding
    std::uint64_t f60;              // +0x60 string#3 size   (R 0xbcd526e)
    std::uint64_t f68;              // +0x68 string#3 capacity (R 0xbcd5272)
    std::uint64_t f70;              // +0x70 u64            (R 0xbcd5342)
    std::uint32_t f78;              // +0x78 u32            (R 0xbcd533c)
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd5080_rcx, f0) == 0x0, "sub_0xbcd5080 rcx+0x0 field");
static_assert(offsetof(sub_bcd5080_rcx, f8) == 0x8, "sub_0xbcd5080 rcx+0x8 field");
static_assert(offsetof(sub_bcd5080_rcx, f18) == 0x18, "sub_0xbcd5080 rcx+0x18 field");
static_assert(offsetof(sub_bcd5080_rcx, f28) == 0x28, "sub_0xbcd5080 rcx+0x28 field");
static_assert(offsetof(sub_bcd5080_rcx, f30) == 0x30, "sub_0xbcd5080 rcx+0x30 field");
static_assert(offsetof(sub_bcd5080_rcx, f40) == 0x40, "sub_0xbcd5080 rcx+0x40 field");
static_assert(offsetof(sub_bcd5080_rcx, f50) == 0x50, "sub_0xbcd5080 rcx+0x50 field");
static_assert(offsetof(sub_bcd5080_rcx, f60) == 0x60, "sub_0xbcd5080 rcx+0x60 field");
static_assert(offsetof(sub_bcd5080_rcx, f70) == 0x70, "sub_0xbcd5080 rcx+0x70 field");
static_assert(offsetof(sub_bcd5080_rcx, f78) == 0x78, "sub_0xbcd5080 rcx+0x78 field");
static_assert(sizeof(sub_bcd5080_rcx) >= 0x7c, "sub_0xbcd5080 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd5080_rdx, f0) == 0x0, "sub_0xbcd5080 rdx+0x0 field");
static_assert(offsetof(sub_bcd5080_rdx, f8) == 0x8, "sub_0xbcd5080 rdx+0x8 field");
static_assert(offsetof(sub_bcd5080_rdx, f18) == 0x18, "sub_0xbcd5080 rdx+0x18 field");
static_assert(offsetof(sub_bcd5080_rdx, f20) == 0x20, "sub_0xbcd5080 rdx+0x20 field");
static_assert(offsetof(sub_bcd5080_rdx, f28) == 0x28, "sub_0xbcd5080 rdx+0x28 field");
static_assert(offsetof(sub_bcd5080_rdx, f30) == 0x30, "sub_0xbcd5080 rdx+0x30 field");
static_assert(offsetof(sub_bcd5080_rdx, f40) == 0x40, "sub_0xbcd5080 rdx+0x40 field");
static_assert(offsetof(sub_bcd5080_rdx, f48) == 0x48, "sub_0xbcd5080 rdx+0x48 field");
static_assert(offsetof(sub_bcd5080_rdx, f50) == 0x50, "sub_0xbcd5080 rdx+0x50 field");
static_assert(offsetof(sub_bcd5080_rdx, f60) == 0x60, "sub_0xbcd5080 rdx+0x60 field");
static_assert(offsetof(sub_bcd5080_rdx, f68) == 0x68, "sub_0xbcd5080 rdx+0x68 field");
static_assert(offsetof(sub_bcd5080_rdx, f70) == 0x70, "sub_0xbcd5080 rdx+0x70 field");
static_assert(offsetof(sub_bcd5080_rdx, f78) == 0x78, "sub_0xbcd5080 rdx+0x78 field");
static_assert(sizeof(sub_bcd5080_rdx) >= 0x7c, "sub_0xbcd5080 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = a0 (destination), RDX = a1 (source);
// returns a0 in RAX. Cited prologue: 0xbcd5080 push rbp; ... 0xbcd509d mov rdi,rdx;
// 0xbcd50a0 mov rsi,rcx; 0xbcd534a mov rax,rsi.
void* sub_bcd5080(void* a0, void* a1);

} // namespace native::helpers