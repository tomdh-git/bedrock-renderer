#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6753660, reverse-engineered from the disassembly
// of [0x6753660, 0x6753b44). [proven] offsets/widths/signedness come straight from
// the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced in this function.

// Base register rdx (this object): written at +0x0, +0x4, +0x8 (float).
#pragma pack(push, 1)
struct sub_6753660_rdx {
    float f0;
    float f4;
    float f8;
};
#pragma pack(pop)

// Base register r8 (out params object): written at +0x4, +0x8 (int), +0xC .. +0x28 (float).
#pragma pack(push, 1)
struct sub_6753660_r8 {
    std::uint8_t pad0x00[0x4];
    float f4;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x3];
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
};
#pragma pack(pop)

// Base register r9 (lookup context object): read at many offsets; +0x8/+0x10/+0x14
// are the linked-list entry header, +0x530 is a uint8_t mask applied to the hash.
#pragma pack(push, 1)
struct sub_6753660_r9 {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t f10;
    std::uint8_t pad0x11[0x3];
    float f14;
    std::uint8_t pad0x18[0x1f0];
    void* f208;
    std::uint8_t pad0x210[0x8];
    std::uint64_t f218;
    std::uint8_t pad0x220[0x10];
    std::uint64_t f230;
    std::uint8_t pad0x238[0x10];
    void* f248;
    std::uint8_t pad0x250[0x8];
    std::uint64_t f258;
    std::uint8_t pad0x260[0x10];
    std::uint64_t f270;
    std::uint8_t pad0x278[0x10];
    void* f288;
    std::uint8_t pad0x290[0x8];
    std::uint64_t f298;
    std::uint8_t pad0x2a0[0x10];
    std::uint64_t f2b0;
    std::uint8_t pad0x2b8[0x10];
    std::uint64_t f2c8;
    std::uint8_t pad0x2d0[0x8];
    std::uint64_t f2d8;
    std::uint8_t pad0x2e0[0x10];
    std::uint64_t f2f0;
    std::uint8_t pad0x2f8[0x10];
    std::uint64_t f308;
    std::uint8_t pad0x310[0x8];
    std::uint64_t f318;
    std::uint8_t pad0x320[0x10];
    std::uint64_t f330;
    std::uint8_t pad0x338[0x10];
    std::uint64_t f348;
    std::uint8_t pad0x350[0x8];
    std::uint64_t f358;
    std::uint8_t pad0x360[0x10];
    std::uint64_t f370;
    std::uint8_t pad0x378[0x10];
    std::uint64_t f388;
    std::uint8_t pad0x390[0x8];
    std::uint64_t f398;
    std::uint8_t pad0x3a0[0x10];
    std::uint64_t f3b0;
    std::uint8_t pad0x3b8[0x10];
    std::uint64_t f3c8;
    std::uint8_t pad0x3d0[0x8];
    std::uint64_t f3d8;
    std::uint8_t pad0x3e0[0x10];
    std::uint64_t f3f0;
    std::uint8_t pad0x3f8[0x10];
    std::uint64_t f408;
    std::uint8_t pad0x410[0x8];
    std::uint64_t f418;
    std::uint8_t pad0x420[0x10];
    std::uint64_t f430;
    std::uint8_t pad0x438[0x10];
    std::uint64_t f448;
    std::uint8_t pad0x450[0x8];
    std::uint64_t f458;
    std::uint8_t pad0x460[0x10];
    std::uint64_t f470;
    std::uint8_t pad0x478[0x10];
    std::uint64_t f488;
    std::uint8_t pad0x490[0x8];
    std::uint64_t f498;
    std::uint8_t pad0x4a0[0x10];
    std::uint64_t f4b0;
    std::uint8_t pad0x4b8[0x10];
    std::uint64_t f4c8;
    std::uint8_t pad0x4d0[0x8];
    std::uint64_t f4d8;
    std::uint8_t pad0x4e0[0x10];
    std::uint64_t f4f0;
    std::uint8_t pad0x4f8[0x10];
    std::uint64_t f508;
    std::uint8_t pad0x510[0x8];
    std::uint64_t f518;
    std::uint8_t pad0x520[0x10];
    std::uint8_t f530;
};
#pragma pack(pop)

