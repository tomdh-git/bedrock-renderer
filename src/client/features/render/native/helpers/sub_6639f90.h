#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6639f90, reverse-engineered from the disassembly
// of [0x6639f90, 0x663a0f5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Ref-counted object referenced from rdx+8 and stored in the allocated object
// +0x00 vtable (f0)
// +0x08 strongRef (f8) - lock inc/dec
// +0x0C weakRef   (fc) - lock dec
#pragma pack(push, 1)
struct sub_6639f90_refcounted {
    void* f0;           // vtable
    std::uint32_t f8;   // strongRef
    std::uint32_t fc;   // weakRef
};
#pragma pack(pop)

// Struct for base register rcx (the FrameBuilder context, 'self') [proven base]
// +0x00 vtable (f0)
// +0x08 strongRef (f8) - lock inc/dec at 0x663a0a4
// +0x0C weakRef   (fc) - lock dec at 0x663a0b9
// +0x158 argForAbd50 (f158) - passed to sub_abd50 at 0x663a051
#pragma pack(push, 1)
struct sub_6639f90_rcx {
    void* f0;           // vtable
    std::uint32_t f8;   // strongRef
    std::uint32_t fc;   // weakRef
    std::uint8_t pad0x10[0x148];
    void* f158;         // argForAbd50
};
#pragma pack(pop)

// Struct for base register rdx (input parameters) [proven base]
// +0x00 data0 (f0) - copied to allocated object +0x10
// +0x08 refObj (f8) - sub_6639f90_refcounted*, ref-counted
// +0x10 doubleVal (f10) - copied to allocated object +0x20 as low 64 bits
// +0x18 floatVal  (f18) - copied to allocated object +0x28
// +0x1C data1     (f1c) - copied to allocated object +0x2C
#pragma pack(push, 1)
struct sub_6639f90_rdx {
    std::uint64_t f0;           // data0
    sub_6639f90_refcounted* f8; // refObj
    double f10;                 // doubleVal
    float f18;                  // floatVal
    std::uint64_t f1c;          // data1
};
#pragma pack(pop)

// Struct for base register rax/rdi (the allocated object, 0x38 bytes) [proven base]
// +0x00 vtable (f0) - set to 0xF2BECA0
// +0x08 self (f8) - sub_6639f90_rcx*
// +0x10 data0 (f10) - from input->f0
// +0x18 refObj (f18) - sub_6639f90_refcounted*, from input->f8
// +0x20 doubleLow (f20) - low 64 bits of input->f10 (movlps)
// +0x28 floatVal  (f28) - input->f18 (movss, 4 bytes)
// +0x2C data1     (f2c) - input->f1c (mov [rdi+0x2C],rbx, 8 bytes)
// +0x34 padding   (f34) - 4 bytes, to reach 0x38 total
#pragma pack(push, 1)
struct sub_6639f90_rax {
    void* f0;                           // vtable
    sub_6639f90_rcx* f8;                // self
    std::uint64_t f10;                  // data0
    sub_6639f90_refcounted* f18;        // refObj
    std::uint64_t f20;                  // doubleLow
    float f28;                          // floatVal
    std::uint64_t f2c;                  // data1
    std::uint32_t f34;                  // padding
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base]
// +0x00..+0x5F padding
// +0x60 stack buffer for sub_5f6920 (96 bytes at rbp-0x60)
// +0xC0..+0xD7 padding
// +0xD8 allocatedObj (rbp-0x28)
// +0xE0 savedRefObj (rbp-0x20)
// +0xE8 exceptionCookie (rbp-0x18)
// +0xF0 savedXmm6 (rbp-0x10, 16 bytes)
// +0x100 savedXmm7 (rbp, 16 bytes)
#pragma pack(push, 1)
struct sub_6639f90_rbp {
    std::uint8_t pad0x00[0x60];
    std::uint8_t f60[0x60];      // stackBuffer at rbp-0x60
    std::uint8_t pad0xC0[0x18];
    void* fD8;                   // allocatedObj at rbp-0x28
    sub_6639f90_refcounted* fE0; // savedRefObj at rbp-0x20
    std::uint64_t fE8;           // exceptionCookie at rbp-0x18
    std::uint8_t fF0[16];        // savedXmm6 at rbp-0x10
    std::uint8_t f100[16];       // savedXmm7 at rbp
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer) [proven base]
// +0x80 rbp (lea rbp,[rsp+0x80])
#pragma pack(push, 1)
struct sub_6639f90_rsp {
    std::uint8_t pad0x00[0x80];
    void* f80;
};
#pragma pack(pop)

