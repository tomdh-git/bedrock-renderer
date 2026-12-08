#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bce07c0, reverse-engineered from the disassembly
// of [0xbce07c0, 0xbce0a6b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (this) - output vector/container [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct Vec3Ptr {
    void* begin;      // +0x00: pointer W  (R/W cited: 0xbce07f4:W)
    void* end;        // +0x08: pointer W  (R/W cited: 0xbce07f4:W)
    void* capacity;   // +0x10: pointer W  (R/W cited: 0xbce07fb:W)
};
#pragma pack(pop)

// Struct for base register r8 (a2) - vtable holder / source object [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTableHolder {
    void* vtable[2];  // +0x00: void*[2] R/W // vtable pointer at [0], slot 3 at [0x18]  (R/W cited: 0xbce0803:R, 0xbce08fe:W, 0xbce092a:W)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0xbce0905:W, 0xbce092d:W)
};
#pragma pack(pop)

// Struct for base register r14 - element iterator (0x80-byte elements) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct Element {
    std::uint64_t f0;    // +0x00: std::uint64_t R  (R/W cited: 0xbce084a:R)
    std::uint64_t f8;    // +0x08: std::uint64_t R/W  (R/W cited: 0xbce08e0:R, 0xbce0920:R, 0xbce0939:W)
    std::uint8_t f10;    // +0x10: std::uint8_t R  (R/W cited: 0xbce08e4:R, 0xbce0924:R)
    std::uint8_t pad0x11[0x6F]; // +0x11..+0x7F padding (element size 0x80)
};
#pragma pack(pop)

// Struct for base register rax (temp) - vtable slot access [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct VTable {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding
    void* slot3;                  // +0x18: void* R  (R/W cited: 0xbce0806:R) - vtable slot 3 (offset 0x18)
};
#pragma pack(pop)

// Struct for base register rbp - stack frame [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t saved_rbx;           // +0x00: std::uint64_t R/W  (R/W cited: 0xbce089f:W, 0xbce0910:W, 0xbce0948:R)
    std::uint64_t saved_r9;            // +0x08: std::uint64_t W  (R/W cited: 0xbce08a7:W)
    std::uint64_t saved_r15;           // +0x10: std::uint64_t R/W  (R/W cited: 0xbce08ab:W, 0xbce0914:W, 0xbce0951:R)
    std::uint64_t saved_d0;            // +0x18: std::uint64_t W  (R/W cited: 0xbce08b6:W)
    void* output_vec_begin;            // +0x20: void* R/W  (R/W cited: 0xbce0863:R, 0xbce0873:R, 0xbce08f2:W, 0xbce0984:R, 0xbce0990:R)
    void* output_vec_end;              // +0x28: void* R  (R/W cited: 0xbce0877:R)
    std::uint64_t output_vec_capacity; // +0x30: std::uint64_t R/W  (R/W cited: 0xbce08ee:R, 0xbce08f6:W, 0xbce099d:R)
    std::uint8_t pad0x38[0x8];         // +0x38..+0x3f padding
    Vec3Ptr* this_ptr;                 // +0x40: Vec3Ptr* R/W  (R/W cited: 0xbce07f7:W, 0xbce08dc:R, 0xbce091c:R, 0xbce0a35:R)
    std::uint64_t cookie;              // +0x48: std::uint64_t W  (R/W cited: 0xbce07df:W)
    __m128i saved_xmm6;                // +0x50: __m128i R/W  (R/W cited: 0xbce07db:W, 0xbce0a39:R)
    std::uint8_t pad0x60[0x70];        // +0x60..+0xcf padding
    std::uint64_t fd0;                 // +0xd0: std::uint64_t R  (R/W cited: 0xbce08af:R)
};
#pragma pack(pop)

// Struct for base register rsi - pointer array scan [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct PtrArray {
    void* ptr;  // +0x00: void* R  (R/W cited: 0xbce0890:R)
};
#pragma pack(pop)

// Struct for base register rsp - stack slots [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct SpSlots {
    std::uint8_t pad0x00[0x20];
    void* r15_slot;   // +0x20: void* W  (R/W cited: 0xbce085e:W, 0xbce0a51:W)
    std::uint8_t pad0x28[0x58];
    std::uint8_t rbp_base; // +0x80: std::uint8_t R  (R/W cited: 0xbce07d3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(Vec3Ptr, begin) == 0x0, "sub_bce07c0 rcx+0x0 field");
