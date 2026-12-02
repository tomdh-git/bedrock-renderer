#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e83e200 (RendererContextD3D12 slot-58 path),
// reverse-engineered from [0xe83e200, 0xe83e93c), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness are [proven] from the instruction operands; names are
// descriptive only. Every struct is packed, so each declared field sits exactly at
// its observed offset and offsetof() matches it. sizeof is a lower bound.

#pragma pack(push, 1)
struct sub_e83e200_rcx {
    std::uint8_t  pad0x000[0x174];
    std::uint32_t f174;                 // +0x174: u32 R  (0xe83e2f9)
    std::uint8_t  pad0x178[0xc0];
    void*         f238;                 // +0x238: void* R (0xe83e373)
    std::uint8_t  pad0x240[0x3c];
    std::int32_t  f27c;                 // +0x27c: i32 R  (0xe83e294)
    std::uint8_t  pad0x280[0x24];
    std::int32_t  f2a4;                 // +0x2a4: i32 R  (0xe83e2cb)
    std::uint8_t  pad0x2a8[0x160];
    void*         f408;                 // +0x408: void* R (0xe83e236)
    std::uint8_t  pad0x410[0x19b9c];
    std::int32_t  f19fac;               // +0x19fac: i32 R (0xe83e59c)
    std::uint8_t  pad0x19fb0[0x3c0080];
    std::uint8_t  f3da030[0x78];        // +0x3da030: BufferD3D12 target (0xe83e7c7)
    void*         f3da0a8;              // +0x3da0a8: u64-vector begin  (0xe83e616)
    void*         f3da0b0;              // +0x3da0b0: u64-vector end    (0xe83e61d)
    void*         f3da0b8;              // +0x3da0b8: u64-vector cap    (0xe83e64f)
    void*         f3da0c0;              // +0x3da0c0: u32-vector begin  (0xe83e5ad)
    void*         f3da0c8;              // +0x3da0c8: u32-vector end    (0xe83e5b4)
    void*         f3da0d0;              // +0x3da0d0: u32-vector cap    (0xe83e5dc)
    std::uint8_t  pad0x3da0d8[0x387c390];
    std::uint32_t f3c56468;             // +0x3c56468: u32 W (0xe83e288)
    std::uint8_t  pad0x3c5646c[0x50fa54];
    std::uint16_t f4165ec0;             // +0x4165ec0: u16 R/W (0xe83e3d2)
    std::uint8_t  pad0x4165ec2[0x806];
    std::uint64_t f41666c8;             // +0x41666c8: u64 R/W (0xe83e3b5)
    std::uint8_t  pad0x41666d0[0x20050];
    std::uint32_t f4186720;             // +0x4186720: u32 W (0xe83e3ec)
    std::uint32_t f4186724;             // +0x4186724: u32 W (0xe83e3f2)
    std::uint32_t f4186728;             // +0x4186728: u32 W (0xe83e478)
    std::uint32_t f418672c;             // +0x418672c: u32 W (0xe83e47e)
    std::uint32_t f4186730;             // +0x4186730: u32 W (0xe83e504)
    std::uint32_t f4186734;             // +0x4186734: u32 W (0xe83e50a)
    std::uint8_t pad0x4186738[0x8];
    std::uint16_t f4186740[0x400];      // +0x4186740: u16 array, counter-indexed (0xe83e3d9)
    std::uint8_t pad0x4186f40[0x1e7cd0];
    std::uint8_t  f436ec10[0x78];       // +0x436ec10: BufferD3D12 target (0xe83e36c)
    std::uint8_t  f436ec88[0x78];       // +0x436ec88: BufferD3D12 target (0xe83e3f8)
    std::uint8_t  f436ed00[0x78];       // +0x436ed00: BufferD3D12 target (0xe83e484)
    std::uint8_t  f436ed78[0x78];       // +0x436ed78: BufferD3D12 target (0xe83e510)
};
#pragma pack(pop)

// MSVC std::_Tree node reached through the global map header pointer at 0x12BB49D0.
#pragma pack(push, 1)
struct sub_e83e200_node {
    void*        left;                  // +0x00: node* child[index 0] (0xe83e333)
    void*        parent;                // +0x08: node* root / next      (0xe83e306)
    void*        right;                 // +0x10: node* child[index 1]   (0xe83e333)
    std::uint8_t color;                 // +0x18
    std::uint8_t isnil;                 // +0x19: u8 R (0xe83e30a,0xe83e337,0xe83e33e)
    std::uint8_t pad0x1a[0x2];
    std::uint32_t key;                  // +0x1c: u32 R (0xe83e323,0xe83e344)
};
#pragma pack(pop)

