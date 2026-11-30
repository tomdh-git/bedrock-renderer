#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e877670, reverse-engineered from the disassembly
// of [0xe877670, 0xe877804), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e877670_rcx {
    std::uint32_t flags;        // +0x00: std::uint32_t R/W  (R/W cited: 0xe87768f:R, 0xe877691:W)
    std::uint8_t pad0x04[0x4];  // +0x04..+0x07 padding (no observed access)
    std::uint8_t sso_flag;      // +0x08: std::uint8_t R/W  (R/W cited: 0xe877698:R, 0xe8776ee:W)
    std::uint8_t pad0x09[0xf];  // +0x09..+0x17 padding (no observed access)
    std::uint64_t size;         // +0x18: std::uint64_t W  (R/W cited: 0xe8776de:W)
    void* capacity_or_alloc;    // +0x20: void* R/W  (R/W cited: 0xe87769c:R, 0xe8776e6:W)
    std::uint8_t unk28;         // +0x28: std::uint8_t R  (R/W cited: 0xe877714:R)
    std::uint8_t pad0x29[0x3f]; // +0x29..+0x67 padding (no observed access)
    void* vec_begin;            // +0x68: void* R/W  (R/W cited: 0xe87772b:R, 0xe87779e:W)
    std::uint64_t vec_end;      // +0x70: std::uint64_t R/W  (R/W cited: 0xe877737:R, 0xe8777a6:W)
    void* vec_capacity;         // +0x78: void* R/W  (R/W cited: 0xe877757:R, 0xe8777ae:W)
    void* unk80;                // +0x80: void* W  (R/W cited: 0xe8777d3:W)
    std::uint32_t unk88;        // +0x88: std::uint32_t W  (R/W cited: 0xe8777c6:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e877670_rdx {
    std::uint32_t flags;        // +0x00: std::uint32_t R  (R/W cited: 0xe87768f:R)
    std::uint8_t pad0x04[0x4];  // +0x04..+0x07 padding (no observed access)
    std::uint8_t sso_flag;      // +0x08: std::uint8_t R/W  (R/W cited: 0xe8776da:R, 0xe877710:W)
    std::uint8_t pad0x09[0xf];  // +0x09..+0x17 padding (no observed access)
    std::uint64_t size;         // +0x18: std::uint64_t W  (R/W cited: 0xe877700:W)
    std::uint64_t capacity;     // +0x20: std::uint64_t W  (R/W cited: 0xe877708:W)
    std::uint8_t unk28;         // +0x28: std::uint8_t R  (R/W cited: 0xe877718:R)
    std::uint8_t pad0x29[0x3f]; // +0x29..+0x67 padding (no observed access)
    void* vec_begin;            // +0x68: void* R  (R/W cited: 0xe877796:R, 0xe87779a:R)
    std::uint64_t vec_end;      // +0x70: std::uint64_t R  (R/W cited: 0xe8777a2:R)
    void* vec_capacity;         // +0x78: void* R  (R/W cited: 0xe8777aa:R)
    void* unk80;                // +0x80: void* R  (R/W cited: 0xe8777cc:R)
    std::uint32_t unk88;        // +0x88: std::uint32_t R  (R/W cited: 0xe8777c0:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) = a0+0x68
