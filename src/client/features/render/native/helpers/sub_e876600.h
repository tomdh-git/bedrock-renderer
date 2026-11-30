#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e876600, reverse-engineered from the disassembly
// of [0xe876600, 0xe876752), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e876600_rcx {
    void* f0;           // +0x00: void* R/W  (R/W cited: 0xe876610:R from src, 0xe876613:W to dst, 8-byte access)
    void* f8;           // +0x08: void* R    (R/W cited: 0xe87662d:R, 0xe87663d:R)
    void* f10;          // +0x10: void* R/W  (R/W cited: 0xe876662:R, 0xe87667f:R, 0xe8766a5:W)
    void* f18;          // +0x18: void* R    (R/W cited: 0xe876631:R)
    void* f20;          // +0x20: void* R    (R/W cited: 0xe8766a9:R, 0xe8766ad:R, 0xe8766d3:R, 0xe8766e7:R, 0xe8766f7:R)
    std::uint64_t f28;  // +0x28: std::uint64_t W  (R/W cited: 0xe8766cb:W, 0xe8766f3:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e876600_rdx {
    void* f0;           // +0x00: void* R  (R/W cited: 0xe876610:R)
    void* f8;           // +0x08: void* R  (R/W cited: 0xe876622:R)
    void* f10;          // +0x10: void* R  (R/W cited: 0xe876626:R)
    std::uint8_t pad0x18[0x8]; // +0x18..+0x1f padding (no observed access)
    void* f20;          // +0x20: void* R  (R/W cited: 0xe8766d7:R)
    std::uint64_t f28;  // +0x28: std::uint64_t R  (R/W cited: 0xe8766ef:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) - rb_tree_node at rcx+0x20
#pragma pack(push, 1)
struct sub_e876600_r14 {
    std::uint8_t f0;    // +0x00: std::uint8_t W  (R/W cited: 0xe8766c4:W, 0xe8766c7:W)
    std::uint8_t pad0x01[0x7]; // +0x01..+0x07 padding
    void* f8;           // +0x08: void* R/W  (R/W cited: 0xe8766b1:R, 0xe8766c0:W)
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0xe8766c7:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) - points to buffer_current
#pragma pack(push, 1)
struct sub_e876600_r15 {
    void* f0;           // +0x00: void* R  (R/W cited: 0xe87664c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) - rb_tree_node at [rbx]+8
#pragma pack(push, 1)
struct sub_e876600_rax {
    void* f0;           // +0x00: void* R/W  (R/W cited: 0xe876705:W, 0xe876713:R, 0xe87671c:W)
    void* f8;           // +0x08: void* R    (R/W cited: 0xe8766db:R, 0xe8766fb:R, 0xe876722:R)
    void* f10;          // +0x10: void* R/W  (R/W cited: 0xe876733:R, 0xe87673d:W)
    std::uint8_t pad0x18; // +0x18 padding
    std::uint8_t f19;   // +0x19: std::uint8_t R  (R/W cited: 0xe8766ff:R, 0xe876716:R, 0xe876737:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) - address of rb_tree_header (rcx+0x20)
#pragma pack(push, 1)
struct sub_e876600_rbx {
    void* f0;           // +0x00: void* R  (R/W cited: 0xe876708:R, 0xe87671f:R)
    std::uint8_t f8;    // +0x08: std::uint8_t W  (R/W cited: 0xe8766eb:W)
    std::uint8_t pad0x09[0x10]; // +0x09..+0x18 padding
    std::uint8_t f19;   // +0x19: std::uint8_t R  (R/W cited: 0xe8766ff:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(sub_e876600_rcx, f0) == 0x0, "sub_0xe876600 rcx+0x0 field");
static_assert(offsetof(sub_e876600_rcx, f8) == 0x8, "sub_0xe876600 rcx+0x8 field");
static_assert(offsetof(sub_e876600_rcx, f10) == 0x10, "sub_0xe876600 rcx+0x10 field");
static_assert(offsetof(sub_e876600_rcx, f18) == 0x18, "sub_0xe876600 rcx+0x18 field");
static_assert(offsetof(sub_e876600_rcx, f20) == 0x20, "sub_0xe876600 rcx+0x20 field");
static_assert(offsetof(sub_e876600_rcx, f28) == 0x28, "sub_0xe876600 rcx+0x28 field");
static_assert(sizeof(sub_e876600_rcx) >= 0x30, "sub_0xe876600 rcx sizeof lower bound");

static_assert(offsetof(sub_e876600_rdx, f0) == 0x0, "sub_0xe876600 rdx+0x0 field");
static_assert(offsetof(sub_e876600_rdx, f8) == 0x8, "sub_0xe876600 rdx+0x8 field");
static_assert(offsetof(sub_e876600_rdx, f10) == 0x10, "sub_0xe876600 rdx+0x10 field");
static_assert(offsetof(sub_e876600_rdx, f20) == 0x20, "sub_0xe876600 rdx+0x20 field");
static_assert(offsetof(sub_e876600_rdx, f28) == 0x28, "sub_0xe876600 rdx+0x28 field");
static_assert(sizeof(sub_e876600_rdx) >= 0x30, "sub_0xe876600 rdx sizeof lower bound");

static_assert(offsetof(sub_e876600_r14, f0) == 0x0, "sub_0xe876600 r14+0x0 field");
static_assert(offsetof(sub_e876600_r14, f8) == 0x8, "sub_0xe876600 r14+0x8 field");
static_assert(offsetof(sub_e876600_r14, f10) == 0x10, "sub_0xe876600 r14+0x10 field");
static_assert(sizeof(sub_e876600_r14) >= 0x11, "sub_0xe876600 r14 sizeof lower bound");

static_assert(offsetof(sub_e876600_r15, f0) == 0x0, "sub_0xe876600 r15+0x0 field");
static_assert(sizeof(sub_e876600_r15) >= 0x8, "sub_0xe876600 r15 sizeof lower bound");

static_assert(offsetof(sub_e876600_rax, f0) == 0x0, "sub_0xe876600 rax+0x0 field");
static_assert(offsetof(sub_e876600_rax, f8) == 0x8, "sub_0xe876600 rax+0x8 field");
static_assert(offsetof(sub_e876600_rax, f10) == 0x10, "sub_0xe876600 rax+0x10 field");
static_assert(offsetof(sub_e876600_rax, f19) == 0x19, "sub_0xe876600 rax+0x19 field");
static_assert(sizeof(sub_e876600_rax) >= 0x1a, "sub_0xe876600 rax sizeof lower bound");

static_assert(offsetof(sub_e876600_rbx, f0) == 0x0, "sub_0xe876600 rbx+0x0 field");
static_assert(offsetof(sub_e876600_rbx, f8) == 0x8, "sub_0xe876600 rbx+0x8 field");
static_assert(offsetof(sub_e876600_rbx, f19) == 0x19, "sub_0xe876600 rbx+0x19 field");
static_assert(sizeof(sub_e876600_rbx) >= 0x1a, "sub_0xe876600 rbx sizeof lower bound");

// Forward declarations for callees (boundary or lifted)
extern "C" void* sub_716e00(void* dst, std::uint64_t count); // boundary: stl memset/fill-like
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t count); // lifted elsewhere
extern "C" void sub_1f5ef50(void* header, void* header2, void* node_ptr); // boundary: stl tree init
extern "C" void* sub_e878550(void* dst_header, void* src_header, void* node_ptr); // lifted: sub_e878550.h

// Signature (x64 Microsoft ABI): two pointers (dst, src), returns dst
void* sub_e876600(void* dst, void* src);

} // namespace native::helpers