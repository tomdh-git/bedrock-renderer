#pragma once

namespace native::helpers {

// sub_66e5b10 (0x66e5b10, size 0x137, 1.26.62.01): "framebuilder" teardown.
// Behaviour recovered from [0x66e5b10, 0x66e5c47):
//   * if the kind byte at +0x170 is 3, release the ref-counted block at +0x168
//     (uses at +0x8, weaks at +0xC, virtual slots 0 and 1 through the guard thunk);
//   * walk the 0x28-byte-element list [+0x140,+0x148) and release the block at
//     element+0x8 for every element whose state byte at element+0x18 is 2, then
//     zero begin/end/capacity;
//   * if the flag byte at +0x48 is 1, free the owned buffer [+0x8,+0x18) through
//     sub_e935700 (sized delete with the >0x1000 manually-aligned path) and zero
//     the three buffer pointers.
// Offsets, widths and signedness below are the instruction operands themselves.

// `this` (rcx at entry).
#pragma pack(push, 1)
struct sub_66e5b10_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 no access
    void* bufferBegin;           // +0x08  R 0x66e5bde, W 0x66e5c16
    void* bufferCap;             // +0x10  W 0x66e5c16 (16-byte store covers 0x08..0x17)
    void* bufferEnd;             // +0x18  R 0x66e5be6, W 0x66e5c19
    std::uint8_t pad0x20[0x28];  // +0x20..+0x47 no access
    std::uint8_t bufferIsHeap;   // +0x48  R 0x66e5bd4 (compared with 1)
    std::uint8_t pad0x49[0xf7];  // +0x49..+0x13f no access
    void* listBegin;             // +0x140 R 0x66e5b5e, address taken 0x66e5b6a, W 0x66e5bc8
    void* listEnd;               // +0x148 R 0x66e5b71, W 0x66e5bc8
    void* listCap;               // +0x150 W 0x66e5bcc
    std::uint8_t pad0x158[0x10]; // +0x158..+0x167 no access
    void* refBlock;              // +0x168 R 0x66e5b27
    std::uint8_t kind;           // +0x170 R 0x66e5b1e (compared with 3)
};
#pragma pack(pop)

// The list header at self+0x140 (base register r14 = self+0x140).
#pragma pack(push, 1)
struct sub_66e5b10_r14 {
    void* begin;  // +0x00 W 0x66e5bc8 (low half of the 16-byte zero store)
    void* end;    // +0x08 W 0x66e5bc8 (high half of the 16-byte zero store)
    void* cap;    // +0x10 W 0x66e5bcc
};
#pragma pack(pop)

// Virtual table read through rax for the ref-counted block (base register rax).
#pragma pack(push, 1)
struct sub_66e5b10_rax {
    void* slot0;  // +0x00 R 0x66e5b3c, 0x66e5ba1
    void* slot1;  // +0x08 R 0x66e5b51, 0x66e5bb6
};
#pragma pack(pop)

// One element of the 0x28-byte list (base register rbx).
#pragma pack(push, 1)
struct sub_66e5b10_rbx {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07 no access
    void* ref;                  // +0x08  R 0x66e5b8f
    std::uint8_t pad0x10[0x8];  // +0x10..+0x17 no access
    std::uint8_t state;         // +0x18  R 0x66e5b89 (compared with 2)
};
#pragma pack(pop)

// Ref-counted block pointed to by +0x168 / element+0x8 (base register rdi).
#pragma pack(push, 1)
struct sub_66e5b10_rdi {
    void** vtable;           // +0x00 R 0x66e5b39, 0x66e5b4e, 0x66e5b9e, 0x66e5bb3
    std::uint32_t uses;      // +0x08 lock dec 0x66e5b33, 0x66e5b98
    std::uint32_t weaks;     // +0x0C lock dec 0x66e5b48, 0x66e5bad
    std::uint64_t slot10;    // +0x10 W 0x66e5c19 (rdi addresses self+0x8 there)
};
#pragma pack(pop)

// Stack scratch of the frame (base register rsp).
#pragma pack(push, 1)
struct sub_66e5b10_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f no access
    std::uint64_t stackArg20;    // +0x20 W 0x66e5c2d (fifth argument slot)
};
#pragma pack(pop)

