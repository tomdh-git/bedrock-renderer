#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc55100, reverse-engineered from the disassembly
// of [0xbc55100, 0xbc5568e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55100_rcx {
    void* data_ptr;        // +0x00: void* R/W - pointer to buffer data (begin)
    void* size_ptr;        // +0x08: void* R/W - pointer to buffer size (end)
    std::uint64_t capacity; // +0x10: std::uint64_t R/W - capacity pointer (end of allocated storage)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55100_rax {
    void* alloc_header;    // +0x00: void* R/W - allocation header pointer
    void* next_block;      // +0x08: void* R/W - next block in free list
    std::uint8_t flags;    // +0x10: std::uint8_t W - block flags
    std::uint8_t pad0x11[0x9]; // +0x11..+0x19 padding
    std::uint8_t block_type; // +0x1a: std::uint8_t W - block type identifier
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55100_rbp {
    std::uint8_t pad0x00[0x6];   // +0x00..+0x05 padding
    std::uint16_t divisor;       // +0x06: std::uint16_t R/W - divisor for hash computation
    std::uint64_t saved_xmm7;    // +0x08: std::uint64_t W - saved xmm7
    std::uint8_t saved_xmm6_lo;  // +0x10: std::uint8_t R/W - saved xmm6 low byte
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding
    std::uint8_t saved_xmm7_hi;  // +0x20: std::uint8_t R/W - saved xmm7 high byte
    std::uint8_t pad0x21[0x7f];  // +0x21..+0x9f padding
    std::uint16_t hash_seed_hi;  // +0xa0: std::uint16_t R - high word of hash seed
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55100_rbx {
    void* allocator_vtable;  // +0x00: void* R - allocator vtable pointer
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55100_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t exception_slot; // +0x20: std::uint64_t W - exception handler slot
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t frame_base;      // +0x80: std::uint8_t R - frame base reference
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc55100_rcx, data_ptr) == 0x0, "sub_0xbc55100 rcx+0x0 field");
static_assert(offsetof(sub_bc55100_rcx, size_ptr) == 0x8, "sub_0xbc55100 rcx+0x8 field");
static_assert(offsetof(sub_bc55100_rcx, capacity) == 0x10, "sub_0xbc55100 rcx+0x10 field");
static_assert(sizeof(sub_bc55100_rcx) >= 0x18, "sub_0xbc55100 rcx sizeof lower bound");

static_assert(offsetof(sub_bc55100_rax, alloc_header) == 0x0, "sub_0xbc55100 rax+0x0 field");
static_assert(offsetof(sub_bc55100_rax, next_block) == 0x8, "sub_0xbc55100 rax+0x8 field");
static_assert(offsetof(sub_bc55100_rax, flags) == 0x10, "sub_0xbc55100 rax+0x10 field");
static_assert(offsetof(sub_bc55100_rax, block_type) == 0x1a, "sub_0xbc55100 rax+0x1a field");
static_assert(sizeof(sub_bc55100_rax) >= 0x1b, "sub_0xbc55100 rax sizeof lower bound");

static_assert(offsetof(sub_bc55100_rbp, divisor) == 0x6, "sub_0xbc55100 rbp+0x6 field");
static_assert(offsetof(sub_bc55100_rbp, saved_xmm7) == 0x8, "sub_0xbc55100 rbp+0x8 field");
static_assert(offsetof(sub_bc55100_rbp, saved_xmm6_lo) == 0x10, "sub_0xbc55100 rbp+0x10 field");
static_assert(offsetof(sub_bc55100_rbp, saved_xmm7_hi) == 0x20, "sub_0xbc55100 rbp+0x20 field");
static_assert(offsetof(sub_bc55100_rbp, hash_seed_hi) == 0xa0, "sub_0xbc55100 rbp+0xa0 field");
static_assert(sizeof(sub_bc55100_rbp) >= 0xa2, "sub_0xbc55100 rbp sizeof lower bound");

static_assert(offsetof(sub_bc55100_rbx, allocator_vtable) == 0x0, "sub_0xbc55100 rbx+0x0 field");
static_assert(sizeof(sub_bc55100_rbx) >= 0x8, "sub_0xbc55100 rbx sizeof lower bound");

static_assert(offsetof(sub_bc55100_rsp, exception_slot) == 0x20, "sub_0xbc55100 rsp+0x20 field");
static_assert(offsetof(sub_bc55100_rsp, frame_base) == 0x80, "sub_0xbc55100 rsp+0x80 field");
static_assert(sizeof(sub_bc55100_rsp) >= 0x81, "sub_0xbc55100 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly analysis
// rcx = vector<RenderCommand>* (this), rdx = const char* (name), r8 = uint8_t (flags), r9 = uint16_t (divisor)
// Returns uintptr_t (pointer to allocated command or 0)
uintptr_t sub_bc55100(void* vector, const char* name, uint8_t flags, uint16_t divisor);

} // namespace native::helpers