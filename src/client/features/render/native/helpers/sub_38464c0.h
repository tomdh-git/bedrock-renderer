#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_38464c0, reverse-engineered from the disassembly
// of [0x38464c0, 0x384668a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VectorBase {
    void* begin;        // +0x00: void* R/W // begin pointer  (R/W cited: 0x38464d3:R, 0x3846551:R, 0x3846582:R, 0x38465cc:R, 0x38465ec:R, 0x38465fd:R, 0x3846632:W)
    std::uint64_t end;  // +0x08: std::uint64_t R/W // end pointer (as uintptr_t)  (R/W cited: 0x38464d6:R, 0x38465bf:R, 0x38465dd:R, 0x384663c:W)
    void* capacity;     // +0x10: void* R/W // capacity pointer  (R/W cited: 0x38464e4:R, 0x3846605:R, 0x3846643:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct SourceData {
    std::uint64_t data0[2];   // +0x00: std::uint64_t[2] R  (R/W cited: 0x38465ab:R)
    std::uint64_t data1[2];   // +0x10: std::uint64_t[2] R  (R/W cited: 0x38465af:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct AllocatorVTable {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* allocate;              // +0x08: void* R // vtable slot 2 (allocate)  (R/W cited: 0x3846554:R, 0x3846585:R)
    std::uint8_t pad0x10[0x17];  // +0x10..+0x26 padding (no observed access)
    std::uint8_t flags;          // +0x27: std::uint8_t R  (R/W cited: 0x3846546:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t exceptionArg;   // +0x20: std::uint64_t W  (R/W cited: 0x3846670:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(VectorBase, begin) == 0x0, "sub_0x38464c0 rcx+0x0 field");
static_assert(offsetof(VectorBase, end) == 0x8, "sub_0x38464c0 rcx+0x8 field");
static_assert(offsetof(VectorBase, capacity) == 0x10, "sub_0x38464c0 rcx+0x10 field");
static_assert(sizeof(VectorBase) >= 0x18, "sub_0x38464c0 rcx sizeof lower bound");

static_assert(offsetof(SourceData, data0) == 0x0, "sub_0x38464c0 r8+0x0 field");
static_assert(offsetof(SourceData, data1) == 0x10, "sub_0x38464c0 r8+0x10 field");
static_assert(sizeof(SourceData) >= 0x20, "sub_0x38464c0 r8 sizeof lower bound");

static_assert(offsetof(AllocatorVTable, allocate) == 0x8, "sub_0x38464c0 r9+0x8 field");
static_assert(offsetof(AllocatorVTable, flags) == 0x27, "sub_0x38464c0 r9+0x27 field");
static_assert(sizeof(AllocatorVTable) >= 0x28, "sub_0x38464c0 r9 sizeof lower bound");

static_assert(offsetof(StackFrame, exceptionArg) == 0x20, "sub_0x38464c0 rsp+0x20 field");
static_assert(sizeof(StackFrame) >= 0x28, "sub_0x38464c0 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_75740();                    // boundary: stl (likely __throw_bad_alloc)
extern "C" void* sub_9bc830(std::uint64_t size); // boundary: alloc (fallback allocator)
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a3, void* a4); // deallocator
extern "C" void* sub_eec6de0(void* dst, void* src, std::uint64_t count); // memmove

// Signature (x64 Microsoft ABI) - matches the prologue: push r15,r14,r13,r12,rsi,rdi,rbp,rbx; sub rsp,0x28
// rcx = this (VectorBase*), rdx = new_capacity (element count), r8 = source data pointer
void sub_38464c0(VectorBase* self, std::uint64_t new_capacity, const SourceData* src);

} // namespace native::helpers