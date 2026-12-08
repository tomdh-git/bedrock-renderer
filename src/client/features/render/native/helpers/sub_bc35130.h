#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// a0: outer object. Address a0+0x2c8 is passed on; byte a0+0x308 is set 0xFF.
#pragma pack(push, 1)
struct sub_bc35130_a0 {
    std::uint8_t pad0x000[0x2c8];
    std::uint8_t f2c8;
    std::uint8_t pad0x2c9[0x3f];
    std::uint8_t f308;
};
#pragma pack(pop)

// a3: 0x17b-byte descriptor copied to the frame (head 0x139, gap 0x3, tail 0x3f).
#pragma pack(push, 1)
struct sub_bc35130_a3 {
    std::uint8_t head[0x139];
    std::uint8_t gap0x139[0x3];
    std::uint8_t tail[0x3f];
};
#pragma pack(pop)

// a6: allocation-owner descriptor read after the second call.
#pragma pack(push, 1)
struct sub_bc35130_a6 {
    void* f0;
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;
    std::uint8_t pad0x18[0x28];
    std::uint8_t f40;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc35130_a0, f2c8) == 0x2c8, "sub_0xbc35130 a0+0x2c8 anchor");
static_assert(offsetof(sub_bc35130_a0, f308) == 0x308, "sub_0xbc35130 a0+0x308 flag");
static_assert(sizeof(sub_bc35130_a0) >= 0x309, "sub_0xbc35130 a0 lower bound");

static_assert(offsetof(sub_bc35130_a3, head) == 0x000, "sub_0xbc35130 a3+0x000 head");
static_assert(offsetof(sub_bc35130_a3, gap0x139) == 0x139, "sub_0xbc35130 a3+0x139 gap");
static_assert(offsetof(sub_bc35130_a3, tail) == 0x13c, "sub_0xbc35130 a3+0x13c tail");
static_assert(sizeof(sub_bc35130_a3) == 0x17b, "sub_0xbc35130 a3 size");

static_assert(offsetof(sub_bc35130_a6, f0) == 0x0, "sub_0xbc35130 a6+0x0 begin");
static_assert(offsetof(sub_bc35130_a6, f10) == 0x10, "sub_0xbc35130 a6+0x10 end");
static_assert(offsetof(sub_bc35130_a6, f40) == 0x40, "sub_0xbc35130 a6+0x40 release flag");
static_assert(sizeof(sub_bc35130_a6) == 0x41, "sub_0xbc35130 a6 size");

extern "C" void sub_bc353b0(void*, void*, void*, void*, std::uint64_t, std::uint64_t);
extern "C" void sub_6760450(void*, void*);
extern "C" void sub_e935700(void*, std::uint64_t);

std::uintptr_t sub_bc35130(void* a0, void* a1, void* a2, void* a3,
                           std::uint64_t a4, std::uint64_t a5, void* a6);

} // namespace native::helpers
