#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e8135a0, reverse-engineered from the disassembly
// of [0xe8135a0, 0xe8137aa), Minecraft Windows 1.26.62.01.
// Offsets and widths are [proven] straight from the instruction operands; each
// dereferenced base register gets its own packed struct. Field names and
// meanings are analyst assignments ([open]), never moved from their observed
// offset. Every field that is read or written has a matching offsetof
// static_assert below.

#pragma pack(push, 1)

// Base register rcx/rdi = the `this`/RendererContext pointer (argument 1).
struct sub_e8135a0_self {
    std::uint8_t pad0x00[0x238];
    void* f238;                          // +0x238: void*  R  (0xe8136d4:R)
    std::uint8_t pad0x240[0x19d18];
    void* f19f58;                        // +0x19f58: void* R -> objectA (0xe8135e3:R, 0xe8136c8:R)
};

// ObjectA = self->f19f58.  Register rax holds this base early in the function.
struct sub_e8135a0_objA {
    std::uint8_t pad0x00[0x30];
    void* f30;                           // +0x30: void*  R  -> objectB  (0xe81361d:R)
    std::uint8_t pad0x38[0xa248 - 0x38];
    void* fa248;                         // +0xa248: void* R -> objectC array base  (0xe81362c:R)
    std::uint16_t fa250;                 // +0xa250: u16  RW counter  (0xe81368d:R, 0xe8136a1:W)
    std::uint8_t pad0xa252[0xa258 - 0xa252];
    std::uint64_t fa258;                 // +0xa258: u64  bitfield slot  (0xe8135f1:R, 0xe813685:W)
    std::uint8_t pad0xa260[0xa458 - 0xa260];
    std::uint64_t fa458;                 // +0xa458: u64  per-index qword  (0xe8136b3:W)
    // +0xa45c: u32 per-index dword lives 4 bytes before fa458's storage for the
    // same index; accessed through the same base via char-arithmetic.
    std::uint8_t pad0xa460[0x12458 - 0xa460];
    std::uint16_t f12458;                // +0x12458: u16 per-counter entry  (0xe813695:W)
};

// ObjectB = objectA->f30.  Register rdx holds this base; its vtable is called
// indirectly through the CFG guard thunk.
struct sub_e8135a0_objB {
    void* f0;                            // +0x00: void* vtable  R  (0xe81365d:R)
};

// ObjectC = objectA->fa248[index].  Register rax holds this base later.
struct sub_e8135a0_objC {
    void* f0;                            // +0x00: void* vtable  R  (0xe81370e:R, 0xe813725:R)
    std::uint32_t f8;                    // +0x08: u32  RW refcount  (0xe81371a:RW)
    std::uint32_t fc;                    // +0x0c: u32  RW refcount  (0xe813731:RW)
    void* f10;                           // +0x10: void* R  (0xe813700:R)
    std::uint8_t pad0x18[0x4];
    std::uint32_t f1c;                   // +0x1c: u32  R  (0xe81370a:R)
    std::uint8_t pad0x20[0x10];
    void* f30;                           // +0x30: void* R  (0xe81361d:R is objectA; objectC +0x30 unused here)
    std::uint8_t pad0x38[0x40];
    std::uint64_t f78;                   // +0x78: u64  R  (0xe813781:R)
};

// Refcounted object = stack f50 (r13).  Register r13 holds this base.
struct sub_e8135a0_r13 {
    void* f0;                            // +0x00: void* vtable  R  (0xe813721:R, 0xe813738:R)
    std::uint32_t f8;                    // +0x08: u32  RW refcount  (0xe81371a:RW)
    std::uint32_t fc;                    // +0x0c: u32  RW refcount  (0xe813731:RW)
};

// Object pointed to by [rsp+0xE0] (rsi).  That slot is the 5th x64 stack
// argument of the function.  Register rsi holds this base.
struct sub_e8135a0_rsi {
    void* f0;                            // +0x00: void* R  (0xe8136c5:R)
    std::uint32_t f8;                    // +0x08: u32  R  (0xe8136bb:R)
};

