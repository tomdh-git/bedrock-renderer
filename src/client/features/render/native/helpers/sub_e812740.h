#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// BufferD3D12::create state layouts, reverse-engineered from the disassembly of
// [0xe812740, 0xe812b86), Minecraft Windows 1.26.62.01.
// Offsets and widths are [proven] straight from the instruction operands.
// Field names and meanings are best-effort; offsets must not move.
// Each struct is packed so every declared field sits exactly at its observed
// offset; sizeof is a lower bound, not an exact size.

// Struct for base register rcx (this / BufferD3D12, dereferenced via rsi)
#pragma pack(push, 1)
struct sub_e812740_rcx {
    void* buffer;              // +0x00 void*   W (0xe812851)
    std::uint32_t stride;      // +0x08 uint32  W (0xe812865)
    std::uint32_t format;      // +0x0c uint32  W (0xe8128bf)
    std::uint32_t elementSize; // +0x10 uint32  W (0xe812869) = 0x1688
    std::uint8_t pad0x14[0x4];
    void* mappedPtr;           // +0x18 void*   W (0xe8128c2) r9
    std::uint32_t pitch;       // +0x20 uint32  W (0xe812885)
    std::uint32_t slicePitch;  // +0x24 uint32  W (0xe812888)
    std::uint32_t flags28;     // +0x28 uint32  W (0xe81288b) = 0
    std::uint8_t pad0x2c[0x4];
    std::uint32_t state30;     // +0x30 uint32  W (0xe812892)
    std::uint32_t field34;     // +0x34 uint32  W (0xe812896) = 1
    std::uint64_t field38;     // +0x38 uint64  W (0xe81289d) = 0
    std::uint32_t field40;     // +0x40 uint32  W (0xe8128a5)
    std::uint32_t field44;     // +0x44 uint32  W (0xe8128a8)
    std::uint64_t field48;     // +0x48 uint64  W (0xe8128ab) = 0
    std::uint32_t field50;     // +0x50 uint32  W (0xe8128b3) = 0
    std::uint8_t pad0x54[0x4];
    void* uploadPtr;           // +0x58 void*   W (0xe81285c)
    std::uint32_t miscFlags;   // +0x60 uint32  R/W (0xe81277b W, 0xe81287a R)
    std::uint16_t field64;     // +0x64 uint16  W (0xe81277f)
    std::uint8_t isNull;       // +0x66 uint8   RW (0xe81278e)
    std::uint8_t pad0x67[0x9];
    std::uint32_t elementStride; // +0x70 uint32 RW/W (0xe812807 W, 0xe812882 RW)
};
#pragma pack(pop)

// Struct for base register r12 (ref-counted object, dereferenced via r12)
#pragma pack(push, 1)
struct sub_e812740_r12 {
    void* vtable;              // +0x00 void*   R (0xe812a03 R, 0xe812a1b R)
    std::uint32_t refCount;    // +0x08 uint32  RW (0xe8129fb RW)
    std::uint32_t weakCount;   // +0x0c uint32  RW (0xe812a13 RW)
};
#pragma pack(pop)

// Struct for base register r15 (interface object, dereferenced via r15)
#pragma pack(push, 1)
struct sub_e812740_r15 {
    void* vtable;              // +0x00 void*   R (0xe812a4b R, 0xe812ac0 R, 0xe812af8 R)
};
#pragma pack(pop)

// Struct for base register rax (polymorphic overlay; rax points to several objects)
#pragma pack(push, 1)
struct sub_e812740_rax {
    void* f0;                  // +0x00 void*   R (0xe8129ea R, 0xe812a07 R)
    void* f8;                  // +0x08 void*   R (0xe812a1f R)
    void* f10;                 // +0x10 void*   R (0xe8129dc R)
    std::uint8_t pad0x18[0x4];
    std::uint32_t f1c;         // +0x1c uint32  R (0xe8129e6 R)
    std::uint8_t pad0x20[0x20];
    std::uint64_t f40;         // +0x40 uint64  R (0xe812afb R)
    std::uint8_t pad0x48[0x30];
    void* f78;                 // +0x78 void*   R (0xe812a4e R)
    std::uint8_t pad0x80[0x50];
    void* fd0;                 // +0xd0 void*   R (0xe812951 R, 0xe81299d R, 0xe812ac3 R)
    std::uint8_t pad0xd8[0x19e80];
    void* f19f58;              // +0x19f58 void* R (0xe8128cd R)
};
#pragma pack(pop)

