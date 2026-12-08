#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// sub_5669770 (0x5669770, lift set, passes/): copies exactly [0x00, 0x124) bytes; returns dst.
void* sub_5669770(void* dst, const void* src);

} // namespace native

namespace native::helpers {
// sub_eec6ec0 (0xeec6ec0, lift set, helpers/): memcpy thunk.
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
} // namespace native::helpers

namespace native::bgfx {

// Small-string-like input { data @+0x00, size @+0x08 } (a2).
struct Bc385e0SmallString {
    void*  data;          // +0x00
    std::uint64_t size;   // +0x08
};

#pragma pack(push, 1)
// Output / source object layout (a0, a1, a3 all Bc385e0State-like; a0 returned).
// Only offsets this function touches are declared; padding is unnamed.
struct Bc385e0State {
    void* vptr;               // +0x00
    void* f08;                // +0x08
    void* f10;                // +0x10
    std::uint8_t pad18[0x10]; // +0x18..0x27
    std::uint64_t f28;        // +0x28
    std::uint64_t f30;        // +0x30
    void* f38;                // +0x38
    void* f40;                // +0x40
    void* f48;                // +0x48
    void* f50;                // +0x50
    void* f58;                // +0x58
    std::uint8_t  f60;        // +0x60
    std::uint8_t  pad61[0x07];// +0x61..0x67
    void* f68;                // +0x68
    void* f70;                // +0x70
    void* f78;                // +0x78
    void* f80;                // +0x80
    void* f88;                // +0x88
    std::uint64_t f90;        // +0x90
    std::uint64_t f98;        // +0x98
    std::uint64_t fA0;        // +0xA0
    std::uint8_t  fA8;        // +0xA8
    std::uint8_t  padA9[0x07];// +0xA9..0xAF
    void* fB0;                // +0xB0
    void* fB8;                // +0xB8
    void* fC0;                // +0xC0
    void* fC8;                // +0xC8
    void* fD0;                // +0xD0
    std::uint8_t  fD8;        // +0xD8
    std::uint8_t  padD9[0x07];// +0xD9..0xDF
    void* fE0;                // +0xE0
    void* fE8;                // +0xE8
    std::uint8_t  fF0[0xAC];  // +0xF0..0x19B (copied block region, see sub_5669770)
    // +0x19C..0x213 reads before/around the copy region end
    void* f19C;               // +0x19C  (read before the copy region ends at 0x19C)
    void* f1A4;               // +0x1A4
    void* f1AC;               // +0x1AC
    void* f1B4;               // +0x1B4
    std::uint8_t  f1BC;       // +0x1BC
    std::uint8_t  pad1BD[0x03];// +0x1BD..0x1BF
    float f1C0;               // +0x1C0
    float f1C4;               // +0x1C4
    float f1C8;               // +0x1C8
    float f1CC;               // +0x1CC
    std::uint8_t  f1D0;       // +0x1D0
    std::uint8_t  pad1D1[0x03];// +0x1D1..0x1D3
    void* f1D4;               // +0x1D4
    void* f1DC;               // +0x1DC
    void* f1E4;               // +0x1E4
    void* f1EC;               // +0x1EC
    void* f1F4;               // +0x1F4
    std::uint8_t pad1FC[0x04];    // +0x1FC..0x1FF
    std::uint8_t region200[0x14]; // +0x200..0x213 (overlapping movups: f200,f202,f20A)
    std::uint64_t f214;       // +0x214
    std::uint64_t f21C;       // +0x21C
    std::uint64_t f224;       // +0x224
    std::uint64_t f22C;       // +0x22C
    std::uint8_t  f234;       // +0x234
    std::uint8_t  pad235[0x03];// +0x235..0x237
    float f238;               // +0x238
    float f23C;               // +0x23C
    float f240;               // +0x240
    float f244;               // +0x244
    std::uint8_t  f248;       // +0x248
    std::uint8_t  pad249[0x03];// +0x249..0x24B
    std::uint64_t f24C;       // +0x24C
    std::uint64_t f254;       // +0x254
    std::uint64_t f25C;       // +0x25C
    std::uint64_t f264;       // +0x264
    void* f26C;               // +0x26C
    void* f274;               // +0x274
    void* f27A;               // +0x27A
    void* f282;               // +0x282
    std::uint8_t  f28C;       // +0x28C
    std::uint8_t  pad28D[0x03];// +0x28D..0x28F
    void* f290;               // +0x290
    std::uint64_t f298;       // +0x298
    std::uint64_t f2A0;       // +0x2A0
    std::uint64_t f2A8;       // +0x2A8
};
#pragma pack(pop)

static_assert(sizeof(Bc385e0SmallString) == 0x10, "Bc385e0SmallString size");
static_assert(offsetof(Bc385e0SmallString, data) == 0x00, "Bc385e0SmallString::data");
static_assert(offsetof(Bc385e0SmallString, size) == 0x08, "Bc385e0SmallString::size");

static_assert(offsetof(Bc385e0State, f28) == 0x28, "Bc385e0State::f28");
static_assert(offsetof(Bc385e0State, f30) == 0x30, "Bc385e0State::f30");
static_assert(offsetof(Bc385e0State, f38) == 0x38, "Bc385e0State::f38");
static_assert(offsetof(Bc385e0State, f68) == 0x68, "Bc385e0State::f68");
static_assert(offsetof(Bc385e0State, f70) == 0x70, "Bc385e0State::f70");
static_assert(offsetof(Bc385e0State, f78) == 0x78, "Bc385e0State::f78");
static_assert(offsetof(Bc385e0State, f80) == 0x80, "Bc385e0State::f80");
static_assert(offsetof(Bc385e0State, f88) == 0x88, "Bc385e0State::f88");
static_assert(offsetof(Bc385e0State, f90) == 0x90, "Bc385e0State::f90");
static_assert(offsetof(Bc385e0State, fA0) == 0xA0, "Bc385e0State::fA0");
static_assert(offsetof(Bc385e0State, fA8) == 0xA8, "Bc385e0State::fA8");
static_assert(offsetof(Bc385e0State, fD8) == 0xD8, "Bc385e0State::fD8");
static_assert(offsetof(Bc385e0State, fE0) == 0xE0, "Bc385e0State::fE0");
static_assert(offsetof(Bc385e0State, f19C) == 0x19C, "Bc385e0State::f19C");
static_assert(offsetof(Bc385e0State, f214) == 0x214, "Bc385e0State::f214");
static_assert(offsetof(Bc385e0State, f234) == 0x234, "Bc385e0State::f234");
static_assert(offsetof(Bc385e0State, f238) == 0x238, "Bc385e0State::f238");
static_assert(offsetof(Bc385e0State, f248) == 0x248, "Bc385e0State::f248");
static_assert(offsetof(Bc385e0State, f28C) == 0x28C, "Bc385e0State::f28C");
static_assert(offsetof(Bc385e0State, f290) == 0x290, "Bc385e0State::f290");
static_assert(offsetof(Bc385e0State, f2A0) == 0x2A0, "Bc385e0State::f2A0");
static_assert(offsetof(Bc385e0State, f2A8) == 0x2A8, "Bc385e0State::f2A8");
static_assert(sizeof(Bc385e0State) >= 0x2B0, "Bc385e0State size");

// sub_bc385e0(void* a0 = rcx, void* a1 = rdx, void* a2 = r8, void* a3 = r9) -> void* (rax = a0)
void* sub_bc385e0(Bc385e0State* a0, Bc385e0State* a1, Bc385e0SmallString* a2, Bc385e0State* a3);

} // namespace native::bgfx