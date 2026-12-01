#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_663aa40, reverse-engineered from the disassembly
// of [0x663aa40, 0x663b155), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9/r15/rax/rbp/rsp this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// rcx = self / this pointer. Accessed: +0x0 vtable, +0x19 flag byte, +0x20 tree-container pointer.
#pragma pack(push, 1)
struct sub_663aa40_rcx {
    void* vtable;   // +0x00: void* R  vtable-call slots 0,1,2,70  (R/W cited: 0x663aa56:R)
    std::uint8_t pad0x08[0x11];   // +0x08..+0x18 padding (no observed access)
    std::uint8_t color_flag;   // +0x19: std::uint8_t R  (R/W cited: 0x663aaa1:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    void* tree_container;   // +0x20: void* R  vtable-call slots 91,92  (R/W cited: 0x663aa66:R)
};
#pragma pack(pop)

// rdx = second argument (a1). RB-tree node fields: +0x0, +0x8, +0x10 child/parent pointers,
// +0x18 color, +0x20 key/value pointer, +0x28 auxiliary.
#pragma pack(push, 1)
struct sub_663aa40_rdx {
    void* f0;   // +0x00: void* R  vtable-call slots 0,1,4,5  (R/W cited: 0x663aac4:R, 0x663b0a5:R)
    void* f8;   // +0x08: void* R  vtable-call slots 0,1  (R/W cited: 0x663ab18:R, 0x663b034:R)
    std::uint8_t f10;   // +0x10: std::uint8_t R/W  (R/W cited: 0x663b038:R, 0x663b03e:W)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R  vtable-call slots 0,1,2  (R/W cited: 0x663ab10:R, 0x663b042:R)
    std::uint64_t f28;   // +0x28: std::uint64_t R/W  (R/W cited: 0x663ab14:W, 0x663b046:R)
};
#pragma pack(pop)

// r8 = temporary node pointer. Accessed: +0x0, +0x8, +0x10.
#pragma pack(push, 1)
struct sub_663aa40_r8 {
    std::uint8_t f0;   // +0x00: std::uint8_t R  (R/W cited: 0x663ac03:R)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // +0x08: std::uint8_t R/W  (R/W cited: 0x663abea:W, 0x663abf5:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0x663ac0c:W)
};
#pragma pack(pop)

// r10 = temporary tree-header pointer. Accessed: +0x8.
#pragma pack(push, 1)
struct sub_663aa40_r10 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // +0x08: std::uint8_t R/W  (R/W cited: 0x663aed4:R, 0x663af1c:R, 0x663af2d:W, 0x663af99:W)
};
#pragma pack(pop)

// r13 = RB-tree node. Accessed: +0x0, +0x8, +0x10, +0x18 color, +0x19 flag, +0x28.
#pragma pack(push, 1)
struct sub_663aa40_r13 {
    void* f0;   // +0x00: void* R  vtable-call slots 0,1,4,5  (R/W cited: 0x663ab93:R, 0x663abac:R, 0x663abc2:R, 0x663ac20:R)
    void* f8;   // +0x08: void* R  vtable-call slots 0,1,2,4,5  (R/W cited: 0x663ab54:R, 0x663ab80:R, 0x663abff:R, 0x663ac2b:R, 0x663ad06:R)
    void* f10;   // +0x10: void* R  vtable-call slots 0,1,2  (R/W cited: 0x663ab47:R, 0x663ab76:R, 0x663abcb:R, 0x663abe2:R)
    std::uint8_t color;   // +0x18: std::uint8_t R/W  (R/W cited: 0x663ac85:R, 0x663acf2:R, 0x663ad13:R, 0x663ad1c:W, 0x663ad20:R)
    std::uint8_t flag;   // +0x19: std::uint8_t R  (R/W cited: 0x663ab58:R, 0x663ab84:R, 0x663ab96:R)
    std::uint8_t pad0x1a[0xe];   // +0x1a..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0x663b027:R)
};
#pragma pack(pop)

// r14 = RB-tree node / tree root. Accessed: +0x0, +0x8, +0x10 color, +0x19 flag, +0x20.
#pragma pack(push, 1)
struct sub_663aa40_r14 {
    void* f0;   // +0x00: void* R/W  vtable-call slots 0,1  (R/W cited: 0x663aaf2:R, 0x663b07d:R, 0x663b093:R, 0x663b0d7:R, 0x663b109:W)
    void* f8;   // +0x08: void* R/RW/W  (R/W cited: 0x663aa99:R, 0x663aa9d:R, 0x663b076:RW, 0x663b105:W)
    // +0x0c: std::uint32_t RW  (R/W cited: 0x663b08c:RW)   [subsumed by f8; overlapping access, no separate field]
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0x663b10c:W)
    std::uint8_t pad0x11[0x8];   // +0x11..+0x18 padding (no observed access)
    std::uint8_t flag;   // +0x19: std::uint8_t R  (R/W cited: 0x663aab1:R, 0x663b0c0:R, 0x663b0da:R, 0x663b0f4:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R  (R/W cited: 0x663b0e5:R)
};
#pragma pack(pop)

