#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e83aed0, reverse-engineered from the disassembly
// of [0xe83aed0, 0xe83b0d1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83aed0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 6144  (R/W cited: 0xe83afc1:R)
    std::uint8_t pad0x08[0xbff8];   // +0x08..+0xbfff padding (no observed access)
    void* fc000;   // // +0xc000: void* R // vtable-call slot(s) slot 0,slot 6144  (R/W cited: 0xe83afba:R, 0xe83afd6:R, 0xe83b006:R, 0xe83b087:R, 0xe83b08e:R, 0xe83b095:R, 0xe83b09c:R, 0xe83b0a3:R, 0xe83b0aa:R, 0xe83b0b7:R)
    std::uint64_t fc008;   // // +0xc008: std::uint64_t RW/W  (R/W cited: 0xe83aefe:RW, 0xe83af36:RW, 0xe83af4e:W)
    std::uint8_t pad0xc010[0x8];   // +0xc010..+0xc017 padding (no observed access)
    std::uint8_t fc018;   // // +0xc018: std::uint8_t R  (R/W cited: 0xe83aedd:R, 0xe83af55:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83aed0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 6144  (R/W cited: 0xe83b00d:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83aed0_r8 {
    std::uint8_t pad0x00[0xc000];   // +0x00..+0xbfff padding (no observed access)
    void* fc000;   // // +0xc000: void* R // vtable-call slot(s) slot 6144  (R/W cited: 0xe83b066:R, 0xe83b080:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83aed0_rax {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0xe83af89:RW, 0xe83afcc:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xe83af93:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e83aed0_rcx, f0) == 0x0, "sub_0xe83aed0 rcx+0x0 field");
static_assert(offsetof(sub_e83aed0_rcx, fc000) == 0xc000, "sub_0xe83aed0 rcx+0xc000 field");
static_assert(offsetof(sub_e83aed0_rcx, fc008) == 0xc008, "sub_0xe83aed0 rcx+0xc008 field");
static_assert(offsetof(sub_e83aed0_rcx, fc018) == 0xc018, "sub_0xe83aed0 rcx+0xc018 field");
static_assert(sizeof(sub_e83aed0_rcx) >= 0xc019, "sub_0xe83aed0 rcx sizeof lower bound");

static_assert(offsetof(sub_e83aed0_rdx, f0) == 0x0, "sub_0xe83aed0 rdx+0x0 field");
static_assert(sizeof(sub_e83aed0_rdx) >= 0x8, "sub_0xe83aed0 rdx sizeof lower bound");

static_assert(offsetof(sub_e83aed0_r8, fc000) == 0xc000, "sub_0xe83aed0 r8+0xc000 field");
static_assert(sizeof(sub_e83aed0_r8) >= 0xc008, "sub_0xe83aed0 r8 sizeof lower bound");

static_assert(offsetof(sub_e83aed0_rax, f0) == 0x0, "sub_0xe83aed0 rax+0x0 field");
static_assert(offsetof(sub_e83aed0_rax, f8) == 0x8, "sub_0xe83aed0 rax+0x8 field");
static_assert(sizeof(sub_e83aed0_rax) >= 0x9, "sub_0xe83aed0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self (RendererContextD3D12 base slot 26), RDX = index/size
// Return: uintptr_t = computed address
// 0xe83aed0  push rsi; 0xe83aed1  push rdi; 0xe83aed2  push rbx; 0xe83aed3  sub rsp,0x20
uintptr_t sub_e83aed0(void* self, uintptr_t index);

} // namespace native::helpers
