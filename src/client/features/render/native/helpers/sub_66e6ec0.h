#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66e6ec0, recovered from [0x66e6ec0, 0x66e70cd),
// Minecraft Windows 1.26.62.01. Offsets, widths and signedness come from the
// instruction operands; one struct per base register that is dereferenced.
// Field f<hex> sits at offset 0x<hex>.

// base rcx: refcounted object reached through a2->f0
//   +0x00 vtable pointer, +0x0c atomic reference count.
#pragma pack(push, 1)
struct sub_66e6ec0_rcx {
    std::uint64_t f0;            // +0x00 vtable pointer (R: 0x66e6f26, 0x66e6fe9, 0x66e700d, 0x66e7058)
    std::uint8_t pad0x08[0x4];   // +0x08..+0x0b no observed access
    std::uint32_t fc;            // +0x0c reference count (RW: 0x66e6fe3, 0x66e7052)
};
#pragma pack(pop)

// base rdx: argument a1
//   +0x00 item count / pointer word, +0x08 item array base, +0x48 untouched slot.
#pragma pack(push, 1)
struct sub_66e6ec0_rdx {
    void* f0;                    // +0x00 (R: 0x66e6ee4)
    void* f8;                    // +0x08 (R: 0x66e6f00)
    std::uint8_t pad0x10[0x38];  // +0x10..+0x47 no observed access
    std::uint64_t f48;           // +0x48 (R: 0x66e6f29)
};
#pragma pack(pop)

// base r8: argument a2
//   +0x00 pointer word, checked non-null before use.
#pragma pack(push, 1)
struct sub_66e6ec0_r8 {
    void* f0;                    // +0x00 (R: 0x66e6ef3, 0x66e6f23)
};
#pragma pack(pop)

// base r12: object reached from the process allocator slot
//   +0x08 and +0x10 are vtable slots used for element destruction and deallocation.
#pragma pack(push, 1)
struct sub_66e6ec0_r12 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 no observed access
    std::uint64_t f8;            // +0x08 (R: 0x66e6fec, 0x66e705b)
    std::uint64_t f10;           // +0x10 (R: 0x66e7010)
};
#pragma pack(pop)

// base rbp: frame pointer for the coroutine-style locals
#pragma pack(push, 1)
struct sub_66e6ec0_rbp {
    void* f0;                    // +0x00 (R: 0x66e6f19, 0x66e6f3c, 0x66e7027)
    std::uint64_t f8;            // +0x08 (R: 0x66e706b)
    std::uint8_t pad0x10[0x7];   // +0x10..+0x16 no observed access
    std::uint8_t f17;            // +0x17 (R: 0x66e6f2d)
    std::uint64_t f18;           // +0x18 (W: 0x66e6ed9)
};
#pragma pack(pop)

// base rdi: 0x20-byte element cursor
#pragma pack(push, 1)
struct sub_66e6ec0_rdi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 no observed access
    void* f8;                    // +0x08 (R: 0x66e7049)
};
#pragma pack(pop)

// base rsp: outgoing argument slot and frame base
#pragma pack(push, 1)
struct sub_66e6ec0_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f no observed access
    std::uint64_t f20;           // +0x20 (W: 0x66e6f04, 0x66e70b3)
    std::uint8_t pad0x28[0x58];  // +0x28..+0x7f no observed access
    std::uint8_t f80;            // +0x80 (R: 0x66e6ed1)
};
#pragma pack(pop)

static_assert(offsetof(sub_66e6ec0_rcx, f0) == 0x0, "sub_0x66e6ec0 rcx+0x0 field");
static_assert(offsetof(sub_66e6ec0_rcx, fc) == 0xc, "sub_0x66e6ec0 rcx+0xc field");
static_assert(sizeof(sub_66e6ec0_rcx) >= 0x10, "sub_0x66e6ec0 rcx sizeof lower bound");

static_assert(offsetof(sub_66e6ec0_rdx, f0) == 0x0, "sub_0x66e6ec0 rdx+0x0 field");
static_assert(offsetof(sub_66e6ec0_rdx, f8) == 0x8, "sub_0x66e6ec0 rdx+0x8 field");
static_assert(offsetof(sub_66e6ec0_rdx, f48) == 0x48, "sub_0x66e6ec0 rdx+0x48 field");
static_assert(sizeof(sub_66e6ec0_rdx) >= 0x50, "sub_0x66e6ec0 rdx sizeof lower bound");

static_assert(offsetof(sub_66e6ec0_r8, f0) == 0x0, "sub_0x66e6ec0 r8+0x0 field");
static_assert(sizeof(sub_66e6ec0_r8) >= 0x8, "sub_0x66e6ec0 r8 sizeof lower bound");

static_assert(offsetof(sub_66e6ec0_r12, f8) == 0x8, "sub_0x66e6ec0 r12+0x8 field");
static_assert(offsetof(sub_66e6ec0_r12, f10) == 0x10, "sub_0x66e6ec0 r12+0x10 field");
static_assert(sizeof(sub_66e6ec0_r12) >= 0x18, "sub_0x66e6ec0 r12 sizeof lower bound");

static_assert(offsetof(sub_66e6ec0_rbp, f0) == 0x0, "sub_0x66e6ec0 rbp+0x0 field");
static_assert(offsetof(sub_66e6ec0_rbp, f8) == 0x8, "sub_0x66e6ec0 rbp+0x8 field");
static_assert(offsetof(sub_66e6ec0_rbp, f17) == 0x17, "sub_0x66e6ec0 rbp+0x17 field");
static_assert(offsetof(sub_66e6ec0_rbp, f18) == 0x18, "sub_0x66e6ec0 rbp+0x18 field");
static_assert(sizeof(sub_66e6ec0_rbp) >= 0x20, "sub_0x66e6ec0 rbp sizeof lower bound");

static_assert(offsetof(sub_66e6ec0_rdi, f8) == 0x8, "sub_0x66e6ec0 rdi+0x8 field");
static_assert(sizeof(sub_66e6ec0_rdi) >= 0x10, "sub_0x66e6ec0 rdi sizeof lower bound");

static_assert(offsetof(sub_66e6ec0_rsp, f20) == 0x20, "sub_0x66e6ec0 rsp+0x20 field");
static_assert(offsetof(sub_66e6ec0_rsp, f80) == 0x80, "sub_0x66e6ec0 rsp+0x80 field");
static_assert(sizeof(sub_66e6ec0_rsp) >= 0x81, "sub_0x66e6ec0 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx = self (hidden receiver), rdx = a1 {count,items},
// r8 = a2 {object}, r9 = query forwarded to sub_6769ee0. No defined value in rax.
void sub_66e6ec0(void* self, sub_66e6ec0_rdx* a1, sub_66e6ec0_r8* a2, void* query);

} // namespace native::helpers
