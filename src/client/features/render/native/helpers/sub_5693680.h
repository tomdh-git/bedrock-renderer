#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts used by sub_5693680 (0x5693680). Offsets, widths and signedness are
// taken from the instruction operands of the disassembly; field names state the
// role the code proves. Every struct is packed so each declared field sits at
// its observed offset and offsetof() matches it. sizeof is a lower bound.

// a0 (rcx): owner object. It holds a vtable pointer, a 16-byte-element vector at
// +0x08..+0x18, a cached node pointer at +0x58 and a flag at +0x60.
#pragma pack(push, 1)
struct sub_5693680_owner {
    void* vtable;             // +0x00 vtable pointer
    std::uint64_t vec_begin;  // +0x08 address passed to sub_2679a0 at 0x5693845
    std::uint64_t vec_last;   // +0x10 read/written at 0x5693724,0x5693739,0x5693742
    std::uint64_t vec_end;    // +0x18 capacity compared at 0x5693728
    std::uint8_t pad0x20[0x38];
    void* cached_node;        // +0x58 read at 0x569381a, written at 0x569374a/0x56938f0
    std::uint8_t active;      // +0x60 written at 0x569373e
};
#pragma pack(pop)

// a1 (rdx): source descriptor. The first std::string has its storage at +0x00,
// size at +0x10 and capacity at +0x18. +0x20 and +0x268 are descriptor data
// handed to sub_568bdc0. A second std::string starts at +0x2B0, and six
// optional members are preceded by a byte flag 0x28 bytes ahead of each one.
#pragma pack(push, 1)
struct sub_5693680_source {
    void* s0_buf;              // +0x00 read at 0x5693700
    std::uint8_t pad0x08[0x8];
    std::uint64_t s0_size;     // +0x10 read at 0x56936f2
    std::uint64_t s0_cap;      // +0x18 compared at 0x56936f6
    std::uint8_t desc0x20;     // +0x20 address passed at 0x56936ce
    std::uint8_t pad0x21[0x247];
    std::uint8_t desc0x268;    // +0x268 address passed at 0x56936c7
    std::uint8_t pad0x269[0x3f];
    std::uint64_t link;        // +0x2a8 read at 0x56938dd
    std::uint64_t s1_buf;      // +0x2b0 read at 0x569383c
    std::uint8_t pad0x2b8[0x8];
    std::uint64_t s1_size;     // +0x2c0 read at 0x569382b
    std::uint64_t s1_cap;      // +0x2c8 compared at 0x5693832
    std::uint8_t pad0x2d0[0x8];
    std::uint8_t opt0x2d8;     // +0x2d8 address passed at 0x56937fe
    std::uint8_t pad0x2d9[0x27];
    std::uint8_t flag0x300;    // +0x300 compared at 0x56937f5
    std::uint8_t pad0x301[0x7];
    std::uint8_t opt0x308;     // +0x308 address passed at 0x56937e4
    std::uint8_t pad0x309[0x27];
    std::uint8_t flag0x330;    // +0x330 compared at 0x56937db
    std::uint8_t pad0x331[0x7];
    std::uint8_t opt0x338;     // +0x338 address passed at 0x56937ca
    std::uint8_t pad0x339[0x27];
    std::uint8_t flag0x360;    // +0x360 compared at 0x56937c1
    std::uint8_t pad0x361[0x7];
    std::uint8_t opt0x368;     // +0x368 address passed at 0x56937b0
    std::uint8_t pad0x369[0x27];
    std::uint8_t flag0x390;    // +0x390 compared at 0x56937a7
    std::uint8_t pad0x391[0x7];
    std::uint8_t opt0x398;     // +0x398 address passed at 0x5693796
    std::uint8_t pad0x399[0xf];
    std::uint8_t flag0x3a8;    // +0x3a8 compared at 0x569378d
    std::uint8_t pad0x3a9[0x7];
    std::uint8_t opt0x3b0;     // +0x3b0 address passed at 0x569377c
    std::uint8_t pad0x3b1[0xf];
    std::uint8_t flag0x3c0;    // +0x3c0 compared at 0x5693773
    std::uint8_t pad0x3c1[0x7];
    std::uint8_t opt0x3c8;     // +0x3c8 address passed at 0x5693762
    std::uint8_t pad0x3c9[0xf];
    std::uint8_t opt0x3d8;     // +0x3d8 address passed at 0x569374e
};
#pragma pack(pop)

// Reference-counted control block allocated at 0x2F0 bytes. The strong count is
// at +0x08 and the weak count at +0x0c; both are initialised by one qword store
// at 0x56936dc and decremented at 0x5693860 and 0x5693879.
#pragma pack(push, 1)
struct sub_5693680_control {
    void* vtable;              // +0x00 stored at 0x56936eb
    std::uint32_t strong;      // +0x08 decremented at 0x5693860
    std::uint32_t weak;        // +0x0c decremented at 0x5693879
};
#pragma pack(pop)

