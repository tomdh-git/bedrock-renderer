#pragma once

namespace native::helpers {

// State object layout for sub_56c04d0, reverse-engineered from the disassembly
// of [0x56c04d0, 0x56c068c), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
//
// Offsets 0x000..0x117: sub_5667860_state block copy (written by sub_5667860, not
// read or written directly by this function).
// Offsets 0x118..0x23B: sub_5669770 block copy (written by sub_5669770, not
// read or written directly by this function).
// Offsets 0x240+: buffer management fields set by this function.
//
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_56c04d0_state {
    std::uint8_t pad0x000[0x118];   // +0x000: sub_5667860_state-compatible block
    std::uint8_t pad0x118[0x124];   // +0x118: sub_5669770-compatible block
    std::uint8_t pad0x23C[4];       // +0x23C: padding (no observed access)
    void* buffer_begin;             // +0x240: void* R/W (buffer begin pointer)
    void* buffer_end;               // +0x248: void* R/W (buffer end pointer)
    void* buffer_capacity;          // +0x250: void* W (buffer capacity end = begin + size)
    std::uint64_t field_258;        // +0x258: std::uint64_t R/W (copied from src)
    std::uint64_t field_260;        // +0x260: std::uint64_t R/W (copied from src)
    void* ref_obj_268;              // +0x268: void* R/W (copied from src; refcounted at [+8])
    std::uint64_t zero_270[2];      // +0x270: std::uint64_t[2] W (zeroed)
    std::uint64_t flag_280;         // +0x280: std::uint64_t W (set to 0)
    std::uint8_t flag_288;          // +0x288: std::uint8_t W (set to 1)
};
#pragma pack(pop)

// Context object at gameData<uintptr_t>(0x1233E1A8): [+0] = vtable, [+8] = allocator
// function pointer. Read via the guarded indirect call at 0x56c056b / 0x56c05a0.
#pragma pack(push, 1)
struct sub_56c04d0_context {
    void* vtable;   // +0x00: void* R  (0x56c0561:R, 0x56c0596:R)
    void* alloc_fn; // +0x08: void* R  (0x56c0564:R, 0x56c0599:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_56c04d0_state, pad0x23C) == 0x23C, "sub_0x56c04d0 state+0x23C field");
static_assert(offsetof(sub_56c04d0_state, buffer_begin) == 0x240, "sub_0x56c04d0 state+0x240 field");
static_assert(offsetof(sub_56c04d0_state, buffer_end) == 0x248, "sub_0x56c04d0 state+0x248 field");
static_assert(offsetof(sub_56c04d0_state, buffer_capacity) == 0x250, "sub_0x56c04d0 state+0x250 field");
static_assert(offsetof(sub_56c04d0_state, field_258) == 0x258, "sub_0x56c04d0 state+0x258 field");
static_assert(offsetof(sub_56c04d0_state, field_260) == 0x260, "sub_0x56c04d0 state+0x260 field");
static_assert(offsetof(sub_56c04d0_state, ref_obj_268) == 0x268, "sub_0x56c04d0 state+0x268 field");
static_assert(offsetof(sub_56c04d0_state, zero_270) == 0x270, "sub_0x56c04d0 state+0x270 field");
static_assert(offsetof(sub_56c04d0_state, flag_280) == 0x280, "sub_0x56c04d0 state+0x280 field");
static_assert(offsetof(sub_56c04d0_state, flag_288) == 0x288, "sub_0x56c04d0 state+0x288 field");
static_assert(sizeof(sub_56c04d0_state) >= 0x289, "sub_0x56c04d0 state sizeof lower bound");

static_assert(offsetof(sub_56c04d0_context, vtable) == 0x0, "sub_0x56c04d0 context+0x0 field");
static_assert(offsetof(sub_56c04d0_context, alloc_fn) == 0x8, "sub_0x56c04d0 context+0x8 field");
static_assert(sizeof(sub_56c04d0_context) >= 0x10, "sub_0x56c04d0 context sizeof lower bound");

// Signature (x64 Microsoft ABI): dst in RCX, src in RDX, return in RAX (the dst pointer).
sub_56c04d0_state* sub_56c04d0(sub_56c04d0_state* dst, const sub_56c04d0_state* src);

} // namespace native::helpers
