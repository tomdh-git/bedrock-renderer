#pragma once
#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bbd7f70, reverse-engineered from the disassembly
// of [0xbbd7f70, 0xbbd9752), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].

#pragma pack(push, 1)
struct sub_bbd7f70_rdx {
    void* f0[2];                // +0x00: void*[2] R/W
    std::uint8_t f10;           // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding
    std::uint64_t f18[2];       // +0x18: std::uint64_t[2] W
    std::uint8_t pad0x28[0x30];  // +0x28..+0x57 padding
    std::uint64_t f58[2];       // +0x58: std::uint64_t[2] R/W
    std::uint64_t f68[2];       // +0x68: std::uint64_t[2] W
    std::uint64_t f78[2];       // +0x78: std::uint64_t[2] W
    std::uint64_t f88;          // +0x88: std::uint64_t W
    std::uint64_t f90;          // +0x90: std::uint64_t W
    std::uint64_t f98[2];       // +0x98: std::uint64_t[2] W
    std::uint64_t fa8[2];       // +0xa8: std::uint64_t[2] W
    std::uint64_t fb8[2];       // +0xb8: std::uint64_t[2] W
    std::uint64_t fc8[2];       // +0xc8: std::uint64_t[2] W
    std::uint64_t fd8[2];       // +0xd8: std::uint64_t[2] W
    std::uint64_t fe8[2];       // +0xe8: std::uint64_t[2] W
    std::uint64_t ff8[2];       // +0xf8: std::uint64_t[2] W
    std::uint64_t f108[2];      // +0x108: std::uint64_t[2] W
    std::uint64_t f118;         // +0x118: std::uint64_t W
    std::uint8_t f120;          // +0x120: std::uint8_t W
};
static_assert(offsetof(sub_bbd7f70_rdx, f0) == 0x0);
static_assert(offsetof(sub_bbd7f70_rdx, f10) == 0x10);
static_assert(offsetof(sub_bbd7f70_rdx, f18) == 0x18);
static_assert(offsetof(sub_bbd7f70_rdx, f58) == 0x58);
static_assert(offsetof(sub_bbd7f70_rdx, f68) == 0x68);
static_assert(offsetof(sub_bbd7f70_rdx, f78) == 0x78);
static_assert(offsetof(sub_bbd7f70_rdx, f88) == 0x88);
static_assert(offsetof(sub_bbd7f70_rdx, f90) == 0x90);
static_assert(offsetof(sub_bbd7f70_rdx, f98) == 0x98);
static_assert(offsetof(sub_bbd7f70_rdx, fa8) == 0xa8);
static_assert(offsetof(sub_bbd7f70_rdx, fb8) == 0xb8);
static_assert(offsetof(sub_bbd7f70_rdx, fc8) == 0xc8);
static_assert(offsetof(sub_bbd7f70_rdx, fd8) == 0xd8);
static_assert(offsetof(sub_bbd7f70_rdx, fe8) == 0xe8);
static_assert(offsetof(sub_bbd7f70_rdx, ff8) == 0xf8);
static_assert(offsetof(sub_bbd7f70_rdx, f108) == 0x108);
static_assert(offsetof(sub_bbd7f70_rdx, f118) == 0x118);
static_assert(offsetof(sub_bbd7f70_rdx, f120) == 0x120);
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bbd7f70_r8 {
    std::uint64_t f0;           // +0x00: std::uint64_t R (listing shows `add rdx,[r8]`)
};
static_assert(offsetof(sub_bbd7f70_r8, f0) == 0x0);
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bbd7f70_r9 {
    void* f0;                   // +0x00: void* R/W
    std::uint8_t pad0x08[0x8];  // +0x08..+0x0f padding
    std::uint32_t f10;          // +0x10: std::uint32_t R
    std::uint8_t pad0x14[0x24];  // +0x14..+0x37 padding
    std::uint8_t f38;           // +0x38: std::uint8_t R
    std::uint8_t f39;           // +0x39: std::uint8_t R
    std::uint8_t pad0x3a[0x1e];  // +0x3a..+0x57 padding
    std::uint64_t f58;          // +0x58: std::uint64_t R
    void* f60;                  // +0x60: void* R
    std::uint8_t pad0x68[0x148]; // +0x68..+0x1af padding
    void* f1b0;                 // +0x1b0: void* R
    void* f1b8;                 // +0x1b8: void* R
    std::uint8_t pad0x1c0[0x10]; // +0x1c0..+0x1cf padding
    std::uint32_t f1d0;         // +0x1d0: std::uint32_t R
    std::uint8_t f1d4;          // +0x1d4: std::uint8_t R
    std::uint8_t pad0x1d5[0x3];  // +0x1d5..+0x1d7 padding
    std::uint8_t f1d8;          // +0x1d8: std::uint8_t R
    std::uint8_t pad0x1d9[0x6f]; // +0x1d9..+0x247 padding
    void* f248;                 // +0x248: void* R
    void* f250;                 // +0x250: void* R
};
static_assert(offsetof(sub_bbd7f70_r9, f0) == 0x0);
static_assert(offsetof(sub_bbd7f70_r9, f10) == 0x10);
static_assert(offsetof(sub_bbd7f70_r9, f38) == 0x38);
static_assert(offsetof(sub_bbd7f70_r9, f39) == 0x39);
static_assert(offsetof(sub_bbd7f70_r9, f58) == 0x58);
static_assert(offsetof(sub_bbd7f70_r9, f60) == 0x60);
static_assert(offsetof(sub_bbd7f70_r9, f1b0) == 0x1b0);
static_assert(offsetof(sub_bbd7f70_r9, f1b8) == 0x1b8);
static_assert(offsetof(sub_bbd7f70_r9, f1d0) == 0x1d0);
static_assert(offsetof(sub_bbd7f70_r9, f1d4) == 0x1d4);
static_assert(offsetof(sub_bbd7f70_r9, f1d8) == 0x1d8);
static_assert(offsetof(sub_bbd7f70_r9, f248) == 0x248);
static_assert(offsetof(sub_bbd7f70_r9, f250) == 0x250);
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bbd7f70_rax {
    std::uint64_t f0[2];        // +0x00: std::uint64_t[2] R/W
    void* f10[2];               // +0x10: void*[2] R/W
    std::uint8_t f20;           // +0x20: std::uint8_t W
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding
    std::uint8_t f28;           // +0x28: std::uint8_t R
    std::uint8_t pad0x29[0xf];   // +0x29..+0x37 padding
    std::uint8_t f38;           // +0x38: std::uint8_t W
    std::uint8_t pad0x39[0x17];  // +0x39..+0x4f padding
    void* f50;                  // +0x50: void* R
};
static_assert(offsetof(sub_bbd7f70_rax, f0) == 0x0);
static_assert(offsetof(sub_bbd7f70_rax, f10) == 0x10);
static_assert(offsetof(sub_bbd7f70_rax, f20) == 0x20);
static_assert(offsetof(sub_bbd7f70_rax, f28) == 0x28);
static_assert(offsetof(sub_bbd7f70_rax, f38) == 0x38);
static_assert(offsetof(sub_bbd7f70_rax, f50) == 0x50);
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bbd7f70_r13 {
    void* f0;                   // +0x00: void* R
    std::uint8_t pad0x08[0x2];  // +0x08..+0x09 padding
    std::uint16_t fA;           // +0x0a: std::uint16_t R
    std::uint8_t pad0x0c[0x4c];  // +0x0c..+0x57 padding
    std::uint64_t f58;          // +0x58: std::uint64_t R
    std::uint64_t f60;          // +0x60: std::uint64_t R
};
static_assert(offsetof(sub_bbd7f70_r13, f0) == 0x0);
static_assert(offsetof(sub_bbd7f70_r13, fA) == 0xA);
static_assert(offsetof(sub_bbd7f70_r13, f58) == 0x58);
static_assert(offsetof(sub_bbd7f70_r13, f60) == 0x60);
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bbd7f70_rdi {
    std::uint8_t pad0x00[0x10]; // +0x00 padding
    std::uint8_t f10;           // +0x10: std::uint8_t W (from bbd8df0)
    std::uint8_t pad0x11[0x9b7]; // +0x11..+0x9c7 padding
    std::uint8_t f9c8;          // +0x9c8: std::uint8_t R (from bbd836f)
};
static_assert(offsetof(sub_bbd7f70_rdi, f10) == 0x10);
static_assert(offsetof(sub_bbd7f70_rdi, f9c8) == 0x9C8);
#pragma pack(pop)

std::uintptr_t sub_bbd7f70(void* a0, void* a1, sub_bbd7f70_r8* a2, sub_bbd7f70_r9* a3);

} // namespace native::helpers
