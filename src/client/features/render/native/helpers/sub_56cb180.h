#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts for sub_56cb180 (0x56cb180). Offsets and widths are taken from the
// x64 instructions of [0x56cb180, 0x56cb425). Packed so every declared field
// sits at its observed offset.
#pragma pack(push, 1)

// self = rbx: owner object. +0x10/+0x18 are the write cursor and capacity end
// of a vector of 16-byte {object, control-block} pairs. +0x58 holds the last
// constructed object pointer and +0x60 a populated byte.
struct sub_56cb180_self {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f
    std::uint8_t* vectorEnd;      // +0x10 R/W
    std::uint8_t* vectorCap;      // +0x18 R
    std::uint8_t pad0x20[0x38];   // +0x20..+0x57
    void* object;                 // +0x58 R/W
    std::uint8_t flag;            // +0x60 W
};

// arg = rsi: parameter aggregate.
struct sub_56cb180_arg {
    void* f0;                     // +0x00  R
    std::uint8_t pad0x08[0x8];    // +0x08..+0x0f
    std::uint64_t f10;            // +0x10  R
    std::uint64_t f18;            // +0x18  R
    std::uint8_t pad0x20[0x248];  // +0x20..+0x267
    std::uint8_t f268[0x40];      // +0x268 input of sub_568bdc0
    std::uint8_t f2a8;            // +0x2a8 R (small-string start)
    std::uint8_t pad0x2a9[0x7];   // +0x2a9..+0x2af
    std::uint8_t f2b0[0x10];      // +0x2b0 inline buffer/pointer (small-string data)
    std::uint64_t f2c0;           // +0x2c0 R
    std::uint64_t f2c8;           // +0x2c8 R
    std::uint8_t pad0x2d0[0x8];   // +0x2d0..+0x2d7
    std::uint8_t f2d8;            // +0x2d8 R
    std::uint8_t pad0x2d9[0x27];  // +0x2d9..+0x2ff
    std::uint8_t f300;            // +0x300 R
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307
    std::uint8_t f308;            // +0x308 R
    std::uint8_t pad0x309[0x27];  // +0x309..+0x32f
    std::uint8_t f330;            // +0x330 R
    std::uint8_t pad0x331[0x27];  // +0x331..+0x357
    std::uint8_t f358;            // +0x358 R
    std::uint8_t pad0x359[0x7];   // +0x359..+0x35f
    std::uint8_t f360;            // +0x360 R
    std::uint8_t pad0x361[0x27];  // +0x361..+0x387
    std::uint8_t f388;            // +0x388 R
    std::uint8_t pad0x389[0x7];   // +0x389..+0x38f
    std::uint8_t f390;            // +0x390 R
    std::uint8_t pad0x391[0x27];  // +0x391..+0x3b7
    std::uint8_t f3b8;            // +0x3b8 R
    std::uint8_t pad0x3b9[0x7];   // +0x3b9..+0x3bf
    std::uint8_t f3c0;            // +0x3c0 R
    std::uint8_t pad0x3c1[0xf];   // +0x3c1..+0x3cf
    std::uint8_t f3d0;            // +0x3d0 R
    std::uint8_t pad0x3d1[0x7];   // +0x3d1..+0x3d7
    std::uint8_t f3d8;            // +0x3d8 R
    std::uint8_t pad0x3d9[0xf];   // +0x3d9..+0x3e7
    std::uint8_t f3e8;            // +0x3e8 R
    std::uint8_t pad0x3e9[0x7];   // +0x3e9..+0x3ef
    std::uint8_t f3f0;            // +0x3f0 R
    std::uint8_t pad0x3f1[0xf];   // +0x3f1..+0x3ff
    std::uint8_t f400;            // +0x400 R
};

// Constructed shared object (stored at self->object) reached through self->object.
struct sub_56cb180_constructed {
    void* f0;                     // +0x00 set by sub_568bdc0
    std::uint64_t f8;             // +0x08 R/W (refcount)
    std::uint8_t* f10;            // +0x10 R   (heap pointer / inline buffer)
    std::uint8_t pad0x18[0x8];    // +0x18..+0x1f
    std::uint64_t f20;            // +0x20 W (size)
    std::uint64_t f28;            // +0x28 R (capacity)
    std::uint64_t f30;            // +0x30 W
    std::uint8_t pad0x38[0x20];   // +0x38..+0x57
    std::uint64_t f58;            // +0x58 R/W
};

