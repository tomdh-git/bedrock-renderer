#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6752df0, reverse-engineered from the disassembly
// of [0x6752df0, 0x6752fc5), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names and precise semantics
// are the reversal below. The structs are packed so every declared field sits
// exactly at its observed offset and offsetof() matches it. The real object may
// have compiler-inserted alignment padding, so sizeof is a lower bound.

// a1 / base rdx: the primary object.
//   entry_table  f0  : void*   base of the fixed entry table (entry stride 0x248,
//                        u16 key at +0x00, float value at +0x48)
//   index0..7    f18..f1f : uint8_t per-slot index bytes selecting an entry
//   color0..7    f20..f3c : float per-slot weights
//   flag         f40  : uint8_t when != 1 the function returns early
#pragma pack(push, 1)
struct sub_6752df0_a1 {
    void* entry_table;            // +0x00 f0  R
    std::uint8_t pad0x08[0x10];   // +0x08..0x17
    std::uint8_t index[8];        // +0x18 f18..f1f R
    float color[8];               // +0x20 f20..f3c R
    std::uint8_t flag;            // +0x40 f40 R
};
#pragma pack(pop)

// a2 / base r8: the hash-table context.
//   sentinel  f_a88 : void*   end-of-chain marker compared against chain pointers
//   chain_base f_a98 : void*   base of the 16-byte bucket slots
//   mask      f_ab0 : uint64_t hash mask ANDed into the computed bucket
#pragma pack(push, 1)
struct sub_6752df0_a2 {
    std::uint8_t pad0x00[0xa88];  // +0x00..0xa87
    void* sentinel;               // +0xa88 f_a88 R
    std::uint8_t pad0xa90[0x8];   // +0xa90..0xa97
    void* chain_base;             // +0xa98 f_a98 R
    std::uint8_t pad0xaa0[0x10];  // +0xaa0..0xaaf
    std::uint64_t mask;           // +0xab0 f_ab0 R
};
#pragma pack(pop)

// Chain node / base rbx:
//   next  f8  : void*   next node pointer
//   key   f10 : uint16_t full u16 key compared against the entry key (fixed from uint8_t)
//   value f14 : float    matched node's float value
#pragma pack(push, 1)
struct sub_6752df0_node {
    std::uint8_t pad0x00[0x8];    // +0x00..0x07
    void* next;                   // +0x08 f8 R
    std::uint16_t key;            // +0x10 f10 R
    std::uint8_t pad0x12[0x2];    // +0x12..0x13
    float value;                  // +0x14 f14 R
};
#pragma pack(pop)

// Fixed table entry / base rax (entry stride 0x248):
//   key   f0  : uint16_t at +0x00
//   value f48 : float    at +0x48
#pragma pack(push, 1)
struct sub_6752df0_entry {
    std::uint16_t key;            // +0x00 f0 R
    std::uint8_t pad0x02[0x46];   // +0x02..0x47
    float value;                  // +0x48 f48 R
};
#pragma pack(pop)

static_assert(offsetof(sub_6752df0_a1, entry_table) == 0x0, "a1+0x0 field");
static_assert(offsetof(sub_6752df0_a1, index) == 0x18, "a1+0x18 field");
static_assert(offsetof(sub_6752df0_a1, color) == 0x20, "a1+0x20 field");
static_assert(offsetof(sub_6752df0_a1, flag) == 0x40, "a1+0x40 field");
static_assert(sizeof(sub_6752df0_a1) >= 0x41, "a1 sizeof lower bound");

static_assert(offsetof(sub_6752df0_a2, sentinel) == 0xa88, "a2+0xa88 field");
static_assert(offsetof(sub_6752df0_a2, chain_base) == 0xa98, "a2+0xa98 field");
static_assert(offsetof(sub_6752df0_a2, mask) == 0xab0, "a2+0xab0 field");
static_assert(sizeof(sub_6752df0_a2) >= 0xab8, "a2 sizeof lower bound");

static_assert(offsetof(sub_6752df0_node, next) == 0x8, "node+0x8 field");
static_assert(offsetof(sub_6752df0_node, key) == 0x10, "node+0x10 field");
static_assert(offsetof(sub_6752df0_node, value) == 0x14, "node+0x14 field");
static_assert(sizeof(sub_6752df0_node) >= 0x18, "node sizeof lower bound");

static_assert(offsetof(sub_6752df0_entry, key) == 0x0, "entry+0x0 field");
static_assert(offsetof(sub_6752df0_entry, value) == 0x48, "entry+0x48 field");
static_assert(sizeof(sub_6752df0_entry) >= 0x4c, "entry sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX/self is clobbered before any read, so it is dead on entry.
//   RDX = a1 (primary object), R8 = a2 (hash context).
//   Result is returned in XMM0 as a float.
float sub_6752df0(void* self, void* a1, void* a2);

} // namespace native::helpers
