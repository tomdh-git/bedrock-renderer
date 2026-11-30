#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_668ef10, reverse-engineered from the disassembly
// of [0x668ef10, 0x668f074), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands.
//
// The function resets a frame-graph node (`self`, passed in RCX and copied to RSI):
// it links a freshly allocated 0x10-byte record into the intrusive list headed at
// self+0x338, releases the previous head through sub_e935700, and clears the node's
// scalar/aggregate fields. `rdi` is only ever `&self->f338` (an alias into `self`),
// so it has no separate struct.

// Struct for base register rcx/rsi (the node object, `self`) [proven offsets]
#pragma pack(push, 1)
struct sub_668ef10_rcx {
    std::uint8_t f0;             // +0x00: byte flag, cleared to 0 (W at 0x668efff)
    std::uint8_t pad0x01[0x2a7]; // +0x01..+0x2a7 padding (no observed access)
    std::uint32_t f2a8;          // +0x2a8: dword, cleared to 0 (W at 0x668ef23)
    std::uint8_t pad0x2ac[0x4];  // +0x2ac..+0x2af padding (no observed access)
    std::uint64_t f2b0[2];       // +0x2b0: 16-byte block, zeroed (W at 0x668f005)
    std::uint64_t f2c0[2];       // +0x2c0: 16-byte block, zeroed (W at 0x668f00c)
    std::uint64_t f2d0[2];       // +0x2d0: 16-byte block, zeroed (W at 0x668f013; the 0x668f01a store at +0x2da overlaps this field's tail and pad0x2e0's head)
    std::uint8_t pad0x2e0[0xc];  // +0x2e0..+0x2eb padding (0x2e0..0x2e9 written zero by the overlapping +0x2da store; 0x2ea..0x2eb untouched)
    double f2ec;                 // +0x2ec: double, loaded from [imageBase+0xF0FD5A0] (W at 0x668f029)
    std::uint32_t f2f4;          // +0x2f4: dword, set to 0x7F7FFFFF (W at 0x668f031)
    std::uint64_t f2f8[2];       // +0x2f8: 16-byte block, zeroed (W at 0x668f03b)
    std::uint64_t f308[2];       // +0x308: 16-byte block, zeroed (W at 0x668f042)
    std::uint64_t f318[2];       // +0x318: 16-byte block, zeroed (W at 0x668f049; the 0x668f050 store at +0x324 overlaps this field's tail and pad0x328's head)
    std::uint8_t pad0x328[0x10]; // +0x328..+0x337 padding (0x328..0x333 written zero by the overlapping +0x324 store; 0x334..0x337 untouched)
    void* f338;                  // +0x338: list head / table base pointer (R at 0x668ef85, W at 0x668ef8d)
    std::uint64_t f340;          // +0x340: qword, set from stack slot +0x30 (W at 0x668efb4)
    std::uint64_t f348[2];       // +0x348: 16-byte block, set from stack slots +0x38/+0x40 (W at 0x668efc0)
    std::uint64_t f358;          // +0x358: qword, set from stack slot +0x48 (W at 0x668efcc)
    std::uint16_t f360;          // +0x360: word flag, cleared to 0 (W at 0x668ef1a)
};
#pragma pack(pop)

// Struct for base register rax: the 0x10-byte record allocated in block 0 and linked
// as the new list head [proven offsets]
#pragma pack(push, 1)
struct sub_668ef10_rax {
    void* f0;   // +0x00: back-pointer to the link field that references this record (W at 0x668ef6e and 0x668ef9a)
    void* f8;   // +0x08: cleared to 0 (W at 0x668ef5c)
};
#pragma pack(pop)

