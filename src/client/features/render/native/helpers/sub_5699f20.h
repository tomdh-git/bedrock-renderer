#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5699f20, reverse-engineered from the disassembly
// of [0x5699f20, 0x569a0e9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5699f20_rcx {
    void* vtable;                                    // +0x00: void* R/W // vtable pointer (W: 0x5699f6a, R: 0x5699f90, 0x5699fb3, 0x569a032)
    std::uint64_t sso_pad0[2];                       // +0x08: std::uint64_t[2] W (W: 0x5699f4f)
    std::uint64_t sso_pad1[2];                       // +0x18: std::uint64_t[2] W (W: 0x5699f4b)
    std::uint64_t sso_capacity;                      // +0x28: std::uint64_t W (W: 0x5699f53) = 0xF
    std::uint64_t size;                              // +0x30: std::uint64_t W (W: 0x5699f5b) = 0
    char sso_buffer[0x38];                           // +0x38: char[0x38] R (R: 0x5699f6d lea) SSO buffer (56 bytes)
    std::uint64_t heap_ptr;                          // +0x70: std::uint64_t W (W: 0x5699f71, 0x5699f8a, 0x5699fa0)
    std::uint64_t src_vtable;                        // +0x78: std::uint64_t W (W: 0x5699fd7) stores source string vtable
    std::uint16_t src_flags;                         // +0x80: std::uint16_t W (W: 0x5699fcc) stores source string flags/length low bits
    std::uint8_t pad0x82[0x6];                       // +0x82..+0x87 padding
    std::uint64_t allocated_ptr[2];                  // +0x88: std::uint64_t[2] R/W (W: 0x5699fdb, R: 0x5699ff8) stores allocated buffer ptr + padding
    std::uint64_t length;                            // +0x98: std::uint64_t W (W: 0x569a08b) final string length
    std::uint64_t capacity;                          // +0xA0: std::uint64_t W (W: 0x569a092) final capacity
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5699f20_rdx {
    std::uint8_t pad0x00[0x38];                      // +0x00..+0x37 padding
    void* obj_ptr;                                   // +0x38: void* R/W // vtable-call slot 0 (R: 0x5699f79, 0x5699fa4, W: 0x5699fc0)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5699f20_r8 {
    void* data_ptr;                                  // +0x00: void* R (R: 0x5699fff)
    std::int64_t length;                             // +0x08: std::int64_t R (R: 0x5699feb, 0x5699ff2 js) signed length
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5699f20_r9 {
    void* vtable;                                    // +0x00: void* R // vtable-call slot 1 (R: 0x5699fd4)
    std::uint16_t flags;                             // +0x08: std::uint16_t R (R: 0x5699fc8)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_5699f20_rax {
    std::uint8_t pad0x00[0x8];                       // +0x00..+0x07 padding
    void* vtable_slot1;                              // +0x08: void* R // vtable-call slot 1 (R: 0x5699f93, 0x569a035)
    std::uint8_t pad0x10[0x10];                      // +0x10..+0x1f padding
    void* vtable_slot4;                              // +0x20: void* R // vtable-call slot 4 (R: 0x5699fb6)
    std::uint8_t pad0x28[0x70];                      // +0x28..+0x97 padding
    std::uint8_t byte0x98;                           // +0x98: std::uint8_t W (W: 0x569a08b)
    std::uint8_t pad0x99[0x7];                       // +0x99..+0x9f padding
    std::uint8_t byte0xA0;                           // +0xA0: std::uint8_t W (W: 0x569a092)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5699f20_rcx, vtable) == 0x0, "sub_0x5699f20 rcx+0x0 field");
static_assert(offsetof(sub_5699f20_rcx, sso_pad0) == 0x8, "sub_0x5699f20 rcx+0x8 field");
static_assert(offsetof(sub_5699f20_rcx, sso_pad1) == 0x18, "sub_0x5699f20 rcx+0x18 field");
static_assert(offsetof(sub_5699f20_rcx, sso_capacity) == 0x28, "sub_0x5699f20 rcx+0x28 field");
static_assert(offsetof(sub_5699f20_rcx, size) == 0x30, "sub_0x5699f20 rcx+0x30 field");
static_assert(offsetof(sub_5699f20_rcx, sso_buffer) == 0x38, "sub_0x5699f20 rcx+0x38 field");
static_assert(offsetof(sub_5699f20_rcx, heap_ptr) == 0x70, "sub_0x5699f20 rcx+0x70 field");
static_assert(offsetof(sub_5699f20_rcx, src_vtable) == 0x78, "sub_0x5699f20 rcx+0x78 field");
static_assert(offsetof(sub_5699f20_rcx, src_flags) == 0x80, "sub_0x5699f20 rcx+0x80 field");
static_assert(offsetof(sub_5699f20_rcx, allocated_ptr) == 0x88, "sub_0x5699f20 rcx+0x88 field");
static_assert(offsetof(sub_5699f20_rcx, length) == 0x98, "sub_0x5699f20 rcx+0x98 field");
static_assert(offsetof(sub_5699f20_rcx, capacity) == 0xA0, "sub_0x5699f20 rcx+0xA0 field");
static_assert(sizeof(sub_5699f20_rcx) >= 0xA8, "sub_0x5699f20 rcx sizeof lower bound");

static_assert(offsetof(sub_5699f20_rdx, obj_ptr) == 0x38, "sub_0x5699f20 rdx+0x38 field");
static_assert(sizeof(sub_5699f20_rdx) >= 0x40, "sub_0x5699f20 rdx sizeof lower bound");

static_assert(offsetof(sub_5699f20_r8, data_ptr) == 0x0, "sub_0x5699f20 r8+0x0 field");
static_assert(offsetof(sub_5699f20_r8, length) == 0x8, "sub_0x5699f20 r8+0x8 field");
static_assert(sizeof(sub_5699f20_r8) >= 0x10, "sub_0x5699f20 r8 sizeof lower bound");

static_assert(offsetof(sub_5699f20_r9, vtable) == 0x0, "sub_0x5699f20 r9+0x0 field");
static_assert(offsetof(sub_5699f20_r9, flags) == 0x8, "sub_0x5699f20 r9+0x8 field");
static_assert(sizeof(sub_5699f20_r9) >= 0xA, "sub_0x5699f20 r9 sizeof lower bound");

static_assert(offsetof(sub_5699f20_rax, vtable_slot1) == 0x8, "sub_0x5699f20 rax+0x8 field");
static_assert(offsetof(sub_5699f20_rax, vtable_slot4) == 0x20, "sub_0x5699f20 rax+0x20 field");
static_assert(offsetof(sub_5699f20_rax, byte0x98) == 0x98, "sub_0x5699f20 rax+0x98 field");
static_assert(offsetof(sub_5699f20_rax, byte0xA0) == 0xA0, "sub_0x5699f20 rax+0xA0 field");
static_assert(sizeof(sub_5699f20_rax) >= 0xA1, "sub_0x5699f20 rax sizeof lower bound");

// Signature (x64 Microsoft ABI) - 4 parameters: rcx, rdx, r8, r9
uintptr_t sub_5699f20(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers