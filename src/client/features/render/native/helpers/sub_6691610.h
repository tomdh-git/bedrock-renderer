#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6691610, reverse-engineered from the disassembly
// of [0x6691610, 0x66917a5), Minecraft Windows 1.26.62.01.
// Fields are named by their role (names are reverse-engineering decisions; offsets/widths/signedness
// come from the instruction operands). One struct per dereferenced base register.
// Each struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound.

// rcx = `self`: frame-graph object being appended to.
// +0x00: vtable slot-1 read by the allocator calls (dead read).
// +0x340: array base (pointer to pointer).
// +0x348: element count used for indexing.
// +0x350: index mask.
// +0x358: element count (decremented by this function).
#pragma pack(push, 1)
struct sub_6691610_self {
    void* f0;                                    // +0x00: R (slot-1 vtable read)
    std::uint8_t pad0x08[0x338];                 // +0x08..0x33f
    void** f340;                                  // +0x340: R/W (array base)
    std::uint64_t f348;                          // +0x348: R/W (element count used for indexing)
    std::uint64_t f350;                          // +0x350: R/W (index mask)
    std::uint64_t f358;                          // +0x358: R/W (element count)
};
#pragma pack(pop)

// rdx = `out`: output object receiving the allocated record and metadata.
// +0x00: receives record pointer.
// +0x08: two pointer slots -> after sub_675b650, [0]=array base, [1]=count.
// +0x10: two 64-bit slots -> [0]=head/free-list, [1]=size/count word.
#pragma pack(push, 1)
struct sub_6691610_out {
    void* f0;                                    // +0x00: R/W (receives record pointer)
    void* f8[2];                                 // +0x08: R/W ([0]=array base, [1]=count)
    std::uint64_t f18[2];                        // +0x18: R/W ([0]=head/free-list, [1]=size/count word)
};
#pragma pack(pop)

// rax = `record`: freshly allocated record object.
// +0x00: receives out pointer (8-byte store).
// +0x08: next-pointer field.
// +0x20: size/count word.
#pragma pack(push, 1)
struct sub_6691610_record {
    void* f0;                                    // +0x00: R/W (receives out pointer; 8-byte store)
    void* f8;                                    // +0x08: R/W (next-pointer field)
    std::uint8_t pad0x10[0x10];                  // +0x10..0x1f
    std::uint64_t f20;                           // +0x20: R/W (size/count word)
};
#pragma pack(pop)

static_assert(offsetof(sub_6691610_self, f0) == 0x0, "sub_6691610 self+0x0 field");
static_assert(offsetof(sub_6691610_self, f340) == 0x340, "sub_6691610 self+0x340 field");
static_assert(offsetof(sub_6691610_self, f348) == 0x348, "sub_6691610 self+0x348 field");
static_assert(offsetof(sub_6691610_self, f350) == 0x350, "sub_6691610 self+0x350 field");
static_assert(offsetof(sub_6691610_self, f358) == 0x358, "sub_6691610 self+0x358 field");
static_assert(sizeof(sub_6691610_self) >= 0x360, "sub_6691610 self sizeof lower bound");

static_assert(offsetof(sub_6691610_out, f0) == 0x0, "sub_6691610 out+0x0 field");
static_assert(offsetof(sub_6691610_out, f8) == 0x8, "sub_6691610 out+0x8 field");
static_assert(offsetof(sub_6691610_out, f18) == 0x18, "sub_6691610 out+0x18 field");
static_assert(sizeof(sub_6691610_out) >= 0x28, "sub_6691610 out sizeof lower bound");

static_assert(offsetof(sub_6691610_record, f0) == 0x0, "sub_6691610 record+0x0 field");
static_assert(offsetof(sub_6691610_record, f8) == 0x8, "sub_6691610 record+0x8 field");
static_assert(offsetof(sub_6691610_record, f20) == 0x20, "sub_6691610 record+0x20 field");
static_assert(sizeof(sub_6691610_record) >= 0x28, "sub_6691610 record sizeof lower bound");

// Signature (x64 Microsoft ABI): self in RCX, out in RDX, return value in RAX (rax = out).
sub_6691610_out* sub_6691610(sub_6691610_self* self, sub_6691610_out* out);

} // namespace native::helpers