// Struct for base register rsp (the 0x50-byte local frame) [proven offsets]
#pragma pack(push, 1)
struct sub_668ef10_rsp {
    std::uint8_t pad0x00[0x28];  // +0x00..+0x27 shadow space / saved registers
    void* f28;                   // +0x28: scratch head pointer (W at 0x668ef64, R/W at 0x668ef88..0x668efe7)
    std::uint64_t f30[2];        // +0x30: zeroed pair; f30[0] -> self+0x340, f30[1] -> self+0x348 (W at 0x668ef35, R at 0x668efaf)
    std::uint64_t f40[2];        // +0x40: zeroed pair; f40[0] -> self+0x348, f40[1] -> self+0x358 (W at 0x668ef30, R at 0x668efc7)
};
#pragma pack(pop)

static_assert(offsetof(sub_668ef10_rcx, f0) == 0x0, "sub_0x668ef10 rcx+0x0 field");
static_assert(offsetof(sub_668ef10_rcx, f2a8) == 0x2a8, "sub_0x668ef10 rcx+0x2a8 field");
static_assert(offsetof(sub_668ef10_rcx, f2b0) == 0x2b0, "sub_0x668ef10 rcx+0x2b0 field");
static_assert(offsetof(sub_668ef10_rcx, f2c0) == 0x2c0, "sub_0x668ef10 rcx+0x2c0 field");
static_assert(offsetof(sub_668ef10_rcx, f2d0) == 0x2d0, "sub_0x668ef10 rcx+0x2d0 field");
static_assert(offsetof(sub_668ef10_rcx, f2ec) == 0x2ec, "sub_0x668ef10 rcx+0x2ec field");
static_assert(offsetof(sub_668ef10_rcx, f2f4) == 0x2f4, "sub_0x668ef10 rcx+0x2f4 field");
static_assert(offsetof(sub_668ef10_rcx, f2f8) == 0x2f8, "sub_0x668ef10 rcx+0x2f8 field");
static_assert(offsetof(sub_668ef10_rcx, f308) == 0x308, "sub_0x668ef10 rcx+0x308 field");
static_assert(offsetof(sub_668ef10_rcx, f318) == 0x318, "sub_0x668ef10 rcx+0x318 field");
static_assert(offsetof(sub_668ef10_rcx, f338) == 0x338, "sub_0x668ef10 rcx+0x338 field");
static_assert(offsetof(sub_668ef10_rcx, f340) == 0x340, "sub_0x668ef10 rcx+0x340 field");
static_assert(offsetof(sub_668ef10_rcx, f348) == 0x348, "sub_0x668ef10 rcx+0x348 field");
static_assert(offsetof(sub_668ef10_rcx, f358) == 0x358, "sub_0x668ef10 rcx+0x358 field");
static_assert(offsetof(sub_668ef10_rcx, f360) == 0x360, "sub_0x668ef10 rcx+0x360 field");
static_assert(sizeof(sub_668ef10_rcx) >= 0x362, "sub_0x668ef10 rcx sizeof lower bound");

static_assert(offsetof(sub_668ef10_rax, f0) == 0x0, "sub_0x668ef10 rax+0x0 field");
static_assert(offsetof(sub_668ef10_rax, f8) == 0x8, "sub_0x668ef10 rax+0x8 field");
static_assert(sizeof(sub_668ef10_rax) >= 0x10, "sub_0x668ef10 rax sizeof lower bound");

static_assert(offsetof(sub_668ef10_rsp, f28) == 0x28, "sub_0x668ef10 rsp+0x28 field");
static_assert(offsetof(sub_668ef10_rsp, f30) == 0x30, "sub_0x668ef10 rsp+0x30 field");
static_assert(offsetof(sub_668ef10_rsp, f40) == 0x40, "sub_0x668ef10 rsp+0x40 field");
static_assert(sizeof(sub_668ef10_rsp) >= 0x50, "sub_0x668ef10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): the sole argument arrives in RCX (the node object,
// `self`); the return value is the result of the sub_e935700 release call, returned
// in RAX (0x668effa call, 0x668f05e ret).
void* sub_668ef10(void* self);

} // namespace native::helpers