static_assert(offsetof(sub_66e5b10_rcx, bufferBegin) == 0x8, "sub_0x66e5b10 rcx+0x8 field");
static_assert(offsetof(sub_66e5b10_rcx, bufferCap) == 0x10, "sub_0x66e5b10 rcx+0x10 field");
static_assert(offsetof(sub_66e5b10_rcx, bufferEnd) == 0x18, "sub_0x66e5b10 rcx+0x18 field");
static_assert(offsetof(sub_66e5b10_rcx, bufferIsHeap) == 0x48, "sub_0x66e5b10 rcx+0x48 field");
static_assert(offsetof(sub_66e5b10_rcx, listBegin) == 0x140, "sub_0x66e5b10 rcx+0x140 field");
static_assert(offsetof(sub_66e5b10_rcx, listEnd) == 0x148, "sub_0x66e5b10 rcx+0x148 field");
static_assert(offsetof(sub_66e5b10_rcx, listCap) == 0x150, "sub_0x66e5b10 rcx+0x150 field");
static_assert(offsetof(sub_66e5b10_rcx, refBlock) == 0x168, "sub_0x66e5b10 rcx+0x168 field");
static_assert(offsetof(sub_66e5b10_rcx, kind) == 0x170, "sub_0x66e5b10 rcx+0x170 field");
static_assert(sizeof(sub_66e5b10_rcx) >= 0x171, "sub_0x66e5b10 rcx sizeof lower bound");

static_assert(offsetof(sub_66e5b10_r14, begin) == 0x0, "sub_0x66e5b10 r14+0x0 field");
static_assert(offsetof(sub_66e5b10_r14, end) == 0x8, "sub_0x66e5b10 r14+0x8 field");
static_assert(offsetof(sub_66e5b10_r14, cap) == 0x10, "sub_0x66e5b10 r14+0x10 field");
static_assert(sizeof(sub_66e5b10_r14) >= 0x18, "sub_0x66e5b10 r14 sizeof lower bound");

static_assert(offsetof(sub_66e5b10_rax, slot0) == 0x0, "sub_0x66e5b10 rax+0x0 field");
static_assert(offsetof(sub_66e5b10_rax, slot1) == 0x8, "sub_0x66e5b10 rax+0x8 field");
static_assert(sizeof(sub_66e5b10_rax) >= 0x10, "sub_0x66e5b10 rax sizeof lower bound");

static_assert(offsetof(sub_66e5b10_rbx, ref) == 0x8, "sub_0x66e5b10 rbx+0x8 field");
static_assert(offsetof(sub_66e5b10_rbx, state) == 0x18, "sub_0x66e5b10 rbx+0x18 field");
static_assert(sizeof(sub_66e5b10_rbx) >= 0x19, "sub_0x66e5b10 rbx sizeof lower bound");

static_assert(offsetof(sub_66e5b10_rdi, vtable) == 0x0, "sub_0x66e5b10 rdi+0x0 field");
static_assert(offsetof(sub_66e5b10_rdi, uses) == 0x8, "sub_0x66e5b10 rdi+0x8 field");
static_assert(offsetof(sub_66e5b10_rdi, weaks) == 0xC, "sub_0x66e5b10 rdi+0xC field");
static_assert(offsetof(sub_66e5b10_rdi, slot10) == 0x10, "sub_0x66e5b10 rdi+0x10 field");
static_assert(sizeof(sub_66e5b10_rdi) >= 0x18, "sub_0x66e5b10 rdi sizeof lower bound");

static_assert(offsetof(sub_66e5b10_rsp, stackArg20) == 0x20, "sub_0x66e5b10 rsp+0x20 field");
static_assert(sizeof(sub_66e5b10_rsp) >= 0x28, "sub_0x66e5b10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): the single input is rcx (`mov rsi,rcx` at
// 0x66e5b1b) and is used as `this` throughout; the epilogue at 0x66e5c21 never
// forms a result, so the function is declared void.
void sub_66e5b10(void* self);

} // namespace native::helpers
