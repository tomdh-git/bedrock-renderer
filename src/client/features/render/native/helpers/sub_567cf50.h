#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_567cf50, reverse-engineered from the disassembly
// of [0x567cf50, 0x567d050), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8 this/a1/a2 and any
// other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Field names/meanings are best-effort interpretations of the observed accesses.

// Struct for base register rcx (dereferenced in this function)
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field evidence:
//   rcx+0x8:  pointer R  (0x567cfee:R) -> bucket array pointer
//   rcx+0x18: pointer R  (0x567cff2:R) -> bucket entries base pointer
//   rcx+0x30: byte     R  (0x567cfea:R) -> mask (offsets into this table)
#pragma pack(push, 1)
struct sub_567cf50_rcx {
    std::uint8_t pad0x00[0x8];
    void* f8;   // +0x08: pointer R  (0x567cfee:R)
    std::uint8_t pad0x10[0x8];
    void* f18;  // +0x18: pointer R  (0x567cff2:R)
    std::uint8_t pad0x20[0x10];
    std::uint8_t f30;  // +0x30: mask byte R  (0x567cfea:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
//   rdx+0x00: void* R  (0x567cf54:R) -> object whose f8/f10 are used as keys
//   rdx+0x08: uint64 R  (0x567cf57:R, 0x567d008:R) -> first FNV key word
//   rdx+0x09..0x0F: bytes read individually (0x567cf76..0x567cfbe) -> remaining FNV key bytes
#pragma pack(push, 1)
struct sub_567cf50_rdx {
    void* f0;   // +0x00: void* R  (0x567cf54:R)
    std::uint64_t f8;  // +0x08: std::uint64_t R  (0x567cf57:R, 0x567d008:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function)
//   r8+0x08: pointer R  (0x567d025:R) -> linked-entry next pointer
//   r8+0x10: byte   R  (0x567d00c:R, 0x567d029:R) -> key low byte
//   r8+0x18: byte   R  (0x567d02f:R) -> key high byte
#pragma pack(push, 1)
struct sub_567cf50_r8 {
    std::uint8_t pad0x00[0x8];
    void* f8;   // +0x08: pointer R  (0x567d025:R)
    std::uint8_t f10;  // +0x10: byte R  (0x567d00c:R, 0x567d029:R)
    std::uint8_t pad0x11[0x7];
    std::uint8_t f18;  // +0x18: byte R  (0x567d02f:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_567cf50_rcx, f8) == 0x8, "sub_0x567cf50 rcx+0x8 field");
static_assert(offsetof(sub_567cf50_rcx, f18) == 0x18, "sub_567cf50 rcx+0x18 field");
static_assert(offsetof(sub_567cf50_rcx, f30) == 0x30, "sub_0x567cf50 rcx+0x30 field");
static_assert(sizeof(sub_567cf50_rcx) >= 0x31, "sub_0x567cf50 rcx sizeof lower bound");

static_assert(offsetof(sub_567cf50_rdx, f0) == 0x0, "sub_0x567cf50 rdx+0x0 field");
static_assert(offsetof(sub_567cf50_rdx, f8) == 0x8, "sub_0x567cf50 rdx+0x8 field");
static_assert(sizeof(sub_567cf50_rdx) >= 0x10, "sub_0x567cf50 rdx sizeof lower bound");

static_assert(offsetof(sub_567cf50_r8, f8) == 0x8, "sub_0x567cf50 r8+0x8 field");
static_assert(offsetof(sub_567cf50_r8, f10) == 0x10, "sub_0x567cf50 r8+0x10 field");
static_assert(offsetof(sub_567cf50_r8, f18) == 0x18, "sub_0x567cf50 r8+0x18 field");
static_assert(sizeof(sub_567cf50_r8) >= 0x19, "sub_0x567cf50 r8 sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument 1 (rcx) is the table/self pointer; argument 2
// (rdx) is the key object; argument 3 (r8) is the initial chain/entry pointer. Returns
// 1 (found) or 0 (not found) in al.
uintptr_t sub_567cf50(void* self, void* key, void* chain);

} // namespace native::helpers
