#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_567cf50, reverse-engineered from the disassembly
// of [0x567cf50, 0x567d050), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx this/a1/a2 and any
// other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Field names/meanings are best-effort interpretations of the observed accesses.

// Struct for base register rcx (dereferenced in this function)
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field evidence:
//   rcx+0x8:  pointer R  (0x567cfee:R) -> bucket chain head / nil
//   rcx+0x18: pointer R  (0x567cff2:R) -> bucket entries array base
//   rcx+0x30: byte     R  (0x567cfea:R) -> hash mask
#pragma pack(push, 1)
struct sub_567cf50_rcx {
    std::uint8_t pad0x00[0x8];
    void* f8;    // +0x08: pointer R  (0x567cfee:R)
    std::uint8_t pad0x10[0x8];
    void* f18;   // +0x18: pointer R  (0x567cff2:R)
    std::uint8_t pad0x20[0x10];
    std::uint8_t f30;  // +0x30: mask byte R  (0x567cfea:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
//   rdx+0x00: void* R  (0x567cf54:R) -> chain key pointer
//   rdx+0x08..0x0F: bytes read individually (0x567cf57..0x567cfbe, 0x567d008:R) -> FNV hash input
#pragma pack(push, 1)
struct sub_567cf50_rdx {
    void* f0;   // +0x00: void* R  (0x567cf54:R)
    std::uint64_t f8;  // +0x08: std::uint64_t R  (0x567cf57..0x567cfbe, 0x567d008:R)
};
#pragma pack(pop)

// Note: base register r8 (= key->f0) is overwritten at 0x567cf54 and never
// dereferenced as a memory base in this function, so no state struct is needed.

static_assert(offsetof(sub_567cf50_rcx, f8) == 0x8, "sub_0x567cf50 rcx+0x8 field");
static_assert(offsetof(sub_567cf50_rcx, f18) == 0x18, "sub_0x567cf50 rcx+0x18 field");
static_assert(offsetof(sub_567cf50_rcx, f30) == 0x30, "sub_0x567cf50 rcx+0x30 field");
static_assert(sizeof(sub_567cf50_rcx) >= 0x31, "sub_0x567cf50 rcx sizeof lower bound");

static_assert(offsetof(sub_567cf50_rdx, f0) == 0x0, "sub_0x567cf50 rdx+0x0 field");
static_assert(offsetof(sub_567cf50_rdx, f8) == 0x8, "sub_0x567cf50 rdx+0x8 field");
static_assert(sizeof(sub_567cf50_rdx) >= 0x10, "sub_0x567cf50 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument 1 (rcx) is the map/self pointer; argument 2
// (rdx) is the key object; argument 3 (r8) is received but immediately overwritten by
// key->f0 and never used. Returns 1 (found) or 0 (not found) in al.
uintptr_t sub_567cf50(void* self, void* key, void* chain);

} // namespace native::helpers
