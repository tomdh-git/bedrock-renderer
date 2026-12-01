#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c262820, reverse-engineered from the disassembly
// of [0xc262820, 0xc262a40), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c262820_rcx {
    void* vtable;           // +0x00: void* R // vtable-call slot(s) slot 0,1,4,5,10
    std::uint32_t refCount1; // +0x08: std::uint32_t RW (atomic inc/dec)
    std::uint32_t refCount2; // +0x0c: std::uint32_t RW (atomic dec)
    std::uint8_t pad0x10[0x80]; // +0x10..+0x8f padding
    std::uint8_t atomicCounter; // +0x90: std::uint8_t RW (lock xadd)
    std::uint8_t pad0x91[0x7];  // +0x91..+0x97 padding
    void* unkPtr98;         // +0x98: void* R // passed to sub_abd50
    std::uint8_t pad0xa0[0x2b0]; // +0xa0..+0x34f padding
    std::uint8_t unk350;    // +0x350: std::uint8_t R // passed to sub_eec5b90
};
#pragma pack(pop)

// Struct for base register r8 (a3) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262820_r8 {
    std::uint8_t pad0x00[0x38]; // +0x00..+0x37 padding
    void* vtablePtr;         // +0x38: void* R // vtable-call slot(s) slot 0,19
};
#pragma pack(pop)

// Struct for base register r9 (a4) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262820_r9 {
    void* ptr0;              // +0x00: void* R // vtable-call slot(s) slot 0,19
    void* refCountedPtr;     // +0x08: void* R // vtable-call slot(s) slot 0,1,4,5,10; has refcount at +8
};
#pragma pack(pop)

// Struct for base register rax (allocated object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262820_rax {
    void* vtable;            // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,1,4,5,10
    void* field8;            // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,1,4,5,10
    std::uint8_t field10;    // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0xf]; // +0x11..+0x1f padding
    void* vtable2;           // +0x20: void* R // vtable-call slot(s) slot 0,1,4
    std::uint64_t field28;   // +0x28: std::uint64_t R
    std::uint8_t pad0x30[0x20]; // +0x30..+0x4f padding
    std::uint64_t field50;   // +0x50: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rbp (frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262820_rbp {
    std::uint8_t pad0x00[0x28]; // +0x00..+0x27 padding
    void* savedCallResult;   // +0x28: void* R/W // vtable-call slot(s) slot 0,19
    std::uint8_t pad0x30[0x8];  // +0x30..+0x37 padding
    void* field38;           // +0x38: void* W (ptr to rdi+8)
    std::uint8_t pad0x40[0x8];  // +0x40..+0x47 padding (actually f40 at 0x40 is 1 byte)
    void* savedRdi;          // +0x48: void* R/W
    std::uint64_t cookie;    // +0x50: std::uint64_t W (0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c262820_rsp {
    std::uint8_t pad0x00[0x80]; // +0x00..+0x7f padding
    std::uint8_t f80;        // +0x80: std::uint8_t R (rbp frame base)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(sub_c262820_rcx, vtable) == 0x0, "sub_0xc262820 rcx+0x0 field");
static_assert(offsetof(sub_c262820_rcx, refCount1) == 0x8, "sub_0xc262820 rcx+0x8 field");
static_assert(offsetof(sub_c262820_rcx, refCount2) == 0xc, "sub_0xc262820 rcx+0xc field");
static_assert(offsetof(sub_c262820_rcx, atomicCounter) == 0x90, "sub_0xc262820 rcx+0x90 field");
static_assert(offsetof(sub_c262820_rcx, unkPtr98) == 0x98, "sub_0xc262820 rcx+0x98 field");
static_assert(offsetof(sub_c262820_rcx, unk350) == 0x350, "sub_0xc262820 rcx+0x350 field");
static_assert(sizeof(sub_c262820_rcx) >= 0x351, "sub_0xc262820 rcx sizeof lower bound");

static_assert(offsetof(sub_c262820_r8, vtablePtr) == 0x38, "sub_0xc262820 r8+0x38 field");
static_assert(sizeof(sub_c262820_r8) >= 0x40, "sub_0xc262820 r8 sizeof lower bound");

static_assert(offsetof(sub_c262820_r9, ptr0) == 0x0, "sub_0xc262820 r9+0x0 field");
static_assert(offsetof(sub_c262820_r9, refCountedPtr) == 0x8, "sub_0xc262820 r9+0x8 field");
static_assert(sizeof(sub_c262820_r9) >= 0x10, "sub_0xc262820 r9 sizeof lower bound");

static_assert(offsetof(sub_c262820_rax, vtable) == 0x0, "sub_0xc262820 rax+0x0 field");
static_assert(offsetof(sub_c262820_rax, field8) == 0x8, "sub_0xc262820 rax+0x8 field");
static_assert(offsetof(sub_c262820_rax, field10) == 0x10, "sub_0xc262820 rax+0x10 field");
static_assert(offsetof(sub_c262820_rax, vtable2) == 0x20, "sub_0xc262820 rax+0x20 field");
static_assert(offsetof(sub_c262820_rax, field28) == 0x28, "sub_0xc262820 rax+0x28 field");
static_assert(offsetof(sub_c262820_rax, field50) == 0x50, "sub_0xc262820 rax+0x50 field");
static_assert(sizeof(sub_c262820_rax) >= 0x58, "sub_0xc262820 rax sizeof lower bound");

static_assert(offsetof(sub_c262820_rbp, savedCallResult) == 0x28, "sub_0xc262820 rbp+0x28 field");
static_assert(offsetof(sub_c262820_rbp, field38) == 0x38, "sub_0xc262820 rbp+0x38 field");
static_assert(offsetof(sub_c262820_rbp, savedRdi) == 0x48, "sub_0xc262820 rbp+0x48 field");
static_assert(offsetof(sub_c262820_rbp, cookie) == 0x50, "sub_0xc262820 rbp+0x50 field");
static_assert(sizeof(sub_c262820_rbp) >= 0x58, "sub_0xc262820 rbp sizeof lower bound");

static_assert(offsetof(sub_c262820_rsp, f80) == 0x80, "sub_0xc262820 rsp+0x80 field");
static_assert(sizeof(sub_c262820_rsp) >= 0x81, "sub_0xc262820 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): 4 arguments in rcx, rdx, r8, r9; returns uintptr_t in rax.
// Arguments: a1=rcx (self), a2=rdx (unused), a3=r8, a4=r9.
uintptr_t sub_c262820(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers