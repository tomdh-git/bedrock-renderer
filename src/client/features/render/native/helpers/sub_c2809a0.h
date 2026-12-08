#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2809a0, reverse-engineered from the disassembly
// of [0xc2809a0, 0xc280a76), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2809a0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xc2809f5:W, 0xc280a0b:W, 0xc280a4f:W)
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0xc280a4a:W)
    std::uint64_t f30;   // +0x30: std::uint64_t W  (R/W cited: 0xc280a45:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    std::uint64_t fa0;   // +0xa0: std::uint64_t R  (R/W cited: 0xc2809d5:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_c2809a0_rsp, f20) == 0x20, "sub_0xc2809a0 rsp+0x20 field");
static_assert(offsetof(sub_c2809a0_rsp, f28) == 0x28, "sub_0xc2809a0 rsp+0x28 field");
static_assert(offsetof(sub_c2809a0_rsp, f30) == 0x30, "sub_0xc2809a0 rsp+0x30 field");
static_assert(offsetof(sub_c2809a0_rsp, fa0) == 0xa0, "sub_0xc2809a0 rsp+0xa0 field");
static_assert(sizeof(sub_c2809a0_rsp) >= 0xa8, "sub_0xc2809a0 rsp sizeof lower bound");

// Forward declarations for callees (native symbols, provided by the testing DLL).
// Signatures match the register/stack argument setup observed in the listing.
extern "C" uintptr_t sub_c280010(void* first, void* last);
extern "C" void sub_c280ca0(void* first, void* last, uintptr_t count, void* temp_buffer);
extern "C" uintptr_t sub_c281240(void* a0, void* a1, void* a2, uintptr_t a3, void* a4, void* a5, void* a6);

// Signature (x64 Microsoft ABI) - matches the prologue: push r15/r14/r13/r12/rsi/rdi/rbx, sub rsp,0x40
// rcx = base (array), rdx = end, r8 = count, r9 = temp buffer, [rsp+0xA0] = capacity
// Returns: tail-call result of sub_c280010 or sub_c281240
uintptr_t sub_c2809a0(void* base, void* end, uintptr_t count, void* temp_buffer, uintptr_t capacity);

} // namespace native::helpers
