#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c282b80, reverse-engineered from the disassembly
// of [0xc282b80, 0xc282da5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (this/a1/a2 and any other
// register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Array element. Base registers rdi/r14/r15/rbx point into arrays of these
// objects (stride 0x80). The only observed member access is the sort key at +0x78.
// The struct is packed so offsetof() matches the observed offset exactly.
#pragma pack(push, 1)
struct sub_c282b80_elem {
    std::uint8_t pad0x00[0x78];   // +0x00..+0x77 padding (no observed access)
    std::uintptr_t f78;   // +0x78: uint64_t sort key, compared with cmp/jl/jge (R at 0xc282bd8, 0xc282c06, 0xc282c44, 0xc282c66)
};
#pragma pack(pop)

// Stack frame (base rsp). Home slots for incoming stack arguments and local spill
// slots. Slots f28/f30 hold the 6th/7th incoming pointer arguments (r11/r12 at
// entry); f38 holds the 3rd register argument (r8 at entry); f40 holds the this
// pointer (rdi at entry); f20 is a spill slot reused for rbp/rsi values.
// [rsp+0x20], [rsp+0x28], [rsp+0x30] are additionally sub_c282db0's stack args
// pEndSrc/pEndDst/pLimit at the call sites.
#pragma pack(push, 1)
struct sub_c282b80_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uintptr_t f20;   // +0x20: uintptr_t R/W  (R/W cited: 0xc282c99:W, 0xc282cc9:W, 0xc282cfc:W, 0xc282d23:W, 0xc282d4e:W, 0xc282d7b:W)
    std::uintptr_t f28;   // +0x28: uintptr_t R/W  (R/W cited: 0xc282c94:W, 0xc282cc4:W, 0xc282cf7:W, 0xc282d1e:W, 0xc282d49:W, 0xc282d76:W)
    std::uintptr_t f30;   // +0x30: uintptr_t R/W  (R/W cited: 0xc282c8f:W, 0xc282cb7:W, 0xc282cea:W, 0xc282d19:W, 0xc282d44:W, 0xc282d71:W)
    std::uintptr_t f38;   // +0x38: uintptr_t R/W  (R/W cited: 0xc282bae:W, 0xc282d86:R)
    std::uintptr_t f40;   // +0x40: uintptr_t R/W  (R/W cited: 0xc282c39:W, 0xc282d53:R)  incoming 4th argument (rsp+0xA0 home slot)
    std::uint8_t pad0x48[0x68];   // +0x48..+0xaf padding (no observed access)
    void* fb0;   // +0xb0: void* R  (R/W cited: 0xc282ba3:R)  incoming 5th argument
    void* fb8;   // +0xb8: void* R  (R/W cited: 0xc282b9b:R, 0xc282cbc:R, 0xc282cef:R)  incoming 6th argument
    void* fc0;   // +0xc0: void* R  (R/W cited: 0xc282b93:R, 0xc282caf:R, 0xc282ce2:R, 0xc282d3c:R, 0xc282d69:R)  incoming 7th argument
};
#pragma pack(pop)

static_assert(offsetof(sub_c282b80_elem, f78) == 0x78, "sub_0xc282b80 elem+0x78 field");
static_assert(sizeof(sub_c282b80_elem) >= 0x80, "sub_0xc282b80 elem sizeof lower bound");

static_assert(offsetof(sub_c282b80_rsp, f20) == 0x20, "sub_0xc282b80 rsp+0x20 field");
static_assert(offsetof(sub_c282b80_rsp, f28) == 0x28, "sub_0xc282b80 rsp+0x28 field");
static_assert(offsetof(sub_c282b80_rsp, f30) == 0x30, "sub_0xc282b80 rsp+0x30 field");
static_assert(offsetof(sub_c282b80_rsp, f38) == 0x38, "sub_0xc282b80 rsp+0x38 field");
static_assert(offsetof(sub_c282b80_rsp, f40) == 0x40, "sub_0xc282b80 rsp+0x40 field");
static_assert(offsetof(sub_c282b80_rsp, fb0) == 0xb0, "sub_0xc282b80 rsp+0xb0 field");
static_assert(offsetof(sub_c282b80_rsp, fb8) == 0xb8, "sub_0xc282b80 rsp+0xb8 field");
static_assert(offsetof(sub_c282b80_rsp, fc0) == 0xc0, "sub_0xc282b80 rsp+0xc0 field");
static_assert(sizeof(sub_c282b80_rsp) >= 0xc8, "sub_0xc282b80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = this, rdx = a1, r8 = a2, r9 = a3, stack home = a4, a5, a6.
// Return value in rax (the final sub_c281240 call's result).
uintptr_t sub_c282b80(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);

// sub_c281240 is a game function with no lifted header; declared here per the
// lift contract. Arguments are exactly what the call sites set up (rcx, rdx, r8,
// r9); no stack stores precede the calls, so it is declared with four arguments.
extern "C" uintptr_t sub_c281240(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
