#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e814a70, reverse-engineered from the disassembly
// of [0xe814a70, 0xe8150e4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are chosen below.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the renderer context / a0, dereferenced in this function)
#pragma pack(push, 1)
struct sub_e814a70_rcx {
    std::uint64_t f0;                 // +0x00  refcount-ish u64 (dec'd/released)
    std::uint32_t f8;                 // +0x08  refcount-ish u32 (dec'd)
    std::uint32_t fc;                 // +0x0c  refcount-ish u32 (dec'd)
    std::uint8_t pad0x10[0x228];
    std::uint64_t f238;               // +0x238 u64 loaded into r15 (then +8)
    std::uint8_t pad0x240[0x19d18];
    void* f19f58;                     // +0x19f58 pointer to an object with vtable slots (0x14458 offset used)
    std::uint8_t pad0x19f60[0xbc4218];
    std::uint8_t fbde178;             // +0xbde178 base byte used by sub_e83abb0 bounds check
    std::uint8_t pad0xbde179[0xb7fff];
    void* fc96178;                    // +0xc96178 pointer to an object with vtable slot 0 ([rax] then [rax+0xb8000] chains)
    std::uint8_t pad0xc96180[0x10];
    std::uint8_t fc96190;             // +0xc96190 guarded-heap flag byte
};
#pragma pack(pop)

// Struct for base register r8 (an object reached through [rax] / [rcx+0xb8000] chains)
#pragma pack(push, 1)
struct sub_e814a70_r8 {
    std::uint64_t f0;                 // +0x00 u64 (chain head / next pointer)
    // +0x06 std::uint16_t read (overlaps f0 bytes 6-7; no separate field)
    std::uint64_t f8;                 // +0x08 u64 loaded into r14 then +8
    void* f10;                        // +0x10 pointer (vtable slot 0 chain)
    std::uint8_t pad0x18[0x4];
    std::uint32_t f1c;                // +0x1c u32 compared against 2
    std::uint8_t pad0x20[0x10];
    void* f30;                        // +0x30 pointer (vtable slot chain head)
    std::uint8_t pad0x38[0x48];
    std::uint64_t f80;                // +0x80 u64 (chain next pointer)
    std::uint8_t pad0x88[0xa8];
    std::uint64_t f130;               // +0x130 u64 (function pointer / vtable entry)
    std::uint8_t pad0x138[0x2c8];
    void* f400;                       // +0x400 pointer (vtable slot chain head)
    std::uint8_t pad0x408[0xb7bf8];
    void* fb8000;                     // +0xb8000 pointer (vtable slot chain head)
};
#pragma pack(pop)

// Struct for base register r9 (computed pointer into the 0xbde178 array)
#pragma pack(push, 1)
struct sub_e814a70_r9 {
    void* f0;                         // +0x00 pointer (chain head / next pointer)
    std::uint8_t pad0x08[0x28];
    std::uint64_t f30;                // +0x30 u64 ([rcx+0x30] used as rdx for sub_e82d960)
    std::uint8_t pad0x38[0xb7fc8];
    void* fb8000;                     // +0xb8000 pointer (chain head)
};
#pragma pack(pop)

// Struct for base register r10 (small header read via movdqu from [rsp+0x1D0])
#pragma pack(push, 1)
struct sub_e814a70_r10 {
    std::uint16_t f0;                 // +0x00 u16
    std::uint16_t f2;                 // +0x02 u16
    std::uint8_t f4;                  // +0x04 u8
};
#pragma pack(pop)

// Struct for base register r12 (byte array base, [r12] read as u8)
#pragma pack(push, 1)
struct sub_e814a70_r12 {
    std::uint8_t f0;                  // +0x00 u8
};
#pragma pack(pop)

// Struct for base register r13 (small header read via [r13+4], [r13+6])
#pragma pack(push, 1)
struct sub_e814a70_r13 {
    std::uint8_t pad0x00[0x4];
    std::uint16_t f4;                 // +0x04 u16
    std::uint16_t f6;                 // +0x06 u16
};
#pragma pack(pop)

// Struct for base register rax (chain heads from global / vtable loads)
#pragma pack(push, 1)
struct sub_e814a70_rax {
    void* f0;                         // +0x00 pointer (vtable slot chain head)
};
#pragma pack(pop)

