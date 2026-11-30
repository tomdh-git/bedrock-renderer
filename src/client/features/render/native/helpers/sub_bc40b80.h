#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc40b80, reverse-engineered from the disassembly
// of [0xbc40b80, 0xbc40d32), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse
// engineered from the access pattern (std::string-like object with 16-byte SSO buffer,
// followed by an embedded vector at +0x40).
// One struct per base register that is dereferenced (rcx/rdx this/a1/a2 and
// any other register used as a memory base). Field sits exactly at its
// observed offset (packed layout); offsetof() static_asserts pin every offset.

// Struct for base register rcx (the `self` / destination object) [proven base, field meanings reverse engineered]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// +0x00..+0x0f: 16-byte header block copied from source (movups)
// +0x10:        8-byte field copied from source (mov)
// +0x18..+0x27: 16-byte string data buffer (SSO) or heap data pointer (movups/mov)
// +0x28:        string size (uint64)
// +0x30:        string capacity (uint64)
// +0x38:        uint32 field
// +0x3c:        uint16 field
// +0x40..+0x6f: embedded vector object (data/end/cap_end pointers + zeroed bytes)
// +0x78:        zero byte
// +0x80:        zero byte
#pragma pack(push, 1)
struct sub_bc40b80_rcx {
    void* f0[2];             // +0x00: void*[2] R/W  (movups 16B block copy)  (R/W cited: 0xbc40bab:R, 0xbc40bae:W)
    void* f10;               // +0x10: void* R/W     (8-byte mov)             (R/W cited: 0xbc40ba3:R, 0xbc40ba7:W)
    std::uint8_t f18[16];    // +0x18: uint8_t[16] R/W  (data ptr / SSO buffer)  (R/W cited: 0xbc40bb4:W, 0xbc40be4:R/lea, 0xbc40bf7:W, 0xbc40c72:W)
    std::uint64_t size;      // +0x28: std::uint64_t R/W   (string size)       (R/W cited: 0xbc40bb8:W, 0xbc40bbc:R, 0xbc40be8:W, 0xbc40c76:W)
    std::uint64_t capacity;  // +0x30: std::uint64_t R/W   (string capacity)   (R/W cited: 0xbc40bc0:R, 0xbc40bec:W, 0xbc40c7a:W)
    std::uint32_t f38;       // +0x38: std::uint32_t R/W   (R/W cited: 0xbc40c9c:R, 0xbc40c9f:W)
    std::uint16_t f3c;       // +0x3c: std::uint16_t R/W   (R/W cited: 0xbc40c93:R, 0xbc40c97:W)
    std::uint8_t pad0x3e[2]; // +0x3e..+0x3f padding (no observed access)
    void* vec_data;          // +0x40: void* W       (vector data pointer)   (W cited: 0xbc40ca3:R/lea, 0xbc40cb7:W)
    void* vec_end;           // +0x48: void* W       (vector end pointer)    (W cited: 0xbc40cb7:W)
    void* vec_cap;           // +0x50: void* W       (vector cap_end pointer) (W cited: 0xbc40cbc:W)
    std::uint8_t pad0x58[32];// +0x58..+0x77 zeroed block (W cited: 0xbc40cbc:W, 0xbc40cc1:W)
    std::uint8_t f78;        // +0x78: std::uint8_t W (zero byte)            (W cited: 0xbc40ca7:W)
    std::uint8_t pad0x79[7]; // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;        // +0x80: std::uint8_t W (zero byte)            (W cited: 0xbc40cac:W, 0xbc40cda:W)
};
#pragma pack(pop)

