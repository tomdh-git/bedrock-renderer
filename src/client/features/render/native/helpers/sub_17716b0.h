#pragma once
#include "client/features/render/native/helpers/sub_1289960.h"

namespace native::helpers {

// Typed state layout(s) for ResourceLoader pending.emplace_back(weak res, job), reverse-engineered from the disassembly
// of [0x17716b0, 0x177178c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_17716b0_rcx {
    void* vtable;   // +0x00: void* R // vtable pointer (unused in this function)
    void* begin;    // +0x08: void* R/RW  (R: 0x17716f8, RW: 0x1771725)
    void* end;      // +0x10: void* R     (R: 0x17716fc)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// As a1 (WeakRes): +0x00 field0, +0x08 resource.
// As iterator (begin): +0x00 W, +0x08 W, +0x10 W.
#pragma pack(push, 1)
struct sub_17716b0_rdx {
    void* field0;   // +0x00: void* R (0x17716df) / W (0x1771702, 0x177170a)
    void* resource; // +0x08: void* R (0x17716ca, 0x17716d7) / W (0x177170d)
    void* job;      // +0x10: void* W     (0x1771721)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// r8 is Job** (in/out job pointer slot)
#pragma pack(push, 1)
struct sub_17716b0_r8 {
    void* jobPtr;   // +0x00: void* R/W  (R: 0x17716ea, W: 0x17716ed)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// Used as Resource* at [rdx+8] with: vtable at +0x00, strong refcount at +0x08, weak refcount at +0x0C.
// Also used as vtable pointer (when rax = [resource]) to read vtable[0] and vtable[1].
// The packed layout below covers the Resource object accesses; vtable accesses are separate.
#pragma pack(push, 1)
struct sub_17716b0_rax {
    void* vtable;           // +0x00: void* R // vtable pointer (when rax = [resource])
    std::uint32_t strong;   // +0x08: std::uint32_t RW (0x17716d3 RW, 0x1771759 RW)
    std::uint32_t weak;     // +0x0C: std::uint32_t RW (0x1771711 RW, 0x177176e RW, 0x17718e1 RW, 0x1771bfc RW, 0x1771c00 RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_17716b0_rbp {
    std::uint64_t cookie;   // +0x00: std::uint64_t W  (0x17716bb W, EH cookie = -2)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// rsi = resource object during cleanup: vtable at +0x00, strong at +0x08, weak at +0x0C
#pragma pack(push, 1)
struct sub_17716b0_rsi {
    void* vtable;           // +0x00: void* R // vtable pointer
    std::uint32_t strong;   // +0x08: std::uint32_t RW (0x1771759 RW)
    std::uint32_t weak;     // +0x0C: std::uint32_t RW (0x177176e RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_17716b0_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R  (0x17716b6 R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_17716b0_rcx, vtable) == 0x0, "sub_0x17716b0 rcx+0x0 field");
static_assert(offsetof(sub_17716b0_rcx, begin) == 0x8, "sub_0x17716b0 rcx+0x8 field");
static_assert(offsetof(sub_17716b0_rcx, end) == 0x10, "sub_0x17716b0 rcx+0x10 field");
static_assert(sizeof(sub_17716b0_rcx) >= 0x18, "sub_0x17716b0 rcx sizeof lower bound");

static_assert(offsetof(sub_17716b0_rdx, field0) == 0x0, "sub_0x17716b0 rdx+0x0 field");
static_assert(offsetof(sub_17716b0_rdx, resource) == 0x8, "sub_0x17716b0 rdx+0x8 field");
static_assert(offsetof(sub_17716b0_rdx, job) == 0x10, "sub_0x17716b0 rdx+0x10 field");
static_assert(sizeof(sub_17716b0_rdx) >= 0x18, "sub_0x17716b0 rdx sizeof lower bound");

static_assert(offsetof(sub_17716b0_r8, jobPtr) == 0x0, "sub_0x17716b0 r8+0x0 field");
static_assert(sizeof(sub_17716b0_r8) >= 0x8, "sub_0x17716b0 r8 sizeof lower bound");

static_assert(offsetof(sub_17716b0_rax, vtable) == 0x0, "sub_0x17716b0 rax+0x0 field");
static_assert(offsetof(sub_17716b0_rax, strong) == 0x8, "sub_0x17716b0 rax+0x8 field");
static_assert(offsetof(sub_17716b0_rax, weak) == 0xC, "sub_0x17716b0 rax+0xC field");
static_assert(sizeof(sub_17716b0_rax) >= 0x10, "sub_0x17716b0 rax sizeof lower bound");

static_assert(offsetof(sub_17716b0_rbp, cookie) == 0x0, "sub_0x17716b0 rbp+0x0 field");
static_assert(sizeof(sub_17716b0_rbp) >= 0x8, "sub_0x17716b0 rbp sizeof lower bound");

static_assert(offsetof(sub_17716b0_rsi, vtable) == 0x0, "sub_0x17716b0 rsi+0x0 field");
static_assert(offsetof(sub_17716b0_rsi, strong) == 0x8, "sub_0x17716b0 rsi+0x8 field");
static_assert(offsetof(sub_17716b0_rsi, weak) == 0xC, "sub_0x17716b0 rsi+0xC field");
static_assert(sizeof(sub_17716b0_rsi) >= 0x10, "sub_0x17716b0 rsi sizeof lower bound");

static_assert(offsetof(sub_17716b0_rsp, f40) == 0x40, "sub_0x17716b0 rsp+0x40 field");
static_assert(sizeof(sub_17716b0_rsp) >= 0x41, "sub_0x17716b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - rcx=self (PendingVector*), rdx=a1 (WeakRes*), r8=a2 (Job**)
// Returns void (eax indeterminate/garbage in original; treated as void)
void sub_17716b0(sub_17716b0_rcx* self, sub_17716b0_rdx* a1, sub_17716b0_r8* a2);

} // namespace native::helpers