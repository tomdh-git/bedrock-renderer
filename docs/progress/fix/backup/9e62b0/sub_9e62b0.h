#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_9e62b0, reverse-engineered from the disassembly
// of [0x9e62b0, 0x9e6423).
//
// Register bases and their real meanings:
//   rcx (a0) - source heap object (sub_9e62b0_rcx)
//   r8  (a2) - destination heap object (sub_9e62b0_r8)
//   r14      - small-buffer / source scratch base (sub_9e62b0_r14)
//   rdi      - allocation size hint (uint8_t)
//   rax      - allocator handle base (sub_9e62b0_rax)
//   rsp+0x60 - stack frame anchor

#pragma pack(push, 1)
struct sub_9e62b0_rcx {
    void* f0;   // +0x00: R (vtable-call slot 1)  cited: 0x9e6339:R, 0x9e636a:R
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;   // +0x10: R (size/length)  cited: 0x9e633c:R
    std::uint64_t f18;   // +0x18: R (small/large flag vs 0x10)  cited: 0x9e632f:R
    std::uint64_t f20[2];   // +0x20: R (16 bytes)  cited: 0x9e6303:R
    std::uint8_t pad0x30[0xd];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_9e62b0_r8 {
    std::uint64_t f0[2];   // +0x00: W (16 bytes)  cited: 0x9e6300:W, 0x9e632c:W, 0x9e63c6:W
    std::uint64_t f10[2];   // +0x10: W (16 bytes)  cited: 0x9e62f0:W, 0x9e6328:W, 0x9e63c9:W
    std::uint64_t f20[2];   // +0x20: W (16 bytes)  cited: 0x9e630f:W
    std::uint8_t pad0x30[0xd];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_9e62b0_r14 {
    std::uint64_t f0[2];   // +0x00: R (16 bytes)  cited: 0x9e62fc:R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_9e62b0_rax {
    std::uint8_t f0;   // +0x00: RW scratch byte  cited: 0x9e62ec:RW
    std::uint8_t pad0x01[0x7];
    void* f8;   // +0x08: R  cited: 0x9e636d:R
};
#pragma pack(pop)

static_assert(offsetof(sub_9e62b0_rcx, f0) == 0x0, "sub_9e62b0 rcx+0x0 field");
static_assert(offsetof(sub_9e62b0_rcx, f10) == 0x10, "sub_9e62b0 rcx+0x10 field");
static_assert(offsetof(sub_9e62b0_rcx, f18) == 0x18, "sub_9e62b0 rcx+0x18 field");
static_assert(offsetof(sub_9e62b0_rcx, f20) == 0x20, "sub_9e62b0 rcx+0x20 field");
static_assert(sizeof(sub_9e62b0_rcx) >= 0x3d, "sub_9e62b0 rcx sizeof lower bound");

static_assert(offsetof(sub_9e62b0_r8, f0) == 0x0, "sub_9e62b0 r8+0x0 field");
static_assert(offsetof(sub_9e62b0_r8, f10) == 0x10, "sub_9e62b0 r8+0x10 field");
static_assert(offsetof(sub_9e62b0_r8, f20) == 0x20, "sub_9e62b0 r8+0x20 field");
static_assert(sizeof(sub_9e62b0_r8) >= 0x3d, "sub_9e62b0 r8 sizeof lower bound");

static_assert(offsetof(sub_9e62b0_r14, f0) == 0x0, "sub_9e62b0 r14+0x0 field");
static_assert(sizeof(sub_9e62b0_r14) >= 0x10, "sub_9e62b0 r14 sizeof lower bound");

static_assert(offsetof(sub_9e62b0_rax, f0) == 0x0, "sub_9e62b0 rax+0x0 field");
static_assert(offsetof(sub_9e62b0_rax, f8) == 0x8, "sub_9e62b0 rax+0x8 field");
static_assert(sizeof(sub_9e62b0_rax) >= 0x10, "sub_9e62b0 rax sizeof lower bound");

// x64 Microsoft ABI signature. Returns the destination end pointer (rsi at return).
uintptr_t sub_9e62b0(void* a0_rcx, void* a2_r8, void* rdx, uintptr_t r9);

} // namespace native::helpers
