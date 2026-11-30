#pragma once
#include <cstddef>
#include <cstdint>
#include <nmmintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_6768720, reverse-engineered from the disassembly
// of [0x6768720, 0x6768a0b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function)
// +0x00: void* begin pointer of the item vector  R/W cited: 0x6768747:R, 0x676879a:W,
//        0x67687f7:R, 0x676884f:R, 0x6768870:R, 0x67688ae:R, 0x6768914:R, 0x676894f:R,
//        0x67689ac:R, 0x67689ea:R
#pragma pack(push, 1)
struct sub_6768720_rcx {
    void* begin;   // +0x00: void* R/W — begin pointer of the item vector
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
// +0x00: void* item pointer  R cited: 0x676873b:R, 0x67687a0:R, 0x67687bb:R, 0x67687ec:R,
//        0x67687f4:R, 0x67688ab:R, 0x6768947:R, 0x67689a4:R, 0x67689e2:R
// +0x10: uint64_t key_data1  R cited: 0x6768784:R
// +0x18: uint32_t key_field18  R cited: 0x676878d:R (part of 8-byte access at +0x10)
// +0x1C: uint32_t key_field1c  R cited: 0x6768792:R (part of 8-byte access at +0x10)
#pragma pack(push, 1)
struct sub_6768720_rdx {
    void* item;              // +0x00: void* R — pointer to the searched item
    std::uint8_t pad0x08[0x8];
    std::uint64_t key_data1; // +0x10: std::uint64_t R — key data1 field
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function)
// +0x00: void* end pointer  R/W cited: 0x676873e:R, 0x67687b1:R, 0x67687b8:W, 0x67687e5:W,
//        0x67687f1:W, 0x67688a2:W, 0x676893e:R, 0x676899b:R, 0x67689d9:R
#pragma pack(push, 1)
struct sub_6768720_r8 {
    void* end;   // +0x00: void* R/W — end pointer of the item vector
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function)
// +0x08: uint64_t  R cited: 0x6768852:R, 0x6768873:R, 0x6768917:R — vtable[1] destructor slot
#pragma pack(push, 1)
struct sub_6768720_r9 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;            // +0x08: std::uint64_t R — vtable[1] dtor slot
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function)
// +0x00: uint64_t[2] R/W  cited: 0x67688fa:R, 0x67688fe:W — element being moved
// +0x10: uint64_t[2] R    cited: 0x67688e0:R — source element +0x10
// +0x20: uint8_t R        cited: 0x67688f0:R — byte at new position +0x20
#pragma pack(push, 1)
struct sub_6768720_r15 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W — element being moved (lo/hi)
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] R — source element at +0x10
    std::uint8_t f20;      // +0x20: std::uint8_t R — byte at new position +0x20
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function)
// +0x00: uint64_t[2] R/W  cited: 0x67687fa:R, 0x6768804:W — element at *a1 (lo/hi)
// +0x10: uint64_t[2] R    cited: 0x67687fd:R — element at *a1+0x10
#pragma pack(push, 1)
struct sub_6768720_rbx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W — element at *a1 (lo/hi)
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] R — element at *a1+0x10
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function)
// +0x00: uint64_t[2] R/W  cited: 0x6768862:W, 0x67688b1:R, 0x67688bb:W, 0x6768906:W,
//        0x6768986:W, 0x67689cd:W — current element being processed
// +0x08: void* refcounted object pointer  R/W cited: 0x676885e:R, 0x67688b4:R,
//        0x6768902:R, 0x6768982:R, 0x6768989:W, 0x67689d0:W — ref pointer (+0x8 of element,
//        subsumed by f0[2] which spans +0x00..+0x0F)
// +0x10: uint64_t[2] R/W  cited: 0x6768784:R, 0x6768882:W, 0x67688be:R, 0x67688e5:W
//        +0x18: uint8_t field18  R cited: 0x676878d:R (part of 8-byte at +0x10)
//        +0x1C: uint32_t field1c  R cited: 0x6768792:R (part of 8-byte at +0x10)
#pragma pack(push, 1)
struct sub_6768720_rdi {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W — current element (lo/hi, spans +0x00..+0x0F)
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] R/W — element at +0x10
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function)
// +0x00: uint64_t[2] W   cited: 0x6768828:W — destination element during memmove
// +0x20: uint8_t R       cited: 0x67687a6:R — byte at element+0x20 (address computation)
#pragma pack(push, 1)
struct sub_6768720_rsi {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W — destination element (lo/hi)
    std::uint8_t pad0x10[0x10];
    std::uint8_t f20;      // +0x20: std::uint8_t R — byte at element+0x20
};
#pragma pack(pop)

