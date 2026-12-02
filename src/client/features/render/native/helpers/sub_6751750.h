#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6751750, reverse-engineered from the disassembly
// of [0x6751750, 0x6752a14), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct sub_6751750_rcx {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
    float f40;
    std::uint16_t f44;
    std::uint8_t f46;
    std::uint8_t pad0x47[0x1];
    std::uint64_t f48[2];
    std::uint64_t f58[2];
    double f68;
    std::uint16_t f70;
    std::uint8_t f72;
    std::uint8_t pad0x73[0x1];
    std::uint64_t f74[2];
    std::uint64_t f84[2];
    float f94;
    std::uint16_t f98;
    std::uint8_t f9a;
    std::uint8_t pad0x9b[0x1];
    std::uint64_t f9c[2];
    std::uint64_t fac[2];
    float fbc;
    std::uint16_t fc0;
    std::uint8_t fc2;
    std::uint8_t pad0xc3[0x1];
    std::uint64_t fc4[2];
    std::uint64_t fd4[2];
    float fe4;
    std::uint16_t fe8;
    std::uint8_t fea;
    std::uint8_t pad0xeb[0x1];
    std::uint8_t fec[6];
    std::uint64_t ff2;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6751750_rdx {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
    float f40;
    std::uint16_t f44;
    std::uint8_t f46;
    std::uint8_t pad0x47[0x1];
    std::uint64_t f48[2];
    std::uint64_t f58[2];
    double f68;
    std::uint16_t f70;
    std::uint8_t f72;
    std::uint8_t pad0x73[0x1];
    std::uint64_t f74[2];
    std::uint64_t f84[2];
    float f94;
    std::uint16_t f98;
    std::uint8_t f9a;
    std::uint8_t pad0x9b[0x1];
    std::uint64_t f9c[2];
    std::uint64_t fac[2];
    float fbc;
    std::uint16_t fc0;
    std::uint8_t fc2;
    std::uint8_t pad0xc3[0x1];
    std::uint64_t fc4[2];
    std::uint64_t fd4[2];
    float fe4;
    std::uint16_t fe8;
    std::uint8_t fea;
    std::uint8_t pad0xeb[0x1];
    std::uint8_t fec[6];
    std::uint64_t ff2;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6751750_a2 {
    const std::uint8_t* elements;   // +0x00: base pointer to 0x248-byte element array
    std::uint8_t pad0x08[0x10];
    std::uint8_t indices[8];        // +0x18: element indices
    float weights[8];               // +0x20: element blend weights
    std::uint8_t active;            // +0x40: blend active flag
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6751750_node {
    std::uint8_t pad0x00[0x8];
    const sub_6751750_node* prev;   // +0x08
    std::uint16_t key;              // +0x10
    std::uint8_t pad0x12[0x2];
    float val_f0;                   // +0x14
    float val_f1;                   // +0x18
    float val_f2;                   // +0x1c
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6751750_map {
    const sub_6751750_node* head;   // +0x00
    std::uint8_t pad0x08[0x8];
    const sub_6751750_node* const* vec; // +0x10
    std::uint8_t pad0x18[0x10];
    std::uint64_t mask;             // +0x28
    std::uint8_t pad0x30[0x10];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6751750_r9 {
    std::uint8_t pad0x00[0x548];
    sub_6751750_map maps[18];       // +0x548..+0x9c7
};
#pragma pack(pop)

static_assert(offsetof(sub_6751750_rcx, f0) == 0x0, "sub_6751750 rcx+0x0 field");
static_assert(offsetof(sub_6751750_rcx, f10) == 0x10, "sub_6751750 rcx+0x10 field");
static_assert(offsetof(sub_6751750_rcx, f20) == 0x20, "sub_6751750 rcx+0x20 field");
static_assert(offsetof(sub_6751750_rcx, f30) == 0x30, "sub_6751750 rcx+0x30 field");
static_assert(offsetof(sub_6751750_rcx, f40) == 0x40, "sub_6751750 rcx+0x40 field");
static_assert(offsetof(sub_6751750_rcx, f44) == 0x44, "sub_6751750 rcx+0x44 field");
static_assert(offsetof(sub_6751750_rcx, f46) == 0x46, "sub_6751750 rcx+0x46 field");
static_assert(offsetof(sub_6751750_rcx, f48) == 0x48, "sub_6751750 rcx+0x48 field");
static_assert(offsetof(sub_6751750_rcx, f58) == 0x58, "sub_6751750 rcx+0x58 field");
static_assert(offsetof(sub_6751750_rcx, f68) == 0x68, "sub_6751750 rcx+0x68 field");
static_assert(offsetof(sub_6751750_rcx, f70) == 0x70, "sub_6751750 rcx+0x70 field");
static_assert(offsetof(sub_6751750_rcx, f72) == 0x72, "sub_6751750 rcx+0x72 field");
static_assert(offsetof(sub_6751750_rcx, f74) == 0x74, "sub_6751750 rcx+0x74 field");
static_assert(offsetof(sub_6751750_rcx, f84) == 0x84, "sub_6751750 rcx+0x84 field");
static_assert(offsetof(sub_6751750_rcx, f94) == 0x94, "sub_6751750 rcx+0x94 field");
static_assert(offsetof(sub_6751750_rcx, f98) == 0x98, "sub_6751750 rcx+0x98 field");
static_assert(offsetof(sub_6751750_rcx, f9a) == 0x9a, "sub_6751750 rcx+0x9a field");
static_assert(offsetof(sub_6751750_rcx, f9c) == 0x9c, "sub_6751750 rcx+0x9c field");
static_assert(offsetof(sub_6751750_rcx, fac) == 0xac, "sub_6751750 rcx+0xac field");
static_assert(offsetof(sub_6751750_rcx, fbc) == 0xbc, "sub_6751750 rcx+0xbc field");
static_assert(offsetof(sub_6751750_rcx, fc0) == 0xc0, "sub_6751750 rcx+0xc0 field");
static_assert(offsetof(sub_6751750_rcx, fc2) == 0xc2, "sub_6751750 rcx+0xc2 field");
static_assert(offsetof(sub_6751750_rcx, fc4) == 0xc4, "sub_6751750 rcx+0xc4 field");
static_assert(offsetof(sub_6751750_rcx, fd4) == 0xd4, "sub_6751750 rcx+0xd4 field");
static_assert(offsetof(sub_6751750_rcx, fe4) == 0xe4, "sub_6751750 rcx+0xe4 field");
static_assert(offsetof(sub_6751750_rcx, fe8) == 0xe8, "sub_6751750 rcx+0xe8 field");
static_assert(offsetof(sub_6751750_rcx, fea) == 0xea, "sub_6751750 rcx+0xea field");
static_assert(offsetof(sub_6751750_rcx, fec) == 0xec, "sub_6751750 rcx+0xec field");
static_assert(offsetof(sub_6751750_rcx, ff2) == 0xf2, "sub_6751750 rcx+0xf2 field");
static_assert(sizeof(sub_6751750_rcx) >= 0xfa, "sub_6751750 rcx sizeof lower bound");

static_assert(offsetof(sub_6751750_rdx, f0) == 0x0, "sub_6751750 rdx+0x0 field");
static_assert(offsetof(sub_6751750_rdx, f10) == 0x10, "sub_6751750 rdx+0x10 field");
static_assert(offsetof(sub_6751750_rdx, f20) == 0x20, "sub_6751750 rdx+0x20 field");
static_assert(offsetof(sub_6751750_rdx, f30) == 0x30, "sub_6751750 rdx+0x30 field");
static_assert(offsetof(sub_6751750_rdx, f40) == 0x40, "sub_6751750 rdx+0x40 field");
static_assert(offsetof(sub_6751750_rdx, f44) == 0x44, "sub_6751750 rdx+0x44 field");
static_assert(offsetof(sub_6751750_rdx, f46) == 0x46, "sub_6751750 rdx+0x46 field");
static_assert(offsetof(sub_6751750_rdx, f48) == 0x48, "sub_6751750 rdx+0x48 field");
static_assert(offsetof(sub_6751750_rdx, f58) == 0x58, "sub_6751750 rdx+0x58 field");
static_assert(offsetof(sub_6751750_rdx, f68) == 0x68, "sub_6751750 rdx+0x68 field");
static_assert(offsetof(sub_6751750_rdx, f70) == 0x70, "sub_6751750 rdx+0x70 field");
static_assert(offsetof(sub_6751750_rdx, f72) == 0x72, "sub_6751750 rdx+0x72 field");
static_assert(offsetof(sub_6751750_rdx, f74) == 0x74, "sub_6751750 rdx+0x74 field");
static_assert(offsetof(sub_6751750_rdx, f84) == 0x84, "sub_6751750 rdx+0x84 field");
static_assert(offsetof(sub_6751750_rdx, f94) == 0x94, "sub_6751750 rdx+0x94 field");
static_assert(offsetof(sub_6751750_rdx, f98) == 0x98, "sub_6751750 rdx+0x98 field");
static_assert(offsetof(sub_6751750_rdx, f9a) == 0x9a, "sub_6751750 rdx+0x9a field");
static_assert(offsetof(sub_6751750_rdx, f9c) == 0x9c, "sub_6751750 rdx+0x9c field");
static_assert(offsetof(sub_6751750_rdx, fac) == 0xac, "sub_6751750 rdx+0xac field");
static_assert(offsetof(sub_6751750_rdx, fbc) == 0xbc, "sub_6751750 rdx+0xbc field");
static_assert(offsetof(sub_6751750_rdx, fc0) == 0xc0, "sub_6751750 rdx+0xc0 field");
static_assert(offsetof(sub_6751750_rdx, fc2) == 0xc2, "sub_6751750 rdx+0xc2 field");
static_assert(offsetof(sub_6751750_rdx, fc4) == 0xc4, "sub_6751750 rdx+0xc4 field");
static_assert(offsetof(sub_6751750_rdx, fd4) == 0xd4, "sub_6751750 rdx+0xd4 field");
static_assert(offsetof(sub_6751750_rdx, fe4) == 0xe4, "sub_6751750 rdx+0xe4 field");
static_assert(offsetof(sub_6751750_rdx, fe8) == 0xe8, "sub_6751750 rdx+0xe8 field");
static_assert(offsetof(sub_6751750_rdx, fea) == 0xea, "sub_6751750 rdx+0xea field");
static_assert(offsetof(sub_6751750_rdx, fec) == 0xec, "sub_6751750 rdx+0xec field");
static_assert(offsetof(sub_6751750_rdx, ff2) == 0xf2, "sub_6751750 rdx+0xf2 field");
static_assert(sizeof(sub_6751750_rdx) >= 0xfa, "sub_6751750 rdx sizeof lower bound");

static_assert(offsetof(sub_6751750_a2, elements) == 0x0, "sub_6751750 a2+0x0 field");
static_assert(offsetof(sub_6751750_a2, indices) == 0x18, "sub_6751750 a2+0x18 field");
static_assert(offsetof(sub_6751750_a2, weights) == 0x20, "sub_6751750 a2+0x20 field");
static_assert(offsetof(sub_6751750_a2, active) == 0x40, "sub_6751750 a2+0x40 field");
static_assert(sizeof(sub_6751750_a2) >= 0x41, "sub_6751750 a2 sizeof lower bound");

static_assert(offsetof(sub_6751750_node, prev) == 0x8, "sub_6751750 node+0x8 field");
static_assert(offsetof(sub_6751750_node, key) == 0x10, "sub_6751750 node+0x10 field");
static_assert(offsetof(sub_6751750_node, val_f0) == 0x14, "sub_6751750 node+0x14 field");
static_assert(offsetof(sub_6751750_node, val_f1) == 0x18, "sub_6751750 node+0x18 field");
static_assert(offsetof(sub_6751750_node, val_f2) == 0x1c, "sub_6751750 node+0x1c field");

static_assert(offsetof(sub_6751750_map, head) == 0x0, "sub_6751750 map+0x0 field");
static_assert(offsetof(sub_6751750_map, vec) == 0x10, "sub_6751750 map+0x10 field");
static_assert(offsetof(sub_6751750_map, mask) == 0x28, "sub_6751750 map+0x28 field");
static_assert(sizeof(sub_6751750_map) == 0x40, "sub_6751750 map size");

static_assert(offsetof(sub_6751750_r9, maps) == 0x548, "sub_6751750 r9+0x548 maps");
static_assert(sizeof(sub_6751750_r9) >= 0x9b8, "sub_6751750 r9 sizeof lower bound");

sub_6751750_rcx* sub_6751750(
    sub_6751750_rcx* out,
    const sub_6751750_rdx* base,
    const sub_6751750_a2* blend,
    const sub_6751750_r9* overrides);

} // namespace native::helpers
