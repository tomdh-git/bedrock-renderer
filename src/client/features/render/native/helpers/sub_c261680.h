#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c261680, reverse-engineered from the disassembly
// of [0xc261680, 0xc261d56), Minecraft Windows 1.26.62.01.
// Offsets and widths come straight from the instruction operands; field names
// follow observed use.

#pragma pack(push, 1)
struct sub_c261680_rcx {              // self / output object (rcx, r14)
    std::uint8_t pad0x00[0x38];
    void* f38;                        // +0x38: SSO / heap string buffer
    std::uint8_t pad0x40[0x8];
    void* f48;                        // +0x48: string length (i64, sign-tested)
    std::uint64_t f50;                // +0x50: string capacity
    std::uint8_t f58;                 // +0x58: byte flag
    std::uint8_t pad0x59[0xf7];
    void* f150;                       // +0x150: vector begin
    void* f158;                       // +0x158: vector end
    void* f160;                       // +0x160: vector capacity end
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c261680_node {             // 0x88-byte element allocated by this function
    void* f0[2];                      // +0x00: inline string buffer / heap pointer
    std::uint64_t f10;                // +0x10: string size
    std::uint64_t f18;                // +0x18: string capacity
    std::uint32_t f20;                // +0x20: dword copied from stack arg a5
    std::uint32_t f24;                // +0x24: dword element / zero
    std::uint64_t f28;                // +0x28: zeroed qword
    void* f30;                        // +0x30: refcounted object pointer
    void* f38;                        // +0x38: owner object
    void* f40;                        // +0x40: vtable pointer
    void* f48;                        // +0x48: pointer read through stack arg a7
    std::uint64_t f50;                // +0x50: unused
    std::uint8_t pad0x58[0x20];
    void* f78;                        // +0x78: pointer to f40
    std::uint8_t pad0x80[0x8];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c261680_r9 {               // a3: string moved out of (r9)
    std::uint64_t f0[2];              // +0x00: payload
    std::uint64_t f10;                // +0x10: size
    std::uint64_t f18;                // +0x18: capacity
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c261680_a1 {               // a1: source collection (rdx)
    std::uint8_t pad0x00[0x20];
    void* f20;                        // +0x20: vector begin
    void* f28;                        // +0x28: vector end
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c261680_a6 {               // a6: counted dword array descriptor (stack arg)
    std::uint64_t f0;                 // +0x00: element count
    void* f8;                         // +0x08: element data pointer
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c261680_ref {              // refcounted object
    void* f0;                         // +0x00: vtable pointer
    std::uint32_t f8;                 // +0x08: strong refcount
    std::uint32_t fc;                 // +0x0c: weak refcount
};
#pragma pack(pop)

static_assert(offsetof(sub_c261680_rcx, f38) == 0x38, "sub_0xc261680 self+0x38 field");
static_assert(offsetof(sub_c261680_rcx, f48) == 0x48, "sub_0xc261680 self+0x48 field");
static_assert(offsetof(sub_c261680_rcx, f50) == 0x50, "sub_0xc261680 self+0x50 field");
static_assert(offsetof(sub_c261680_rcx, f58) == 0x58, "sub_0xc261680 self+0x58 field");
static_assert(offsetof(sub_c261680_rcx, f150) == 0x150, "sub_0xc261680 self+0x150 field");
static_assert(offsetof(sub_c261680_rcx, f158) == 0x158, "sub_0xc261680 self+0x158 field");
static_assert(offsetof(sub_c261680_rcx, f160) == 0x160, "sub_0xc261680 self+0x160 field");
static_assert(sizeof(sub_c261680_rcx) >= 0x168, "sub_0xc261680 self sizeof lower bound");

static_assert(offsetof(sub_c261680_node, f0) == 0x0, "sub_0xc261680 node+0x0 field");
static_assert(offsetof(sub_c261680_node, f10) == 0x10, "sub_0xc261680 node+0x10 field");
static_assert(offsetof(sub_c261680_node, f18) == 0x18, "sub_0xc261680 node+0x18 field");
static_assert(offsetof(sub_c261680_node, f20) == 0x20, "sub_0xc261680 node+0x20 field");
static_assert(offsetof(sub_c261680_node, f24) == 0x24, "sub_0xc261680 node+0x24 field");
static_assert(offsetof(sub_c261680_node, f28) == 0x28, "sub_0xc261680 node+0x28 field");
static_assert(offsetof(sub_c261680_node, f30) == 0x30, "sub_0xc261680 node+0x30 field");
static_assert(offsetof(sub_c261680_node, f38) == 0x38, "sub_0xc261680 node+0x38 field");
static_assert(offsetof(sub_c261680_node, f40) == 0x40, "sub_0xc261680 node+0x40 field");
static_assert(offsetof(sub_c261680_node, f48) == 0x48, "sub_0xc261680 node+0x48 field");
static_assert(offsetof(sub_c261680_node, f50) == 0x50, "sub_0xc261680 node+0x50 field");
static_assert(offsetof(sub_c261680_node, f78) == 0x78, "sub_0xc261680 node+0x78 field");
static_assert(sizeof(sub_c261680_node) >= 0x88, "sub_0xc261680 node sizeof lower bound");

static_assert(offsetof(sub_c261680_r9, f0) == 0x0, "sub_0xc261680 a3+0x0 field");
static_assert(offsetof(sub_c261680_r9, f10) == 0x10, "sub_0xc261680 a3+0x10 field");
static_assert(offsetof(sub_c261680_r9, f18) == 0x18, "sub_0xc261680 a3+0x18 field");
static_assert(sizeof(sub_c261680_r9) >= 0x20, "sub_0xc261680 a3 sizeof lower bound");

static_assert(offsetof(sub_c261680_a1, f20) == 0x20, "sub_0xc261680 a1+0x20 field");
static_assert(offsetof(sub_c261680_a1, f28) == 0x28, "sub_0xc261680 a1+0x28 field");
static_assert(sizeof(sub_c261680_a1) >= 0x30, "sub_0xc261680 a1 sizeof lower bound");

static_assert(offsetof(sub_c261680_a6, f0) == 0x0, "sub_0xc261680 a6+0x0 field");
static_assert(offsetof(sub_c261680_a6, f8) == 0x8, "sub_0xc261680 a6+0x8 field");
static_assert(sizeof(sub_c261680_a6) >= 0x10, "sub_0xc261680 a6 sizeof lower bound");

static_assert(offsetof(sub_c261680_ref, f0) == 0x0, "sub_0xc261680 ref+0x0 field");
static_assert(offsetof(sub_c261680_ref, f8) == 0x8, "sub_0xc261680 ref+0x8 field");
static_assert(offsetof(sub_c261680_ref, fc) == 0xc, "sub_0xc261680 ref+0xc field");
static_assert(sizeof(sub_c261680_ref) >= 0x10, "sub_0xc261680 ref sizeof lower bound");

// Signature: rcx=self, rdx=a1, r8=a2, r9=a3, then stack args a5 (u32), a6 (array
// descriptor), a7 (pointer to pointer).
// sub_775d90: rcx=a1, rdx=out (data f0, size f8, cap f10), returns out pointer.
// See sub_775d90.h for the exact signature.
std::uintptr_t sub_c261680(void* self, void* a1, void* a2, void* a3,
                           std::uint32_t a5, void* a6, void** a7);

} // namespace native::helpers
