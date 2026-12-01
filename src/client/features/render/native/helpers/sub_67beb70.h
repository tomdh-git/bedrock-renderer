#pragma once

#include "client/features/render/native/Lift.h"

namespace native::helpers {

// Typed state layout(s) for sub_67beb70, reverse-engineered from the disassembly
// of [0x67beb70, 0x67bf01a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// ---------------------------------------------------------------------------
// Base register rcx = self (ThreadLocalObject this, passed to sub_5aba5c0).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67beb70_self {
    std::uint8_t pad0x00[0x8];
};
#pragma pack(pop)
static_assert(offsetof(sub_67beb70_self, pad0x00) == 0x0, "self+0x0");
static_assert(sizeof(sub_67beb70_self) >= 0x8, "self sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rsi = state object returned by sub_5aba5c0.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67beb70_state {
    std::uint8_t pad0x00[0x8];
    std::uint64_t buf200_begin;   // +0x08: std::uint64_t R/RW (R/W cited: 0x67befbd:R, 0x67befd9:RW)
    std::uint64_t buf200_end;     // +0x10: std::uint64_t R  (R/W cited: 0x67befc1:R)
    std::uint8_t pad0x18[0xf0];   // +0x18..+0x107 padding (no observed access)
    std::uint32_t pool1_begin;    // +0x108: std::uint32_t R  (R/W cited: 0x67bebf2:R)  also address of pool passed to sub_67693f0
    std::uint8_t pad0x10c[0x4];   // +0x10C..+0x10F padding (no observed access)
    std::uint32_t pool1_end;      // +0x110: std::uint32_t R  (R/W cited: 0x67bebec:R)
    std::uint8_t pad0x114[0x51c]; // +0x114..+0x62f padding (no observed access)
    std::uint64_t buf4_begin;     // +0x630: std::uint64_t R  (R/W cited: 0x67bee77:R, 0x67beea6:R)
    std::uint64_t buf4_end;       // +0x638: std::uint64_t R/RW (R/W cited: 0x67bee59:R, 0x67bee6d:RW, 0x67beea0:R)
    std::uint64_t buf4_cap;       // +0x640: std::uint64_t R  (R/W cited: 0x67bee60:R)
    std::uint64_t buf5_begin;     // +0x648: std::uint64_t R  (R/W cited: 0x67beebc:R, 0x67bef07:R)
    std::uint32_t buf5_end;       // +0x650: std::uint32_t R  (R/W cited: 0x67bef01:R)
    std::uint8_t pad0x654[0x3c];  // +0x654..+0x68f padding (no observed access)
    std::uint64_t buf3_begin;     // +0x690: std::uint64_t R  (R/W cited: 0x67bedf4:R, 0x67bee32:R)
    std::uint64_t buf3_end;       // +0x698: std::uint64_t R/RW (R/W cited: 0x67bedd4:R, 0x67bedea:RW, 0x67bee2c:R)
    std::uint64_t buf3_cap;       // +0x6a0: std::uint64_t R  (R/W cited: 0x67beddb:R)
    std::uint8_t pad0x6a8[0xa8];  // +0x6a8..+0x74f padding (no observed access)
    std::uint64_t buf2_begin;     // +0x750: std::uint64_t R  (R/W cited: 0x67bed70:R, 0x67bed9f:R)
    std::uint64_t buf2_end;       // +0x758: std::uint64_t R/RW (R/W cited: 0x67bed03:R, 0x67bed66:RW, 0x67bed99:R)
    std::uint64_t buf2_cap;       // +0x760: std::uint64_t R  (R/W cited: 0x67bed0a:R)
    std::uint64_t buf1_begin;     // +0x768: std::uint64_t R  (R/W cited: 0x67bec6a:R, 0x67beca3:R)
    std::uint64_t buf1_end;       // +0x770: std::uint64_t R/RW (R/W cited: 0x67bec20:R, 0x67bec5d:RW, 0x67bec9d:R)
    std::uint64_t buf1_cap;       // +0x778: std::uint64_t R  (R/W cited: 0x67bec27:R)
    std::uint32_t pool2_begin;    // +0x780: std::uint32_t R  (R/W cited: 0x67becd5:R)  also address of pool passed to sub_675f3b0
    std::uint8_t pad0x784[0x4];   // +0x784..+0x787 padding (no observed access)
    std::uint32_t pool2_end;      // +0x788: std::uint32_t R  (R/W cited: 0x67beccf:R)
    std::uint8_t pad0x78c[0x114]; // +0x78C..+0x89F padding (no observed access)
    std::uint64_t buf6_begin;     // +0x8a0: std::uint64_t R  (R/W cited: 0x67bef96:R)
    std::uint64_t buf6_end;       // +0x8a8: std::uint64_t R/RW (R/W cited: 0x67bef3c:R, 0x67bef52:RW, 0x67bef90:R)
    std::uint64_t buf6_cap;       // +0x8b0: std::uint64_t R  (R/W cited: 0x67bef43:R)
    std::uint8_t stateByte;       // +0x8b1... no; observed at +0x77, placed below via separate struct
};
#pragma pack(pop)

