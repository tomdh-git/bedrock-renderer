#pragma once

namespace native::helpers {

// Layout for sub_4def080 (Mesh::hasDrawableData), reverse-engineered from the disassembly
// of [0x4def080, 0x4def2a5), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field NAMES are the lift's
// interpretation. One packed struct for base register rcx (the `this` pointer).
// The 16-byte record arrays at +0x1DA/+0x1E8 and +0x1FE/+0x20C overlap pairwise, so they
// are NOT both declared as struct fields; use uint8_t* arithmetic on the base pointer
// for those ranges (see the .cpp).
#pragma pack(push, 1)
struct sub_4def080_rcx {
    std::uint8_t pad0x00[0x58];
    std::uint64_t partsBegin;    // +0x58: qword R
    std::uint64_t partsEnd;      // +0x60: qword R
    std::uint8_t pad0x68[0x1B0 - 0x68];
    void* resource1;             // +0x1B0: pointer R
    std::uint8_t pad0x1B8[0x1C0 - 0x1B8];
    void* resource2;             // +0x1C0: pointer R
    std::uint8_t pad0x1C8[0x1D0 - 0x1C8];
    std::uint32_t resourceCount; // +0x1D0: dword R
    std::uint8_t hasResource;    // +0x1D4: byte R
    std::uint8_t pad0x1D5[0x1D8 - 0x1D5];
    std::uint16_t rec1_u16a;     // +0x1D8: word R
    std::uint8_t pad0x1DA[0x1E8 - 0x1DA]; // skip +0x1DA..0x1E7 (accessed via uint8_t*)
    std::uint8_t rec1_bytes2[16]; // +0x1E8: 16 bytes R
    std::uint16_t rec1_u16b;     // +0x1F8: word R
    std::uint8_t pad0x1FA[0x1FC - 0x1FA]; // +0x1FA..0x1FB padding
    std::uint16_t rec2_u16a;     // +0x1FC: word R
    std::uint8_t pad0x1FE[0x20C - 0x1FE]; // skip +0x1FE..0x20B (accessed via uint8_t*)
    std::uint8_t rec2_bytes2[16]; // +0x20C: 16 bytes R
    std::uint16_t rec2_u16b;     // +0x21C: word R
    std::uint8_t pad0x21E[0x244 - 0x21E];
    std::uint8_t useSecond;      // +0x244: byte R
    std::uint8_t pad0x245[0x248 - 0x245];
    std::uint64_t extra;         // +0x248: qword R
    std::uint64_t extraEnd;      // +0x250: qword R
};
#pragma pack(pop)

// Layout for the resource object (base register rsi/rdi, +0x10 refcount, +0x12 flags).
#pragma pack(push, 1)
struct sub_4def080_resource {
    std::uint8_t pad0x00[0x10];
    std::uint16_t refcount; // +0x10: word atomic RW (lock inc)
    std::uint8_t flags;     // +0x12: byte R
};
#pragma pack(pop)

// Exact x64 Microsoft ABI signature: bool (this in RCX). Return value in AL (0 or 1).
bool sub_4def080(void* self);

// Layout assertions (offsets proven from instruction operands).
static_assert(offsetof(sub_4def080_rcx, partsBegin) == 0x58, "sub_4def080 rcx+0x58 field");
static_assert(offsetof(sub_4def080_rcx, partsEnd) == 0x60, "sub_4def080 rcx+0x60 field");
static_assert(offsetof(sub_4def080_rcx, resource1) == 0x1B0, "sub_4def080 rcx+0x1B0 field");
static_assert(offsetof(sub_4def080_rcx, resource2) == 0x1C0, "sub_4def080 rcx+0x1C0 field");
static_assert(offsetof(sub_4def080_rcx, resourceCount) == 0x1D0, "sub_4def080 rcx+0x1D0 field");
static_assert(offsetof(sub_4def080_rcx, hasResource) == 0x1D4, "sub_4def080 rcx+0x1D4 field");
static_assert(offsetof(sub_4def080_rcx, rec1_u16a) == 0x1D8, "sub_4def080 rcx+0x1D8 field");
static_assert(offsetof(sub_4def080_rcx, rec1_bytes2) == 0x1E8, "sub_4def080 rcx+0x1E8 field");
static_assert(offsetof(sub_4def080_rcx, rec1_u16b) == 0x1F8, "sub_4def080 rcx+0x1F8 field");
static_assert(offsetof(sub_4def080_rcx, rec2_u16a) == 0x1FC, "sub_4def080 rcx+0x1FC field");
static_assert(offsetof(sub_4def080_rcx, rec2_bytes2) == 0x20C, "sub_4def080 rcx+0x20C field");
static_assert(offsetof(sub_4def080_rcx, rec2_u16b) == 0x21C, "sub_4def080 rcx+0x21C field");
static_assert(offsetof(sub_4def080_rcx, useSecond) == 0x244, "sub_4def080 rcx+0x244 field");
static_assert(offsetof(sub_4def080_rcx, extra) == 0x248, "sub_4def080 rcx+0x248 field");
static_assert(offsetof(sub_4def080_rcx, extraEnd) == 0x250, "sub_4def080 rcx+0x250 field");
static_assert(sizeof(sub_4def080_rcx) >= 0x258, "sub_4def080 rcx sizeof lower bound");
static_assert(offsetof(sub_4def080_resource, refcount) == 0x10, "sub_4def080 resource+0x10 field");
static_assert(offsetof(sub_4def080_resource, flags) == 0x12, "sub_4def080 resource+0x12 field");
static_assert(sizeof(sub_4def080_resource) >= 0x13, "sub_4def080 resource sizeof lower bound");

} // namespace native::helpers
