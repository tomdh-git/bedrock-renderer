#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_c296b50, reverse engineered from the disassembly of
// [0xc296b50, 0xc296fb1). Offsets and widths come from the instruction operands.
// The layouts are packed so each field sits at its observed offset; the real
// objects may carry additional compiler padding, so sizeof is a lower bound.

#pragma pack(push, 1)

// Control block referenced by the smart-pointer-like pairs (vtable + two refcounts).
struct sub_c296b50_ctrl {
    void* f0;              // +0x00 vtable pointer (slots 0 and 1 are dispatched)
    std::uint32_t f8;      // +0x08 shared refcount (lock inc/dec)
    std::uint32_t fC;      // +0x0C weak refcount   (lock dec)
};

// this / rcx.
struct sub_c296b50_rcx {
    std::uint16_t f00;       // +0x00 id (compared with 0xFFFF, written from builder result)
    std::uint8_t  pad02[0x06];
    std::uint8_t  f08[0x08]; // +0x08..0x10 copied header (u16 at +0x08, u16 at +0x0C)
    std::uint8_t  f10[0x08]; // +0x10..0x18 copied header (byte at +0x15)
    std::uint64_t f18;       // +0x18..0x20 copied header (u16 at +0x18, u32 at +0x1C)
    std::uint8_t  f20[0x10]; // +0x20..0x30 inline string buffer
    std::uint64_t f30;       // +0x30 string length
    std::uint64_t f38;       // +0x38 string capacity
    std::uint32_t f40;       // +0x40
    std::uint16_t f44;       // +0x44
    std::uint8_t  pad46[0x2a]; // +0x46..0x70
    void* f70;               // +0x70 object pointer (from the fourth argument pair)
    void* f78;               // +0x78 control-block pointer (from the fourth argument pair)
    std::uint8_t  pad80[0x10]; // +0x80..0x90
    void* f90;               // +0x90 object pointer (from the third argument pair)
    void* f98;               // +0x98 control-block pointer (from the third argument pair)
    std::uint32_t fA0;       // +0xA0
};

// Third argument pair (r8): object pointer + control block.
struct sub_c296b50_r8 {
    void* f0;                // +0x00
    void* f8;                // +0x08
};

// Fourth argument pair (r9): object pointer + control block.
struct sub_c296b50_r9 {
    void* f0;                // +0x00
    void* f8;                // +0x08
};

// Descriptor pointed to by the fifth argument.
struct sub_c296b50_desc {
    std::uint32_t f00;       // +0x00 (also read as u16 at +0x00)
    std::uint16_t f04;       // +0x04
    std::uint16_t pad06;     // +0x06
    std::uint32_t f08;       // +0x08 type id
    std::uint8_t  f0C;       // +0x0C
    std::uint8_t  f0D;       // +0x0D selector (0..3 index the dispatch table)
    std::uint16_t f0E;       // +0x0E
    std::uint32_t f10;       // +0x10
    std::uint32_t f14;       // +0x14
    std::uint64_t f18;       // +0x18 string data (pointer or inline byte 0)
    std::uint64_t f20;       // +0x20
    std::uint64_t f28;       // +0x28 string length
    std::uint64_t f30;       // +0x30 string capacity
    std::uint32_t f38;       // +0x38
    std::uint16_t f3C;       // +0x3C
};

// Result structure (second argument, rdx).
struct sub_c296b50_out {
    std::uint32_t f0;        // +0x00 status / low half of the stored pointer
    std::uint32_t f0hi;      // +0x04
    std::uint8_t  f8;        // +0x08 flag
};

#pragma pack(pop)

static_assert(offsetof(sub_c296b50_ctrl, f0) == 0x00, "sub_c296b50_ctrl+0x00");
static_assert(offsetof(sub_c296b50_ctrl, f8) == 0x08, "sub_c296b50_ctrl+0x08");
static_assert(offsetof(sub_c296b50_ctrl, fC) == 0x0C, "sub_c296b50_ctrl+0x0C");

static_assert(offsetof(sub_c296b50_rcx, f00) == 0x00, "sub_c296b50_rcx+0x00");
static_assert(offsetof(sub_c296b50_rcx, f08) == 0x08, "sub_c296b50_rcx+0x08");
static_assert(offsetof(sub_c296b50_rcx, f10) == 0x10, "sub_c296b50_rcx+0x10");
static_assert(offsetof(sub_c296b50_rcx, f18) == 0x18, "sub_c296b50_rcx+0x18");
static_assert(offsetof(sub_c296b50_rcx, f20) == 0x20, "sub_c296b50_rcx+0x20");
static_assert(offsetof(sub_c296b50_rcx, f30) == 0x30, "sub_c296b50_rcx+0x30");
static_assert(offsetof(sub_c296b50_rcx, f38) == 0x38, "sub_c296b50_rcx+0x38");
static_assert(offsetof(sub_c296b50_rcx, f40) == 0x40, "sub_c296b50_rcx+0x40");
static_assert(offsetof(sub_c296b50_rcx, f44) == 0x44, "sub_c296b50_rcx+0x44");
static_assert(offsetof(sub_c296b50_rcx, f70) == 0x70, "sub_c296b50_rcx+0x70");
static_assert(offsetof(sub_c296b50_rcx, f78) == 0x78, "sub_c296b50_rcx+0x78");
static_assert(offsetof(sub_c296b50_rcx, f90) == 0x90, "sub_c296b50_rcx+0x90");
static_assert(offsetof(sub_c296b50_rcx, f98) == 0x98, "sub_c296b50_rcx+0x98");
static_assert(offsetof(sub_c296b50_rcx, fA0) == 0xA0, "sub_c296b50_rcx+0xA0");
static_assert(sizeof(sub_c296b50_rcx) >= 0xA4, "sub_c296b50_rcx size");

static_assert(offsetof(sub_c296b50_r8, f0) == 0x00, "sub_c296b50_r8+0x00");
static_assert(offsetof(sub_c296b50_r8, f8) == 0x08, "sub_c296b50_r8+0x08");
static_assert(sizeof(sub_c296b50_r8) >= 0x10, "sub_c296b50_r8 size");
static_assert(offsetof(sub_c296b50_r9, f0) == 0x00, "sub_c296b50_r9+0x00");
static_assert(offsetof(sub_c296b50_r9, f8) == 0x08, "sub_c296b50_r9+0x08");
static_assert(sizeof(sub_c296b50_r9) >= 0x10, "sub_c296b50_r9 size");

static_assert(offsetof(sub_c296b50_desc, f00) == 0x00, "sub_c296b50_desc+0x00");
static_assert(offsetof(sub_c296b50_desc, f04) == 0x04, "sub_c296b50_desc+0x04");
static_assert(offsetof(sub_c296b50_desc, f08) == 0x08, "sub_c296b50_desc+0x08");
static_assert(offsetof(sub_c296b50_desc, f0C) == 0x0C, "sub_c296b50_desc+0x0C");
static_assert(offsetof(sub_c296b50_desc, f0D) == 0x0D, "sub_c296b50_desc+0x0D");
static_assert(offsetof(sub_c296b50_desc, f10) == 0x10, "sub_c296b50_desc+0x10");
static_assert(offsetof(sub_c296b50_desc, f14) == 0x14, "sub_c296b50_desc+0x14");
static_assert(offsetof(sub_c296b50_desc, f18) == 0x18, "sub_c296b50_desc+0x18");
static_assert(offsetof(sub_c296b50_desc, f28) == 0x28, "sub_c296b50_desc+0x28");
static_assert(offsetof(sub_c296b50_desc, f30) == 0x30, "sub_c296b50_desc+0x30");
static_assert(offsetof(sub_c296b50_desc, f38) == 0x38, "sub_c296b50_desc+0x38");
static_assert(offsetof(sub_c296b50_desc, f3C) == 0x3C, "sub_c296b50_desc+0x3C");
static_assert(sizeof(sub_c296b50_desc) >= 0x3E, "sub_c296b50_desc size");

static_assert(offsetof(sub_c296b50_out, f0) == 0x00, "sub_c296b50_out+0x00");
static_assert(offsetof(sub_c296b50_out, f8) == 0x08, "sub_c296b50_out+0x08");
static_assert(sizeof(sub_c296b50_out) >= 0x09, "sub_c296b50_out size");

// x64 Microsoft ABI: this, result, third pair, fourth pair, descriptor, literal.
void* sub_c296b50(void* self, void* out, void* a2, void* a3, void* desc, std::uint64_t arg6);

} // namespace native::helpers
