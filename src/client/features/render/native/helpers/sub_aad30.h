#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_aad30, reverse-engineered from the disassembly
// of [0xaad30, 0xaaf56), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
//
// Both rcx (destination) and rdx (source) point at the same container layout: two
// SSO/heap buffers, each {ptr, size, capacity} at +0x00/+0x10/+0x18 and +0x20/+0x30/+0x38.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) - destination container
#pragma pack(push, 1)
struct sub_aad30_rcx {
    void* f0;                   // +0x00: void*   ptr1   (R/W cited: 0xaad58:W, 0xaad8c:W, 0xaae02:W, 0xaaee0:W)
    std::uint8_t pad0x08[0x8];  // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;          // +0x10: std::uint64_t size1  (R/W cited: 0xaad54:W, 0xaad5b:R, 0xaad7b:W, 0xaae06:W, 0xaae56:W)
    std::uint64_t f18;          // +0x18: std::uint64_t cap1   (R/W cited: 0xaad5f:R, 0xaad80:W, 0xaae0b:W, 0xaae5b:W, 0xaaeea:W)
    void* f20;                  // +0x20: void*   ptr2   (R/W cited: 0xaae27:W, 0xaae38:R, 0xaaee0:W)
    std::uint8_t pad0x28[0x8];  // +0x28..+0x2f padding (no observed access)
    std::uint64_t f30;          // +0x30: std::uint64_t size2  (R/W cited: 0xaae21:W, 0xaae2d:R, 0xaae56:W, 0xaaee5:W)
    std::uint64_t f38;          // +0x38: std::uint64_t cap2   (R/W cited: 0xaae31:R, 0xaae5b:W, 0xaaeea:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) - source container
#pragma pack(push, 1)
struct sub_aad30_rdx {
    void* f0;                   // +0x00: void*   ptr1   (R cited: 0xaad69:R, 0xaad89:R)
    std::uint8_t pad0x08[0x8];  // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;          // +0x10: std::uint64_t size1  (R cited: 0xaad5b:R)
    std::uint64_t f18;          // +0x18: std::uint64_t cap1   (R cited: 0xaad5f:R)
    void* f20;                  // +0x20: void*   ptr2   (R cited: 0xaae38:R)
    std::uint8_t pad0x28[0x8];  // +0x28..+0x2f padding (no observed access)
    std::uint64_t f30;          // +0x30: std::uint64_t size2  (R cited: 0xaae2d:R)
    std::uint64_t f38;          // +0x38: std::uint64_t cap2   (R cited: 0xaae31:R)
};
#pragma pack(pop)

// r15 is used only as a value register (capacity scratch), never dereferenced as a base.
// rax/rsp/rbp are used as scratch / frame / slot temporaries, not as typed struct bases.

static_assert(offsetof(sub_aad30_rcx, f0) == 0x0, "sub_0xaad30 rcx+0x0 field");
static_assert(offsetof(sub_aad30_rcx, f10) == 0x10, "sub_0xaad30 rcx+0x10 field");
static_assert(offsetof(sub_aad30_rcx, f18) == 0x18, "sub_0xaad30 rcx+0x18 field");
static_assert(offsetof(sub_aad30_rcx, f20) == 0x20, "sub_0xaad30 rcx+0x20 field");
static_assert(offsetof(sub_aad30_rcx, f30) == 0x30, "sub_0xaad30 rcx+0x30 field");
static_assert(offsetof(sub_aad30_rcx, f38) == 0x38, "sub_0xaad30 rcx+0x38 field");
static_assert(sizeof(sub_aad30_rcx) >= 0x40, "sub_0xaad30 rcx sizeof lower bound");

static_assert(offsetof(sub_aad30_rdx, f0) == 0x0, "sub_0xaad30 rdx+0x0 field");
static_assert(offsetof(sub_aad30_rdx, f10) == 0x10, "sub_0xaad30 rdx+0x10 field");
static_assert(offsetof(sub_aad30_rdx, f18) == 0x18, "sub_0xaad30 rdx+0x18 field");
static_assert(offsetof(sub_aad30_rdx, f20) == 0x20, "sub_0xaad30 rdx+0x20 field");
static_assert(offsetof(sub_aad30_rdx, f30) == 0x30, "sub_0xaad30 rdx+0x30 field");
static_assert(offsetof(sub_aad30_rdx, f38) == 0x38, "sub_0xaad30 rdx+0x38 field");
static_assert(sizeof(sub_aad30_rdx) >= 0x40, "sub_0xaad30 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = destination container (self), rdx = source container.
// The function returns the destination container (rax = r12 = self).
void* sub_aad30(void* self, const void* src);

} // namespace native::helpers