// sizeof lower bounds - using original scaffold field names for liftcheck
static_assert(offsetof(sub_6639f90_refcounted, f0) == 0x0, "sub_6639f90_refcounted f0");
static_assert(offsetof(sub_6639f90_refcounted, f8) == 0x8, "sub_6639f90_refcounted f8");
static_assert(offsetof(sub_6639f90_refcounted, fc) == 0xC, "sub_6639f90_refcounted fc");
static_assert(sizeof(sub_6639f90_refcounted) >= 0x10, "sub_6639f90_refcounted sizeof");

static_assert(offsetof(sub_6639f90_rcx, f0) == 0x0, "sub_6639f90_rcx f0");
static_assert(offsetof(sub_6639f90_rcx, f8) == 0x8, "sub_6639f90_rcx f8");
static_assert(offsetof(sub_6639f90_rcx, fc) == 0xC, "sub_6639f90_rcx fc");
static_assert(offsetof(sub_6639f90_rcx, f158) == 0x158, "sub_6639f90_rcx f158");
static_assert(sizeof(sub_6639f90_rcx) >= 0x160, "sub_6639f90_rcx sizeof");

static_assert(offsetof(sub_6639f90_rdx, f0) == 0x0, "sub_6639f90_rdx f0");
static_assert(offsetof(sub_6639f90_rdx, f8) == 0x8, "sub_6639f90_rdx f8");
static_assert(offsetof(sub_6639f90_rdx, f10) == 0x10, "sub_6639f90_rdx f10");
static_assert(offsetof(sub_6639f90_rdx, f18) == 0x18, "sub_6639f90_rdx f18");
static_assert(offsetof(sub_6639f90_rdx, f1c) == 0x1C, "sub_6639f90_rdx f1c");
static_assert(sizeof(sub_6639f90_rdx) >= 0x24, "sub_6639f90_rdx sizeof");

static_assert(offsetof(sub_6639f90_rax, f0) == 0x0, "sub_6639f90_rax f0");
static_assert(offsetof(sub_6639f90_rax, f8) == 0x8, "sub_6639f90_rax f8");
static_assert(offsetof(sub_6639f90_rax, f10) == 0x10, "sub_6639f90_rax f10");
static_assert(offsetof(sub_6639f90_rax, f18) == 0x18, "sub_6639f90_rax f18");
static_assert(offsetof(sub_6639f90_rax, f20) == 0x20, "sub_6639f90_rax f20");
static_assert(offsetof(sub_6639f90_rax, f28) == 0x28, "sub_6639f90_rax f28");
static_assert(offsetof(sub_6639f90_rax, f2c) == 0x2C, "sub_6639f90_rax f2c");
static_assert(offsetof(sub_6639f90_rax, f34) == 0x34, "sub_6639f90_rax f34");
static_assert(sizeof(sub_6639f90_rax) == 0x38, "sub_6639f90_rax sizeof == 0x38");

static_assert(offsetof(sub_6639f90_rbp, f60) == 0x60, "sub_6639f90_rbp f60");
static_assert(offsetof(sub_6639f90_rbp, fD8) == 0xD8, "sub_6639f90_rbp fD8");
static_assert(offsetof(sub_6639f90_rbp, fE0) == 0xE0, "sub_6639f90_rbp fE0");
static_assert(offsetof(sub_6639f90_rbp, fE8) == 0xE8, "sub_6639f90_rbp fE8");
static_assert(offsetof(sub_6639f90_rbp, fF0) == 0xF0, "sub_6639f90_rbp fF0");
static_assert(offsetof(sub_6639f90_rbp, f100) == 0x100, "sub_6639f90_rbp f100");
static_assert(sizeof(sub_6639f90_rbp) >= 0x110, "sub_6639f90_rbp sizeof");

static_assert(offsetof(sub_6639f90_rsp, f80) == 0x80, "sub_6639f90_rsp f80");
static_assert(sizeof(sub_6639f90_rsp) >= 0x88, "sub_6639f90_rsp sizeof");

// Callee signatures (already lifted)
uintptr_t sub_abd50(void* self);
uintptr_t sub_5f6920(void* self, void* a1);

// Boundary: allocator (sub_9bc830) - called with size in ecx, returns void*
extern "C" void* sub_9bc830(uint32_t size);

// Signature: rcx = sub_6639f90_rcx*, rdx = sub_6639f90_rdx*
// Returns: uintptr_t (unused, but per ABI in rax)
uintptr_t sub_6639f90(sub_6639f90_rcx* self, sub_6639f90_rdx* input);

} // namespace native::helpers