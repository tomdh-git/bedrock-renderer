#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675b650, reverse-engineered from the disassembly
// of [0x675b650, 0x675b899), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameBuilderVector {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* data;                   // +0x08: void* R/W // data pointer (begin)
    std::uint64_t size;           // +0x10: std::uint64_t R/RW // element count
    std::uint64_t capacity;       // +0x18: std::uint64_t R // capacity
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct AllocatorVTable {
    void* vtable;                 // +0x00: void* R // vtable pointer
    void* alloc_fn;               // +0x08: void* R // vtable[1] = alloc function
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t W
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameBuilderVector, data) == 0x8, "sub_675b650 rcx+0x8 field");
static_assert(offsetof(FrameBuilderVector, size) == 0x10, "sub_675b650 rcx+0x10 field");
static_assert(offsetof(FrameBuilderVector, capacity) == 0x18, "sub_675b650 rcx+0x18 field");
static_assert(sizeof(FrameBuilderVector) >= 0x20, "sub_675b650 rcx sizeof lower bound");

static_assert(offsetof(AllocatorVTable, vtable) == 0x0, "sub_675b650 rax+0x0 field");
static_assert(offsetof(AllocatorVTable, alloc_fn) == 0x8, "sub_675b650 rax+0x8 field");
static_assert(sizeof(AllocatorVTable) >= 0x10, "sub_675b650 rax sizeof lower bound");

static_assert(offsetof(StackFrame, f20) == 0x20, "sub_675b650 rsp+0x20 field");
static_assert(sizeof(StackFrame) >= 0x28, "sub_675b650 rsp sizeof lower bound");

// Forward declarations for callees (boundary functions)
extern "C" [[noreturn]] void sub_75740();                                    // boundary=stl (bad_array_new_length)
extern "C" [[noreturn]] void sub_ab1d0();                                    // boundary=stl
extern "C" void* sub_9bc830(std::uint64_t size);                             // boundary=alloc
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size); // native memmove
extern "C" void* sub_eec6ed0(void* dst, std::uint8_t val, std::uint64_t size); // native memset
void* sub_e935700(void* a0);                                                  // lifted callee

// Signature (x64 Microsoft ABI): self in RCX, count_to_add in RDX, return in RAX
// Called by sub_668f080, sub_6691610 with rdx=1
std::uintptr_t sub_675b650(void* self, std::uint64_t count_to_add);

} // namespace native::helpers