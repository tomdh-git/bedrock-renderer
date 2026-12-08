#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6684e70, reverse-engineered from the disassembly
// of [0x6684e70, 0x66851a3), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field names/meanings
// are chosen by the lifter. The structs are packed (#pragma pack(1)) so every declared
// field sits exactly at its observed offset and offsetof() matches it.
// sizeof is a lower bound only; the real object may have compiler-inserted alignment
// padding past the largest observed field.

// State held in the function's stack frame (base register rbp, frame base = rsp+0x80).
// Field f<hex> is at offset 0x<hex> from rbp.
#pragma pack(push, 1)
struct sub_6684e70_rbp {
    // +0x00: zeroed 32 bytes (xmm0 stores at f0, f-0x10..f-0x50); read as f58.
    std::uint8_t f0;
    std::uint8_t pad0x01[0xF];
    // +0x10: dword zeroed, never read back.
    std::uint32_t f10;
    std::uint8_t pad0x14[0x4];
    // +0x18: rdx slot used as the second argument of guard-indirect calls (cmp against,
    // written as byte by setne dl). Read-only here.
    std::uint8_t f18;
    std::uint8_t pad0x19[0x37];
    // +0x50: pointer written with the result of guard-indirect calls; read as `rcx` for
    // subsequent virtual calls.
    void* f50;
    // +0x58: lea target read as the second guard-indirect call argument.
    std::uint8_t f58;
    std::uint8_t pad0x59[0x37];
    // +0x90: pointer loaded from the first guard-indirect call's return; read as `rcx`.
    void* f90;
    // +0x98: lea target read as the second guard-indirect call argument.
    std::uint8_t f98;
    std::uint8_t pad0x99[0x37];
    // +0xd0: pointer written with guard-indirect call results; read as `rcx`.
    void* fd0;
    // +0xd8: 8-byte slot holding a pointer (stored by `mov [rbp+0xD8],rsi`) whose low
    // byte is written by `setne dl`; read via its address as the guard call rdx arg.
    std::uint64_t fd8;
    // +0xe0: the caller's rdx argument (a1).
    void* fe0;
    // +0xe8: 0xFFFFFFFFFFFFFFFE (frame cookie-ish field, never read back).
    std::uint64_t fe8;
};
#pragma pack(pop)

// a1 = the function's rdx argument (points into some game object at offset 0x38).
#pragma pack(push, 1)
struct sub_6684e70_rdx {
    std::uint8_t pad0x00[0x38];
    // +0x38: read as `rcx`, the object whose first two vtable slots are called.
    void* f38;
};
#pragma pack(pop)

// The object at rcx = *(a1+0x38): vtable object with slots 0, 0x10, 0x20.
#pragma pack(push, 1)
struct sub_6684e70_rax {
    // +0x00: vtable pointer.
    void* f0;
    std::uint8_t pad0x08[0x8];
    // +0x10: slot read as a `rax` argument.
    std::uint64_t f10;
    std::uint8_t pad0x18[0x8];
    // +0x20: slot read as a `rax` argument.
    std::uint64_t f20;
};
#pragma pack(pop)

// r8 object at *(*(a1+0x38)+0x0): reads slot 0.
#pragma pack(push, 1)
struct sub_6684e70_r8 {
    // +0x00: slot 0 value, forwarded as `rax` argument of the second guard-indirect call.
    std::uint64_t f0;
    std::uint8_t pad0x08[0x8];
    // +0x10: unused slot placeholder (kept for observed-offset coverage of the layout).
    std::uint64_t f10;
    std::uint8_t pad0x18[0x8];
    // +0x20: unused slot placeholder.
    std::uint64_t f20;
};
#pragma pack(pop)

// Struct for base register rcx (used as rsi's pointee type: reads f78/f80).
#pragma pack(push, 1)
struct sub_6684e70_rcx {
    std::uint8_t pad0x00[0x78];
    // +0x78: signed count value.
    std::int64_t f78;
    // +0x80: signed count value.
    std::int64_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_6684e70_rcx, f78) == 0x78, "sub_6684e70 rcx+0x78 field");
static_assert(offsetof(sub_6684e70_rcx, f80) == 0x80, "sub_6684e70 rcx+0x80 field");
static_assert(sizeof(sub_6684e70_rcx) >= 0x88, "sub_6684e70 rcx sizeof lower bound");

// Object at *(self+0x20) then *(that+0x348): reads slots 0x78, 0x80.
#pragma pack(push, 1)
struct sub_6684e70_rdi {
    std::uint8_t pad0x00[0x78];
    // +0x78: signed count value.
    std::int64_t f78;
    // +0x80: signed count value.
    std::int64_t f80;
    std::uint8_t pad0x88[0x2C0];
    // +0x348: object containing f78/f80.
    std::uint64_t f348;
    // +0x350: vtable pointer used as the `rcx` target of a final guard-indirect call.
    void* f350;
};
#pragma pack(pop)

