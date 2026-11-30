#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e809c30, reverse-engineered from the disassembly
// of [0xe809c30, 0xe809c99), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RendererContextD3D12_slot58 {
    void* m_ptr;   // +0x00: void* R/W // vtable-call slot(s) slot 6  (R/W cited: 0xe809c51:R, 0xe809c54:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RendererContextD3D12_slot58_arg {
    void* m_ptr;   // +0x00: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xe809c47:R, 0xe809c4a:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809c30_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0xe809c6a:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RendererContextD3D12_slot58_inner {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t pad0x08;        // +0x08: address taken for call (lea rcx, [rdi+8]) at 0xe809c5c
    std::uint8_t pad0x09[0x27];  // +0x09..+0x2f padding (no observed access)
    void* m_unk30;               // +0x30: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xe809c66:R, 0xe809c73:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e809c30_rsp {
    std::uint8_t pad0x00[0x30];  // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;            // +0x30: std::uint8_t R  (R/W cited: 0xe809c37:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RendererContextD3D12_slot58, m_ptr) == 0x0, "sub_0xe809c30 rcx+0x0 field");
static_assert(sizeof(RendererContextD3D12_slot58) >= 0x8, "sub_0xe809c30 rcx sizeof lower bound");

static_assert(offsetof(RendererContextD3D12_slot58_arg, m_ptr) == 0x0, "sub_0xe809c30 rdx+0x0 field");
static_assert(sizeof(RendererContextD3D12_slot58_arg) >= 0x8, "sub_0xe809c30 rdx sizeof lower bound");

static_assert(offsetof(sub_e809c30_rax, f8) == 0x8, "sub_0xe809c30 rax+0x8 field");
static_assert(sizeof(sub_e809c30_rax) >= 0x10, "sub_0xe809c30 rax sizeof lower bound");

static_assert(offsetof(RendererContextD3D12_slot58_inner, pad0x08) == 0x8, "sub_0xe809c30 rdi+0x8 field");
static_assert(offsetof(RendererContextD3D12_slot58_inner, m_unk30) == 0x30, "sub_0xe809c30 rdi+0x30 field");
static_assert(sizeof(RendererContextD3D12_slot58_inner) >= 0x38, "sub_0xe809c30 rdi sizeof lower bound");

static_assert(offsetof(sub_e809c30_rsp, f30) == 0x30, "sub_0xe809c30 rsp+0x30 field");
static_assert(sizeof(sub_e809c30_rsp) >= 0x31, "sub_0xe809c30 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = self (RendererContextD3D12_slot58*), rdx = arg (RendererContextD3D12_slot58_arg*)
// returns original self pointer (rcx)
RendererContextD3D12_slot58* sub_e809c30(RendererContextD3D12_slot58* self, RendererContextD3D12_slot58_arg* arg);

} // namespace native::helpers