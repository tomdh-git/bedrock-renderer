#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd7040, reverse-engineered from the disassembly
// of [0xbcd7040, 0xbcd719c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7040_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t maxIndex;       // +0x20: std::uint64_t R  (R/W cited: 0xbcd705e:R)
    std::uint64_t tableBaseOffset; // +0x28: std::uint64_t R  (R/W cited: 0xbcd707a:R)
    void* functionTable;          // +0x30: void* R // vtable-call slot(s) slot 14  (R/W cited: 0xbcd7052:R)
    std::uint8_t pad0x38[0x38];   // +0x38..+0x6f padding (no observed access)
    std::uint64_t hashState;      // +0x70: std::uint64_t R/W  (R/W cited: 0xbcd7094:R, 0xbcd70da:W, 0xbcd7120:R, 0xbcd7185:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7040_rdx {
    std::uint16_t index;          // +0x00: std::uint16_t R  (R/W cited: 0xbcd704f:R, 0xbcd708b:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7040_r8 {
    void* dataPtr;                // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbcd706b:R, 0xbcd70de:R)
    void* callbackPtr;            // +0x08: void* R // vtable-call slot(s) slot 14  (R/W cited: 0xbcd707e:R, 0xbcd70e1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd7040_rcx, maxIndex) == 0x20, "sub_0xbcd7040 rcx+0x20 field");
static_assert(offsetof(sub_bcd7040_rcx, tableBaseOffset) == 0x28, "sub_0xbcd7040 rcx+0x28 field");
static_assert(offsetof(sub_bcd7040_rcx, functionTable) == 0x30, "sub_0xbcd7040 rcx+0x30 field");
static_assert(offsetof(sub_bcd7040_rcx, hashState) == 0x70, "sub_0xbcd7040 rcx+0x70 field");
static_assert(sizeof(sub_bcd7040_rcx) >= 0x78, "sub_0xbcd7040 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd7040_rdx, index) == 0x0, "sub_0xbcd7040 rdx+0x0 field");
static_assert(sizeof(sub_bcd7040_rdx) >= 0x2, "sub_0xbcd7040 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd7040_r8, dataPtr) == 0x0, "sub_0xbcd7040 r8+0x0 field");
static_assert(offsetof(sub_bcd7040_r8, callbackPtr) == 0x8, "sub_0xbcd7040 r8+0x8 field");
static_assert(sizeof(sub_bcd7040_r8) >= 0x10, "sub_0xbcd7040 r8 sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly.
// Arguments: rcx = self (sub_bcd7040_rcx*), rdx = key (sub_bcd7040_rdx*), r8 = resource (sub_bcd7040_r8*)
// Return: uintptr_t (value in RAX at ret)
uintptr_t sub_bcd7040(sub_bcd7040_rcx* self, sub_bcd7040_rdx* key, sub_bcd7040_r8* resource);

} // namespace native::helpers