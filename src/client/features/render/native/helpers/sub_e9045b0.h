#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e9045b0, reverse-engineered from the disassembly
// of [0xe9045b0, 0xe9047ae), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx this/a0/a1). Field f<hex>
// is at offset 0x<hex>. The struct is packed (#pragma pack(1)) so every declared field
// sits exactly at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.
// [open] field meanings.

// Struct for base register rcx (the object being initialized, returned as rax) [proven base]
#pragma pack(push, 1)
struct sub_e9045b0_rcx {
    std::uint64_t f0[2];       // +0x00: 16 bytes zeroed (movups)
    std::uint64_t f10[2];      // +0x10: 16 bytes zeroed (movups)
    std::uint64_t f20[2];      // +0x20: 16 bytes zeroed (movups)
    void* f30;                 // +0x30: pointer, written 0xF2BF0E0 (imageBase()+RVA)
    std::uint8_t pad0x38[0x30]; // +0x38..+0x67 not accessed here
    void* f68;                 // +0x68: pointer, written this+0x30
    void* f70;                 // +0x70: pointer, written this+0x70
    void* f78;                 // +0x78: pointer, written this+0x70
    std::uint32_t f80;         // +0x80: dword zeroed, passed to sub_eec5870 by ref
    std::uint8_t pad0x84[4];   // +0x84..+0x87 padding (no observed access)
    std::uint64_t f88[2];      // +0x88: 16 bytes zeroed (movups)
    std::uint64_t f98[2];      // +0x98: 16 bytes zeroed (movups)
    std::uint64_t fa8[2];      // +0xa8: 16 bytes zeroed (movups)
    std::uint64_t fb8[2];      // +0xb8: 16 bytes zeroed (movups)
    std::uint64_t fc8;         // +0xc8: qword zeroed
    void* fd0;                 // +0xd0: passed to sub_9bd2e0 by ref
    void* fd8;                 // +0xd8: pointer, written 0xF2BF110 (imageBase()+RVA)
    std::uint8_t pad0xe0[0x30]; // +0xe0..+0x10f padding (no observed access)
    void* f110;                // +0x110: pointer, written this+0xd8
    void* f118;                // +0x118: pointer, written this+0x118
    void* f120;                // +0x120: pointer, written this+0x118
    std::uint32_t f128;        // +0x128: dword zeroed, passed to sub_eec5870 by ref
    std::uint8_t pad0x12c[4];  // +0x12c..+0x12f padding (no observed access)
    std::uint64_t f130[2];     // +0x130: 16 bytes zeroed (movups)
    std::uint64_t f140[2];     // +0x140: 16 bytes zeroed (movups)
    std::uint64_t f150[2];     // +0x150: 16 bytes zeroed (movups)
    std::uint64_t f160[2];     // +0x160: 16 bytes zeroed (movups)
    std::uint64_t f170;        // +0x170: qword zeroed
    void* f178;                // +0x178: passed to sub_9bd2e0 by ref
    void* f180;                // +0x180: pointer, written 0xF2BF140 (imageBase()+RVA)
    std::uint8_t pad0x188[0x30]; // +0x188..+0x1b7 padding (no observed access)
    void* f1b8;                // +0x1b8: pointer, written this+0x180
    void* f1c0;                // +0x1c0: pointer, written this+0x1c0
    void* f1c8;                // +0x1c8: pointer, written this+0x1c0
    std::uint32_t f1d0;        // +0x1d0: dword zeroed, passed to sub_eec5870 by ref
    std::uint8_t pad0x1d4[4];  // +0x1d4..+0x1d7 padding (no observed access)
    std::uint64_t f1d8[2];     // +0x1d8: 16 bytes zeroed (movups)
    std::uint64_t f1e8[2];     // +0x1e8: 16 bytes zeroed (movups)
    std::uint64_t f1f8[2];     // +0x1f8: 16 bytes zeroed (movups)
    std::uint64_t f208[2];     // +0x208: 16 bytes zeroed (movups)
    std::uint64_t f218;        // +0x218: qword zeroed
    void* f220;                // +0x220: passed to sub_9bd2e0 by ref
    void* f228[2];             // +0x228: first zeroed then set from [a1+0x0]/[a1+0x8]
    void* f238[2];             // +0x238: first zeroed then set from [a1+0x10]/[a1+0x18]
    std::uint64_t f248[2];     // +0x248: 16 bytes copied from [a1+0x20]
    std::uint8_t f258;         // +0x258: byte zeroed
};
#pragma pack(pop)

