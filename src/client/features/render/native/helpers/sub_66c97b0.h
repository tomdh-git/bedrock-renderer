#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout for sub_66c97b0, reverse-engineered from the disassembly
// of [0x66c97b0, 0x66c98d1), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rsi == dst/a2, rdi == src/a1+0x118).
#pragma pack(push, 1)
struct sub_66c97b0_rcx {
    std::uint8_t pad0x00[0x168];
    // +0x168: 16 bytes copied from a1+0x160 (W)
    std::uint8_t f168[0x10];
    // +0x178: 16 bytes copied from a1+0x170 (W)
    std::uint8_t f178[0x10];
    // +0x188: qword copied from a1+0x180 (W)
    std::uint64_t f188;
    // +0x190: pointer read from a1+0x190, written here (R/W)
    void* f190;
    // +0x198: byte written from switch-case refcount result (W)
    std::uint8_t f198;
    std::uint8_t pad0x199[0x7];
    // +0x1a0: byte written 0xFF then overwritten with selector (W)
    std::uint8_t f1a0;
    std::uint8_t pad0x1a1[0x7];
    // +0x1a8: 16 bytes copied from a1+0x1A0 (W)
    std::uint8_t f1a8[0x10];
    // +0x1b8: qword copied from a1+0x1B0 (W)
    std::uint64_t f1b8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66c97b0_rdx {
    std::uint8_t pad0x00[0x160];
    // +0x160: 16 bytes R (movups)
    std::uint64_t f160[2];
    // +0x170: 16 bytes R then W 0
    std::uint64_t f170[2];
    // +0x180: qword R
    std::uint64_t f180;
    // +0x188: pointer read as target via [rcx]
    void* f188;
    // +0x190: pointer R/W (read, test, lock inc on +8)
    void* f190;
    // +0x198: byte R (selector 0..3)
    std::uint8_t f198;
    std::uint8_t pad0x199[0x7];
    // +0x1a0: 16 bytes R (movups)
    std::uint64_t f1a0[2];
    // +0x1b0: qword R
    std::uint64_t f1b0;
};
#pragma pack(pop)

static_assert(offsetof(sub_66c97b0_rcx, f168) == 0x168, "rcx f168");
static_assert(offsetof(sub_66c97b0_rcx, f178) == 0x178, "rcx f178");
static_assert(offsetof(sub_66c97b0_rcx, f188) == 0x188, "rcx f188");
static_assert(offsetof(sub_66c97b0_rcx, f190) == 0x190, "rcx f190");
static_assert(offsetof(sub_66c97b0_rcx, f198) == 0x198, "rcx f198");
static_assert(offsetof(sub_66c97b0_rcx, f1a0) == 0x1a0, "rcx f1a0");
static_assert(offsetof(sub_66c97b0_rcx, f1a8) == 0x1a8, "rcx f1a8");
static_assert(offsetof(sub_66c97b0_rcx, f1b8) == 0x1b8, "rcx f1b8");
static_assert(sizeof(sub_66c97b0_rcx) >= 0x1b9, "rcx sizeof lower bound");

static_assert(offsetof(sub_66c97b0_rdx, f160) == 0x160, "rdx f160");
static_assert(offsetof(sub_66c97b0_rdx, f170) == 0x170, "rdx f170");
static_assert(offsetof(sub_66c97b0_rdx, f180) == 0x180, "rdx f180");
static_assert(offsetof(sub_66c97b0_rdx, f188) == 0x188, "rdx f188");
static_assert(offsetof(sub_66c97b0_rdx, f190) == 0x190, "rdx f190");
static_assert(offsetof(sub_66c97b0_rdx, f198) == 0x198, "rdx f198");
static_assert(offsetof(sub_66c97b0_rdx, f1a0) == 0x1a0, "rdx f1a0");
static_assert(offsetof(sub_66c97b0_rdx, f1b0) == 0x1b0, "rdx f1b0");
static_assert(sizeof(sub_66c97b0_rdx) >= 0x1b8, "rdx sizeof lower bound");

// x64 Microsoft ABI: rcx = a2 (dst), rdx = a1 (src). The function adds 0x118 to rdx and keeps it
// as the read base (rdi), while rcx/rsi is the write base. Returns a2 (rsi).
// Callee: sub_67743c0(dst=rcx, a1=rdi=src+0x118, a2=r8=src+0xE8, a3=r9=src+0x60,
// arg5=[rsp+0x20]=src+0x8, arg6=[rsp+0x28]=src+0x6, arg7=[rsp+0x30]=src+0x2).
// The switch table at [native::gameData<uintptr_t>(0xF2BFA90)] is a 4-entry jump table relative to
// that base (index = byte at a1+0x198, valid range 0..3).
uintptr_t sub_66c97b0(sub_66c97b0_rcx* a2, sub_66c97b0_rdx* a1);

} // namespace native::helpers
