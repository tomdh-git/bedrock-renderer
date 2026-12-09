#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e0fc0, reverse-engineered from the disassembly
// of [0x67e0fc0, 0x67e1333), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e0fc0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 208,slot 238,slot 277  (R/W cited: 0x67e1061:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e0fc0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 208,slot 238,slot 277  (R/W cited: 0x67e1086:R, 0x67e10ba:R, 0x67e1103:R, 0x67e113f:R, 0x67e11b5:R, 0x67e11f0:R, 0x67e124f:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e0fc0_r8 {
    float f0;   // // +0x00: float W  (R/W cited: 0x67e10df:W, 0x67e1164:W, 0x67e1216:W)
    float f4;   // // +0x04: float W  (R/W cited: 0x67e121f:W)
    float f8;   // // +0x08: float R/W  (R/W cited: 0x67e1167:R, 0x67e1229:W)
    std::uint8_t pad0x0c[0x74];   // +0x0c..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67e117c:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e0fc0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 208,slot 238  (R/W cited: 0x67e10dc:R, 0x67e1161:R, 0x67e1212:R)
    // // +0x04: float R  (R/W cited: 0x67e121a:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f8;   // // +0x08: float R  (R/W cited: 0x67e116b:R, 0x67e1224:R)
    std::uint8_t pad0x0c[0x74];   // +0x0c..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 208,slot 238  (R/W cited: 0x67e1175:R, 0x67e1183:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// This struct represents the ThreadLocalObject value node returned by sub_5aba5c0 (ThreadLocalObject::get).
#pragma pack(push, 1)
struct sub_67e0fc0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67e12c4:R, 0x67e1313:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67e12d6:R, 0x67e12f2:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 208,slot 238,slot 277  (R/W cited: 0x67e1064:R, 0x67e1089:R, 0x67e10bd:R, 0x67e1106:R, 0x67e1142:R, 0x67e11b8:R, 0x67e11f3:R, 0x67e1252:R, 0x67e12c7:R, 0x67e12da:R, 0x67e1316:R)
    std::uint8_t pad0x18[0xf0];   // +0x18..+0x107 padding (no observed access)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x67e12a8:R)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding (no observed access)
    std::uint32_t f110;   // // +0x110: std::uint32_t R  (R/W cited: 0x67e12a2:R)
    std::uint8_t pad0x114[0x534];   // +0x114..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67e1053:R, 0x67e109e:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67e1098:R)
    std::uint8_t pad0x654[0x24];   // +0x654..+0x677 padding (no observed access)
    std::uint8_t f678;   // // +0x678: std::uint8_t R  (R/W cited: 0x67e1238:R, 0x67e1276:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    void* f680;   // // +0x680: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x67e1202:R, 0x67e122e:RW, 0x67e1270:R)
    std::uint8_t f688;   // // +0x688: std::uint8_t R  (R/W cited: 0x67e1209:R)
    std::uint8_t pad0x689[0xdf];   // +0x689..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67e119b:R, 0x67e11cd:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67e1151:R, 0x67e118e:RW, 0x67e11c7:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67e1158:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67e1029:R, 0x67e103e:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67e1038:R)
    std::uint8_t pad0x78c[0x114];   // +0x78c..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67e10ec:R, 0x67e112a:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    void* f8a8;   // // +0x8a8: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x67e10cc:R, 0x67e10e2:RW, 0x67e1124:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67e10d3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e0fc0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67e1005:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67e1001:W)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67e0ffd:W)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67e0ff9:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67e0ff5:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x67e0ff1:W)
    std::uint8_t pad0x51[0x1];   // +0x51..+0x51 padding (no observed access)
    std::uint8_t f52;   // // +0x52: std::uint8_t W  (R/W cited: 0x67e12b9:W)
    std::uint8_t pad0x53[0xd];   // +0x53..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t W  (R/W cited: 0x67e1021:W)
    std::uint8_t pad0x68[0xf];   // +0x68..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x67e1070:W, 0x67e108d:R, 0x67e10c9:W, 0x67e110a:R, 0x67e114e:W, 0x67e11bc:R, 0x67e11ff:W, 0x67e1256:R, 0x67e12d3:W, 0x67e131a:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x67e0fd5:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67e1115:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67e11d3:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67e1261:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e0fc0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67e0fcd:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e0fc0_rcx, f0) == 0x0, "sub_0x67e0fc0 rcx+0x0 field");
