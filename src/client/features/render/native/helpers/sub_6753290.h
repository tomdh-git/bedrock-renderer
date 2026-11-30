#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6753290, reverse-engineered from the disassembly
// of [0x6753290, 0x6753655), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness are taken straight from the instruction operands.
// Field names reflect the role each field plays in the weighted-blend the code performs.

// a0 (rcx/rax): output record written by the function. 16 bytes are written on the
// copy path (movups), and field-by-field on the blend path.
#pragma pack(push, 1)
struct sub_6753290_out {
    float v0;            // +0x00: float W  (0x67535e5 movlps low lane)
    float v1;            // +0x04: float W  (0x67535e5 movlps high lane)
    float f8;            // +0x08: float W  (0x67535e8 movss)
    std::uint8_t fC;     // +0x0C: u8 W     (0x67535ee)
    std::uint8_t fD;     // +0x0D: u8 W     (0x67535f2)
    std::uint8_t pad0E[2]; // +0x0E..+0x0F (covered by the 16-byte movups copy)
};
#pragma pack(pop)

// a2 (r8): blend state. f0 is the base of an array of 0x248-byte entries;
// f18..f1f are the eight entry indices, f20..f3c the eight weights, f40 the enable flag.
#pragma pack(push, 1)
struct sub_6753290_r8 {
    void* f0;            // +0x00: void* R  (0x67532f4 mov rcx,[r8])
    std::uint8_t pad0x08[0x10]; // +0x08..+0x17
    std::uint8_t f18;    // +0x18: u8 R  index 0 (0x67532f7)
    std::uint8_t f19;    // +0x19: u8 R  index 1 (0x675331d)
    std::uint8_t f1a;    // +0x1a: u8 R  index 2 (0x6753351)
    std::uint8_t f1b;    // +0x1b: u8 R  index 3 (0x67533a0)
    std::uint8_t f1c;    // +0x1c: u8 R  index 4 (0x67533e0)
    std::uint8_t f1d;    // +0x1d: u8 R  index 5 (0x6753420)
    std::uint8_t f1e;    // +0x1e: u8 R  index 6 (0x675345b)
    std::uint8_t f1f;    // +0x1f: u8 R  index 7 (0x6753495)
    float f20;           // +0x20: float R weight 0 (0x67532fc)
    float f24;           // +0x24: float R weight 1 (0x6753322)
    float f28;           // +0x28: float R weight 2 (0x6753356)
    float f2c;           // +0x2c: float R weight 3 (0x67533a5)
    float f30;           // +0x30: float R weight 4 (0x67533e5)
    float f34;           // +0x34: float R weight 5 (0x6753425)
    float f38;           // +0x38: float R weight 6 (0x6753460)
    float f3c;           // +0x3c: float R weight 7 (0x675348f)
    std::uint8_t f40;    // +0x40: u8 R  enable (0x67532e9)
    std::uint8_t pad0x41[7]; // +0x41..+0x47
};
#pragma pack(pop)

// Array entry (stride 0x248) referenced through a2->f0. Only the tail fields are touched.
#pragma pack(push, 1)
struct sub_6753290_entry {
    std::uint8_t pad0[0x238]; // +0x000..+0x237
    float f238;          // +0x238: float R  vec2 lane 0 (0x67534d3 movsd low)
    float f23c;          // +0x23c: float R  vec2 lane 1 (0x67534d3 movsd high)
    float f240;          // +0x240: float R  scalar    (0x6753309 movss)
    std::uint8_t f244;   // +0x244: u8 R    flag byte a (0x6753340)
    std::uint8_t f245;   // +0x245: u8 R    flag byte b (0x6753349)
    std::uint8_t pad0x246[2]; // +0x246..+0x247 (read as part of the dword at +0x244)
};
#pragma pack(pop)

static_assert(offsetof(sub_6753290_out, v0) == 0x0, "out+0x0");
static_assert(offsetof(sub_6753290_out, v1) == 0x4, "out+0x4");
static_assert(offsetof(sub_6753290_out, f8) == 0x8, "out+0x8");
static_assert(offsetof(sub_6753290_out, fC) == 0xC, "out+0xC");
static_assert(offsetof(sub_6753290_out, fD) == 0xD, "out+0xD");
static_assert(sizeof(sub_6753290_out) >= 0x10, "out sizeof");

static_assert(offsetof(sub_6753290_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_6753290_r8, f18) == 0x18, "r8+0x18");
static_assert(offsetof(sub_6753290_r8, f19) == 0x19, "r8+0x19");
static_assert(offsetof(sub_6753290_r8, f1a) == 0x1a, "r8+0x1a");
static_assert(offsetof(sub_6753290_r8, f1b) == 0x1b, "r8+0x1b");
static_assert(offsetof(sub_6753290_r8, f1c) == 0x1c, "r8+0x1c");
static_assert(offsetof(sub_6753290_r8, f1d) == 0x1d, "r8+0x1d");
static_assert(offsetof(sub_6753290_r8, f1e) == 0x1e, "r8+0x1e");
static_assert(offsetof(sub_6753290_r8, f1f) == 0x1f, "r8+0x1f");
static_assert(offsetof(sub_6753290_r8, f20) == 0x20, "r8+0x20");
static_assert(offsetof(sub_6753290_r8, f24) == 0x24, "r8+0x24");
static_assert(offsetof(sub_6753290_r8, f28) == 0x28, "r8+0x28");
static_assert(offsetof(sub_6753290_r8, f2c) == 0x2c, "r8+0x2c");
static_assert(offsetof(sub_6753290_r8, f30) == 0x30, "r8+0x30");
static_assert(offsetof(sub_6753290_r8, f34) == 0x34, "r8+0x34");
static_assert(offsetof(sub_6753290_r8, f38) == 0x38, "r8+0x38");
static_assert(offsetof(sub_6753290_r8, f3c) == 0x3c, "r8+0x3c");
static_assert(offsetof(sub_6753290_r8, f40) == 0x40, "r8+0x40");
static_assert(sizeof(sub_6753290_r8) >= 0x48, "r8 sizeof");

static_assert(offsetof(sub_6753290_entry, f238) == 0x238, "entry+0x238");
static_assert(offsetof(sub_6753290_entry, f23c) == 0x23c, "entry+0x23c");
static_assert(offsetof(sub_6753290_entry, f240) == 0x240, "entry+0x240");
static_assert(offsetof(sub_6753290_entry, f244) == 0x244, "entry+0x244");
static_assert(offsetof(sub_6753290_entry, f245) == 0x245, "entry+0x245");
static_assert(sizeof(sub_6753290_entry) >= 0x248, "entry sizeof");

// x64 Microsoft ABI: rcx = a0 (out), rdx = a1 (inline 16-byte source), r8 = a2 (state).
// Returns void (ret with no value set).
void sub_6753290(sub_6753290_out* a0, const void* a1, const sub_6753290_r8* a2);

} // namespace native::helpers