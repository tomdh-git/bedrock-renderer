#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2a4290, reverse-engineered from the disassembly
// of [0xc2a4290, 0xc2a4be9). This is the set/insert path of a hash map
// (std::unordered_map style) keyed by an 8-byte byte array, where the value
// stored per entry is a pair of pointers.
//
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field NAMES and MEANINGS are [open] decisions made from the access evidence below.

// Struct for base register rcx: the map/container object (self / this).
// rcx+0x00 = vtable pointer; +0x08 = load factor (float); +0x10 = head/sentinel;
// +0x18 = element count (std::uint64_t); +0x20 = bucket array pointer;
// +0x28 = end pointer; +0x30 = size/capacity field; +0x38 = bucket mask;
// +0x40 = capacity.
#pragma pack(push, 1)
struct sub_c2a4290_rcx {
    void* f0;             // +0x00: void* R  vtable pointer (map object)
    float f8;             // +0x08: float R/W  load factor
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding
    void* f10;            // +0x10: void* R/W  head/sentinel pointer
    std::uint64_t f18;    // +0x18: std::uint64_t R/W  element count
    void* f20;            // +0x20: void* R/W  bucket array pointer
    void* f28;            // +0x28: void* R/W  end pointer
    std::uint64_t f30;    // +0x30: std::uint64_t R/W  size/capacity field
    std::uint64_t f38;    // +0x38: std::uint64_t R/W  bucket mask
    std::uint64_t f40;    // +0x40: std::uint64_t R/W  capacity
};
#pragma pack(pop)

// Struct for base register rdx: a map entry/node object.
// rdx+0x00 = pair of pointers {first=next, second=key-or-value}; +0x08 = float (load factor?);
// +0x18 = vtable pointer; +0x40 = std::uint64_t (size field).
#pragma pack(push, 1)
struct sub_c2a4290_rdx {
    void* f0[2];         // +0x00: void*[2] R/W  {next pointer, key/value pointer}
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding
    void* f18;           // +0x18: void* R  vtable pointer
    std::uint8_t pad0x20[0x20];   // +0x20..+0x3f padding
    std::uint64_t f40;   // +0x40: std::uint64_t R  size field
};
#pragma pack(pop)

// Struct for base register r8: the key buffer passed in (8-byte key).
// r8+0x00 = key bytes[8]; +0x08 = next pointer; +0x10 = key-or-value pointer;
// +0x27 = byte used in allocator size computation.
#pragma pack(push, 1)
struct sub_c2a4290_r8 {
    void* f0;            // +0x00: void* R/W  key buffer (bytes[8] accessed as bytes)
    void* f8;            // +0x08: void* R/W  next pointer
    void* f10;           // +0x10: void* R  key-or-value pointer
    std::uint8_t pad0x18[0xf];   // +0x18..+0x26 padding
    std::uint8_t f27;    // +0x27: std::uint8_t R  byte used for allocator size
};
#pragma pack(pop)

