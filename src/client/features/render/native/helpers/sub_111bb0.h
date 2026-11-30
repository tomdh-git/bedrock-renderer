#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_111bb0, reverse-engineered from the disassembly
// of [0x111bb0, 0x111d14), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come straight from the instruction operands.
// The struct is packed so every declared field sits exactly at its observed
// offset and offsetof() matches it. The real object may carry compiler-inserted
// padding, so sizeof is a lower bound, not an exact size.

// Container base register rcx (a0, saved to rsi). Field f<hex> is at offset 0x<hex>.
// +0x00/+0x08 are read/written as a pair (mov rax,[rsi]; mov rdx,[rsi+0x10]);
// f0[0] = data/begin, f0[1] = slot at +0x08, f10 = end.
#pragma pack(push, 1)
struct sub_111bb0_rcx {
    void* f0[2];   // +0x00: void*[2] R/W (R/W cited: 0x111bcc:R, 0x111c36:W, 0x111ccd:W, 0x111cd0:W)
    void* f10;     // +0x10: void* R/W (R/W cited: 0x111bcf:R, 0x111c39:W, 0x111cd8:W)
};
#pragma pack(pop)

// Heap allocator context (base register rcx = [0x1233E1A8]). f0 = *context,
// f8 = *(*context + 8) = the indirect call target read at 0x111c7e / 0x111c81.
#pragma pack(push, 1)
struct sub_111bb0_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t R (R/W cited: 0x111c7e:R, 0x111cae:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R (R/W cited: 0x111c81:R, 0x111cb1:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_111bb0_rcx, f0) == 0x0, "sub_0x111bb0 rcx+0x0 field");
static_assert(offsetof(sub_111bb0_rcx, f10) == 0x10, "sub_0x111bb0 rcx+0x10 field");
static_assert(sizeof(sub_111bb0_rcx) >= 0x18, "sub_0x111bb0 rcx sizeof lower bound");

static_assert(offsetof(sub_111bb0_rdx, f0) == 0x0, "sub_0x111bb0 rdx+0x0 field");
static_assert(offsetof(sub_111bb0_rdx, f8) == 0x8, "sub_0x111bb0 rdx+0x8 field");
static_assert(sizeof(sub_111bb0_rdx) >= 0x10, "sub_0x111bb0 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI): first argument (RCX) is the container base,
// second argument (RDX) is the requested element count; result in RAX.
//  0x111bb9  mov rsi,rcx   ; arg1 -> rsi
//  0x111bbc  mov rcx,rdx   ; arg2 -> rcx
uintptr_t sub_111bb0(void* container, uintptr_t new_count);

} // namespace native::helpers