// Scratch slots at [rsp+0x20] / [rsp+0x28] relative to the real rsp (frame base is rsp+0x80,
// so these are at rbp-0x60 / rbp-0x58 in frame terms, but the listing addresses them via rsp).
#pragma pack(push, 1)
struct sub_6684e70_rsp {
    std::uint8_t pad0x00[0x20];
    // +0x20: low dword of the cvtss2sd result (written but never read).
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    // +0x28: double result of cvtss2sd(xmm0).
    double f28;
    std::uint8_t pad0x30[0x50];
    // +0x80: the cookie value stored at frame start ([rbp+0xE8] = rsp+0x80+0xE8 = rsp+0x168).
    std::uint64_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_6684e70_rbp, f0) == 0x0, "sub_6684e70 rbp+0x00 field");
static_assert(offsetof(sub_6684e70_rbp, f10) == 0x10, "sub_6684e70 rbp+0x10 field");
static_assert(offsetof(sub_6684e70_rbp, f18) == 0x18, "sub_6684e70 rbp+0x18 field");
static_assert(offsetof(sub_6684e70_rbp, f50) == 0x50, "sub_6684e70 rbp+0x50 field");
static_assert(offsetof(sub_6684e70_rbp, f58) == 0x58, "sub_6684e70 rbp+0x58 field");
static_assert(offsetof(sub_6684e70_rbp, f90) == 0x90, "sub_6684e70 rbp+0x90 field");
static_assert(offsetof(sub_6684e70_rbp, f98) == 0x98, "sub_6684e70 rbp+0x98 field");
static_assert(offsetof(sub_6684e70_rbp, fd0) == 0xD0, "sub_6684e70 rbp+0xD0 field");
static_assert(offsetof(sub_6684e70_rbp, fd8) == 0xD8, "sub_6684e70 rbp+0xD8 field");
static_assert(offsetof(sub_6684e70_rbp, fe0) == 0xE0, "sub_6684e70 rbp+0xE0 field");
static_assert(offsetof(sub_6684e70_rbp, fe8) == 0xE8, "sub_6684e70 rbp+0xE8 field");
static_assert(sizeof(sub_6684e70_rbp) >= 0xF0, "sub_6684e70 rbp sizeof lower bound");

static_assert(offsetof(sub_6684e70_rdx, f38) == 0x38, "sub_6684e70 rdx+0x38 field");
static_assert(sizeof(sub_6684e70_rdx) >= 0x40, "sub_6684e70 rdx sizeof lower bound");

static_assert(offsetof(sub_6684e70_rax, f0) == 0x0, "sub_6684e70 rax+0x00 field");
static_assert(offsetof(sub_6684e70_rax, f10) == 0x10, "sub_6684e70 rax+0x10 field");
static_assert(offsetof(sub_6684e70_rax, f20) == 0x20, "sub_6684e70 rax+0x20 field");
static_assert(sizeof(sub_6684e70_rax) >= 0x28, "sub_6684e70 rax sizeof lower bound");

static_assert(offsetof(sub_6684e70_r8, f0) == 0x0, "sub_6684e70 r8+0x00 field");
static_assert(offsetof(sub_6684e70_r8, f10) == 0x10, "sub_6684e70 r8+0x10 field");
static_assert(offsetof(sub_6684e70_r8, f20) == 0x20, "sub_6684e70 r8+0x20 field");
static_assert(sizeof(sub_6684e70_r8) >= 0x28, "sub_6684e70 r8 sizeof lower bound");

static_assert(offsetof(sub_6684e70_rdi, f78) == 0x78, "sub_6684e70 rdi+0x78 field");
static_assert(offsetof(sub_6684e70_rdi, f80) == 0x80, "sub_6684e70 rdi+0x80 field");
static_assert(offsetof(sub_6684e70_rdi, f348) == 0x348, "sub_6684e70 rdi+0x348 field");
static_assert(offsetof(sub_6684e70_rdi, f350) == 0x350, "sub_6684e70 rdi+0x350 field");
static_assert(sizeof(sub_6684e70_rdi) >= 0x358, "sub_6684e70 rdi sizeof lower bound");

static_assert(offsetof(sub_6684e70_rsp, f20) == 0x20, "sub_6684e70 rsp+0x20 field");
static_assert(offsetof(sub_6684e70_rsp, f28) == 0x28, "sub_6684e70 rsp+0x28 field");
static_assert(offsetof(sub_6684e70_rsp, f80) == 0x80, "sub_6684e70 rsp+0x80 field");
static_assert(sizeof(sub_6684e70_rsp) >= 0x81, "sub_6684e70 rsp sizeof lower bound");

// x64 Microsoft ABI: RCX = self (a0, unused), RDX = a1. Returns uintptr_t.
// 0x6684e70  push rbp; 0x6684e71  push rsi; 0x6684e72  push rdi; 0x6684e73  sub rsp,0x170
uintptr_t sub_6684e70(void* self, void* a1);

} // namespace native::helpers
