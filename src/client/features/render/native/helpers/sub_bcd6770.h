#pragma once

namespace native::helpers {

// State layout for sub_bcd6770 ([0xbcd6770, 0xbcd683c)).
// One struct per base register that is dereferenced. Offsets and widths come
// straight from the instruction operands; field names describe the observed
// access. The structs are packed so offsetof() matches every observed offset;
// sizeof is a lower bound on the real object.

// Base register rsi (chain node): +0x00 link, +0x08 f8, +0x10 data, +0x20 size, +0x28 capacity
#pragma pack(push, 1)
struct sub_bcd6770_rsi {
    sub_bcd6770_rsi* link;        // +0x00: next chain node (R 0xbcd67de)
    std::uint64_t f8;             // +0x08: cleared to 0 (W 0xbcd6781)
    void* data;                   // +0x10: heap data pointer / SSO buffer start (R 0xbcd67f4, byte-W 0xbcd67c5)
    std::uint8_t pad0x18[0x8];    // +0x18..0x1f: no observed access (gap between data and size)
    std::uint64_t size;           // +0x20: buffer size (W 0xbcd67b5)
    std::uint64_t capacity;       // +0x28: buffer capacity (R 0xbcd67ea, W 0xbcd67bd)
};
#pragma pack(pop)

// Base register rcx (self): +0x08 gate, +0x10 first, +0x18 chain
#pragma pack(push, 1)
struct sub_bcd6770_rcx {
    std::uint8_t pad0x00[0x8];    // +0x00..0x07: no observed access
    std::uint64_t gate;           // +0x08: compared to 0; 0 => early return (R 0xbcd6776)
    std::uintptr_t* first;        // +0x10: the qword it points to is cleared (W 0xbcd678d)
    sub_bcd6770_rsi* chain;       // +0x18: chain head; chain+8 cleared, then iterated (R 0xbcd677d, R 0xbcd6794)
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd6770_rcx, gate) == 0x8, "sub_0xbcd6770 rcx+0x8 field");
static_assert(offsetof(sub_bcd6770_rcx, first) == 0x10, "sub_0xbcd6770 rcx+0x10 field");
static_assert(offsetof(sub_bcd6770_rcx, chain) == 0x18, "sub_0xbcd6770 rcx+0x18 field");
static_assert(sizeof(sub_bcd6770_rcx) >= 0x20, "sub_0xbcd6770 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd6770_rsi, link) == 0x0, "sub_0xbcd6770 rsi+0x0 field");
static_assert(offsetof(sub_bcd6770_rsi, f8) == 0x8, "sub_0xbcd6770 rsi+0x8 field");
static_assert(offsetof(sub_bcd6770_rsi, data) == 0x10, "sub_0xbcd6770 rsi+0x10 field");
static_assert(offsetof(sub_bcd6770_rsi, size) == 0x20, "sub_0xbcd6770 rsi+0x20 field");
static_assert(offsetof(sub_bcd6770_rsi, capacity) == 0x28, "sub_0xbcd6770 rsi+0x28 field");
static_assert(sizeof(sub_bcd6770_rsi) >= 0x30, "sub_0xbcd6770 rsi sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self pointer; RAX = [rcx+0x10] on the
// normal return path, undefined on the early-return path.
// 0xbcd6770  push rsi; 0xbcd6771  push rdi; 0xbcd6772  sub rsp,0x28; 0xbcd6776  cmp qword ptr [rcx+8],0
uintptr_t sub_bcd6770(void* self);

} // namespace native::helpers
