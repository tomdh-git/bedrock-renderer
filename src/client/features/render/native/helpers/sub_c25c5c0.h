#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layout for the receiver object (rcx / a0).
#pragma pack(push, 1)
struct sub_c25c5c0_self {
    std::uint8_t pad0x00[0x08];
    std::uint32_t f8;                     // +0x08: selector, read at 0xc25c5e4
    std::uint8_t pad0x0c[0x138 - 0x0c];   // +0x0c..+0x137
    void* f138;                           // +0x138: child object pointer, read at 0xc25c735
};
#pragma pack(pop)

// State layout for the second argument (rdx / a1).
#pragma pack(push, 1)
struct sub_c25c5c0_arg {
    std::uint8_t pad0x00[0x38];
    void* f38;                            // +0x38: vtable object, read at 0xc25c5d9 and 0xc25c6aa
};
#pragma pack(pop)

// State layout for the object reached through self->f138.
#pragma pack(push, 1)
struct sub_c25c5c0_child {
    std::uint8_t pad0x00[0x90];
    void* f90;                            // +0x90: loop sentinel, read at 0xc25c740
};
#pragma pack(pop)

// State layout for the 0xF8-byte object allocated at 0xc25c614; the same memory is
// the BgfxFrameBuilder reached through sub_c25c820. Construction installs vtable at
// +0x00, reference counts at +0x08/+0x0c and clears the embedded blocks.
#pragma pack(push, 1)
struct sub_c25c5c0_created {
    void* vtable;                         // +0x00: written at 0xc25c63b
    std::uint32_t refcount;               // +0x08: strong count, lock dec at 0xc25c6f7
    std::uint32_t weakrefcount;           // +0x0c: weak count, lock dec at 0xc25c712
    std::uint32_t field10;                // +0x10: cleared at 0xc25c63e, address passed at 0xc25c6da
    std::uint8_t pad0x14[0x04];
    std::uint64_t f18[8];                 // +0x18..+0x57: cleared 0xc25c64c..0xc25c658, sub_eec5860 at 0xc25c664
    std::uint64_t f58;                    // +0x58: cleared at 0xc25c65c
    std::uint32_t f60;                    // +0x60: cleared at 0xc25c66d, sub_eec5870 at 0xc25c69a
    std::uint8_t pad0x64[0x04];
    std::uint64_t f68[8];                 // +0x68..+0xa7: cleared 0xc25c674..0xc25c683
    std::uint64_t fA8;                    // +0xa8: cleared at 0xc25c68a
    std::uint64_t fB0[7];                 // +0xb0..+0xe7: out buffer, address passed at 0xc25c6b3
    void* fE8;                            // +0xe8: written at 0xc25c6d3
    std::uint8_t fF0;                     // +0xf0: cleared at 0xc25c6de
    std::uint8_t pad0xf1[0x07];
};
#pragma pack(pop)

static_assert(offsetof(sub_c25c5c0_self, f8) == 0x08, "sub_0xc25c5c0 self+0x08 field");
static_assert(offsetof(sub_c25c5c0_self, f138) == 0x138, "sub_0xc25c5c0 self+0x138 field");
static_assert(sizeof(sub_c25c5c0_self) >= 0x140, "sub_0xc25c5c0 self size lower bound");

static_assert(offsetof(sub_c25c5c0_arg, f38) == 0x38, "sub_0xc25c5c0 arg+0x38 field");
static_assert(sizeof(sub_c25c5c0_arg) >= 0x40, "sub_0xc25c5c0 arg size lower bound");

static_assert(offsetof(sub_c25c5c0_child, f90) == 0x90, "sub_0xc25c5c0 child+0x90 field");
static_assert(sizeof(sub_c25c5c0_child) >= 0x98, "sub_0xc25c5c0 child size lower bound");

static_assert(offsetof(sub_c25c5c0_created, vtable) == 0x00, "sub_0xc25c5c0 created+0x00 field");
static_assert(offsetof(sub_c25c5c0_created, refcount) == 0x08, "sub_0xc25c5c0 created+0x08 field");
static_assert(offsetof(sub_c25c5c0_created, weakrefcount) == 0x0c, "sub_0xc25c5c0 created+0x0c field");
static_assert(offsetof(sub_c25c5c0_created, field10) == 0x10, "sub_0xc25c5c0 created+0x10 field");
static_assert(offsetof(sub_c25c5c0_created, f18) == 0x18, "sub_0xc25c5c0 created+0x18 field");
static_assert(offsetof(sub_c25c5c0_created, f58) == 0x58, "sub_0xc25c5c0 created+0x58 field");
static_assert(offsetof(sub_c25c5c0_created, f60) == 0x60, "sub_0xc25c5c0 created+0x60 field");
static_assert(offsetof(sub_c25c5c0_created, f68) == 0x68, "sub_0xc25c5c0 created+0x68 field");
static_assert(offsetof(sub_c25c5c0_created, fA8) == 0xa8, "sub_0xc25c5c0 created+0xa8 field");
static_assert(offsetof(sub_c25c5c0_created, fB0) == 0xb0, "sub_0xc25c5c0 created+0xb0 field");
static_assert(offsetof(sub_c25c5c0_created, fE8) == 0xe8, "sub_0xc25c5c0 created+0xe8 field");
static_assert(offsetof(sub_c25c5c0_created, fF0) == 0xf0, "sub_0xc25c5c0 created+0xf0 field");
static_assert(sizeof(sub_c25c5c0_created) == 0xf8, "sub_0xc25c5c0 created size");

// Signature (x64 Microsoft ABI): rcx = receiver, rdx = draw context, returns bool in al.
// 0xc25c5c0  push rbp; 0xc25c5c1  push rsi; 0xc25c5c2  push rdi; 0xc25c5c3  push rbx
bool sub_c25c5c0(void* self, void* arg);

} // namespace native::helpers
