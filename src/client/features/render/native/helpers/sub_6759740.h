#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6759740, reverse-engineered from the disassembly
// of [0x6759740, 0x6759e95), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (a1) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6759740_a1 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (cited: 0x6759855:R, 0x6759864:W, 0x6759927:W, 0x6759a5b:R, 0x6759ab5:R, 0x6759afc:R, 0x6759beb:R)
    // +0x08: std::uint64_t R/RW  (cited: 0x67597f9:R, 0x6759808:RW, 0x675985c:R, 0x6759923:R)   [subsumed by f0[1]]
    // +0x0c: std::uint32_t RW  (cited: 0x6759a55:RW, 0x6759aaf:RW, 0x6759af6:RW, 0x6759be5:RW)   [subsumed by f0[1] overlap]
    std::uint8_t f10;      // +0x10: std::uint8_t R  (cited: 0x675986c:R)
    std::uint8_t pad0x11[0x7];
    std::uint64_t f18;     // +0x18: std::uint64_t R  (cited: 0x675988a:R)
};
#pragma pack(pop)

// Struct for base register r8 (a2) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6759740_a2 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (cited: 0x6759a41:R, 0x6759a45:W)
};
#pragma pack(pop)

// Struct for base register r9 (element pointer, 0x10-byte elements with refcounted payload) [proven base, [open] name/meaning]
// Each element: [0] payload ptr, [8] refcount (offset 8), [0xc] weak refcount (offset c)
// The payload at [0] has a vtable at [0] with at least 2 slots: slot 0 (destroy), slot 1 (release)
#pragma pack(push, 1)
struct sub_6759740_elem {
    std::uint64_t f0[2];   // +0x00: payload ptr (R/RW/W), refcount at +0x8 (R/RW/W), weak refcount at +0xc (RW)
    // +0x01: std::uint8_t R  (cited: 0x6759804:R, 0x67598c4:R, 0x6759984:R, 0x67599d9:R)   [subsumed]
    // +0x08: std::uint64_t R/RW/W  (cited: many)   [subsumed by f0[1]]
    // +0x0c: std::uint32_t RW  (cited: 0x67598f0:RW, 0x675992f:RW, 0x67599bb:RW, 0x6759d2b:RW, 0x6759d56:RW, 0x6759dd2:RW, 0x6759e21:RW, 0x6759e52:RW)   [subsumed]
    std::uint8_t f10;      // +0x10: std::uint8_t R  (cited: 0x675989b:R)
    std::uint8_t pad0x11[0x7];
    std::uint64_t f18;     // +0x18: std::uint64_t R  (cited: 0x67598af:R, 0x67598d2:R)
};
#pragma pack(pop)

// Struct for base register r13 (refcounted payload object with vtable) [proven base, [open] name/meaning]
// Object layout: [0] vtable ptr, [8] strong refcount, [c] weak refcount
#pragma pack(push, 1)
struct sub_6759740_payload {
    std::uint64_t vtable;  // +0x00: std::uint64_t R  (cited: 0x6759824:R, 0x675983b:R)
    std::uint32_t strong_ref; // +0x08: std::uint32_t R/RW  (cited: 0x675981d:RW, 0x67598b8:R, 0x67598c7:RW)
    std::uint32_t weak_ref;   // +0x0c: std::uint32_t RW  (cited: 0x6759834:RW)
};
#pragma pack(pop)

// Struct for base register rbp (output buffer, 0x10-byte slots) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6759740_output {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (cited: 0x6759851:W, 0x6759858:W, 0x6759a9d:R, 0x6759aa0:W, 0x6759b90:W, 0x6759b96:W, 0x6759d80:W, 0x6759d86:W, 0x6759e0d:R, 0x6759e10:W, 0x6759e72:W)
    // +0x08: std::uint64_t R/W  (cited: 0x6759860:W, 0x6759aed:R, 0x6759b9d:W, 0x6759d4d:R, 0x6759d8d:W, 0x6759e49:R, 0x6759e75:W)   [subsumed by f0[1]]
    std::uint8_t f10;      // +0x10: std::uint8_t R  (cited: 0x6759868:R)
};
#pragma pack(pop)