// Payload at control+0x10. The std::string member starts at +0x10: storage at
// +0x10, size at +0x20 and capacity at +0x28. +0x08 is the link written at the
// end, +0x30 is cleared at 0x56938e4.
#pragma pack(push, 1)
struct sub_5693680_node {
    std::uint64_t hdr0;        // +0x00 initialised by sub_568bdc0
    std::uint64_t link;        // +0x08 written at 0x56938e0
    std::uint64_t str_buf;     // +0x10 read/written at 0x56938c7/0x56938c3
    std::uint8_t pad0x18[0x8];
    std::uint64_t str_size;    // +0x20 written at 0x56938c7
    std::uint64_t str_cap;     // +0x28 compared at 0x56938a3
    std::uint64_t tail;        // +0x30 written at 0x56938e4
};
#pragma pack(pop)

static_assert(offsetof(sub_5693680_owner, vtable) == 0x0, "owner+0x0");
static_assert(offsetof(sub_5693680_owner, vec_begin) == 0x8, "owner+0x8");
static_assert(offsetof(sub_5693680_owner, vec_last) == 0x10, "owner+0x10");
static_assert(offsetof(sub_5693680_owner, vec_end) == 0x18, "owner+0x18");
static_assert(offsetof(sub_5693680_owner, cached_node) == 0x58, "owner+0x58");
static_assert(offsetof(sub_5693680_owner, active) == 0x60, "owner+0x60");
static_assert(sizeof(sub_5693680_owner) >= 0x61, "owner size lower bound");

static_assert(offsetof(sub_5693680_source, s0_buf) == 0x0, "source+0x0");
static_assert(offsetof(sub_5693680_source, s0_size) == 0x10, "source+0x10");
static_assert(offsetof(sub_5693680_source, s0_cap) == 0x18, "source+0x18");
static_assert(offsetof(sub_5693680_source, desc0x20) == 0x20, "source+0x20");
static_assert(offsetof(sub_5693680_source, desc0x268) == 0x268, "source+0x268");
static_assert(offsetof(sub_5693680_source, link) == 0x2a8, "source+0x2a8");
static_assert(offsetof(sub_5693680_source, s1_buf) == 0x2b0, "source+0x2b0");
static_assert(offsetof(sub_5693680_source, s1_size) == 0x2c0, "source+0x2c0");
static_assert(offsetof(sub_5693680_source, s1_cap) == 0x2c8, "source+0x2c8");
static_assert(offsetof(sub_5693680_source, opt0x2d8) == 0x2d8, "source+0x2d8");
static_assert(offsetof(sub_5693680_source, flag0x300) == 0x300, "source+0x300");
static_assert(offsetof(sub_5693680_source, opt0x308) == 0x308, "source+0x308");
static_assert(offsetof(sub_5693680_source, flag0x330) == 0x330, "source+0x330");
static_assert(offsetof(sub_5693680_source, opt0x338) == 0x338, "source+0x338");
static_assert(offsetof(sub_5693680_source, flag0x360) == 0x360, "source+0x360");
static_assert(offsetof(sub_5693680_source, opt0x368) == 0x368, "source+0x368");
static_assert(offsetof(sub_5693680_source, flag0x390) == 0x390, "source+0x390");
static_assert(offsetof(sub_5693680_source, opt0x398) == 0x398, "source+0x398");
static_assert(offsetof(sub_5693680_source, flag0x3a8) == 0x3a8, "source+0x3a8");
static_assert(offsetof(sub_5693680_source, opt0x3b0) == 0x3b0, "source+0x3b0");
static_assert(offsetof(sub_5693680_source, flag0x3c0) == 0x3c0, "source+0x3c0");
static_assert(offsetof(sub_5693680_source, opt0x3c8) == 0x3c8, "source+0x3c8");
static_assert(offsetof(sub_5693680_source, opt0x3d8) == 0x3d8, "source+0x3d8");
static_assert(sizeof(sub_5693680_source) >= 0x3d9, "source size lower bound");

static_assert(offsetof(sub_5693680_control, vtable) == 0x0, "control+0x0");
static_assert(offsetof(sub_5693680_control, strong) == 0x8, "control+0x8");
static_assert(offsetof(sub_5693680_control, weak) == 0xc, "control+0xc");
static_assert(sizeof(sub_5693680_control) >= 0x10, "control size lower bound");

static_assert(offsetof(sub_5693680_node, hdr0) == 0x0, "node+0x0");
static_assert(offsetof(sub_5693680_node, link) == 0x8, "node+0x8");
static_assert(offsetof(sub_5693680_node, str_buf) == 0x10, "node+0x10");
static_assert(offsetof(sub_5693680_node, str_size) == 0x20, "node+0x20");
static_assert(offsetof(sub_5693680_node, str_cap) == 0x28, "node+0x28");
static_assert(offsetof(sub_5693680_node, tail) == 0x30, "node+0x30");
static_assert(sizeof(sub_5693680_node) >= 0x38, "node size lower bound");

// x64 Microsoft ABI: rcx = a0 (owner), rdx = a1 (source descriptor); the
// function returns void. 0x5693680 push rbp; 0x5693681 push r15; 0x5693699
// mov rsi,rdx; 0x569369c mov rbx,rcx.
void sub_5693680(void* a0, void* a1);

} // namespace native::helpers
