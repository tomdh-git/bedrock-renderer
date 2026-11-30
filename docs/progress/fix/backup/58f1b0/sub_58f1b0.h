#pragma once

namespace native::helpers {

// State layouts for sub_58f1b0 ([0x58f1b0, 0x58f2f1), Minecraft Windows 1.26.62.01).
// Offsets and widths are proven from the instruction operands; each field lists
// the instructions that read or write it. Names and meanings for fields the
// listing does not determine (f20, flag) are best-effort and plainly marked as
// such. The structs are packed so offsetof() matches the observed offsets
// exactly; sizeof is a lower bound, not a complete object size.

// Base register rcx: destination object (first argument, returned in rax).
#pragma pack(push, 1)
struct sub_58f1b0_rcx {
    void* buffer;              // +0x00: void*   W 0x58f1e0 W 0x58f212 W 0x58f290
    std::uint8_t pad0x08[8];   // +0x08: unobserved padding
    std::uint64_t size;        // +0x10: u64     W 0x58f1dc W 0x58f203 W 0x58f293
    std::uint64_t capacity;    // +0x18: u64     W 0x58f207 W 0x58f297
    std::uint32_t f20;         // +0x20: u32     W 0x58f2b5  (meaning not recovered from the listing)
    std::uint8_t pad0x24[4];   // +0x24: unobserved padding
    std::uint8_t flag;         // +0x28: u8      W 0x58f1cb W 0x58f2b8
};
#pragma pack(pop)

// Base register rdx: source object (second argument).
#pragma pack(push, 1)
struct sub_58f1b0_rdx {
    void* buffer;              // +0x00: void*   R 0x58f1f1
    std::uint8_t pad0x08[8];   // +0x08: unobserved padding
    std::uint64_t size;        // +0x10: u64     R 0x58f1e3
    std::uint64_t capacity;    // +0x18: u64     R 0x58f1e7
    std::uint32_t f20;         // +0x20: u32     R 0x58f2b2
    std::uint8_t pad0x24[4];   // +0x24: unobserved padding
    std::uint8_t flag;         // +0x28: u8      R 0x58f1cf
};
#pragma pack(pop)

static_assert(offsetof(sub_58f1b0_rcx, buffer) == 0x0, "sub_58f1b0 rcx buffer offset");
static_assert(offsetof(sub_58f1b0_rcx, size) == 0x10, "sub_58f1b0 rcx size offset");
static_assert(offsetof(sub_58f1b0_rcx, capacity) == 0x18, "sub_58f1b0 rcx capacity offset");
static_assert(offsetof(sub_58f1b0_rcx, f20) == 0x20, "sub_58f1b0 rcx f20 offset");
static_assert(offsetof(sub_58f1b0_rcx, flag) == 0x28, "sub_58f1b0 rcx flag offset");
static_assert(sizeof(sub_58f1b0_rcx) >= 0x29, "sub_58f1b0 rcx sizeof lower bound");

static_assert(offsetof(sub_58f1b0_rdx, buffer) == 0x0, "sub_58f1b0 rdx buffer offset");
static_assert(offsetof(sub_58f1b0_rdx, size) == 0x10, "sub_58f1b0 rdx size offset");
static_assert(offsetof(sub_58f1b0_rdx, capacity) == 0x18, "sub_58f1b0 rdx capacity offset");
static_assert(offsetof(sub_58f1b0_rdx, f20) == 0x20, "sub_58f1b0 rdx f20 offset");
static_assert(offsetof(sub_58f1b0_rdx, flag) == 0x28, "sub_58f1b0 rdx flag offset");
static_assert(sizeof(sub_58f1b0_rdx) >= 0x29, "sub_58f1b0 rdx sizeof lower bound");

// x64 Microsoft ABI: RCX = destination object, RDX = source object, RAX = destination object.
uintptr_t sub_58f1b0(sub_58f1b0_rcx* self, sub_58f1b0_rdx* other);

} // namespace native::helpers