// Struct for base register rsi (element pointer, same as r9) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6759740_elem_si {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/RW/W  (cited: 0x6759880:W, 0x6759887:W, 0x675998e:R, 0x6759a4d:W, 0x6759aa3:R, 0x6759ad6:W, 0x6759bd1:R, 0x6759bd4:W, 0x6759c75:R, 0x6759c7b:W, 0x6759d7c:RW, 0x6759d83:R, 0x6759d91:W, 0x6759dc5:R)
    // +0x08: std::uint64_t R/W  (cited: 0x675988e:W, 0x6759967:R, 0x6759991:R, 0x6759a49:R, 0x6759ad9:W, 0x6759aff:R, 0x6759c81:R, 0x6759c89:W, 0x6759d89:R, 0x6759ddb:R, 0x6759e2a:R, 0x6759e5b:R)   [subsumed by f0[1]]
    std::uint8_t f10;      // +0x10: std::uint8_t R  (cited: 0x6759a68:R)
};
#pragma pack(pop)

// Stack frame layout (rsp-relative) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6759740_frame {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;      // +0x20: W  (cited: 0x6759a0e:W, 0x6759b18:W)
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;      // +0x28: W  (cited: 0x6759a09:W, 0x6759b13:W)
    std::uint8_t pad0x29[0xf];
    std::uint64_t f38;     // +0x38: R/W  (cited: 0x67597b5:W, 0x675994e:R, 0x67599e7:R, 0x67599f1:R, 0x6759b3a:R)
    std::uint64_t f40;     // +0x40: R/W  (cited: 0x67599a6:W, 0x67599ab:R, 0x67599b6:R)
    std::uint64_t f48;     // +0x48: R/W  (cited: 0x67597ac:W, 0x67597c0:R, 0x6759c1d:R)
    void* f50;             // +0x50: void* R/W  (cited: 0x6759777:W, 0x67599f6:R, 0x6759a6f:R)
    std::uint64_t f58;     // +0x58: R/W  (cited: 0x675975e:W, 0x6759ad1:R, 0x6759e6d:R)
    std::uint64_t f60;     // +0x60: R  (cited: 0x6759a13:R, 0x6759a26:R, 0x6759b1d:R, 0x6759b30:R)
    std::uint64_t f68;     // +0x68: R  (cited: 0x6759a2b:R, 0x6759b35:R)
    std::uint8_t f70;      // +0x70: R/W  (cited: 0x6759753:W, 0x6759e7c:R)
    std::uint8_t pad0x71[0x7f];
    void* ff0;             // +0xf0: void* R  (cited: 0x6759763:R)
    std::uint64_t ff8;     // +0xf8: R  (cited: 0x675976f:R, 0x6759a01:R, 0x6759b0b:R, 0x6759b67:R, 0x6759bfa:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_6759740_a1, f0) == 0x0, "sub_0x6759740 a1+0x0 field");
static_assert(offsetof(sub_6759740_a1, f10) == 0x10, "sub_0x6759740 a1+0x10 field");
static_assert(offsetof(sub_6759740_a1, f18) == 0x18, "sub_0x6759740 a1+0x18 field");
static_assert(sizeof(sub_6759740_a1) >= 0x20, "sub_0x6759740 a1 sizeof lower bound");

static_assert(offsetof(sub_6759740_a2, f0) == 0x0, "sub_0x6759740 a2+0x0 field");
static_assert(sizeof(sub_6759740_a2) >= 0x10, "sub_0x6759740 a2 sizeof lower bound");

