#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_2791b0, reverse-engineered from the disassembly
// of [0x2791b0, 0x2792f3). Offsets/widths come straight from the instruction
// operands; field names/meanings are inferred from usage.
// One struct per base register that is dereferenced. Packed so offsetof() matches
// the observed offsets exactly (sizeof is a lower bound).

// Struct for base register rcx (a0: vector-like object). [R/W cited]
//  0x2791ce  mov r14,[rcx]     R f0  (begin)
//  0x2791d1  mov rdi,[rcx+8]   R f8  (end)
//  0x279270  mov rax,[rcx]     R f0  (begin)
//  0x279273  mov r8,[rcx+8]    R f8  (end)
#pragma pack(push, 1)
struct sub_2791b0_rcx {
    void* begin;   // +0x00 f0  element begin pointer
    void* end;     // +0x08 f8  element end pointer
};
#pragma pack(pop)

// Struct for base register rdx/rsi (a1: count argument). [R cited]
//  0x2791be  mov rax,[rdx]     R f0  (count)
//  0x2792c4  mov r9,[rsi]      R f0  (count, rsi == a1)
#pragma pack(push, 1)
struct sub_2791b0_rdx {
    std::uint64_t count;   // +0x00 f0  element count (size_t)
};
#pragma pack(pop)

// Struct for base register rax (scratch: allocator object held at [0x1233E1A8]). [R cited]
//  0x279207  mov rcx,[0x1233E1A8]   rcx = allocator object
//  0x27920e  mov rax,[rcx]          R f0  (vtable pointer)
//  0x279211  mov rax,[rax+8]        R f8  (alloc function pointer = vtable[1])
//  0x27923b  mov rdx,[0x1233E1A8]   small-alloc site, same two loads
//  0x279242  mov rax,[rdx]          R f0
//  0x279245  mov rax,[rax+8]        R f8
#pragma pack(push, 1)
struct sub_2791b0_rax {
    void* vtable;   // +0x00 f0  vtable pointer
    void* alloc;    // +0x08 f8  alloc function pointer (vtable[1])
};
#pragma pack(pop)

static_assert(offsetof(sub_2791b0_rcx, begin) == 0x0, "sub_0x2791b0 rcx+0x0 field");
static_assert(offsetof(sub_2791b0_rcx, end) == 0x8, "sub_0x2791b0 rcx+0x8 field");
static_assert(sizeof(sub_2791b0_rcx) >= 0x10, "sub_0x2791b0 rcx sizeof lower bound");

static_assert(offsetof(sub_2791b0_rdx, count) == 0x0, "sub_0x2791b0 rdx+0x0 field");
static_assert(sizeof(sub_2791b0_rdx) >= 0x8, "sub_0x2791b0 rdx sizeof lower bound");

static_assert(offsetof(sub_2791b0_rax, vtable) == 0x0, "sub_0x2791b0 rax+0x0 field");
static_assert(offsetof(sub_2791b0_rax, alloc) == 0x8, "sub_0x2791b0 rax+0x8 field");
static_assert(sizeof(sub_2791b0_rax) >= 0x10, "sub_0x2791b0 rax sizeof lower bound");

// Signature (x64 Microsoft ABI). a0 = vector object (rcx), a1 = count argument (rdx).
// Returns whatever the tail-called sub_130ee0 leaves in rax.
uintptr_t sub_2791b0(sub_2791b0_rcx* a0, sub_2791b0_rdx* a1);

} // namespace native::helpers