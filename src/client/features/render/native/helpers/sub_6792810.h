#pragma once

namespace native::helpers {

// Forward declarations
struct RenderItem;
struct GlobalRenderContext;
struct VTable;

// Typed state layout(s) for sub_6792810, reverse-engineered from the disassembly
// of [0x6792810, 0x679295e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ChunkDrawBuilder {
    VTable* f0;                     // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67928e4:R, 0x6792928:R)
    std::uint32_t f8;               // +0x08: std::uint32_t R  (R/W cited: 0x67928e7:R)
    std::uint8_t pad0x0c[0xcc];     // +0x0c..+0xd7 padding (no observed access)
    ChunkDrawBuilder** fd8;         // +0xd8: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x679286c:R, 0x6792878:R)
    ChunkDrawBuilder** fe0;         // +0xe0: std::uint64_t R  (R/W cited: 0x679287f:R)
    std::uint8_t pad0xe8[0x18];     // +0xe8..+0xff padding (no observed access)
    RenderItem* f100;               // +0x100: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6792835:R)
    std::uint8_t f108;              // +0x108: std::uint8_t R  (R/W cited: 0x679282c:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemArrayHeader {
    std::uint64_t f0[2];            // +0x00: std::uint64_t[2] W  (R/W cited: 0x67928d8:W)
    std::uint64_t f10;              // +0x10: std::uint64_t W  (R/W cited: 0x67928dc:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VTable {
    void* f0;                       // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x679284a:R, 0x67928b1:R)
    void* f8;                       // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x679285f:R, 0x67928c6:R, 0x679291c:R)
    void* f10;                      // +0x10: std::uint64_t R  (R/W cited: 0x6792943:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrameCookie {
    std::uint64_t f0;               // +0x00: std::uint64_t W  (R/W cited: 0x6792821:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemSlot {
    std::uint8_t pad0x00[0x8];      // +0x00..+0x07 padding (no observed access)
    RenderItem* f8;                 // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x679289f:R)
    std::uint8_t pad0x10[0x8];      // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;               // +0x18: std::uint8_t R  (R/W cited: 0x6792899:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderItem {
    VTable* f0;                     // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6792847:R, 0x679285c:R, 0x67928ae:R, 0x67928c3:R, 0x6792919:R, 0x6792940:R)
    std::uint32_t f8;               // +0x08: std::uint32_t RW  (R/W cited: 0x6792841:RW, 0x67928a8:RW)
    std::uint32_t fc;               // +0x0c: std::uint32_t RW  (R/W cited: 0x6792856:RW, 0x67928bd:RW, 0x6792913:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackBase {
    std::uint8_t pad0x00[0x20];     // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;               // +0x20: std::uint8_t R  (R/W cited: 0x679281c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ChunkDrawBuilder, f0) == 0x0, "sub_0x6792810 rcx+0x0 field");
static_assert(offsetof(ChunkDrawBuilder, f8) == 0x8, "sub_0x6792810 rcx+0x8 field");
static_assert(offsetof(ChunkDrawBuilder, fd8) == 0xd8, "sub_0x6792810 rcx+0xd8 field");
static_assert(offsetof(ChunkDrawBuilder, fe0) == 0xe0, "sub_0x6792810 rcx+0xe0 field");
static_assert(offsetof(ChunkDrawBuilder, f100) == 0x100, "sub_0x6792810 rcx+0x100 field");
static_assert(offsetof(ChunkDrawBuilder, f108) == 0x108, "sub_0x6792810 rcx+0x108 field");
static_assert(sizeof(ChunkDrawBuilder) >= 0x109, "sub_0x6792810 rcx sizeof lower bound");

static_assert(offsetof(ItemArrayHeader, f0) == 0x0, "sub_0x6792810 r14+0x0 field");
static_assert(offsetof(ItemArrayHeader, f10) == 0x10, "sub_0x6792810 r14+0x10 field");
static_assert(sizeof(ItemArrayHeader) >= 0x18, "sub_0x6792810 r14 sizeof lower bound");

static_assert(offsetof(VTable, f0) == 0x0, "sub_0x6792810 rax+0x0 field");
static_assert(offsetof(VTable, f8) == 0x8, "sub_0x6792810 rax+0x8 field");
static_assert(offsetof(VTable, f10) == 0x10, "sub_0x6792810 rax+0x10 field");
static_assert(sizeof(VTable) >= 0x18, "sub_0x6792810 rax sizeof lower bound");

static_assert(offsetof(StackFrameCookie, f0) == 0x0, "sub_0x6792810 rbp+0x0 field");
static_assert(sizeof(StackFrameCookie) >= 0x8, "sub_0x6792810 rbp sizeof lower bound");

static_assert(offsetof(ItemSlot, f8) == 0x8, "sub_0x6792810 rbx+0x8 field");
static_assert(offsetof(ItemSlot, f18) == 0x18, "sub_0x6792810 rbx+0x18 field");
static_assert(sizeof(ItemSlot) >= 0x19, "sub_0x6792810 rbx sizeof lower bound");

static_assert(offsetof(RenderItem, f0) == 0x0, "sub_0x6792810 rdi+0x0 field");
static_assert(offsetof(RenderItem, f8) == 0x8, "sub_0x6792810 rdi+0x8 field");
static_assert(offsetof(RenderItem, fc) == 0xc, "sub_0x6792810 rdi+0xc field");
static_assert(sizeof(RenderItem) >= 0x10, "sub_0x6792810 rdi sizeof lower bound");

static_assert(offsetof(StackBase, f20) == 0x20, "sub_0x6792810 rsp+0x20 field");
static_assert(sizeof(StackBase) >= 0x21, "sub_0x6792810 rsp sizeof lower bound");

// Game data accessed via native::gameData<T>(rva)
// 0xF99FFA0: CFG indirect-call dispatch slot; every call site loads its real target into RAX first
// 0x1233E1A8: pointer to GlobalRenderContext

struct GlobalRenderContext {
    VTable* vtable;
};

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly.
// 0x6792810  push rbp; 0x6792811  push r15; 0x6792813  push r14; 0x6792815  push rsi
uintptr_t sub_6792810(ChunkDrawBuilder* self);

} // namespace native::helpers