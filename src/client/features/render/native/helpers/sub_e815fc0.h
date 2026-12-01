#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e815fc0, reverse-engineered from the disassembly
// of [0xe815fc0, 0xe8162f7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (this / RendererContextD3D12, dereferenced in this function)
// +0x238: pointer to buffer data (loaded at 0xe815ff2)
// +0x19F58: pointer to block/allocator state (loaded at 0xe816205, 0xe8161ac)
// +0x3C549F8: pointer to another block/allocator state (loaded at 0xe8161ac)
#pragma pack(push, 1)
struct sub_e815fc0_rcx {
    std::uint8_t pad0x00[0x238];
    void* f238;              // +0x238: void* R  (R/W cited: 0xe815ff2:R)
    std::uint8_t pad0x240[0x19d18];
    void* f19f58;            // +0x19f58: void* R  (R/W cited: 0xe816205:R)
    std::uint8_t pad0x19f60[0x3c3aa98];
    void* f3c549f8;          // +0x3c549f8: void* R  (R/W cited: 0xe8161ac:R)
};
#pragma pack(pop)

// Struct for base register r13 (stack output object, dereferenced in this function)
// +0x00: vtable pointer (loaded at 0xe8162af for vtable call)
#pragma pack(push, 1)
struct sub_e815fc0_r13 {
    void* f0;                // +0x00: void* R  (R/W cited: 0xe8162af:R)
};
#pragma pack(pop)