// Struct for base register rsp (stack frame)
// Stack slots accessed: +0x20 (r10), +0x28 (r9), +0x30 (r11), +0x40/0x50/0x60 (xmm0 saves),
// +0x70 (xmm6 save), +0x80 (xmm7 save), +0xE0 (r10 init), +0xE8 (r9 init), +0xF0 (r11 init)
#pragma pack(push, 1)
struct sub_6768720_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1F padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W — r10 spill slot
    std::uint64_t f28;            // +0x28: std::uint64_t W — r9 spill slot
    std::uint64_t f30;            // +0x30: std::uint64_t W — r11 spill slot
    std::uint8_t pad0x38[0x8];    // +0x38..+0x3F padding (gap to f40)
    __m128i f40;                  // +0x40: __m128i R/W — xmm0 spill slot
    __m128i f50;                  // +0x50: __m128i R/W — xmm0 spill slot
    __m128i f60;                  // +0x60: __m128i R/W — xmm0 spill slot
    __m128i f70;                  // +0x70: __m128i R/W — xmm6 save slot
    __m128i f80;                  // +0x80: __m128i R/W — xmm7 save slot
    std::uint8_t pad0x90[0x50];   // +0x90..+0xDF padding (no observed access)
    std::uint64_t fe0;            // +0xE0: std::uint64_t R — r10 initial value (from caller's stack)
    void* fe8;                    // +0xE8: void* R — r9 initial value (from caller's stack)
    std::uint64_t ff0;            // +0xF0: std::uint64_t R — r11 initial value (from caller's stack)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6768720_rcx, begin) == 0x0, "sub_0x6768720 rcx+0x0 field");
static_assert(sizeof(sub_6768720_rcx) >= 0x8, "sub_0x6768720 rcx sizeof lower bound");

static_assert(offsetof(sub_6768720_rdx, item) == 0x0, "sub_0x6768720 rdx+0x0 field");
static_assert(offsetof(sub_6768720_rdx, key_data1) == 0x10, "sub_0x6768720 rdx+0x10 field");
static_assert(sizeof(sub_6768720_rdx) >= 0x18, "sub_0x6768720 rdx sizeof lower bound");

static_assert(offsetof(sub_6768720_r8, end) == 0x0, "sub_0x6768720 r8+0x0 field");
static_assert(sizeof(sub_6768720_r8) >= 0x8, "sub_0x6768720 r8 sizeof lower bound");

static_assert(offsetof(sub_6768720_r9, f8) == 0x8, "sub_0x6768720 r9+0x8 field");
static_assert(sizeof(sub_6768720_r9) >= 0x10, "sub_0x6768720 r9 sizeof lower bound");

static_assert(offsetof(sub_6768720_r15, f0) == 0x0, "sub_0x6768720 r15+0x0 field");
static_assert(offsetof(sub_6768720_r15, f10) == 0x10, "sub_0x6768720 r15+0x10 field");
static_assert(offsetof(sub_6768720_r15, f20) == 0x20, "sub_0x6768720 r15+0x20 field");
static_assert(sizeof(sub_6768720_r15) >= 0x21, "sub_0x6768720 r15 sizeof lower bound");

static_assert(offsetof(sub_6768720_rbx, f0) == 0x0, "sub_0x6768720 rbx+0x0 field");
static_assert(offsetof(sub_6768720_rbx, f10) == 0x10, "sub_0x6768720 rbx+0x10 field");
static_assert(sizeof(sub_6768720_rbx) >= 0x20, "sub_0x6768720 rbx sizeof lower bound");

