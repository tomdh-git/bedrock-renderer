#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc03e70, reverse-engineered from the disassembly
// of [0xbc03e70, 0xbc041d1), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field names reflect their observed use:
// the object is a render-config with a vtable, an embedded std::string at +0x8, a
// ref-counted holder at +0x70, an embedded RenderResource at +0x78, a float array at
// +0x340, a mode byte at +0x380 and a std::string at +0x388.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2/a3 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (this / a0) [proven base]
#pragma pack(push, 1)
struct sub_bc03e70_rcx {
    void* f0;   // // +0x00: void* R/W // vtable pointer (set to imageBase()+0xF43EA70)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (embedded std::string buffer)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (embedded std::string size/cap area)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (set to 0xF)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (set to 0)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (address taken: a0+0x38 passed as arg)
    std::uint8_t pad0x39[0x37];   // +0x39..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (ref-counted holder pointer)
    std::uint8_t f78;   // // +0x78: std::uint8_t R  (RenderResource base, passed to sub_56c9fc0)
    std::uint8_t pad0x79[0x2c7];   // +0x79..+0x33f padding (no observed access)
    float f340[4];   // // +0x340: float[4] W  (float array destination; +0x344/+0x348/+0x34c subsumed)
    // // +0x344: float W  (subsumed by f340)
    // // +0x348: float W  (subsumed by f340)
    // // +0x34c: float W  (subsumed by f340)
    float f350;   // // +0x350: float W
    float f354;   // // +0x354: float W
    float f358;   // // +0x358: float W
    float f35c;   // // +0x35c: float W
    float f360;   // // +0x360: float W
    float f364;   // // +0x364: float W
    float f368;   // // +0x368: float W
    float f36c;   // // +0x36c: float W
    float f370;   // // +0x370: float W
    float f374;   // // +0x374: float W
    float f378;   // // +0x378: float W
    float f37c;   // // +0x37c: float W
    std::uint8_t f380;   // // +0x380: std::uint8_t W  (mode byte)
    std::uint8_t pad0x381[0x7];   // +0x381..+0x387 padding (no observed access)
    std::uint64_t f388[2];   // // +0x388: std::uint64_t[2] R/W  (std::string buffer)
    std::uint64_t f398[2];   // // +0x398: std::uint64_t[2] W  (std::string size/capacity)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] W  (zeroed)
    std::uint64_t f3b8;   // // +0x3b8: std::uint64_t W  (zeroed)
};
#pragma pack(pop)

// Struct for base register rdx (a1) [proven base]
#pragma pack(push, 1)
struct sub_bc03e70_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W
    std::uint8_t pad0x01[0x37];   // +0x01..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R/W // ref-counted holder (slot 0 vtable calls)
};
#pragma pack(pop)

// Struct for base register r8 (a2: source std::string) [proven base]
#pragma pack(push, 1)
struct sub_bc03e70_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (source data pointer)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (source size)
};
#pragma pack(pop)

