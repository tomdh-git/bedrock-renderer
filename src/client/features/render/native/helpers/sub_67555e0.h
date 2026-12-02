#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67555e0, reverse-engineered from the disassembly
// of [0x67555e0, 0x6755818), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field names are chosen to match how the
// code uses them: this is a move/relocate of a refcounted payload (a shared_ptr-like
// triple {ptr, size, cap} at +0x00/+0x10/+0x18 guarded by a flag at +0x28, plus three
// intrusive smart pointers at +0x68/+0xA8/+0x158 whose control blocks are released
// through the vtable slots [+0x8] (acquire with destination) and [+0x20] (release)).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound, not an exact size.

#pragma pack(push, 1)
struct sub_67555e0_rcx {          // destination object (also the return value)
    std::uint64_t f0[2];          // +0x00 payload data (moved from a1+0x00)
    std::uint64_t f10[2];         // +0x10 payload size/end (moved from a1+0x10)
    std::uint32_t f20;            // +0x20 payload field copied from a1+0x20
    std::uint8_t  pad0x24[0x4];   // +0x24..+0x27 padding
    std::uint8_t  f28;            // +0x28 "payload valid" flag, cleared on entry, set to 1
    std::uint8_t  pad0x29[0x7];   // +0x29..+0x2f padding
    std::uint8_t  f30;            // +0x30 first byte of the first smart-pointer control block
    std::uint8_t  pad0x31[0x37];  // +0x31..+0x67 padding
    std::uint64_t f68;            // +0x68 first smart-pointer target
    std::uint8_t  f70;            // +0x70 first byte of the second smart-pointer control block
    std::uint8_t  pad0x71[0x37];  // +0x71..+0xa7 padding
    std::uint64_t fa8;            // +0xa8 second smart-pointer target
    std::uint64_t fb0[2];         // +0xb0 16 bytes copied from a1+0xb0
    std::uint64_t fc0;            // +0xc0 pointer copied from a1+0xc0
    std::uint64_t fc8[2];         // +0xc8 third smart-pointer control block (moved)
    std::uint64_t fd8[2];         // +0xd8 third smart-pointer capacity/count (moved)
    std::uint8_t  fe8[0xE];       // +0xe8..+0xf5 14-byte tail blob copied as qword@+0xe8 and qword@+0xee
    std::uint8_t  pad0xf6[0x2];   // +0xf6..+0xf7 padding
    std::uint64_t ff8[2];         // +0xf8 16 bytes copied from a1+0xf8
    std::uint64_t f108[2];        // +0x108 16 bytes copied from a1+0x108
    std::uint64_t f118;           // +0x118 qword copied from a1+0x118
    std::uint8_t  f120;           // +0x120 first byte of the fourth smart-pointer control block
    std::uint8_t  pad0x121[0x37]; // +0x121..+0x157 padding
    std::uint64_t f158;           // +0x158 fourth smart-pointer target
};
#pragma pack(pop)

// Source object a1 (rdx). Same layout as the destination; the code reads the payload,
// the three smart pointers and the tail block from it and then resets them.
#pragma pack(push, 1)
struct sub_67555e0_rdx {
    std::uint64_t f0[2];          // +0x00 payload data (read as 16 bytes)
    std::uint64_t f10[2];         // +0x10 payload size/end; +0x10 zeroed, +0x18 set to 0xF
    std::uint32_t f20;            // +0x20 payload field copied out
    std::uint8_t  pad0x24[0x4];   // +0x24..+0x27 padding
    std::uint8_t  f28;            // +0x28 "payload valid" flag tested against 1
    std::uint8_t  pad0x29[0x7];   // +0x29..+0x2f padding
    std::uint8_t  f30;            // +0x30 first smart-pointer control block base
    std::uint8_t  pad0x31[0x37];  // +0x31..+0x67 padding
    void*         f68;            // +0x68 first smart-pointer target (moved out, then zeroed)
    std::uint8_t  f70;            // +0x70 second smart-pointer control block base
    std::uint8_t  pad0x71[0x37];  // +0x71..+0xa7 padding
    void*         fa8;            // +0xa8 second smart-pointer target (moved out, then zeroed)
    std::uint64_t fb0[2];         // +0xb0 16 bytes copied out
    void*         fc0;            // +0xc0 pointer copied out
    std::uint64_t fc8[2];         // +0xc8 third smart-pointer control block (moved, then zeroed)
    std::uint64_t fd8[2];         // +0xd8 third smart-pointer capacity/count (moved, then zeroed)
    std::uint8_t  fe8[0xE];       // +0xe8..+0xf5 14-byte tail blob copied as qword@+0xe8 and qword@+0xee
    std::uint8_t  pad0xf6[0x2];   // +0xf6..+0xf7 padding
    std::uint64_t ff8[2];         // +0xf8 16 bytes copied out
    std::uint64_t f108[2];        // +0x108 16 bytes copied out
    void*         f118;           // +0x118 qword copied out
    std::uint8_t  f120;           // +0x120 fourth smart-pointer control block base
    std::uint8_t  pad0x121[0x37]; // +0x121..+0x157 padding
    void*         f158;           // +0x158 fourth smart-pointer target (moved out, then zeroed)
};
#pragma pack(pop)

// Control block reached through the smart-pointer target (rax). Slot +0x8 is the
// "acquire into destination" thunk, slot +0x20 the "release" thunk.
#pragma pack(push, 1)
struct sub_67555e0_rax {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07 padding
    void*        f8;              // +0x08 vtable slot 1: acquire(dest)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding
    void*        f20;             // +0x20 vtable slot 4: release()
};
#pragma pack(pop)

