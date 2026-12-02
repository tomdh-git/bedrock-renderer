#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts for sub_bc347b0 (0xbc347b0). Offsets and widths are taken from the
// x64 instructions of [0xbc347b0, 0xbc34a78). Packed so every declared field
// sits at its observed offset.

#pragma pack(push, 1)

// a0 = rcx: owner object. +0x10/+0x18 are the write cursor and capacity end of
// a vector whose elements are 16-byte {object, control-block} pairs (the
// representation used by std::vector<std::shared_ptr<T>>). +0x58 holds the last
// constructed object pointer and +0x60 a "populated" byte.
struct sub_bc347b0_a0 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f
    std::uint8_t* vectorEnd;      // +0x10  R/W (0xbc34854, 0xbc34869, 0xbc34872)
    std::uint8_t* vectorCap;      // +0x18  R   (0xbc34858)
    std::uint8_t pad0x20[0x38];   // +0x20..+0x57
    void* object;                 // +0x58  R/W (0xbc3487a, 0xbc3497e, 0xbc34a54)
    std::uint8_t flag;            // +0x60  W   (0xbc3486e)
};

// a1 = rdx: parameter aggregate. It begins with a std::string-like member
// (16-byte inline buffer/pointer, size at +0x10, capacity at +0x18), has a
// second one at +0x2b0, and an array of engaged-payload/flag blocks after it.
struct sub_bc347b0_a1 {
    void* f0;                     // +0x00  R   (0xbc34830)
    std::uint8_t pad0x08[0x8];    // +0x08..+0x0f
    std::uint64_t f10;            // +0x10  R   (0xbc34822)
    std::uint64_t f18;            // +0x18  R   (0xbc34826)
    std::uint8_t pad0x20[0x248];  // +0x20..+0x267
    std::uint8_t f268[0x40];      // +0x268 input of sub_568bdc0 (0xbc347f7)
    void* f2a8;                   // +0x2a8 R   (0xbc34a41)
    std::uint8_t f2b0[0x10];      // +0x2b0 inline buffer/pointer (0xbc349a0, 0xbc349fc)
    std::uint64_t f2c0;           // +0x2c0 R   (0xbc3498f)
    std::uint64_t f2c8;           // +0x2c8 R   (0xbc34996)
    std::uint8_t pad0x2d0[0x8];   // +0x2d0..+0x2d7
    std::uint8_t f2d8[0x28];      // +0x2d8 payload for sub_5693a80 (0xbc34962)
    std::uint8_t f300;            // +0x300 R   (0xbc34959)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307
    std::uint8_t f308[0x28];      // +0x308 payload for sub_5693a80 (0xbc34948)
    std::uint8_t f330;            // +0x330 R   (0xbc3493f)
    std::uint8_t pad0x331[0x7];   // +0x331..+0x337
    std::uint8_t f338[0x28];      // +0x338 payload for sub_5693a80 (0xbc3492e)
    std::uint8_t f360;            // +0x360 R   (0xbc34925)
    std::uint8_t pad0x361[0x7];   // +0x361..+0x367
    std::uint8_t f368[0x28];      // +0x368 payload for sub_5693a80 (0xbc34914)
    std::uint8_t f390;            // +0x390 R   (0xbc3490b)
    std::uint8_t pad0x391[0x7];   // +0x391..+0x397
    std::uint8_t f398[0x28];      // +0x398 payload for sub_5693a80 (0xbc348fa)
    std::uint8_t f3c0;            // +0x3c0 R   (0xbc348f1)
    std::uint8_t pad0x3c1[0x7];   // +0x3c1..+0x3c7
    std::uint8_t f3c8[0x10];      // +0x3c8 payload for sub_56939c0 (0xbc348e0)
    std::uint8_t f3d8;            // +0x3d8 R   (0xbc348d7)
    std::uint8_t pad0x3d9[0x7];   // +0x3d9..+0x3df
    std::uint8_t f3e0[0x10];      // +0x3e0 payload for sub_56939c0 (0xbc348c6)
    std::uint8_t f3f0;            // +0x3f0 R   (0xbc348bd)
    std::uint8_t pad0x3f1[0x7];   // +0x3f1..+0x3f7
    std::uint8_t f3f8[0x10];      // +0x3f8 payload for sub_568cb30 (0xbc348ac)
    std::uint8_t f408[0x18];      // +0x408 payload for sub_568c420 (0xbc3489b)
    std::uint8_t f420;            // +0x420 R   (0xbc34892)
    std::uint8_t pad0x421[0x7];   // +0x421..+0x427
    std::uint8_t f428;            // +0x428 payload for sub_568c420 (0xbc3487e)
};

// Constructed shared object (stored at obj+0x10) reached through a0->object.
// It carries a std::string at +0x10 (inline buffer/pointer, size +0x20,
// capacity +0x28).
struct sub_bc347b0_constructed {
    void* vtable;                 // +0x00 set by sub_568bdc0
    void* f8;                     // +0x08 R/W (0xbc34982, 0xbc34a44)
    std::uint8_t f10[0x10];       // +0x10 inline buffer / heap pointer (0xbc34a27)
    std::uint64_t f20;            // +0x20 R/W (0xbc34a2b)
    std::uint64_t f28;            // +0x28 R   (0xbc34a07)
    void* f30;                    // +0x30 W   (0xbc34a48)
};

