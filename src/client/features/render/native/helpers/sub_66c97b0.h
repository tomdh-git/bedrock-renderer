#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66c97b0, reverse-engineered from the disassembly
// of [0x66c97b0, 0x66c98d1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (== rsi, the dst/a2 object, dereferenced in this function)
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field meanings: f168..f1b8 are a 0x18-byte block copied from a1+0x160..0x178.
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
    // +0x199..+0x19f padding
    std::uint8_t pad0x199[0x7];
    // +0x1a0: byte written 0xFF then overwritten with switch-case al (W)
    std::uint8_t f1a0;
    // +0x1a1..+0x1a7 padding
    std::uint8_t pad0x1a1[0x7];
    // +0x1a8: 16 bytes copied from a1+0x1A0 (W)
    std::uint8_t f1a8[0x10];
    // +0x1b8: qword copied from a1+0x1B0 (W)
    std::uint64_t f1b8;
};
#pragma pack(pop)

// Struct for base register rdx+0x118 (== rdi, the src/a1 object, dereferenced in this function)
// Note: rdx is arg2; the function does add rdx, 0x118 and then uses rdi (= that adjusted rdx) as the read base.
// Offsets below are relative to the ORIGINAL arg2 base (i.e. rdi - 0x118), matching the listing's
// "a1+0xN" citations where N = observed offset - 0x118. Fields at +0x60, +0xE8, +0x160, +0x170,
// +0x180, +0x188, +0x190, +0x198, +0x1A0, +0x1B0 relative to that base appear in the listing as
// rdi+0x168 etc. after the +0x118 shift; we keep the listing's a1-relative names.
#pragma pack(push, 1)
struct sub_66c97b0_rdx {
    std::uint8_t pad0x00[0x160];
    // +0x160: 16 bytes R (movups)
    std::uint64_t f160[2];
    // +0x170: 16 bytes R then W 0
    std::uint64_t f170[2];
    // +0x180: qword R
    std::uint64_t f180;
    // +0x188: byte R (lea rcx,[rdi+0x188]) -- actually read as pointer target via [rcx]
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

// rsp-based spill slots (home space for the three lea'd a1-derived pointers)
#pragma pack(push, 1)
struct sub_66c97b0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;   // +0x20: W (a1+8 as qword low byte)
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;   // +0x28: W (a1+6)
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;   // +0x30: W (a1+2)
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

static_assert(offsetof(sub_66c97b0_rsp, f20) == 0x20, "rsp f20");
static_assert(offsetof(sub_66c97b0_rsp, f28) == 0x28, "rsp f28");
static_assert(offsetof(sub_66c97b0_rsp, f30) == 0x30, "rsp f30");
static_assert(sizeof(sub_66c97b0_rsp) >= 0x31, "rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = a2 (dst), rdx = a1 (src). The function adds 0x118 to rdx and keeps it
// as the read base (rdi), while rcx/rsi is the write base. Returns a2 (rsi).
// Callee: sub_67743c0(dst=rcx, a1=rdx, a2=r8, a3=r9, arg5=[rsp+0x20], arg6=[rsp+0x28], arg7=[rsp+0x30]).
// The switch table at [native::gameData<uintptr_t>(0xF2BFA90)] is a 4-entry jump table relative to
// that base (index = byte at a1+0x198, valid range 0..3).
uintptr_t sub_66c97b0(sub_66c97b0_rcx* a2, sub_66c97b0_rdx* a1);

} // namespace native::helpers
