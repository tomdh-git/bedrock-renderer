#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6760e60, reverse-engineered from the disassembly
// of [0x6760e60, 0x676100d), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field names are assigned from the
// access pattern: the rcx object is a {begin,end,cap} buffer descriptor (a
// std::string-style grow/replace), the rax object is the heap vtable whose slot 1
// is the allocate method, and the rsp slot is the 5th argument of the noreturn trap.
// One struct per base register that is dereferenced. Field f<hex> sits at offset 0x<hex>.

// Struct for base register rcx (the `self` buffer descriptor, copied to rsi).
// Dereferenced via 8-byte reads/writes at +0x00, +0x08 and +0x10.
// (R/W cited: 0x6760e6d:R, 0x6760e70:R, 0x6760e93:R, 0x6760f06:R, 0x6760f2d:R,
//  0x6760f40:R, 0x6760f51:R, 0x6760f71:R, 0x6760f82:R, 0x6760f8a:R, 0x6760fb7:W,
//  0x6760fbd:W, 0x6760fc4:W)
#pragma pack(push, 1)
struct sub_6760e60_rcx {
    void* begin;   // +0x00: void* R/W  start of the buffer            (0x6760e6d:R, 0x6760fb7:W)
    void* end;     // +0x08: void* R/W  end / current pointer          (0x6760e70:R, 0x6760fbd:W)
    void* cap;     // +0x10: void* R/W  end of storage (capacity)      (0x6760e93:R, 0x6760fc4:W)
};
#pragma pack(pop)

// Struct for base register rax when it holds the heap vtable (read via [rcx] then [rax+8]).
// Dereferenced at +0x08 (vtable slot 1 = allocate method).
// (R cited: 0x6760ee1:R, 0x6760f18:R)
#pragma pack(push, 1)
struct sub_6760e60_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (slot 0 not accessed here)
    void* allocSlot;             // +0x08: void* R  vtable slot 1 = allocate method
};
#pragma pack(pop)

// Struct for base register rsp (the 5th integer argument slot of the noreturn trap).
// Written at +0x20 before the indirect call through data slot 0xF9A8C78.
// (W cited: 0x6760ff3:W)
#pragma pack(push, 1)
struct sub_6760e60_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t arg5;          // +0x20: std::uint64_t W  5th argument = 0
};
#pragma pack(pop)

static_assert(offsetof(sub_6760e60_rcx, begin) == 0x0, "sub_0x6760e60 rcx+0x0 field");
static_assert(offsetof(sub_6760e60_rcx, end) == 0x8, "sub_0x6760e60 rcx+0x8 field");
static_assert(offsetof(sub_6760e60_rcx, cap) == 0x10, "sub_0x6760e60 rcx+0x10 field");
static_assert(sizeof(sub_6760e60_rcx) >= 0x18, "sub_0x6760e60 rcx sizeof lower bound");

static_assert(offsetof(sub_6760e60_rax, allocSlot) == 0x8, "sub_0x6760e60 rax+0x8 field");
static_assert(sizeof(sub_6760e60_rax) >= 0x10, "sub_0x6760e60 rax sizeof lower bound");

static_assert(offsetof(sub_6760e60_rsp, arg5) == 0x20, "sub_0x6760e60 rsp+0x20 field");
static_assert(sizeof(sub_6760e60_rsp) >= 0x28, "sub_0x6760e60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue and body:
//   rcx = self  -> sub_6760e60_rcx* (buffer descriptor {begin,end,cap})
//   rdx = a1    -> source pointer inside the old buffer at which the +1 byte is inserted
// The function grows the buffer to hold (old_size + 1) bytes, copies the old content
// (and the tail after a1) into the new buffer, frees the old buffer, and updates the
// descriptor. It returns void (RAX is not a defined result at the success ret).
void sub_6760e60(void* self, void* a1);

} // namespace native::helpers