#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e86fd80, reverse-engineered from the disassembly
// of [0xe86fd80, 0xe86fecd), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands; every field below is at
// the offset its first access uses. Field NAMES are lifter-chosen; offsets are fixed.
// Each struct is packed (#pragma pack(1)) so offsetof() matches the observed offsets;
// sizeof is a lower bound, real objects may have compiler-inserted padding.

// Struct for base register rcx (= self). f0 is the vtable pointer; slot 0 is the
// indirect-call target (R: 0xe86fe98, R: 0xe86fe9b).
#pragma pack(push, 1)
struct sub_e86fd80_rcx {
    void* f0;   // +0x00: vtable pointer
};
#pragma pack(pop)

// Struct for base register rdx (= arg1), also reused for the 6th stack argument.
// f0 is the object pointer handed to sub_e32e310 (R: 0xe86fdb3); f32/f34 are read
// from the 6th stack argument copy ([rbp+0x78]).
#pragma pack(push, 1)
struct sub_e86fd80_rdx {
    void* f0;                     // +0x00: object pointer
    std::uint8_t pad0x08[0x2a];   // +0x08..+0x31 (no observed access)
    std::uint16_t f32;            // +0x32: copied into the frame (R: 0xe86fe29, 0xe86fe63)
    std::uint8_t f34;             // +0x34: flag tested before the sub_e86f700 path (R: 0xe86fe1f, 0xe86fe5d)
};
#pragma pack(pop)

// Struct for base register r8 (= arg2). f0 is the 16-byte value copied with movups
// (R: 0xe86fdab, R: 0xe86fde0); the byte at +0x8 is read for sub_e32e310's r9 (R: 0xe86fdae).
#pragma pack(push, 1)
struct sub_e86fd80_r8 {
    void* f0[2];   // +0x00: 16-byte value; byte at +0x8 is sub_e32e310's a3
};
#pragma pack(pop)

// Struct for base register rax (vtable slot 0 load).
#pragma pack(push, 1)
struct sub_e86fd80_rax {
    void* f0;   // +0x00: vtable slot 0, the indirect-call target (R: 0xe86fe9b)
};
#pragma pack(pop)

// Frame record at [rbp+0x00..0x0C], filled twice and passed to sub_e86f700 as r8.
// Field widths follow the store instructions: byte at +0, word at +2, byte at +4,
// word at +6, dword at +8, dword at +0xC.
#pragma pack(push, 1)
struct sub_e86fd80_rbp {
    std::uint8_t f0;    // +0x00: sil        (W: 0xe86fe2d, 0xe86fe67)
    std::uint8_t pad0x01[0x1];
    std::uint16_t f2;   // +0x02: cx         (W: 0xe86fe31, 0xe86fe6b)
    std::uint8_t f4;    // +0x04: 2 or 0     (W: 0xe86fe35, 0xe86fe6f)
    std::uint8_t pad0x05[0x1];
    std::uint16_t f6;   // +0x06: dx         (W: 0xe86fe39, 0xe86fe73)
    std::uint32_t f8;   // +0x08: eax        (W: 0xe86fe3d, 0xe86fe77)
    std::uint32_t fc;   // +0x0c: 0          (W: 0xe86fe40, 0xe86fe7a)
    std::uint64_t f10;  // +0x10: -2         (W: 0xe86fd97)
    std::uint8_t pad0x18[0x58];
    std::uint8_t f70;   // +0x70: 5th stack argument, low byte (R: 0xe86fdce)
    std::uint8_t pad0x71[0x7];
    void* f78;          // +0x78: 6th stack argument (R: 0xe86fdf9)
};
#pragma pack(pop)

// Struct for base register rsp (frame base: rbp = rsp + 0x80).
#pragma pack(push, 1)
struct sub_e86fd80_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint8_t f20;             // +0x20: byte written as 1 (W: 0xe86fdb6)
    std::uint8_t pad0x21[0x5f];   // +0x21..+0x7f (no observed access)
    std::uint8_t f80;             // +0x80: rsp read to form rbp (R: 0xe86fd8f)
};
#pragma pack(pop)

// Output buffer written by sub_e32e310 at [rbp-0x20]; field offsets are relative
// to that buffer start ([rbp-0x10] == buffer+0x10, [rbp-8] == buffer+0x18).
#pragma pack(push, 1)
struct sub_e86fd80_out {
    std::uint16_t f0;     // +0x00: [rbp-0x20]  (movzx ecx, word [rbp-0x20])
    std::uint8_t f1E;     // +0x02: [rbp-0x1E]  (movzx r8d, byte [rbp-0x1E])
    std::uint8_t pad0x03[0xD];
    std::uint64_t f10;    // +0x10: [rbp-0x10]  object pointer (sub_e32e310 write)
    std::uint8_t status;  // +0x18: [rbp-8]     status byte (cmp == 1)
};
#pragma pack(pop)

