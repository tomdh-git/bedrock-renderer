#pragma once

#include "client/features/render/native/Lift.h"

namespace native::helpers {

// Typed state layout(s) for DrawItem writer B (pools + 0xC8 index record, kind +0x0A), reverse-engineered from the disassembly
// of [0x6768c70, 0x6769145), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_6768c70_self {
    std::uint8_t pad0x00[0x8];
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_self, pad0x00) == 0x0, "self+0x0");
static_assert(sizeof(sub_6768c70_self) >= 0x8, "self sizeof lower bound");

#pragma pack(push, 1)
struct sub_6768c70_state {
    std::uint8_t pad0x00[0x8];
    std::uint64_t buf200_begin;   // +0x08: u64 R/RW
    std::uint64_t buf200_end;     // +0x10: u64 R
    std::uint8_t pad0x18[0xf0];   // +0x18..+0x107 padding
    std::uint32_t pool1_begin;    // +0x108: u32 R
    std::uint8_t pad0x10c[0x4];   // +0x10C..+0x10F padding
    std::uint32_t pool1_end;      // +0x110: u32 R
    std::uint8_t pad0x114[0x51c]; // +0x114..+0x62f padding
    std::uint64_t buf4_begin;     // +0x630: u64 R
    std::uint64_t buf4_end;       // +0x638: u64 R/RW
    std::uint64_t buf4_cap;       // +0x640: u64 R
    std::uint64_t buf5_begin;     // +0x648: u64 R
    std::uint32_t buf5_end;       // +0x650: u32 R
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding
    std::uint64_t buf6_begin;     // +0x660: u64 R
    std::uint32_t buf6_end;       // +0x668: u32 R
    std::uint8_t pad0x66c[0x24];  // +0x66c..+0x68f padding
    std::uint64_t buf3_begin;     // +0x690: u64 R
    std::uint64_t buf3_end;       // +0x698: u64 R/RW
    std::uint64_t buf3_cap;       // +0x6a0: u64 R
    std::uint8_t pad0x6a8[0xa8];  // +0x6a8..+0x74f padding
    std::uint64_t buf2_begin;     // +0x750: u64 R
    std::uint64_t buf2_end;       // +0x758: u64 R/RW
    std::uint64_t buf2_cap;       // +0x760: u64 R
    std::uint64_t buf1_begin;     // +0x768: u64 R
    std::uint64_t buf1_end;       // +0x770: u64 R/RW
    std::uint64_t buf1_cap;       // +0x778: u64 R
    std::uint32_t pool2_begin;    // +0x780: u32 R
    std::uint8_t pad0x784[0x4];   // +0x784..+0x787 padding
    std::uint32_t pool2_end;      // +0x788: u32 R
    std::uint8_t pad0x78c[0x114]; // +0x78C..+0x89F padding
    std::uint64_t buf7_begin;     // +0x8a0: u64 R
    std::uint64_t buf7_end;       // +0x8a8: u64 R/RW
    std::uint64_t buf7_cap;       // +0x8b0: u64 R
};
#pragma pack(pop)

static_assert(offsetof(sub_6768c70_state, buf200_begin) == 0x8, "state+0x8");
static_assert(offsetof(sub_6768c70_state, buf200_end) == 0x10, "state+0x10");
static_assert(offsetof(sub_6768c70_state, pool1_begin) == 0x108, "state+0x108");
static_assert(offsetof(sub_6768c70_state, pool1_end) == 0x110, "state+0x110");
static_assert(offsetof(sub_6768c70_state, buf4_begin) == 0x630, "state+0x630");
static_assert(offsetof(sub_6768c70_state, buf4_end) == 0x638, "state+0x638");
static_assert(offsetof(sub_6768c70_state, buf4_cap) == 0x640, "state+0x640");
static_assert(offsetof(sub_6768c70_state, buf5_begin) == 0x648, "state+0x648");
static_assert(offsetof(sub_6768c70_state, buf5_end) == 0x650, "state+0x650");
static_assert(offsetof(sub_6768c70_state, buf6_begin) == 0x660, "state+0x660");
static_assert(offsetof(sub_6768c70_state, buf6_end) == 0x668, "state+0x668");
static_assert(offsetof(sub_6768c70_state, buf3_begin) == 0x690, "state+0x690");
static_assert(offsetof(sub_6768c70_state, buf3_end) == 0x698, "state+0x698");
static_assert(offsetof(sub_6768c70_state, buf3_cap) == 0x6a0, "state+0x6a0");
static_assert(offsetof(sub_6768c70_state, buf2_begin) == 0x750, "state+0x750");
static_assert(offsetof(sub_6768c70_state, buf2_end) == 0x758, "state+0x758");
static_assert(offsetof(sub_6768c70_state, buf2_cap) == 0x760, "state+0x760");
static_assert(offsetof(sub_6768c70_state, buf1_begin) == 0x768, "state+0x768");
static_assert(offsetof(sub_6768c70_state, buf1_end) == 0x770, "state+0x770");
static_assert(offsetof(sub_6768c70_state, buf1_cap) == 0x778, "state+0x778");
static_assert(offsetof(sub_6768c70_state, pool2_begin) == 0x780, "state+0x780");
static_assert(offsetof(sub_6768c70_state, pool2_end) == 0x788, "state+0x788");
static_assert(offsetof(sub_6768c70_state, buf7_begin) == 0x8a0, "state+0x8a0");
static_assert(offsetof(sub_6768c70_state, buf7_end) == 0x8a8, "state+0x8a8");
static_assert(offsetof(sub_6768c70_state, buf7_cap) == 0x8b0, "state+0x8b0");
static_assert(sizeof(sub_6768c70_state) >= 0x8b1, "state sizeof lower bound");

