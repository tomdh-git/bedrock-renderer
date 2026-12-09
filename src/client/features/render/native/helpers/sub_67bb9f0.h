#pragma once

#include "client/features/render/native/Lift.h"

namespace native::helpers {

// Typed state layout(s) for sub_67bb9f0, reverse-engineered from the disassembly
// of [0x67bb9f0, 0x67bbf5b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// ---------------------------------------------------------------------------
// Base register rcx = the game data object at [0x1233E1B0] (vtable).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bb9f0_gameData {
    void* f0;   // +0x00: vtable pointer R
    void* f8;   // +0x08: vtable R/RW
    void* f10;  // +0x10: vtable slot 2 R
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register rsi = state object returned by sub_5aba5c0.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bb9f0_state {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07 (no observed access)
    void* buf8_data32;          // +0x08: void* R/W  (cited: 0x67bbf04:R, 0x67bbf0c:R)
    void* buf8_end_data32;      // +0x10: void* R/W  (cited: 0x67bbf04:R)
    std::uint8_t pad0x18[0x348]; // +0x18..+0x35F padding (no observed access)
    std::uint32_t buf360_data32; // +0x360: std::uint32_t R  (cited: 0x67bba88:R)
    std::uint8_t pad0x364[0x4];  // +0x364..+0x367 padding (no observed access)
    void* buf360_endPtr;        // +0x368: void* R/W (cited: 0x67bba6c:R, 0x67bba7f:W)
    void* buf360_capacity;      // +0x370: void* R (cited: 0x67bba73:R)
    std::uint8_t pad0x378[0x2B8]; // +0x378..+0x62F padding (no observed access)
    std::uint32_t buf630_data32; // +0x630: std::uint32_t R  (cited: 0x67bbd31:R)
    std::uint8_t pad0x634[0x4];  // +0x634..+0x637 padding (no observed access)
    void* buf638_endPtr;        // +0x638: void* R/RW (cited: 0x67bbd92:R, 0x67bbda6:RW)
    std::uint32_t buf640_data32; // +0x640: std::uint32_t R/W (cited: 0x67bbdbf:R)
    std::uint8_t pad0x644[0x4];  // +0x644..+0x647 padding (no observed access)
    std::uint32_t buf648_data32; // +0x648: std::uint32_t R/W (cited: 0x67bbdba:R)
    std::uint8_t pad0x64C[0x4];  // +0x64C..+0x64F padding (no observed access)
    std::uint32_t buf650_data32; // +0x650: std::uint32_t R  (cited: 0x67bbe3a:R)
    std::uint8_t pad0x654[0x3C]; // +0x654..+0x68F padding (no observed access)
    std::uint32_t buf690_data32; // +0x690: std::uint32_t R  (cited: 0x67bbd27:R)
    std::uint8_t pad0x694[0x4];  // +0x694..+0x697 padding (no observed access)
    void* buf698_endPtr;        // +0x698: void* R/RW (cited: 0x67bbd07:R, 0x67bbd1d:RW)
    std::uint8_t pad0x6A0[0xB0]; // +0x6A0..+0x74F padding (no observed access)
    std::uint32_t buf750_data32; // +0x750: std::uint32_t R  (cited: 0x67bbca3:R)
    std::uint8_t pad0x754[0x4];  // +0x754..+0x757 padding (no observed access)
    void* buf758_endPtr;        // +0x758: void* R/RW (cited: 0x67bbc36:R, 0x67bbc99:RW)
    std::uint8_t pad0x760[0x8];  // +0x760..+0x767 padding (no observed access)
    void* buf768_begin;         // +0x768: void* R/W (cited: 0x67bbb9e:R)
    void* buf770_endPtr;        // +0x770: void* R/RW (cited: 0x67bbb54:R, 0x67bbb91:RW)
    void* buf778;               // +0x778: void* R/W (cited: 0x67bbb72:R)  buf770 capacity/end target
    std::uint32_t buf780_data32; // +0x780: std::uint32_t R/W (cited: 0x67bbc08:R)
    std::uint8_t pad0x784[0x4];  // +0x784..+0x787 padding (no observed access)
    std::uint32_t buf788_data32; // +0x788: std::uint32_t R  (cited: 0x67bbc02:R)
    std::uint8_t pad0x78C[0x84]; // +0x78C..+0x80F padding (no observed access)
    std::uint32_t buf810_data32; // +0x810: std::uint32_t R  (cited: 0x67bbb03:R)
    std::uint8_t pad0x814[0x4];  // +0x814..+0x817 padding (no observed access)
    void* buf818_endPtr;        // +0x818: void* R/W (cited: 0x67bbae7:R, 0x67bbafa:W)
    void* buf818_capacity;      // +0x820: void* R (cited: 0x67bba73:R)  buf818 capacity/end target
    std::uint8_t pad0x828[0x78]; // +0x828..+0x89F padding (no observed access)
    void* buf8A0_data32;        // +0x8A0: void* R/W (cited: 0x67bbed5:R)
    void* buf8A8_endPtr;        // +0x8A8: void* R/RW (cited: 0x67bbe75:R, 0x67bbe8b:RW)
    std::uint8_t pad0x8B0[0x8];  // +0x8B0..+0x8B7 padding (no observed access)
};
#pragma pack(pop)

static_assert(offsetof(sub_67bb9f0_state, buf8_data32) == 0x8, "state+0x8");
static_assert(offsetof(sub_67bb9f0_state, buf8_end_data32) == 0x10, "state+0x10");
static_assert(offsetof(sub_67bb9f0_state, buf360_data32) == 0x360, "state+0x360");
static_assert(offsetof(sub_67bb9f0_state, buf360_endPtr) == 0x368, "state+0x368");
static_assert(offsetof(sub_67bb9f0_state, buf360_capacity) == 0x370, "state+0x370");
static_assert(offsetof(sub_67bb9f0_state, buf630_data32) == 0x630, "state+0x630");
static_assert(offsetof(sub_67bb9f0_state, buf638_endPtr) == 0x638, "state+0x638");
static_assert(offsetof(sub_67bb9f0_state, buf640_data32) == 0x640, "state+0x640");
static_assert(offsetof(sub_67bb9f0_state, buf648_data32) == 0x648, "state+0x648");
static_assert(offsetof(sub_67bb9f0_state, buf650_data32) == 0x650, "state+0x650");
static_assert(offsetof(sub_67bb9f0_state, buf690_data32) == 0x690, "state+0x690");
static_assert(offsetof(sub_67bb9f0_state, buf698_endPtr) == 0x698, "state+0x698");
static_assert(offsetof(sub_67bb9f0_state, buf750_data32) == 0x750, "state+0x750");
static_assert(offsetof(sub_67bb9f0_state, buf758_endPtr) == 0x758, "state+0x758");
static_assert(offsetof(sub_67bb9f0_state, buf768_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_67bb9f0_state, buf770_endPtr) == 0x770, "state+0x770");
static_assert(offsetof(sub_67bb9f0_state, buf778) == 0x778, "state+0x778");
static_assert(offsetof(sub_67bb9f0_state, buf780_data32) == 0x780, "state+0x780");
static_assert(offsetof(sub_67bb9f0_state, buf788_data32) == 0x788, "state+0x788");
static_assert(offsetof(sub_67bb9f0_state, buf810_data32) == 0x810, "state+0x810");
static_assert(offsetof(sub_67bb9f0_state, buf818_endPtr) == 0x818, "state+0x818");
static_assert(offsetof(sub_67bb9f0_state, buf818_capacity) == 0x820, "state+0x820");
static_assert(offsetof(sub_67bb9f0_state, buf8A0_data32) == 0x8A0, "state+0x8A0");
static_assert(offsetof(sub_67bb9f0_state, buf8A8_endPtr) == 0x8A8, "state+0x8A8");
static_assert(sizeof(sub_67bb9f0_state) >= 0x8B1, "state sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register r9/dst = source element for 0x58-byte element variant (pool +0x780 push).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bb9f0_r9 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R
    std::uint32_t f10;     // +0x10: std::uint32_t R
    std::uint8_t f14;      // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3]; // +0x15..+0x17 padding
    float f18;             // +0x18: float R
    float f1c;             // +0x1c: float R
    float f20;             // +0x20: float R
    float f24;             // +0x24: float R
    std::uint64_t f28[2];  // +0x28: std::uint64_t[2] R
    std::uint64_t f38[2];  // +0x38: std::uint64_t[2] R
    // +0x47: std::uint64_t[2] R (subsumed by earlier field; overlapping access, no separate field)
    std::uint8_t pad0x48[0xF]; // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register r8/src = destination element inside buffer variant 0x780 (u8 element).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bb9f0_r8 {
    void* f0[2];   // +0x00: void*[2] R/W
    std::uint8_t f10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x3]; // +0x11..+0x13 padding
    std::uint8_t f14;   // +0x14: std::uint8_t W
    std::uint8_t pad0x15[0x3]; // +0x15..+0x17 padding
    float f18;   // +0x18: float W
    float f1c;   // +0x1c: float W
    float f20;   // +0x20: float W
    float f24;   // +0x24: float W
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W
    // +0x47: std::uint64_t[2] W (subsumed by earlier field; overlapping access, no separate field)
    std::uint8_t pad0x48[0xF];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register r15 = element destination inside buf770 (0x88-byte record).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bb9f0_r15 {
    std::uint8_t f0;   // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x7]; // +0x01..+0x07 padding
    std::uint8_t f8;   // +0x08: std::uint8_t R
    std::uint8_t pad0x09[0x77]; // +0x09..+0x7F padding
    std::uint8_t f80;   // +0x80: std::uint8_t W
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Base register rax (reused) = the game data object at [0x1233E1B0] (vtable).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bb9f0_rax {
    void* f0;   // +0x00: void* R // vtable pointer
    void* f8;   // +0x08: void* R/RW // vtable
    void* f10;  // +0x10: void* R // vtable slot 2
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Frame locals (rbp-relative scratch). Matches the rbp base register struct.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67bb9f0_frame {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07
    std::uint64_t f8[2];             // +0x08: std::uint64_t[2] W
    std::uint64_t f18[2];            // +0x18: std::uint64_t[2] W
    std::uint64_t f28[2];            // +0x28: std::uint64_t[2] W
    std::uint64_t f38[2];            // +0x38: std::uint64_t[2] W
    std::uint64_t f48[2];            // +0x48: std::uint64_t[2] W
    std::uint64_t f58[2];            // +0x58: std::uint64_t[2] W
    std::uint8_t pad0x68[0x7];       // +0x68..+0x6E
    std::uint8_t stateByte;          // +0x6F: u8 R/W
    std::uint64_t f70;               // +0x70: std::uint64_t W
    std::uint8_t pad0x78[0x58];      // +0x78..+0xCF
    std::int64_t  fd0;               // +0xD0: scratch slot
    std::int64_t  fd8;               // +0xD8: scratch slot
    std::int64_t  fe0;               // +0xE0: scratch slot
    std::int64_t  fe8;               // +0xE8: scratch slot
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Callees (lift set, called through their native symbols).
// ---------------------------------------------------------------------------
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get
void* sub_6760e60(void* self, void* a1);             // 0x6760E60
void* sub_e869ff0(void* dst, const void* src);       // 0xE869FF0 element copy
void* sub_6760710(void* self, void* position, void* value); // 0x6760710 vector insert
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 pool +0x780 push
void* sub_6760a80(void* self, void* a1, void* a2);   // 0x6760A80 vector insert
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 pool +0x648 push

// extern "C" callees outside the lift set.
extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2);   // 0x1EF6F90 boundary=stl
extern "C" void* sub_14db710(void* a0, void* a1, void* a2);   // 0x14DB710 boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2);   // 0x5ABA6D0 boundary=stl

// sub_eec6ec0 (0xEEC6EC0) memcpy thunk, lifted in helpers.
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// game data object is read via native::gameData<T>(0x1233E1B0) from Lift.h.

// Guarded indirect call through the vtable slot of the game data object at [0x1233E1B0].
//   mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,<b>; call qword ptr [0xF99FFA0]
// Returns al.
static inline uint8_t callVTableSlot2(void* obj, uint8_t b) {
    auto vt = reinterpret_cast<void**>(reinterpret_cast<sub_67bb9f0_gameData*>(obj)->f0);
    using Fn = uint8_t (__cdecl*)(void*, uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, b);
}

// ---------------------------------------------------------------------------
// Signature (x64 Microsoft ABI). rcx=self, rdx=a2, r8=a3, r9=a4, plus stack
// arguments a5=[rbp+0xD0], a6=[rbp+0xD8], a7=[rbp+0xE0], a8=[rbp+0xE8].
// Return value in rax (result of the final guarded indirect vtable call).
uintptr_t sub_67bb9f0(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);

} // namespace native::helpers