static_assert(offsetof(sub_e83e200_rcx, f174) == 0x174, "sub_e83e200 f174");
static_assert(offsetof(sub_e83e200_rcx, f238) == 0x238, "sub_e83e200 f238");
static_assert(offsetof(sub_e83e200_rcx, f27c) == 0x27c, "sub_e83e200 f27c");
static_assert(offsetof(sub_e83e200_rcx, f2a4) == 0x2a4, "sub_e83e200 f2a4");
static_assert(offsetof(sub_e83e200_rcx, f408) == 0x408, "sub_e83e200 f408");
static_assert(offsetof(sub_e83e200_rcx, f19fac) == 0x19fac, "sub_e83e200 f19fac");
static_assert(offsetof(sub_e83e200_rcx, f3da030) == 0x3da030, "sub_e83e200 f3da030");
static_assert(offsetof(sub_e83e200_rcx, f3da0a8) == 0x3da0a8, "sub_e83e200 f3da0a8");
static_assert(offsetof(sub_e83e200_rcx, f3da0b0) == 0x3da0b0, "sub_e83e200 f3da0b0");
static_assert(offsetof(sub_e83e200_rcx, f3da0b8) == 0x3da0b8, "sub_e83e200 f3da0b8");
static_assert(offsetof(sub_e83e200_rcx, f3da0c0) == 0x3da0c0, "sub_e83e200 f3da0c0");
static_assert(offsetof(sub_e83e200_rcx, f3da0c8) == 0x3da0c8, "sub_e83e200 f3da0c8");
static_assert(offsetof(sub_e83e200_rcx, f3da0d0) == 0x3da0d0, "sub_e83e200 f3da0d0");
static_assert(offsetof(sub_e83e200_rcx, f3c56468) == 0x3c56468, "sub_e83e200 f3c56468");
static_assert(offsetof(sub_e83e200_rcx, f4165ec0) == 0x4165ec0, "sub_e83e200 f4165ec0");
static_assert(offsetof(sub_e83e200_rcx, f41666c8) == 0x41666c8, "sub_e83e200 f41666c8");
static_assert(offsetof(sub_e83e200_rcx, f4186720) == 0x4186720, "sub_e83e200 f4186720");
static_assert(offsetof(sub_e83e200_rcx, f4186724) == 0x4186724, "sub_e83e200 f4186724");
static_assert(offsetof(sub_e83e200_rcx, f4186728) == 0x4186728, "sub_e83e200 f4186728");
static_assert(offsetof(sub_e83e200_rcx, f418672c) == 0x418672c, "sub_e83e200 f418672c");
static_assert(offsetof(sub_e83e200_rcx, f4186730) == 0x4186730, "sub_e83e200 f4186730");
static_assert(offsetof(sub_e83e200_rcx, f4186734) == 0x4186734, "sub_e83e200 f4186734");
static_assert(offsetof(sub_e83e200_rcx, f4186740) == 0x4186740, "sub_e83e200 f4186740");
static_assert(offsetof(sub_e83e200_rcx, f436ec10) == 0x436ec10, "sub_e83e200 f436ec10");
static_assert(offsetof(sub_e83e200_rcx, f436ec88) == 0x436ec88, "sub_e83e200 f436ec88");
static_assert(offsetof(sub_e83e200_rcx, f436ed00) == 0x436ed00, "sub_e83e200 f436ed00");
static_assert(offsetof(sub_e83e200_rcx, f436ed78) == 0x436ed78, "sub_e83e200 f436ed78");
static_assert(sizeof(sub_e83e200_rcx) >= 0x436edf0, "sub_e83e200 rcx sizeof");

static_assert(offsetof(sub_e83e200_node, left) == 0x0, "sub_e83e200 node left");
static_assert(offsetof(sub_e83e200_node, parent) == 0x8, "sub_e83e200 node parent");
static_assert(offsetof(sub_e83e200_node, right) == 0x10, "sub_e83e200 node right");
static_assert(offsetof(sub_e83e200_node, color) == 0x18, "sub_e83e200 node color");
static_assert(offsetof(sub_e83e200_node, isnil) == 0x19, "sub_e83e200 node isnil");
static_assert(offsetof(sub_e83e200_node, key) == 0x1c, "sub_e83e200 node key");

// x64 Microsoft ABI: rcx = context, rdx = creation params forwarded to the D3D12 init,
// al = success. Entry instructions: 0xe83e200 push rbp; 0xe83e226 mov rsi,rcx;
// 0xe83e229 call 0xE807FF0 (second argument register untouched, forwarded through).
bool sub_e83e200(sub_e83e200_rcx* self, void* params);

} // namespace native::helpers
