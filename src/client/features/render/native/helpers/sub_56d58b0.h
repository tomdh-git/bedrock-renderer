#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56d58b0, reverse-engineered from the disassembly
// of [0x56d58b0, 0x56d5a16), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. The function is a cleanup routine:
// it resets three 0x18-byte clearable members and walks three intrusive linked
// lists, releasing each node's refcounted value. Field names below reflect that role.
// One struct per base register that is dereferenced. The structs are packed so every
// declared field sits exactly at its observed offset and offsetof() matches it.

// this pointer (rcx). Holds three intrusive-list containers (at +0x10/+0x60/+0xB0),
// three 0x18-byte clearable slots (at +0x28/+0x78/+0xC8), and (conflated from the
// rsi-derived walk in the third loop) a node vtable slot and refcount pair.
#pragma pack(push, 1)
struct sub_56d58b0_rcx {
    void* node0;            // +0x00: node vtable pointer (third-loop walk)
    std::uint32_t cnt8;     // +0x08: strong refcount (third-loop walk)
    std::uint32_t cntc;     // +0x0c: weak refcount (third-loop walk)
    void* container10;      // +0x10: intrusive-list container base
    std::uint8_t pad0x18[0x10];   // +0x18..+0x27 padding (no observed access)
    std::uint64_t clear28;  // +0x28: 0x18-byte clearable slot (first qword tested)
    std::uint8_t pad0x30[0x30];   // +0x30..+0x5f padding (no observed access)
    void* container60;      // +0x60: intrusive-list container base
    std::uint8_t pad0x68[0x10];   // +0x68..+0x77 padding (no observed access)
    std::uint64_t clear78;  // +0x78: 0x18-byte clearable slot (first qword tested)
    std::uint8_t pad0x80[0x30];   // +0x80..+0xaf padding (no observed access)
    void* containerb0;      // +0xb0: intrusive-list container base
    std::uint8_t pad0xb8[0x10];   // +0xb8..+0xc7 padding (no observed access)
    std::uint64_t clearc8;  // +0xc8: 0x18-byte clearable slot (first qword tested)
};
#pragma pack(pop)

// Container base register (rax): the 0x18-byte clearable region viewed as a span,
// and the container's head/tail pointers viewed as a pointer pair.
#pragma pack(push, 1)
struct sub_56d58b0_rax {
    void* clear0[2];        // +0x00: clearable first 16 bytes (movups zeroed)
    std::uint64_t clear10;  // +0x10: clearable trailing qword (zeroed)
};
#pragma pack(pop)

// Intrusive list node (rbx): next link at +0x00, refcounted value pointer at +0x18.
#pragma pack(push, 1)
struct sub_56d58b0_rbx {
    void* next;             // +0x00: next node link
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    void* value;            // +0x18: refcounted value pointer
};
#pragma pack(pop)

// Refcounted value (rdi): vtable pointer at +0x00, strong count at +0x08, weak
// count at +0x0c. The +0x18 field is the node link seen when rdi holds a node in
// the third loop.
#pragma pack(push, 1)
struct sub_56d58b0_rdi {
    void* vtable;           // +0x00: vtable pointer (slots 0 and 1 invoked)
    std::uint32_t strong;   // +0x08: strong refcount (locked decrement)
    std::uint32_t weak;     // +0x0c: weak refcount (locked decrement)
    std::uint8_t pad0x10[0x8];    // +0x10..+0x17 padding (no observed access)
    std::uint64_t next;     // +0x18: node link (third-loop walk)
};
#pragma pack(pop)

static_assert(offsetof(sub_56d58b0_rcx, node0) == 0x0, "sub_0x56d58b0 rcx+0x0 field");
static_assert(offsetof(sub_56d58b0_rcx, cnt8) == 0x8, "sub_0x56d58b0 rcx+0x8 field");
static_assert(offsetof(sub_56d58b0_rcx, cntc) == 0xc, "sub_0x56d58b0 rcx+0xc field");
static_assert(offsetof(sub_56d58b0_rcx, container10) == 0x10, "sub_0x56d58b0 rcx+0x10 field");
static_assert(offsetof(sub_56d58b0_rcx, clear28) == 0x28, "sub_0x56d58b0 rcx+0x28 field");
static_assert(offsetof(sub_56d58b0_rcx, container60) == 0x60, "sub_0x56d58b0 rcx+0x60 field");
static_assert(offsetof(sub_56d58b0_rcx, clear78) == 0x78, "sub_0x56d58b0 rcx+0x78 field");
static_assert(offsetof(sub_56d58b0_rcx, containerb0) == 0xb0, "sub_0x56d58b0 rcx+0xb0 field");
static_assert(offsetof(sub_56d58b0_rcx, clearc8) == 0xc8, "sub_0x56d58b0 rcx+0xc8 field");
static_assert(sizeof(sub_56d58b0_rcx) >= 0xd0, "sub_0x56d58b0 rcx sizeof lower bound");

static_assert(offsetof(sub_56d58b0_rax, clear0) == 0x0, "sub_0x56d58b0 rax+0x0 field");
static_assert(offsetof(sub_56d58b0_rax, clear10) == 0x10, "sub_0x56d58b0 rax+0x10 field");
static_assert(sizeof(sub_56d58b0_rax) >= 0x18, "sub_0x56d58b0 rax sizeof lower bound");

static_assert(offsetof(sub_56d58b0_rbx, next) == 0x0, "sub_0x56d58b0 rbx+0x0 field");
static_assert(offsetof(sub_56d58b0_rbx, value) == 0x18, "sub_0x56d58b0 rbx+0x18 field");
static_assert(sizeof(sub_56d58b0_rbx) >= 0x20, "sub_0x56d58b0 rbx sizeof lower bound");

static_assert(offsetof(sub_56d58b0_rdi, vtable) == 0x0, "sub_0x56d58b0 rdi+0x0 field");
static_assert(offsetof(sub_56d58b0_rdi, strong) == 0x8, "sub_0x56d58b0 rdi+0x8 field");
static_assert(offsetof(sub_56d58b0_rdi, weak) == 0xc, "sub_0x56d58b0 rdi+0xc field");
static_assert(offsetof(sub_56d58b0_rdi, next) == 0x18, "sub_0x56d58b0 rdi+0x18 field");
static_assert(sizeof(sub_56d58b0_rdi) >= 0x20, "sub_0x56d58b0 rdi sizeof lower bound");

// x64 Microsoft ABI. The routine consumes no arguments beyond this and produces no
// value (the caller reads nothing from rax); the prologue only preserves rsi/rdi/rbx.
// 0x56d58b0  push rsi; 0x56d58b1  push rdi; 0x56d58b2  push rbx; 0x56d58b3  sub rsp,0x20
void sub_56d58b0(void* self);

} // namespace native::helpers