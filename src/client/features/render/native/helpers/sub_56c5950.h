#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56c5950, reverse-engineered from the disassembly
// of [0x56c5950, 0x56c5d71), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reviewed.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.

// Struct for base register rdx (dereferenced in this function) [proven base, reviewed name/meaning]
// This is the a1/source object: f0 is its vtable pointer.
#pragma pack(push, 1)
struct sub_56c5950_rdx {
    void* f0;   // // +0x00: void* R  (R/W cited: 0x56c59bb:R, 0x56c5a50:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, reviewed name/meaning]
// This is the a2/graph object: f0/f10/f18 are vtable/pointer fields, f40 is its base chain pointer.
#pragma pack(push, 1)
struct sub_56c5950_r8 {
    void* f0;   // // +0x00: void* R  (R/W cited: 0x56c59a8:R, 0x56c59ea:R, 0x56c5a4a:R, 0x56c5a84:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R  (R/W cited: 0x56c59a4:R, 0x56c5a91:R)
    void* f18;   // // +0x18: void* R  (R/W cited: 0x56c59a0:R, 0x56c5a95:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56c5aa2:R)
    std::uint8_t pad0x29[0x17];   // +0x29..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R  (R/W cited: 0x56c597c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, reviewed name/meaning]
// This is the result/descriptor object being built: f0 control ptr, f8 refcount, f10 range [begin,end],
// f18 capacity qword, f20 count/size qword.
#pragma pack(push, 1)
struct sub_56c5950_r9 {
    void* f0;   // // +0x00: void* R/W  (R/W cited: 0x56c5b10:R, 0x56c5c85:W, 0x56c5cb3:R, 0x56c5d39:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x56c5c8c:W, 0x56c5d40:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56c5c93:W, 0x56c5d0d:W, 0x56c5d47:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x56c5d11:W, 0x56c5d2b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56c5c98:W, 0x56c5d19:W, 0x56c5d4c:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, reviewed name/meaning]
// This holds the output node/begin pointer (f0) and an 8-byte payload slot (f8).
#pragma pack(push, 1)
struct sub_56c5950_r13 {
    void* f0;   // // +0x00: void* R/W  (R/W cited: 0x56c5acc:W, 0x56c5baa:R, 0x56c5bc9:R, 0x56c5bd8:R, 0x56c5bdc:R, 0x56c5bf7:R, 0x56c5cd5:R, 0x56c5ce7:R)
    void* f8[2];   // // +0x08: void*[2] R/RW/W  (R/W cited: 0x56c5ad4:W, 0x56c5bd1:RW, 0x56c5bfb:R, 0x56c5cfd:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, reviewed name/meaning]
// Used as a temporary node object: f0 vtable, f8 destructor slot.
#pragma pack(push, 1)
struct sub_56c5950_rax {
    void* f0;   // // +0x00: void* R  (R/W cited: 0x56c5a09:R, 0x56c5a1a:R, 0x56c5ce4:R, 0x56c5cfa:R)
    void* f8;   // // +0x08: void* R/RW  (R/W cited: 0x56c5a2f:R, 0x56c5cdd:RW)
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R  (R/W cited: 0x56c5b28:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, reviewed name/meaning]
// This is the stack frame image: f8 is the frame pointer passed to callees, f0/a0 hold saved
// pointers, f10/f18 temp values, f20/f28 output metadata pointers, f30 frame cookie (-2).
#pragma pack(push, 1)
struct sub_56c5950_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56c5aaa:W, 0x56c5ade:R)
    void* f8;   // // +0x08: void* R/W  (R/W cited: 0x56c5a80:R, 0x56c5a9c:W, 0x56c5b24:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x56c5bdf:W, 0x56c5bec:R, 0x56c5c08:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x56c5987:W, 0x56c5c7d:R, 0x56c5d31:R)
    void* f20;   // // +0x20: void* R/W  (R/W cited: 0x56c5a5c:W, 0x56c5c81:R, 0x56c5d35:R)
    void* f28;   // // +0x28: void* R/W  (R/W cited: 0x56c59c1:W, 0x56c5a53:W, 0x56c5ba6:R, 0x56c5c88:R, 0x56c5d3c:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x56c596b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x56c5ab0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, reviewed name/meaning]
// This is a descriptor element: f0 flags u32, f8 vtable pointer, f10 u16 index.
#pragma pack(push, 1)
struct sub_56c5950_rbx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0x56c5aee:R, 0x56c5b1f:R)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R  (R/W cited: 0x56c5af9:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x56c5b38:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, reviewed name/meaning]
// This is a refcounted control object: f0 vtable, f8 refcount, fc weak count.
#pragma pack(push, 1)
struct sub_56c5950_rdi {
    void* f0;   // // +0x00: void* R  (R/W cited: 0x56c5a17:R, 0x56c5a2c:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56c5a11:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56c5a26:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, reviewed name/meaning]
// This is a range object: f0 begin, f8 end.
#pragma pack(push, 1)
struct sub_56c5950_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56c5b13:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56c5b16:R, 0x56c5b47:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, reviewed name/meaning]
// Stack frame cookie slot at rsp+0x80.
#pragma pack(push, 1)
struct sub_56c5950_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56c5963:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c5950_rdx, f0) == 0x0, "sub_0x56c5950 rdx+0x0 field");
static_assert(sizeof(sub_56c5950_rdx) >= 0x8, "sub_0x56c5950 rdx sizeof lower bound");

static_assert(offsetof(sub_56c5950_r8, f0) == 0x0, "sub_0x56c5950 r8+0x0 field");
static_assert(offsetof(sub_56c5950_r8, f10) == 0x10, "sub_0x56c5950 r8+0x10 field");
static_assert(offsetof(sub_56c5950_r8, f18) == 0x18, "sub_0x56c5950 r8+0x18 field");
static_assert(offsetof(sub_56c5950_r8, f28) == 0x28, "sub_0x56c5950 r8+0x28 field");
static_assert(offsetof(sub_56c5950_r8, f40) == 0x40, "sub_0x56c5950 r8+0x40 field");
static_assert(sizeof(sub_56c5950_r8) >= 0x48, "sub_0x56c5950 r8 sizeof lower bound");

static_assert(offsetof(sub_56c5950_r9, f0) == 0x0, "sub_0x56c5950 r9+0x0 field");
static_assert(offsetof(sub_56c5950_r9, f8) == 0x8, "sub_0x56c5950 r9+0x8 field");
static_assert(offsetof(sub_56c5950_r9, f10) == 0x10, "sub_0x56c5950 r9+0x10 field");
static_assert(offsetof(sub_56c5950_r9, f20) == 0x20, "sub_0x56c5950 r9+0x20 field");
static_assert(sizeof(sub_56c5950_r9) >= 0x28, "sub_0x56c5950 r9 sizeof lower bound");

static_assert(offsetof(sub_56c5950_r13, f0) == 0x0, "sub_0x56c5950 r13+0x0 field");
static_assert(offsetof(sub_56c5950_r13, f8) == 0x8, "sub_0x56c5950 r13+0x8 field");
static_assert(sizeof(sub_56c5950_r13) >= 0x18, "sub_0x56c5950 r13 sizeof lower bound");

static_assert(offsetof(sub_56c5950_rax, f0) == 0x0, "sub_0x56c5950 rax+0x0 field");
static_assert(offsetof(sub_56c5950_rax, f8) == 0x8, "sub_0x56c5950 rax+0x8 field");
static_assert(offsetof(sub_56c5950_rax, f8b0) == 0x8b0, "sub_0x56c5950 rax+0x8b0 field");
static_assert(sizeof(sub_56c5950_rax) >= 0x8b8, "sub_0x56c5950 rax sizeof lower bound");

static_assert(offsetof(sub_56c5950_rbp, f0) == 0x0, "sub_0x56c5950 rbp+0x0 field");
static_assert(offsetof(sub_56c5950_rbp, f8) == 0x8, "sub_0x56c5950 rbp+0x8 field");
static_assert(offsetof(sub_56c5950_rbp, f10) == 0x10, "sub_0x56c5950 rbp+0x10 field");
static_assert(offsetof(sub_56c5950_rbp, f18) == 0x18, "sub_0x56c5950 rbp+0x18 field");
static_assert(offsetof(sub_56c5950_rbp, f20) == 0x20, "sub_0x56c5950 rbp+0x20 field");
static_assert(offsetof(sub_56c5950_rbp, f28) == 0x28, "sub_0x56c5950 rbp+0x28 field");
static_assert(offsetof(sub_56c5950_rbp, f30) == 0x30, "sub_0x56c5950 rbp+0x30 field");
static_assert(offsetof(sub_56c5950_rbp, fa0) == 0xa0, "sub_0x56c5950 rbp+0xa0 field");
static_assert(sizeof(sub_56c5950_rbp) >= 0xa8, "sub_0x56c5950 rbp sizeof lower bound");

static_assert(offsetof(sub_56c5950_rbx, f0) == 0x0, "sub_0x56c5950 rbx+0x0 field");
static_assert(offsetof(sub_56c5950_rbx, f8) == 0x8, "sub_0x56c5950 rbx+0x8 field");
static_assert(offsetof(sub_56c5950_rbx, f10) == 0x10, "sub_0x56c5950 rbx+0x10 field");
static_assert(sizeof(sub_56c5950_rbx) >= 0x12, "sub_0x56c5950 rbx sizeof lower bound");

static_assert(offsetof(sub_56c5950_rdi, f0) == 0x0, "sub_0x56c5950 rdi+0x0 field");
static_assert(offsetof(sub_56c5950_rdi, f8) == 0x8, "sub_0x56c5950 rdi+0x8 field");
static_assert(offsetof(sub_56c5950_rdi, fc) == 0xc, "sub_0x56c5950 rdi+0xc field");
static_assert(sizeof(sub_56c5950_rdi) >= 0x10, "sub_0x56c5950 rdi sizeof lower bound");

static_assert(offsetof(sub_56c5950_rsi, f0) == 0x0, "sub_0x56c5950 rsi+0x0 field");
static_assert(offsetof(sub_56c5950_rsi, f8) == 0x8, "sub_0x56c5950 rsi+0x8 field");
static_assert(sizeof(sub_56c5950_rsi) >= 0x10, "sub_0x56c5950 rsi sizeof lower bound");

static_assert(offsetof(sub_56c5950_rsp, f80) == 0x80, "sub_0x56c5950 rsp+0x80 field");
static_assert(sizeof(sub_56c5950_rsp) >= 0x81, "sub_0x56c5950 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - reviewed: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56c5950  push rbp; 0x56c5951  push r15; 0x56c5953  push r14; 0x56c5955  push r13
uintptr_t sub_56c5950(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers
