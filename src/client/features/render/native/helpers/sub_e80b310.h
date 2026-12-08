#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_e80b310, recovered from the disassembly of
// [0xe80b310, 0xe80b774), Minecraft Windows 1.26.62.01. Offsets and widths are
// taken directly from the instruction operands. Layouts are packed so each
// field sits exactly at its observed offset.

// RCX (self) = RendererContextD3D12 base slot 58 object.
#pragma pack(push, 1)
struct sub_e80b310_rcx {
    void* f0;                      // +0x00: first pointer of the context
    std::uint8_t pad0x08[0x270];   // +0x08..+0x277
    std::uint32_t f278;            // 0xe80b55c: feature-level selector
    std::uint8_t pad0x27c[0x28];   // +0x27c..+0x2a3
    std::uint32_t f2a4;            // 0xe80b38b: device-creation flag selector
    std::uint8_t pad0x2a8[0x08];   // +0x2a8..+0x2af
    std::uint32_t f2b0;            // 0xe80b332: enables bit 6 of the config qword
    std::uint8_t pad0x2b4[0x14c];  // +0x2b4..+0x3ff
    void* f400;                    // 0xe80b408: pointer to the device object
    std::uint8_t pad0x408[0xc9c2cc]; // +0x408..+0xc9c6d3
    std::uint8_t fc9c6d4;          // 0xe80b33f: byte shifted into bit 21
};
#pragma pack(pop)

// Device object; first qword is its vtable pointer.
#pragma pack(push, 1)
struct sub_e80b310_obj {
    void* f0;                      // 0xe80b40f: vtable pointer
};
#pragma pack(pop)

// Vtable of the device object; slot 13 is the dispatch entry.
#pragma pack(push, 1)
struct sub_e80b310_rax {
    std::uint8_t pad0x00[0x68];    // +0x00..+0x67
    void* f68;                     // 0xe80b412: slot 13 dispatch function
};
#pragma pack(pop)

// 16-byte format table row (R14).
#pragma pack(push, 1)
struct sub_e80b310_entry {
    std::uint32_t f0;              // 0xe80b3f4/0xe80b49a: format code, index 0
    std::uint32_t pad0x04;         // +0x04
    std::uint32_t f8;              // 0xe80b3f4: format code, index 1
    std::uint32_t fc;              // 0xe80b3f8: secondary format code
};
#pragma pack(pop)

// Local stack frame (RSP).
#pragma pack(push, 1)
struct sub_e80b310_rsp {
    std::uint8_t pad0x00[0x28];    // +0x00..+0x27
    std::uint8_t f28;              // +0x28: descriptor bytes used by the dispatcher
    std::uint8_t pad0x29[0x03];    // +0x29..+0x2b
    std::uint32_t f2c;             // +0x2c: dispatcher status/word
    std::uint32_t f30;             // +0x30: dispatcher flag/word
    std::uint8_t pad0x34[0x04];    // +0x34..+0x37
    std::uint64_t f38;             // +0x38: stacked security cookie
};
#pragma pack(pop)

static_assert(offsetof(sub_e80b310_rcx, f0) == 0x0, "sub_0xe80b310 rcx+0x0 field");
static_assert(offsetof(sub_e80b310_rcx, f278) == 0x278, "sub_0xe80b310 rcx+0x278 field");
static_assert(offsetof(sub_e80b310_rcx, f2a4) == 0x2a4, "sub_0xe80b310 rcx+0x2a4 field");
static_assert(offsetof(sub_e80b310_rcx, f2b0) == 0x2b0, "sub_0xe80b310 rcx+0x2b0 field");
static_assert(offsetof(sub_e80b310_rcx, f400) == 0x400, "sub_0xe80b310 rcx+0x400 field");
static_assert(offsetof(sub_e80b310_rcx, fc9c6d4) == 0xc9c6d4, "sub_0xe80b310 rcx+0xc9c6d4 field");
static_assert(sizeof(sub_e80b310_rcx) >= 0xc9c6d5, "sub_0xe80b310 rcx sizeof lower bound");

static_assert(offsetof(sub_e80b310_obj, f0) == 0x0, "sub_0xe80b310 obj+0x0 field");

static_assert(offsetof(sub_e80b310_rax, f68) == 0x68, "sub_0xe80b310 vtable+0x68 field");
static_assert(sizeof(sub_e80b310_rax) >= 0x70, "sub_0xe80b310 vtable sizeof lower bound");

static_assert(offsetof(sub_e80b310_entry, f0) == 0x0, "sub_0xe80b310 entry+0x0 field");
static_assert(offsetof(sub_e80b310_entry, f8) == 0x8, "sub_0xe80b310 entry+0x8 field");
static_assert(offsetof(sub_e80b310_entry, fc) == 0xc, "sub_0xe80b310 entry+0xc field");
static_assert(sizeof(sub_e80b310_entry) == 0x10, "sub_0xe80b310 entry size");

static_assert(offsetof(sub_e80b310_rsp, f28) == 0x28, "sub_0xe80b310 rsp+0x28 field");
static_assert(offsetof(sub_e80b310_rsp, f2c) == 0x2c, "sub_0xe80b310 rsp+0x2c field");
static_assert(offsetof(sub_e80b310_rsp, f30) == 0x30, "sub_0xe80b310 rsp+0x30 field");
static_assert(offsetof(sub_e80b310_rsp, f38) == 0x38, "sub_0xe80b310 rsp+0x38 field");
static_assert(sizeof(sub_e80b310_rsp) >= 0x40, "sub_0xe80b310 rsp sizeof lower bound");

// x64 Microsoft ABI: RCX = self (RendererContextD3D12). Return value is the
// value left in RAX, i.e. the stacked security cookie after its XOR with RSP.
uintptr_t sub_e80b310(void* self);

} // namespace native::helpers