// Struct for base register rdi (interface object, dereferenced via rdi)
#pragma pack(push, 1)
struct sub_e812740_rdi {
    std::uint8_t pad0x00[0x30];
    void* f30;                 // +0x30 void*   R (0xe81294a R, 0xe812996 R, 0xe812a47 R, 0xe812abc R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame area [rsp+0x20..0x118))
#pragma pack(push, 1)
struct sub_e812740_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;          // +0x20 uint8   W (0xe812831 W, 0xe812a57 W)
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;          // +0x28 uint8   W (0xe81282c W, 0xe812a52 W)
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;          // +0x30 uint8   W (0xe812828 W)
    std::uint8_t pad0x31[0x7];
    void* f38;                 // +0x38 void*   R/W
    void* f40;                 // +0x40 void*   R/W
    std::uint32_t f48;         // +0x48 uint32  R/W
    std::uint8_t f4c;          // +0x4c uint8   W
    std::uint8_t pad0x4d[0x3];
    std::uint32_t f50;         // +0x50 uint32  W
    std::uint8_t pad0x54[0x14];
    std::uint64_t f68;         // +0x68 uint64  R/W
    void* f70;                 // +0x70 void*   R
    std::uint32_t f78;         // +0x78 uint32  R
    std::uint8_t pad0x7c[0x4];
    std::uint64_t f80;         // +0x80 uint64  R
    std::uint8_t pad0x88[0x68];
    void* ff0;                 // +0xf0 void*   R
    std::uint16_t ff8;         // +0xf8 uint16  R
    std::uint8_t pad0xfa[0x6];
    std::uint32_t f100;        // +0x100 uint32 R
    std::uint8_t pad0x104[0x4];
    std::uint32_t f108;        // +0x108 uint32 R
    std::uint8_t pad0x10c[0x4];
    void* f110;                // +0x110 void*  R
};
#pragma pack(pop)

// Keep scaffold's static_asserts for r12/r15/rax/rdi/rsp (offsets unchanged).
static_assert(offsetof(sub_e812740_rcx, buffer) == 0x0, "sub_0xe812740 rcx+0x0 field");
static_assert(offsetof(sub_e812740_rcx, stride) == 0x8, "sub_0xe812740 rcx+0x8 field");
static_assert(offsetof(sub_e812740_rcx, format) == 0xc, "sub_0xe812740 rcx+0xc field");
static_assert(offsetof(sub_e812740_rcx, elementSize) == 0x10, "sub_0xe812740 rcx+0x10 field");
static_assert(offsetof(sub_e812740_rcx, mappedPtr) == 0x18, "sub_0xe812740 rcx+0x18 field");
static_assert(offsetof(sub_e812740_rcx, pitch) == 0x20, "sub_0xe812740 rcx+0x20 field");
static_assert(offsetof(sub_e812740_rcx, slicePitch) == 0x24, "sub_0xe812740 rcx+0x24 field");
static_assert(offsetof(sub_e812740_rcx, flags28) == 0x28, "sub_0xe812740 rcx+0x28 field");
static_assert(offsetof(sub_e812740_rcx, state30) == 0x30, "sub_0xe812740 rcx+0x30 field");
static_assert(offsetof(sub_e812740_rcx, field34) == 0x34, "sub_0xe812740 rcx+0x34 field");
static_assert(offsetof(sub_e812740_rcx, field38) == 0x38, "sub_0xe812740 rcx+0x38 field");
static_assert(offsetof(sub_e812740_rcx, field40) == 0x40, "sub_0xe812740 rcx+0x40 field");
static_assert(offsetof(sub_e812740_rcx, field44) == 0x44, "sub_0xe812740 rcx+0x44 field");
static_assert(offsetof(sub_e812740_rcx, field48) == 0x48, "sub_0xe812740 rcx+0x48 field");
static_assert(offsetof(sub_e812740_rcx, field50) == 0x50, "sub_0xe812740 rcx+0x50 field");
static_assert(offsetof(sub_e812740_rcx, uploadPtr) == 0x58, "sub_0xe812740 rcx+0x58 field");
static_assert(offsetof(sub_e812740_rcx, miscFlags) == 0x60, "sub_0xe812740 rcx+0x60 field");
static_assert(offsetof(sub_e812740_rcx, field64) == 0x64, "sub_0xe812740 rcx+0x64 field");
static_assert(offsetof(sub_e812740_rcx, isNull) == 0x66, "sub_0xe812740 rcx+0x66 field");
static_assert(offsetof(sub_e812740_rcx, elementStride) == 0x70, "sub_0xe812740 rcx+0x70 field");
static_assert(sizeof(sub_e812740_rcx) >= 0x74, "sub_0xe812740 rcx sizeof lower bound");

