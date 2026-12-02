#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts for sub_bc38340 (0xbc38340), Minecraft Windows 1.26.62.01.
// Offsets/widths are from the instruction operands; names are descriptive.

#pragma pack(push, 1)
struct sub_bc38340_owner {          // a0 (rcx/rbx): owning container
    std::uint8_t  pad0x00[0x08];
    void*         allocator;        // +0x08 vector arena (0xbc38465 lea rcx,[rbx+8])
    void*         first;            // +0x10 element cursor/insert slot (0xbc383e4,0xbc383f5)
    std::uint64_t last;             // +0x18 element end (0xbc383e8)
    std::uint8_t  pad0x20[0x38];
    void*         current;          // +0x58 item pointer (0xbc38406 W,0xbc3843a R,0xbc38510 W)
    std::uint8_t  flag;             // +0x60 (0xbc383fa W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc38340_source {         // a1 (rsi/rdx): source description
    void*         text_data;        // +0x00 SSO base / heap pointer (0xbc383c0)
    std::uint8_t  pad0x08[0x08];
    std::uint64_t text_size;        // +0x10 (0xbc383b2)
    std::uint64_t text_cap;         // +0x18 (0xbc383b6)
    std::uint8_t  sub20;            // +0x20 subobject base (0xbc3838e)
    std::uint8_t  pad0x21[0x217];
    std::uint8_t  sub238;           // +0x238 subobject base (0xbc38387)
    std::uint8_t  pad0x239[0x3f];
    std::uint64_t key;              // +0x278 (0xbc3842f,0xbc384fd)
    void*         name_data;        // +0x280 (0xbc3845c)
    std::uint8_t  pad0x288[0x08];
    std::uint64_t name_size;        // +0x290 (0xbc3844b)
    std::uint64_t name_cap;         // +0x298 (0xbc38452)
    std::uint8_t  pad0x2a0[0x08];
    std::uint8_t  sub2a8;           // +0x2a8 (0xbc3841e)
    std::uint8_t  pad0x2a9[0x0f];
    std::uint8_t  sub2b8;           // +0x2b8 (0xbc3840a)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc38340_item {           // object constructed at alloc+0x10
    void*         vtable;           // +0x00
    std::uint64_t key;              // +0x08 (0xbc3843e R,0xbc38500 W)
    void*         text_data;        // +0x10 (0xbc384bf,0xbc384e3)
    std::uint8_t  pad0x18[0x08];
    std::uint64_t text_size;        // +0x20 (0xbc384e7 W)
    std::uint64_t text_cap;         // +0x28 (0xbc384c3 R)
    std::uint64_t zero30;           // +0x30 (0xbc38504 W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc38340_alloc {          // 0x2C0-byte refcounted buffer
    void*         vtable;           // +0x00 (0xbc383ab W)
    std::uint32_t ref0;             // +0x08 (0xbc3839c W,0xbc38480 dec)
    std::uint32_t ref1;             // +0x0c (0xbc38499 dec)
    std::uint8_t  pad0x10[0x2b0];
};
#pragma pack(pop)

static_assert(offsetof(sub_bc38340_owner, allocator) == 0x08, "owner+0x08");
static_assert(offsetof(sub_bc38340_owner, first) == 0x10, "owner+0x10");
static_assert(offsetof(sub_bc38340_owner, last) == 0x18, "owner+0x18");
static_assert(offsetof(sub_bc38340_owner, current) == 0x58, "owner+0x58");
static_assert(offsetof(sub_bc38340_owner, flag) == 0x60, "owner+0x60");
static_assert(sizeof(sub_bc38340_owner) >= 0x61, "owner size");

static_assert(offsetof(sub_bc38340_source, text_data) == 0x00, "source+0x00");
static_assert(offsetof(sub_bc38340_source, text_size) == 0x10, "source+0x10");
static_assert(offsetof(sub_bc38340_source, text_cap) == 0x18, "source+0x18");
static_assert(offsetof(sub_bc38340_source, sub20) == 0x20, "source+0x20");
static_assert(offsetof(sub_bc38340_source, sub238) == 0x238, "source+0x238");
static_assert(offsetof(sub_bc38340_source, key) == 0x278, "source+0x278");
static_assert(offsetof(sub_bc38340_source, name_data) == 0x280, "source+0x280");
static_assert(offsetof(sub_bc38340_source, name_size) == 0x290, "source+0x290");
static_assert(offsetof(sub_bc38340_source, name_cap) == 0x298, "source+0x298");
static_assert(offsetof(sub_bc38340_source, sub2a8) == 0x2a8, "source+0x2a8");
static_assert(offsetof(sub_bc38340_source, sub2b8) == 0x2b8, "source+0x2b8");
static_assert(sizeof(sub_bc38340_source) >= 0x2b9, "source size");

static_assert(offsetof(sub_bc38340_item, vtable) == 0x00, "item+0x00");
static_assert(offsetof(sub_bc38340_item, key) == 0x08, "item+0x08");
static_assert(offsetof(sub_bc38340_item, text_data) == 0x10, "item+0x10");
static_assert(offsetof(sub_bc38340_item, text_size) == 0x20, "item+0x20");
static_assert(offsetof(sub_bc38340_item, text_cap) == 0x28, "item+0x28");
static_assert(offsetof(sub_bc38340_item, zero30) == 0x30, "item+0x30");
static_assert(sizeof(sub_bc38340_item) >= 0x38, "item size");

static_assert(offsetof(sub_bc38340_alloc, vtable) == 0x00, "alloc+0x00");
static_assert(offsetof(sub_bc38340_alloc, ref0) == 0x08, "alloc+0x08");
static_assert(offsetof(sub_bc38340_alloc, ref1) == 0x0c, "alloc+0x0c");
static_assert(sizeof(sub_bc38340_alloc) >= 0x2c0, "alloc size");

// 0xbc38340 push rbp; 0xbc38341 push r15; 0xbc38343 push r14; 0xbc38345 push rsi
std::uintptr_t sub_bc38340(void* a0, void* a1);

} // namespace native::helpers
