#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_660e670, reverse-engineered from the disassembly
// of [0x660e670, 0x660e84a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_660e670_rcx {
    std::uint64_t f0;             // +0x00: frame counter R/W (0x660e693:R, 0x660e7b9:R, 0x660e821:W)
    std::uint64_t f8;             // +0x08: uint64_t R (0x660e759:R, 0x660e7e2:R)
    std::uint8_t f10;             // +0x10: flags byte R (0x660e74d:R, 0x660e7de:R)
    std::uint8_t pad0x11[0x17];   // +0x11..+0x27 padding
    std::uint64_t f28;            // +0x28: uint64_t R/W via xchg (0x660e6b9:RW, 0x660e762:R, 0x660e778:RW, 0x660e7da:R)
    std::uint8_t pad0x30[0x10];   // +0x30..+0x3f padding
    std::uint64_t f40;            // +0x40: uint64_t RW via xchg (0x660e77e:RW)
    std::uint8_t pad0x48[0x8];    // +0x48..+0x4f padding
    std::uint64_t f50;            // +0x50: uint64_t R (0x660e6c4:R, 0x660e766:R)
    std::uint64_t f58;            // +0x58: uint64_t R (0x660e6c8:R)
    std::uint8_t pad0x60[0x8];    // +0x60..+0x67 padding
    std::uint64_t f68;            // +0x68: uint64_t R (0x660e6cc:R)
    std::uint64_t f70;            // +0x70: uint64_t R (0x660e6d0:R)
    std::uint8_t pad0x78[0x10];   // +0x78..+0x87 padding
    std::uint64_t f88;            // +0x88: uint64_t W (0x660e6bd:W)
    std::uint64_t f90;            // +0x90: uint64_t W (0x660e786:W)
    std::uint8_t f98;             // +0x98: uint8_t W (0x660e78d:W)
    std::uint8_t pad0x99[0x17];   // +0x99..+0xaf padding
    void* fb0;                    // +0xb0: SRWLOCK R (0x660e6a7:R, 0x660e725:R, 0x660e7ad:R)
    std::uint32_t fb8;            // +0xb8: uint32_t RW via xchg (0x660e73f:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_660e670_rdx {
    void* f0;                     // +0x00: void* W (0x660e81b:W)
    std::uint8_t pad0x08[0x78];   // +0x08..+0x7f padding
    std::uint16_t f80;            // +0x80: uint16_t R (0x660e6f4:R)
    std::uint8_t pad0x82[0x6];    // +0x82..+0x87 padding
    std::uint64_t f88;            // +0x88: uint64_t W (0x660e705:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_660e670_r12 {
    void* f0;                     // +0x00: vtable W (0x660e7ed:W)
    std::uint64_t f8;             // +0x08: uint64_t W (0x660e7f0:W)
    void* f10;                    // +0x10: void* W (0x660e7f4:W)
    void* f18;                    // +0x18: void* W (0x660e7f8:W)
    std::uint8_t pad0x20[0x18];   // +0x20..+0x37 padding
    void* f38;                    // +0x38: void* W (0x660e7fc:W)
    void* f40;                    // +0x40: void* W (0x660e807:W)
    void* f48;                    // +0x48: void* W (0x660e80b:W)
    void* f50;                    // +0x50: void* W (0x660e80f:W)
    std::uint64_t f58;            // +0x58: uint64_t W (0x660e813:W)
    std::uint64_t f60;            // +0x60: uint64_t W (0x660e817:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_660e670_rbp {
    std::uint64_t f0;             // +0x00: uint64_t W (0x660e685:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_660e670_rbx {
    std::uint64_t f0;             // +0x00: uint64_t R (0x660e7c3:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_660e670_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding
    std::uint8_t f50;             // +0x50: uint8_t R (0x660e680:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_660e670_rcx, f0) == 0x0, "sub_0x660e670 rcx+0x0 field");
