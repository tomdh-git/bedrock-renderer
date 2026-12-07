#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_56bd700, derived from the instruction operands of
// [0x56bd700, 0x56bda6a). Offsets and widths are taken from the disassembly; field
// names describe the role observed in the body. Packed so every offsetof matches.
#pragma pack(push, 1)
struct sub_56bd700_rcx {
    std::uint8_t pad0x00[0x258];
    std::uint8_t f258;              // +0x258 bool: alternate (legacy) path selector
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56bd700_rdx {
    void* f0;                       // +0x00 first half of the returned pair
    void* f8;                       // +0x08 second half of the returned pair
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56bd700_r8 {
    std::uint64_t f0[2];            // +0x00 copied to frame +0x00
    void* f10;                      // +0x10 copied to frame +0x10
    std::uint64_t f18[2];           // +0x18 string storage, copied to frame +0x18
    std::uint64_t f28[2];           // +0x28 string size/capacity, copied to frame +0x28
    std::uint32_t f38;              // +0x38 copied to frame +0x38
    std::uint16_t f3c;              // +0x3c copied to frame +0x3c
};
#pragma pack(pop)

// Layout of the two allocated objects reached through rax/rbx. The +0x30 object and
// the +0xA8 object share the low offsets; fields overlapping an earlier field are
// covered by that field.
#pragma pack(push, 1)
struct sub_56bd700_rax {
    void* f0;                       // +0x00 vtable pointer
    std::uint64_t f8;               // +0x08 strong/weak counts or zero-initialiser
    std::uint64_t f10[2];           // +0x10 payload / counters (covers +0x18,+0x1c,+0x1f)
    std::uint64_t f20[2];           // +0x20 payload (covers +0x28 link slot)
    std::uint64_t f30;              // +0x30 zero initialiser
    std::uint64_t f38;              // +0x38 capacity 0xF
    std::uint32_t f40;              // +0x40 zero initialiser
    std::uint8_t pad0x44[0x1];
    std::uint8_t f45;               // +0x45 zero initialiser
    std::uint8_t pad0x46[0x22];
    std::uint8_t f68;               // +0x68 zero initialiser
    std::uint8_t pad0x69[0x7];
    std::uint64_t f70[2];           // +0x70 zero initialiser
    std::uint64_t f80;              // +0x80 global counter snapshot
    std::uint8_t pad0x88[0x8];
    std::uint64_t f90[2];           // +0x90 zero initialiser
    std::uint32_t fa0;              // +0xa0 0xFFFFFFFF initialiser
};
#pragma pack(pop)

// Stack frame addressed through rbp (frame pointer at rsp+0x80).
#pragma pack(push, 1)
struct sub_56bd700_rbp {
    std::uint64_t f0[2];            // +0x00 copied from input +0x00
    std::uint64_t f10;              // +0x10 copied from input +0x10
    std::uint64_t f18[2];           // +0x18 copied string
    std::uint64_t f28[2];           // +0x28 copied string size/capacity
    std::uint32_t f38;              // +0x38 copied from input +0x38
    std::uint16_t f3c;              // +0x3c copied from input +0x3c
    std::uint8_t pad0x3e[0x2];
    void* f40;                      // +0x40 registry +0x228
    void* f48;                      // +0x48 control object
    void* f50;                      // +0x50 control object payload pointer
    void* f58;                      // +0x58 result of sub_56be030
    void* f60;                      // +0x60 pair first half
    void* f68;                      // +0x68 pair second half
    std::uint8_t pad0x70[0x8];
    std::uint64_t f78;              // +0x78 frame cookie
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_56bd700_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;              // +0x20 fifth argument slot
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;               // +0x80 saved rbp
};
#pragma pack(pop)

static_assert(offsetof(sub_56bd700_rcx, f258) == 0x258, "rcx+0x258");
static_assert(sizeof(sub_56bd700_rcx) >= 0x259, "rcx size");

static_assert(offsetof(sub_56bd700_rdx, f0) == 0x0, "rdx+0");
static_assert(offsetof(sub_56bd700_rdx, f8) == 0x8, "rdx+8");
static_assert(sizeof(sub_56bd700_rdx) >= 0x10, "rdx size");

static_assert(offsetof(sub_56bd700_r8, f0) == 0x0, "r8+0");
static_assert(offsetof(sub_56bd700_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_56bd700_r8, f18) == 0x18, "r8+0x18");
static_assert(offsetof(sub_56bd700_r8, f28) == 0x28, "r8+0x28");
static_assert(offsetof(sub_56bd700_r8, f38) == 0x38, "r8+0x38");
static_assert(offsetof(sub_56bd700_r8, f3c) == 0x3c, "r8+0x3c");
static_assert(sizeof(sub_56bd700_r8) >= 0x3e, "r8 size");

static_assert(offsetof(sub_56bd700_rax, f0) == 0x0, "rax+0");
static_assert(offsetof(sub_56bd700_rax, f8) == 0x8, "rax+8");
static_assert(offsetof(sub_56bd700_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_56bd700_rax, f20) == 0x20, "rax+0x20");
static_assert(offsetof(sub_56bd700_rax, f30) == 0x30, "rax+0x30");
static_assert(offsetof(sub_56bd700_rax, f38) == 0x38, "rax+0x38");
static_assert(offsetof(sub_56bd700_rax, f40) == 0x40, "rax+0x40");
static_assert(offsetof(sub_56bd700_rax, f45) == 0x45, "rax+0x45");
static_assert(offsetof(sub_56bd700_rax, f68) == 0x68, "rax+0x68");
static_assert(offsetof(sub_56bd700_rax, f70) == 0x70, "rax+0x70");
static_assert(offsetof(sub_56bd700_rax, f80) == 0x80, "rax+0x80");
static_assert(offsetof(sub_56bd700_rax, f90) == 0x90, "rax+0x90");
static_assert(offsetof(sub_56bd700_rax, fa0) == 0xa0, "rax+0xa0");
static_assert(sizeof(sub_56bd700_rax) >= 0xa4, "rax size");

static_assert(offsetof(sub_56bd700_rbp, f0) == 0x0, "rbp+0");
static_assert(offsetof(sub_56bd700_rbp, f10) == 0x10, "rbp+0x10");
static_assert(offsetof(sub_56bd700_rbp, f18) == 0x18, "rbp+0x18");
static_assert(offsetof(sub_56bd700_rbp, f28) == 0x28, "rbp+0x28");
static_assert(offsetof(sub_56bd700_rbp, f38) == 0x38, "rbp+0x38");
static_assert(offsetof(sub_56bd700_rbp, f3c) == 0x3c, "rbp+0x3c");
static_assert(offsetof(sub_56bd700_rbp, f40) == 0x40, "rbp+0x40");
static_assert(offsetof(sub_56bd700_rbp, f48) == 0x48, "rbp+0x48");
static_assert(offsetof(sub_56bd700_rbp, f50) == 0x50, "rbp+0x50");
static_assert(offsetof(sub_56bd700_rbp, f58) == 0x58, "rbp+0x58");
static_assert(offsetof(sub_56bd700_rbp, f60) == 0x60, "rbp+0x60");
static_assert(offsetof(sub_56bd700_rbp, f68) == 0x68, "rbp+0x68");
static_assert(offsetof(sub_56bd700_rbp, f78) == 0x78, "rbp+0x78");
static_assert(sizeof(sub_56bd700_rbp) >= 0x80, "rbp size");

static_assert(offsetof(sub_56bd700_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_56bd700_rsp, f80) == 0x80, "rsp+0x80");
static_assert(sizeof(sub_56bd700_rsp) >= 0x81, "rsp size");

// x64 Microsoft ABI: a0 in RCX (registry), a1 in RDX (output pair), a2 in R8 (input).
// Returns the a1 pointer in RAX (0x56bd9e3 mov rax,rsi).
void* sub_56bd700(void* a0, void* a1, void* a2);

} // namespace native::helpers