// r15 = container object. Accessed: +0x20 (tree-container ptr), +0x2D8 tree-header ptr,
// +0x2E0 counter, +0x2E8 flag byte, +0x334 counter.
#pragma pack(push, 1)
struct sub_663aa40_r15 {
    std::uint8_t pad0x00[0x2d8];   // +0x00..+0x2d7 padding (no observed access)
    void* tree_header;   // +0x2d8: void* R  vtable-call slots 0,1,4  (R/W cited: 0x663aa92:R, 0x663abee:R, 0x663ac39:R, 0x663ac73:R, 0x663acc0:R, 0x663ad38:R, 0x663adc5:R, 0x663ae03:R, 0x663aecd:R, 0x663af15:R, 0x663af71:R, 0x663afe2:R)
    void* f2e0;   // +0x2e0: void* R/W  vtable-call slots 0,1  (R/W cited: 0x663b011:R, 0x663b020:W, 0x663b110:W)
    std::uint8_t f2e8;   // +0x2e8: std::uint8_t R  (R/W cited: 0x663aa6a:R)
    std::uint8_t pad0x2e9[0x4b];   // +0x2e9..+0x333 padding (no observed access)
    std::uint32_t f334;   // +0x334: std::uint32_t R/W  (R/W cited: 0x663aa81:R, 0x663b13f:W)
};
#pragma pack(pop)

// rax = RB-tree node / temporary. Accessed: +0x0, +0x8, +0x10, +0x18 color, +0x19 flag,
// +0x20, +0x230 vtable slot.
#pragma pack(push, 1)
struct sub_663aa40_rax {
    void* f0;   // +0x00: void* R/RW/W  vtable-call slots 0,1,2,4,5  (R/W cited: many)
    void* f8;   // +0x08: void* R/W  vtable-call slots 0,1,4,5  (R/W cited: many)
    void* f10;   // +0x10: void* R/W  vtable-call slots 0,1,2,4,5  (R/W cited: many)
    std::uint8_t color;   // +0x18: std::uint8_t R/W  (R/W cited: many)
    std::uint8_t flag;   // +0x19: std::uint8_t R  (R/W cited: many)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0x663aad3:R)
    std::uint8_t pad0x21[0x20f];   // +0x21..+0x22f padding (no observed access)
    void* f230;   // +0x230: void* R  vtable-call slots 0,1,2  (R/W cited: 0x663aa59:R)
};
#pragma pack(pop)

// rbp = temporary node pointer. Accessed: +0x8.
#pragma pack(push, 1)
struct sub_663aa40_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  vtable-call slots 0,4  (R/W cited: 0x663b06d:R)
};
#pragma pack(pop)

// rsp = stack frame. Accessed: +0x20 saved self pointer.
#pragma pack(push, 1)
struct sub_663aa40_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t R/W  (R/W cited: 0x663aaed:W, 0x663b11b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663aa40_rcx, vtable) == 0x0, "sub_0x663aa40 rcx+0x0 field");
static_assert(offsetof(sub_663aa40_rcx, color_flag) == 0x19, "sub_0x663aa40 rcx+0x19 field");
static_assert(offsetof(sub_663aa40_rcx, tree_container) == 0x20, "sub_0x663aa40 rcx+0x20 field");
static_assert(sizeof(sub_663aa40_rcx) >= 0x28, "sub_0x663aa40 rcx sizeof lower bound");

static_assert(offsetof(sub_663aa40_rdx, f0) == 0x0, "sub_0x663aa40 rdx+0x0 field");
static_assert(offsetof(sub_663aa40_rdx, f8) == 0x8, "sub_0x663aa40 rdx+0x8 field");
static_assert(offsetof(sub_663aa40_rdx, f10) == 0x10, "sub_0x663aa40 rdx+0x10 field");
static_assert(offsetof(sub_663aa40_rdx, f20) == 0x20, "sub_0x663aa40 rdx+0x20 field");
static_assert(offsetof(sub_663aa40_rdx, f28) == 0x28, "sub_0x663aa40 rdx+0x28 field");
static_assert(sizeof(sub_663aa40_rdx) >= 0x30, "sub_0x663aa40 rdx sizeof lower bound");