// Struct for base register rdx (the `source` object) [proven base, field meanings reverse engineered]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// +0x00..+0x0f: 16-byte header block (R, movups)
// +0x10:        8-byte field (R, mov)
// +0x18..+0x27: 16-byte data buffer / pointer (R, mov + lea)
// +0x28:        string size (R, mov)
// +0x30:        string capacity (R, cmp)
// +0x38:        uint32 field (R, mov eax)
// +0x3c:        uint16 field (R, movzx)
#pragma pack(push, 1)
struct sub_bc40b80_rdx {
    std::uint64_t f0[2];    // +0x00: std::uint64_t[2] R  (movups 16B block read) (R cited: 0xbc40bab:R)
    void* f10;              // +0x10: void* R           (8-byte mov)             (R cited: 0xbc40ba3:R)
    std::uint8_t f18[16];   // +0x18: uint8_t[16] R     (data ptr / SSO buffer)  (R cited: 0xbc40bc7:R, 0xbc40bcd:R/lea)
    std::uint64_t f28;      // +0x28: std::uint64_t R   (string size)           (R cited: 0xbc40bbc:R)
    std::uint64_t f30;      // +0x30: std::uint64_t R   (string capacity)       (R cited: 0xbc40bc0:R)
    std::uint32_t f38;      // +0x38: std::uint32_t R   (R cited: 0xbc40c9c:R)
    std::uint16_t f3c;      // +0x3c: std::uint16_t R   (R cited: 0xbc40c93:R)
    std::uint8_t pad0x3e[0x42]; // +0x3e..+0x7f padding (no observed access)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc40b80_rcx, f0) == 0x0, "sub_0xbc40b80 rcx+0x0 field");
static_assert(offsetof(sub_bc40b80_rcx, f10) == 0x10, "sub_0xbc40b80 rcx+0x10 field");
static_assert(offsetof(sub_bc40b80_rcx, f18) == 0x18, "sub_0xbc40b80 rcx+0x18 field");
static_assert(offsetof(sub_bc40b80_rcx, size) == 0x28, "sub_0xbc40b80 rcx+0x28 field");
static_assert(offsetof(sub_bc40b80_rcx, capacity) == 0x30, "sub_0xbc40b80 rcx+0x30 field");
static_assert(offsetof(sub_bc40b80_rcx, f38) == 0x38, "sub_0xbc40b80 rcx+0x38 field");
static_assert(offsetof(sub_bc40b80_rcx, f3c) == 0x3c, "sub_0xbc40b80 rcx+0x3c field");
static_assert(offsetof(sub_bc40b80_rcx, vec_data) == 0x40, "sub_0xbc40b80 rcx+0x40 field");
static_assert(offsetof(sub_bc40b80_rcx, vec_end) == 0x48, "sub_0xbc40b80 rcx+0x48 field");
static_assert(offsetof(sub_bc40b80_rcx, vec_cap) == 0x50, "sub_0xbc40b80 rcx+0x50 field");
static_assert(offsetof(sub_bc40b80_rcx, f78) == 0x78, "sub_0xbc40b80 rcx+0x78 field");
static_assert(offsetof(sub_bc40b80_rcx, f80) == 0x80, "sub_0xbc40b80 rcx+0x80 field");
static_assert(sizeof(sub_bc40b80_rcx) >= 0x81, "sub_0xbc40b80 rcx sizeof lower bound");

static_assert(offsetof(sub_bc40b80_rdx, f0) == 0x0, "sub_0xbc40b80 rdx+0x0 field");
static_assert(offsetof(sub_bc40b80_rdx, f10) == 0x10, "sub_0xbc40b80 rdx+0x10 field");
static_assert(offsetof(sub_bc40b80_rdx, f18) == 0x18, "sub_0xbc40b80 rdx+0x18 field");
static_assert(offsetof(sub_bc40b80_rdx, f28) == 0x28, "sub_0xbc40b80 rdx+0x28 field");
static_assert(offsetof(sub_bc40b80_rdx, f30) == 0x30, "sub_0xbc40b80 rdx+0x30 field");
static_assert(offsetof(sub_bc40b80_rdx, f38) == 0x38, "sub_0xbc40b80 rdx+0x38 field");
static_assert(offsetof(sub_bc40b80_rdx, f3c) == 0x3c, "sub_0xbc40b80 rdx+0x3c field");
static_assert(sizeof(sub_bc40b80_rdx) >= 0x80, "sub_0xbc40b80 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = self (destination object), rdx = source object, r8 = val (temporary Slot object)
//   return = rax = self
uintptr_t sub_bc40b80(void* self, void* source, void* val);

} // namespace native::helpers
