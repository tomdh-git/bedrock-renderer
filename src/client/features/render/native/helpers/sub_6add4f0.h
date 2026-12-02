#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6add4f0, reverse-engineered from the disassembly
// of [0x6add4f0, 0x6adeabd), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct sub_6add4f0_rcx {
    void* graph;   // +0x00: GraphState58* R/W (0x6add52a:R, 0x6add57b:W, 0x6add591:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6add4f0_rdx {
    std::uint8_t pad0x00[0x04];
    std::uint8_t flag_4;          // +0x04: R (0x6addec0:R)
    std::uint8_t flag_5;          // +0x05: R (0x6addf59:R)
    std::uint8_t flag_6;          // +0x06: R (0x6ade3e1:R)
    std::uint8_t flag_7;          // +0x07: R (0x6ade172:R)
    std::uint8_t val_8;           // +0x08: R (0x6add906:R)
    std::uint8_t val_9;           // +0x09: R (0x6add90b:R)
    std::uint8_t flag_a;          // +0x0a: R (0x6add57e:R, 0x6add6a6:R, 0x6adda8d:R)
    std::uint8_t flag_b;          // +0x0b: R (0x6add582:R)
    std::uint8_t params_c[0x18];  // +0x0c..+0x23: R (0x6addf75:R, 0x6addf6d:R)
    std::uint8_t pad0x24[0x14];
    std::uint32_t f38;            // +0x38: R (0x6add562:R)
    std::uint32_t f3c;            // +0x3c: R (0x6add568:R)
    std::uint32_t f40;            // +0x40: R (0x6add56e:R)
    std::uint8_t pad0x44[0x24];
    std::uint64_t f68;            // +0x68: R (0x6add586:R)
};
#pragma pack(pop)

struct RefCountedCtrl {
    void** vptr;            // +0x00
    std::uint32_t strong;   // +0x08
    std::uint32_t weak;     // +0x0c
};

struct SharedPtrPair {
    void* ptr;              // +0x00
    RefCountedCtrl* ctrl;   // +0x08
};

struct GraphState58 {
    SharedPtrPair* vec0_begin;   // +0x00
    SharedPtrPair* vec0_end;     // +0x08
    SharedPtrPair* vec0_cap;     // +0x10
    SharedPtrPair* vec1_begin;   // +0x18
    SharedPtrPair* vec1_end;     // +0x20
    SharedPtrPair* vec1_cap;     // +0x28
    std::uint8_t* vec2_begin;    // +0x30
    std::uint8_t* vec2_end;      // +0x38
    std::uint8_t* vec2_cap;      // +0x40
    std::uint32_t f48;           // +0x48
    std::uint32_t f4c;           // +0x4c
    std::uint32_t f50;           // +0x50
    std::uint32_t pad54;         // +0x54
};

struct NodeObj40 {
    void* vptr;             // +0x00
    std::uint32_t strong;   // +0x08
    std::uint32_t weak;     // +0x0c
    void* node_vptr;        // +0x10
    std::int64_t index;     // +0x18
    std::uint32_t f20;      // +0x20
    std::uint32_t f24;      // +0x24
    std::uint32_t f28;      // +0x28
    std::uint32_t pad2c;    // +0x2c
    std::uint8_t f30;       // +0x30
    std::uint8_t f31;       // +0x31
    std::uint8_t pad32[6];  // +0x32
    std::uint64_t f38;      // +0x38
};

struct NodeObj30 {
    void* vptr;             // +0x00
    std::uint32_t strong;   // +0x08
    std::uint32_t weak;     // +0x0c
    void* node_vptr;        // +0x10
    std::int64_t index;     // +0x18
    std::uint32_t f20;      // +0x20
    std::uint32_t f24;      // +0x24
    std::uint64_t f28;      // +0x28
};

static_assert(offsetof(sub_6add4f0_rcx, graph) == 0x0, "sub_0x6add4f0 rcx+0x0 field");
static_assert(sizeof(sub_6add4f0_rcx) >= 0x8, "sub_0x6add4f0 rcx sizeof lower bound");

