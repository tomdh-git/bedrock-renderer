#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_5697cc0, recovered from the disassembly of
// [0x5697cc0, 0x5698136), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come from the instruction operands. The packed structs keep each field at its
// observed offset; the real objects may carry compiler alignment padding.

#pragma pack(push, 1)
// a1 (rdx): Microsoft std::string: data pointer at +0, size at +0x10, capacity at +0x18.
struct sub_5697cc0_rdx {
    void* f0;              // +0x00 data pointer (R: 0x5697d09)
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;     // +0x10 string size (R: 0x5697cfb)
    std::uint64_t f18;     // +0x18 string capacity (R: 0x5697cff)
};
#pragma pack(pop)

#pragma pack(push, 1)
// a2 (r8) is stored as a pointer into the builder node at +0x130.
struct sub_5697cc0_r8 {
    void* f0[2];           // +0x00 two-pointer range copied as 16 bytes (R: 0x5697e28)
};
#pragma pack(pop)

#pragma pack(push, 1)
// a3 (r9): descriptor object with a pointer at +0 and a scalar at +8.
struct sub_5697cc0_r9 {
    void* f0;              // +0x00 pointer whose first 16 bytes are copied (R: 0x5697e01)
    float f8;              // +0x08 float scalar (R: 0x5697cf5)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Temporary object materialised in the frame at rbp+0x130 / rbp+0x140 / rbp+0x178.
struct sub_5697cc0_rax {
    void* f0;              // +0x00 stored a2 (R: 0x5697eb6)
    void* f8;              // +0x08 tag word (R: 0x5697eae)
    std::uint8_t pad0x10[0x10];
    void* f20;             // +0x20 virtual slot pointer (R: 0x5697f09)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Slice copied out of the a3 descriptor.
struct sub_5697cc0_r15 {
    std::uint64_t f0[2];   // +0x00 16-byte copy (R: 0x5697f56)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Frame scratch rooted at rbp (rbp = rsp + 0x80): string temporaries and builder node.
struct sub_5697cc0_rbp {
    std::uint8_t pad0x00[0x18];
    std::uint64_t f18;     // +0x018 virtual-result slot (R/W: 0x5697ec1, 0x5697ef0)
    std::uint8_t pad0x20[0x8];
    std::uint64_t f28[2];  // +0x028 string buffer (R/W: 0x5697f30, 0x5697fbd)
    std::uint64_t f38;     // +0x038 string size (R/W: 0x5697f34, 0x5697fad)
    std::uint64_t f40;     // +0x040 string capacity (R/W: 0x5697f6e, 0x5697fb5)
    std::uint64_t f48;     // +0x048 (W: 0x5697f1e)
    std::uint64_t f50;     // +0x050 builder-tail copy (R/W: 0x5697f5a)
    std::uint8_t pad0x58[0x8];
    std::uint64_t f60;     // +0x060 string_view data (W: 0x5697d0c)
    std::uint64_t f68;     // +0x068 string_view size (W: 0x5697d10)
    std::uint64_t f70;     // +0x070 (W: 0x5697e77)
    std::uint8_t pad0x78[0x8];
    std::uint64_t f80;     // +0x080 (W: 0x5697e5e)
    std::uint64_t f88;     // +0x088 (W: 0x5697e70, 0x5697f38)
    std::uint64_t f90;     // +0x090 (W: 0x5697f43)
    std::uint64_t f98;     // +0x098 (W: 0x5697e50)
    std::uint64_t fa0[2];  // +0x0a0 16-byte block (R/W: 0x5697e2c, 0x5697f56)
    std::uint64_t fb0;     // +0x0b0 (W: 0x5697dfa)
    std::uint8_t fb8;      // +0x0b8 (W: 0x5697dec, 0x5697e49)
    std::uint64_t fb9;     // +0x0b9 (R: 0x5697e65)
    std::uint8_t pad0xc1[0x7];
    std::uint64_t fc8;     // +0x0c8 (W: 0x5697e33)
    std::uint64_t fd0;     // +0x0d0 (W: 0x5697e3e)
    std::uint64_t fd8;     // +0x0d8 (W: 0x5697de1)
    std::uint64_t fe0;     // +0x0e0 builder node (R: 0x5697dc5)
    std::uint64_t fe8;     // +0x0e8 (R/W: 0x5697dcc, 0x5697dda)
    std::uint64_t ff0;     // +0x0f0 (R: 0x5697dd3)
    std::uint64_t ff8[2];  // +0x0f8 16-byte block (R/W: 0x5697e0b, 0x5697e12)
    std::uint64_t f108;    // +0x108
    std::uint64_t f110;    // +0x110 string buffer (R/W: 0x5697d39, 0x5697e7b)
    std::uint64_t f118;    // +0x118
    std::uint64_t f120;    // +0x120 string size (R/W: 0x5697d32, 0x5697e82)
    std::uint64_t f128;    // +0x128 string capacity (R/W: 0x5697e9c, 0x56978062)
    std::uint64_t f130;    // +0x130 object head (R/W: 0x5697d5d, 0x5697dbe)
    std::uint16_t f138;    // +0x138 tag word (W: 0x5697d64)
    std::uint8_t pad0x13a[0x6];
    std::uint64_t f140;    // +0x140 vtable slot -> imageBase()+0xF25C8D0 (W: 0x5697d7b)
    float f148;            // +0x148 float scalar (W: 0x5697d82)
    std::uint8_t f14c;     // +0x14c (W: 0x5697d8a)
    std::uint8_t pad0x14d[0xb];
    std::uint64_t f158;    // +0x158 (W: 0x5697d91)
    std::uint8_t pad0x160[0x8];
    std::uint64_t f168;    // +0x168 (W: 0x5697d9c)
    std::uint8_t pad0x170[0x8];
    std::uint64_t f178;    // +0x178 owner/back pointer (R/W: 0x5697da7, 0x5697ec9)
    std::uint8_t pad0x180[0x8];
    std::uint64_t f188;    // +0x188 string buffer (R/W: 0x5697d14, 0x5697d56)
    std::uint8_t pad0x190[0x8];
    std::uint64_t f198;    // +0x198 string size (R/W: 0x5697d40)
    std::uint64_t f1a0;    // +0x1a0 string capacity (R/W: 0x5697d4b, 0x5697d8a)
    std::uint64_t f1a8;    // +0x1a8 sentinel (W: 0x5697cde)
    float f1b0;            // +0x1b0 saved xmm6 (R/W: 0x5697cd7, 0x5697d82)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5697cc0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;     // +0x20 stack argument (W: 0x569811c)
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;      // +0x80 rbp = rsp+0x80 (R: 0x5697ccf)
};
#pragma pack(pop)

static_assert(offsetof(sub_5697cc0_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_5697cc0_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_5697cc0_rdx, f18) == 0x18, "rdx+0x18");
static_assert(sizeof(sub_5697cc0_rdx) >= 0x20, "rdx size");

static_assert(offsetof(sub_5697cc0_r8, f0) == 0x0, "r8+0x0");
static_assert(sizeof(sub_5697cc0_r8) >= 0x10, "r8 size");

static_assert(offsetof(sub_5697cc0_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_5697cc0_r9, f8) == 0x8, "r9+0x8");
static_assert(sizeof(sub_5697cc0_r9) >= 0xc, "r9 size");

static_assert(offsetof(sub_5697cc0_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_5697cc0_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_5697cc0_rax, f20) == 0x20, "rax+0x20");
static_assert(sizeof(sub_5697cc0_rax) >= 0x28, "rax size");

static_assert(offsetof(sub_5697cc0_r15, f0) == 0x0, "r15+0x0");
static_assert(sizeof(sub_5697cc0_r15) >= 0x10, "r15 size");

static_assert(offsetof(sub_5697cc0_rbp, f18) == 0x18, "rbp+0x18");
static_assert(offsetof(sub_5697cc0_rbp, f28) == 0x28, "rbp+0x28");
static_assert(offsetof(sub_5697cc0_rbp, f38) == 0x38, "rbp+0x38");
static_assert(offsetof(sub_5697cc0_rbp, f40) == 0x40, "rbp+0x40");
static_assert(offsetof(sub_5697cc0_rbp, f48) == 0x48, "rbp+0x48");
static_assert(offsetof(sub_5697cc0_rbp, f50) == 0x50, "rbp+0x50");
static_assert(offsetof(sub_5697cc0_rbp, f60) == 0x60, "rbp+0x60");
static_assert(offsetof(sub_5697cc0_rbp, f68) == 0x68, "rbp+0x68");
static_assert(offsetof(sub_5697cc0_rbp, f70) == 0x70, "rbp+0x70");
static_assert(offsetof(sub_5697cc0_rbp, f80) == 0x80, "rbp+0x80");
static_assert(offsetof(sub_5697cc0_rbp, f88) == 0x88, "rbp+0x88");
static_assert(offsetof(sub_5697cc0_rbp, f90) == 0x90, "rbp+0x90");
static_assert(offsetof(sub_5697cc0_rbp, f98) == 0x98, "rbp+0x98");
static_assert(offsetof(sub_5697cc0_rbp, fa0) == 0xa0, "rbp+0xa0");
static_assert(offsetof(sub_5697cc0_rbp, fb0) == 0xb0, "rbp+0xb0");
static_assert(offsetof(sub_5697cc0_rbp, fb8) == 0xb8, "rbp+0xb8");
static_assert(offsetof(sub_5697cc0_rbp, fb9) == 0xb9, "rbp+0xb9");
static_assert(offsetof(sub_5697cc0_rbp, fc8) == 0xc8, "rbp+0xc8");
static_assert(offsetof(sub_5697cc0_rbp, fd0) == 0xd0, "rbp+0xd0");
static_assert(offsetof(sub_5697cc0_rbp, fd8) == 0xd8, "rbp+0xd8");
static_assert(offsetof(sub_5697cc0_rbp, fe0) == 0xe0, "rbp+0xe0");
static_assert(offsetof(sub_5697cc0_rbp, fe8) == 0xe8, "rbp+0xe8");
static_assert(offsetof(sub_5697cc0_rbp, ff0) == 0xf0, "rbp+0xf0");
static_assert(offsetof(sub_5697cc0_rbp, ff8) == 0xf8, "rbp+0xf8");
static_assert(offsetof(sub_5697cc0_rbp, f110) == 0x110, "rbp+0x110");
static_assert(offsetof(sub_5697cc0_rbp, f120) == 0x120, "rbp+0x120");
static_assert(offsetof(sub_5697cc0_rbp, f128) == 0x128, "rbp+0x128");
static_assert(offsetof(sub_5697cc0_rbp, f130) == 0x130, "rbp+0x130");
static_assert(offsetof(sub_5697cc0_rbp, f138) == 0x138, "rbp+0x138");
static_assert(offsetof(sub_5697cc0_rbp, f140) == 0x140, "rbp+0x140");
static_assert(offsetof(sub_5697cc0_rbp, f148) == 0x148, "rbp+0x148");
static_assert(offsetof(sub_5697cc0_rbp, f14c) == 0x14c, "rbp+0x14c");
static_assert(offsetof(sub_5697cc0_rbp, f158) == 0x158, "rbp+0x158");
static_assert(offsetof(sub_5697cc0_rbp, f168) == 0x168, "rbp+0x168");
static_assert(offsetof(sub_5697cc0_rbp, f178) == 0x178, "rbp+0x178");
static_assert(offsetof(sub_5697cc0_rbp, f188) == 0x188, "rbp+0x188");
static_assert(offsetof(sub_5697cc0_rbp, f198) == 0x198, "rbp+0x198");
static_assert(offsetof(sub_5697cc0_rbp, f1a0) == 0x1a0, "rbp+0x1a0");
static_assert(offsetof(sub_5697cc0_rbp, f1a8) == 0x1a8, "rbp+0x1a8");
static_assert(offsetof(sub_5697cc0_rbp, f1b0) == 0x1b0, "rbp+0x1b0");
static_assert(sizeof(sub_5697cc0_rbp) >= 0x1b4, "rbp size");

static_assert(offsetof(sub_5697cc0_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_5697cc0_rsp, f80) == 0x80, "rsp+0x80");
static_assert(sizeof(sub_5697cc0_rsp) >= 0x81, "rsp size");

// x64 Microsoft ABI: rcx = a0, rdx = a1 (std::string), r8 = a2 (node pointer),
// r9 = a3 (descriptor). The body performs no return-value computation.
void sub_5697cc0(void* a0, sub_5697cc0_rdx* a1, void* a2, sub_5697cc0_r9* a3);

} // namespace native::helpers