static_assert(offsetof(sub_6759740_elem, f0) == 0x0, "sub_0x6759740 elem+0x0 field");
static_assert(offsetof(sub_6759740_elem, f10) == 0x10, "sub_0x6759740 elem+0x10 field");
static_assert(offsetof(sub_6759740_elem, f18) == 0x18, "sub_0x6759740 elem+0x18 field");
static_assert(sizeof(sub_6759740_elem) >= 0x20, "sub_0x6759740 elem sizeof lower bound");

static_assert(offsetof(sub_6759740_payload, vtable) == 0x0, "sub_0x6759740 payload+0x0 field");
static_assert(offsetof(sub_6759740_payload, strong_ref) == 0x8, "sub_0x6759740 payload+0x8 field");
static_assert(offsetof(sub_6759740_payload, weak_ref) == 0xc, "sub_0x6759740 payload+0xc field");
static_assert(sizeof(sub_6759740_payload) >= 0x10, "sub_0x6759740 payload sizeof lower bound");

static_assert(offsetof(sub_6759740_output, f0) == 0x0, "sub_0x6759740 output+0x0 field");
static_assert(offsetof(sub_6759740_output, f10) == 0x10, "sub_0x6759740 output+0x10 field");
static_assert(sizeof(sub_6759740_output) >= 0x11, "sub_0x6759740 output sizeof lower bound");

static_assert(offsetof(sub_6759740_elem_si, f0) == 0x0, "sub_0x6759740 elem_si+0x0 field");
static_assert(offsetof(sub_6759740_elem_si, f10) == 0x10, "sub_0x6759740 elem_si+0x10 field");
static_assert(sizeof(sub_6759740_elem_si) >= 0x11, "sub_0x6759740 elem_si sizeof lower bound");

static_assert(offsetof(sub_6759740_frame, f20) == 0x20, "sub_0x6759740 frame+0x20 field");
static_assert(offsetof(sub_6759740_frame, f28) == 0x28, "sub_0x6759740 frame+0x28 field");
static_assert(offsetof(sub_6759740_frame, f38) == 0x38, "sub_0x6759740 frame+0x38 field");
static_assert(offsetof(sub_6759740_frame, f40) == 0x40, "sub_0x6759740 frame+0x40 field");
static_assert(offsetof(sub_6759740_frame, f48) == 0x48, "sub_0x6759740 frame+0x48 field");
static_assert(offsetof(sub_6759740_frame, f50) == 0x50, "sub_0x6759740 frame+0x50 field");
static_assert(offsetof(sub_6759740_frame, f58) == 0x58, "sub_0x6759740 frame+0x58 field");
static_assert(offsetof(sub_6759740_frame, f60) == 0x60, "sub_0x6759740 frame+0x60 field");
static_assert(offsetof(sub_6759740_frame, f68) == 0x68, "sub_0x6759740 frame+0x68 field");
static_assert(offsetof(sub_6759740_frame, f70) == 0x70, "sub_0x6759740 frame+0x70 field");
static_assert(offsetof(sub_6759740_frame, ff0) == 0xf0, "sub_0x6759740 frame+0xf0 field");
static_assert(offsetof(sub_6759740_frame, ff8) == 0xf8, "sub_0x6759740 frame+0xf8 field");
static_assert(sizeof(sub_6759740_frame) >= 0x100, "sub_0x6759740 frame sizeof lower bound");

// Vtable function types for payload object
using PayloadDestroyFn = void(__fastcall*)(sub_6759740_payload* this_ptr);
using PayloadReleaseFn = void(__fastcall*)(sub_6759740_payload* this_ptr);

// Signature (x64 Microsoft ABI): sub_6759740(void* self, sub_6759740_a1* a1, sub_6759740_a2* a2, uintptr_t count, sub_6759740_output* output, uintptr_t max_count)
uintptr_t sub_6759740(void* self, sub_6759740_a1* a1, sub_6759740_a2* a2, uintptr_t count, sub_6759740_output* output, uintptr_t max_count);

} // namespace native::helpers