static_assert(offsetof(sub_67555e0_rcx, f0) == 0x0, "sub_0x67555e0 rcx+0x0 field");
static_assert(offsetof(sub_67555e0_rcx, f10) == 0x10, "sub_0x67555e0 rcx+0x10 field");
static_assert(offsetof(sub_67555e0_rcx, f20) == 0x20, "sub_0x67555e0 rcx+0x20 field");
static_assert(offsetof(sub_67555e0_rcx, f28) == 0x28, "sub_0x67555e0 rcx+0x28 field");
static_assert(offsetof(sub_67555e0_rcx, f30) == 0x30, "sub_0x67555e0 rcx+0x30 field");
static_assert(offsetof(sub_67555e0_rcx, f68) == 0x68, "sub_0x67555e0 rcx+0x68 field");
static_assert(offsetof(sub_67555e0_rcx, f70) == 0x70, "sub_0x67555e0 rcx+0x70 field");
static_assert(offsetof(sub_67555e0_rcx, fa8) == 0xa8, "sub_0x67555e0 rcx+0xa8 field");
static_assert(offsetof(sub_67555e0_rcx, fb0) == 0xb0, "sub_0x67555e0 rcx+0xb0 field");
static_assert(offsetof(sub_67555e0_rcx, fc0) == 0xc0, "sub_0x67555e0 rcx+0xc0 field");
static_assert(offsetof(sub_67555e0_rcx, fc8) == 0xc8, "sub_0x67555e0 rcx+0xc8 field");
static_assert(offsetof(sub_67555e0_rcx, fd8) == 0xd8, "sub_0x67555e0 rcx+0xd8 field");
static_assert(offsetof(sub_67555e0_rcx, fe8) == 0xe8, "sub_0x67555e0 rcx+0xe8 field");
static_assert(offsetof(sub_67555e0_rcx, ff8) == 0xf8, "sub_0x67555e0 rcx+0xf8 field");
static_assert(offsetof(sub_67555e0_rcx, f108) == 0x108, "sub_0x67555e0 rcx+0x108 field");
static_assert(offsetof(sub_67555e0_rcx, f118) == 0x118, "sub_0x67555e0 rcx+0x118 field");
static_assert(offsetof(sub_67555e0_rcx, f120) == 0x120, "sub_0x67555e0 rcx+0x120 field");
static_assert(offsetof(sub_67555e0_rcx, f158) == 0x158, "sub_0x67555e0 rcx+0x158 field");
static_assert(sizeof(sub_67555e0_rcx) >= 0x160, "sub_0x67555e0 rcx sizeof lower bound");

static_assert(offsetof(sub_67555e0_rdx, f0) == 0x0, "sub_0x67555e0 rdx+0x0 field");
static_assert(offsetof(sub_67555e0_rdx, f10) == 0x10, "sub_0x67555e0 rdx+0x10 field");
static_assert(offsetof(sub_67555e0_rdx, f20) == 0x20, "sub_0x67555e0 rdx+0x20 field");
static_assert(offsetof(sub_67555e0_rdx, f28) == 0x28, "sub_0x67555e0 rdx+0x28 field");
static_assert(offsetof(sub_67555e0_rdx, f30) == 0x30, "sub_0x67555e0 rdx+0x30 field");
static_assert(offsetof(sub_67555e0_rdx, f68) == 0x68, "sub_0x67555e0 rdx+0x68 field");
static_assert(offsetof(sub_67555e0_rdx, f70) == 0x70, "sub_0x67555e0 rdx+0x70 field");
static_assert(offsetof(sub_67555e0_rdx, fa8) == 0xa8, "sub_0x67555e0 rdx+0xa8 field");
static_assert(offsetof(sub_67555e0_rdx, fb0) == 0xb0, "sub_0x67555e0 rdx+0xb0 field");
static_assert(offsetof(sub_67555e0_rdx, fc0) == 0xc0, "sub_0x67555e0 rdx+0xc0 field");
static_assert(offsetof(sub_67555e0_rdx, fc8) == 0xc8, "sub_0x67555e0 rdx+0xc8 field");
static_assert(offsetof(sub_67555e0_rdx, fd8) == 0xd8, "sub_0x67555e0 rdx+0xd8 field");
static_assert(offsetof(sub_67555e0_rdx, fe8) == 0xe8, "sub_0x67555e0 rdx+0xe8 field");
static_assert(offsetof(sub_67555e0_rdx, ff8) == 0xf8, "sub_0x67555e0 rdx+0xf8 field");
static_assert(offsetof(sub_67555e0_rdx, f108) == 0x108, "sub_0x67555e0 rdx+0x108 field");
static_assert(offsetof(sub_67555e0_rdx, f118) == 0x118, "sub_0x67555e0 rdx+0x118 field");
static_assert(offsetof(sub_67555e0_rdx, f120) == 0x120, "sub_0x67555e0 rdx+0x120 field");
static_assert(offsetof(sub_67555e0_rdx, f158) == 0x158, "sub_0x67555e0 rdx+0x158 field");
static_assert(sizeof(sub_67555e0_rdx) >= 0x160, "sub_0x67555e0 rdx sizeof lower bound");

static_assert(offsetof(sub_67555e0_rax, f8) == 0x8, "sub_0x67555e0 rax+0x8 field");
static_assert(offsetof(sub_67555e0_rax, f20) == 0x20, "sub_0x67555e0 rax+0x20 field");
static_assert(sizeof(sub_67555e0_rax) >= 0x28, "sub_0x67555e0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI): returns the destination pointer (mov rax,rsi at
// 0x675580d). Arguments: this/destination in rcx, source in rdx.
sub_67555e0_rcx* sub_67555e0(sub_67555e0_rcx* self, sub_67555e0_rdx* src);

} // namespace native::helpers
