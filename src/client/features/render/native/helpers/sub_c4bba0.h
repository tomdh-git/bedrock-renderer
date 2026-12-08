#pragma once

#include <cstdint>

namespace native::helpers {

// State layout for sub_c4bba0 ([0xc4bba0, 0xc4be6a)).
// Offsets/widths are proven from the instruction operands; field names reflect
// the observed usage. Each struct is packed so offsetof() matches the observed
// offset exactly; sizeof is a lower bound (the real object may be larger).

// Output pair written through out ([rsp+0x40]): {first, second}.
// 0xc4be52 writes 8 bytes at +0x00, 0xc4be55 writes 8 bytes at +0x08.
#pragma pack(push, 1)
struct sub_c4bba0_out {
    std::uintptr_t first;   // +0x00: 8-byte W  (0xc4be52:W)
    std::uintptr_t second;  // +0x08: 8-byte W  (0xc4be55:W)
};
#pragma pack(pop)

// Key/search object (argument a3, base r9): {key, buf, pad, len, cap}.
// buf holds a heap pointer when cap >= 0x10, otherwise inline bytes at &buf.
#pragma pack(push, 1)
struct sub_c4bba0_keyobj {
    std::uint64_t key;      // +0x00: 8-byte R  (0xc4bbf3:R)
    std::uint64_t buf;      // +0x08: 8-byte R  (0xc4bbe0:R, 0xc4bbe6:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 no observed access
    std::uint64_t len;      // +0x18: 8-byte R  (0xc4bbfb:R)
    std::uint64_t cap;      // +0x20: 8-byte R  (0xc4bbd9:R)
};
#pragma pack(pop)

// Record element (0x30 stride): {key, buf, pad, len, cap}.
// buf holds a heap pointer when cap >= 0x10, otherwise inline bytes at &buf.
#pragma pack(push, 1)
struct sub_c4bba0_rec {
    std::uint64_t key;      // +0x00: 8-byte R  (0xc4bc3e:R, 0xc4bd20:R)
    std::uint64_t buf;      // +0x08: 8-byte R  (0xc4bc50:R, 0xc4bc70:R, 0xc4bd31:R, 0xc4bd40:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 no observed access
    std::uint64_t len;      // +0x18: 8-byte R  (0xc4bc74:R, 0xc4bd45:R)
    std::uint64_t cap;      // +0x20: 8-byte R  (0xc4bc49:R, 0xc4bd29:R)
};
#pragma pack(pop)

// Stack slots [rsp+0x28, 0x48).
#pragma pack(push, 1)
struct sub_c4bba0_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 no observed access
    std::uint64_t slot28;         // +0x28: 8-byte R/W  (search buffer pointer)
    std::uint64_t slot30;         // +0x30: 8-byte R/W  (search limit / saved len)
    std::uint64_t slot38;         // +0x38: 8-byte R/W  (search key)
    std::uint64_t slot40;         // +0x40: 8-byte R/W  (out pointer)
};
#pragma pack(pop)

static_assert(offsetof(sub_c4bba0_out, first) == 0x0, "sub_c4bba0 out+0x0 field");
static_assert(offsetof(sub_c4bba0_out, second) == 0x8, "sub_c4bba0 out+0x8 field");
static_assert(sizeof(sub_c4bba0_out) >= 0x10, "sub_c4bba0 out sizeof lower bound");

static_assert(offsetof(sub_c4bba0_keyobj, key) == 0x0, "sub_c4bba0 keyobj+0x0 field");
static_assert(offsetof(sub_c4bba0_keyobj, buf) == 0x8, "sub_c4bba0 keyobj+0x8 field");
static_assert(offsetof(sub_c4bba0_keyobj, len) == 0x18, "sub_c4bba0 keyobj+0x18 field");
static_assert(offsetof(sub_c4bba0_keyobj, cap) == 0x20, "sub_c4bba0 keyobj+0x20 field");
static_assert(sizeof(sub_c4bba0_keyobj) >= 0x28, "sub_c4bba0 keyobj sizeof lower bound");

static_assert(offsetof(sub_c4bba0_rec, key) == 0x0, "sub_c4bba0 rec+0x0 field");
static_assert(offsetof(sub_c4bba0_rec, buf) == 0x8, "sub_c4bba0 rec+0x8 field");
static_assert(offsetof(sub_c4bba0_rec, len) == 0x18, "sub_c4bba0 rec+0x18 field");
static_assert(offsetof(sub_c4bba0_rec, cap) == 0x20, "sub_c4bba0 rec+0x20 field");
static_assert(sizeof(sub_c4bba0_rec) >= 0x28, "sub_c4bba0 rec sizeof lower bound");

static_assert(offsetof(sub_c4bba0_rsp, slot28) == 0x28, "sub_c4bba0 rsp+0x28 field");
static_assert(offsetof(sub_c4bba0_rsp, slot30) == 0x30, "sub_c4bba0 rsp+0x30 field");
static_assert(offsetof(sub_c4bba0_rsp, slot38) == 0x38, "sub_c4bba0 rsp+0x38 field");
static_assert(offsetof(sub_c4bba0_rsp, slot40) == 0x40, "sub_c4bba0 rsp+0x40 field");
static_assert(sizeof(sub_c4bba0_rsp) >= 0x48, "sub_c4bba0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX=out pointer, RDX=array base, R8=array end,
// R9=key object. Returns the out pointer. The out pair {first,second} is written
// through out before returning.
// sub_eec6eb0 is an IAT tail-forwarder (0xeec6eb0 jmp qword ptr [0xF9A8A90]); it is
// neither in the lift set nor in native_boundary.tsv. Call it directly as
// native::sub_eec6eb0(ptr1, ptr2, num) returning int (memcmp-compatible).
uintptr_t sub_c4bba0(void* out, void* array_base, void* array_end, void* keyobj);

} // namespace native::helpers