// Struct for base register rbx (heap slot / array element reached via the 0xb8000 chains)
#pragma pack(push, 1)
struct sub_e814a70_rbx {
    void* f0;                         // +0x00 pointer (chain head / next pointer)
    std::uint8_t pad0x08[0x3c];
    std::uint32_t f44;                // +0x44 u32 (compared against 8, also stored to rsp+0x68)
    std::uint8_t pad0x48[0x68];
    std::uint8_t fb0;                 // +0xb0 u8 (stored to rsp+0x110 via ax)
    std::uint8_t fb1;                 // +0xb1 u8 (stored to rsp+0x6c)
    std::uint8_t pad0xb2[0xb7f4e];
    void* fb8000;                     // +0xb8000 pointer (chain head / next pointer)
};
#pragma pack(pop)

// Struct for base register rsi (byte array base reached via [rsi] in the inner loops)
#pragma pack(push, 1)
struct sub_e814a70_rsi {
    std::uint8_t f0;                  // +0x00 u8
};
#pragma pack(pop)

// Struct for base register rsp (the 0x168-byte stack frame, packed at observed offsets)
#pragma pack(push, 1)
struct sub_e814a70_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;                // +0x20 u64 (zero-init, later written)
    std::uint8_t f28;                 // +0x28 pointer low byte (written)
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;                 // +0x30 pointer low byte (written)
    std::uint8_t pad0x31[0x7];
    std::uint64_t f38;                // +0x38 u64 (zero-init)
    std::uint8_t f40;                 // +0x40 pointer low byte (written)
    std::uint8_t pad0x41[0x15];
    std::uint8_t f56;                 // +0x56 u8 (copied from r12b, read back for r8d)
    std::uint8_t f57;                 // +0x57 u8 (copied from sil, read back for r8d)
    std::uint8_t f58;                 // +0x58 u32 low byte (from cx, compared, added)
    std::uint8_t pad0x59[0x3];
    std::uint32_t f5c;                // +0x5c u32 (zero-init, added by ebp and edi in loops)
    std::uint32_t f60;                // +0x60 u32 (zero-init, read then added by ebp)
    std::uint32_t f64;                // +0x64 u32 (zero-init, incremented, compared)
    std::uint32_t f68;                // +0x68 u32 (eax initial, compared against 5)
    std::uint8_t f6c;                 // +0x6c u8 (multiplied by edx)
    std::uint8_t pad0x6d[0x3];
    std::uint64_t f70;                // +0x70 u64 ([rax] chain value, stored then read)
    std::uint64_t f78;                // +0x78 u64 (r14 pointer stored, then [rax+0x30] read)
    std::uint64_t f80;                // +0x80 u64 (rbx pointer stored, then [rax] read)
    std::uint32_t f88;                // +0x88 u32 (from [rax+0x400] chain)
    std::uint8_t pad0x8c[0x8];
    std::uint8_t f94;                 // +0x94 pointer low byte (written)
    std::uint8_t pad0x95[0x3];
    std::uint64_t f98;                // +0x98 u64 (r15+8, sub_e8360f0 result ptr, stored)
    std::uint64_t fa0[2];             // +0xa0 u64[2] (movaps slots)
    // +0xa8 u32 overlaps fa0[1]; no separate field
    std::uint64_t fb0[2];             // +0xb0 u64[2] (zero-init movdqu slots)
    std::uint64_t fc0;                // +0xc0 u64 (zero-init)
    std::uint64_t fc8;                // +0xc8 u64 (eax result, address argument)
    std::uint8_t fd0;                 // +0xd0 u8 (eax byte)
    std::uint8_t pad0xd1[0x3];
    std::uint8_t fd4;                 // +0xd4 u8 (xmm0 dword low byte)
    std::uint8_t pad0xd5[0x7];
    std::uint8_t fdc;                 // +0xdc u8 (eax low byte)
    std::uint8_t pad0xdd[0x3];
    std::uint64_t fe0[2];             // +0xe0 u64[2] (rsi saved, movups slots)
    std::uint64_t ff0[2];             // +0xf0 u64[2] (movups source)
    // +0xf8 u32 overlaps ff0[1]; no separate field
    std::uint8_t f100;                // +0x100 u8 (zero-init movaps slot, address argument)
    std::uint8_t pad0x101[0xf];
    std::uint8_t f110;                // +0x110 u8 (zero-init movaps slot, ax stored)
    std::uint8_t pad0x111[0x7];
    std::uint8_t f118;                // +0x118 u8 (ax stored)
    std::uint8_t pad0x119[0x7];
    std::uint8_t f120;                // +0x120 u8 (zero-init movaps slot)
    std::uint8_t pad0x121[0xf];
    std::uint64_t f130;               // +0x130 u64 (zero-init)
    std::uint8_t f138;                // +0x138 u8 (edx stored, address argument)
    std::uint8_t pad0x139[0x7];
    std::uint32_t f140;               // +0x140 u32 (1 stored, address argument)
    std::uint8_t pad0x144[0x4];
    std::uint64_t f148[2];            // +0x148 u64[2] (movups slot)
    std::uint64_t f158[2];            // +0x158 u64[2] (movups slot)
    std::uint8_t pad0x168[0x68];
    void* f1d0;                       // +0x1d0 pointer (header base, [rax+6] reads)
    std::uint16_t f1d8;               // +0x1d8 u16 (cx compared against 5)
    std::uint8_t pad0x1da[0x6];
    std::uint16_t f1e0;               // +0x1e0 u16 (cx tested against 0)
    std::uint8_t pad0x1e2[0x6];
    std::uint16_t f1e8;               // +0x1e8 u16 (bp, loop stride)
    std::uint8_t pad0x1ea[0x6];
    void* f1f0;                       // +0x1f0 pointer (r12 base array, [rsi] reads)
};
#pragma pack(pop)

