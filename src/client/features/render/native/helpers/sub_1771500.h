#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_1771500, reverse-engineered from the disassembly
// of [0x1771500, 0x17716ac), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9/r15/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (TLS array slot; dereferenced in this function)
// +0x04: dword limit/count compared against gameData(0x128CC420) (R cited: 0x177152a:R, 32-bit)
// +0x30: byte                                                      (R cited: 0x17715c7:R)
// +0xba0: next pointer                                             (R cited: 0x1771575:R)
// +0xba8: vtable pointer                                           (R cited: 0x177156e:R)
// +0xbb8: flag byte                                                (R/W cited: 0x177154e:R, 0x1771627:W)
#pragma pack(push, 1)
struct sub_1771500_rcx {
    std::uint8_t pad0x00[0x4];
    std::uint32_t f4;     // +0x04: uint32_t R (cited: 0x177152a:R, dword compare)
    std::uint8_t pad0x08[0x28];
    std::uint8_t f30;     // +0x30: uint8_t R (cited: 0x17715c7:R)
    std::uint8_t pad0x31[0xb6f];
    std::uint64_t fba0;   // +0xba0: uint64_t R (cited: 0x1771575:R)
    void* fba8;           // +0xba8: void* R // vtable-call slot(s) slot 0 (cited: 0x177156e:R)
    std::uint8_t pad0xbb0[0x8];
    std::uint8_t fbb8;    // +0xbb8: uint8_t R/W (cited: 0x177154e:R, 0x1771627:W)
};
#pragma pack(pop)

// Struct for base register r8 (slot entry; dereferenced in this function)
// +0x00: next pointer  (R cited: 0x17715e8:R, W cited: 0x17715eb:W)
#pragma pack(push, 1)
struct sub_1771500_r8 {
    void* f0;   // +0x00: void* R/W (cited: 0x17715e8:R, 0x17715eb:W)
};
#pragma pack(pop)

// Struct for base register r9 (list head at &data_128cc3d0; dereferenced in this function)
// +0x00: current pointer (R cited: 0x17715a9:R)
#pragma pack(push, 1)
struct sub_1771500_r9 {
    void* f0;   // +0x00: void* R (cited: 0x17715a9:R)
};
#pragma pack(pop)

// Struct for base register rax (return of sub_a784c0; dereferenced in this function)
// +0x08: byte  (R cited: 0x17715d6:R)
// +0x10: byte  (R cited: 0x17715d0:R)
#pragma pack(push, 1)
struct sub_1771500_rax {
    std::uint8_t pad0x00[0x8];
    std::uint8_t f8;   // +0x08: uint8_t R (cited: 0x17715d6:R)
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;   // +0x10: uint8_t R (cited: 0x17715d0:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack slot at rsp+0x20; dereferenced in this function)
// +0x20: saved pointer (R/W cited: 0x17715f2:W, 0x17715f7:R)
#pragma pack(push, 1)
struct sub_1771500_rsp {
    std::uint8_t pad0x00[0x20];
    void* f20;   // +0x20: void* R/W (cited: 0x17715f2:W, 0x17715f7:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_1771500_rcx, f4) == 0x4, "sub_0x1771500 rcx+0x4 field");
static_assert(offsetof(sub_1771500_rcx, f30) == 0x30, "sub_0x1771500 rcx+0x30 field");
static_assert(offsetof(sub_1771500_rcx, fba0) == 0xba0, "sub_0x1771500 rcx+0xba0 field");
static_assert(offsetof(sub_1771500_rcx, fba8) == 0xba8, "sub_0x1771500 rcx+0xba8 field");
static_assert(offsetof(sub_1771500_rcx, fbb8) == 0xbb8, "sub_0x1771500 rcx+0xbb8 field");
static_assert(sizeof(sub_1771500_rcx) >= 0xbb9, "sub_0x1771500 rcx sizeof lower bound");

static_assert(offsetof(sub_1771500_r8, f0) == 0x0, "sub_0x1771500 r8+0x0 field");
static_assert(sizeof(sub_1771500_r8) >= 0x8, "sub_0x1771500 r8 sizeof lower bound");

static_assert(offsetof(sub_1771500_r9, f0) == 0x0, "sub_0x1771500 r9+0x0 field");
static_assert(sizeof(sub_1771500_r9) >= 0x8, "sub_0x1771500 r9 sizeof lower bound");

static_assert(offsetof(sub_1771500_rax, f8) == 0x8, "sub_0x1771500 rax+0x8 field");
static_assert(offsetof(sub_1771500_rax, f10) == 0x10, "sub_0x1771500 rax+0x10 field");
static_assert(sizeof(sub_1771500_rax) >= 0x11, "sub_0x1771500 rax sizeof lower bound");

static_assert(offsetof(sub_1771500_rsp, f20) == 0x20, "sub_0x1771500 rsp+0x20 field");
static_assert(sizeof(sub_1771500_rsp) >= 0x21, "sub_0x1771500 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=slot_entry, r8=unknown, returns pointer.
// 0x1771500  push rsi; 0x1771501  push rdi; 0x1771502  push rbp; 0x1771503  push rbx
void* sub_1771500(void* self, void* slot_entry, void* arg3);

} // namespace native::helpers
