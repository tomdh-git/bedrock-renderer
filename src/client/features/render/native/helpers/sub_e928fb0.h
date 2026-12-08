#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_e928fb0, from the disassembly of
// [0xe928fb0, 0xe9297f8), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come from the instruction operands. Each struct is packed so the
// declared fields sit exactly at the observed offsets; sizeof is a lower bound.

#pragma pack(push, 1)
struct sub_e928fb0_rcx {
    std::uint8_t pad0x00[0x28];
    std::uint32_t f28;   // +0x28 status code (0xe9290e3 W, 0xe9290f2 W, 0xe9291bd W)
    std::uint8_t pad0x2c[0x4];
    std::uint8_t f30;    // +0x30 mutex storage (0xe928fed address, 0xe92912e address)
    std::uint8_t pad0x31[0x4b];
    std::uint32_t f7c;   // +0x7c counter (0xe929001 R, 0xe9297b4 W)
    std::uint8_t f80;    // +0x80 mutex storage (0xe9291db address)
    std::uint8_t pad0x81[0x4b];
    std::uint32_t fcc;   // +0xcc counter (0xe9291f2 R, 0xe9297d6 W)
    std::uint8_t pad0xd0[0x48];
    std::uint8_t f118;   // +0x118 flag (0xe929202 W)
    std::uint8_t pad0x119[0x2f];
    std::uint64_t f148;  // +0x148 default block size (0xe929098 R)
    void* f150;          // +0x150 alignment (0xe928fe6 R)
    std::uint8_t pad0x158[0x8];
    std::uint64_t f160;  // +0x160 accumulated bytes (0xe9290bf add)
    std::uint64_t f168;  // +0x168 accumulated count (0xe929120 add)
    std::uint64_t f170;  // +0x170 accumulated aligned bytes (0xe929127 add)
    void* f178;          // +0x178 vector begin (0xe929040 R, 0xe929057 R, 0xe929108 R, 0xe9291c7 R)
    void* f180;          // +0x180 vector end (0xe92905e R, 0xe9290c6 R, 0xe9290d9 add, 0xe9291c0 R)
    std::uint64_t f188;  // +0x188 vector capacity end (0xe9290cd R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e928fb0_r10 {
    void* f0;            // +0x00 node child (0xe9295df W, 0xe9296ba W)
    void* f8;            // +0x08 node child (0xe929466 R ... 0xe9296be W)
    void* f10;           // +0x10 node child (0xe9295e6 W ... 0xe9296e7 R)
    std::uint16_t f18;   // +0x18 node colour/isnil (0xe9295ea W, 0xe9296c6 W)
    std::uint8_t pad0x1a[0x6];
    void* f20;           // +0x20 node key (0xe929575 R ... 0xe9296aa W)
    void* f28;           // +0x28 node value (0xe9295d7 W, 0xe9296b2 W)
    std::uint8_t pad0x30[0x28];
    void* f58;           // +0x58 (0xe9294d1 R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e928fb0_r14 {
    void* f0;            // +0x00 object vtable pointer (0xe929419 R ... 0xe929684 R)
    std::uint8_t pad0x08[0x8];
    void* f10;           // +0x10 (0xe929184 R, 0xe929409 R)
    void* f18;           // +0x18 (0xe929505 W, 0xe929519 R)
    void* f20;           // +0x20 (0xe929515 W)
    std::uint64_t f28;   // +0x28 (0xe9294f3 W, 0xe929538 R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e928fb0_r15 {
    void* f0;            // +0x00 (0xe9290d6 W ... 0xe9294fa W)
    void* f8;            // +0x08 (0xe929270 R)
    std::uint64_t f10;   // +0x10 (0xe929253 R, 0xe9294fd sub)
    void* f18;           // +0x18 (0xe929501 R, 0xe92950d W)
    void* f20;           // +0x20 (0xe9292a2 R ... 0xe929632 R)
    void* f28;           // +0x28 (0xe9292c3 R)
    std::uint8_t pad0x30[0x28];
    void* f58;           // +0x58 (0xe92941c R)
    std::uint8_t pad0x60[0x88];
    void* fe8;           // +0xe8 (0xe9292fb R, 0xe92937e R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e928fb0_rax {
    std::uint64_t f0;    // +0x00 (0xe929237 R, 0xe9292f1 R, 0xe929374 R)
    void* f8;            // +0x08 (0xe9291a1 R ... 0xe929377 R)
    std::uint32_t f10;   // +0x10 status (0xe9291ba R, 0xe9293c4 W)
    std::uint8_t pad0x14[0x4];
    void* f18;           // +0x18 size (0xe9290bb R, 0xe929754 R)
    void* f20;           // +0x20 alignment (0xe929158 R, 0xe929188 R)
    std::uint8_t f28;    // +0x28 mutex storage (0xe929137 address ... 0xe929732 address)
    std::uint8_t pad0x29[0x4b];
    std::uint32_t f74;   // +0x74 counter (0xe92914b R, 0xe9297c5 W)
    void* f78;           // +0x78 entry array (0xe9292c8 R ... 0xe929527 R)
    std::uint8_t pad0x80[0x28];
    void* fa8;           // +0xa8 first map head (0xe929173 R ... 0xe9296ff R)
    std::uint64_t fb0;   // +0xb0 first map size (0xe929169 R)
    void* fb8;           // +0xb8 second map head (0xe92945f R ... 0xe9296a3 R)
    std::uint64_t fc0;   // +0xc0 second map size (0xe929591 R, 0xe929670 R)
    std::uint8_t pad0xc8[0x18];
    std::uint64_t fe0;   // +0xe0 used count (0xe929710 add)
    std::uint64_t fe8;   // +0xe8 used bytes (0xe929717 R, 0xe929721 W)
    std::uint64_t ff0;   // +0xf0 free bytes (0xe929728 sub)
    float ff8;           // +0xf8 utilisation (0xe92977d W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e928fb0_rbp {
    std::uint8_t pad0x00[0x8];
    std::uint8_t f8;     // +0x08 (0xe929371 W)
    std::uint8_t pad0x09[0x7];
    void* f10;           // +0x10 (0xe9292e0 W ... 0xe9296fb R)
    void* f18;           // +0x18 (0xe9296f3 W)
    void* f20;           // +0x20 (0xe9294c8 W ... 0xe9296e3 R)
    std::uint8_t pad0x28[0x4];
    std::uint32_t f2c;   // +0x2c (0xe929623 W ... 0xe9296d1 R)
    std::uint64_t f30;   // +0x30 (0xe92901a W ... 0xe92970c R)
    void* f38;           // +0x38 (0xe929016 W ... 0xe9296ef R)
    void* f40;           // +0x40 (0xe928fe2 W ... 0xe9296ae R)
    void* f48;           // +0x48 (0xe92900e W ... 0xe9296b6 R)
    std::uint64_t f50;   // +0x50 (0xe928fcb W)
    std::uint8_t pad0x58[0x68];
    std::uint32_t fc0;   // +0xc0 incoming arg 5 (0xe92932a R, 0xe9293ad R)
    std::uint8_t pad0xc4[0x4];
    std::uint32_t fc8;   // +0xc8 incoming arg 6 (0xe92936b R)
    std::uint8_t pad0xcc[0x4];
    std::uint64_t fd0;   // +0xd0 incoming arg 7 (0xe92931e R, 0xe9293a1 R)
    std::uint64_t fd8;   // +0xd8 incoming arg 8 (0xe92940f R ... 0xe9294df R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e928fb0_rbx {
    void* f0;            // +0x00 (0xe929047 R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e928fb0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;    // +0x20 (0xe929331 W, 0xe9293b4 W)
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;    // +0x28 (0xe929325 W, 0xe9293a8 W)
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;    // +0x30 (0xe929319 W, 0xe92939c W)
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;    // +0x38 (0xe92930d W, 0xe929390 W)
    std::uint8_t pad0x39[0x47];
    std::uint8_t f80;    // +0x80 (0xe928fc3 R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e928fb0_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_e928fb0_rcx, f30) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_e928fb0_rcx, f7c) == 0x7c, "rcx+0x7c");
static_assert(offsetof(sub_e928fb0_rcx, f80) == 0x80, "rcx+0x80");
static_assert(offsetof(sub_e928fb0_rcx, fcc) == 0xcc, "rcx+0xcc");
static_assert(offsetof(sub_e928fb0_rcx, f118) == 0x118, "rcx+0x118");
static_assert(offsetof(sub_e928fb0_rcx, f148) == 0x148, "rcx+0x148");
static_assert(offsetof(sub_e928fb0_rcx, f150) == 0x150, "rcx+0x150");
static_assert(offsetof(sub_e928fb0_rcx, f160) == 0x160, "rcx+0x160");
static_assert(offsetof(sub_e928fb0_rcx, f168) == 0x168, "rcx+0x168");
static_assert(offsetof(sub_e928fb0_rcx, f170) == 0x170, "rcx+0x170");
static_assert(offsetof(sub_e928fb0_rcx, f178) == 0x178, "rcx+0x178");
static_assert(offsetof(sub_e928fb0_rcx, f180) == 0x180, "rcx+0x180");
static_assert(offsetof(sub_e928fb0_rcx, f188) == 0x188, "rcx+0x188");
static_assert(sizeof(sub_e928fb0_rcx) >= 0x190, "rcx sizeof");

static_assert(offsetof(sub_e928fb0_r10, f0) == 0x0, "r10+0x0");
static_assert(offsetof(sub_e928fb0_r10, f8) == 0x8, "r10+0x8");
static_assert(offsetof(sub_e928fb0_r10, f10) == 0x10, "r10+0x10");
static_assert(offsetof(sub_e928fb0_r10, f18) == 0x18, "r10+0x18");
static_assert(offsetof(sub_e928fb0_r10, f20) == 0x20, "r10+0x20");
static_assert(offsetof(sub_e928fb0_r10, f28) == 0x28, "r10+0x28");
static_assert(offsetof(sub_e928fb0_r10, f58) == 0x58, "r10+0x58");
static_assert(sizeof(sub_e928fb0_r10) >= 0x60, "r10 sizeof");

static_assert(offsetof(sub_e928fb0_r14, f0) == 0x0, "r14+0x0");
static_assert(offsetof(sub_e928fb0_r14, f10) == 0x10, "r14+0x10");
static_assert(offsetof(sub_e928fb0_r14, f18) == 0x18, "r14+0x18");
static_assert(offsetof(sub_e928fb0_r14, f20) == 0x20, "r14+0x20");
static_assert(offsetof(sub_e928fb0_r14, f28) == 0x28, "r14+0x28");
static_assert(sizeof(sub_e928fb0_r14) >= 0x30, "r14 sizeof");

static_assert(offsetof(sub_e928fb0_r15, f0) == 0x0, "r15+0x0");
static_assert(offsetof(sub_e928fb0_r15, f8) == 0x8, "r15+0x8");
static_assert(offsetof(sub_e928fb0_r15, f10) == 0x10, "r15+0x10");
static_assert(offsetof(sub_e928fb0_r15, f18) == 0x18, "r15+0x18");
static_assert(offsetof(sub_e928fb0_r15, f20) == 0x20, "r15+0x20");
static_assert(offsetof(sub_e928fb0_r15, f28) == 0x28, "r15+0x28");
static_assert(offsetof(sub_e928fb0_r15, f58) == 0x58, "r15+0x58");
static_assert(offsetof(sub_e928fb0_r15, fe8) == 0xe8, "r15+0xe8");
static_assert(sizeof(sub_e928fb0_r15) >= 0xf0, "r15 sizeof");

static_assert(offsetof(sub_e928fb0_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_e928fb0_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_e928fb0_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_e928fb0_rax, f18) == 0x18, "rax+0x18");
static_assert(offsetof(sub_e928fb0_rax, f20) == 0x20, "rax+0x20");
static_assert(offsetof(sub_e928fb0_rax, f28) == 0x28, "rax+0x28");
static_assert(offsetof(sub_e928fb0_rax, f74) == 0x74, "rax+0x74");
static_assert(offsetof(sub_e928fb0_rax, f78) == 0x78, "rax+0x78");
static_assert(offsetof(sub_e928fb0_rax, fa8) == 0xa8, "rax+0xa8");
static_assert(offsetof(sub_e928fb0_rax, fb0) == 0xb0, "rax+0xb0");
static_assert(offsetof(sub_e928fb0_rax, fb8) == 0xb8, "rax+0xb8");
static_assert(offsetof(sub_e928fb0_rax, fc0) == 0xc0, "rax+0xc0");
static_assert(offsetof(sub_e928fb0_rax, fe0) == 0xe0, "rax+0xe0");
static_assert(offsetof(sub_e928fb0_rax, fe8) == 0xe8, "rax+0xe8");
static_assert(offsetof(sub_e928fb0_rax, ff0) == 0xf0, "rax+0xf0");
static_assert(offsetof(sub_e928fb0_rax, ff8) == 0xf8, "rax+0xf8");
static_assert(sizeof(sub_e928fb0_rax) >= 0xfc, "rax sizeof");

static_assert(offsetof(sub_e928fb0_rbp, f8) == 0x8, "rbp+0x8");
static_assert(offsetof(sub_e928fb0_rbp, f10) == 0x10, "rbp+0x10");
static_assert(offsetof(sub_e928fb0_rbp, f18) == 0x18, "rbp+0x18");
static_assert(offsetof(sub_e928fb0_rbp, f20) == 0x20, "rbp+0x20");
static_assert(offsetof(sub_e928fb0_rbp, f2c) == 0x2c, "rbp+0x2c");
static_assert(offsetof(sub_e928fb0_rbp, f30) == 0x30, "rbp+0x30");
static_assert(offsetof(sub_e928fb0_rbp, f38) == 0x38, "rbp+0x38");
static_assert(offsetof(sub_e928fb0_rbp, f40) == 0x40, "rbp+0x40");
static_assert(offsetof(sub_e928fb0_rbp, f48) == 0x48, "rbp+0x48");
static_assert(offsetof(sub_e928fb0_rbp, f50) == 0x50, "rbp+0x50");
static_assert(offsetof(sub_e928fb0_rbp, fc0) == 0xc0, "rbp+0xc0");
static_assert(offsetof(sub_e928fb0_rbp, fc8) == 0xc8, "rbp+0xc8");
static_assert(offsetof(sub_e928fb0_rbp, fd0) == 0xd0, "rbp+0xd0");
static_assert(offsetof(sub_e928fb0_rbp, fd8) == 0xd8, "rbp+0xd8");
static_assert(sizeof(sub_e928fb0_rbp) >= 0xe0, "rbp sizeof");

static_assert(offsetof(sub_e928fb0_rbx, f0) == 0x0, "rbx+0x0");
static_assert(sizeof(sub_e928fb0_rbx) >= 0x8, "rbx sizeof");

static_assert(offsetof(sub_e928fb0_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_e928fb0_rsp, f28) == 0x28, "rsp+0x28");
static_assert(offsetof(sub_e928fb0_rsp, f30) == 0x30, "rsp+0x30");
static_assert(offsetof(sub_e928fb0_rsp, f38) == 0x38, "rsp+0x38");
static_assert(offsetof(sub_e928fb0_rsp, f80) == 0x80, "rsp+0x80");
static_assert(sizeof(sub_e928fb0_rsp) >= 0x81, "rsp sizeof");

// x64 Microsoft ABI: rcx self, rdx unused, r8 count, r9 arg4, then four
// stack arguments (0xe928fc3 lea rbp / 0xe92931e,0xe92936b,0xe92940f uses).
uintptr_t sub_e928fb0(void* self, void* a1, std::size_t count, void* a4,
                      std::uint32_t a5, std::uint32_t a6, void* a7, void* a8);

} // namespace native::helpers