// sizeof lower bounds (largest observed offset + width per struct).
static_assert(offsetof(sub_e814a70_rcx, f0) == 0x0, "sub_0xe814a70 rcx+0x0 field");
static_assert(offsetof(sub_e814a70_rcx, f8) == 0x8, "sub_0xe814a70 rcx+0x8 field");
static_assert(offsetof(sub_e814a70_rcx, fc) == 0xc, "sub_0xe814a70 rcx+0xc field");
static_assert(offsetof(sub_e814a70_rcx, f238) == 0x238, "sub_0xe814a70 rcx+0x238 field");
static_assert(offsetof(sub_e814a70_rcx, f19f58) == 0x19f58, "sub_0xe814a70 rcx+0x19f58 field");
static_assert(offsetof(sub_e814a70_rcx, fbde178) == 0xbde178, "sub_0xe814a70 rcx+0xbde178 field");
static_assert(offsetof(sub_e814a70_rcx, fc96178) == 0xc96178, "sub_0xe814a70 rcx+0xc96178 field");
static_assert(offsetof(sub_e814a70_rcx, fc96190) == 0xc96190, "sub_0xe814a70 rcx+0xc96190 field");
static_assert(sizeof(sub_e814a70_rcx) >= 0xc96191, "sub_0xe814a70 rcx sizeof lower bound");

static_assert(offsetof(sub_e814a70_r8, f0) == 0x0, "sub_0xe814a70 r8+0x0 field");
static_assert(offsetof(sub_e814a70_r8, f8) == 0x8, "sub_0xe814a70 r8+0x8 field");
static_assert(offsetof(sub_e814a70_r8, f10) == 0x10, "sub_0xe814a70 r8+0x10 field");
static_assert(offsetof(sub_e814a70_r8, f1c) == 0x1c, "sub_0xe814a70 r8+0x1c field");
static_assert(offsetof(sub_e814a70_r8, f30) == 0x30, "sub_0xe814a70 r8+0x30 field");
static_assert(offsetof(sub_e814a70_r8, f80) == 0x80, "sub_0xe814a70 r8+0x80 field");
static_assert(offsetof(sub_e814a70_r8, f130) == 0x130, "sub_0xe814a70 r8+0x130 field");
static_assert(offsetof(sub_e814a70_r8, f400) == 0x400, "sub_0xe814a70 r8+0x400 field");
static_assert(offsetof(sub_e814a70_r8, fb8000) == 0xb8000, "sub_0xe814a70 r8+0xb8000 field");
static_assert(sizeof(sub_e814a70_r8) >= 0xb8008, "sub_0xe814a70 r8 sizeof lower bound");

static_assert(offsetof(sub_e814a70_r9, f0) == 0x0, "sub_0xe814a70 r9+0x0 field");
static_assert(offsetof(sub_e814a70_r9, f30) == 0x30, "sub_0xe814a70 r9+0x30 field");
static_assert(offsetof(sub_e814a70_r9, fb8000) == 0xb8000, "sub_0xe814a70 r9+0xb8000 field");
static_assert(sizeof(sub_e814a70_r9) >= 0xb8008, "sub_0xe814a70 r9 sizeof lower bound");

