#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_c270330, reconstructed from the disassembly of
// [0xc270330, 0xc270454), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come from the instruction operands. One struct per dereferenced
// base register.

// Base register rcx: the object handed to this function (a0).
#pragma pack(push, 1)
struct sub_c270330_rcx {
    void* f0;               // +0x00: owned child object pointer (read and written)
    std::uint32_t f8;       // +0x08: 32-bit word produced by sub_eec58f0 (written)
};
#pragma pack(pop)

// Base register rax/rdi: the newly allocated child object.
#pragma pack(push, 1)
struct sub_c270330_rax {
    void* f0;               // +0x00: vtable pointer written from lea 0xF478B40
    void* f8;               // +0x08: allocator vtable slot 1 (read as [vtable+8])
    std::uint8_t pad0x10[0x28];   // +0x10..+0x37 padding
    void* f38;              // +0x38: back pointer to this object
    void* f40;              // +0x40: intrusive list anchor (points at itself)
    void* f48;              // +0x48: intrusive list anchor (points at f40)
    std::uint32_t f50;      // +0x50: 32-bit word cleared then passed to sub_eec5870
    std::uint8_t pad0x54[0x4];    // +0x54..+0x57 padding
    std::uint64_t f58[2];   // +0x58: zeroed qwords (movups)
    std::uint64_t f68[2];   // +0x68: zeroed qwords (movups)
    std::uint64_t f78[2];   // +0x78: zeroed qwords (movups)
    std::uint64_t f88[2];   // +0x88: zeroed qwords (movups)
    std::uint64_t f98;      // +0x98: zeroed qword
};
#pragma pack(pop)

// Base register rsp: outgoing stack argument slots used by the final call.
#pragma pack(push, 1)
struct sub_c270330_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f shadow space / unused
    std::uint32_t f20;            // +0x20: 5th argument slot (dword, cleared)
    std::uint8_t pad0x24[0x4];    // +0x24..+0x27 padding
    std::uint8_t f28;             // +0x28: 6th argument slot (byte, cleared)
};
#pragma pack(pop)

static_assert(offsetof(sub_c270330_rcx, f0) == 0x0, "sub_c270330 rcx+0x0 field");
static_assert(offsetof(sub_c270330_rcx, f8) == 0x8, "sub_c270330 rcx+0x8 field");
static_assert(sizeof(sub_c270330_rcx) >= 0x9, "sub_c270330 rcx sizeof lower bound");

static_assert(offsetof(sub_c270330_rax, f0) == 0x0, "sub_c270330 rax+0x0 field");
static_assert(offsetof(sub_c270330_rax, f8) == 0x8, "sub_c270330 rax+0x8 field");
static_assert(offsetof(sub_c270330_rax, f38) == 0x38, "sub_c270330 rax+0x38 field");
static_assert(offsetof(sub_c270330_rax, f40) == 0x40, "sub_c270330 rax+0x40 field");
static_assert(offsetof(sub_c270330_rax, f48) == 0x48, "sub_c270330 rax+0x48 field");
static_assert(offsetof(sub_c270330_rax, f50) == 0x50, "sub_c270330 rax+0x50 field");
static_assert(offsetof(sub_c270330_rax, f58) == 0x58, "sub_c270330 rax+0x58 field");
static_assert(offsetof(sub_c270330_rax, f68) == 0x68, "sub_c270330 rax+0x68 field");
static_assert(offsetof(sub_c270330_rax, f78) == 0x78, "sub_c270330 rax+0x78 field");
static_assert(offsetof(sub_c270330_rax, f88) == 0x88, "sub_c270330 rax+0x88 field");
static_assert(offsetof(sub_c270330_rax, f98) == 0x98, "sub_c270330 rax+0x98 field");
static_assert(sizeof(sub_c270330_rax) >= 0xa0, "sub_c270330 rax sizeof lower bound");

static_assert(offsetof(sub_c270330_rsp, f20) == 0x20, "sub_c270330 rsp+0x20 field");
static_assert(offsetof(sub_c270330_rsp, f28) == 0x28, "sub_c270330 rsp+0x28 field");
static_assert(sizeof(sub_c270330_rsp) >= 0x29, "sub_c270330 rsp sizeof lower bound");

// x64 Microsoft ABI: the function reads its first argument from rcx and returns
// nothing; the final call is a void submit whose rax is not part of the contract.
void sub_c270330(void* self);

} // namespace native::helpers