// Struct for base register rax (various pointers, dereferenced in this function)
// +0x30: pointer (loaded at 0xe816219)
// +0xD0: vtable pointer (loaded at 0xe8162b2)
// +0x22468: uint16 counter (R/W at 0xe8161dc, 0xe8161ee)
// +0x22498: vtable pointer (R at 0xe816233, 0xe81628a)
// +0x224A0: uint16 counter (R/W at 0xe816257, 0xe816269)
#pragma pack(push, 1)
struct sub_e815fc0_rax {
    std::uint8_t pad0x00[0x30];
    void* f30;               // +0x30: void* R  (R/W cited: 0xe816219:R)
    std::uint8_t pad0x38[0x98];
    void* fd0;               // +0xd0: void* R  (R/W cited: 0xe8162b2:R)
    std::uint8_t pad0xd8[0x22390];
    std::uint16_t f22468;    // +0x22468: std::uint16_t R/W  (R/W cited: 0xe8161dc:R, 0xe8161ee:W)
    std::uint8_t pad0x2246a[0x2e];
    void* f22498;            // +0x22498: void* R  (R/W cited: 0xe816233:R, 0xe81628a:R)
    std::uint16_t f224a0;    // +0x224a0: std::uint16_t R/W  (R/W cited: 0xe816257:R, 0xe816269:W)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame, dereferenced in this function)
// +0x00: void* slot (written as qword at 0xe816246, 0xe81629d)
// +0x08: void*[2] pair (R/W at 0xe81600b, 0xe81604d, 0xe816109, 0xe8162a1; +0x0C dword W at 0xe8162a8)
// +0x10: void* slot (W at 0xe8162ab)
// +0x1E: uint16 slot (R/W at 0xe816044, 0xe8160e6)
// +0x20: int64 slot (W at 0xe815fdb, set to -2)
// +0x90: uint16 slot (R at 0xe8160ef)
#pragma pack(push, 1)
struct sub_e815fc0_rbp {
    void* f0;                // +0x00: void* W  (R/W cited: 0xe816246:W, 0xe81629d:W)
    void* f8[2];             // +0x08: void*[2] R/W  (R/W cited: 0xe81600b:R, 0xe81604d:W, 0xe816109:R, 0xe8162a1:W)
    std::uint8_t pad0x18[0x6];
    std::uint16_t f1e;       // +0x1e: std::uint16_t R/W  (R/W cited: 0xe816044:W, 0xe8160e6:R)
    std::uint64_t f20;       // +0x20: std::uint64_t W  (R/W cited: 0xe815fdb:W)
    std::uint8_t pad0x28[0x68];
    std::uint16_t f90;       // +0x90: std::uint16_t R  (R/W cited: 0xe8160ef:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame area, dereferenced in this function)
#pragma pack(push, 1)
struct sub_e815fc0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;       // +0x20: std::uint64_t W  (R/W cited: 0xe816141:W, 0xe8162dd:W)
    std::uint16_t f28;       // +0x28: std::uint16_t W  (R/W cited: 0xe81612b:W)
    std::uint8_t pad0x2a[0x6];
    std::uint32_t f30;       // +0x30: std::uint32_t W  (R/W cited: 0xe816139:W)
    std::uint8_t pad0x34[0x4];
    std::uint32_t f38;       // +0x38: std::uint32_t W  (R/W cited: 0xe816126:W)
    std::uint8_t pad0x3c[0x4];
    std::uint64_t f40;       // +0x40: std::uint64_t W  (R/W cited: 0xe816130:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_e815fc0_rcx, f238) == 0x238, "sub_0xe815fc0 rcx+0x238 field");
static_assert(offsetof(sub_e815fc0_rcx, f19f58) == 0x19f58, "sub_0xe815fc0 rcx+0x19f58 field");
static_assert(offsetof(sub_e815fc0_rcx, f3c549f8) == 0x3c549f8, "sub_0xe815fc0 rcx+0x3c549f8 field");
static_assert(sizeof(sub_e815fc0_rcx) >= 0x3c54a00, "sub_0xe815fc0 rcx sizeof lower bound");

static_assert(offsetof(sub_e815fc0_r13, f0) == 0x0, "sub_0xe815fc0 r13+0x0 field");
static_assert(sizeof(sub_e815fc0_r13) >= 0x8, "sub_0xe815fc0 r13 sizeof lower bound");

static_assert(offsetof(sub_e815fc0_rax, f30) == 0x30, "sub_0xe815fc0 rax+0x30 field");
static_assert(offsetof(sub_e815fc0_rax, fd0) == 0xd0, "sub_0xe815fc0 rax+0xd0 field");
static_assert(offsetof(sub_e815fc0_rax, f22468) == 0x22468, "sub_0xe815fc0 rax+0x22468 field");
static_assert(offsetof(sub_e815fc0_rax, f22498) == 0x22498, "sub_0xe815fc0 rax+0x22498 field");
static_assert(offsetof(sub_e815fc0_rax, f224a0) == 0x224a0, "sub_0xe815fc0 rax+0x224a0 field");
static_assert(sizeof(sub_e815fc0_rax) >= 0x224a2, "sub_0xe815fc0 rax sizeof lower bound");

static_assert(offsetof(sub_e815fc0_rbp, f0) == 0x0, "sub_0xe815fc0 rbp+0x0 field");
static_assert(offsetof(sub_e815fc0_rbp, f8) == 0x8, "sub_0xe815fc0 rbp+0x8 field");
static_assert(offsetof(sub_e815fc0_rbp, f1e) == 0x1e, "sub_0xe815fc0 rbp+0x1e field");
static_assert(offsetof(sub_e815fc0_rbp, f20) == 0x20, "sub_0xe815fc0 rbp+0x20 field");
static_assert(offsetof(sub_e815fc0_rbp, f90) == 0x90, "sub_0xe815fc0 rbp+0x90 field");
static_assert(sizeof(sub_e815fc0_rbp) >= 0x92, "sub_0xe815fc0 rbp sizeof lower bound");

static_assert(offsetof(sub_e815fc0_rsp, f20) == 0x20, "sub_0xe815fc0 rsp+0x20 field");
static_assert(offsetof(sub_e815fc0_rsp, f28) == 0x28, "sub_0xe815fc0 rsp+0x28 field");
static_assert(offsetof(sub_e815fc0_rsp, f30) == 0x30, "sub_0xe815fc0 rsp+0x30 field");
static_assert(offsetof(sub_e815fc0_rsp, f38) == 0x38, "sub_0xe815fc0 rsp+0x38 field");
static_assert(offsetof(sub_e815fc0_rsp, f40) == 0x40, "sub_0xe815fc0 rsp+0x40 field");
static_assert(sizeof(sub_e815fc0_rsp) >= 0x48, "sub_0xe815fc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). Argument/return types inferred from the listing.
// Prologue: rcx=self, edx=param2, r8d=param3, r9d=param4. Return value is whatever RAX holds at ret.
uintptr_t sub_e815fc0(void* self, std::uint32_t param2, std::uint32_t param3, std::uint32_t param4);

} // namespace native::helpers