#pragma pack(push, 1)
struct sub_e877670_r14 {
    void* begin[2];             // +0x00: void*[2] R/W  (R/W cited: 0xe87772f:R, 0xe877754:R, 0xe87778a:W)
    std::uint64_t capacity;     // +0x10: std::uint64_t W  (R/W cited: 0xe87778e:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) = a1+0x8
#pragma pack(push, 1)
struct sub_e877670_rax {
    std::uint64_t data0[2];     // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xe8776f2:R, 0xe8777b5:W)
    std::uint64_t data1[2];     // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xe8776f5:R, 0xe8777b8:W)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame marker)
#pragma pack(push, 1)
struct sub_e877670_rbp {
    std::uint64_t guard;        // +0x00: std::uint64_t W  (R/W cited: 0xe877681:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) = a0+0x8
#pragma pack(push, 1)
struct sub_e877670_rbx {
    void* ptr[2];               // +0x00: void*[2] R/W  (R/W cited: 0xe8776a6:R, 0xe8776fd:W)
    std::uint64_t data[2];      // +0x10: std::uint64_t[2] W  (R/W cited: 0xe8776f9:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack)
#pragma pack(push, 1)
struct sub_e877670_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;          // +0x20: std::uint64_t W  (R/W cited: 0xe8777ea:W)
    std::uint8_t pad0x28[0x8];
    std::uint8_t f30;           // +0x30: std::uint8_t R  (R/W cited: 0xe87767c:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e877670_rcx, flags) == 0x0, "sub_0xe877670 rcx+0x0 field");
static_assert(offsetof(sub_e877670_rcx, sso_flag) == 0x8, "sub_0xe877670 rcx+0x8 field");
static_assert(offsetof(sub_e877670_rcx, size) == 0x18, "sub_0xe877670 rcx+0x18 field");
static_assert(offsetof(sub_e877670_rcx, capacity_or_alloc) == 0x20, "sub_0xe877670 rcx+0x20 field");
static_assert(offsetof(sub_e877670_rcx, unk28) == 0x28, "sub_0xe877670 rcx+0x28 field");
static_assert(offsetof(sub_e877670_rcx, vec_begin) == 0x68, "sub_0xe877670 rcx+0x68 field");
static_assert(offsetof(sub_e877670_rcx, vec_end) == 0x70, "sub_0xe877670 rcx+0x70 field");
static_assert(offsetof(sub_e877670_rcx, vec_capacity) == 0x78, "sub_0xe877670 rcx+0x78 field");
static_assert(offsetof(sub_e877670_rcx, unk80) == 0x80, "sub_0xe877670 rcx+0x80 field");
static_assert(offsetof(sub_e877670_rcx, unk88) == 0x88, "sub_0xe877670 rcx+0x88 field");
static_assert(sizeof(sub_e877670_rcx) >= 0x8c, "sub_0xe877670 rcx sizeof lower bound");

static_assert(offsetof(sub_e877670_rdx, flags) == 0x0, "sub_0xe877670 rdx+0x0 field");
static_assert(offsetof(sub_e877670_rdx, sso_flag) == 0x8, "sub_0xe877670 rdx+0x8 field");
static_assert(offsetof(sub_e877670_rdx, size) == 0x18, "sub_0xe877670 rdx+0x18 field");
static_assert(offsetof(sub_e877670_rdx, capacity) == 0x20, "sub_0xe877670 rdx+0x20 field");
static_assert(offsetof(sub_e877670_rdx, unk28) == 0x28, "sub_0xe877670 rdx+0x28 field");
static_assert(offsetof(sub_e877670_rdx, vec_begin) == 0x68, "sub_0xe877670 rdx+0x68 field");
static_assert(offsetof(sub_e877670_rdx, vec_end) == 0x70, "sub_0xe877670 rdx+0x70 field");
static_assert(offsetof(sub_e877670_rdx, vec_capacity) == 0x78, "sub_0xe877670 rdx+0x78 field");
static_assert(offsetof(sub_e877670_rdx, unk80) == 0x80, "sub_0xe877670 rdx+0x80 field");
static_assert(offsetof(sub_e877670_rdx, unk88) == 0x88, "sub_0xe877670 rdx+0x88 field");
static_assert(sizeof(sub_e877670_rdx) >= 0x8c, "sub_0xe877670 rdx sizeof lower bound");

static_assert(offsetof(sub_e877670_r14, begin) == 0x0, "sub_0xe877670 r14+0x0 field");
static_assert(offsetof(sub_e877670_r14, capacity) == 0x10, "sub_0xe877670 r14+0x10 field");
static_assert(sizeof(sub_e877670_r14) >= 0x18, "sub_0xe877670 r14 sizeof lower bound");

static_assert(offsetof(sub_e877670_rax, data0) == 0x0, "sub_0xe877670 rax+0x0 field");
static_assert(offsetof(sub_e877670_rax, data1) == 0x10, "sub_0xe877670 rax+0x10 field");
static_assert(sizeof(sub_e877670_rax) >= 0x20, "sub_0xe877670 rax sizeof lower bound");

static_assert(offsetof(sub_e877670_rbp, guard) == 0x0, "sub_0xe877670 rbp+0x0 field");
static_assert(sizeof(sub_e877670_rbp) >= 0x8, "sub_0xe877670 rbp sizeof lower bound");

static_assert(offsetof(sub_e877670_rbx, ptr) == 0x0, "sub_0xe877670 rbx+0x0 field");
static_assert(offsetof(sub_e877670_rbx, data) == 0x10, "sub_0xe877670 rbx+0x10 field");
static_assert(sizeof(sub_e877670_rbx) >= 0x20, "sub_0xe877670 rbx sizeof lower bound");

static_assert(offsetof(sub_e877670_rsp, f20) == 0x20, "sub_0xe877670 rsp+0x20 field");
static_assert(offsetof(sub_e877670_rsp, f30) == 0x30, "sub_0xe877670 rsp+0x30 field");
static_assert(sizeof(sub_e877670_rsp) >= 0x31, "sub_0xe877670 rsp sizeof lower bound");

// Forward declarations for callees
void sub_bcd4740(void* element);  // 0xbcd4740 - in lift set
void sub_11cccc0(void* dst, void* src);  // 0x11cccc0 - boundary (STL)
void sub_e935700(void* ptr, std::uint64_t size, void* alloc, void* unk);  // 0xe935700 - in lift set

// Signature: copy assignment operator for a render structure (move semantics - src is cleared)
// RCX = this (dst), RDX = src
// Returns this (RAX = RCX)
sub_e877670_rcx* sub_e877670(sub_e877670_rcx* dst, sub_e877670_rdx* src);

} // namespace native::helpers