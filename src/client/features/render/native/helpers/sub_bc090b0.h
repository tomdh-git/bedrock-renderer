#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc090b0, reverse-engineered from the disassembly
// of [0xbc090b0, 0xbc09243), Minecraft Windows 1.26.62.01.
// Fields accessed by the function; offsetof() matches observed offsets.

// Struct for base register rcx (= rax on entry, written at the end).
// Accessed offsets: 0x00, 0x08, 0x10, 0x18 (all written, 8 bytes each).
#pragma pack(push, 1)
struct sub_bc090b0_rcx {
    std::uint64_t f0;   // +0x00: rcx+0x00 written at 0xbc09229 (W)
    std::uint64_t f8;   // +0x08: rcx+0x08 written at 0xbc0922c (W)
    std::uint64_t f10;  // +0x10: rcx+0x10 written at 0xbc09230 (W)
    std::uint64_t f18;  // +0x18: rcx+0x18 written at 0xbc09234 (W)
};
#pragma pack(pop)

// Struct for base register rdx (read-only).
// Accessed offsets: 0x00 (pointer read at 0xbc090bd), 0x08 (read at 0xbc090c0),
// 0x18 (read at 0xbc09213).
#pragma pack(push, 1)
struct sub_bc090b0_rdx {
    std::uintptr_t f0;    // +0x00: rdx+0x00 read at 0xbc090bd (R) - array base pointer
    std::uintptr_t f8;    // +0x08: rdx+0x08 read at 0xbc090c0 (R) - array end pointer
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;  // +0x18: rdx+0x18 read at 0xbc09213 (R) - base offset
};
#pragma pack(pop)

// Struct for base register r8 (read-only).
// Accessed offsets: 0x00 (read at 0xbc090da), 0x08 (read at 0xbc090dd).
#pragma pack(push, 1)
struct sub_bc090b0_r8 {
    std::uintptr_t f0;   // +0x00: r8+0x00 read at 0xbc090da (R) - pointer value
    std::uint8_t f8;    // +0x08: r8+0x08 read at 0xbc090dd (R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc090b0_rcx, f0) == 0x0, "sub_0xbc090b0 rcx+0x0 field");
static_assert(offsetof(sub_bc090b0_rcx, f8) == 0x8, "sub_0xbc090b0 rcx+0x8 field");
static_assert(offsetof(sub_bc090b0_rcx, f10) == 0x10, "sub_0xbc090b0 rcx+0x10 field");
static_assert(offsetof(sub_bc090b0_rcx, f18) == 0x18, "sub_0xbc090b0 rcx+0x18 field");
static_assert(sizeof(sub_bc090b0_rcx) == 0x20, "sub_0xbc090b0 rcx sizeof");

static_assert(offsetof(sub_bc090b0_rdx, f0) == 0x0, "sub_0xbc090b0 rdx+0x0 field");
static_assert(offsetof(sub_bc090b0_rdx, f8) == 0x8, "sub_0xbc090b0 rdx+0x8 field");
static_assert(offsetof(sub_bc090b0_rdx, f18) == 0x18, "sub_0xbc090b0 rdx+0x18 field");
static_assert(sizeof(sub_bc090b0_rdx) == 0x20, "sub_0xbc090b0 rdx sizeof");

static_assert(offsetof(sub_bc090b0_r8, f0) == 0x0, "sub_0xbc090b0 r8+0x0 field");
static_assert(offsetof(sub_bc090b0_r8, f8) == 0x8, "sub_0xbc090b0 r8+0x8 field");
static_assert(sizeof(sub_bc090b0_r8) >= 0x9, "sub_0xbc090b0 r8 sizeof lower bound");


// Signature (x64 Microsoft ABI).
// Returns pointer to an array element descriptor written through rcx.
// rcx = dest base (returns rax), rdx = array header, r8 = key object.
std::uintptr_t sub_bc090b0(sub_bc090b0_rcx* self, sub_bc090b0_rdx* a1, const sub_bc090b0_r8* a2);

} // namespace native::helpers
