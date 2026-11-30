#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_678d170, reverse-engineered from the disassembly
// of [0x678d170, 0x678d2d3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r9/r10/rax this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx = self: a 3-pointer vector object { begin, end, cap_end }. This function reads
// begin (+0x0) and end (+0x8); cap_end (+0x10) is written by the tail target, not here.
#pragma pack(push, 1)
struct sub_678d170_rcx {
    void* begin;   // +0x00: begin data pointer (R: 0x678d194, 0x678d23b)
    void* end;     // +0x08: end pointer (R: 0x678d197, 0x678d23e)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx = a1: pointer to the request; only its first qword (the new element count) is read.
#pragma pack(push, 1)
struct sub_678d170_rdx {
    std::uint64_t count;   // +0x00: requested element count (R: 0x678d17e, 0x678d2a7)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// r9 = destination element cursor + 0x10 (points at the new element's flag byte).
#pragma pack(push, 1)
struct sub_678d170_r9 {
    std::uint8_t flag;   // +0x00: new element flag byte (W: 0x678d25f, 0x678d270)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// r10 = element base (r9-0x10) or a refcount holder; the 16-byte zeroing writes {ptr, refcount}.
#pragma pack(push, 1)
struct sub_678d170_r10 {
    std::uint64_t f0[2];   // +0x00: { ptr, refcount } zeroed by movups (W: 0x678d27e)
    // +0x08: std::uint32_t RW (lock inc at 0x678d28b) subsumed by f0[1]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// rax = source element cursor; each element is 24 bytes { ptr, refcount, flag }.
#pragma pack(push, 1)
struct sub_678d170_rax {
    void* ptr;          // +0x00: element pointer (R: 0x678d250)
    void* refcount;     // +0x08: refcount holder pointer (R: 0x678d257, 0x678d282)
    std::uint8_t flag;  // +0x10: element flag (R: 0x678d274)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_678d170_rcx, begin) == 0x0, "sub_0x678d170 rcx+0x0 field");
static_assert(offsetof(sub_678d170_rcx, end) == 0x8, "sub_0x678d170 rcx+0x8 field");
static_assert(sizeof(sub_678d170_rcx) >= 0x10, "sub_0x678d170 rcx sizeof lower bound");

static_assert(offsetof(sub_678d170_rdx, count) == 0x0, "sub_0x678d170 rdx+0x0 field");
static_assert(sizeof(sub_678d170_rdx) >= 0x8, "sub_0x678d170 rdx sizeof lower bound");

static_assert(offsetof(sub_678d170_r9, flag) == 0x0, "sub_0x678d170 r9+0x0 field");
static_assert(sizeof(sub_678d170_r9) >= 0x1, "sub_0x678d170 r9 sizeof lower bound");

static_assert(offsetof(sub_678d170_r10, f0) == 0x0, "sub_0x678d170 r10+0x0 field");
static_assert(sizeof(sub_678d170_r10) >= 0x10, "sub_0x678d170 r10 sizeof lower bound");

static_assert(offsetof(sub_678d170_rax, ptr) == 0x0, "sub_0x678d170 rax+0x0 field");
static_assert(offsetof(sub_678d170_rax, refcount) == 0x8, "sub_0x678d170 rax+0x8 field");
static_assert(offsetof(sub_678d170_rax, flag) == 0x10, "sub_0x678d170 rax+0x10 field");
static_assert(sizeof(sub_678d170_rax) >= 0x11, "sub_0x678d170 rax sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = self (3-pointer vector { begin, end, cap_end }), RDX = request (ptr to new count).
//   Returns RAX = new buffer + count*24 (the value the tail target 0x678d2e0 leaves in RAX).
std::uintptr_t sub_678d170(sub_678d170_rcx* self, sub_678d170_rdx* request);

} // namespace native::helpers