static_assert(offsetof(sub_e812740_r12, vtable) == 0x0, "sub_0xe812740 r12+0x0 field");
static_assert(offsetof(sub_e812740_r12, refCount) == 0x8, "sub_0xe812740 r12+0x8 field");
static_assert(offsetof(sub_e812740_r12, weakCount) == 0xc, "sub_0xe812740 r12+0xc field");
static_assert(sizeof(sub_e812740_r12) >= 0x10, "sub_0xe812740 r12 sizeof lower bound");

static_assert(offsetof(sub_e812740_r15, vtable) == 0x0, "sub_0xe812740 r15+0x0 field");
static_assert(sizeof(sub_e812740_r15) >= 0x8, "sub_0xe812740 r15 sizeof lower bound");

static_assert(offsetof(sub_e812740_rax, f0) == 0x0, "sub_0xe812740 rax+0x0 field");
static_assert(offsetof(sub_e812740_rax, f8) == 0x8, "sub_0xe812740 rax+0x8 field");
static_assert(offsetof(sub_e812740_rax, f10) == 0x10, "sub_0xe812740 rax+0x10 field");
static_assert(offsetof(sub_e812740_rax, f1c) == 0x1c, "sub_0xe812740 rax+0x1c field");
static_assert(offsetof(sub_e812740_rax, f40) == 0x40, "sub_0xe812740 rax+0x40 field");
static_assert(offsetof(sub_e812740_rax, f78) == 0x78, "sub_0xe812740 rax+0x78 field");
static_assert(offsetof(sub_e812740_rax, fd0) == 0xd0, "sub_0xe812740 rax+0xd0 field");
static_assert(offsetof(sub_e812740_rax, f19f58) == 0x19f58, "sub_0xe812740 rax+0x19f58 field");
static_assert(sizeof(sub_e812740_rax) >= 0x19f60, "sub_0xe812740 rax sizeof lower bound");

static_assert(offsetof(sub_e812740_rdi, f30) == 0x30, "sub_0xe812740 rdi+0x30 field");
static_assert(sizeof(sub_e812740_rdi) >= 0x38, "sub_0xe812740 rdi sizeof lower bound");

static_assert(offsetof(sub_e812740_rsp, f20) == 0x20, "sub_0xe812740 rsp+0x20 field");
static_assert(offsetof(sub_e812740_rsp, f28) == 0x28, "sub_0xe812740 rsp+0x28 field");
static_assert(offsetof(sub_e812740_rsp, f30) == 0x30, "sub_0xe812740 rsp+0x30 field");
static_assert(offsetof(sub_e812740_rsp, f38) == 0x38, "sub_0xe812740 rsp+0x38 field");
static_assert(offsetof(sub_e812740_rsp, f40) == 0x40, "sub_0xe812740 rsp+0x40 field");
static_assert(offsetof(sub_e812740_rsp, f48) == 0x48, "sub_0xe812740 rsp+0x48 field");
static_assert(offsetof(sub_e812740_rsp, f4c) == 0x4c, "sub_0xe812740 rsp+0x4c field");
static_assert(offsetof(sub_e812740_rsp, f50) == 0x50, "sub_0xe812740 rsp+0x50 field");
static_assert(offsetof(sub_e812740_rsp, f68) == 0x68, "sub_0xe812740 rsp+0x68 field");
static_assert(offsetof(sub_e812740_rsp, f70) == 0x70, "sub_0xe812740 rsp+0x70 field");
static_assert(offsetof(sub_e812740_rsp, f78) == 0x78, "sub_0xe812740 rsp+0x78 field");
static_assert(offsetof(sub_e812740_rsp, f80) == 0x80, "sub_0xe812740 rsp+0x80 field");
static_assert(offsetof(sub_e812740_rsp, ff0) == 0xf0, "sub_0xe812740 rsp+0xf0 field");
static_assert(offsetof(sub_e812740_rsp, ff8) == 0xf8, "sub_0xe812740 rsp+0xf8 field");
static_assert(offsetof(sub_e812740_rsp, f100) == 0x100, "sub_0xe812740 rsp+0x100 field");
static_assert(offsetof(sub_e812740_rsp, f108) == 0x108, "sub_0xe812740 rsp+0x108 field");
static_assert(offsetof(sub_e812740_rsp, f110) == 0x110, "sub_0xe812740 rsp+0x110 field");
static_assert(sizeof(sub_e812740_rsp) >= 0x118, "sub_0xe812740 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument/return types inferred from the listing.
extern "C" uintptr_t sub_e812740(void* self, void* a2, void* a3, void* a4,
                      void* s78, void* s80, void* sF0, void* sF8,
                      std::uint32_t s100, std::uint32_t s108, void* s110);

} // namespace native::helpers