#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_663e500, reverse-engineered from the disassembly
// of [0x663e500, 0x663f469), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come from the instruction operands. Every struct is packed so each declared field
// sits exactly at its observed offset; sizeof is therefore a lower bound.

#pragma pack(push, 1)
struct sub_663e500_rcx {
    std::uint64_t f0;            // +0x00: vtable-class pointer (R cited: 0x663e648)
    std::uint8_t pad0x08[0x20];
    void* f28;                   // +0x28: object pointer (R cited: 0x663e64b)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663e500_rdx {
    std::uint64_t f0;            // +0x00: result slot 0 (W cited: 0x663f247)
    std::uint64_t f8;            // +0x08: result slot 1 (R/W cited: 0x663f24a, 0x663f24e)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663e500_r8 {
    std::uint64_t f0;            // +0x00: element count (R cited: 0x663e538)
    std::uint64_t f8;            // +0x08: source data pointer (R cited: 0x663e53b)
    std::uint8_t f10;            // +0x10: mode selector (R cited: 0x663e533)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663e500_r14 {
    std::uint8_t pad0x00[0xc];
    std::uint32_t fc;            // +0x0c: weak reference count (R/W cited: 0x663e9ff)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_663e500_rdi {
    std::uint8_t pad0x00[0x950];
    std::uint8_t f950;           // +0x950: flag byte (R cited: 0x663e699)
};
#pragma pack(pop)

static_assert(offsetof(sub_663e500_rcx, f0) == 0x0, "sub_0x663e500 rcx+0x0");
static_assert(offsetof(sub_663e500_rcx, f28) == 0x28, "sub_0x663e500 rcx+0x28");
static_assert(sizeof(sub_663e500_rcx) >= 0x30, "sub_0x663e500 rcx size");

static_assert(offsetof(sub_663e500_rdx, f0) == 0x0, "sub_0x663e500 rdx+0x0");
static_assert(offsetof(sub_663e500_rdx, f8) == 0x8, "sub_0x663e500 rdx+0x8");
static_assert(sizeof(sub_663e500_rdx) >= 0x10, "sub_0x663e500 rdx size");

static_assert(offsetof(sub_663e500_r8, f0) == 0x0, "sub_0x663e500 r8+0x0");
static_assert(offsetof(sub_663e500_r8, f8) == 0x8, "sub_0x663e500 r8+0x8");
static_assert(offsetof(sub_663e500_r8, f10) == 0x10, "sub_0x663e500 r8+0x10");
static_assert(sizeof(sub_663e500_r8) >= 0x11, "sub_0x663e500 r8 size");

static_assert(offsetof(sub_663e500_r14, fc) == 0xc, "sub_0x663e500 r14+0xc");
static_assert(sizeof(sub_663e500_r14) >= 0x10, "sub_0x663e500 r14 size");

static_assert(offsetof(sub_663e500_rdi, f950) == 0x950, "sub_0x663e500 rdi+0x950");
static_assert(sizeof(sub_663e500_rdi) >= 0x951, "sub_0x663e500 rdi size");

// Signature (x64 Microsoft ABI): rcx = state object, rdx = result pair, r8 = input view.
void sub_663e500(sub_663e500_rcx* a0, sub_663e500_rdx* a1, sub_663e500_r8* a2);

} // namespace native::helpers
