#pragma once

#include "client/features/render/native/helpers/sub_c280a80.h"
#include "client/features/render/native/helpers/sub_c280b90.h"

namespace native::helpers {

// Typed state layout(s) for sub_c281e50, reverse-engineered from the disassembly
// of [0xc281e50, 0xc28239e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c281e50_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xc281fd0:R, 0xc281fd4:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xc282020:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28202a:R)
    std::uint32_t f28;   // // +0x28: std::uint32_t R  (R/W cited: 0xc282033:R)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xc282043:R)
    std::uint8_t pad0x31[0x17];   // +0x31..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0xc282054:R)
    std::uint8_t pad0x49[0x17];   // +0x49..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0xc282065:R)
    std::uint8_t pad0x61[0x17];   // +0x61..+0x77 padding (no observed access)
    void* f78;   // // +0x78: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc281f69:R, 0xc28206e:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c281e50_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc281f94:R, 0xc281fae:R, 0xc281fef:R, 0xc282005:R, 0xc28215e:R, 0xc282178:R, 0xc28226d:R, 0xc282287:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc281f89:RW, 0xc281fe8:RW, 0xc282153:RW, 0xc282262:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc281fa3:RW, 0xc281ffe:RW, 0xc28216d:RW, 0xc28227c:RW)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c281e50_r12 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc281f6f:R, 0xc281f72:W, 0xc28235a:R, 0xc282373:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xc282350:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc282369:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xc2820c4:R, 0xc2821b4:R, 0xc2822c4:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc2820ce:R, 0xc2821c1:R, 0xc2822ce:R)
    std::uint32_t f28;   // // +0x28: std::uint32_t R  (R/W cited: 0xc2820d7:R, 0xc2821cd:R, 0xc2822d7:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c281e50_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc281f97:R, 0xc281ff2:R, 0xc2820ac:RW, 0xc282161:R, 0xc28218d:RW, 0xc282270:R, 0xc28235d:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc281fb1:R, 0xc282008:R, 0xc28217b:R, 0xc28228a:R, 0xc282376:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c281e50_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0xc281e68:W, 0xc28229c:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 4,slot 15  (R/W cited: 0xc281e88:W, 0xc281ea6:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xc281e90:W, 0xc282196:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc281ebc:W, 0xc28219b:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0xc281e60:W, 0xc282388:R)
    std::uint8_t pad0x41[0x7f];   // +0x41..+0xbf padding (no observed access)
    void* fc0;   // // +0xc0: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc281e70:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c281e50_rcx, f0) == 0x0, "sub_0xc281e50 rcx+0x0 field");
static_assert(offsetof(sub_c281e50_rcx, f10) == 0x10, "sub_0xc281e50 rcx+0x10 field");
static_assert(offsetof(sub_c281e50_rcx, f20) == 0x20, "sub_0xc281e50 rcx+0x20 field");
static_assert(offsetof(sub_c281e50_rcx, f28) == 0x28, "sub_0xc281e50 rcx+0x28 field");
static_assert(offsetof(sub_c281e50_rcx, f30) == 0x30, "sub_0xc281e50 rcx+0x30 field");
static_assert(offsetof(sub_c281e50_rcx, f48) == 0x48, "sub_0xc281e50 rcx+0x48 field");
static_assert(offsetof(sub_c281e50_rcx, f60) == 0x60, "sub_0xc281e50 rcx+0x60 field");
static_assert(offsetof(sub_c281e50_rcx, f78) == 0x78, "sub_0xc281e50 rcx+0x78 field");
static_assert(sizeof(sub_c281e50_rcx) >= 0x80, "sub_0xc281e50 rcx sizeof lower bound");

static_assert(offsetof(sub_c281e50_r8, f0) == 0x0, "sub_0xc281e50 r8+0x0 field");
static_assert(offsetof(sub_c281e50_r8, f8) == 0x8, "sub_0xc281e50 r8+0x8 field");
static_assert(offsetof(sub_c281e50_r8, fc) == 0xc, "sub_0xc281e50 r8+0xc field");
static_assert(sizeof(sub_c281e50_r8) >= 0x10, "sub_0xc281e50 r8 sizeof lower bound");

static_assert(offsetof(sub_c281e50_r12, f0) == 0x0, "sub_0xc281e50 r12+0x0 field");
static_assert(offsetof(sub_c281e50_r12, f10) == 0x10, "sub_0xc281e50 r12+0x10 field");
static_assert(offsetof(sub_c281e50_r12, f20) == 0x20, "sub_0xc281e50 r12+0x20 field");
static_assert(offsetof(sub_c281e50_r12, f28) == 0x28, "sub_0xc281e50 r12+0x28 field");
static_assert(sizeof(sub_c281e50_r12) >= 0x2c, "sub_0xc281e50 r12 sizeof lower bound");

static_assert(offsetof(sub_c281e50_rax, f0) == 0x0, "sub_0xc281e50 rax+0x0 field");
static_assert(offsetof(sub_c281e50_rax, f8) == 0x8, "sub_0xc281e50 rax+0x8 field");
static_assert(sizeof(sub_c281e50_rax) >= 0x10, "sub_0xc281e50 rax sizeof lower bound");

static_assert(offsetof(sub_c281e50_rsp, f20) == 0x20, "sub_0xc281e50 rsp+0x20 field");
static_assert(offsetof(sub_c281e50_rsp, f28) == 0x28, "sub_0xc281e50 rsp+0x28 field");
static_assert(offsetof(sub_c281e50_rsp, f30) == 0x30, "sub_0xc281e50 rsp+0x30 field");
static_assert(offsetof(sub_c281e50_rsp, f38) == 0x38, "sub_0xc281e50 rsp+0x38 field");
static_assert(offsetof(sub_c281e50_rsp, f40) == 0x40, "sub_0xc281e50 rsp+0x40 field");
static_assert(offsetof(sub_c281e50_rsp, fc0) == 0xc0, "sub_0xc281e50 rsp+0xc0 field");
static_assert(sizeof(sub_c281e50_rsp) >= 0xc8, "sub_0xc281e50 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - matches the prologue and register usage:
// rcx = a0 (src base), rdx = a1 (dst end), r8 = a2 (dst base), r9 = a3 (count),
// [rsp+0xC0] = a4 (total limit, 5th stack argument).
uintptr_t sub_c281e50(void* a0, void* a1, void* a2, uintptr_t a3, uintptr_t a4);

// Forward declarations for lifted callees (defined in sub_c280a80.h / sub_c280b90.h)
// sub_c280a80_rcx* sub_c280a80(sub_c280a80_rcx* dest, sub_c280a80_rdx* src);
// uintptr_t sub_c280b90(void* a0, void* a1);

// Indirect calls through the guarded data slot at 0xF99FFA0 (vtable-call dispatcher,
// game data slot holding sub_eea6040). Argument setup proven at 0xc281f9d etc.:
//   rcx = object pointer, rax = vtable function pointer -> reinterpret_cast<Fn>(rax)(rcx).
using vtable_dispatch_t = void(void* obj);

} // namespace native::helpers