static_assert(offsetof(Vec3Ptr, end) == 0x8, "sub_bce07c0 rcx+0x8 field");
static_assert(offsetof(Vec3Ptr, capacity) == 0x10, "sub_bce07c0 rcx+0x10 field");
static_assert(sizeof(Vec3Ptr) >= 0x18, "sub_bce07c0 rcx sizeof lower bound");

static_assert(offsetof(VTableHolder, vtable) == 0x0, "sub_bce07c0 r8+0x0 field");
static_assert(offsetof(VTableHolder, f10) == 0x10, "sub_bce07c0 r8+0x10 field");
static_assert(sizeof(VTableHolder) >= 0x18, "sub_bce07c0 r8 sizeof lower bound");

static_assert(offsetof(Element, f0) == 0x0, "sub_bce07c0 r14+0x0 field");
static_assert(offsetof(Element, f8) == 0x8, "sub_bce07c0 r14+0x8 field");
static_assert(offsetof(Element, f10) == 0x10, "sub_bce07c0 r14+0x10 field");
static_assert(sizeof(Element) >= 0x80, "sub_bce07c0 r14 sizeof lower bound (element stride 0x80)");

static_assert(offsetof(VTable, slot3) == 0x18, "sub_bce07c0 rax+0x18 field");
static_assert(sizeof(VTable) >= 0x20, "sub_bce07c0 rax sizeof lower bound");

static_assert(offsetof(StackFrame, saved_rbx) == 0x0, "sub_bce07c0 rbp+0x0 field");
static_assert(offsetof(StackFrame, saved_r9) == 0x8, "sub_bce07c0 rbp+0x8 field");
static_assert(offsetof(StackFrame, saved_r15) == 0x10, "sub_bce07c0 rbp+0x10 field");
static_assert(offsetof(StackFrame, saved_d0) == 0x18, "sub_bce07c0 rbp+0x18 field");
static_assert(offsetof(StackFrame, output_vec_begin) == 0x20, "sub_bce07c0 rbp+0x20 field");
static_assert(offsetof(StackFrame, output_vec_end) == 0x28, "sub_bce07c0 rbp+0x28 field");
static_assert(offsetof(StackFrame, output_vec_capacity) == 0x30, "sub_bce07c0 rbp+0x30 field");
static_assert(offsetof(StackFrame, this_ptr) == 0x40, "sub_bce07c0 rbp+0x40 field");
static_assert(offsetof(StackFrame, cookie) == 0x48, "sub_bce07c0 rbp+0x48 field");
static_assert(offsetof(StackFrame, saved_xmm6) == 0x50, "sub_bce07c0 rbp+0x50 field");
static_assert(offsetof(StackFrame, fd0) == 0xd0, "sub_bce07c0 rbp+0xd0 field");
static_assert(sizeof(StackFrame) >= 0xd8, "sub_bce07c0 rbp sizeof lower bound");

static_assert(offsetof(PtrArray, ptr) == 0x0, "sub_bce07c0 rsi+0x0 field");
static_assert(sizeof(PtrArray) >= 0x8, "sub_bce07c0 rsi sizeof lower bound");

static_assert(offsetof(SpSlots, r15_slot) == 0x20, "sub_bce07c0 rsp+0x20 field");
static_assert(offsetof(SpSlots, rbp_base) == 0x80, "sub_bce07c0 rsp+0x80 field");
static_assert(sizeof(SpSlots) >= 0x81, "sub_bce07c0 rsp sizeof lower bound");

// Forward declarations for callees (native symbols, exact x64 Microsoft ABI)
// Signatures deduced from register usage at call sites.
extern "C" void sub_bcdf4d0(Vec3Ptr* out_vec, std::uint64_t a1, VTableHolder* a2, std::uint64_t elem_f0);
extern "C" void sub_bcdef90(Element* elem, VTableHolder* a2, void* callback_struct);
extern "C" void sub_bce1040(Vec3Ptr* self, void* a2, void* a3); // r8 = rbp or rbp+0x20
extern "C" void sub_bf4d680(Element* elem);
extern "C" void sub_bce0d80(void* a1);
extern "C" void sub_e935700(void* a1, void* a2, void* a3, void* a4); // best-effort signature from register usage

// Signature (x64 Microsoft ABI) - deduced from prologue and register usage:
// rcx = this (Vec3Ptr*), rdx = a1 (rbx), r8 = a2 (VTableHolder*), r9 = a3 (saved to stack)
Vec3Ptr* sub_bce07c0(Vec3Ptr* self, std::uint64_t a1, VTableHolder* a2, std::uint64_t a3);

} // namespace native::helpers