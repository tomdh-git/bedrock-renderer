#pragma once

namespace native::helpers {

// State layouts for sub_66e6240, read from the operands in [0x66e6240, 0x66e637a)
// (Minecraft Windows 1.26.62.01). Offsets, widths and signedness are proven by the
// instructions cited next to each field; names describe the role the code gives them.

// Refcounted control block reached through self+0x170 and through item+0x08.
// MSVC shared_ptr control block: vfptr at +0x00, strong count (_Uses) at +0x08,
// weak count (_Weaks) at +0x0c. Slot 0 is _Destroy, slot 1 is _Delete_this.
struct sub_66e6240_ref_block {
    void** vptr;                  // +0x00, read 0x66e6269, 0x66e627e, 0x66e62ce, 0x66e62e3
    volatile long uses;           // +0x08, lock dec 0x66e6263, 0x66e62c8
    volatile long weaks;          // +0x0c, lock dec 0x66e6278, 0x66e62dd
};

// One element of the 0x28-byte-stride array at self+0x148.
struct sub_66e6240_item {
    std::uint8_t pad0x00[0x08];
    sub_66e6240_ref_block* ref;   // +0x08, read 0x66e62bf
    std::uint8_t pad0x10[0x08];
    std::uint8_t tag;             // +0x18, compared with 2 at 0x66e62b9
    std::uint8_t pad0x19[0x0f];
};

// The owning object, passed in rcx and kept in rsi.
struct sub_66e6240_self {
    std::uint8_t pad0x00[0x68];
    void* buffer_begin;           // +0x68, read 0x66e6311, cleared 0x66e6349
    void* buffer_last;            // +0x70, cleared 0x66e6349
    void* buffer_end;             // +0x78, read 0x66e6319, cleared 0x66e634c
    std::uint8_t pad0x80[0x28];
    std::uint8_t buffer_flag;     // +0xa8, compared with 1 at 0x66e6304
    std::uint8_t pad0xa9[0x9f];
    sub_66e6240_item* items_begin;  // +0x148, read 0x66e628e, cleared 0x66e62f8
    sub_66e6240_item* items_end;    // +0x150, read 0x66e62a1, cleared 0x66e62f8
    sub_66e6240_item* items_cap;    // +0x158, cleared 0x66e62fc
    std::uint8_t pad0x160[0x10];
    sub_66e6240_ref_block* ref;     // +0x170, read 0x66e6257
    std::uint8_t state;             // +0x178, compared with 3 at 0x66e624e
};

#pragma pack(push, 1)
struct sub_66e6240_packed_self : sub_66e6240_self {};
#pragma pack(pop)

static_assert(offsetof(sub_66e6240_ref_block, vptr) == 0x00, "sub_0x66e6240 ref_block+0x00 field");
static_assert(offsetof(sub_66e6240_ref_block, uses) == 0x08, "sub_0x66e6240 ref_block+0x08 field");
static_assert(offsetof(sub_66e6240_ref_block, weaks) == 0x0c, "sub_0x66e6240 ref_block+0x0c field");
static_assert(sizeof(sub_66e6240_ref_block) >= 0x10, "sub_0x66e6240 ref_block sizeof lower bound");

static_assert(offsetof(sub_66e6240_item, ref) == 0x08, "sub_0x66e6240 item+0x08 field");
static_assert(offsetof(sub_66e6240_item, tag) == 0x18, "sub_0x66e6240 item+0x18 field");
static_assert(sizeof(sub_66e6240_item) >= 0x28, "sub_0x66e6240 item sizeof lower bound");

static_assert(offsetof(sub_66e6240_self, buffer_begin) == 0x68, "sub_0x66e6240 self+0x68 field");
static_assert(offsetof(sub_66e6240_self, buffer_last) == 0x70, "sub_0x66e6240 self+0x70 field");
static_assert(offsetof(sub_66e6240_self, buffer_end) == 0x78, "sub_0x66e6240 self+0x78 field");
static_assert(offsetof(sub_66e6240_self, buffer_flag) == 0xa8, "sub_0x66e6240 self+0xa8 field");
static_assert(offsetof(sub_66e6240_self, items_begin) == 0x148, "sub_0x66e6240 self+0x148 field");
static_assert(offsetof(sub_66e6240_self, items_end) == 0x150, "sub_0x66e6240 self+0x150 field");
static_assert(offsetof(sub_66e6240_self, items_cap) == 0x158, "sub_0x66e6240 self+0x158 field");
static_assert(offsetof(sub_66e6240_self, ref) == 0x170, "sub_0x66e6240 self+0x170 field");
static_assert(offsetof(sub_66e6240_self, state) == 0x178, "sub_0x66e6240 self+0x178 field");
static_assert(sizeof(sub_66e6240_self) >= 0x179, "sub_0x66e6240 self sizeof lower bound");

struct sub_66e6240Layout {
    static_assert(offsetof(sub_66e6240_self, state) == 0x178, "sub_66e6240_self: state at +0x178");
    static_assert(offsetof(sub_66e6240_self, ref) == 0x170, "sub_66e6240_self: ref at +0x170");
    static_assert(offsetof(sub_66e6240_self, buffer_begin) == 0x68, "sub_66e6240_self: buffer_begin at +0x68");
    static_assert(offsetof(sub_66e6240_self, buffer_end) == 0x78, "sub_66e6240_self: buffer_end at +0x78");
    static_assert(offsetof(sub_66e6240_self, items_begin) == 0x148, "sub_66e6240_self: items_begin at +0x148");
    static_assert(offsetof(sub_66e6240_self, items_end) == 0x150, "sub_66e6240_self: items_end at +0x150");
    static_assert(sizeof(void*) == 8, "sub_66e6240: x64 pointer-sized fields (Microsoft x64 ABI)");
    static constexpr std::uintptr_t kFailfastSlotRva = 0xF9A8C78; // call qword ptr [0xF9A8C78] slot
    static_assert(kFailfastSlotRva == 0xF9A8C78, "sub_66e6240: failfast data slot RVA 0xF9A8C78");
};

// Signature (x64 Microsoft ABI) - void return, single pointer argument in RCX.
void sub_66e6240(void* self);

} // namespace native::helpers
