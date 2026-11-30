#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6689f60, reverse-engineered from the disassembly
// of [0x6689f60, 0x668a0ff), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx = [0x1233E1A8] = allocator object pointer; [rcx] = its vfptr.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_6689f60_rcx {
    void* vfptr;   // +0x00: void* R  (allocator object vfptr; R/W cited: 0x6689fb7:R mov rax,[rcx])
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx = a1, the caller-provided output object. +0x00/+0x08 are zeroed by the 16-byte
// movdqu store at 0x6689f8b; +0x10 is zeroed by the qword store at 0x6689f93.
// Later all three fields are overwritten with the allocated buffer pointer and end pointers.
#pragma pack(push, 1)
struct sub_6689f60_rdx {
    void* buffer_ptr;   // +0x00: void* W  (R/W cited: 0x6689f8b:W movdqu [rdx],xmm0; 0x6689fe5:W mov [rax],rsi)
    void* end_ptr;      // +0x08: void* W  (R/W cited: 0x6689f8b:W movdqu [rdx],xmm0; 0x6689fee:W mov [rax+8],r14)
    void* end_copy;     // +0x10: void* W  (R/W cited: 0x6689f93:W mov [rdx+0x10],0; 0x6689ff2:W mov [rax+0x10],r14)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// rax is used twice: in block 1 as the allocator vfptr ([rcx] then [rax+8] = vfptr[1]),
// and in blocks 2/13 as the a1 output pointer ([rax], [rax+8], [rax+0x10] written).
#pragma pack(push, 1)
struct sub_6689f60_rax {
    void* buffer_ptr;   // +0x00: void* W  (R/W cited: 0x6689fe5:W mov [rax],rsi)
    void* end_ptr;      // +0x08: void* R/W  (R/W cited: 0x6689fba:R mov rax,[rax+8]; 0x6689fee:W mov [rax+8],r14)
    void* end_copy;     // +0x10: void* W  (R/W cited: 0x6689ff2:W mov [rax+0x10],r14)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// rsp+0x80 = rbp frame base, computed by lea rbp,[rsp+0x80] at 0x6689f6d (address computation,
// not a memory read; field kept for layout completeness).
#pragma pack(push, 1)
struct sub_6689f60_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    void* frame_base;   // +0x80: void* R  (R/W cited: 0x6689f6d:R lea rbp,[rsp+0x80])
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6689f60_rcx, vfptr) == 0x0, "sub_0x6689f60 rcx+0x0 field");
static_assert(sizeof(sub_6689f60_rcx) >= 0x8, "sub_0x6689f60 rcx sizeof lower bound");

static_assert(offsetof(sub_6689f60_rdx, buffer_ptr) == 0x0, "sub_0x6689f60 rdx+0x0 field");
static_assert(offsetof(sub_6689f60_rdx, end_ptr) == 0x8, "sub_0x6689f60 rdx+0x8 field");
static_assert(offsetof(sub_6689f60_rdx, end_copy) == 0x10, "sub_0x6689f60 rdx+0x10 field");
static_assert(sizeof(sub_6689f60_rdx) >= 0x18, "sub_0x6689f60 rdx sizeof lower bound");

static_assert(offsetof(sub_6689f60_rax, buffer_ptr) == 0x0, "sub_0x6689f60 rax+0x0 field");
static_assert(offsetof(sub_6689f60_rax, end_ptr) == 0x8, "sub_0x6689f60 rax+0x8 field");
static_assert(offsetof(sub_6689f60_rax, end_copy) == 0x10, "sub_0x6689f60 rax+0x10 field");
static_assert(sizeof(sub_6689f60_rax) >= 0x18, "sub_0x6689f60 rax sizeof lower bound");

static_assert(offsetof(sub_6689f60_rsp, frame_base) == 0x80, "sub_0x6689f60 rsp+0x80 field");
static_assert(sizeof(sub_6689f60_rsp) >= 0x88, "sub_0x6689f60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - RCX = self (never read as input), RDX = a1
// (output object, written and returned). RAX return = a1.
// 0x6689f60  push rbp; 0x6689f61  push r14; 0x6689f63  push rsi; 0x6689f64  push rdi
uintptr_t sub_6689f60(void* self, void* a1);
native::Footprint sub_6689f60_footprint(void* self, void* a1);

} // namespace native::helpers