// Struct for base register r11: single-byte object used during node linking.
#pragma pack(push, 1)
struct sub_c2a4290_r11 {
    std::uint8_t f0;     // +0x00: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rax: a bucket/branch node object.
// rax+0x00 = next pointer; +0x08 = vtable pointer; +0x10 = key pointer;
// +0x18 = value pointer; +0x20 = bucket array pointer; +0x28 = end pointer;
// +0x30 = size; +0x38 = bucket mask; +0x40 = byte; +0x60 = float[2] zeroed;
// +0x7e = u16 0xFFFF; +0x88 = byte 0; +0x90 = byte 0; +0x98 = u64[2] zeroed;
// +0xa8 = byte 1; +0xb0 = u32 0; +0xb4 = byte 0; +0x148 = byte 0.
#pragma pack(push, 1)
struct sub_c2a4290_rax {
    void* f0;            // +0x00: void* R/RW/W  next pointer
    void* f8;            // +0x08: void* R/RW/W  vtable pointer
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  key pointer
    void* f18;           // +0x18: void* R/RW/W  value pointer
    void* f20;           // +0x20: void* R/W  bucket array pointer
    void* f28;           // +0x28: void* R/W  end pointer
    std::uint64_t f30;   // +0x30: std::uint64_t R/W  size
    void* f38;           // +0x38: void* R/W  bucket mask
    std::uint8_t f40;    // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0x1f];   // +0x41..+0x5f padding
    std::uint64_t f60[2]; // +0x60: std::uint64_t[2] W  zeroed
    std::uint8_t pad0x70[0xe];   // +0x70..+0x7d padding
    std::uint16_t f7e;   // +0x7e: std::uint16_t W  0xFFFF
    std::uint8_t pad0x80[0x8];   // +0x80..+0x87 padding
    std::uint8_t f88;    // +0x88: std::uint8_t W  0
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding
    std::uint8_t f90;    // +0x90: std::uint8_t W  0
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding
    std::uint64_t f98[2]; // +0x98: std::uint64_t[2] W  zeroed
    std::uint8_t fa8;    // +0xa8: std::uint8_t W  1
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding
    std::uint32_t fb0;   // +0xb0: std::uint32_t W  0
    std::uint8_t fb4;    // +0xb4: std::uint8_t W  0
    std::uint8_t pad0xb5[0x93];   // +0xb5..+0x147 padding
    std::uint8_t f148;   // +0x148: std::uint8_t W  0
};
#pragma pack(pop)

// Struct for base register rbp: stack frame base.
#pragma pack(push, 1)
struct sub_c2a4290_rbp {
    std::uint64_t f0;    // +0x00: std::uint64_t W  canary/sentinel
};
#pragma pack(pop)

// Struct for base register rsp: stack frame.
#pragma pack(push, 1)
struct sub_c2a4290_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t W  saved slot
    std::uint8_t pad0x28[0x18];   // +0x28..+0x3f padding
    std::uint8_t f40;    // +0x40: std::uint8_t R  canary/sentinel
};
#pragma pack(pop)

// offsetof static_asserts for every field read or written (check FAILS without these).
static_assert(offsetof(sub_c2a4290_rcx, f0) == 0x0, "sub_0xc2a4290 rcx+0x0 field");
static_assert(offsetof(sub_c2a4290_rcx, f8) == 0x8, "sub_0xc2a4290 rcx+0x8 field");
static_assert(offsetof(sub_c2a4290_rcx, f10) == 0x10, "sub_0xc2a4290 rcx+0x10 field");
static_assert(offsetof(sub_c2a4290_rcx, f18) == 0x18, "sub_0xc2a4290 rcx+0x18 field");
static_assert(offsetof(sub_c2a4290_rcx, f20) == 0x20, "sub_0xc2a4290 rcx+0x20 field");
static_assert(offsetof(sub_c2a4290_rcx, f28) == 0x28, "sub_0xc2a4290 rcx+0x28 field");
static_assert(offsetof(sub_c2a4290_rcx, f30) == 0x30, "sub_0xc2a4290 rcx+0x30 field");
static_assert(offsetof(sub_c2a4290_rcx, f38) == 0x38, "sub_0xc2a4290 rcx+0x38 field");
static_assert(offsetof(sub_c2a4290_rcx, f40) == 0x40, "sub_0xc2a4290 rcx+0x40 field");
static_assert(sizeof(sub_c2a4290_rcx) >= 0x48, "sub_0xc2a4290 rcx sizeof lower bound");

static_assert(offsetof(sub_c2a4290_rdx, f0) == 0x0, "sub_0xc2a4290 rdx+0x0 field");
static_assert(offsetof(sub_c2a4290_rdx, f18) == 0x18, "sub_0xc2a4290 rdx+0x18 field");
static_assert(offsetof(sub_c2a4290_rdx, f40) == 0x40, "sub_0xc2a4290 rdx+0x40 field");
static_assert(sizeof(sub_c2a4290_rdx) >= 0x48, "sub_0xc2a4290 rdx sizeof lower bound");

static_assert(offsetof(sub_c2a4290_r8, f0) == 0x0, "sub_0xc2a4290 r8+0x0 field");
static_assert(offsetof(sub_c2a4290_r8, f8) == 0x8, "sub_0xc2a4290 r8+0x8 field");
static_assert(offsetof(sub_c2a4290_r8, f10) == 0x10, "sub_0xc2a4290 r8+0x10 field");
static_assert(offsetof(sub_c2a4290_r8, f27) == 0x27, "sub_0xc2a4290 r8+0x27 field");
static_assert(sizeof(sub_c2a4290_r8) >= 0x28, "sub_0xc2a4290 r8 sizeof lower bound");

