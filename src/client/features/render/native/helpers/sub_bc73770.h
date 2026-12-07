#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc73770, reverse-engineered from the disassembly
// of [0xbc73770, 0xbc73b94), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced.

#pragma pack(push, 1)
struct sub_bc73770_rcx {
    std::uint8_t pad0x00[0x1cfd0c8];   // +0x00..+0x1cfd0c7
    void* f1cfd0c8;                    // +0x1cfd0c8: command buffer object (0xbc73aa3:R)
    std::uint8_t pad0x1cfd0d0[0xf6390]; // +0x1cfd0d0..+0x1df345f
    std::uint8_t f1df3460;             // +0x1df3460: slab allocator base (0xbc73846)
    std::uint8_t pad0x1df3461[0x4017];  // +0x1df3461..+0x1df7477
    std::uint16_t f1df7478;            // +0x1df7478: active count check (0xbc73818:R)
    std::uint8_t pad0x1df747a[0x6];    // +0x1df747a..+0x1df747f
    std::uint8_t f1df7480;             // +0x1df7480: state flag (0xbc7380f:R)
    std::uint8_t pad0x1df7481[0x5e637]; // +0x1df7481..+0x1e55ab7
    std::uint8_t f1e55ab8;             // +0x1e55ab8: inline element array base (0xbc73861)
    std::uint8_t pad0x1e55ab9[0x27fff]; // +0x1e55ab9..+0x1e7dab7
    void* f1e7dab8;                    // +0x1e7dab8: paged array chain head (0xbc73975:R)
    std::uint64_t f1e7dac0;            // +0x1e7dac0: paged array used bytes (0xbc7388d:R)
    std::uint8_t pad0x1e7dac8[0x8];    // +0x1e7dac8..+0x1e7dacf
    std::uint8_t f1e7dad0;             // +0x1e7dad0: paged array guarded flag (0xbc7386c:R, 0xbc738b8:R)
    std::uint8_t pad0x1e7dad1[0x41707]; // +0x1e7dad1..+0x1ebf1d7
    std::uint64_t f1ebf1d8;            // +0x1ebf1d8: byte counter A (0xbc73a93:RW)
    std::uint64_t f1ebf1e0;            // +0x1ebf1e0: byte counter B (0xbc73a9c:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc73770_rdx {
    std::uint16_t f0;                  // +0x00: out handle (0xbc7383c:W, 0xbc73b74:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc73770_r8 {
    void* f0;                          // +0x00: data/cleanup ptr (0xbc737bb:R, 0xbc738f1:R)
    std::uint32_t f8;                  // +0x08: data size (0xbc737b7:R)
    std::uint8_t pad0x0c[0x4];         // +0x0c..+0x0f
    void* f10;                         // +0x10: release callback / mask (0xbc738fd:R, 0xbc73a63:W)
    void* f18;                         // +0x18: user data / byte size (0xbc73905:R, 0xbc73a67:W)
    std::uint8_t f20;                  // +0x20: format/type byte (0xbc73a7a:W)
    std::uint8_t pad0x21[0x1];         // +0x21
    std::uint8_t f22;                  // +0x22: depth/mip field (0xbc73a7e:W)
    std::uint8_t pad0x23[0x1];         // +0x23
    std::uint8_t f24;                  // +0x24: zeroed byte (0xbc73a83:W)
    std::uint8_t f25;                  // +0x25: a5 byte (0xbc73a88:W)
    std::uint8_t f26;                  // +0x26: flags nonzero byte (0xbc73a8c:W)
    std::uint8_t pad0x27[0x27fd9];     // +0x27..+0x27fff
    void* f28000;                      // +0x28000: next block pointer in paged array
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc73770_rax {
    void* f0;                          // +0x00: first block pointer (0xbc7397c:R)
    void* f8;                          // +0x08: vtable slot 1 (0xbc73927:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc73770_rbp {
    std::uint8_t pad0x00[0x4];         // +0x00..+0x03
    std::uint32_t f4;                  // +0x04: fmtOut+0x00 (0xbc73805, 0xbc73831:W, 0xbc73a5e:R)
    std::uint32_t f8;                  // +0x08: fmtOut+0x04 (0xbc73a5b:R)
    std::uint8_t pad0x0c[0x8];         // +0x0c..+0x13
    std::uint8_t f14;                  // +0x14: fmtOut+0x10 (0xbc73838:W)
    std::uint8_t pad0x15[0x3];         // +0x15..+0x17
    std::uint8_t f18;                  // +0x18: saved desc ptr (0xbc737a3:W, 0xbc73b10:R)
    std::uint8_t pad0x19[0x7];         // +0x19..+0x1f
    std::uint64_t f20;                 // +0x20: saved lock ptr (0xbc737ae:W, 0xbc73b77:R)
    std::uint8_t f28;                  // +0x28: saved flags (0xbc7379f:W, 0xbc73b35:R)
    std::uint8_t pad0x29[0x3];         // +0x29..+0x2b
    std::uint8_t f2c;                  // +0x2c: command tag 0xE (0xbc73aaa:W, 0xbc73abf:R)
    std::uint8_t f2d;                  // +0x2d: zero byte (0xbc7379b:W, 0xbc73b57:R)
    std::uint16_t f2e;                 // +0x2e: handle (0xbc73826:W, 0xbc73853:W, 0xbc73aeb:R, 0xbc73b70:R)
    std::uint64_t f30;                 // +0x30: SEH state cookie (0xbc73787:W)
    std::uint8_t pad0x38[0x58];        // +0x38..+0x8f
    std::uint32_t f90;                 // +0x90: stack arg a4 (0xbc73a41:R)
    std::uint8_t pad0x94[0x4];         // +0x94..+0x97
    std::uint8_t f98;                  // +0x98: stack arg a5 (0xbc73a30:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc73770_rbx {
    std::uint8_t pad0x00[0xdc5818];    // +0x00..+0xdc5817
    std::uint32_t fdc5818;             // +0xdc5818: command buffer write cursor
    std::uint8_t pad0xdc581c[0x4];     // +0xdc581c..+0xdc581f
    std::uint8_t fdc5820;              // +0xdc5820: command buffer data start
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc73770_rsp {
    std::uint8_t pad0x00[0x20];        // +0x00..+0x1f
    std::uint64_t f20;                 // +0x20
    std::uint32_t f28;                 // +0x28
    std::uint8_t pad0x2c[0x4];         // +0x2c..+0x2f
    std::uint8_t f30;                  // +0x30
    std::uint8_t pad0x31[0x7];         // +0x31..+0x37
    std::uint8_t f38;                  // +0x38
    std::uint8_t pad0x39[0x7];         // +0x39..+0x3f
    std::uint8_t f40;                  // +0x40
    std::uint8_t pad0x41[0x3f];        // +0x41..+0x7f
    std::uint8_t f80;                  // +0x80
};
#pragma pack(pop)

static_assert(offsetof(sub_bc73770_rcx, f1cfd0c8) == 0x1cfd0c8, "sub_0xbc73770 rcx+0x1cfd0c8 field");
static_assert(offsetof(sub_bc73770_rcx, f1df3460) == 0x1df3460, "sub_0xbc73770 rcx+0x1df3460 field");
static_assert(offsetof(sub_bc73770_rcx, f1df7478) == 0x1df7478, "sub_0xbc73770 rcx+0x1df7478 field");
static_assert(offsetof(sub_bc73770_rcx, f1df7480) == 0x1df7480, "sub_0xbc73770 rcx+0x1df7480 field");
static_assert(offsetof(sub_bc73770_rcx, f1e55ab8) == 0x1e55ab8, "sub_0xbc73770 rcx+0x1e55ab8 field");
static_assert(offsetof(sub_bc73770_rcx, f1e7dab8) == 0x1e7dab8, "sub_0xbc73770 rcx+0x1e7dab8 field");
static_assert(offsetof(sub_bc73770_rcx, f1e7dac0) == 0x1e7dac0, "sub_0xbc73770 rcx+0x1e7dac0 field");
static_assert(offsetof(sub_bc73770_rcx, f1e7dad0) == 0x1e7dad0, "sub_0xbc73770 rcx+0x1e7dad0 field");
static_assert(offsetof(sub_bc73770_rcx, f1ebf1d8) == 0x1ebf1d8, "sub_0xbc73770 rcx+0x1ebf1d8 field");
static_assert(offsetof(sub_bc73770_rcx, f1ebf1e0) == 0x1ebf1e0, "sub_0xbc73770 rcx+0x1ebf1e0 field");
static_assert(sizeof(sub_bc73770_rcx) >= 0x1ebf1e8, "sub_0xbc73770 rcx sizeof lower bound");

static_assert(offsetof(sub_bc73770_rdx, f0) == 0x0, "sub_0xbc73770 rdx+0x0 field");
static_assert(sizeof(sub_bc73770_rdx) >= 0x2, "sub_0xbc73770 rdx sizeof lower bound");

static_assert(offsetof(sub_bc73770_r8, f0) == 0x0, "sub_0xbc73770 r8+0x0 field");
static_assert(offsetof(sub_bc73770_r8, f8) == 0x8, "sub_0xbc73770 r8+0x8 field");
static_assert(offsetof(sub_bc73770_r8, f10) == 0x10, "sub_0xbc73770 r8+0x10 field");
static_assert(offsetof(sub_bc73770_r8, f18) == 0x18, "sub_0xbc73770 r8+0x18 field");
static_assert(offsetof(sub_bc73770_r8, f20) == 0x20, "sub_0xbc73770 r8+0x20 field");
static_assert(offsetof(sub_bc73770_r8, f22) == 0x22, "sub_0xbc73770 r8+0x22 field");
static_assert(offsetof(sub_bc73770_r8, f24) == 0x24, "sub_0xbc73770 r8+0x24 field");
static_assert(offsetof(sub_bc73770_r8, f25) == 0x25, "sub_0xbc73770 r8+0x25 field");
static_assert(offsetof(sub_bc73770_r8, f26) == 0x26, "sub_0xbc73770 r8+0x26 field");
static_assert(offsetof(sub_bc73770_r8, f28000) == 0x28000, "sub_0xbc73770 r8+0x28000 field");
static_assert(sizeof(sub_bc73770_r8) >= 0x28008, "sub_0xbc73770 r8 sizeof lower bound");

static_assert(offsetof(sub_bc73770_rax, f0) == 0x0, "sub_0xbc73770 rax+0x0 field");
static_assert(offsetof(sub_bc73770_rax, f8) == 0x8, "sub_0xbc73770 rax+0x8 field");
static_assert(sizeof(sub_bc73770_rax) >= 0x10, "sub_0xbc73770 rax sizeof lower bound");

static_assert(offsetof(sub_bc73770_rbp, f4) == 0x4, "sub_0xbc73770 rbp+0x4 field");
static_assert(offsetof(sub_bc73770_rbp, f8) == 0x8, "sub_0xbc73770 rbp+0x8 field");
static_assert(offsetof(sub_bc73770_rbp, f14) == 0x14, "sub_0xbc73770 rbp+0x14 field");
static_assert(offsetof(sub_bc73770_rbp, f18) == 0x18, "sub_0xbc73770 rbp+0x18 field");
static_assert(offsetof(sub_bc73770_rbp, f20) == 0x20, "sub_0xbc73770 rbp+0x20 field");
static_assert(offsetof(sub_bc73770_rbp, f28) == 0x28, "sub_0xbc73770 rbp+0x28 field");
static_assert(offsetof(sub_bc73770_rbp, f2c) == 0x2c, "sub_0xbc73770 rbp+0x2c field");
static_assert(offsetof(sub_bc73770_rbp, f2d) == 0x2d, "sub_0xbc73770 rbp+0x2d field");
static_assert(offsetof(sub_bc73770_rbp, f2e) == 0x2e, "sub_0xbc73770 rbp+0x2e field");
static_assert(offsetof(sub_bc73770_rbp, f30) == 0x30, "sub_0xbc73770 rbp+0x30 field");
static_assert(offsetof(sub_bc73770_rbp, f90) == 0x90, "sub_0xbc73770 rbp+0x90 field");
static_assert(offsetof(sub_bc73770_rbp, f98) == 0x98, "sub_0xbc73770 rbp+0x98 field");
static_assert(sizeof(sub_bc73770_rbp) >= 0x99, "sub_0xbc73770 rbp sizeof lower bound");

static_assert(offsetof(sub_bc73770_rbx, fdc5818) == 0xdc5818, "sub_0xbc73770 rbx+0xdc5818 field");
static_assert(offsetof(sub_bc73770_rbx, fdc5820) == 0xdc5820, "sub_0xbc73770 rbx+0xdc5820 field");
static_assert(sizeof(sub_bc73770_rbx) >= 0xdc5821, "sub_0xbc73770 rbx sizeof lower bound");

static_assert(offsetof(sub_bc73770_rsp, f20) == 0x20, "sub_0xbc73770 rsp+0x20 field");
static_assert(offsetof(sub_bc73770_rsp, f28) == 0x28, "sub_0xbc73770 rsp+0x28 field");
static_assert(offsetof(sub_bc73770_rsp, f30) == 0x30, "sub_0xbc73770 rsp+0x30 field");
static_assert(offsetof(sub_bc73770_rsp, f38) == 0x38, "sub_0xbc73770 rsp+0x38 field");
static_assert(offsetof(sub_bc73770_rsp, f40) == 0x40, "sub_0xbc73770 rsp+0x40 field");
static_assert(offsetof(sub_bc73770_rsp, f80) == 0x80, "sub_0xbc73770 rsp+0x80 field");
static_assert(sizeof(sub_bc73770_rsp) >= 0x81, "sub_0xbc73770 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = self (sub_bc73770_rcx*)
//   rdx = outHandle (std::uint16_t*)
//   r8  = desc (sub_bc73770_r8*)
//   r9d = flags (std::uint32_t)
//   [rsp+0x28] = a4 (std::uint32_t)
//   [rsp+0x30] = a5 (std::uint8_t)
//   return (rax) = outHandle (std::uint16_t*)
std::uint16_t* sub_bc73770(
    sub_bc73770_rcx* self,
    std::uint16_t* outHandle,
    sub_bc73770_r8* desc,
    std::uint32_t flags,
    std::uint32_t a4,
    std::uint8_t a5);

} // namespace native::helpers
