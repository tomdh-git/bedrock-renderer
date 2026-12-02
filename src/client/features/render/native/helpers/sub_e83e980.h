#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e83e980 (the RendererContextD3D12 RTX reset helper).
// Offsets/widths are taken directly from the instruction operands of
// [0xe83e980, 0xe83ec65). The struct is packed so every field sits exactly at
// its observed offset; sizeof is the largest observed offset plus its width.
#pragma pack(push, 1)
struct sub_e83e980_self {
    std::uint8_t pad0x00[0xcc9268];
    std::uint8_t subObject0xcc9268;                        // +0xcc9268
    std::uint8_t pad0xcc9269[0x3c5646c - 0xcc9269];
    std::uint8_t rtxResetFlag;                             // +0x3c5646c
    std::uint8_t pad0x3c5646d[0x415e590 - 0x3c5646d];
    void* releasedObject415e590;                           // +0x415e590
    std::uint8_t pad0x415e598[0x415e5a0 - 0x415e598];
    std::uint64_t value415e5a0;                            // +0x415e5a0
    std::uint8_t pad0x415e5a8[0x415e5b8 - 0x415e5a8];
    void* releasedObject415e5b8;                           // +0x415e5b8
    std::uint8_t pad0x415e5c0[0x415e5c8 - 0x415e5c0];
    std::uint64_t value415e5c8;                            // +0x415e5c8
    std::uint8_t pad0x415e5d0[0x415e5e0 - 0x415e5d0];
    void* releasedObject415e5e0;                           // +0x415e5e0
    std::uint8_t pad0x415e5e8[0x415e5f0 - 0x415e5e8];
    std::uint64_t value415e5f0;                            // +0x415e5f0
    std::uint8_t pad0x415e5f8[0x415e608 - 0x415e5f8];
    std::uint32_t value415e608;                            // +0x415e608
    std::uint8_t pad0x415e60c[0x415e640 - 0x415e60c];
    std::uint32_t value415e640;                            // +0x415e640
    std::uint8_t pad0x415e644[0x415e678 - 0x415e644];
    std::uint32_t value415e678;                            // +0x415e678
    std::uint8_t pad0x415e67c[0x415e6b0 - 0x415e67c];
    std::uint32_t value415e6b0;                            // +0x415e6b0
    std::uint8_t pad0x415e6b4[0x415e6f0 - 0x415e6b4];
    void* releasedObject415e6f0;                           // +0x415e6f0
    std::uint8_t pad0x415e6f8[0x415e700 - 0x415e6f8];
    void* releaseArray415e700[0x32];                       // +0x415e700..+0x415e88f
    std::uint8_t pad0x415e890[0x4165928 - 0x415e890];
    std::uint8_t copySource[7][0xb8];                      // +0x4165928..+0x4165e2f
    std::uint8_t pad0x4165e30[0x418e760 - 0x4165e30];
    std::uint8_t iterRegion[0x436edf0 - 0x418e760];        // +0x418e760..+0x436edef
};
#pragma pack(pop)

static_assert(offsetof(sub_e83e980_self, subObject0xcc9268) == 0xcc9268, "sub_0xe83e980 +0xcc9268 field");
static_assert(offsetof(sub_e83e980_self, rtxResetFlag) == 0x3c5646c, "sub_0xe83e980 +0x3c5646c field");
static_assert(offsetof(sub_e83e980_self, releasedObject415e590) == 0x415e590, "sub_0xe83e980 +0x415e590 field");
static_assert(offsetof(sub_e83e980_self, value415e5a0) == 0x415e5a0, "sub_0xe83e980 +0x415e5a0 field");
static_assert(offsetof(sub_e83e980_self, releasedObject415e5b8) == 0x415e5b8, "sub_0xe83e980 +0x415e5b8 field");
static_assert(offsetof(sub_e83e980_self, value415e5c8) == 0x415e5c8, "sub_0xe83e980 +0x415e5c8 field");
static_assert(offsetof(sub_e83e980_self, releasedObject415e5e0) == 0x415e5e0, "sub_0xe83e980 +0x415e5e0 field");
static_assert(offsetof(sub_e83e980_self, value415e5f0) == 0x415e5f0, "sub_0xe83e980 +0x415e5f0 field");
static_assert(offsetof(sub_e83e980_self, value415e608) == 0x415e608, "sub_0xe83e980 +0x415e608 field");
static_assert(offsetof(sub_e83e980_self, value415e640) == 0x415e640, "sub_0xe83e980 +0x415e640 field");
static_assert(offsetof(sub_e83e980_self, value415e678) == 0x415e678, "sub_0xe83e980 +0x415e678 field");
static_assert(offsetof(sub_e83e980_self, value415e6b0) == 0x415e6b0, "sub_0xe83e980 +0x415e6b0 field");
static_assert(offsetof(sub_e83e980_self, releasedObject415e6f0) == 0x415e6f0, "sub_0xe83e980 +0x415e6f0 field");
static_assert(offsetof(sub_e83e980_self, releaseArray415e700) == 0x415e700, "sub_0xe83e980 +0x415e700 field");
static_assert(offsetof(sub_e83e980_self, copySource) == 0x4165928, "sub_0xe83e980 +0x4165928 field");
static_assert(offsetof(sub_e83e980_self, iterRegion) == 0x418e760, "sub_0xe83e980 +0x418e760 field");
static_assert(sizeof(sub_e83e980_self) >= 0x436edf0, "sub_0xe83e980 size lower bound");

void sub_e83e980(void* self);

} // namespace native::helpers