#pragma pack(push, 1)
struct sub_6768c70_rdx {
    std::uint16_t f0;   // +0x00: u16 W
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_rdx, f0) == 0x0, "rdx+0x0");
static_assert(sizeof(sub_6768c70_rdx) >= 0x2, "rdx sizeof lower bound");

#pragma pack(push, 1)
struct sub_6768c70_r8 {
    std::uint16_t f0;   // +0x00: u16 R
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_r8, f0) == 0x0, "r8+0x0");
static_assert(sizeof(sub_6768c70_r8) >= 0x2, "r8 sizeof lower bound");

#pragma pack(push, 1)
struct sub_6768c70_r9 {
    std::uint64_t f0[2];   // +0x00: 16-byte block R/W
    std::uint32_t f10;     // +0x10: u32 R/W
    std::uint8_t  f14;     // +0x14: u8 R/W
    std::uint8_t  pad0x15[0x3];
    float         f18;     // +0x18: float R/W
    float         f1c;     // +0x1c: float R/W
    float         f20;     // +0x20: float R/W
    float         f24;     // +0x24: float R/W
    std::uint64_t f28[2];  // +0x28: 16-byte block R/W
    std::uint64_t f38[2];  // +0x38: 16-byte block R/W
    std::uint8_t  pad0x48[0x38];  // +0x48..+0x7F padding
    std::uint64_t f80;     // +0x80: qword R/W
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_6768c70_r9, f10) == 0x10, "r9+0x10");
static_assert(offsetof(sub_6768c70_r9, f14) == 0x14, "r9+0x14");
static_assert(offsetof(sub_6768c70_r9, f18) == 0x18, "r9+0x18");
static_assert(offsetof(sub_6768c70_r9, f28) == 0x28, "r9+0x28");
static_assert(offsetof(sub_6768c70_r9, f38) == 0x38, "r9+0x38");
static_assert(offsetof(sub_6768c70_r9, f80) == 0x80, "r9+0x80");
static_assert(sizeof(sub_6768c70_r9) >= 0x88, "r9 sizeof lower bound");

#pragma pack(push, 1)
struct sub_6768c70_gameData {
    void* f0;   // +0x00: vtable pointer
    void* f8;   // +0x08
    void* f10;  // +0x10: vtable slot 2
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_gameData, f0) == 0x0, "gameData+0x0");
static_assert(offsetof(sub_6768c70_gameData, f8) == 0x8, "gameData+0x8");
static_assert(offsetof(sub_6768c70_gameData, f10) == 0x10, "gameData+0x10");
static_assert(sizeof(sub_6768c70_gameData) >= 0x18, "gameData sizeof lower bound");

#pragma pack(push, 1)
struct sub_6768c70_frame {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8[2];
    std::uint64_t f18[2];
    std::uint64_t f28[2];
    std::uint64_t f38[2];
    std::uint64_t f48[2];
    std::uint64_t f58[2];
    std::uint64_t f68;
    std::uint8_t pad0x70[0x7];
    std::uint8_t stateByte;
    std::uint64_t f78;
    std::uint8_t pad0x80[0x50];
    std::int64_t  fd0;
    std::int64_t  fd8;
    std::int64_t  fe0;
    std::int64_t  fe8;
    std::int64_t  ff0;
    std::int64_t  ff8;
};
#pragma pack(pop)
static_assert(offsetof(sub_6768c70_frame, f58) == 0x58, "frame+0x58");
static_assert(offsetof(sub_6768c70_frame, stateByte) == 0x77, "frame+0x77");
static_assert(offsetof(sub_6768c70_frame, fd0) == 0xd0, "frame+0xd0");
static_assert(offsetof(sub_6768c70_frame, fd8) == 0xd8, "frame+0xd8");
static_assert(offsetof(sub_6768c70_frame, fe0) == 0xe0, "frame+0xe0");
static_assert(offsetof(sub_6768c70_frame, fe8) == 0xe8, "frame+0xe8");
static_assert(offsetof(sub_6768c70_frame, ff0) == 0xf0, "frame+0xf0");
static_assert(offsetof(sub_6768c70_frame, ff8) == 0xf8, "frame+0xf8");

// Callees (lift set, called through their native symbols).
void* sub_5aba5c0(void* self);
uintptr_t sub_67693f0(void* a0, void* a1);
void* sub_675f3b0(void* a0, void* a1);
uintptr_t sub_6760710(void* self, void* a1, void* a2);
void* sub_6760a80(void* a0, void* a1, void* a2);
void* sub_675fb30(void* a0, void* a1);
void* sub_6762270(void* a0, void* a1, void* a2, void* a3);

// extern "C" callees outside the lift set.
extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2);
extern "C" void* sub_14db710(void* a0, void* a1, void* a2);
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2);

namespace native { namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} }

void* sub_eec6ec0(void* dst, const void* src, size_t n);

uintptr_t sub_6768c70(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10);

} // namespace native::helpers