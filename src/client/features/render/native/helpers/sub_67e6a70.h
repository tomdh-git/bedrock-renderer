#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_67e6a70, reverse-engineered from the disassembly
// of [0x67e6a70, 0x67e707f), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come straight from the instruction operands.
// The packed structs pin every field to its observed offset; sizeof is a lower bound.

// Per-thread frame-data block returned by sub_5aba5c0 (held in rsi).
#pragma pack(push, 1)
struct sub_67e6a70_frame {
    std::uint8_t pad0x00[0x8];      // +0x00..+0x07
    std::uint64_t vtable1;          // +0x08: record vector begin (read at 0x67e6fe8)
    std::uint64_t vtable2;          // +0x10: record vector end   (read at 0x67e6fec)
    std::uint8_t pad0x18[0x540];    // +0x18..+0x557
    std::uint64_t bytes_begin;      // +0x558: byte vector begin
    std::uint64_t bytes_end;        // +0x560: byte vector end
    std::uint64_t bytes_cap;        // +0x568: byte vector capacity
    std::uint8_t pad0x570[0xd8];    // +0x570..+0x647
    std::uint64_t xf_begin;         // +0x648: transform vector begin
    std::uint64_t xf_end;           // +0x650: transform vector end
    std::uint8_t pad0x658[0xf8];    // +0x658..+0x74f
    std::uint64_t mat_begin;        // +0x750: material vector begin
    std::uint64_t mat_end;          // +0x758: material vector end
    std::uint64_t mat_cap;          // +0x760: material vector capacity
    std::uint64_t vtx_begin;        // +0x768: vertex vector begin
    std::uint64_t vtx_end;          // +0x770: vertex vector end
    std::uint64_t vtx_cap;          // +0x778: vertex vector capacity
    std::uint64_t rec_begin;        // +0x780: 0x58 record vector begin
    std::uint64_t rec_end;          // +0x788: 0x58 record vector end
    std::uint8_t pad0x790[0xf8];    // +0x790..+0x887
    std::uint64_t idx_begin;        // +0x888: index vector begin
    std::uint64_t idx_end;          // +0x890: index vector end
    std::uint64_t idx_cap;          // +0x898: index vector capacity
    std::uint64_t ibuf_begin;       // +0x8a0: uint16 vector begin
    std::uint64_t ibuf_end;         // +0x8a8: uint16 vector end
    std::uint64_t ibuf_cap;         // +0x8b0: uint16 vector capacity
};
#pragma pack(pop)

// Source record consumed through r8/a3 (0x48 variant) and r9/a4 (0x58 variant).
// The 0x58 copy reads through +0x56, so the struct covers the full 0x58 bytes.
#pragma pack(push, 1)
struct sub_67e6a70_src {
    std::uint64_t f00[2];           // +0x00: 16 bytes
    std::uint32_t f10;              // +0x10: copied dword
    std::uint8_t f14;               // +0x14: copied byte
    std::uint8_t pad0x15[0x3];      // +0x15..+0x17
    float f18;                      // +0x18
    float f1c;                      // +0x1c
    float f20;                      // +0x20
    float f24;                      // +0x24
    std::uint64_t f28[2];           // +0x28: 16 bytes
    std::uint8_t f38[0xf];          // +0x38: 15 bytes (last overlaps f47)
    std::uint64_t f47[2];           // +0x47: 16 bytes
    std::uint8_t pad0x57[0x29];     // +0x57..+0x7f
    std::uint64_t f80;              // +0x80: moved ownership pointer
};
#pragma pack(pop)

// 0xC8-byte output record built at rbp-0x50 and pushed into the frame's record vector.
#pragma pack(push, 1)
struct sub_67e6a70_out {
    std::uint64_t header;           // +0x00
    std::uint8_t pad0x08[0x8];      // +0x08..+0x0f
    std::uint16_t f10;              // +0x10
    std::uint16_t f12;              // +0x12
    std::uint8_t pad0x14[0x14];     // +0x14..+0x27
    std::uint16_t f28;              // +0x28
    std::uint16_t f2a;              // +0x2a
    std::uint16_t f2c;              // +0x2c
    std::uint8_t pad0x2e[0x14];     // +0x2e..+0x41
    std::uint16_t f42;              // +0x42
    std::uint8_t pad0x44[0x12];     // +0x44..+0x55
    std::uint16_t f56;              // +0x56
    std::uint8_t pad0x58[0x70];     // +0x58..+0xc7
};
#pragma pack(pop)