static_assert(offsetof(sub_6768720_rdi, f0) == 0x0, "sub_0x6768720 rdi+0x0 field");
static_assert(offsetof(sub_6768720_rdi, f10) == 0x10, "sub_0x6768720 rdi+0x10 field");
static_assert(sizeof(sub_6768720_rdi) >= 0x20, "sub_0x6768720 rdi sizeof lower bound");

static_assert(offsetof(sub_6768720_rsi, f0) == 0x0, "sub_0x6768720 rsi+0x0 field");
static_assert(offsetof(sub_6768720_rsi, f20) == 0x20, "sub_0x6768720 rsi+0x20 field");
static_assert(sizeof(sub_6768720_rsi) >= 0x21, "sub_0x6768720 rsi sizeof lower bound");

static_assert(offsetof(sub_6768720_rsp, f20) == 0x20, "sub_0x6768720 rsp+0x20 field");
static_assert(offsetof(sub_6768720_rsp, f28) == 0x28, "sub_0x6768720 rsp+0x28 field");
static_assert(offsetof(sub_6768720_rsp, f30) == 0x30, "sub_0x6768720 rsp+0x30 field");
static_assert(offsetof(sub_6768720_rsp, f40) == 0x40, "sub_0x6768720 rsp+0x40 field");
static_assert(offsetof(sub_6768720_rsp, f50) == 0x50, "sub_0x6768720 rsp+0x50 field");
static_assert(offsetof(sub_6768720_rsp, f60) == 0x60, "sub_0x6768720 rsp+0x60 field");
static_assert(offsetof(sub_6768720_rsp, f70) == 0x70, "sub_0x6768720 rsp+0x70 field");
static_assert(offsetof(sub_6768720_rsp, f80) == 0x80, "sub_0x6768720 rsp+0x80 field");
static_assert(offsetof(sub_6768720_rsp, fe0) == 0xe0, "sub_0x6768720 rsp+0xe0 field");
static_assert(offsetof(sub_6768720_rsp, fe8) == 0xe8, "sub_0x6768720 rsp+0xe8 field");
static_assert(offsetof(sub_6768720_rsp, ff0) == 0xf0, "sub_0x6768720 rsp+0xf0 field");
static_assert(sizeof(sub_6768720_rsp) >= 0xf8, "sub_0x6768720 rsp sizeof lower bound");

// The [data_f99ffa0] slot holds sub_eea6040, a `jmp rax` thunk. The exe loads the
// target into RAX (vtable[1] destructor pointer) then calls through the guard.
// Lifted code calls the resolved function pointer directly with its real arguments.
using DtorFn = void(*)(void* refcounted);

// Callee declarations (lift set, x64 Microsoft ABI)
// sub_67677c0(VecBase* a0, SrcRange* a1, EndPtr* a2, DestBuf* a3) — see sub_67677c0.h
// sub_6767a80(void* self, void* a1, void* a2, void* a3) — see sub_6767a80.h
// sub_6767df0 — no lifted header exists; signature derived from the call site:
//   rcx=&rsp+0x50, rdx=&rsp+0x60, r8=&rsp+0x40, r9=rax (uintptr_t count)
void sub_67677c0(void* a0, void* a1, void* a2, void* a3);
uintptr_t sub_6767a80(void* self, void* a1, void* a2, void* a3);
uintptr_t sub_6767df0(void* a1, void* a2, void* a3, uintptr_t a4);

// Signature (x64 Microsoft ABI).
// rcx = void** a0  (pointer to begin-pointer slot of the item vector)
// rdx = void*  a1  (pointer to the searched item; fields at +0x0, +0x10, +0x18, +0x1C)
// r8  = void** a2  (pointer to end-pointer slot)
// r9  = uintptr_t a3 (element count)
// Return: uintptr_t (final count in rax; unchanged on early-exit paths).
uintptr_t sub_6768720(void** a0, void* a1, void** a2, uintptr_t a3);

} // namespace native::helpers