static_assert(sizeof(sub_67e0fc0_rcx) >= 0x8, "sub_0x67e0fc0 rcx sizeof lower bound");

static_assert(offsetof(sub_67e0fc0_rdx, f0) == 0x0, "sub_0x67e0fc0 rdx+0x0 field");
static_assert(sizeof(sub_67e0fc0_rdx) >= 0x8, "sub_0x67e0fc0 rdx sizeof lower bound");

static_assert(offsetof(sub_67e0fc0_r8, f0) == 0x0, "sub_0x67e0fc0 r8+0x0 field");
static_assert(offsetof(sub_67e0fc0_r8, f4) == 0x4, "sub_0x67e0fc0 r8+0x4 field");
static_assert(offsetof(sub_67e0fc0_r8, f8) == 0x8, "sub_0x67e0fc0 r8+0x8 field");
static_assert(offsetof(sub_67e0fc0_r8, f80) == 0x80, "sub_0x67e0fc0 r8+0x80 field");
static_assert(sizeof(sub_67e0fc0_r8) >= 0x81, "sub_0x67e0fc0 r8 sizeof lower bound");

static_assert(offsetof(sub_67e0fc0_r9, f0) == 0x0, "sub_0x67e0fc0 r9+0x0 field");
static_assert(offsetof(sub_67e0fc0_r9, f8) == 0x8, "sub_0x67e0fc0 r9+0x8 field");
static_assert(offsetof(sub_67e0fc0_r9, f80) == 0x80, "sub_0x67e0fc0 r9+0x80 field");
static_assert(sizeof(sub_67e0fc0_r9) >= 0x88, "sub_0x67e0fc0 r9 sizeof lower bound");

static_assert(offsetof(sub_67e0fc0_rax, f0) == 0x0, "sub_0x67e0fc0 rax+0x0 field");
static_assert(offsetof(sub_67e0fc0_rax, f8) == 0x8, "sub_0x67e0fc0 rax+0x8 field");
static_assert(offsetof(sub_67e0fc0_rax, f10) == 0x10, "sub_0x67e0fc0 rax+0x10 field");
static_assert(offsetof(sub_67e0fc0_rax, f108) == 0x108, "sub_0x67e0fc0 rax+0x108 field");
static_assert(offsetof(sub_67e0fc0_rax, f110) == 0x110, "sub_0x67e0fc0 rax+0x110 field");
static_assert(offsetof(sub_67e0fc0_rax, f648) == 0x648, "sub_0x67e0fc0 rax+0x648 field");
static_assert(offsetof(sub_67e0fc0_rax, f650) == 0x650, "sub_0x67e0fc0 rax+0x650 field");
static_assert(offsetof(sub_67e0fc0_rax, f678) == 0x678, "sub_0x67e0fc0 rax+0x678 field");
static_assert(offsetof(sub_67e0fc0_rax, f680) == 0x680, "sub_0x67e0fc0 rax+0x680 field");
static_assert(offsetof(sub_67e0fc0_rax, f688) == 0x688, "sub_0x67e0fc0 rax+0x688 field");
static_assert(offsetof(sub_67e0fc0_rax, f768) == 0x768, "sub_0x67e0fc0 rax+0x768 field");
static_assert(offsetof(sub_67e0fc0_rax, f770) == 0x770, "sub_0x67e0fc0 rax+0x770 field");
static_assert(offsetof(sub_67e0fc0_rax, f778) == 0x778, "sub_0x67e0fc0 rax+0x778 field");
static_assert(offsetof(sub_67e0fc0_rax, f780) == 0x780, "sub_0x67e0fc0 rax+0x780 field");
static_assert(offsetof(sub_67e0fc0_rax, f788) == 0x788, "sub_0x67e0fc0 rax+0x788 field");
static_assert(offsetof(sub_67e0fc0_rax, f8a0) == 0x8a0, "sub_0x67e0fc0 rax+0x8a0 field");
static_assert(offsetof(sub_67e0fc0_rax, f8a8) == 0x8a8, "sub_0x67e0fc0 rax+0x8a8 field");
static_assert(offsetof(sub_67e0fc0_rax, f8b0) == 0x8b0, "sub_0x67e0fc0 rax+0x8b0 field");
static_assert(sizeof(sub_67e0fc0_rax) >= 0x8b1, "sub_0x67e0fc0 rax sizeof lower bound");

