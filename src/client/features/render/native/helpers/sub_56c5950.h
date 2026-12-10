#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c5950, reverse-engineered from the disassembly
// of [0x56c5950, 0x56c5d71), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness are read straight from the instruction operands; every struct is
// packed so each declared field sits exactly at its observed offset. The real
// objects may carry compiler-inserted padding, so sizeof is a lower bound.

#pragma pack(push, 1)

struct sub_56c5950_rdx { void* f0; };
struct sub_56c5950_r8 {
    void* f0;
    std::uint8_t pad0x08[0x8];
    void* f10;
    void* f18;
    std::uint8_t pad0x20[0x8];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x17];
    void* f40;
};
struct sub_56c5950_r9 {
    void* f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x7];
    std::uint64_t f10[2];
    std::uint64_t f20;
};
struct sub_56c5950_r13 {
    void* f0;
    void* f8[2];
};
struct sub_56c5950_rax {
    void* f0;
    void* f8;
    std::uint8_t pad0x10[0x8a0];
    void* f8b0;
};
struct sub_56c5950_rbp {
    std::uint64_t f0;
    void* f8;
    std::uint64_t f10;
    std::uint64_t f18;
    void* f20;
    void* f28;
    std::uint64_t f30;
    std::uint8_t pad0x38[0x68];
    std::uint64_t fa0;
};
struct sub_56c5950_rbx {
    std::uint32_t f0;
    std::uint8_t pad0x04[0x4];
    void* f8;
    std::uint16_t f10;
};
struct sub_56c5950_rdi { void* f0; std::uint32_t f8; std::uint32_t fc; };
struct sub_56c5950_rsi { std::uint64_t f0; std::uint64_t f8; };
struct sub_56c5950_rsp { std::uint8_t pad0x00[0x80]; std::uint8_t f80; };

// ---- semantic layouts used by the lifted body ------------------------------

// a1 (rcx, saved at [rbp+0x18]): the 5-qword range object this function returns.
struct sub_56c5950_out {
    void* owner;       // +0x00 (0x56c5d39 W shrink path, 0x56c5c85 W empty path)
    void* allocator;   // +0x08 (0x56c5c8c W, 0x56c5d40 W)
    void* begin;       // +0x10 (0x56c5d0d W, 0x56c5c0f W, 0x56c5867 W)
    void* end;         // +0x18 (0x56c5d11 W, 0x56c5c13 W)
    void* capacity;    // +0x20 (0x56c5d19 W, 0x56c5c1d W)
};

// 0xC8-byte record walked by rbx (flags at 0x56c5aee, mask at 0x56c5afd,
// index at 0x56c5b38); one output element is produced per accepted record.
struct sub_56c5950_element {
    std::uint32_t flags;            // +0x00 (0x56c5aee R, 0x56c5b1f R byte)
    std::uint8_t  pad04[0x04];
    std::uint64_t mask;             // +0x08 (0x56c5af9 R)
    std::uint16_t index;            // +0x10 (0x56c5b38 R)
    std::uint8_t  pad12[0xC8 - 0x12];
};

// One link of the chain (r8): next at +0x00, record range [first,last) at
// +0x10/+0x18, per-node tag at +0x28 (copied into the payload of each element).
struct sub_56c5950_node {
    sub_56c5950_node* next;         // +0x00 (0x56c59a8 R, 0x56c5a84 R)
    std::uint8_t pad08[0x08];
    sub_56c5950_element* first;     // +0x10 (0x56c59a4 R, 0x56c5a91 R)
    sub_56c5950_element* last;      // +0x18 (0x56c59a0 R, 0x56c5a95 R)
    std::uint8_t pad20[0x08];
    std::uintptr_t tag;             // +0x28 (0x56c5aa2 R, address only)
};

// a3 (r8): chain head pointer lives at +0x40; the chain is circular through it.
struct sub_56c5950_chain {
    std::uint8_t pad00[0x40];
    sub_56c5950_node* head;         // +0x40 (0x56c597c R, 0x56c5a4a R)
};

// Allocation result written by sub_a78940 at [rbp-0x60].
struct sub_56c5950_alloc {
    std::uintptr_t object;          // +0x00 (0x56c5a01 R; first qword is the base)
    std::uintptr_t control;         // +0x08 (0x56c5a05 R; refcounted block or null)
    std::uintptr_t offset;          // +0x10 (0x56c59fd R; buffer offset in the block)
};