static_assert(offsetof(sub_660e670_rcx, f8) == 0x8, "sub_0x660e670 rcx+0x8 field");
static_assert(offsetof(sub_660e670_rcx, f10) == 0x10, "sub_0x660e670 rcx+0x10 field");
static_assert(offsetof(sub_660e670_rcx, f28) == 0x28, "sub_0x660e670 rcx+0x28 field");
static_assert(offsetof(sub_660e670_rcx, f40) == 0x40, "sub_0x660e670 rcx+0x40 field");
static_assert(offsetof(sub_660e670_rcx, f50) == 0x50, "sub_0x660e670 rcx+0x50 field");
static_assert(offsetof(sub_660e670_rcx, f58) == 0x58, "sub_0x660e670 rcx+0x58 field");
static_assert(offsetof(sub_660e670_rcx, f68) == 0x68, "sub_0x660e670 rcx+0x68 field");
static_assert(offsetof(sub_660e670_rcx, f70) == 0x70, "sub_0x660e670 rcx+0x70 field");
static_assert(offsetof(sub_660e670_rcx, f88) == 0x88, "sub_0x660e670 rcx+0x88 field");
static_assert(offsetof(sub_660e670_rcx, f90) == 0x90, "sub_0x660e670 rcx+0x90 field");
static_assert(offsetof(sub_660e670_rcx, f98) == 0x98, "sub_0x660e670 rcx+0x98 field");
static_assert(offsetof(sub_660e670_rcx, fb0) == 0xb0, "sub_0x660e670 rcx+0xb0 field");
static_assert(offsetof(sub_660e670_rcx, fb8) == 0xb8, "sub_0x660e670 rcx+0xb8 field");
static_assert(sizeof(sub_660e670_rcx) >= 0xbc, "sub_0x660e670 rcx sizeof lower bound");

static_assert(offsetof(sub_660e670_rdx, f0) == 0x0, "sub_0x660e670 rdx+0x0 field");
static_assert(offsetof(sub_660e670_rdx, f80) == 0x80, "sub_0x660e670 rdx+0x80 field");
static_assert(offsetof(sub_660e670_rdx, f88) == 0x88, "sub_0x660e670 rdx+0x88 field");
static_assert(sizeof(sub_660e670_rdx) >= 0x90, "sub_0x660e670 rdx sizeof lower bound");

static_assert(offsetof(sub_660e670_r12, f0) == 0x0, "sub_0x660e670 r12+0x0 field");
static_assert(offsetof(sub_660e670_r12, f8) == 0x8, "sub_0x660e670 r12+0x8 field");
static_assert(offsetof(sub_660e670_r12, f10) == 0x10, "sub_0x660e670 r12+0x10 field");
static_assert(offsetof(sub_660e670_r12, f18) == 0x18, "sub_0x660e670 r12+0x18 field");
static_assert(offsetof(sub_660e670_r12, f38) == 0x38, "sub_0x660e670 r12+0x38 field");
static_assert(offsetof(sub_660e670_r12, f40) == 0x40, "sub_0x660e670 r12+0x40 field");
static_assert(offsetof(sub_660e670_r12, f48) == 0x48, "sub_0x660e670 r12+0x48 field");
static_assert(offsetof(sub_660e670_r12, f50) == 0x50, "sub_0x660e670 r12+0x50 field");
static_assert(offsetof(sub_660e670_r12, f58) == 0x58, "sub_0x660e670 r12+0x58 field");
static_assert(offsetof(sub_660e670_r12, f60) == 0x60, "sub_0x660e670 r12+0x60 field");
static_assert(sizeof(sub_660e670_r12) >= 0x68, "sub_0x660e670 r12 sizeof lower bound");

static_assert(offsetof(sub_660e670_rbp, f0) == 0x0, "sub_0x660e670 rbp+0x0 field");
static_assert(sizeof(sub_660e670_rbp) >= 0x8, "sub_0x660e670 rbp sizeof lower bound");

static_assert(offsetof(sub_660e670_rbx, f0) == 0x0, "sub_0x660e670 rbx+0x0 field");
static_assert(sizeof(sub_660e670_rbx) >= 0x8, "sub_0x660e670 rbx sizeof lower bound");

static_assert(offsetof(sub_660e670_rsp, f50) == 0x50, "sub_0x660e670 rsp+0x50 field");
static_assert(sizeof(sub_660e670_rsp) >= 0x51, "sub_0x660e670 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = self (sub_660e670_rcx*)
//   RDX = out (void**)
//   R8D = flags (std::uint32_t)
//   RAX = out (void**)
void** sub_660e670(sub_660e670_rcx* self, void** out, std::uint32_t flags);

} // namespace native::helpers