// stateByte is at +0x77 in the rbp frame, not in rsi; it lives in the frame (see sub_67beb70_frame).
// rsi state field observed offsets (for static_assert coverage) are asserted individually below.

static_assert(offsetof(sub_67beb70_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_67beb70_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_67beb70_state, pool1_begin) == 0x108, "state+0x108");
static_assert(offsetof(sub_67beb70_state, pool1_end) == 0x110, "state+0x110");
static_assert(offsetof(sub_67beb70_state, buf4_begin) == 0x630, "state+0x630");
static_assert(offsetof(sub_67beb70_state, buf4_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_67beb70_state, buf4_cap) == 0x640, "state+0x640");
static_assert(offsetof(sub_67beb70_state, buf5_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_67beb70_state, buf5_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_67beb70_state, buf3_begin) == 0x690, "state+0x690");
static_assert(offsetof(sub_67beb70_state, buf3_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_67beb70_state, buf3_cap) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_67beb70_state, buf2_begin) == 0x750, "state+0x750");
static_assert(offsetof(sub_67beb70_state, buf2_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_67beb70_state, buf2_cap) == 0x760, "state+0x760");
static_assert(offsetof(sub_67beb70_state, buf1_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_67beb70_state, buf1_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_67beb70_state, buf1_cap) == 0x778, "state+0x778");
static_assert(offsetof(sub_67beb70_state, pool2_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_67beb70_state, pool2_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_67beb70_state, buf6_begin) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_67beb70_state, buf6_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_67beb70_state, buf6_cap) == 0x8b0, "state+0x8b0");
static_assert(sizeof(sub_67beb70_state) >= 0x8b1, "state sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register r14 (= a2) = destination element inside buffer1 (0x88-byte element).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67beb70_rdx {
    std::uint64_t f0;   // +0x00: qword W  (R/W cited: 0x67bec33:W)
    std::uint8_t  pad0x08[0x78];
    std::uint64_t f80;  // +0x80: qword W  (R/W cited: 0x67bec4b:W)
};
#pragma pack(pop)
static_assert(offsetof(sub_67beb70_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67beb70_rdx, f80) == 0x80, "rdx+0x80");
static_assert(sizeof(sub_67beb70_rdx) >= 0x88, "rdx sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rbx (= a3) = source element (0x58-byte element variant).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67beb70_r8 {
    std::uint64_t f0[2];   // +0x00: 16-byte block R  (R/W cited: 0x67bec30:R)
    std::uint32_t f10;     // +0x10: u32 R  (R/W cited: 0x67bed13:R)
    std::uint8_t  f14;     // +0x14: u8 R  (R/W cited: 0x67bed1f:R)
    std::uint8_t  pad0x15[0x3];
    float         f18;     // +0x18: float R  (R/W cited: 0x67bed26:R)
    float         f1c;     // +0x1c: float R  (R/W cited: 0x67bed30:R)
    float         f20;     // +0x20: float R  (R/W cited: 0x67bed3a:R)
    float         f24;     // +0x24: float R  (R/W cited: 0x67bed44:R)
    std::uint64_t f28[2];  // +0x28: 16-byte block R  (R/W cited: 0x67bed4e:R)
    std::uint64_t f38[2];  // +0x38: 16-byte block R  (R/W cited: 0x67bed52:R)
    std::uint8_t  pad0x48[0x38];
    std::uint64_t f80;     // +0x80: qword R/W (R/W cited: 0x67bec44:R, 0x67bec52:W)
};
#pragma pack(pop)
static_assert(offsetof(sub_67beb70_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_67beb70_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_67beb70_r8, f14) == 0x14, "r8+0x14");
static_assert(offsetof(sub_67beb70_r8, f18) == 0x18, "r8+0x18");
static_assert(offsetof(sub_67beb70_r8, f1c) == 0x1c, "r8+0x1c");
static_assert(offsetof(sub_67beb70_r8, f20) == 0x20, "r8+0x20");
static_assert(offsetof(sub_67beb70_r8, f24) == 0x24, "r8+0x24");
static_assert(offsetof(sub_67beb70_r8, f28) == 0x28, "r8+0x28");
static_assert(offsetof(sub_67beb70_r8, f38) == 0x38, "r8+0x38");
static_assert(offsetof(sub_67beb70_r8, f80) == 0x80, "r8+0x80");
static_assert(sizeof(sub_67beb70_r8) >= 0x88, "r8 sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rax (reused) = the game data object at [0x1233E1B0] (vtable).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67beb70_gameData {
    void* f0;   // +0x00: vtable pointer R  (R/W cited: 0x67bec0e:R, 0x67bec84:R, 0x67becf1:R, 0x67bed87:R, 0x67bedc2:R, 0x67bee0b:R, 0x67bee47:R, 0x67bee8e:R, 0x67beeca:R)
    void* f8;   // +0x08: vtable          R/RW  (R/W cited: 0x67bef76:R, 0x67befab:R, 0x67beffa:R)
    void* f10;  // +0x10: vtable slot 2   R  (R/W cited: 0x67bec11:R, 0x67bec87:R, 0x67becf4:R, 0x67bed8a:R, 0x67bedc5:R, 0x67bee0e:R, 0x67bee4a:R, 0x67bee91:R, 0x67beecd:R, 0x67beef2:R, 0x67bef2d:R, 0x67bef79:R, 0x67befae:R, 0x67befc1:R, 0x67beffd:R)
};
#pragma pack(pop)
static_assert(offsetof(sub_67beb70_gameData, f0) == 0x0, "gameData+0x0");
static_assert(offsetof(sub_67beb70_gameData, f8) == 0x8, "gameData+0x8");
static_assert(offsetof(sub_67beb70_gameData, f10) == 0x10, "gameData+0x10");
static_assert(sizeof(sub_67beb70_gameData) >= 0x18, "gameData sizeof lower bound");

