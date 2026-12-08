#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675a9e0, reverse-engineered from the disassembly
// of [0x675a9e0, 0x675ab40), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field names f<hex> = offset 0x<hex>.

#pragma pack(push, 1)
struct sub_675a9e0_self {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (0x675aa7e:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (0x675aa81:W, 0x675ab0c:W)
    std::uint64_t f10;  // +0x10: std::uint64_t W  (0x675aa90:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675a9e0_ptr_header {
    void* f0;               // +0x00: void* R  (0x675aa94:R on rbx, 0x675aa97:R on rdi)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675a9e0_element {
    void* f0;               // +0x00: void* R  (0x675aaf7:R)
    void* f8;               // +0x08: void* R  (0x675aafd:R, 0x675aaed:R)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R  (0x675aab0:R)
    float f20;              // +0x20: float R  (0x675aab8:R)
    float f24;              // +0x24: float R  (0x675aac2:R)
    float f28;              // +0x28: float R  (0x675aacc:R)
    std::uint16_t f2c;      // +0x2c: std::uint16_t R  (0x675aad6:R)
    std::uint8_t pad0x2e[2]; // padding to 0x30
};
#pragma pack(pop)

static_assert(offsetof(sub_675a9e0_self, f0) == 0x0, "self+0x0 field");
static_assert(offsetof(sub_675a9e0_self, f8) == 0x8, "self+0x8 field");
static_assert(offsetof(sub_675a9e0_self, f10) == 0x10, "self+0x10 field");
static_assert(sizeof(sub_675a9e0_self) >= 0x18, "self sizeof lower bound");

static_assert(offsetof(sub_675a9e0_ptr_header, f0) == 0x0, "ptr_header+0x0 field");
static_assert(sizeof(sub_675a9e0_ptr_header) >= 0x8, "ptr_header sizeof lower bound");

static_assert(offsetof(sub_675a9e0_element, f0) == 0x0, "element+0x0 field");
static_assert(offsetof(sub_675a9e0_element, f8) == 0x8, "element+0x8 field");
static_assert(offsetof(sub_675a9e0_element, f10) == 0x10, "element+0x10 field");
static_assert(offsetof(sub_675a9e0_element, f20) == 0x20, "element+0x20 field");
static_assert(offsetof(sub_675a9e0_element, f24) == 0x24, "element+0x24 field");
static_assert(offsetof(sub_675a9e0_element, f28) == 0x28, "element+0x28 field");
static_assert(offsetof(sub_675a9e0_element, f2c) == 0x2c, "element+0x2c field");
static_assert(sizeof(sub_675a9e0_element) == 0x30, "element sizeof 0x30");

using sub_75b60_t = void(*)();
using sub_9bc830_t = void*(*)(std::uint64_t size);
using sub_eea6040_t = void*(*)(void* allocator, std::uint64_t size);

void sub_675a9e0(void* self, std::uint64_t count, void* src_ptr, void* dst_ptr);

} // namespace native::helpers