static_assert(offsetof(sub_6add4f0_rdx, flag_4) == 0x4, "sub_0x6add4f0 rdx+0x4 field");
static_assert(offsetof(sub_6add4f0_rdx, flag_5) == 0x5, "sub_0x6add4f0 rdx+0x5 field");
static_assert(offsetof(sub_6add4f0_rdx, flag_6) == 0x6, "sub_0x6add4f0 rdx+0x6 field");
static_assert(offsetof(sub_6add4f0_rdx, flag_7) == 0x7, "sub_0x6add4f0 rdx+0x7 field");
static_assert(offsetof(sub_6add4f0_rdx, val_8) == 0x8, "sub_0x6add4f0 rdx+0x8 field");
static_assert(offsetof(sub_6add4f0_rdx, val_9) == 0x9, "sub_0x6add4f0 rdx+0x9 field");
static_assert(offsetof(sub_6add4f0_rdx, flag_a) == 0xa, "sub_0x6add4f0 rdx+0xa field");
static_assert(offsetof(sub_6add4f0_rdx, flag_b) == 0xb, "sub_0x6add4f0 rdx+0xb field");
static_assert(offsetof(sub_6add4f0_rdx, params_c) == 0xc, "sub_0x6add4f0 rdx+0xc field");
static_assert(offsetof(sub_6add4f0_rdx, f38) == 0x38, "sub_0x6add4f0 rdx+0x38 field");
static_assert(offsetof(sub_6add4f0_rdx, f3c) == 0x3c, "sub_0x6add4f0 rdx+0x3c field");
static_assert(offsetof(sub_6add4f0_rdx, f40) == 0x40, "sub_0x6add4f0 rdx+0x40 field");
static_assert(offsetof(sub_6add4f0_rdx, f68) == 0x68, "sub_0x6add4f0 rdx+0x68 field");
static_assert(sizeof(sub_6add4f0_rdx) >= 0x70, "sub_0x6add4f0 rdx sizeof lower bound");

static_assert(offsetof(RefCountedCtrl, vptr) == 0x0, "RefCountedCtrl vptr");
static_assert(offsetof(RefCountedCtrl, strong) == 0x8, "RefCountedCtrl strong");
static_assert(offsetof(RefCountedCtrl, weak) == 0xc, "RefCountedCtrl weak");
static_assert(sizeof(RefCountedCtrl) == 0x10, "RefCountedCtrl size");

static_assert(sizeof(SharedPtrPair) == 0x10, "SharedPtrPair size");
static_assert(offsetof(GraphState58, vec0_begin) == 0x0, "GraphState58 vec0_begin");
static_assert(offsetof(GraphState58, vec1_begin) == 0x18, "GraphState58 vec1_begin");
static_assert(offsetof(GraphState58, vec2_begin) == 0x30, "GraphState58 vec2_begin");
static_assert(offsetof(GraphState58, f48) == 0x48, "GraphState58 f48");
static_assert(offsetof(GraphState58, f50) == 0x50, "GraphState58 f50");
static_assert(sizeof(GraphState58) == 0x58, "GraphState58 size");

static_assert(offsetof(NodeObj40, node_vptr) == 0x10, "NodeObj40 node_vptr");
static_assert(offsetof(NodeObj40, f30) == 0x30, "NodeObj40 f30");
static_assert(offsetof(NodeObj40, f38) == 0x38, "NodeObj40 f38");
static_assert(sizeof(NodeObj40) == 0x40, "NodeObj40 size");

static_assert(offsetof(NodeObj30, node_vptr) == 0x10, "NodeObj30 node_vptr");
static_assert(offsetof(NodeObj30, f20) == 0x20, "NodeObj30 f20");
static_assert(offsetof(NodeObj30, f28) == 0x28, "NodeObj30 f28");
static_assert(sizeof(NodeObj30) == 0x30, "NodeObj30 size");

sub_6add4f0_rcx* sub_6add4f0(sub_6add4f0_rcx* self, sub_6add4f0_rdx* desc);

} // namespace native::helpers
