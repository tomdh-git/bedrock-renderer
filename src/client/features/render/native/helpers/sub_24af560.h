#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layout for the object passed as the first argument (rcx/rsi) of
// sub_24af560, taken from the instruction operands at [0x24af560,0x24af6e1).
// Offsets are exact; the field names only describe the observed role.
#pragma pack(push, 1)
struct RenderResourceState {
    std::uint32_t resourceId;      // +0x00 written twice with 4-byte stores (input copy, then 0x3F800000)
    std::uint32_t reserved_04;     // +0x04 never touched by the exe
    std::uint64_t firstAlloc[2];   // +0x08 zeroed as 16 bytes, then [0] = first allocation
    std::uint64_t sentinelPtrs[2]; // +0x18 zeroed as 16 bytes, then {block, block+0x80}
    std::uint64_t blockEnd;        // +0x28 equals sentinelPtrs[1]
    std::uint64_t constant_30;     // +0x30 constant 7
    std::uint64_t constant_38;     // +0x38 constant 8
};
#pragma pack(pop)

// Input object (second argument, rdx): only the dword at +0x00 is read.
#pragma pack(push, 1)
struct RenderResourceInput {
    std::uint32_t resourceId;      // +0x00
};
#pragma pack(pop)

// The 0x80-byte block returned by the second allocation (rbx); all 16 qwords
// are set to the first allocation pointer.
#pragma pack(push, 1)
struct SentinelBlock {
    std::uint64_t links[16];       // +0x00..+0x7f
};
#pragma pack(pop)

static_assert(offsetof(RenderResourceState, resourceId) == 0x00, "rcx/rsi +0x00");
static_assert(offsetof(RenderResourceState, reserved_04) == 0x04, "rcx/rsi +0x04");
static_assert(offsetof(RenderResourceState, firstAlloc) == 0x08, "rcx/rsi +0x08");
static_assert(offsetof(RenderResourceState, sentinelPtrs) == 0x18, "rcx/rsi +0x18");
static_assert(offsetof(RenderResourceState, blockEnd) == 0x28, "rcx/rsi +0x28");
static_assert(offsetof(RenderResourceState, constant_30) == 0x30, "rcx/rsi +0x30");
static_assert(offsetof(RenderResourceState, constant_38) == 0x38, "rcx/rsi +0x38");
static_assert(sizeof(RenderResourceState) >= 0x40, "state sizeof lower bound");

static_assert(offsetof(RenderResourceInput, resourceId) == 0x00, "rdx +0x00");
static_assert(sizeof(RenderResourceInput) >= 0x04, "input sizeof lower bound");

static_assert(offsetof(SentinelBlock, links) == 0x00, "rbx +0x00");
static_assert(sizeof(SentinelBlock) >= 0x80, "block sizeof lower bound");

RenderResourceState* sub_24af560(RenderResourceState* self, RenderResourceInput* input);

} // namespace native::helpers