static_assert(offsetof(sub_663aa40_r8, f0) == 0x0, "sub_0x663aa40 r8+0x0 field");
static_assert(offsetof(sub_663aa40_r8, f8) == 0x8, "sub_0x663aa40 r8+0x8 field");
static_assert(offsetof(sub_663aa40_r8, f10) == 0x10, "sub_0x663aa40 r8+0x10 field");
static_assert(sizeof(sub_663aa40_r8) >= 0x11, "sub_0x663aa40 r8 sizeof lower bound");

static_assert(offsetof(sub_663aa40_r10, f8) == 0x8, "sub_0x663aa40 r10+0x8 field");
static_assert(sizeof(sub_663aa40_r10) >= 0x9, "sub_0x663aa40 r10 sizeof lower bound");

static_assert(offsetof(sub_663aa40_r13, f0) == 0x0, "sub_0x663aa40 r13+0x0 field");
static_assert(offsetof(sub_663aa40_r13, f8) == 0x8, "sub_0x663aa40 r13+0x8 field");
static_assert(offsetof(sub_663aa40_r13, f10) == 0x10, "sub_0x663aa40 r13+0x10 field");
static_assert(offsetof(sub_663aa40_r13, color) == 0x18, "sub_0x663aa40 r13+0x18 field");
static_assert(offsetof(sub_663aa40_r13, flag) == 0x19, "sub_0x663aa40 r13+0x19 field");
static_assert(offsetof(sub_663aa40_r13, f28) == 0x28, "sub_0x663aa40 r13+0x28 field");
static_assert(sizeof(sub_663aa40_r13) >= 0x30, "sub_0x663aa40 r13 sizeof lower bound");

static_assert(offsetof(sub_663aa40_r14, f0) == 0x0, "sub_0x663aa40 r14+0x0 field");
static_assert(offsetof(sub_663aa40_r14, f8) == 0x8, "sub_0x663aa40 r14+0x8 field");
static_assert(offsetof(sub_663aa40_r14, f10) == 0x10, "sub_0x663aa40 r14+0x10 field");
static_assert(offsetof(sub_663aa40_r14, flag) == 0x19, "sub_0x663aa40 r14+0x19 field");
static_assert(offsetof(sub_663aa40_r14, f20) == 0x20, "sub_0x663aa40 r14+0x20 field");
static_assert(sizeof(sub_663aa40_r14) >= 0x28, "sub_0x663aa40 r14 sizeof lower bound");

static_assert(offsetof(sub_663aa40_r15, tree_header) == 0x2d8, "sub_0x663aa40 r15+0x2d8 field");
static_assert(offsetof(sub_663aa40_r15, f2e0) == 0x2e0, "sub_0x663aa40 r15+0x2e0 field");
static_assert(offsetof(sub_663aa40_r15, f2e8) == 0x2e8, "sub_0x663aa40 r15+0x2e8 field");
static_assert(offsetof(sub_663aa40_r15, f334) == 0x334, "sub_0x663aa40 r15+0x334 field");
static_assert(sizeof(sub_663aa40_r15) >= 0x338, "sub_0x663aa40 r15 sizeof lower bound");

static_assert(offsetof(sub_663aa40_rax, f0) == 0x0, "sub_0x663aa40 rax+0x0 field");
static_assert(offsetof(sub_663aa40_rax, f8) == 0x8, "sub_0x663aa40 rax+0x8 field");
static_assert(offsetof(sub_663aa40_rax, f10) == 0x10, "sub_0x663aa40 rax+0x10 field");
static_assert(offsetof(sub_663aa40_rax, color) == 0x18, "sub_0x663aa40 rax+0x18 field");
static_assert(offsetof(sub_663aa40_rax, flag) == 0x19, "sub_0x663aa40 rax+0x19 field");
static_assert(offsetof(sub_663aa40_rax, f20) == 0x20, "sub_0x663aa40 rax+0x20 field");
static_assert(offsetof(sub_663aa40_rax, f230) == 0x230, "sub_0x663aa40 rax+0x230 field");
static_assert(sizeof(sub_663aa40_rax) >= 0x238, "sub_0x663aa40 rax sizeof lower bound");

static_assert(offsetof(sub_663aa40_rbp, f8) == 0x8, "sub_0x663aa40 rbp+0x8 field");
static_assert(sizeof(sub_663aa40_rbp) >= 0x10, "sub_0x663aa40 rbp sizeof lower bound");

static_assert(offsetof(sub_663aa40_rsp, f20) == 0x20, "sub_0x663aa40 rsp+0x20 field");
static_assert(sizeof(sub_663aa40_rsp) >= 0x28, "sub_0x663aa40 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=second argument.
uintptr_t sub_663aa40(void* self, void* a1);

} // namespace native::helpers