static_assert(offsetof(sub_67e0fc0_rbp, f0) == 0x0, "sub_0x67e0fc0 rbp+0x0 field");
static_assert(offsetof(sub_67e0fc0_rbp, f10) == 0x10, "sub_0x67e0fc0 rbp+0x10 field");
static_assert(offsetof(sub_67e0fc0_rbp, f20) == 0x20, "sub_0x67e0fc0 rbp+0x20 field");
static_assert(offsetof(sub_67e0fc0_rbp, f30) == 0x30, "sub_0x67e0fc0 rbp+0x30 field");
static_assert(offsetof(sub_67e0fc0_rbp, f40) == 0x40, "sub_0x67e0fc0 rbp+0x40 field");
static_assert(offsetof(sub_67e0fc0_rbp, f50) == 0x50, "sub_0x67e0fc0 rbp+0x50 field");
static_assert(offsetof(sub_67e0fc0_rbp, f52) == 0x52, "sub_0x67e0fc0 rbp+0x52 field");
static_assert(offsetof(sub_67e0fc0_rbp, f60) == 0x60, "sub_0x67e0fc0 rbp+0x60 field");
static_assert(offsetof(sub_67e0fc0_rbp, f77) == 0x77, "sub_0x67e0fc0 rbp+0x77 field");
static_assert(offsetof(sub_67e0fc0_rbp, f78) == 0x78, "sub_0x67e0fc0 rbp+0x78 field");
static_assert(offsetof(sub_67e0fc0_rbp, fd0) == 0xd0, "sub_0x67e0fc0 rbp+0xd0 field");
static_assert(offsetof(sub_67e0fc0_rbp, fd8) == 0xd8, "sub_0x67e0fc0 rbp+0xd8 field");
static_assert(offsetof(sub_67e0fc0_rbp, fe0) == 0xe0, "sub_0x67e0fc0 rbp+0xe0 field");
static_assert(sizeof(sub_67e0fc0_rbp) >= 0xe8, "sub_0x67e0fc0 rbp sizeof lower bound");

static_assert(offsetof(sub_67e0fc0_rsp, f80) == 0x80, "sub_0x67e0fc0 rsp+0x80 field");
static_assert(sizeof(sub_67e0fc0_rsp) >= 0x81, "sub_0x67e0fc0 rsp sizeof lower bound");

// Forward declarations of callees (lift-set or boundary)
void* sub_5aba5c0(void* self);                                      // 0x5ABA5C0 - ThreadLocalObject::get
void* sub_675f3b0(void* pool, void* arg);                           // 0x675F3B0 - DrawItem pool +0x780 push
void* sub_675fb30(void* pool, void* src);                           // 0x675FB30 - DrawItem pool +0x648 push
void* sub_6760710(void* vec, void* position, void* value);          // 0x6760710 - vector insert
uintptr_t sub_67693f0(void* pool, void* leftover_rdx);               // 0x67693F0 - DrawItem pool +0x108 push
void sub_e869ff0(void* dst, void* src);                             // 0xE869FF0 - element copy (120 bytes)
void* sub_eec6ec0(void* dst, const void* src, size_t n);            // 0xEEC6EC0 - memcpy thunk
void sub_5aba6d0(void* ctx, void* ptr, void* data);                 // 0x5ABA6D0 - boundary=stl (vector emplace_back)

// Boundary callees (STL / runtime)
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);        // 0x1EF6F90 - boundary=stl
extern "C" void sub_1770a70(void* rcx, void* rdx, void* r8);        // 0x1770A70 - boundary=stl

// VTable function type for the global object at 0x1233E1B0 slot 2 (offset 0x10)
// Called through the CFG guard at 0xF99FFA0 with (globalObject, byteArg) -> returns byte
using GlobalVTableSlot2Fn = std::uint8_t (*)(void* globalObj, std::uint8_t arg);

// Signature (x64 Microsoft ABI): RCX = self (ThreadLocalObject*), RDX = a2, R8 = a3, R9 = a4
// Returns uintptr_t (the value at [rsi+8] after processing)
uintptr_t sub_67e0fc0(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers