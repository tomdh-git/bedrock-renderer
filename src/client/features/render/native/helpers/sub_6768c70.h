#pragma once

#include "client/features/render/native/Lift.h"

namespace native::helpers {

// Typed state layout(s) for DrawItem writer B (pools + 0xC8 index record, kind +0x0A), reverse-engineered from the disassembly
// of [0x6768c70, 0x6769145), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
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
struct sub_6768c70_self {
    std::uint8_t pad0x00[0x8];
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_self, pad0x00) == 0x0, "self+0x0");
static_assert(sizeof(sub_6768c70_self) >= 0x8, "self sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rsi = state object returned by sub_5aba5c0.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_6768c70_state {
    std::uint8_t pad0x00[0x8];
    std::uint64_t buf200_begin;   // +0x08: std::uint64_t R/RW (R/W cited: 0x67690e8:R, 0x6769104:RW)
    std::uint64_t buf200_end;     // +0x10: std::uint64_t R  (R/W cited: 0x67690ec:R)
    std::uint8_t pad0x18[0xf0];   // +0x18..+0x107 padding (no observed access)
    std::uint32_t pool1_begin;    // +0x108: std::uint32_t R  (R/W cited: 0x6768cd5:R)  also address of pool passed to sub_67693f0
    std::uint8_t pad0x10c[0x4];   // +0x10C..+0x10F padding (no observed access)
    std::uint32_t pool1_end;      // +0x110: std::uint32_t R  (R/W cited: 0x6768cec:R)
    std::uint8_t pad0x114[0x51c]; // +0x114..+0x62f padding (no observed access)
    std::uint64_t buf4_begin;     // +0x630: std::uint64_t R  (R/W cited: 0x6768e39:R, 0x6768e71:R)
    std::uint64_t buf4_end;       // +0x638: std::uint64_t R/RW (R/W cited: 0x6768e1b:R, 0x6768e2f:RW, 0x6768e71:R)
    std::uint64_t buf4_cap;       // +0x640: std::uint64_t R  (R/W cited: 0x6768e22:R)
    std::uint64_t buf5_begin;     // +0x648: std::uint64_t R  (R/W cited: 0x6769036:R, 0x6769088:R)
    std::uint32_t buf5_end;       // +0x650: std::uint32_t R  (R/W cited: 0x6769082:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint64_t buf6_begin;     // +0x660: std::uint64_t R  (R/W cited: 0x676900f:R, 0x6769021:R)
    std::uint32_t buf6_end;       // +0x668: std::uint32_t R  (R/W cited: 0x676901b:R)
    std::uint8_t pad0x66c[0x24];  // +0x66c..+0x68f padding (no observed access)
    std::uint64_t buf3_begin;     // +0x690: std::uint64_t R  (R/W cited: 0x6768dbe:R, 0x6768df4:R)
    std::uint64_t buf3_end;       // +0x698: std::uint64_t R/RW (R/W cited: 0x6768d9e:R, 0x6768db4:RW, 0x6768dee:R)
    std::uint64_t buf3_cap;       // +0x6a0: std::uint64_t R  (R/W cited: 0x6768da5:R)
    std::uint8_t pad0x6a8[0xa8];  // +0x6a8..+0x74f padding (no observed access)
    std::uint64_t buf2_begin;     // +0x750: std::uint64_t R  (R/W cited: 0x6768f0c:R, 0x6768f3b:R)
    std::uint64_t buf2_end;       // +0x758: std::uint64_t R/RW (R/W cited: 0x6768e9f:R, 0x6768f02:RW, 0x6768f35:R)
    std::uint64_t buf2_cap;       // +0x760: std::uint64_t R  (R/W cited: 0x6768ea6:R)
    std::uint64_t buf1_begin;     // +0x768: std::uint64_t R  (R/W cited: 0x6768fba:R, 0x6768ffa:R)
    std::uint64_t buf1_end;       // +0x770: std::uint64_t R/RW (R/W cited: 0x6768f70:R, 0x6768fad:RW, 0x6768ff4:R)
    std::uint64_t buf1_cap;       // +0x778: std::uint64_t R  (R/W cited: 0x6768f77:R)
    std::uint32_t pool2_begin;    // +0x780: std::uint32_t R  (R/W cited: 0x67690ba:R)  also address of pool passed to sub_675f3b0
    std::uint8_t pad0x784[0x4];   // +0x784..+0x787 padding (no observed access)
    std::uint32_t pool2_end;      // +0x788: std::uint32_t R  (R/W cited: 0x67690b4:R)
    std::uint8_t pad0x78c[0x114]; // +0x78C..+0x89F padding (no observed access)
    std::uint64_t buf7_begin;     // +0x8a0: std::uint64_t R  (R/W cited: 0x6768d40:R, 0x6768d77:R)
    std::uint64_t buf7_end;       // +0x8a8: std::uint64_t R/RW (R/W cited: 0x6768d20:R, 0x6768d36:RW, 0x6768d71:R)
    std::uint64_t buf7_cap;       // +0x8b0: std::uint64_t R  (R/W cited: 0x6768d27:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_6768c70_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_6768c70_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_6768c70_state, pool1_begin) == 0x108, "state+0x108");
static_assert(offsetof(sub_6768c70_state, pool1_end) == 0x110, "state+0x110");
static_assert(offsetof(sub_6768c70_state, buf4_begin) == 0x630, "state+0x630");
static_assert(offsetof(sub_6768c70_state, buf4_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_6768c70_state, buf4_cap) == 0x640, "state+0x640");
static_assert(offsetof(sub_6768c70_state, buf5_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_6768c70_state, buf5_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_6768c70_state, buf6_begin) == 0x660, "state+0x660");
static_assert(offsetof(sub_6768c70_state, buf6_end) == 0x668, "state+0x668");
static_assert(offsetof(sub_6768c70_state, buf3_begin) == 0x690, "state+0x690");
static_assert(offsetof(sub_6768c70_state, buf3_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_6768c70_state, buf3_cap) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_6768c70_state, buf2_begin) == 0x750, "state+0x750");
static_assert(offsetof(sub_6768c70_state, buf2_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_6768c70_state, buf2_cap) == 0x760, "state+0x760");
static_assert(offsetof(sub_6768c70_state, buf1_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_6768c70_state, buf1_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_6768c70_state, buf1_cap) == 0x778, "state+0x778");
static_assert(offsetof(sub_6768c70_state, pool2_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_6768c70_state, pool2_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_6768c70_state, buf7_begin) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_6768c70_state, buf7_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_6768c70_state, buf7_cap) == 0x8b0, "state+0x8b0");
static_assert(sizeof(sub_6768c70_state) >= 0x8b1, "state sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rdx = a2 = destination element inside buffer7 (0x2-byte element - u16).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_6768c70_rdx {
    std::uint16_t f0;   // +0x00: u16 W  (R/W cited: 0x6768d33:W)
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_rdx, f0) == 0x0, "rdx+0x0");
static_assert(sizeof(sub_6768c70_rdx) >= 0x2, "rdx sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register r8 = a3 = source element for buffer7 (u16 from [a3]).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_6768c70_r8 {
    std::uint16_t f0;   // +0x00: u16 R  (R/W cited: 0x6768d30:R)
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_r8, f0) == 0x0, "r8+0x0");
static_assert(sizeof(sub_6768c70_r8) >= 0x2, "r8 sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register r9 = a4 = source element for buffer3 (0x58-byte element variant).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_6768c70_r9 {
    std::uint64_t f0[2];   // +0x00: 16-byte block R  (R/W cited: 0x6768dae:R, 0x6768db1:W, 0x6768eb5:R, 0x6768eb8:W)
    std::uint32_t f10;     // +0x10: u32 R  (R/W cited: 0x6768eaf:R, 0x6768eb2:W)
    std::uint8_t  f14;     // +0x14: u8 R  (R/W cited: 0x6768ebb:R, 0x6768ebf:W)
    std::uint8_t  pad0x15[0x3];
    float         f18;     // +0x18: float R  (R/W cited: 0x6768ec2:R, 0x6768ec7:W)
    float         f1c;     // +0x1c: float R  (R/W cited: 0x6768ecc:R, 0x6768ed1:W)
    float         f20;     // +0x20: float R  (R/W cited: 0x6768ed6:R, 0x6768edb:W)
    float         f24;     // +0x24: float R  (R/W cited: 0x6768ee0:R, 0x6768ee5:W)
    std::uint64_t f28[2];  // +0x28: 16-byte block R  (R/W cited: 0x6768eea:R, 0x6768ef6:W)
    std::uint64_t f38[2];  // +0x38: 16-byte block R  (R/W cited: 0x6768eee:R, 0x6768efa:W)
    std::uint8_t  pad0x48[0x38];
    std::uint64_t f80;     // +0x80: qword R/W (R/W cited: 0x6768f94:R, 0x6768fa2:W)
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_6768c70_r9, f10) == 0x10, "r9+0x10");
static_assert(offsetof(sub_6768c70_r9, f14) == 0x14, "r9+0x14");
static_assert(offsetof(sub_6768c70_r9, f18) == 0x18, "r9+0x18");
static_assert(offsetof(sub_6768c70_r9, f1c) == 0x1c, "r9+0x1c");
static_assert(offsetof(sub_6768c70_r9, f20) == 0x20, "r9+0x20");
static_assert(offsetof(sub_6768c70_r9, f24) == 0x24, "r9+0x24");
static_assert(offsetof(sub_6768c70_r9, f28) == 0x28, "r9+0x28");
static_assert(offsetof(sub_6768c70_r9, f38) == 0x38, "r9+0x38");
static_assert(offsetof(sub_6768c70_r9, f80) == 0x80, "r9+0x80");
static_assert(sizeof(sub_6768c70_r9) >= 0x88, "r9 sizeof lower bound");

