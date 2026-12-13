#pragma once

// LIFT 0x67c0970 size 0x106 1.26.62.01 sub_67c0970


// ================= Layout constants for sub_67c0970 =================
// sub_67c0970 is a lock-free queue try_pop (BgfxFrameBuilder slot 17 helper).
// rcx = queue pointer (a0), rdx = output slot pointer (void** a1), returns bool in AL.
// Offsets and widths come straight from the instruction operands.
// Field NAMES describe the role each slot plays in this function.
// One packed struct so offsetof() matches observed displacements; sizeof is a lower bound.

#pragma pack(push, 1)
struct Queue_67c0970 {
    std::uint8_t pad0x00[0x20];                // +0x00..+0x1F
    volatile std::uint64_t field0x20;          // +0x20: queue read/base index (atomic)
    volatile std::uint64_t field0x28;          // +0x28: queue counter (atomic xadd/inc)
    volatile std::uint64_t field0x30;          // +0x30: queue write/tail index (atomic xadd)
    volatile std::uint64_t field0x38;          // +0x38: queue head index (atomic inc)
    std::uint8_t pad0x40[0x58 - 0x40];         // +0x40..+0x57
    void* field0x58;                           // +0x58: bucket header pointer
};
#pragma pack(pop)

static_assert(offsetof(Queue_67c0970, field0x20) == 0x20, "sub_67c0970: field0x20 at +0x20");
static_assert(offsetof(Queue_67c0970, field0x28) == 0x28, "sub_67c0970: field0x28 at +0x28");
static_assert(offsetof(Queue_67c0970, field0x30) == 0x30, "sub_67c0970: field0x30 at +0x30");
static_assert(offsetof(Queue_67c0970, field0x38) == 0x38, "sub_67c0970: field0x38 at +0x38");
static_assert(offsetof(Queue_67c0970, field0x58) == 0x58, "sub_67c0970: field0x58 at +0x58");
static_assert(sizeof(Queue_67c0970) >= 0x60, "sub_67c0970: Queue_67c0970 sizeof lower bound");

// Bucket header pointed to by Queue_67c0970::field0x58.
// +0x00: mask, +0x08: count, +0x10: array base (array of 16-byte slots).
struct BucketHeader_67c0970 {
    std::uint64_t field0x00;   // +0x00
    std::uint64_t field0x08;   // +0x08
    void* field0x10;           // +0x10: array base
};

static_assert(offsetof(BucketHeader_67c0970, field0x00) == 0x00, "sub_67c0970: BucketHeader field0x00 at +0x00");
static_assert(offsetof(BucketHeader_67c0970, field0x08) == 0x08, "sub_67c0970: BucketHeader field0x08 at +0x08");
static_assert(offsetof(BucketHeader_67c0970, field0x10) == 0x10, "sub_67c0970: BucketHeader field0x10 at +0x10");
static_assert(sizeof(BucketHeader_67c0970) >= 0x18, "sub_67c0970: BucketHeader sizeof lower bound");

namespace native {

// ================= Forward declarations for callees in the lift set =================
// sub_67c0c50 (0x67C0C50): BgfxFrameBuilder teardown release, (void* self) -> uintptr_t [don't-care]
unsigned __int64 sub_67c0c50(void* self);
// sub_e935700 (0xE935700): large-block free, (rcx=ptr, rdx=size) -> void
void sub_e935700(unsigned __int64 rcx, unsigned __int64 rdx);

// ================= Signature =================
// x64 Microsoft ABI: rcx = queue (a0), rdx = output slot pointer (a1 = void**).
// Returns bool in AL (1 = popped a value into *a1, 0 = queue empty).
bool sub_67c0970(void* a0, void** a1);

// Registry entry is in sub_67c0970.cpp (per spec: LIFT_FN lives in the .cpp, not the .h).

} // namespace native
