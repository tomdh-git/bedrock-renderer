#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc04620, reverse-engineered from the disassembly
// of [0xbc04620, 0xbc04968), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from use].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Every offset that is read or written is declared as a field. Where the listing reads
// overlapping widths at the same address (e.g. a pointer and a float), the wider field is
// declared and the narrower access is a subsumed view of the same bytes (no separate field,
// no [subsumed] comments) so that offsetof() stays exact under pack(1) contiguity.

// Struct for base register rcx (dereferenced in this function) [proven base, [derived] name/meaning]
// rcx = this: the object being initialized/copied into. +0x00 is its vtable pointer, +0x38 its link
// field, +0x70 a child/back pointer, +0x380 a variant-type byte, +0x340..+0x37C a float payload block
// copied from r9, +0x388/+0x398 scratch buffer fields.
#pragma pack(push, 1)
struct sub_bc04620_rcx {
    void* f0;                     // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 4
    std::uint64_t f8[2];          // +0x08: std::uint64_t[2] W
    std::uint64_t f18[2];         // +0x18: std::uint64_t[2] W
    std::uint64_t f28;            // +0x28: std::uint64_t W
    std::uint64_t f30;            // +0x30: std::uint64_t W
    std::uint8_t f38;             // +0x38: std::uint8_t R
    std::uint8_t pad0x39[0x37];   // +0x39..+0x6f padding (no observed access)
    std::uint64_t f70;            // +0x70: std::uint64_t W
    std::uint8_t f78;             // +0x78: std::uint8_t R
    std::uint8_t pad0x79[0x2c7];  // +0x79..+0x33f padding (no observed access)
    float f340;                   // +0x340: float W
    float f344;                   // +0x344: float W
    float f348;                   // +0x348: float W
    float f34c;                   // +0x34c: float W
    float f350;                   // +0x350: float W
    float f354;                   // +0x354: float W
    float f358;                   // +0x358: float W
    float f35c;                   // +0x35c: float W
    float f360;                   // +0x360: float W
    float f364;                   // +0x364: float W
    float f368;                   // +0x368: float W
    float f36c;                   // +0x36c: float W
    float f370;                   // +0x370: float W
    float f374;                   // +0x374: float W
    float f378;                   // +0x378: float W
    float f37c;                   // +0x37c: float W
    std::uint8_t f380;            // +0x380: std::uint8_t W
    std::uint8_t pad0x381[0x7];   // +0x381..+0x387 padding (no observed access)
    std::uint64_t f388[2];        // +0x388: std::uint64_t[2] R/W
    std::uint64_t f398[2];        // +0x398: std::uint64_t[2] W  (covers the 0x3A0 write as f398[1])
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [derived] name/meaning]
// rdx = a1: the "source" link object whose +0x38 is read as the link to copy / null out.
#pragma pack(push, 1)
struct sub_bc04620_rdx {
    std::uint8_t f0;              // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x37];   // +0x01..+0x37 padding (no observed access)
    void* f38;                    // +0x38: void* R/W // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [derived] name/meaning]
// r8 = a2: the byte buffer object. +0x00 is its current byte pointer, +0x08 its length/capacity.
#pragma pack(push, 1)
struct sub_bc04620_r8 {
    std::uint64_t f0;             // +0x00: std::uint64_t R
    std::uint64_t f8;             // +0x08: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [derived] name/meaning]
// r9 = a3: the float-payload source object. +0x2C8..+0x2D4 are floats, +0x2D8 is a pointer
// (its bytes overlap the +0x2DC float read, so +0x2DC is a subsumed view of f2d8), +0x2E0..+0x304
// are floats, +0x308 is a variant-type byte.
#pragma pack(push, 1)
struct sub_bc04620_r9 {
    std::uint8_t pad0x00[0x2c8];  // +0x00..+0x2c7 padding (no observed access)
    float f2c8;                   // +0x2c8: float R/W
    float f2cc;                   // +0x2cc: float R
    float f2d0;                   // +0x2d0: float R
    float f2d4;                   // +0x2d4: float R
    void* f2d8;                   // +0x2d8: void* R/W  (bytes 0x2d8..0x2df; the 0x2dc float read overlaps these bytes)
    float f2e0;                   // +0x2e0: float R
    float f2e4;                   // +0x2e4: float R
    float f2e8;                   // +0x2e8: float R
    float f2ec;                   // +0x2ec: float R
    float f2f0;                   // +0x2f0: float R
    float f2f4;                   // +0x2f4: float R
    float f2f8;                   // +0x2f8: float R
    float f2fc;                   // +0x2fc: float R
    float f300;                   // +0x300: float R
    float f304;                   // +0x304: float R
    std::uint8_t f308;            // +0x308: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [derived] name/meaning]
// r12 = scratch holding an allocation size (0xF default, 0x16 when rounded-up size >= 0x17).
#pragma pack(push, 1)
struct sub_bc04620_r12 {
    std::uint8_t pad0x00[0x1];    // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;              // +0x01: std::uint8_t R
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;             // +0x28: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [derived] name/meaning]
// r15 = scratch: allocation size or a heap chunk (malloc return). +0x00 is its vtable
// pointer when read as an object.
#pragma pack(push, 1)
struct sub_bc04620_r15 {
    void* f0;                     // +0x00: void* R // vtable-call slot(s) slot 1
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [derived] name/meaning]
// rax = scratch holding malloc return values, vtable objects, or the allocator bookkeeping object.
#pragma pack(push, 1)
struct sub_bc04620_rax {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07 padding (no observed access)
    void* f8;                     // +0x08: void* R // vtable-call slot(s) slot 1,slot 4
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;                    // +0x20: void* R // vtable-call slot(s) slot 1
    std::uint8_t pad0x28[0x370];  // +0x28..+0x397 padding (no observed access)
    std::uint8_t f398;            // +0x398: std::uint8_t W
    std::uint8_t pad0x399[0x7];   // +0x399..+0x39f padding (no observed access)
    std::uint8_t f3a0;            // +0x3a0: std::uint8_t W
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [derived] name/meaning]
// rsp = stack frame scratch only; rsp+0x40 is the frame base read by `lea rbp,[rsp+0x40]`.
#pragma pack(push, 1)
struct sub_bc04620_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;             // +0x40: std::uint8_t R  (R/W cited: 0xbc0462e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc04620_rcx, f0) == 0x0, "sub_0xbc04620 rcx+0x0 field");
static_assert(offsetof(sub_bc04620_rcx, f8) == 0x8, "sub_0xbc04620 rcx+0x8 field");
static_assert(offsetof(sub_bc04620_rcx, f18) == 0x18, "sub_0xbc04620 rcx+0x18 field");
static_assert(offsetof(sub_bc04620_rcx, f28) == 0x28, "sub_0xbc04620 rcx+0x28 field");
static_assert(offsetof(sub_bc04620_rcx, f30) == 0x30, "sub_0xbc04620 rcx+0x30 field");
static_assert(offsetof(sub_bc04620_rcx, f38) == 0x38, "sub_0xbc04620 rcx+0x38 field");
static_assert(offsetof(sub_bc04620_rcx, f70) == 0x70, "sub_0xbc04620 rcx+0x70 field");
static_assert(offsetof(sub_bc04620_rcx, f78) == 0x78, "sub_0xbc04620 rcx+0x78 field");
static_assert(offsetof(sub_bc04620_rcx, f340) == 0x340, "sub_0xbc04620 rcx+0x340 field");
static_assert(offsetof(sub_bc04620_rcx, f344) == 0x344, "sub_0xbc04620 rcx+0x344 field");
static_assert(offsetof(sub_bc04620_rcx, f348) == 0x348, "sub_0xbc04620 rcx+0x348 field");
static_assert(offsetof(sub_bc04620_rcx, f34c) == 0x34c, "sub_0xbc04620 rcx+0x34c field");
static_assert(offsetof(sub_bc04620_rcx, f350) == 0x350, "sub_0xbc04620 rcx+0x350 field");
static_assert(offsetof(sub_bc04620_rcx, f354) == 0x354, "sub_0xbc04620 rcx+0x354 field");
static_assert(offsetof(sub_bc04620_rcx, f358) == 0x358, "sub_0xbc04620 rcx+0x358 field");
static_assert(offsetof(sub_bc04620_rcx, f35c) == 0x35c, "sub_0xbc04620 rcx+0x35c field");
static_assert(offsetof(sub_bc04620_rcx, f360) == 0x360, "sub_0xbc04620 rcx+0x360 field");
static_assert(offsetof(sub_bc04620_rcx, f364) == 0x364, "sub_0xbc04620 rcx+0x364 field");
static_assert(offsetof(sub_bc04620_rcx, f368) == 0x368, "sub_0xbc04620 rcx+0x368 field");
static_assert(offsetof(sub_bc04620_rcx, f36c) == 0x36c, "sub_0xbc04620 rcx+0x36c field");
static_assert(offsetof(sub_bc04620_rcx, f370) == 0x370, "sub_0xbc04620 rcx+0x370 field");
static_assert(offsetof(sub_bc04620_rcx, f374) == 0x374, "sub_0xbc04620 rcx+0x374 field");
static_assert(offsetof(sub_bc04620_rcx, f378) == 0x378, "sub_0xbc04620 rcx+0x378 field");
static_assert(offsetof(sub_bc04620_rcx, f37c) == 0x37c, "sub_0xbc04620 rcx+0x37c field");
static_assert(offsetof(sub_bc04620_rcx, f380) == 0x380, "sub_0xbc04620 rcx+0x380 field");
static_assert(offsetof(sub_bc04620_rcx, f388) == 0x388, "sub_0xbc04620 rcx+0x388 field");
static_assert(offsetof(sub_bc04620_rcx, f398) == 0x398, "sub_0xbc04620 rcx+0x398 field");
static_assert(sizeof(sub_bc04620_rcx) >= 0x3a8, "sub_0xbc04620 rcx sizeof lower bound");

static_assert(offsetof(sub_bc04620_rdx, f0) == 0x0, "sub_0xbc04620 rdx+0x0 field");
static_assert(offsetof(sub_bc04620_rdx, f38) == 0x38, "sub_0xbc04620 rdx+0x38 field");
static_assert(sizeof(sub_bc04620_rdx) >= 0x40, "sub_0xbc04620 rdx sizeof lower bound");

static_assert(offsetof(sub_bc04620_r8, f0) == 0x0, "sub_0xbc04620 r8+0x0 field");
static_assert(offsetof(sub_bc04620_r8, f8) == 0x8, "sub_0xbc04620 r8+0x8 field");
static_assert(sizeof(sub_bc04620_r8) >= 0x10, "sub_0xbc04620 r8 sizeof lower bound");

static_assert(offsetof(sub_bc04620_r9, f2c8) == 0x2c8, "sub_0xbc04620 r9+0x2c8 field");
static_assert(offsetof(sub_bc04620_r9, f2cc) == 0x2cc, "sub_0xbc04620 r9+0x2cc field");
static_assert(offsetof(sub_bc04620_r9, f2d0) == 0x2d0, "sub_0xbc04620 r9+0x2d0 field");
static_assert(offsetof(sub_bc04620_r9, f2d4) == 0x2d4, "sub_0xbc04620 r9+0x2d4 field");
static_assert(offsetof(sub_bc04620_r9, f2d8) == 0x2d8, "sub_0xbc04620 r9+0x2d8 field");
static_assert(offsetof(sub_bc04620_r9, f2e0) == 0x2e0, "sub_0xbc04620 r9+0x2e0 field");
static_assert(offsetof(sub_bc04620_r9, f2e4) == 0x2e4, "sub_0xbc04620 r9+0x2e4 field");
static_assert(offsetof(sub_bc04620_r9, f2e8) == 0x2e8, "sub_0xbc04620 r9+0x2e8 field");
static_assert(offsetof(sub_bc04620_r9, f2ec) == 0x2ec, "sub_0xbc04620 r9+0x2ec field");
static_assert(offsetof(sub_bc04620_r9, f2f0) == 0x2f0, "sub_0xbc04620 r9+0x2f0 field");
static_assert(offsetof(sub_bc04620_r9, f2f4) == 0x2f4, "sub_0xbc04620 r9+0x2f4 field");
static_assert(offsetof(sub_bc04620_r9, f2f8) == 0x2f8, "sub_0xbc04620 r9+0x2f8 field");
static_assert(offsetof(sub_bc04620_r9, f2fc) == 0x2fc, "sub_0xbc04620 r9+0x2fc field");
static_assert(offsetof(sub_bc04620_r9, f300) == 0x300, "sub_0xbc04620 r9+0x300 field");
static_assert(offsetof(sub_bc04620_r9, f304) == 0x304, "sub_0xbc04620 r9+0x304 field");
static_assert(offsetof(sub_bc04620_r9, f308) == 0x308, "sub_0xbc04620 r9+0x308 field");
static_assert(sizeof(sub_bc04620_r9) >= 0x309, "sub_0xbc04620 r9 sizeof lower bound");

static_assert(offsetof(sub_bc04620_r12, f1) == 0x1, "sub_0xbc04620 r12+0x1 field");
static_assert(offsetof(sub_bc04620_r12, f28) == 0x28, "sub_0xbc04620 r12+0x28 field");
static_assert(sizeof(sub_bc04620_r12) >= 0x29, "sub_0xbc04620 r12 sizeof lower bound");

static_assert(offsetof(sub_bc04620_r15, f0) == 0x0, "sub_0xbc04620 r15+0x0 field");
static_assert(sizeof(sub_bc04620_r15) >= 0x8, "sub_0xbc04620 r15 sizeof lower bound");

static_assert(offsetof(sub_bc04620_rax, f8) == 0x8, "sub_0xbc04620 rax+0x8 field");
static_assert(offsetof(sub_bc04620_rax, f20) == 0x20, "sub_0xbc04620 rax+0x20 field");
static_assert(offsetof(sub_bc04620_rax, f398) == 0x398, "sub_0xbc04620 rax+0x398 field");
static_assert(offsetof(sub_bc04620_rax, f3a0) == 0x3a0, "sub_0xbc04620 rax+0x3a0 field");
static_assert(sizeof(sub_bc04620_rax) >= 0x3a1, "sub_0xbc04620 rax sizeof lower bound");

static_assert(offsetof(sub_bc04620_rsp, f40) == 0x40, "sub_0xbc04620 rsp+0x40 field");
static_assert(sizeof(sub_bc04620_rsp) >= 0x41, "sub_0xbc04620 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=this (self), rdx=a1, r8=a2, r9=a3. Returns RAX:
//   - sub_75720's return (a pointer) when *(a2+8) is negative (allocator fatal path);
//   - sub_56c9fc0's return (= this) on the normal copy path.
// Arguments: (void* this, void* a1, void* a2, void* a3).
uintptr_t sub_bc04620(void* self, void* a1, void* a2, void* a3);

// Boundary callees (native_boundary.tsv): prototypes only, defined by the game.
void* sub_75720();
void sub_9bc830(void* size);

} // namespace native::helpers