static_assert(offsetof(sub_e814a70_r10, f0) == 0x0, "sub_0xe814a70 r10+0x0 field");
static_assert(offsetof(sub_e814a70_r10, f2) == 0x2, "sub_0xe814a70 r10+0x2 field");
static_assert(offsetof(sub_e814a70_r10, f4) == 0x4, "sub_0xe814a70 r10+0x4 field");
static_assert(sizeof(sub_e814a70_r10) >= 0x5, "sub_0xe814a70 r10 sizeof lower bound");

static_assert(offsetof(sub_e814a70_r12, f0) == 0x0, "sub_0xe814a70 r12+0x0 field");
static_assert(sizeof(sub_e814a70_r12) >= 0x1, "sub_0xe814a70 r12 sizeof lower bound");

static_assert(offsetof(sub_e814a70_r13, f4) == 0x4, "sub_0xe814a70 r13+0x4 field");
static_assert(offsetof(sub_e814a70_r13, f6) == 0x6, "sub_0xe814a70 r13+0x6 field");
static_assert(sizeof(sub_e814a70_r13) >= 0x8, "sub_0xe814a70 r13 sizeof lower bound");

static_assert(offsetof(sub_e814a70_rax, f0) == 0x0, "sub_0xe814a70 rax+0x0 field");
static_assert(sizeof(sub_e814a70_rax) >= 0x8, "sub_0xe814a70 rax sizeof lower bound");

static_assert(offsetof(sub_e814a70_rbx, f0) == 0x0, "sub_0xe814a70 rbx+0x0 field");
static_assert(offsetof(sub_e814a70_rbx, f44) == 0x44, "sub_0xe814a70 rbx+0x44 field");
static_assert(offsetof(sub_e814a70_rbx, fb0) == 0xb0, "sub_0xe814a70 rbx+0xb0 field");
static_assert(offsetof(sub_e814a70_rbx, fb1) == 0xb1, "sub_0xe814a70 rbx+0xb1 field");
static_assert(offsetof(sub_e814a70_rbx, fb8000) == 0xb8000, "sub_0xe814a70 rbx+0xb8000 field");
static_assert(sizeof(sub_e814a70_rbx) >= 0xb8008, "sub_0xe814a70 rbx sizeof lower bound");

static_assert(offsetof(sub_e814a70_rsi, f0) == 0x0, "sub_0xe814a70 rsi+0x0 field");
static_assert(sizeof(sub_e814a70_rsi) >= 0x1, "sub_0xe814a70 rsi sizeof lower bound");

