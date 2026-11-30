#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_663bdc0, reverse-engineered from the disassembly
// of [0x663bdc0, 0x663bf36). Offsets and widths come straight from the instruction
// operands; field names and meanings are best-effort interpretations.
// One struct per base register that is dereferenced. Each struct is packed so every
// declared field sits exactly at its observed offset and offsetof() matches it.
// sizeof is a lower bound (largest observed offset plus width), not an exact size.

// Base register rcx: the `this` object (argument arrives in RCX).
#pragma pack(push, 1)
struct sub_663bdc0_rcx {
    void* f0;              // +0x00 first-range begin   (R 0x663be75; W 0x663bf05)
    void* f8;              // +0x08 first-range end     (R 0x663be81; W 0x663bf05)
    void* f10;             // +0x10 first-buffer end    (R 0x663bed2; W 0x663bf08)
    void* f18;             // +0x18 second-range cursor (R 0x663bdce, 0x663bddb)
    void* f20;             // +0x20 second-range end    (R 0x663bddf)
    void* f28;             // +0x28 second-buffer end   (R 0x663be32; W 0x663be6d)
};
#pragma pack(pop)

// Base register r14: &rcx->f18 (second-range cursor address).
#pragma pack(push, 1)
struct sub_663bdc0_r14 {
    void* f0;              // +0x00 (= rcx->f18) (R 0x663be2f; W 0x663be69)
    void* f8;              // +0x08 (= rcx->f20) (W 0x663be69)
    std::uint64_t f10;     // +0x10 (= rcx->f28) (W 0x663be6d)
};
#pragma pack(pop)

// Base register rbx: a refcounted object (loaded as [rdi+8]).
#pragma pack(push, 1)
struct sub_663bdc0_rbx {
    void* f0;              // +0x00 vtable pointer (R 0x663be08, 0x663be1d, ...)
    std::uint32_t f8;      // +0x08 reference count 1 (RW 0x663be02, 0x663bea2)
    std::uint32_t fc;      // +0x0c reference count 2 (RW 0x663be17, 0x663beb7)
};
#pragma pack(pop)

// Base register rdi: an entry whose +0x8 field is the refcounted object.
#pragma pack(push, 1)
struct sub_663bdc0_rdi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;              // +0x08 refcounted-object pointer (R 0x663bdf9, 0x663be99)
};
#pragma pack(pop)

// Base register rsp: stack slot written on the corruption path.
#pragma pack(push, 1)
struct sub_663bdc0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20 (W 0x663bf1c)
};
#pragma pack(pop)

static_assert(offsetof(sub_663bdc0_rcx, f0) == 0x0, "sub_0x663bdc0 rcx+0x0 field");
static_assert(offsetof(sub_663bdc0_rcx, f8) == 0x8, "sub_0x663bdc0 rcx+0x8 field");
static_assert(offsetof(sub_663bdc0_rcx, f10) == 0x10, "sub_0x663bdc0 rcx+0x10 field");
static_assert(offsetof(sub_663bdc0_rcx, f18) == 0x18, "sub_0x663bdc0 rcx+0x18 field");
static_assert(offsetof(sub_663bdc0_rcx, f20) == 0x20, "sub_0x663bdc0 rcx+0x20 field");
static_assert(offsetof(sub_663bdc0_rcx, f28) == 0x28, "sub_0x663bdc0 rcx+0x28 field");
static_assert(sizeof(sub_663bdc0_rcx) >= 0x30, "sub_0x663bdc0 rcx sizeof lower bound");

static_assert(offsetof(sub_663bdc0_r14, f0) == 0x0, "sub_0x663bdc0 r14+0x0 field");
static_assert(offsetof(sub_663bdc0_r14, f8) == 0x8, "sub_0x663bdc0 r14+0x8 field");
static_assert(offsetof(sub_663bdc0_r14, f10) == 0x10, "sub_0x663bdc0 r14+0x10 field");
static_assert(sizeof(sub_663bdc0_r14) >= 0x18, "sub_0x663bdc0 r14 sizeof lower bound");

static_assert(offsetof(sub_663bdc0_rbx, f0) == 0x0, "sub_0x663bdc0 rbx+0x0 field");
static_assert(offsetof(sub_663bdc0_rbx, f8) == 0x8, "sub_0x663bdc0 rbx+0x8 field");
static_assert(offsetof(sub_663bdc0_rbx, fc) == 0xc, "sub_0x663bdc0 rbx+0xc field");
static_assert(sizeof(sub_663bdc0_rbx) >= 0x10, "sub_0x663bdc0 rbx sizeof lower bound");

static_assert(offsetof(sub_663bdc0_rdi, f8) == 0x8, "sub_0x663bdc0 rdi+0x8 field");
static_assert(sizeof(sub_663bdc0_rdi) >= 0x10, "sub_0x663bdc0 rdi sizeof lower bound");

static_assert(offsetof(sub_663bdc0_rsp, f20) == 0x20, "sub_0x663bdc0 rsp+0x20 field");
static_assert(sizeof(sub_663bdc0_rsp) >= 0x28, "sub_0x663bdc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): argument in RCX, result in RAX.
uintptr_t sub_663bdc0(void* self);

} // namespace native::helpers