// ---------------------------------------------------------------------------
// Base register rax (reused) = the game data object at [0x1233E1B0] (vtable).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_6768c70_gameData {
    void* f0;   // +0x00: vtable pointer R  (R/W cited: 0x6768d0e:R, 0x6768d57:R, 0x6768d8c:R, 0x6768dd5:R, 0x6768e09:R, 0x6768e50:R, 0x6768e8d:R, 0x6768f23:R, 0x6768f5e:R, 0x6768fd4:R, 0x6769044:R, 0x6769069:R, 0x67690d6:R, 0x6769125:R)
    void* f8;   // +0x08: vtable          R/RW  (R/W cited: 0x6768d11:R, 0x6768d5a:R, 0x6768d8f:R, 0x6768dd8:R, 0x6768e0c:R, 0x6768e53:R, 0x6768e90:R, 0x6768f26:R, 0x6768f61:R, 0x6768fd7:R, 0x6769047:R, 0x676906c:R, 0x67690d9:R, 0x6769128:R)
    void* f10;  // +0x10: vtable slot 2   R  (R/W cited: 0x6768d11:R, 0x6768d5a:R, 0x6768d8f:R, 0x6768dd8:R, 0x6768e0c:R, 0x6768e53:R, 0x6768e90:R, 0x6768f26:R, 0x6768f61:R, 0x6768fd7:R, 0x6769047:R, 0x676906c:R, 0x67690d9:R, 0x6769128:R)
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_gameData, f0) == 0x0, "gameData+0x0");
static_assert(offsetof(sub_6768c70_gameData, f8) == 0x8, "gameData+0x8");
static_assert(offsetof(sub_6768c70_gameData, f10) == 0x10, "gameData+0x10");
static_assert(sizeof(sub_6768c70_gameData) >= 0x18, "gameData sizeof lower bound");