static_assert(offsetof(sub_e86fd80_rcx, f0) == 0x0, "sub_0xe86fd80 rcx+0x0 field");
static_assert(sizeof(sub_e86fd80_rcx) >= 0x8, "sub_0xe86fd80 rcx sizeof lower bound");

static_assert(offsetof(sub_e86fd80_rdx, f0) == 0x0, "sub_0xe86fd80 rdx+0x0 field");
static_assert(offsetof(sub_e86fd80_rdx, f32) == 0x32, "sub_0xe86fd80 rdx+0x32 field");
static_assert(offsetof(sub_e86fd80_rdx, f34) == 0x34, "sub_0xe86fd80 rdx+0x34 field");
static_assert(sizeof(sub_e86fd80_rdx) >= 0x35, "sub_0xe86fd80 rdx sizeof lower bound");

static_assert(offsetof(sub_e86fd80_r8, f0) == 0x0, "sub_0xe86fd80 r8+0x0 field");
static_assert(sizeof(sub_e86fd80_r8) >= 0x10, "sub_0xe86fd80 r8 sizeof lower bound");

static_assert(offsetof(sub_e86fd80_rax, f0) == 0x0, "sub_0xe86fd80 rax+0x0 field");
static_assert(sizeof(sub_e86fd80_rax) >= 0x8, "sub_0xe86fd80 rax sizeof lower bound");

static_assert(offsetof(sub_e86fd80_rbp, f0) == 0x0, "sub_0xe86fd80 rbp+0x0 field");
static_assert(offsetof(sub_e86fd80_rbp, f2) == 0x2, "sub_0xe86fd80 rbp+0x2 field");
static_assert(offsetof(sub_e86fd80_rbp, f4) == 0x4, "sub_0xe86fd80 rbp+0x4 field");
static_assert(offsetof(sub_e86fd80_rbp, f6) == 0x6, "sub_0xe86fd80 rbp+0x6 field");
static_assert(offsetof(sub_e86fd80_rbp, f8) == 0x8, "sub_0xe86fd80 rbp+0x8 field");
static_assert(offsetof(sub_e86fd80_rbp, fc) == 0xc, "sub_0xe86fd80 rbp+0xc field");
static_assert(offsetof(sub_e86fd80_rbp, f10) == 0x10, "sub_0xe86fd80 rbp+0x10 field");
static_assert(offsetof(sub_e86fd80_rbp, f70) == 0x70, "sub_0xe86fd80 rbp+0x70 field");
static_assert(offsetof(sub_e86fd80_rbp, f78) == 0x78, "sub_0xe86fd80 rbp+0x78 field");
static_assert(sizeof(sub_e86fd80_rbp) >= 0x80, "sub_0xe86fd80 rbp sizeof lower bound");

static_assert(offsetof(sub_e86fd80_rsp, f20) == 0x20, "sub_0xe86fd80 rsp+0x20 field");
static_assert(offsetof(sub_e86fd80_rsp, f80) == 0x80, "sub_0xe86fd80 rsp+0x80 field");
static_assert(sizeof(sub_e86fd80_rsp) >= 0x81, "sub_0xe86fd80 rsp sizeof lower bound");

static_assert(offsetof(sub_e86fd80_out, f0) == 0x00, "sub_0xe86fd80 out+0x00 field");
static_assert(offsetof(sub_e86fd80_out, f1E) == 0x02, "sub_0xe86fd80 out+0x02 field");
static_assert(offsetof(sub_e86fd80_out, f10) == 0x10, "sub_0xe86fd80 out+0x10 field");
static_assert(offsetof(sub_e86fd80_out, status) == 0x18, "sub_0xe86fd80 out+0x18 field");
static_assert(sizeof(sub_e86fd80_out) >= 0x19, "sub_0xe86fd80 out sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=arg1, r8=arg2, r9=arg3; the 5th and
// 6th stack arguments are read at [rbp+0x70] and [rbp+0x78] (parameters stack5/stack6).
// Return value (rax): sub_e32e310's result on the early-exit path, otherwise the
// result of the vtable[0] indirect call with (rcx=obj, rdx=1).
uintptr_t sub_e86fd80(void* self, void* arg1, void* arg2, void* arg3,
                      void* stack5, void* stack6);

} // namespace native::helpers