#pragma pack(pop)

static_assert(offsetof(sub_56cb180_self, vectorEnd) == 0x10, "self vectorEnd layout");
static_assert(offsetof(sub_56cb180_self, vectorCap) == 0x18, "self vectorCap layout");
static_assert(offsetof(sub_56cb180_self, object) == 0x58, "self object layout");
static_assert(offsetof(sub_56cb180_self, flag) == 0x60, "self flag layout");
static_assert(sizeof(sub_56cb180_self) >= 0x61, "self size");

static_assert(offsetof(sub_56cb180_arg, f0) == 0x00, "arg f0 layout");
static_assert(offsetof(sub_56cb180_arg, f10) == 0x10, "arg f10 layout");
static_assert(offsetof(sub_56cb180_arg, f18) == 0x18, "arg f18 layout");
static_assert(offsetof(sub_56cb180_arg, f268) == 0x268, "arg f268 layout");
static_assert(offsetof(sub_56cb180_arg, f2a8) == 0x2a8, "arg f2a8 layout");
static_assert(offsetof(sub_56cb180_arg, f2b0) == 0x2b0, "arg f2b0 layout");
static_assert(offsetof(sub_56cb180_arg, f2c0) == 0x2c0, "arg f2c0 layout");
static_assert(offsetof(sub_56cb180_arg, f2c8) == 0x2c8, "arg f2c8 layout");
static_assert(offsetof(sub_56cb180_arg, f2d8) == 0x2d8, "arg f2d8 layout");
static_assert(offsetof(sub_56cb180_arg, f300) == 0x300, "arg f300 layout");
static_assert(offsetof(sub_56cb180_arg, f308) == 0x308, "arg f308 layout");
static_assert(offsetof(sub_56cb180_arg, f330) == 0x330, "arg f330 layout");
static_assert(offsetof(sub_56cb180_arg, f358) == 0x358, "arg f358 layout");
static_assert(offsetof(sub_56cb180_arg, f360) == 0x360, "arg f360 layout");
static_assert(offsetof(sub_56cb180_arg, f388) == 0x388, "arg f388 layout");
static_assert(offsetof(sub_56cb180_arg, f390) == 0x390, "arg f390 layout");
static_assert(offsetof(sub_56cb180_arg, f3b8) == 0x3b8, "arg f3b8 layout");
static_assert(offsetof(sub_56cb180_arg, f3c0) == 0x3c0, "arg f3c0 layout");
static_assert(offsetof(sub_56cb180_arg, f3d0) == 0x3d0, "arg f3d0 layout");
static_assert(offsetof(sub_56cb180_arg, f3d8) == 0x3d8, "arg f3d8 layout");
static_assert(offsetof(sub_56cb180_arg, f3e8) == 0x3e8, "arg f3e8 layout");
static_assert(offsetof(sub_56cb180_arg, f3f0) == 0x3f0, "arg f3f0 layout");
static_assert(offsetof(sub_56cb180_arg, f400) == 0x400, "arg f400 layout");
static_assert(sizeof(sub_56cb180_arg) >= 0x401, "arg size");

static_assert(offsetof(sub_56cb180_constructed, f8) == 0x08, "constructed f8 layout");
static_assert(offsetof(sub_56cb180_constructed, f10) == 0x10, "constructed f10 layout");
static_assert(offsetof(sub_56cb180_constructed, f20) == 0x20, "constructed f20 layout");
static_assert(offsetof(sub_56cb180_constructed, f28) == 0x28, "constructed f28 layout");
static_assert(offsetof(sub_56cb180_constructed, f30) == 0x30, "constructed f30 layout");
static_assert(offsetof(sub_56cb180_constructed, f58) == 0x58, "constructed f58 layout");
static_assert(sizeof(sub_56cb180_constructed) >= 0x60, "constructed size");

// x64 Microsoft ABI: rcx = self, rdx = arg; returns the value of constructed->f8.
uintptr_t sub_56cb180(void* self, void* arg);

} // namespace native::helpers
