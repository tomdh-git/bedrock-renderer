#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed layouts for sub_5693a80 (0x5693a80, size 0xa1, Minecraft Windows
// 1.26.62.01). Offsets, widths and signedness are taken from the instruction
// operands of the disassembly; field names state the role the code proves.
// Every struct is packed so the declared fields sit at their observed offsets
// and offsetof() matches them. sizeof is a lower bound, not the object size.

// rcx (a0): the owning object. Only +0x58 is read and passed to sub_568c4e0.
#pragma pack(push, 1)
struct sub_5693a80_self {
    std::uint8_t pad0x00[0x58];  // +0x00..+0x57 (no observed access)
    std::uint64_t f58;           // +0x58: value argument (read at 0x5693ab1)
};
#pragma pack(pop)

// rdx (a1): the source view copied into the local variant.
// 0x5693a92 reads +0x18, 0x5693a96 reads +0x20, 0x5693a9e reads 0x00..0x0f and
// 0x5693aa1 reads 0x10..0x1f, so five qwords cover the whole touched range.
#pragma pack(push, 1)
struct sub_5693a80_arg {
    std::uint64_t q0;   // +0x00 (read at 0x5693a9e)
    std::uint64_t q8;   // +0x08 (read at 0x5693a9e)
    std::uint64_t q10;  // +0x10 (read at 0x5693aa1)
    std::uint64_t q18;  // +0x18 (read at 0x5693a92 and 0x5693aa1)
    std::uint64_t q20;  // +0x20 (read at 0x5693a96)
};
#pragma pack(pop)

// Stack local built in [rbp-0x40, rbp-0x10): six qwords plus the kind byte.
// q8 is the owned pointer, q20 the length, kind the active alternative; q28 is
// never copied by the original because its source read stops at +0x27.
#pragma pack(push, 1)
struct sub_5693a80_variant {
    std::uint64_t q0;    // +0x00 copied from a1+0x00
    std::uint64_t q8;    // +0x08 copied from a1+0x08
    std::uint64_t q10;   // +0x10 copied from a1+0x10
    std::uint64_t q18;   // +0x18 copied from a1+0x18
    std::uint64_t q20;   // +0x20 copied from a1+0x20; later the length
    std::uint64_t q28;   // +0x28 not written by the original
    std::uint8_t  kind;  // +0x30 active alternative (set to 3 at 0x5693aad)
    std::uint8_t  pad0x31[7];
};
#pragma pack(pop)

static_assert(offsetof(sub_5693a80_self, f58) == 0x58, "sub_5693a80 self f58");
static_assert(sizeof(sub_5693a80_self) >= 0x60, "sub_5693a80 self size");

static_assert(offsetof(sub_5693a80_arg, q0) == 0x00, "sub_5693a80 arg q0");
static_assert(offsetof(sub_5693a80_arg, q8) == 0x08, "sub_5693a80 arg q8");
static_assert(offsetof(sub_5693a80_arg, q10) == 0x10, "sub_5693a80 arg q10");
static_assert(offsetof(sub_5693a80_arg, q18) == 0x18, "sub_5693a80 arg q18");
static_assert(offsetof(sub_5693a80_arg, q20) == 0x20, "sub_5693a80 arg q20");
static_assert(sizeof(sub_5693a80_arg) >= 0x28, "sub_5693a80 arg size");

static_assert(offsetof(sub_5693a80_variant, q0) == 0x00, "sub_5693a80 variant q0");
static_assert(offsetof(sub_5693a80_variant, q8) == 0x08, "sub_5693a80 variant q8");
static_assert(offsetof(sub_5693a80_variant, q10) == 0x10, "sub_5693a80 variant q10");
static_assert(offsetof(sub_5693a80_variant, q18) == 0x18, "sub_5693a80 variant q18");
static_assert(offsetof(sub_5693a80_variant, q20) == 0x20, "sub_5693a80 variant q20");
static_assert(offsetof(sub_5693a80_variant, q28) == 0x28, "sub_5693a80 variant q28");
static_assert(offsetof(sub_5693a80_variant, kind) == 0x30, "sub_5693a80 variant kind");
static_assert(sizeof(sub_5693a80_variant) >= 0x31, "sub_5693a80 variant size");

// x64 Microsoft ABI: rcx = self (read only at +0x58), rdx = source view; the
// tail leaves rax as the last callee result, so the function returns void.
void sub_5693a80(void* self, const void* arg);

} // namespace native::helpers