// ---------------------------------------------------------------------------
// Frame locals (rbp-relative scratch).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67beb70_frame {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding
    std::uint8_t pad0x58[0x2];    // +0x58..+0x59 padding
    std::uint16_t count1;         // +0x5A: u16 W  (R/W cited: 0x67bec03:W)
    std::uint8_t pad0x5c[0x1b];   // +0x5C..+0x76 padding
    std::uint8_t stateByte;       // +0x77: u8 R/W (R/W cited: 0x67bec1d:W, 0x67bec8b:R, ...)
    std::uint8_t pad0x78[0x58];   // +0x78..+0xCF padding
    std::int64_t  scratch;        // +0xD0: scratch slot reused for constants
};
#pragma pack(pop)

// Frame field at +0x77 (stateByte) asserted; scratch/others are locals.
static_assert(offsetof(sub_67beb70_frame, count1) == 0x5a, "frame+0x5a");
static_assert(offsetof(sub_67beb70_frame, stateByte) == 0x77, "frame+0x77");

// ---------------------------------------------------------------------------
// Callees (lift set, called through their native symbols).
// ---------------------------------------------------------------------------
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get
uintptr_t sub_67693f0(void* a0, void* a1);           // 0x67693F0 pool +0x108 push
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 pool +0x780 push
uintptr_t sub_6760710(void* self, void* position, void* value); // 0x6760710 vector insert
void* sub_6760a80(void* self, void* a1, void* a2);   // 0x6760A80 vector insert
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 pool +0x648 push
// extern "C" callees outside the lift set.
extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2);   // 0x1EF6F90 boundary=stl
extern "C" void* sub_14db710(void* a0, void* a1, void* a2);   // 0x14DB710 boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2);   // 0x5ABA6D0 boundary=stl
// sub_e869ff0 (0xE869FF0) element copy, lifted in d3d12 (namespace native::d3d12).
namespace native { namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} }
// sub_eec6ec0 (0xEEC6EC0) memcpy thunk, lifted in helpers.
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// ---------------------------------------------------------------------------
// Signature (x64 Microsoft ABI). rcx=self, rdx=a2, r8=a3, r9=a4, plus five
// stack-passed pointer arguments a5..a9 read at [rbp+0xD0]..[rbp+0xF0].
// Return value in rax (result of the final guarded indirect vtable call).
// The exact argument/return semantics are [open]; the prologue is cited:
//   0x67beb70  push rbp; 0x67beb71  push r14; 0x67beb73  push rsi; 0x67beb74  push rdi
//   0x67beb75  push rbx; 0x67beb76  sub rsp,0x100; 0x67beb7d  lea rbp,[rsp+0x80]
uintptr_t sub_67beb70(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9);

} // namespace native::helpers
