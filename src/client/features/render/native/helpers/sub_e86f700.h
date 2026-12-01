#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e86f700, reverse-engineered from the disassembly
// of [0xe86f700, 0xe86fb4a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86f700_rcx {
    void* f0[2];   // +0x00: vtable pointers (slots 1,2)
    std::uint64_t f10;   // +0x10: capacity / end pointer
    std::uint8_t f18;    // +0x18: flags / state byte
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding
    void* f20;   // +0x20: begin pointer (data buffer start)
    void* f28;   // +0x28: end pointer (data buffer end)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding
    void* f38;   // +0x38: allocated buffer start
    void* f40;   // +0x40: allocated buffer end (capacity)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86f700_r8 {
    std::uint64_t f0[2];   // +0x00: 16-byte value to insert (key + payload)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86f700_rax {
    std::uint64_t f0[2];   // +0x00: data buffer (byte array for binary search)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86f700_rbp {
    std::uint8_t f0;       // +0x00
    std::uint8_t pad0x01[0x7];
    std::uint64_t f8;      // +0x08
    std::uint64_t f10;     // +0x10
    std::uint8_t pad0x18[0x7];
    std::uint8_t f1f;      // +0x1f
    std::uint64_t f20;     // +0x20
};
#pragma pack(pop)

// Struct for base register rsi (output buffer struct) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86f700_rsi {
    void* f0[2];       // +0x00: begin, end pointers
    std::uint64_t f10; // +0x10: capacity pointer
    std::int8_t f18;   // +0x18: initialized flag
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e86f700_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20: spill slot for &rbp+0x1f
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;    // +0x80: stack cookie check
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86f700_rcx, f0) == 0x0, "sub_0xe86f700 rcx+0x0 field");
static_assert(offsetof(sub_e86f700_rcx, f10) == 0x10, "sub_0xe86f700 rcx+0x10 field");
static_assert(offsetof(sub_e86f700_rcx, f18) == 0x18, "sub_0xe86f700 rcx+0x18 field");
static_assert(offsetof(sub_e86f700_rcx, f20) == 0x20, "sub_0xe86f700 rcx+0x20 field");
static_assert(offsetof(sub_e86f700_rcx, f28) == 0x28, "sub_0xe86f700 rcx+0x28 field");
static_assert(offsetof(sub_e86f700_rcx, f38) == 0x38, "sub_0xe86f700 rcx+0x38 field");
static_assert(offsetof(sub_e86f700_rcx, f40) == 0x40, "sub_0xe86f700 rcx+0x40 field");
static_assert(sizeof(sub_e86f700_rcx) >= 0x48, "sub_0xe86f700 rcx sizeof lower bound");

static_assert(offsetof(sub_e86f700_r8, f0) == 0x0, "sub_0xe86f700 r8+0x0 field");
static_assert(sizeof(sub_e86f700_r8) >= 0x10, "sub_0xe86f700 r8 sizeof lower bound");

static_assert(offsetof(sub_e86f700_rax, f0) == 0x0, "sub_0xe86f700 rax+0x0 field");
static_assert(sizeof(sub_e86f700_rax) >= 0x10, "sub_0xe86f700 rax sizeof lower bound");

static_assert(offsetof(sub_e86f700_rbp, f0) == 0x0, "sub_0xe86f700 rbp+0x0 field");
static_assert(offsetof(sub_e86f700_rbp, f8) == 0x8, "sub_0xe86f700 rbp+0x8 field");
static_assert(offsetof(sub_e86f700_rbp, f10) == 0x10, "sub_0xe86f700 rbp+0x10 field");
static_assert(offsetof(sub_e86f700_rbp, f1f) == 0x1f, "sub_0xe86f700 rbp+0x1f field");
static_assert(offsetof(sub_e86f700_rbp, f20) == 0x20, "sub_0xe86f700 rbp+0x20 field");
static_assert(sizeof(sub_e86f700_rbp) >= 0x28, "sub_0xe86f700 rbp sizeof lower bound");

static_assert(offsetof(sub_e86f700_rsi, f0) == 0x0, "sub_0xe86f700 rsi+0x0 field");
static_assert(offsetof(sub_e86f700_rsi, f10) == 0x10, "sub_0xe86f700 rsi+0x10 field");
static_assert(offsetof(sub_e86f700_rsi, f18) == 0x18, "sub_0xe86f700 rsi+0x18 field");
static_assert(sizeof(sub_e86f700_rsi) >= 0x19, "sub_0xe86f700 rsi sizeof lower bound");

static_assert(offsetof(sub_e86f700_rsp, f20) == 0x20, "sub_0xe86f700 rsp+0x20 field");
static_assert(offsetof(sub_e86f700_rsp, f80) == 0x80, "sub_0xe86f700 rsp+0x80 field");
static_assert(sizeof(sub_e86f700_rsp) >= 0x81, "sub_0xe86f700 rsp sizeof lower bound");

// Forward declarations for callees (lift set)
extern "C" void sub_e86eef0(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg);
extern "C" void sub_568db90(void* rcx, void* rdx, void* r8);
extern "C" void sub_e935700(uint64_t a1, uint64_t a2, void* a3, void* a4);
extern "C" void* sub_9bc830(uint64_t size);
extern "C" void sub_eec6de0(void* dst, void* src, uint64_t size);

// Boundary functions (CRT / STL thunks)
extern "C" void sub_1166e0();  // CRT abort / terminate
extern "C" void sub_75740();   // STL debug check failure

// Signature (x64 Microsoft ABI)
// rcx = self (sub_e86f700_rcx*)
// dl  = key (uint8_t)
// r8  = value pointer (sub_e86f700_r8* - 16 bytes)
uintptr_t sub_e86f700(void* self, uint8_t key, const void* value);

} // namespace native::helpers