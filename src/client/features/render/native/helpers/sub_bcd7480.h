#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd7480, reverse-engineered from the disassembly
// of [0xbcd7480, 0xbcd75dc), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7480_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t maxIndex;        // +0x20: std::uint8_t R  (R/W cited: 0xbcd749e:R)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    std::uint8_t baseOffset;      // +0x28: std::uint8_t R  (R/W cited: 0xbcd74ba:R)
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f padding (no observed access)
    void* vtablePtr;              // +0x30: void* R // vtable-call slot(s) slot 14  (R/W cited: 0xbcd7492:R)
    std::uint8_t pad0x38[0x38];   // +0x38..+0x6f padding (no observed access)
    std::uint64_t hashState;      // +0x70: std::uint64_t R/W  (R/W cited: 0xbcd74d4:R, 0xbcd751a:W, 0xbcd7560:R, 0xbcd75c5:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7480_rdx {
    std::uint16_t packedIndex;    // +0x00: std::uint16_t R  (R/W cited: 0xbcd748f:R, 0xbcd74cb:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7480_r8 {
    void* resourcePtr;            // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbcd74ab:R, 0xbcd751e:R)
    void* resourceData;           // +0x08: void* R // vtable-call slot(s) slot 14  (R/W cited: 0xbcd74be:R, 0xbcd7521:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd7480_rcx, maxIndex) == 0x20, "sub_bcd7480: rcx maxIndex at +0x20");
static_assert(offsetof(sub_bcd7480_rcx, baseOffset) == 0x28, "sub_bcd7480: rcx baseOffset at +0x28");
static_assert(offsetof(sub_bcd7480_rcx, vtablePtr) == 0x30, "sub_bcd7480: rcx vtablePtr at +0x30");
static_assert(offsetof(sub_bcd7480_rcx, hashState) == 0x70, "sub_bcd7480: rcx hashState at +0x70");
static_assert(sizeof(sub_bcd7480_rcx) >= 0x78, "sub_bcd7480: rcx sizeof lower bound (0x78)");

static_assert(offsetof(sub_bcd7480_rdx, packedIndex) == 0x0, "sub_bcd7480: rdx packedIndex at +0x0");
static_assert(sizeof(sub_bcd7480_rdx) >= 0x2, "sub_bcd7480: rdx sizeof lower bound (0x2)");

static_assert(offsetof(sub_bcd7480_r8, resourcePtr) == 0x0, "sub_bcd7480: r8 resourcePtr at +0x0");
static_assert(offsetof(sub_bcd7480_r8, resourceData) == 0x8, "sub_bcd7480: r8 resourceData at +0x8");
static_assert(sizeof(sub_bcd7480_r8) >= 0x10, "sub_bcd7480: r8 sizeof lower bound (0x10)");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from disassembly.
// rcx = sub_bcd7480_rcx*, rdx = sub_bcd7480_rdx*, r8 = sub_bcd7480_r8*
// Returns: uintptr_t (matches rax at return; value unspecified on normal path, calls boundary on error)
uintptr_t sub_bcd7480(sub_bcd7480_rcx* context, sub_bcd7480_rdx* args, sub_bcd7480_r8* resources);

} // namespace native::helpers