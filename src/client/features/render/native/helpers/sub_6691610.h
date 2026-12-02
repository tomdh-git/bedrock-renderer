#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6691610, reverse-engineered from the disassembly
// of [0x6691610, 0x66917a5), Minecraft Windows 1.26.62.01.
// Fields are named by their role (names are [open] decisions; offsets/widths/signedness
// come from the instruction operands). One struct per dereferenced base register.
// Each struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound (the real object
// may have compiler-inserted alignment padding).

// rcx = `self`: frame-graph object being appended to.
#pragma pack(push, 1)
struct sub_6691610_rcx {
    void* f0;                                    // +0x00: R (slot-1 vtable read)
    std::uint8_t pad0x08[0x338];                 // +0x08..0x33f
    void** f340;                                  // +0x340: R/W (array base)
    std::uint64_t f348;                          // +0x348: R/W (element count used for indexing)
    std::uint64_t f350;                          // +0x350: R/W (index mask)
    std::uint64_t f358;                          // +0x358: R/W (element count)
};
#pragma pack(pop)

// rdx = `out`: output object receiving the allocated record and metadata.
#pragma pack(push, 1)
struct sub_6691610_rdx {
    void* f0;                                    // +0x00: R/W (receives record pointer)
    void* f8[2];                                 // +0x08: R/W (two pointer slots)
    std::uint64_t f18[2];                        // +0x18: R/W (two 64-bit slots)
};
#pragma pack(pop)

// rax = `record`: freshly allocated record object.
#pragma pack(push, 1)
struct sub_6691610_rax {
    void* f0;                                    // +0x00: R/W (receives out pointer; 8-byte store)
    void* f8;                                    // +0x08: R/W (next-pointer field)
    std::uint8_t pad0x10[0x10];                  // +0x10..0x1f
    std::uint64_t f20;                           // +0x20: R/W (size/count word)
};
#pragma pack(pop)

// Stack frame (rsp-relative via rbp base). [rbp] holds the stack cookie; [rbp-0x10] is a
// plain stack slot (saved out pointer), modeled as a local variable in the cpp, not as an
// rbp-based field.
#pragma pack(push, 1)
struct sub_6691610_rbp {
    std::uint64_t f0;                            // +0x00: W (stack cookie / frame marker)
};
#pragma pack(pop)

static_assert(offsetof(sub_6691610_rcx, f0) == 0x0, "sub_6691610 rcx+0x0 field");
static_assert(offsetof(sub_6691610_rcx, f340) == 0x340, "sub_6691610 rcx+0x340 field");
static_assert(offsetof(sub_6691610_rcx, f348) == 0x348, "sub_6691610 rcx+0x348 field");
static_assert(offsetof(sub_6691610_rcx, f350) == 0x350, "sub_6691610 rcx+0x350 field");
static_assert(offsetof(sub_6691610_rcx, f358) == 0x358, "sub_6691610 rcx+0x358 field");
static_assert(sizeof(sub_6691610_rcx) >= 0x360, "sub_6691610 rcx sizeof lower bound");

static_assert(offsetof(sub_6691610_rdx, f0) == 0x0, "sub_6691610 rdx+0x0 field");
static_assert(offsetof(sub_6691610_rdx, f8) == 0x8, "sub_6691610 rdx+0x8 field");
static_assert(offsetof(sub_6691610_rdx, f18) == 0x18, "sub_6691610 rdx+0x18 field");
static_assert(sizeof(sub_6691610_rdx) >= 0x28, "sub_6691610 rdx sizeof lower bound");

static_assert(offsetof(sub_6691610_rax, f0) == 0x0, "sub_6691610 rax+0x0 field");
static_assert(offsetof(sub_6691610_rax, f8) == 0x8, "sub_6691610 rax+0x8 field");
static_assert(offsetof(sub_6691610_rax, f20) == 0x20, "sub_6691610 rax+0x20 field");
static_assert(sizeof(sub_6691610_rax) >= 0x28, "sub_6691610 rax sizeof lower bound");

static_assert(offsetof(sub_6691610_rbp, f0) == 0x0, "sub_6691610 rbp+0x0 field");
static_assert(sizeof(sub_6691610_rbp) >= 0x8, "sub_6691610 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI): self in RCX, out in RDX, return value in RAX (rax = out).
// 0x6691610  push rbp; push r15; push r14; push rsi; push rdi; push rbx
sub_6691610_rdx* sub_6691610(sub_6691610_rcx* self, sub_6691610_rdx* out);

} // namespace native::helpers
