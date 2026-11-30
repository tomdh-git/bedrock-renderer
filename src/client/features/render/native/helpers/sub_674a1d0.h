#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_674a1d0, reverse-engineered from the disassembly
// of [0x674a1d0, 0x674a391), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
//
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (the `self` argument, dereferenced in this function)
// Accessed offsets: 0x90,0xa0,0xc8,0xd0,0xd8,0x108,0x118,0x120,0x128,0x140,0x148
#pragma pack(push, 1)
struct sub_674a1d0_self {
    std::uint8_t pad0x00[0x90];    // +0x00..+0x8f padding (no observed access)
    void* f90;                     // +0x90: void* R  (R/W cited: 0x674a325:R)
    std::uint8_t pad0x98[0x8];     // +0x98..+0x9f padding (no observed access)
    void* fA0;                     // +0xa0: void* R  (R/W cited: 0x674a2ee:R)
    std::uint8_t pad0xa8[0x20];    // +0xa8..+0xc7 padding (no observed access)
    void* fC8;                     // +0xc8: void* RW (R/W cited: 0x674a29d:R, 0x674a2e3:W, 0x674a2e6:W)
    std::uint64_t fD0;             // +0xd0: std::uint64_t W  (R/W cited: 0x674a2e3:W)
    std::uint64_t fD8;             // +0xd8: std::uint64_t RW (R/W cited: 0x674a2ac:R, 0x674a2e6:W)
    std::uint8_t pad0xe0[0x28];    // +0xe0..+0x107 padding (no observed access)
    std::uint8_t f108;             // +0x108: std::uint8_t R  (R/W cited: 0x674a294:R)
    std::uint8_t pad0x109[0xf];    // +0x109..+0x117 padding (no observed access)
    void* f118;                    // +0x118: void* RW (R/W cited: 0x674a21e:R, 0x674a22a:R, 0x674a288:W)
    std::uint64_t f120;            // +0x120: std::uint64_t RW (R/W cited: 0x674a231:R, 0x674a288:W)
    std::uint64_t f128;            // +0x128: std::uint64_t W  (R/W cited: 0x674a28c:W)
    std::uint8_t pad0x130[0x10];   // +0x130..+0x13f padding (no observed access)
    void* f140;                    // +0x140: void* R  (R/W cited: 0x674a1e7:R)
    std::uint8_t f148;             // +0x148: std::uint8_t R  (R/W cited: 0x674a1de:R)
};
#pragma pack(pop)

// Struct for base register rdi/rsi/rbx+8/self+0x140 (refcounted object, dereferenced)
// Accessed offsets: 0x00 (vtable), 0x08 (refcount), 0x0c (refcount)
#pragma pack(push, 1)
struct sub_674a1d0_obj {
    void* f0;              // +0x00: void* R  vtable pointer  (R/W cited: 0x674a1f9:R, 0x674a20e:R, 0x674a25e:R, 0x674a273:R, 0x674a2a4:R, 0x674a300:R, 0x674a315:R, 0x674a337:R, 0x674a34c:R)
    std::uint32_t f8;      // +0x08: std::uint32_t RW refcount (R/W cited: 0x674a1f3:RW, 0x674a258:RW, 0x674a2fa:RW, 0x674a331:RW)
    std::uint32_t fc;      // +0x0c: std::uint32_t RW refcount (R/W cited: 0x674a208:RW, 0x674a26d:RW, 0x674a30f:RW, 0x674a346:RW)
};
#pragma pack(pop)

// Struct for base register rax (vtable of an object, dereferenced)
// Accessed offsets: 0x00 (slot 0), 0x08 (slot 1)
#pragma pack(push, 1)
struct sub_674a1d0_vtable {
    void* f0;   // +0x00: void* R  vtable slot 0  (R/W cited: 0x674a1fc:R, 0x674a261:R, 0x674a303:R, 0x674a33a:R)
    void* f8;   // +0x08: void* R  vtable slot 1  (R/W cited: 0x674a211:R, 0x674a276:R, 0x674a318:R, 0x674a34f:R)
};
#pragma pack(pop)

// Struct for base register rbx (list element, dereferenced)
// Accessed offsets: 0x08 (object pointer), 0x18 (type byte)
#pragma pack(push, 1)
struct sub_674a1d0_elem {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;              // +0x08: void* R  (R/W cited: 0x674a24f:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;      // +0x18: std::uint8_t R  (R/W cited: 0x674a249:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_674a1d0_self, f90) == 0x90, "sub_0x674a1d0 self+0x90 field");
static_assert(offsetof(sub_674a1d0_self, fA0) == 0xa0, "sub_0x674a1d0 self+0xa0 field");
static_assert(offsetof(sub_674a1d0_self, fC8) == 0xc8, "sub_0x674a1d0 self+0xc8 field");
static_assert(offsetof(sub_674a1d0_self, fD0) == 0xd0, "sub_0x674a1d0 self+0xd0 field");
static_assert(offsetof(sub_674a1d0_self, fD8) == 0xd8, "sub_0x674a1d0 self+0xd8 field");
static_assert(offsetof(sub_674a1d0_self, f108) == 0x108, "sub_0x674a1d0 self+0x108 field");
static_assert(offsetof(sub_674a1d0_self, f118) == 0x118, "sub_0x674a1d0 self+0x118 field");
static_assert(offsetof(sub_674a1d0_self, f120) == 0x120, "sub_0x674a1d0 self+0x120 field");
static_assert(offsetof(sub_674a1d0_self, f128) == 0x128, "sub_0x674a1d0 self+0x128 field");
static_assert(offsetof(sub_674a1d0_self, f140) == 0x140, "sub_0x674a1d0 self+0x140 field");
static_assert(offsetof(sub_674a1d0_self, f148) == 0x148, "sub_0x674a1d0 self+0x148 field");
static_assert(sizeof(sub_674a1d0_self) >= 0x149, "sub_0x674a1d0 self sizeof lower bound");

static_assert(offsetof(sub_674a1d0_obj, f0) == 0x0, "sub_0x674a1d0 obj+0x0 field");
static_assert(offsetof(sub_674a1d0_obj, f8) == 0x8, "sub_0x674a1d0 obj+0x8 field");
static_assert(offsetof(sub_674a1d0_obj, fc) == 0xc, "sub_0x674a1d0 obj+0xc field");
static_assert(sizeof(sub_674a1d0_obj) >= 0x10, "sub_0x674a1d0 obj sizeof lower bound");

static_assert(offsetof(sub_674a1d0_vtable, f0) == 0x0, "sub_0x674a1d0 vtable+0x0 field");
static_assert(offsetof(sub_674a1d0_vtable, f8) == 0x8, "sub_0x674a1d0 vtable+0x8 field");
static_assert(sizeof(sub_674a1d0_vtable) >= 0x10, "sub_0x674a1d0 vtable sizeof lower bound");

static_assert(offsetof(sub_674a1d0_elem, f8) == 0x8, "sub_0x674a1d0 elem+0x8 field");
static_assert(offsetof(sub_674a1d0_elem, f18) == 0x18, "sub_0x674a1d0 elem+0x18 field");
static_assert(sizeof(sub_674a1d0_elem) >= 0x19, "sub_0x674a1d0 elem sizeof lower bound");

// Signature (x64 Microsoft ABI). The return type and argument types are [open]:
// the prologue only establishes that rcx is the `this`/self pointer.
// The function returns the result of a tail call on some paths and a plain `ret` on others,
// so the return value on the `ret` path is whatever register state survives (not modeled).
uintptr_t sub_674a1d0(void* self);   // signature placeholder (exact types TBD)

} // namespace native::helpers
