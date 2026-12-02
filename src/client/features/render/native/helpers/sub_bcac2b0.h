#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_bcac2b0 ([0xbcac2b0, 0xbcac38c)).
// Offsets/widths are [proven] from the instruction operands; field NAMES/MEANINGS
// are reverse-engineered but the offsets are fixed and must not move.
// The structs are packed(1) so every declared field sits exactly at its observed
// offset; sizeof is a lower bound because the real object may have more padding.

// rcx: the 'self' object. +0x48 is the entries-array pointer, +0x52 is the count.
#pragma pack(push, 1)
struct SubBcac2b0Self {
    std::uint8_t pad0x00[0x48];   // +0x00..0x47 no observed access
    void* entries;      // +0x48: pointer to array of entry slots (stride 0x30)
    std::uint8_t pad0x50[0x2];   // +0x50..0x51 no observed access
    std::uint16_t count; // +0x52: number of entries (u16)
};
#pragma pack(pop)

// rdx: the output object. +0x00 is a byte (low byte of dword write on success);
// +0x02 is a byte written as 0 on the not-found path.
#pragma pack(push, 1)
struct SubBcac2b0Out {
    std::uint8_t f0;   // +0x00: u8 W (0xbcac358 low byte of dword)
    std::uint8_t pad0x01[0x1];   // +0x01 padding
    std::uint8_t flag2;    // +0x02: u8 W (0xbcac35c)
};
#pragma pack(pop)

// r8: argument 3, dereferenced to obtain the comparand qword at +0x00.
#pragma pack(push, 1)
struct SubBcac2b0Arg3 {
    std::uint64_t comparand; // +0x00: u64 R (0xbcac2e0)
};
#pragma pack(pop)

// rax: the entries base pointer read from self->entries (+0x00).
#pragma pack(push, 1)
struct SubBcac2b0Base {
    void* entries; // +0x00: ptr R/RW (0xbcac2e9 RW, 0xbcac2f0 R)
};
#pragma pack(pop)

// rdi: an entry object. +0x28 is the qword compared against *arg3.
#pragma pack(push, 1)
struct SubBcac2b0Entry {
    std::uint8_t pad0x00[0x28];   // +0x00..0x27 no observed access
    std::uint64_t f28;   // +0x28: u64 R (0xbcac2f3) -- cmp [rdi+0x28], r8 is 8-byte
};
#pragma pack(pop)

// rsp: stack slots referenced by this function.
#pragma pack(push, 1)
struct SubBcac2b0Stack {
    std::uint8_t pad0x00[0x20];   // +0x00..0x1f no observed access
    std::uint32_t f20;   // +0x20: u32 W (0xbcac32a)
    std::uint8_t pad0x24[0x8];   // +0x24..0x2b no observed access
    std::uint32_t f2c;   // +0x2c: u32 R/W (0xbcac31b W, 0xbcac332 R, 0xbcac354 R)
    // +0x2e: u8 W (0xbcac320) -- overlaps f2c high bytes; no separate field
    std::uint8_t f30;    // +0x30: u8 R (0xbcac337, address taken)
    std::uint8_t pad0x31[0xb];   // +0x31..0x3b no observed access
    std::uint8_t f3c;    // +0x3c: u8 W (0xbcac325)
    std::uint8_t pad0x3d[0x3];   // +0x3d..0x3f no observed access
    std::uint64_t f40;   // +0x40: u64 R/W (0xbcac2c0 W, 0xbcac360 R, 0xbcac37e R)
};
#pragma pack(pop)

static_assert(offsetof(SubBcac2b0Self, entries) == 0x48, "sub_0xbcac2b0 self+0x48 entries field");
static_assert(offsetof(SubBcac2b0Self, count) == 0x52, "sub_0xbcac2b0 self+0x52 count field");
static_assert(sizeof(SubBcac2b0Self) >= 0x54, "sub_0xbcac2b0 self sizeof lower bound");

static_assert(offsetof(SubBcac2b0Out, f0) == 0x0, "sub_0xbcac2b0 out+0x00 f0 field");
static_assert(offsetof(SubBcac2b0Out, flag2) == 0x2, "sub_0xbcac2b0 out+0x02 flag2 field");
static_assert(sizeof(SubBcac2b0Out) >= 0x3, "sub_0xbcac2b0 out sizeof lower bound");

static_assert(offsetof(SubBcac2b0Arg3, comparand) == 0x0, "sub_0xbcac2b0 arg3+0x00 comparand field");
static_assert(sizeof(SubBcac2b0Arg3) >= 0x8, "sub_0xbcac2b0 arg3 sizeof lower bound");

static_assert(offsetof(SubBcac2b0Base, entries) == 0x0, "sub_0xbcac2b0 base+0x00 entries field");
static_assert(sizeof(SubBcac2b0Base) >= 0x8, "sub_0xbcac2b0 base sizeof lower bound");

static_assert(offsetof(SubBcac2b0Entry, f28) == 0x28, "sub_0xbcac2b0 entry+0x28 f28 field");
static_assert(sizeof(SubBcac2b0Entry) >= 0x29, "sub_0xbcac2b0 entry sizeof lower bound");

static_assert(offsetof(SubBcac2b0Stack, f20) == 0x20, "sub_0xbcac2b0 rsp+0x20 f20 field");
static_assert(offsetof(SubBcac2b0Stack, f2c) == 0x2c, "sub_0xbcac2b0 rsp+0x2c f2c field");
static_assert(offsetof(SubBcac2b0Stack, f30) == 0x30, "sub_0xbcac2b0 rsp+0x30 f30 field");
static_assert(offsetof(SubBcac2b0Stack, f3c) == 0x3c, "sub_0xbcac2b0 rsp+0x3c f3c field");
static_assert(offsetof(SubBcac2b0Stack, f40) == 0x40, "sub_0xbcac2b0 rsp+0x40 f40 field");
static_assert(sizeof(SubBcac2b0Stack) >= 0x48, "sub_0xbcac2b0 rsp sizeof lower bound");

// The offsetof static_assert layout checks above live in this header.

// Signature (x64 Microsoft ABI): self=rcx, out=rdx, a3=r8, a4=r9; returns out.
uintptr_t sub_bcac2b0(void* self, void* out, void* a3, void* a4);

} // namespace native::helpers