// Base register r10 / r11 (linked-list entry): +0x8 next pointer, +0x10 tag byte,
// +0x14 float value.
#pragma pack(push, 1)
struct sub_6753660_entry {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t f10;
    std::uint8_t pad0x11[0x3];
    float f14;
};
#pragma pack(pop)

static_assert(offsetof(sub_6753660_rdx, f0) == 0x0, "sub_0x6753660 rdx+0x0 field");
static_assert(offsetof(sub_6753660_rdx, f4) == 0x4, "sub_0x6753660 rdx+0x4 field");
static_assert(offsetof(sub_6753660_rdx, f8) == 0x8, "sub_0x6753660 rdx+0x8 field");
static_assert(sizeof(sub_6753660_rdx) >= 0xc, "sub_0x6753660 rdx sizeof lower bound");

static_assert(offsetof(sub_6753660_r8, f4) == 0x4, "sub_0x6753660 r8+0x4 field");
static_assert(offsetof(sub_6753660_r8, f8) == 0x8, "sub_0x6753660 r8+0x8 field");
static_assert(offsetof(sub_6753660_r8, fc) == 0xc, "sub_0x6753660 r8+0xc field");
static_assert(offsetof(sub_6753660_r8, f10) == 0x10, "sub_0x6753660 r8+0x10 field");
static_assert(offsetof(sub_6753660_r8, f14) == 0x14, "sub_0x6753660 r8+0x14 field");
static_assert(offsetof(sub_6753660_r8, f18) == 0x18, "sub_0x6753660 r8+0x18 field");
static_assert(offsetof(sub_6753660_r8, f1c) == 0x1c, "sub_0x6753660 r8+0x1c field");
static_assert(offsetof(sub_6753660_r8, f20) == 0x20, "sub_0x6753660 r8+0x20 field");
static_assert(offsetof(sub_6753660_r8, f24) == 0x24, "sub_0x6753660 r8+0x24 field");
static_assert(offsetof(sub_6753660_r8, f28) == 0x28, "sub_0x6753660 r8+0x28 field");
static_assert(sizeof(sub_6753660_r8) >= 0x2c, "sub_0x6753660 r8 sizeof lower bound");