static_assert(offsetof(sub_e814a70_rsp, f20) == 0x20, "sub_0xe814a70 rsp+0x20 field");
static_assert(offsetof(sub_e814a70_rsp, f28) == 0x28, "sub_0xe814a70 rsp+0x28 field");
static_assert(offsetof(sub_e814a70_rsp, f30) == 0x30, "sub_0xe814a70 rsp+0x30 field");
static_assert(offsetof(sub_e814a70_rsp, f38) == 0x38, "sub_0xe814a70 rsp+0x38 field");
static_assert(offsetof(sub_e814a70_rsp, f40) == 0x40, "sub_0xe814a70 rsp+0x40 field");
static_assert(offsetof(sub_e814a70_rsp, f56) == 0x56, "sub_0xe814a70 rsp+0x56 field");
static_assert(offsetof(sub_e814a70_rsp, f57) == 0x57, "sub_0xe814a70 rsp+0x57 field");
static_assert(offsetof(sub_e814a70_rsp, f58) == 0x58, "sub_0xe814a70 rsp+0x58 field");
static_assert(offsetof(sub_e814a70_rsp, f5c) == 0x5c, "sub_0xe814a70 rsp+0x5c field");
static_assert(offsetof(sub_e814a70_rsp, f60) == 0x60, "sub_0xe814a70 rsp+0x60 field");
static_assert(offsetof(sub_e814a70_rsp, f64) == 0x64, "sub_0xe814a70 rsp+0x64 field");
static_assert(offsetof(sub_e814a70_rsp, f68) == 0x68, "sub_0xe814a70 rsp+0x68 field");
static_assert(offsetof(sub_e814a70_rsp, f6c) == 0x6c, "sub_0xe814a70 rsp+0x6c field");
static_assert(offsetof(sub_e814a70_rsp, f70) == 0x70, "sub_0xe814a70 rsp+0x70 field");
static_assert(offsetof(sub_e814a70_rsp, f78) == 0x78, "sub_0xe814a70 rsp+0x78 field");
static_assert(offsetof(sub_e814a70_rsp, f80) == 0x80, "sub_0xe814a70 rsp+0x80 field");
static_assert(offsetof(sub_e814a70_rsp, f88) == 0x88, "sub_0xe814a70 rsp+0x88 field");
static_assert(offsetof(sub_e814a70_rsp, f94) == 0x94, "sub_0xe814a70 rsp+0x94 field");
static_assert(offsetof(sub_e814a70_rsp, f98) == 0x98, "sub_0xe814a70 rsp+0x98 field");
static_assert(offsetof(sub_e814a70_rsp, fa0) == 0xa0, "sub_0xe814a70 rsp+0xa0 field");
static_assert(offsetof(sub_e814a70_rsp, fb0) == 0xb0, "sub_0xe814a70 rsp+0xb0 field");
static_assert(offsetof(sub_e814a70_rsp, fc0) == 0xc0, "sub_0xe814a70 rsp+0xc0 field");
static_assert(offsetof(sub_e814a70_rsp, fc8) == 0xc8, "sub_0xe814a70 rsp+0xc8 field");
static_assert(offsetof(sub_e814a70_rsp, fd0) == 0xd0, "sub_0xe814a70 rsp+0xd0 field");
static_assert(offsetof(sub_e814a70_rsp, fd4) == 0xd4, "sub_0xe814a70 rsp+0xd4 field");
static_assert(offsetof(sub_e814a70_rsp, fdc) == 0xdc, "sub_0xe814a70 rsp+0xdc field");
static_assert(offsetof(sub_e814a70_rsp, fe0) == 0xe0, "sub_0xe814a70 rsp+0xe0 field");
static_assert(offsetof(sub_e814a70_rsp, ff0) == 0xf0, "sub_0xe814a70 rsp+0xf0 field");
static_assert(offsetof(sub_e814a70_rsp, f100) == 0x100, "sub_0xe814a70 rsp+0x100 field");
static_assert(offsetof(sub_e814a70_rsp, f110) == 0x110, "sub_0xe814a70 rsp+0x110 field");
static_assert(offsetof(sub_e814a70_rsp, f118) == 0x118, "sub_0xe814a70 rsp+0x118 field");
static_assert(offsetof(sub_e814a70_rsp, f120) == 0x120, "sub_0xe814a70 rsp+0x120 field");
static_assert(offsetof(sub_e814a70_rsp, f130) == 0x130, "sub_0xe814a70 rsp+0x130 field");
static_assert(offsetof(sub_e814a70_rsp, f138) == 0x138, "sub_0xe814a70 rsp+0x138 field");
static_assert(offsetof(sub_e814a70_rsp, f140) == 0x140, "sub_0xe814a70 rsp+0x140 field");
static_assert(offsetof(sub_e814a70_rsp, f148) == 0x148, "sub_0xe814a70 rsp+0x148 field");
static_assert(offsetof(sub_e814a70_rsp, f158) == 0x158, "sub_0xe814a70 rsp+0x158 field");
static_assert(offsetof(sub_e814a70_rsp, f1d0) == 0x1d0, "sub_0xe814a70 rsp+0x1d0 field");
static_assert(offsetof(sub_e814a70_rsp, f1d8) == 0x1d8, "sub_0xe814a70 rsp+0x1d8 field");
static_assert(offsetof(sub_e814a70_rsp, f1e0) == 0x1e0, "sub_0xe814a70 rsp+0x1e0 field");
static_assert(offsetof(sub_e814a70_rsp, f1e8) == 0x1e8, "sub_0xe814a70 rsp+0x1e8 field");
static_assert(offsetof(sub_e814a70_rsp, f1f0) == 0x1f0, "sub_0xe814a70 rsp+0x1f0 field");
static_assert(sizeof(sub_e814a70_rsp) >= 0x1f8, "sub_0xe814a70 rsp sizeof lower bound");

// x64 Microsoft ABI: RCX=self(a0), RDX=a1(u16), R8=a2, R9=a3. Returns uintptr_t.
uintptr_t sub_e814a70(void* self, std::uint16_t a1, void* a2, std::uint32_t a3);

} // namespace native::helpers
