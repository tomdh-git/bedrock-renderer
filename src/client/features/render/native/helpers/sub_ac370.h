#pragma once

namespace native::helpers {

// State layouts for sub_ac370, [0xac370, 0xac4e9), Minecraft Windows 1.26.62.01.
// Offsets and widths are proven from the instruction operands; field NAMES are
// the lift's interpretation. One struct per base register that is dereferenced.
// Each struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. sizeof is a lower bound, not an
// exact size (the real object may have more fields).

// Base register rax/rcx: the TLS slot object reached via
//   rax = *(gs:[0x58] + tlsIndex*8)    (tlsIndex = data_128767c8)
//   rcx = the same slot after reload
// Offsets observed: +0x4 u32 R (0xac3b2), +0x160 u64 R/W (0xac3fc, 0xac40b, 0xac43f), +0x168 u32 R/W (0xac38b, 0xac439)
#pragma pack(push, 1)
struct sub_ac370_tls {
    std::uint8_t pad0x00[0x4];
    std::uint32_t seq;       // +0x04: std::uint32_t R   (0xac3b2: cmp eax,[rcx+4])
    std::uint8_t pad0x08[0x158];
    std::uint64_t head;      // +0x160: std::uint64_t R/W (0xac3fc:R, 0xac40b:W, 0xac43f:W)
    std::uint32_t flags;     // +0x168: std::uint32_t R/W (0xac38b:R, 0xac439:W)
};
#pragma pack(pop)

// Base register rsi: the self object passed in RCX (stored in rsi).
// Offsets observed: +0x10 u64 W (0xac403), +0x18 u64 W (0xac407)
#pragma pack(push, 1)
struct sub_ac370_self {
    std::uint8_t pad0x00[0x10];
    std::uint64_t next;      // +0x10: std::uint64_t W   (0xac403: mov [rsi+0x10],rdx)
    std::uint64_t headRef;   // +0x18: std::uint64_t W   (0xac407: mov [rsi+0x18],rcx)
};
#pragma pack(pop)

static_assert(offsetof(sub_ac370_tls, seq) == 0x4, "sub_ac370 tls+0x4 field");
static_assert(offsetof(sub_ac370_tls, head) == 0x160, "sub_ac370 tls+0x160 field");
static_assert(offsetof(sub_ac370_tls, flags) == 0x168, "sub_ac370 tls+0x168 field");
static_assert(sizeof(sub_ac370_tls) >= 0x16c, "sub_ac370 tls sizeof lower bound");

static_assert(offsetof(sub_ac370_self, next) == 0x10, "sub_ac370 self+0x10 field");
static_assert(offsetof(sub_ac370_self, headRef) == 0x18, "sub_ac370 self+0x18 field");
static_assert(sizeof(sub_ac370_self) >= 0x20, "sub_ac370 self sizeof lower bound");

// Exact x64 Microsoft ABI mirror of the original function.
// RCX = self. Return: RAX = result of the tail call to sub_eec5a10 (block 4),
// or noreturn via int3 (block 9).
uintptr_t sub_ac370(void* self);

} // namespace native::helpers