// ---------------------------------------------------------------------------
// Frame locals (rbp-relative scratch). Matches the rbp base register struct from scaffold.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_6768c70_frame {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07
    std::uint64_t f8[2];             // +0x08: std::uint64_t[2] W  (0x6768cb5)
    std::uint64_t f18[2];            // +0x18: std::uint64_t[2] W  (0x6768cb1)
    std::uint64_t f28[2];            // +0x28: std::uint64_t[2] W  (0x6768cad)
    std::uint64_t f38[2];            // +0x38: std::uint64_t[2] W  (0x6768ca9)
    std::uint64_t f48[2];            // +0x48: std::uint64_t[2] W  (0x6768ca5)
    std::uint64_t f58[2];            // +0x58: std::uint64_t[2] W  (0x6768ca1) -- count1 at +0x5A overlaps f58[0]
    std::uint64_t f68;               // +0x68: std::uint64_t W     (0x6768ccd)
    std::uint8_t pad0x70[0x7];       // +0x70..+0x76
    std::uint8_t stateByte;          // +0x77: u8 R/W (0x6768d1d, 0x6768d5e, ...)
    std::uint64_t f78;               // +0x78: std::uint64_t W     (0x6768c85)
    std::uint8_t pad0x80[0x50];      // +0x80..+0xCF
    std::int64_t  fd0;               // +0xD0: scratch slot (rbp+0xD0)
    std::int64_t  fd8;               // +0xD8: scratch slot (rbp+0xD8)
    std::int64_t  fe0;               // +0xE0: scratch slot (rbp+0xE0)
    std::int64_t  fe8;               // +0xE8: scratch slot (rbp+0xE8)
    std::int64_t  ff0;               // +0xF0: scratch slot (rbp+0xF0)
    std::int64_t  ff8;               // +0xF8: scratch slot (rbp+0xF8)
};
#pragma pack(pop)

static_assert(offsetof(sub_6768c70_frame, f58) == 0x58, "frame+0x58");
static_assert(offsetof(sub_6768c70_frame, stateByte) == 0x77, "frame+0x77");
static_assert(offsetof(sub_6768c70_frame, fd0) == 0xd0, "frame+0xd0");
static_assert(offsetof(sub_6768c70_frame, fd8) == 0xd8, "frame+0xd8");
static_assert(offsetof(sub_6768c70_frame, fe0) == 0xe0, "frame+0xe0");
static_assert(offsetof(sub_6768c70_frame, fe8) == 0xe8, "frame+0xe8");
static_assert(offsetof(sub_6768c70_frame, ff0) == 0xf0, "frame+0xf0");
static_assert(offsetof(sub_6768c70_frame, ff8) == 0xf8, "frame+0xf8");

// ---------------------------------------------------------------------------
// Callees (lift set, called through their native symbols).
// ---------------------------------------------------------------------------
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get
uintptr_t sub_67693f0(void* a0, void* a1);           // 0x67693F0 pool +0x108 push
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 pool +0x780 push
uintptr_t sub_6760710(void* self, void* position, void* value); // 0x6760710 vector insert
void* sub_6760a80(void* self, void* a1, void* a2);   // 0x6760A80 vector insert
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 pool +0x648 push
void* sub_6762270(void* a0);                         // 0x6762270 pool +0x660 push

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
//   0x6768c70  push rbp; 0x6768c71  push r14; 0x6768c73  push rsi; 0x6768c74  push rdi
//   0x6768c75  push rbx; 0x6768c76  sub rsp,0x100; 0x6768c7d  lea rbp,[rsp+0x80]
uintptr_t sub_6768c70(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9);

} // namespace native::helpers