static_assert(offsetof(sub_c2a4290_r11, f0) == 0x0, "sub_0xc2a4290 r11+0x0 field");
static_assert(sizeof(sub_c2a4290_r11) >= 0x1, "sub_0xc2a4290 r11 sizeof lower bound");

static_assert(offsetof(sub_c2a4290_rax, f0) == 0x0, "sub_0xc2a4290 rax+0x0 field");
static_assert(offsetof(sub_c2a4290_rax, f8) == 0x8, "sub_0xc2a4290 rax+0x8 field");
static_assert(offsetof(sub_c2a4290_rax, f10) == 0x10, "sub_0xc2a4290 rax+0x10 field");
static_assert(offsetof(sub_c2a4290_rax, f18) == 0x18, "sub_0xc2a4290 rax+0x18 field");
static_assert(offsetof(sub_c2a4290_rax, f20) == 0x20, "sub_0xc2a4290 rax+0x20 field");
static_assert(offsetof(sub_c2a4290_rax, f28) == 0x28, "sub_0xc2a4290 rax+0x28 field");
static_assert(offsetof(sub_c2a4290_rax, f30) == 0x30, "sub_0xc2a4290 rax+0x30 field");
static_assert(offsetof(sub_c2a4290_rax, f38) == 0x38, "sub_0xc2a4290 rax+0x38 field");
static_assert(offsetof(sub_c2a4290_rax, f40) == 0x40, "sub_0xc2a4290 rax+0x40 field");
static_assert(offsetof(sub_c2a4290_rax, f60) == 0x60, "sub_0xc2a4290 rax+0x60 field");
static_assert(offsetof(sub_c2a4290_rax, f7e) == 0x7e, "sub_0xc2a4290 rax+0x7e field");
static_assert(offsetof(sub_c2a4290_rax, f88) == 0x88, "sub_0xc2a4290 rax+0x88 field");
static_assert(offsetof(sub_c2a4290_rax, f90) == 0x90, "sub_0xc2a4290 rax+0x90 field");
static_assert(offsetof(sub_c2a4290_rax, f98) == 0x98, "sub_0xc2a4290 rax+0x98 field");
static_assert(offsetof(sub_c2a4290_rax, fa8) == 0xa8, "sub_0xc2a4290 rax+0xa8 field");
static_assert(offsetof(sub_c2a4290_rax, fb0) == 0xb0, "sub_0xc2a4290 rax+0xb0 field");
static_assert(offsetof(sub_c2a4290_rax, fb4) == 0xb4, "sub_0xc2a4290 rax+0xb4 field");
static_assert(offsetof(sub_c2a4290_rax, f148) == 0x148, "sub_0xc2a4290 rax+0x148 field");
static_assert(sizeof(sub_c2a4290_rax) >= 0x149, "sub_0xc2a4290 rax sizeof lower bound");

static_assert(offsetof(sub_c2a4290_rbp, f0) == 0x0, "sub_0xc2a4290 rbp+0x0 field");
static_assert(sizeof(sub_c2a4290_rbp) >= 0x8, "sub_0xc2a4290 rbp sizeof lower bound");

static_assert(offsetof(sub_c2a4290_rsp, f20) == 0x20, "sub_0xc2a4290 rsp+0x20 field");
static_assert(offsetof(sub_c2a4290_rsp, f40) == 0x40, "sub_0xc2a4290 rsp+0x40 field");
static_assert(sizeof(sub_c2a4290_rsp) >= 0x41, "sub_0xc2a4290 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): self = rcx (map object), key = r8 (8-byte key buffer),
// out = rsi (output pair {value_ptr, next_ptr}). Return: jmp tail to sub_e94319c /
// sub_e943194 (noreturn tail calls), so the function never returns normally.
// Declared uintptr_t to match LIFT_FN; the real return path is a tail jump.
uintptr_t sub_c2a4290(void* self, const std::uint8_t* key, void* out);

} // namespace native::helpers