// Scratch stack frame, laid out at the same offsets as the rsp-relative slots
// used by the listing (0x20, 0x28, 0x3C, 0x40, 0x48, 0x50, 0x58, 0x5C, 0x60, 0xE0).
struct sub_e8135a0_rsp {
    std::uint8_t pad0x00[0x20];
    void* f20;                           // +0x20: void* W  (0xe81378a:W)
    void* f28;                           // +0x28: void* W  (0xe813785:W)
    std::uint8_t pad0x30[0xc];
    std::uint32_t f3c;                   // +0x3c: u32  R/W  (0xe8135ca:W, 0xe81376c:R)
    void* f40;                           // +0x40: void* R/W  (0xe8136cf:W, 0xe813772:R)
    void* f48;                           // +0x48: void* R/W  (0xe81363a:W, 0xe813667:R, 0xe8136df:R, 0xe8136f6:R)
    void* f50;                           // +0x50: void* R/W  (0xe813643:W, 0xe8136fb:R)
    std::uint32_t f58;                   // +0x58: u32  R/W  (0xe813648:W, 0xe8136f2:R)
    std::uint32_t f5c;                   // +0x5c: u32  W  (0xe813650:W)
    std::uint32_t f60;                   // +0x60: u32  W  (0xe813655:W)
    std::uint8_t pad0x64[0xe0 - 0x64];
    void* fe0;                           // +0xe0: void* R  (0xe8135cf:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e8135a0_self, f238) == 0x238, "sub_0xe8135a0 self+0x238 field");
static_assert(offsetof(sub_e8135a0_self, f19f58) == 0x19f58, "sub_0xe8135a0 self+0x19f58 field");
static_assert(sizeof(sub_e8135a0_self) >= 0x19f60, "sub_0xe8135a0 self sizeof lower bound");

static_assert(offsetof(sub_e8135a0_objA, f30) == 0x30, "sub_0xe8135a0 objA+0x30 field");
static_assert(offsetof(sub_e8135a0_objA, fa248) == 0xa248, "sub_0xe8135a0 objA+0xa248 field");
static_assert(offsetof(sub_e8135a0_objA, fa250) == 0xa250, "sub_0xe8135a0 objA+0xa250 field");
static_assert(offsetof(sub_e8135a0_objA, fa258) == 0xa258, "sub_0xe8135a0 objA+0xa258 field");
static_assert(offsetof(sub_e8135a0_objA, fa458) == 0xa458, "sub_0xe8135a0 objA+0xa458 field");
static_assert(offsetof(sub_e8135a0_objA, f12458) == 0x12458, "sub_0xe8135a0 objA+0x12458 field");
static_assert(sizeof(sub_e8135a0_objA) >= 0x1245a, "sub_0xe8135a0 objA sizeof lower bound");

static_assert(offsetof(sub_e8135a0_objB, f0) == 0x0, "sub_0xe8135a0 objB+0x0 field");
static_assert(sizeof(sub_e8135a0_objB) >= 0x8, "sub_0xe8135a0 objB sizeof lower bound");

static_assert(offsetof(sub_e8135a0_objC, f0) == 0x0, "sub_0xe8135a0 objC+0x0 field");
static_assert(offsetof(sub_e8135a0_objC, f8) == 0x8, "sub_0xe8135a0 objC+0x8 field");
static_assert(offsetof(sub_e8135a0_objC, fc) == 0xc, "sub_0xe8135a0 objC+0xc field");
static_assert(offsetof(sub_e8135a0_objC, f10) == 0x10, "sub_0xe8135a0 objC+0x10 field");
static_assert(offsetof(sub_e8135a0_objC, f1c) == 0x1c, "sub_0xe8135a0 objC+0x1c field");
static_assert(offsetof(sub_e8135a0_objC, f78) == 0x78, "sub_0xe8135a0 objC+0x78 field");
static_assert(sizeof(sub_e8135a0_objC) >= 0x80, "sub_0xe8135a0 objC sizeof lower bound");

static_assert(offsetof(sub_e8135a0_r13, f0) == 0x0, "sub_0xe8135a0 r13+0x0 field");
static_assert(offsetof(sub_e8135a0_r13, f8) == 0x8, "sub_0xe8135a0 r13+0x8 field");
static_assert(offsetof(sub_e8135a0_r13, fc) == 0xc, "sub_0xe8135a0 r13+0xc field");
static_assert(sizeof(sub_e8135a0_r13) >= 0x10, "sub_0xe8135a0 r13 sizeof lower bound");

static_assert(offsetof(sub_e8135a0_rsi, f0) == 0x0, "sub_0xe8135a0 rsi+0x0 field");
static_assert(offsetof(sub_e8135a0_rsi, f8) == 0x8, "sub_0xe8135a0 rsi+0x8 field");
static_assert(sizeof(sub_e8135a0_rsi) >= 0xc, "sub_0xe8135a0 rsi sizeof lower bound");

static_assert(offsetof(sub_e8135a0_rsp, f20) == 0x20, "sub_0xe8135a0 rsp+0x20 field");
static_assert(offsetof(sub_e8135a0_rsp, f28) == 0x28, "sub_0xe8135a0 rsp+0x28 field");
static_assert(offsetof(sub_e8135a0_rsp, f3c) == 0x3c, "sub_0xe8135a0 rsp+0x3c field");
static_assert(offsetof(sub_e8135a0_rsp, f40) == 0x40, "sub_0xe8135a0 rsp+0x40 field");
static_assert(offsetof(sub_e8135a0_rsp, f48) == 0x48, "sub_0xe8135a0 rsp+0x48 field");
static_assert(offsetof(sub_e8135a0_rsp, f50) == 0x50, "sub_0xe8135a0 rsp+0x50 field");
static_assert(offsetof(sub_e8135a0_rsp, f58) == 0x58, "sub_0xe8135a0 rsp+0x58 field");
static_assert(offsetof(sub_e8135a0_rsp, f5c) == 0x5c, "sub_0xe8135a0 rsp+0x5c field");
static_assert(offsetof(sub_e8135a0_rsp, f60) == 0x60, "sub_0xe8135a0 rsp+0x60 field");
static_assert(offsetof(sub_e8135a0_rsp, fe0) == 0xe0, "sub_0xe8135a0 rsp+0xe0 field");
static_assert(sizeof(sub_e8135a0_rsp) >= 0xe8, "sub_0xe8135a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self, rdx = index (u16), r8 = a3, r9 = a4,
// The rsi input ([rsp+0xE0] callee view, entry at entry_rsp+0x68) and the
// unwritten slots [rsp+0x50]/[rsp+0x58] are read from the entry-relative
// stack slots, exactly as the listing does.
// Returns the result of the final indirect vtable call (slot 0xF of objectB).
uintptr_t sub_e8135a0(void* self, std::uint16_t idx, void* a3, void* a4);

} // namespace native::helpers
