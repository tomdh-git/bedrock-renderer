#pragma once

namespace native::helpers {

// sub_66e56a0 (0x66e56a0, size 0x137, 1.26.62.01, "Item group visitor" /
// framebuilder cleanup).  The function releases one ref-counted control block
// reached through a0+0x178, walks the visitor array [a0+0x150, a0+0x158) with
// stride 0x28 releasing elements whose tag byte at +0x18 is 2, and then frees
// the inline buffer [a0+0x18, a0+0x28) when byte a0+0x58 is 1.
//
// Every offset below is cited in sub_66e56a0.cpp beside the instruction that
// accesses it.  The machine calls at 0x66e56d2 / 0x66e56e8 / 0x66e5737 /
// 0x66e574d are `call qword ptr [0xF99FFA0]`, a loader-resolved slot holding
// sub_eea6040 (a `jmp rax` forwarder); the target is the vtable entry the
// caller preloads into RAX.  The lifted code reads that vtable entry itself and
// calls it with RCX = the control block (same precedent as sub_c283ce0).

// Virtual table.  Slot 0 is read at 0x66e56cc / 0x66e5731, slot 1 at
// 0x66e56e1 / 0x66e5746.
struct sub_66e56a0_vtable {
    void* slot0;   // +0x00  0x66e56cc  mov rax,[rax]       (destructor)
    void* slot1;   // +0x08  0x66e56e1  mov rax,[rax+8]     (deallocator)
};

// Ref-counted control block.  Both counters are decremented with
// `lock dec dword ptr`; the branch is taken when the new value is zero.
struct sub_66e56a0_refcount {
    sub_66e56a0_vtable* vtable;   // +0x00  0x66e56c9  mov rax,[rdi]
    std::int32_t strong;          // +0x08  0x66e56c3  lock dec dword ptr [rdi+8]
    std::int32_t weak;            // +0x0C  0x66e56d8  lock dec dword ptr [rdi+0xC]
};

// Visitor array element, stride 0x28 (0x66e5710  add rbx,0x28).
struct sub_66e56a0_elem {
    std::uint8_t pad0x00[0x08];
    sub_66e56a0_refcount* object; // +0x08  0x66e571f  mov rdi,[rbx+8]
    std::uint8_t pad0x10[0x08];
    std::uint8_t tag;             // +0x18  0x66e5719  cmp byte ptr [rbx+0x18],2
    std::uint8_t pad0x19[0x0F];   // +0x19..+0x27, to the next element
};

// The a0 object.  Packed so every field sits exactly at its observed offset.
// The real object may carry compiler-inserted alignment padding; sizeof is a
// lower bound on the real class size.
#pragma pack(push, 1)
struct sub_66e56a0_self {
    std::uint8_t pad0x00[0x18];
    void* buffer18_begin;         // +0x18  0x66e576e  mov rcx,[rdi]   (rdi = a0+0x18)
    void* buffer18_mid;           // +0x20  0x66e57a6  movups [rdi],xmm0
    void* buffer18_end;           // +0x28  0x66e5776  mov rdx,[rsi+0x28]
    std::uint8_t pad0x30[0x28];   // +0x30..+0x57
    std::uint8_t flag58;          // +0x58  0x66e5764  cmp byte ptr [rsi+0x58],1
    std::uint8_t pad0x59[0xF7];   // +0x59..+0x14F
    void* visitor_begin;          // +0x150 0x66e56ee  mov rbx,[rsi+0x150]
    void* visitor_end;            // +0x158 0x66e5701  mov r15,[rsi+0x158]
    void* visitor_cap;            // +0x160 0x66e575c  mov qword ptr [r14+0x10],0
    std::uint8_t pad0x168[0x10];  // +0x168..+0x177
    sub_66e56a0_refcount* object178; // +0x178 0x66e56b7  mov rdi,[rsi+0x178]
    std::uint8_t tag180;          // +0x180 0x66e56ae  cmp byte ptr [rcx+0x180],3
};
#pragma pack(pop)

static_assert(offsetof(sub_66e56a0_vtable, slot0) == 0x00, "sub_66e56a0: vtable slot 0 at +0x00");
static_assert(offsetof(sub_66e56a0_vtable, slot1) == 0x08, "sub_66e56a0: vtable slot 1 at +0x08");
static_assert(sizeof(sub_66e56a0_vtable) == 0x10, "sub_66e56a0: vtable size 0x10");

static_assert(offsetof(sub_66e56a0_refcount, vtable) == 0x00, "sub_66e56a0: refcount vtable at +0x00");
static_assert(offsetof(sub_66e56a0_refcount, strong) == 0x08, "sub_66e56a0: strong count at +0x08");
static_assert(offsetof(sub_66e56a0_refcount, weak) == 0x0C, "sub_66e56a0: weak count at +0x0C");
static_assert(sizeof(sub_66e56a0_refcount) == 0x10, "sub_66e56a0: refcount size 0x10");

static_assert(offsetof(sub_66e56a0_elem, object) == 0x08, "sub_66e56a0: element object at +0x08");
static_assert(offsetof(sub_66e56a0_elem, tag) == 0x18, "sub_66e56a0: element tag at +0x18");
static_assert(sizeof(sub_66e56a0_elem) == 0x28, "sub_66e56a0: element stride 0x28");

static_assert(offsetof(sub_66e56a0_self, buffer18_begin) == 0x18, "sub_66e56a0: buffer18_begin at +0x18");
static_assert(offsetof(sub_66e56a0_self, buffer18_mid) == 0x20, "sub_66e56a0: buffer18_mid at +0x20");
static_assert(offsetof(sub_66e56a0_self, buffer18_end) == 0x28, "sub_66e56a0: buffer18_end at +0x28");
static_assert(offsetof(sub_66e56a0_self, flag58) == 0x58, "sub_66e56a0: flag58 at +0x58");
static_assert(offsetof(sub_66e56a0_self, visitor_begin) == 0x150, "sub_66e56a0: visitor_begin at +0x150");
static_assert(offsetof(sub_66e56a0_self, visitor_end) == 0x158, "sub_66e56a0: visitor_end at +0x158");
static_assert(offsetof(sub_66e56a0_self, visitor_cap) == 0x160, "sub_66e56a0: visitor_cap at +0x160");
static_assert(offsetof(sub_66e56a0_self, object178) == 0x178, "sub_66e56a0: object178 at +0x178");
static_assert(offsetof(sub_66e56a0_self, tag180) == 0x180, "sub_66e56a0: tag180 at +0x180");
static_assert(sizeof(sub_66e56a0_self) >= 0x181, "sub_66e56a0: self size lower bound 0x181");

// Signature (x64 Microsoft ABI): RCX = a0, return void.  The function is a
// cleanup/release routine; the epilogue at 0x66e57b1..0x66e57bc just restores
// the saved registers and returns.  No null guards or SEH beyond the ones the
// original contains.
void sub_66e56a0(void* self);

} // namespace native::helpers

namespace native {

// sub_e935700 (0xe935700, lift set): called at 0x66e579e.  Its disassembly shows
// a single input in RCX and a result in RAX; the size passed in RDX by the call
// site is not read by the callee.  Forward-declared here and called through its
// native symbol.
void* sub_e935700(void* a0);

} // namespace native