static_assert(offsetof(sub_6753660_r9, f8) == 0x8, "sub_0x6753660 r9+0x8 field");
static_assert(offsetof(sub_6753660_r9, f10) == 0x10, "sub_0x6753660 r9+0x10 field");
static_assert(offsetof(sub_6753660_r9, f14) == 0x14, "sub_0x6753660 r9+0x14 field");
static_assert(offsetof(sub_6753660_r9, f208) == 0x208, "sub_0x6753660 r9+0x208 field");
static_assert(offsetof(sub_6753660_r9, f218) == 0x218, "sub_0x6753660 r9+0x218 field");
static_assert(offsetof(sub_6753660_r9, f230) == 0x230, "sub_0x6753660 r9+0x230 field");
static_assert(offsetof(sub_6753660_r9, f248) == 0x248, "sub_0x6753660 r9+0x248 field");
static_assert(offsetof(sub_6753660_r9, f258) == 0x258, "sub_0x6753660 r9+0x258 field");
static_assert(offsetof(sub_6753660_r9, f270) == 0x270, "sub_0x6753660 r9+0x270 field");
static_assert(offsetof(sub_6753660_r9, f288) == 0x288, "sub_0x6753660 r9+0x288 field");
static_assert(offsetof(sub_6753660_r9, f298) == 0x298, "sub_0x6753660 r9+0x298 field");
static_assert(offsetof(sub_6753660_r9, f2b0) == 0x2b0, "sub_0x6753660 r9+0x2b0 field");
static_assert(offsetof(sub_6753660_r9, f2c8) == 0x2c8, "sub_0x6753660 r9+0x2c8 field");
static_assert(offsetof(sub_6753660_r9, f2d8) == 0x2d8, "sub_0x6753660 r9+0x2d8 field");
static_assert(offsetof(sub_6753660_r9, f2f0) == 0x2f0, "sub_0x6753660 r9+0x2f0 field");
static_assert(offsetof(sub_6753660_r9, f308) == 0x308, "sub_0x6753660 r9+0x308 field");
static_assert(offsetof(sub_6753660_r9, f318) == 0x318, "sub_0x6753660 r9+0x318 field");
static_assert(offsetof(sub_6753660_r9, f330) == 0x330, "sub_0x6753660 r9+0x330 field");
static_assert(offsetof(sub_6753660_r9, f348) == 0x348, "sub_0x6753660 r9+0x348 field");
static_assert(offsetof(sub_6753660_r9, f358) == 0x358, "sub_0x6753660 r9+0x358 field");
static_assert(offsetof(sub_6753660_r9, f370) == 0x370, "sub_0x6753660 r9+0x370 field");
static_assert(offsetof(sub_6753660_r9, f388) == 0x388, "sub_0x6753660 r9+0x388 field");
static_assert(offsetof(sub_6753660_r9, f398) == 0x398, "sub_0x6753660 r9+0x398 field");
static_assert(offsetof(sub_6753660_r9, f3b0) == 0x3b0, "sub_0x6753660 r9+0x3b0 field");
static_assert(offsetof(sub_6753660_r9, f3c8) == 0x3c8, "sub_0x6753660 r9+0x3c8 field");
static_assert(offsetof(sub_6753660_r9, f3d8) == 0x3d8, "sub_0x6753660 r9+0x3d8 field");
static_assert(offsetof(sub_6753660_r9, f3f0) == 0x3f0, "sub_0x6753660 r9+0x3f0 field");
static_assert(offsetof(sub_6753660_r9, f408) == 0x408, "sub_0x6753660 r9+0x408 field");
static_assert(offsetof(sub_6753660_r9, f418) == 0x418, "sub_0x6753660 r9+0x418 field");
static_assert(offsetof(sub_6753660_r9, f430) == 0x430, "sub_0x6753660 r9+0x430 field");
static_assert(offsetof(sub_6753660_r9, f448) == 0x448, "sub_0x6753660 r9+0x448 field");
static_assert(offsetof(sub_6753660_r9, f458) == 0x458, "sub_0x6753660 r9+0x458 field");
static_assert(offsetof(sub_6753660_r9, f470) == 0x470, "sub_0x6753660 r9+0x470 field");
static_assert(offsetof(sub_6753660_r9, f488) == 0x488, "sub_0x6753660 r9+0x488 field");
static_assert(offsetof(sub_6753660_r9, f498) == 0x498, "sub_0x6753660 r9+0x498 field");
static_assert(offsetof(sub_6753660_r9, f4b0) == 0x4b0, "sub_0x6753660 r9+0x4b0 field");
static_assert(offsetof(sub_6753660_r9, f4c8) == 0x4c8, "sub_0x6753660 r9+0x4c8 field");
static_assert(offsetof(sub_6753660_r9, f4d8) == 0x4d8, "sub_0x6753660 r9+0x4d8 field");
static_assert(offsetof(sub_6753660_r9, f4f0) == 0x4f0, "sub_0x6753660 r9+0x4f0 field");
static_assert(offsetof(sub_6753660_r9, f508) == 0x508, "sub_0x6753660 r9+0x508 field");
static_assert(offsetof(sub_6753660_r9, f518) == 0x518, "sub_0x6753660 r9+0x518 field");
static_assert(offsetof(sub_6753660_r9, f530) == 0x530, "sub_0x6753660 r9+0x530 field");
static_assert(sizeof(sub_6753660_r9) >= 0x531, "sub_0x6753660 r9 sizeof lower bound");

static_assert(offsetof(sub_6753660_entry, f8) == 0x8, "sub_0x6753660 entry+0x8 field");
static_assert(offsetof(sub_6753660_entry, f10) == 0x10, "sub_0x6753660 entry+0x10 field");
static_assert(offsetof(sub_6753660_entry, f14) == 0x14, "sub_0x6753660 entry+0x14 field");
static_assert(sizeof(sub_6753660_entry) >= 0x18, "sub_0x6753660 entry sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self (lookup context), rdx = out float,
// r8 = out params object, r9 = key (16-bit tag). Returns the in/out float self
// member; when the key is absent returns without writing out params.
float sub_6753660(sub_6753660_r9* self, float* outFloat, sub_6753660_r8* outParams, std::uint16_t key);

} // namespace native::helpers
