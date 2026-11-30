#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_24af560, reverse-engineered from the disassembly
// of [0x24af560, 0x24af6e1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are undetermined.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, undetermined name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings undetermined.
#pragma pack(push, 1)
struct RenderResourceState {
    uint64_t resourceId;          // +0x00: R/W - 4-byte resourceId written, later overwritten with float 1.0 (0x3F800000)
    uint64_t firstAlloc[2];       // +0x08: R/W - 16 bytes zeroed, then [0] = sentinel pointer
    uint64_t sentinelPtrs[2];     // +0x18: R/W - 16 bytes zeroed, then [0] = sb, [1] = sb-0x80
    uint64_t blockEnd;            // +0x28: R/W - initially 0, later = sb-0x80
    uint64_t constant_30;         // +0x30: W - constant 7
    uint64_t constant_38;         // +0x38: W - constant 8
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, undetermined name/meaning]
#pragma pack(push, 1)
struct RenderResourceInput {
    uint32_t resourceId;          // +0x00: R - input resource identifier
};
#pragma pack(pop)

// Struct for base register rbx/rax (the allocated sentinel block) [proven base]
#pragma pack(push, 1)
struct SentinelBlock {
    uint64_t selfPtr[16];         // +0x00..+0x78: W - all 16 qwords set to sentinel (rdi)
};
#pragma pack(pop)

// Stack frame layout for rsp-relative accesses
#pragma pack(push, 1)
struct StackFrame {
    uint8_t pad0x00[0x20];        // +0x00..+0x1f
    uint64_t spillSlot;           // +0x20: W - used in error path
    uint8_t pad0x28[0x28];        // +0x28..+0x4f
    uint8_t savedRbpOffset;       // +0x50: R - lea rbp,[rsp+0x50] reference
};
#pragma pack(pop)

static_assert(offsetof(RenderResourceState, resourceId) == 0x0, "rcx+0x0");
static_assert(offsetof(RenderResourceState, firstAlloc) == 0x8, "rcx+0x8");
static_assert(offsetof(RenderResourceState, sentinelPtrs) == 0x18, "rcx+0x18");
static_assert(offsetof(RenderResourceState, blockEnd) == 0x28, "rcx+0x28");
static_assert(offsetof(RenderResourceState, constant_30) == 0x30, "rcx+0x30");
static_assert(offsetof(RenderResourceState, constant_38) == 0x38, "rcx+0x38");
static_assert(sizeof(RenderResourceState) >= 0x40, "rcx sizeof lower bound");

static_assert(offsetof(RenderResourceInput, resourceId) == 0x0, "rdx+0x0");
static_assert(sizeof(RenderResourceInput) >= 0x4, "rdx sizeof lower bound");

static_assert(offsetof(SentinelBlock, selfPtr) == 0x0, "rbx+0x0");
static_assert(sizeof(SentinelBlock) >= 0x80, "rbx sizeof lower bound");

static_assert(offsetof(StackFrame, spillSlot) == 0x20, "rsp+0x20");
static_assert(offsetof(StackFrame, savedRbpOffset) == 0x50, "rsp+0x50");
static_assert(sizeof(StackFrame) >= 0x51, "rsp sizeof lower bound");

// Signature: takes (RenderResourceState* self, RenderResourceInput* input)
// Returns pointer to self (rax = rsi at exit)
RenderResourceState* sub_24af560(RenderResourceState* self, RenderResourceInput* input);

} // namespace native::helpers