// Struct for base register rdx (the source object, read-only) [proven base]
#pragma pack(push, 1)
struct sub_e9045b0_rdx {
    void* f0;                  // +0x00: pointer, copied to f228[0]
    void* f8;                  // +0x08: pointer, copied to f228[1], refcounted
    void* f10;                 // +0x10: pointer, copied to f238[0]
    void* f18;                 // +0x18: pointer, copied to f238[1], refcounted
    std::uint64_t f20[2];      // +0x20: 16 bytes copied to f248
};
#pragma pack(pop)

// Struct for base register rsp (spill slot for xmm6) [proven base]
#pragma pack(push, 1)
struct sub_e9045b0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;          // +0x20: xmm6 save slot
};
#pragma pack(pop)

static_assert(offsetof(sub_e9045b0_rcx, f0) == 0x0, "sub_0xe9045b0 rcx+0x0 field");
static_assert(offsetof(sub_e9045b0_rcx, f10) == 0x10, "sub_0xe9045b0 rcx+0x10 field");
static_assert(offsetof(sub_e9045b0_rcx, f20) == 0x20, "sub_0xe9045b0 rcx+0x20 field");
static_assert(offsetof(sub_e9045b0_rcx, f30) == 0x30, "sub_0xe9045b0 rcx+0x30 field");
static_assert(offsetof(sub_e9045b0_rcx, f68) == 0x68, "sub_0xe9045b0 rcx+0x68 field");
static_assert(offsetof(sub_e9045b0_rcx, f70) == 0x70, "sub_0xe9045b0 rcx+0x70 field");
static_assert(offsetof(sub_e9045b0_rcx, f78) == 0x78, "sub_0xe9045b0 rcx+0x78 field");
static_assert(offsetof(sub_e9045b0_rcx, f80) == 0x80, "sub_0xe9045b0 rcx+0x80 field");
static_assert(offsetof(sub_e9045b0_rcx, f88) == 0x88, "sub_0xe9045b0 rcx+0x88 field");
static_assert(offsetof(sub_e9045b0_rcx, f98) == 0x98, "sub_0xe9045b0 rcx+0x98 field");
static_assert(offsetof(sub_e9045b0_rcx, fa8) == 0xa8, "sub_0xe9045b0 rcx+0xa8 field");
static_assert(offsetof(sub_e9045b0_rcx, fb8) == 0xb8, "sub_0xe9045b0 rcx+0xb8 field");
static_assert(offsetof(sub_e9045b0_rcx, fc8) == 0xc8, "sub_0xe9045b0 rcx+0xc8 field");
static_assert(offsetof(sub_e9045b0_rcx, fd0) == 0xd0, "sub_0xe9045b0 rcx+0xd0 field");
static_assert(offsetof(sub_e9045b0_rcx, fd8) == 0xd8, "sub_0xe9045b0 rcx+0xd8 field");
static_assert(offsetof(sub_e9045b0_rcx, f110) == 0x110, "sub_0xe9045b0 rcx+0x110 field");
static_assert(offsetof(sub_e9045b0_rcx, f118) == 0x118, "sub_0xe9045b0 rcx+0x118 field");
static_assert(offsetof(sub_e9045b0_rcx, f120) == 0x120, "sub_0xe9045b0 rcx+0x120 field");
static_assert(offsetof(sub_e9045b0_rcx, f128) == 0x128, "sub_0xe9045b0 rcx+0x128 field");
static_assert(offsetof(sub_e9045b0_rcx, f130) == 0x130, "sub_0xe9045b0 rcx+0x130 field");
static_assert(offsetof(sub_e9045b0_rcx, f140) == 0x140, "sub_0xe9045b0 rcx+0x140 field");
static_assert(offsetof(sub_e9045b0_rcx, f150) == 0x150, "sub_0xe9045b0 rcx+0x150 field");
static_assert(offsetof(sub_e9045b0_rcx, f160) == 0x160, "sub_0xe9045b0 rcx+0x160 field");
static_assert(offsetof(sub_e9045b0_rcx, f170) == 0x170, "sub_0xe9045b0 rcx+0x170 field");
static_assert(offsetof(sub_e9045b0_rcx, f178) == 0x178, "sub_0xe9045b0 rcx+0x178 field");
static_assert(offsetof(sub_e9045b0_rcx, f180) == 0x180, "sub_0xe9045b0 rcx+0x180 field");
static_assert(offsetof(sub_e9045b0_rcx, f1b8) == 0x1b8, "sub_0xe9045b0 rcx+0x1b8 field");
static_assert(offsetof(sub_e9045b0_rcx, f1c0) == 0x1c0, "sub_0xe9045b0 rcx+0x1c0 field");
static_assert(offsetof(sub_e9045b0_rcx, f1c8) == 0x1c8, "sub_0xe9045b0 rcx+0x1c8 field");
static_assert(offsetof(sub_e9045b0_rcx, f1d0) == 0x1d0, "sub_0xe9045b0 rcx+0x1d0 field");
static_assert(offsetof(sub_e9045b0_rcx, f1d8) == 0x1d8, "sub_0xe9045b0 rcx+0x1d8 field");
static_assert(offsetof(sub_e9045b0_rcx, f1e8) == 0x1e8, "sub_0xe9045b0 rcx+0x1e8 field");
static_assert(offsetof(sub_e9045b0_rcx, f1f8) == 0x1f8, "sub_0xe9045b0 rcx+0x1f8 field");
static_assert(offsetof(sub_e9045b0_rcx, f208) == 0x208, "sub_0xe9045b0 rcx+0x208 field");
static_assert(offsetof(sub_e9045b0_rcx, f218) == 0x218, "sub_0xe9045b0 rcx+0x218 field");
static_assert(offsetof(sub_e9045b0_rcx, f220) == 0x220, "sub_0xe9045b0 rcx+0x220 field");
static_assert(offsetof(sub_e9045b0_rcx, f228) == 0x228, "sub_0xe9045b0 rcx+0x228 field");
static_assert(offsetof(sub_e9045b0_rcx, f238) == 0x238, "sub_0xe9045b0 rcx+0x238 field");
static_assert(offsetof(sub_e9045b0_rcx, f248) == 0x248, "sub_0xe9045b0 rcx+0x248 field");
static_assert(offsetof(sub_e9045b0_rcx, f258) == 0x258, "sub_0xe9045b0 rcx+0x258 field");
static_assert(sizeof(sub_e9045b0_rcx) >= 0x259, "sub_0xe9045b0 rcx sizeof lower bound");

static_assert(offsetof(sub_e9045b0_rdx, f0) == 0x0, "sub_0xe9045b0 rdx+0x0 field");
static_assert(offsetof(sub_e9045b0_rdx, f8) == 0x8, "sub_0xe9045b0 rdx+0x8 field");
static_assert(offsetof(sub_e9045b0_rdx, f10) == 0x10, "sub_0xe9045b0 rdx+0x10 field");
static_assert(offsetof(sub_e9045b0_rdx, f18) == 0x18, "sub_0xe9045b0 rdx+0x18 field");
static_assert(offsetof(sub_e9045b0_rdx, f20) == 0x20, "sub_0xe9045b0 rdx+0x20 field");
static_assert(sizeof(sub_e9045b0_rdx) >= 0x28, "sub_0xe9045b0 rdx sizeof lower bound");

static_assert(offsetof(sub_e9045b0_rsp, f20) == 0x20, "sub_0xe9045b0 rsp+0x20 field");
static_assert(sizeof(sub_e9045b0_rsp) >= 0x21, "sub_0xe9045b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = object to initialize and return, rdx = source
// object whose pointer fields are copied. Returns rcx.
uintptr_t sub_e9045b0(void* a0, void* a1);

} // namespace native::helpers