#pragma pack(pop)

static_assert(offsetof(sub_bc347b0_a0, vectorEnd) == 0x10, "sub_bc347b0 a0+0x10");
static_assert(offsetof(sub_bc347b0_a0, vectorCap) == 0x18, "sub_bc347b0 a0+0x18");
static_assert(offsetof(sub_bc347b0_a0, object) == 0x58, "sub_bc347b0 a0+0x58");
static_assert(offsetof(sub_bc347b0_a0, flag) == 0x60, "sub_bc347b0 a0+0x60");
static_assert(sizeof(sub_bc347b0_a0) >= 0x61, "sub_bc347b0 a0 size");

static_assert(offsetof(sub_bc347b0_a1, f0) == 0x00, "sub_bc347b0 a1+0x00");
static_assert(offsetof(sub_bc347b0_a1, f10) == 0x10, "sub_bc347b0 a1+0x10");
static_assert(offsetof(sub_bc347b0_a1, f18) == 0x18, "sub_bc347b0 a1+0x18");
static_assert(offsetof(sub_bc347b0_a1, f268) == 0x268, "sub_bc347b0 a1+0x268");
static_assert(offsetof(sub_bc347b0_a1, f2a8) == 0x2a8, "sub_bc347b0 a1+0x2a8");
static_assert(offsetof(sub_bc347b0_a1, f2b0) == 0x2b0, "sub_bc347b0 a1+0x2b0");
static_assert(offsetof(sub_bc347b0_a1, f2c0) == 0x2c0, "sub_bc347b0 a1+0x2c0");
static_assert(offsetof(sub_bc347b0_a1, f2c8) == 0x2c8, "sub_bc347b0 a1+0x2c8");
static_assert(offsetof(sub_bc347b0_a1, f2d8) == 0x2d8, "sub_bc347b0 a1+0x2d8");
static_assert(offsetof(sub_bc347b0_a1, f300) == 0x300, "sub_bc347b0 a1+0x300");
static_assert(offsetof(sub_bc347b0_a1, f308) == 0x308, "sub_bc347b0 a1+0x308");
static_assert(offsetof(sub_bc347b0_a1, f330) == 0x330, "sub_bc347b0 a1+0x330");
static_assert(offsetof(sub_bc347b0_a1, f338) == 0x338, "sub_bc347b0 a1+0x338");
static_assert(offsetof(sub_bc347b0_a1, f360) == 0x360, "sub_bc347b0 a1+0x360");
static_assert(offsetof(sub_bc347b0_a1, f368) == 0x368, "sub_bc347b0 a1+0x368");
static_assert(offsetof(sub_bc347b0_a1, f390) == 0x390, "sub_bc347b0 a1+0x390");
static_assert(offsetof(sub_bc347b0_a1, f398) == 0x398, "sub_bc347b0 a1+0x398");
static_assert(offsetof(sub_bc347b0_a1, f3c0) == 0x3c0, "sub_bc347b0 a1+0x3c0");
static_assert(offsetof(sub_bc347b0_a1, f3c8) == 0x3c8, "sub_bc347b0 a1+0x3c8");
static_assert(offsetof(sub_bc347b0_a1, f3d8) == 0x3d8, "sub_bc347b0 a1+0x3d8");
static_assert(offsetof(sub_bc347b0_a1, f3e0) == 0x3e0, "sub_bc347b0 a1+0x3e0");
static_assert(offsetof(sub_bc347b0_a1, f3f0) == 0x3f0, "sub_bc347b0 a1+0x3f0");
static_assert(offsetof(sub_bc347b0_a1, f3f8) == 0x3f8, "sub_bc347b0 a1+0x3f8");
static_assert(offsetof(sub_bc347b0_a1, f408) == 0x408, "sub_bc347b0 a1+0x408");
static_assert(offsetof(sub_bc347b0_a1, f420) == 0x420, "sub_bc347b0 a1+0x420");
static_assert(offsetof(sub_bc347b0_a1, f428) == 0x428, "sub_bc347b0 a1+0x428");
static_assert(sizeof(sub_bc347b0_a1) >= 0x429, "sub_bc347b0 a1 size");

static_assert(offsetof(sub_bc347b0_constructed, f8) == 0x08, "sub_bc347b0 d+0x08");
static_assert(offsetof(sub_bc347b0_constructed, f10) == 0x10, "sub_bc347b0 d+0x10");
static_assert(offsetof(sub_bc347b0_constructed, f20) == 0x20, "sub_bc347b0 d+0x20");
static_assert(offsetof(sub_bc347b0_constructed, f28) == 0x28, "sub_bc347b0 d+0x28");
static_assert(offsetof(sub_bc347b0_constructed, f30) == 0x30, "sub_bc347b0 d+0x30");
static_assert(sizeof(sub_bc347b0_constructed) >= 0x38, "sub_bc347b0 d size");

// x64 Microsoft ABI: rcx = a0, rdx = a1; the function has no meaningful return.
void sub_bc347b0(void* a0, void* a1);

} // namespace native::helpers