// 16-byte payload copied next to every output element (movups [rbp-0x10]).
struct sub_56c5950_payload {
    std::uintptr_t element;         // +0x00 (0x56c5af2 W: rbx)
    std::uintptr_t tag;             // +0x08 (0x56c5aaa W: node+0x28)
};

#pragma pack(pop)

static_assert(offsetof(sub_56c5950_rdx, f0) == 0x0, "sub_0x56c5950 rdx+0x0 field");
static_assert(sizeof(sub_56c5950_rdx) >= 0x8, "sub_0x56c5950 rdx sizeof lower bound");

static_assert(offsetof(sub_56c5950_r8, f0) == 0x0, "sub_0x56c5950 r8+0x0 field");
static_assert(offsetof(sub_56c5950_r8, f10) == 0x10, "sub_0x56c5950 r8+0x10 field");
static_assert(offsetof(sub_56c5950_r8, f18) == 0x18, "sub_0x56c5950 r8+0x18 field");
static_assert(offsetof(sub_56c5950_r8, f28) == 0x28, "sub_0x56c5950 r8+0x28 field");
static_assert(offsetof(sub_56c5950_r8, f40) == 0x40, "sub_0x56c5950 r8+0x40 field");
static_assert(sizeof(sub_56c5950_r8) >= 0x48, "sub_0x56c5950 r8 sizeof lower bound");

static_assert(offsetof(sub_56c5950_r9, f0) == 0x0, "sub_0x56c5950 r9+0x0 field");
static_assert(offsetof(sub_56c5950_r9, f8) == 0x8, "sub_0x56c5950 r9+0x8 field");
static_assert(offsetof(sub_56c5950_r9, f10) == 0x10, "sub_0x56c5950 r9+0x10 field");
static_assert(offsetof(sub_56c5950_r9, f20) == 0x20, "sub_0x56c5950 r9+0x20 field");
static_assert(sizeof(sub_56c5950_r9) >= 0x28, "sub_0x56c5950 r9 sizeof lower bound");

static_assert(offsetof(sub_56c5950_r13, f0) == 0x0, "sub_0x56c5950 r13+0x0 field");
static_assert(offsetof(sub_56c5950_r13, f8) == 0x8, "sub_0x56c5950 r13+0x8 field");
static_assert(sizeof(sub_56c5950_r13) >= 0x18, "sub_0x56c5950 r13 sizeof lower bound");

static_assert(offsetof(sub_56c5950_rax, f0) == 0x0, "sub_0x56c5950 rax+0x0 field");
static_assert(offsetof(sub_56c5950_rax, f8) == 0x8, "sub_0x56c5950 rax+0x8 field");
static_assert(offsetof(sub_56c5950_rax, f8b0) == 0x8b0, "sub_0x56c5950 rax+0x8b0 field");
static_assert(sizeof(sub_56c5950_rax) >= 0x8b8, "sub_0x56c5950 rax sizeof lower bound");

static_assert(offsetof(sub_56c5950_rbp, f0) == 0x0, "sub_0x56c5950 rbp+0x0 field");
static_assert(offsetof(sub_56c5950_rbp, f8) == 0x8, "sub_0x56c5950 rbp+0x8 field");
static_assert(offsetof(sub_56c5950_rbp, f10) == 0x10, "sub_0x56c5950 rbp+0x10 field");
static_assert(offsetof(sub_56c5950_rbp, f18) == 0x18, "sub_0x56c5950 rbp+0x18 field");
static_assert(offsetof(sub_56c5950_rbp, f20) == 0x20, "sub_0x56c5950 rbp+0x20 field");
static_assert(offsetof(sub_56c5950_rbp, f28) == 0x28, "sub_0x56c5950 rbp+0x28 field");
static_assert(offsetof(sub_56c5950_rbp, f30) == 0x30, "sub_0x56c5950 rbp+0x30 field");
static_assert(offsetof(sub_56c5950_rbp, fa0) == 0xa0, "sub_0x56c5950 rbp+0xa0 field");
static_assert(sizeof(sub_56c5950_rbp) >= 0xa8, "sub_0x56c5950 rbp sizeof lower bound");