// Struct for base register r9 (a3: source descriptor) [proven base]
#pragma pack(push, 1)
struct sub_bc03e70_r9 {
    std::uint8_t pad0x00[0x2c8];   // +0x00..+0x2c7 padding (no observed access)
    float f2c8[4];   // // +0x2c8: float[4] R/W  (float array / 16-byte move source; +0x2cc/+0x2d0/+0x2d4 subsumed)
    // // +0x2cc: float R  (subsumed by f2c8)
    // // +0x2d0: float R  (subsumed by f2c8)
    // // +0x2d4: float R  (subsumed by f2c8)
    void* f2d8;   // // +0x2d8: void* R/W  (pointer moved out and zeroed)
    // // +0x2dc: float R  (subsumed by f2c8 region)
    float f2e0;   // // +0x2e0: float R
    float f2e4;   // // +0x2e4: float R
    float f2e8;   // // +0x2e8: float R
    float f2ec;   // // +0x2ec: float R
    float f2f0;   // // +0x2f0: float R
    float f2f4;   // // +0x2f4: float R
    float f2f8;   // // +0x2f8: float R
    float f2fc;   // // +0x2fc: float R
    float f300;   // // +0x300: float R
    float f304;   // // +0x304: float R
    std::uint8_t f308;   // // +0x308: std::uint8_t R  (mode selector)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc03e70_rcx, f0) == 0x0, "sub_0xbc03e70 rcx+0x0 field");
static_assert(offsetof(sub_bc03e70_rcx, f8) == 0x8, "sub_0xbc03e70 rcx+0x8 field");
static_assert(offsetof(sub_bc03e70_rcx, f18) == 0x18, "sub_0xbc03e70 rcx+0x18 field");
static_assert(offsetof(sub_bc03e70_rcx, f28) == 0x28, "sub_0xbc03e70 rcx+0x28 field");
static_assert(offsetof(sub_bc03e70_rcx, f30) == 0x30, "sub_0xbc03e70 rcx+0x30 field");
static_assert(offsetof(sub_bc03e70_rcx, f38) == 0x38, "sub_0xbc03e70 rcx+0x38 field");
static_assert(offsetof(sub_bc03e70_rcx, f70) == 0x70, "sub_0xbc03e70 rcx+0x70 field");
static_assert(offsetof(sub_bc03e70_rcx, f78) == 0x78, "sub_0xbc03e70 rcx+0x78 field");
static_assert(offsetof(sub_bc03e70_rcx, f340) == 0x340, "sub_0xbc03e70 rcx+0x340 field");
static_assert(offsetof(sub_bc03e70_rcx, f350) == 0x350, "sub_0xbc03e70 rcx+0x350 field");
static_assert(offsetof(sub_bc03e70_rcx, f354) == 0x354, "sub_0xbc03e70 rcx+0x354 field");
static_assert(offsetof(sub_bc03e70_rcx, f358) == 0x358, "sub_0xbc03e70 rcx+0x358 field");
static_assert(offsetof(sub_bc03e70_rcx, f35c) == 0x35c, "sub_0xbc03e70 rcx+0x35c field");
static_assert(offsetof(sub_bc03e70_rcx, f360) == 0x360, "sub_0xbc03e70 rcx+0x360 field");
static_assert(offsetof(sub_bc03e70_rcx, f364) == 0x364, "sub_0xbc03e70 rcx+0x364 field");
static_assert(offsetof(sub_bc03e70_rcx, f368) == 0x368, "sub_0xbc03e70 rcx+0x368 field");
static_assert(offsetof(sub_bc03e70_rcx, f36c) == 0x36c, "sub_0xbc03e70 rcx+0x36c field");
static_assert(offsetof(sub_bc03e70_rcx, f370) == 0x370, "sub_0xbc03e70 rcx+0x370 field");
static_assert(offsetof(sub_bc03e70_rcx, f374) == 0x374, "sub_0xbc03e70 rcx+0x374 field");
static_assert(offsetof(sub_bc03e70_rcx, f378) == 0x378, "sub_0xbc03e70 rcx+0x378 field");
static_assert(offsetof(sub_bc03e70_rcx, f37c) == 0x37c, "sub_0xbc03e70 rcx+0x37c field");
static_assert(offsetof(sub_bc03e70_rcx, f380) == 0x380, "sub_0xbc03e70 rcx+0x380 field");
static_assert(offsetof(sub_bc03e70_rcx, f388) == 0x388, "sub_0xbc03e70 rcx+0x388 field");
static_assert(offsetof(sub_bc03e70_rcx, f398) == 0x398, "sub_0xbc03e70 rcx+0x398 field");
static_assert(offsetof(sub_bc03e70_rcx, f3a8) == 0x3a8, "sub_0xbc03e70 rcx+0x3a8 field");
static_assert(offsetof(sub_bc03e70_rcx, f3b8) == 0x3b8, "sub_0xbc03e70 rcx+0x3b8 field");
static_assert(sizeof(sub_bc03e70_rcx) >= 0x3c0, "sub_0xbc03e70 rcx sizeof lower bound");

static_assert(offsetof(sub_bc03e70_rdx, f0) == 0x0, "sub_0xbc03e70 rdx+0x0 field");
static_assert(offsetof(sub_bc03e70_rdx, f38) == 0x38, "sub_0xbc03e70 rdx+0x38 field");
static_assert(sizeof(sub_bc03e70_rdx) >= 0x40, "sub_0xbc03e70 rdx sizeof lower bound");

static_assert(offsetof(sub_bc03e70_r8, f0) == 0x0, "sub_0xbc03e70 r8+0x0 field");
static_assert(offsetof(sub_bc03e70_r8, f8) == 0x8, "sub_0xbc03e70 r8+0x8 field");
static_assert(sizeof(sub_bc03e70_r8) >= 0x10, "sub_0xbc03e70 r8 sizeof lower bound");

static_assert(offsetof(sub_bc03e70_r9, f2c8) == 0x2c8, "sub_0xbc03e70 r9+0x2c8 field");
static_assert(offsetof(sub_bc03e70_r9, f2d8) == 0x2d8, "sub_0xbc03e70 r9+0x2d8 field");
static_assert(offsetof(sub_bc03e70_r9, f2e0) == 0x2e0, "sub_0xbc03e70 r9+0x2e0 field");
static_assert(offsetof(sub_bc03e70_r9, f2e4) == 0x2e4, "sub_0xbc03e70 r9+0x2e4 field");
static_assert(offsetof(sub_bc03e70_r9, f2e8) == 0x2e8, "sub_0xbc03e70 r9+0x2e8 field");
static_assert(offsetof(sub_bc03e70_r9, f2ec) == 0x2ec, "sub_0xbc03e70 r9+0x2ec field");
static_assert(offsetof(sub_bc03e70_r9, f2f0) == 0x2f0, "sub_0xbc03e70 r9+0x2f0 field");
static_assert(offsetof(sub_bc03e70_r9, f2f4) == 0x2f4, "sub_0xbc03e70 r9+0x2f4 field");
static_assert(offsetof(sub_bc03e70_r9, f2f8) == 0x2f8, "sub_0xbc03e70 r9+0x2f8 field");
static_assert(offsetof(sub_bc03e70_r9, f2fc) == 0x2fc, "sub_0xbc03e70 r9+0x2fc field");
static_assert(offsetof(sub_bc03e70_r9, f300) == 0x300, "sub_0xbc03e70 r9+0x300 field");
static_assert(offsetof(sub_bc03e70_r9, f304) == 0x304, "sub_0xbc03e70 r9+0x304 field");
static_assert(offsetof(sub_bc03e70_r9, f308) == 0x308, "sub_0xbc03e70 r9+0x308 field");
static_assert(sizeof(sub_bc03e70_r9) >= 0x309, "sub_0xbc03e70 r9 sizeof lower bound");

// Signature (x64 Microsoft ABI): constructor-like, returns the object pointer (rax = a0).
//   rcx = a0 (this), rdx = a1 (source holder), r8 = a2 (source std::string),
//   r9 = a3 (source descriptor). Prologue cited: 0xbc03e70 push rbp; ... 0xbc03e8b mov rdi,r9.
void* sub_bc03e70(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers