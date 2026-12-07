#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_bc73ed0, reverse-engineered from the disassembly
// of [0xbc73ed0, 0xbc7411d). Offsets/widths come from the instruction operands
// (static_assert below); field names describe the role evidenced by the code.

// rc = object whose first qword is a vtable (0xbc73f8c: mov rax,[rcx]).
#pragma pack(push, 1)
struct sub_bc73ed0_rcx {
    void* vtable;   // +0x00: void* R // vtable slot 1
};
#pragma pack(pop)

// Object returned by the vtable slot-1 allocation call. +0x10 receives "TEX\0".
#pragma pack(push, 1)
struct sub_bc73ed0_rax {
    void*   data;       // +0x00: void*  W // 0xbc73fc9
    std::uint32_t size; // +0x08: u32    W // 0xbc73fbd = 0x1C
    std::uint8_t pad0x0c[0x4];
    char    text[0x1C]; // +0x10: char[] W // 0xbc7403f memcpy destination
};
#pragma pack(pop)

// Raw stack frame of the function plus its incoming stack arguments.
#pragma pack(push, 1)
struct sub_bc73ed0_rsp {
    std::uint8_t  pad0x00[0x20];
    std::uint64_t arg5;        // +0x20: outgoing arg dword/low
    std::uint32_t arg6;        // +0x28: outgoing arg / bool flag
    std::uint8_t  pad0x2c[0xe];
    std::uint16_t result;      // +0x3a: u16 R/W out of sub_bc73770
    std::uint32_t header;      // +0x3c: "TEX\0" magic 0x00584554
    std::uint32_t f40;         // +0x40: u32 W (a5)
    std::uint16_t f44;         // +0x44: u16 W (a1)
    std::uint16_t f46;         // +0x46: u16 W (a2)
    std::uint16_t f48;         // +0x48: u16 W (a3)
    std::uint16_t f4a;         // +0x4a: u16 W = 1
    std::uint8_t  f4c;         // +0x4c: u8  W (length byte)
    std::uint8_t  f4d;         // +0x4d: u8  W = 0
    std::uint8_t  pad0x4e[0x2];
    void*         f50;         // +0x50: void* W (a7)
    void*         obj58;       // +0x58: void* W (imageBase+0xF441980)
    void*         obj60;       // +0x60: void* W (imageBase+0xF441990)
    void*         f68;         // +0x68: void* W (&frame[0x90])
    void*         f70;         // +0x70: void* W (text buffer)
    std::uint64_t f78;         // +0x78: u64 W/R cursor
    std::uint64_t f80;         // +0x80: u64 W/R high-water
    std::uint64_t f88;         // +0x88: u64 W = 0x1C
    void*         obj90;       // +0x90: void* W (imageBase+0xF4419A0)
    void*         f98;         // +0x98: void* W (text buffer)
    std::uint32_t fa0;         // +0xa0: u32 W = 0x1C
    std::uint8_t  pad0xa4[0x4];
    void*         desc_a8;     // +0xa8: void* W (imageBase+0xF847A07)
    std::uint32_t fb0;         // +0xb0: u32 W = 0
    std::uint8_t  pad0xb4[0x4];
    std::uint32_t fb8;         // +0xb8: u32 W = 0
    std::uint8_t  pad0xbc[0x4];
    void*         desc_c0;     // +0xc0: void* W (imageBase+0xF847A07)
    std::uint32_t fc8;         // +0xc8: u32 W = 0
    std::uint8_t  pad0xcc[0x4];
    std::uint32_t fd0;         // +0xd0: u32 W = 0
    std::uint8_t  pad0xd4[0x6c];
    std::uint32_t in_a5;       // +0x140: u32 R (5th argument)
    std::uint8_t  pad0x144[0x4];
    std::uint32_t in_a6;       // +0x148: u32 R (6th argument)
    std::uint8_t  pad0x14c[0x4];
    void*         in_a7;       // +0x150: void* R (7th argument)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc73ed0_rcx, vtable) == 0x00, "rcx vtable");
static_assert(sizeof(sub_bc73ed0_rcx) == 0x08, "rcx size");

static_assert(offsetof(sub_bc73ed0_rax, data) == 0x00, "rax data");
static_assert(offsetof(sub_bc73ed0_rax, size) == 0x08, "rax size");
static_assert(offsetof(sub_bc73ed0_rax, text) == 0x10, "rax text");

static_assert(offsetof(sub_bc73ed0_rsp, arg5) == 0x20, "rsp arg5");
static_assert(offsetof(sub_bc73ed0_rsp, arg6) == 0x28, "rsp arg6");
static_assert(offsetof(sub_bc73ed0_rsp, result) == 0x3a, "rsp result");
static_assert(offsetof(sub_bc73ed0_rsp, header) == 0x3c, "rsp header");
static_assert(offsetof(sub_bc73ed0_rsp, f40) == 0x40, "rsp f40");
static_assert(offsetof(sub_bc73ed0_rsp, f44) == 0x44, "rsp f44");
static_assert(offsetof(sub_bc73ed0_rsp, f46) == 0x46, "rsp f46");
static_assert(offsetof(sub_bc73ed0_rsp, f48) == 0x48, "rsp f48");
static_assert(offsetof(sub_bc73ed0_rsp, f4a) == 0x4a, "rsp f4a");
static_assert(offsetof(sub_bc73ed0_rsp, f4c) == 0x4c, "rsp f4c");
static_assert(offsetof(sub_bc73ed0_rsp, f4d) == 0x4d, "rsp f4d");
static_assert(offsetof(sub_bc73ed0_rsp, f50) == 0x50, "rsp f50");
static_assert(offsetof(sub_bc73ed0_rsp, obj58) == 0x58, "rsp obj58");
static_assert(offsetof(sub_bc73ed0_rsp, obj60) == 0x60, "rsp obj60");
static_assert(offsetof(sub_bc73ed0_rsp, f68) == 0x68, "rsp f68");
static_assert(offsetof(sub_bc73ed0_rsp, f70) == 0x70, "rsp f70");
static_assert(offsetof(sub_bc73ed0_rsp, f78) == 0x78, "rsp f78");
static_assert(offsetof(sub_bc73ed0_rsp, f80) == 0x80, "rsp f80");
static_assert(offsetof(sub_bc73ed0_rsp, f88) == 0x88, "rsp f88");
static_assert(offsetof(sub_bc73ed0_rsp, obj90) == 0x90, "rsp obj90");
static_assert(offsetof(sub_bc73ed0_rsp, f98) == 0x98, "rsp f98");
static_assert(offsetof(sub_bc73ed0_rsp, fa0) == 0xa0, "rsp fa0");
static_assert(offsetof(sub_bc73ed0_rsp, desc_a8) == 0xa8, "rsp desc_a8");
static_assert(offsetof(sub_bc73ed0_rsp, fb0) == 0xb0, "rsp fb0");
static_assert(offsetof(sub_bc73ed0_rsp, fb8) == 0xb8, "rsp fb8");
static_assert(offsetof(sub_bc73ed0_rsp, desc_c0) == 0xc0, "rsp desc_c0");
static_assert(offsetof(sub_bc73ed0_rsp, fc8) == 0xc8, "rsp fc8");
static_assert(offsetof(sub_bc73ed0_rsp, fd0) == 0xd0, "rsp fd0");
static_assert(offsetof(sub_bc73ed0_rsp, in_a5) == 0x140, "rsp in_a5");
static_assert(offsetof(sub_bc73ed0_rsp, in_a6) == 0x148, "rsp in_a6");
static_assert(offsetof(sub_bc73ed0_rsp, in_a7) == 0x150, "rsp in_a7");

// x64 Microsoft ABI: rcx, rdx, r8, r9, then stack args at +0x140/+0x148/+0x150
// relative to the post-prologue rsp. Return is the u16 written to [rsp+0x3A].
std::uint16_t sub_bc73ed0(std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
                          std::uint32_t a4, std::uint32_t a5, std::uint32_t a6,
                          void* a7);

} // namespace native::helpers