static_assert(offsetof(sub_56c5950_rbx, f0) == 0x0, "sub_0x56c5950 rbx+0x0 field");
static_assert(offsetof(sub_56c5950_rbx, f8) == 0x8, "sub_0x56c5950 rbx+0x8 field");
static_assert(offsetof(sub_56c5950_rbx, f10) == 0x10, "sub_0x56c5950 rbx+0x10 field");
static_assert(sizeof(sub_56c5950_rbx) >= 0x12, "sub_0x56c5950 rbx sizeof lower bound");

static_assert(offsetof(sub_56c5950_rdi, f0) == 0x0, "sub_0x56c5950 rdi+0x0 field");
static_assert(offsetof(sub_56c5950_rdi, f8) == 0x8, "sub_0x56c5950 rdi+0x8 field");
static_assert(offsetof(sub_56c5950_rdi, fc) == 0xc, "sub_0x56c5950 rdi+0xc field");
static_assert(sizeof(sub_56c5950_rdi) >= 0x10, "sub_0x56c5950 rdi sizeof lower bound");

static_assert(offsetof(sub_56c5950_rsi, f0) == 0x0, "sub_0x56c5950 rsi+0x0 field");
static_assert(offsetof(sub_56c5950_rsi, f8) == 0x8, "sub_0x56c5950 rsi+0x8 field");
static_assert(sizeof(sub_56c5950_rsi) >= 0x10, "sub_0x56c5950 rsi sizeof lower bound");

static_assert(offsetof(sub_56c5950_rsp, f80) == 0x80, "sub_0x56c5950 rsp+0x80 field");
static_assert(sizeof(sub_56c5950_rsp) >= 0x81, "sub_0x56c5950 rsp sizeof lower bound");

static_assert(offsetof(sub_56c5950_out, owner) == 0x0, "sub_56c5950_out::owner");
static_assert(offsetof(sub_56c5950_out, allocator) == 0x8, "sub_56c5950_out::allocator");
static_assert(offsetof(sub_56c5950_out, begin) == 0x10, "sub_56c5950_out::begin");
static_assert(offsetof(sub_56c5950_out, end) == 0x18, "sub_56c5950_out::end");
static_assert(offsetof(sub_56c5950_out, capacity) == 0x20, "sub_56c5950_out::capacity");
static_assert(sizeof(sub_56c5950_out) == 0x28, "sub_56c5950_out size");

static_assert(offsetof(sub_56c5950_element, flags) == 0x0, "sub_56c5950_element::flags");
static_assert(offsetof(sub_56c5950_element, mask) == 0x8, "sub_56c5950_element::mask");
static_assert(offsetof(sub_56c5950_element, index) == 0x10, "sub_56c5950_element::index");
static_assert(sizeof(sub_56c5950_element) == 0xC8, "sub_56c5950_element stride");

static_assert(offsetof(sub_56c5950_node, next) == 0x0, "sub_56c5950_node::next");
static_assert(offsetof(sub_56c5950_node, first) == 0x10, "sub_56c5950_node::first");
static_assert(offsetof(sub_56c5950_node, last) == 0x18, "sub_56c5950_node::last");
static_assert(offsetof(sub_56c5950_node, tag) == 0x28, "sub_56c5950_node::tag");

static_assert(offsetof(sub_56c5950_chain, head) == 0x40, "sub_56c5950_chain::head");

static_assert(offsetof(sub_56c5950_alloc, object) == 0x0, "sub_56c5950_alloc::object");
static_assert(offsetof(sub_56c5950_alloc, control) == 0x8, "sub_56c5950_alloc::control");
static_assert(offsetof(sub_56c5950_alloc, offset) == 0x10, "sub_56c5950_alloc::offset");

static_assert(offsetof(sub_56c5950_payload, element) == 0x0, "sub_56c5950_payload::element");
static_assert(offsetof(sub_56c5950_payload, tag) == 0x8, "sub_56c5950_payload::tag");

// Signature (x64 Microsoft ABI): rcx = out range object, rdx = input container
// holding the allocator pointer, r8 = chain whose circular head is at +0x40,
// r9 = filter set, [rsp+0x28] = context object handed to sub_56894c0.
// Returns the out object (r15) in rax. 0x56c5950 push rbp; 0x56c5951 push r15.
uintptr_t sub_56c5950(void* out, void* input, sub_56c5950_chain* chain, void* filter, void* context);

} // namespace native::helpers