static_assert(offsetof(sub_67e6a70_frame, vtable1) == 0x8, "sub_0x67e6a70 frame+0x8");
static_assert(offsetof(sub_67e6a70_frame, vtable2) == 0x10, "sub_0x67e6a70 frame+0x10");
static_assert(offsetof(sub_67e6a70_frame, bytes_begin) == 0x558, "sub_0x67e6a70 frame+0x558");
static_assert(offsetof(sub_67e6a70_frame, bytes_end) == 0x560, "sub_0x67e6a70 frame+0x560");
static_assert(offsetof(sub_67e6a70_frame, bytes_cap) == 0x568, "sub_0x67e6a70 frame+0x568");
static_assert(offsetof(sub_67e6a70_frame, xf_begin) == 0x648, "sub_0x67e6a70 frame+0x648");
static_assert(offsetof(sub_67e6a70_frame, xf_end) == 0x650, "sub_0x67e6a70 frame+0x650");
static_assert(offsetof(sub_67e6a70_frame, mat_begin) == 0x750, "sub_0x67e6a70 frame+0x750");
static_assert(offsetof(sub_67e6a70_frame, mat_end) == 0x758, "sub_0x67e6a70 frame+0x758");
static_assert(offsetof(sub_67e6a70_frame, mat_cap) == 0x760, "sub_0x67e6a70 frame+0x760");
static_assert(offsetof(sub_67e6a70_frame, vtx_begin) == 0x768, "sub_0x67e6a70 frame+0x768");
static_assert(offsetof(sub_67e6a70_frame, vtx_end) == 0x770, "sub_0x67e6a70 frame+0x770");
static_assert(offsetof(sub_67e6a70_frame, vtx_cap) == 0x778, "sub_0x67e6a70 frame+0x778");
static_assert(offsetof(sub_67e6a70_frame, rec_begin) == 0x780, "sub_0x67e6a70 frame+0x780");
static_assert(offsetof(sub_67e6a70_frame, rec_end) == 0x788, "sub_0x67e6a70 frame+0x788");
static_assert(offsetof(sub_67e6a70_frame, idx_begin) == 0x888, "sub_0x67e6a70 frame+0x888");
static_assert(offsetof(sub_67e6a70_frame, idx_end) == 0x890, "sub_0x67e6a70 frame+0x890");
static_assert(offsetof(sub_67e6a70_frame, idx_cap) == 0x898, "sub_0x67e6a70 frame+0x898");
static_assert(offsetof(sub_67e6a70_frame, ibuf_begin) == 0x8a0, "sub_0x67e6a70 frame+0x8a0");
static_assert(offsetof(sub_67e6a70_frame, ibuf_end) == 0x8a8, "sub_0x67e6a70 frame+0x8a8");
static_assert(offsetof(sub_67e6a70_frame, ibuf_cap) == 0x8b0, "sub_0x67e6a70 frame+0x8b0");
static_assert(sizeof(sub_67e6a70_frame) >= 0x8b8, "sub_0x67e6a70 frame sizeof lower bound");

static_assert(offsetof(sub_67e6a70_src, f00) == 0x0, "sub_0x67e6a70 src+0x0");
static_assert(offsetof(sub_67e6a70_src, f10) == 0x10, "sub_0x67e6a70 src+0x10");
static_assert(offsetof(sub_67e6a70_src, f14) == 0x14, "sub_0x67e6a70 src+0x14");
static_assert(offsetof(sub_67e6a70_src, f18) == 0x18, "sub_0x67e6a70 src+0x18");
static_assert(offsetof(sub_67e6a70_src, f1c) == 0x1c, "sub_0x67e6a70 src+0x1c");
static_assert(offsetof(sub_67e6a70_src, f20) == 0x20, "sub_0x67e6a70 src+0x20");
static_assert(offsetof(sub_67e6a70_src, f24) == 0x24, "sub_0x67e6a70 src+0x24");
static_assert(offsetof(sub_67e6a70_src, f28) == 0x28, "sub_0x67e6a70 src+0x28");
static_assert(offsetof(sub_67e6a70_src, f38) == 0x38, "sub_0x67e6a70 src+0x38");
static_assert(offsetof(sub_67e6a70_src, f47) == 0x47, "sub_0x67e6a70 src+0x47");
static_assert(offsetof(sub_67e6a70_src, f80) == 0x80, "sub_0x67e6a70 src+0x80");
static_assert(sizeof(sub_67e6a70_src) >= 0x88, "sub_0x67e6a70 src sizeof lower bound");

static_assert(offsetof(sub_67e6a70_out, header) == 0x0, "sub_0x67e6a70 out+0x0");
static_assert(offsetof(sub_67e6a70_out, f10) == 0x10, "sub_0x67e6a70 out+0x10");
static_assert(offsetof(sub_67e6a70_out, f12) == 0x12, "sub_0x67e6a70 out+0x12");
static_assert(offsetof(sub_67e6a70_out, f28) == 0x28, "sub_0x67e6a70 out+0x28");
static_assert(offsetof(sub_67e6a70_out, f2a) == 0x2a, "sub_0x67e6a70 out+0x2a");
static_assert(offsetof(sub_67e6a70_out, f2c) == 0x2c, "sub_0x67e6a70 out+0x2c");
static_assert(offsetof(sub_67e6a70_out, f42) == 0x42, "sub_0x67e6a70 out+0x42");
static_assert(offsetof(sub_67e6a70_out, f56) == 0x56, "sub_0x67e6a70 out+0x56");
static_assert(sizeof(sub_67e6a70_out) == 0xc8, "sub_0x67e6a70 out size");

// x64 Microsoft ABI: rcx=a1, rdx=a2, r8=a3, r9=a4, [rbp+0xF0]=a5, [rbp+0xF8]=a6.
std::uintptr_t sub_67e6a70(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);

} // namespace native::helpers
