#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_11664a0, reverse-engineered from the disassembly
// of [0x11664a0, 0x11665d9). Offsets, widths and signedness come straight from the
// instruction operands; field names describe the role each field plays in this
// function. One struct per base register that is dereferenced. The structs are
// packed so every declared field sits exactly at its observed offset; sizeof is a
// lower bound because the real object may have compiler-inserted alignment padding.

// Base register rcx/rsi: the `this` pointer (rsi becomes rcx + 0x40 inside the loop).
#pragma pack(push, 1)
struct sub_11664a0_rcx {
    void* f0_vtable;                // +0x00: first pointer of the object (vtable pointer)
    std::uint8_t pad0x08[0x38];     // +0x08..0x3f padding (no observed access)
    void* f40_listHead;             // +0x40: list head; &f40_listHead is the sentinel node
    std::uint8_t pad0x48[0x8];      // +0x48..0x4f padding (no observed access)
    std::uint8_t f50_mutex;         // +0x50: first byte of the _Mtx mutex object
    std::uint8_t pad0x51[0x4b];     // +0x51..0x9b remainder of the mutex object (no observed access)
    std::uint32_t f9c_state;        // +0x9c: lock-state word
};
#pragma pack(pop)

// Base register rbx: a node of the main list rooted at &self->f40_listHead.
#pragma pack(push, 1)
struct sub_11664a0_rbx {
    void* f0_next;                  // +0x00: next link of the doubly-linked list
    void* f8_prev;                  // +0x08: previous link of the doubly-linked list
    std::uint8_t pad0x10[0x8];      // +0x10..0x17 padding (no observed access)
    void* f18_subListHead;          // +0x18: sub-list begin pointer
    void* f20_subListEnd;           // +0x20: sub-list end pointer
    std::uint64_t f28;              // +0x28: third sub-list word, cleared to 0
    std::uint8_t f30_flag;          // +0x30: sub-list-present flag
};
#pragma pack(pop)

// Base register r14: one entry of the node's sub-list, stride 0x18.
#pragma pack(push, 1)
struct sub_11664a0_r14 {
    std::uint8_t pad0x00[0x8];      // +0x00..0x07 padding (no observed access)
    void* f8_object;                // +0x08: refcounted object (refcount word at +0xC)
    void* f10_object;               // +0x10: object destroyed through vtable slot 0
};
#pragma pack(pop)

// Base register rax: &node+0x18, used to clear the three sub-list words.
#pragma pack(push, 1)
struct sub_11664a0_rax {
    std::uint64_t f0_headEnd[2];    // +0x00: f18 and f20 of the node
    std::uint64_t f10_extra;        // +0x10: f28 of the node
};
#pragma pack(pop)

// Base register rsp: stack slot saving xmm6.
#pragma pack(push, 1)
struct sub_11664a0_rsp {
    std::uint8_t pad0x00[0x20];     // +0x00..0x1f padding (no observed access)
    std::uint8_t f20;               // +0x20: saved xmm6
};
#pragma pack(pop)

static_assert(offsetof(sub_11664a0_rcx, f0_vtable) == 0x0, "sub_0x11664a0 rcx+0x0 field");
static_assert(offsetof(sub_11664a0_rcx, f40_listHead) == 0x40, "sub_0x11664a0 rcx+0x40 field");
static_assert(offsetof(sub_11664a0_rcx, f50_mutex) == 0x50, "sub_0x11664a0 rcx+0x50 field");
static_assert(offsetof(sub_11664a0_rcx, f9c_state) == 0x9c, "sub_0x11664a0 rcx+0x9c field");
static_assert(sizeof(sub_11664a0_rcx) >= 0xa0, "sub_0x11664a0 rcx sizeof lower bound");

static_assert(offsetof(sub_11664a0_rbx, f0_next) == 0x0, "sub_0x11664a0 rbx+0x0 field");
static_assert(offsetof(sub_11664a0_rbx, f8_prev) == 0x8, "sub_0x11664a0 rbx+0x8 field");
static_assert(offsetof(sub_11664a0_rbx, f18_subListHead) == 0x18, "sub_0x11664a0 rbx+0x18 field");
static_assert(offsetof(sub_11664a0_rbx, f20_subListEnd) == 0x20, "sub_0x11664a0 rbx+0x20 field");
static_assert(offsetof(sub_11664a0_rbx, f28) == 0x28, "sub_0x11664a0 rbx+0x28 field");
static_assert(offsetof(sub_11664a0_rbx, f30_flag) == 0x30, "sub_0x11664a0 rbx+0x30 field");
static_assert(sizeof(sub_11664a0_rbx) >= 0x31, "sub_0x11664a0 rbx sizeof lower bound");

static_assert(offsetof(sub_11664a0_r14, f8_object) == 0x8, "sub_0x11664a0 r14+0x8 field");
static_assert(offsetof(sub_11664a0_r14, f10_object) == 0x10, "sub_0x11664a0 r14+0x10 field");
static_assert(sizeof(sub_11664a0_r14) >= 0x18, "sub_0x11664a0 r14 sizeof lower bound");

static_assert(offsetof(sub_11664a0_rax, f0_headEnd) == 0x0, "sub_0x11664a0 rax+0x0 field");
static_assert(offsetof(sub_11664a0_rax, f10_extra) == 0x10, "sub_0x11664a0 rax+0x10 field");
static_assert(sizeof(sub_11664a0_rax) >= 0x18, "sub_0x11664a0 rax sizeof lower bound");

static_assert(offsetof(sub_11664a0_rsp, f20) == 0x20, "sub_0x11664a0 rsp+0x20 field");
static_assert(sizeof(sub_11664a0_rsp) >= 0x21, "sub_0x11664a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). The function returns void: the normal exit is a
// tail jump to sub_eec5a10 (_Mtx_unlock, void) and the error exits throw through
// sub_eec5a00 (std::_Throw_Cpp_error, noreturn). One pointer argument arrives in RCX.
void sub_11664a0(void* self);

} // namespace native::helpers
