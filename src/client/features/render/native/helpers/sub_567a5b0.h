#pragma once

namespace native {

// sub_e935700 (lift set): void* sub_e935700(void* a0); forward-declared here
// so this header does not need to pull in helpers/sub_e935700.h.
void* sub_e935700(void* a0);

} // namespace native

namespace native::helpers {

// sub_567a5b0 (0x567a5b0, size 0x10e, 1.26.62.01): walks a region of 0x50-byte elements,
// initializes or releases each element via sub_e935700, then sets up self fields from
// the original arguments. Reverse-engineered from the disassembly of [0x567a5b0, 0x567a6be).

// Offset constants for the self object (a0 = rcx at entry, copied to rsi).
// Observed accesses: [a0+0x0] R/W, [a0+0x8] R/W, [a0+0x10] R/W.
struct Sub567a5b0ThisLayout {
    static constexpr std::size_t kOffPtr0x0 = 0x0;   // [R/W] base pointer ([a0+0x0])
    static constexpr std::size_t kOffPtr0x8 = 0x8;   // [R/W] limit pointer ([a0+0x8])
    static constexpr std::size_t kOffPtr0x10 = 0x10; // [R/W] capacity pointer ([a0+0x10])
    static_assert(sizeof(void*) == 8, "sub_567a5b0: x64 pointers are 8 bytes");
};
static_assert(sizeof(Sub567a5b0ThisLayout) > 0, "sub_567a5b0: this layout constant block");

// Offset constants for each 0x50-byte element in the region (r15 walks the region).
// Observed accesses: [r15+0x18] R/W, [r15+0x28] W, [r15+0x30] R/W, [r15+0x40] R.
struct Sub567a5b0ElemLayout {
    static constexpr std::size_t kOffSubBuf0x18 = 0x18; // [R/W] sub-buffer pointer ([r15+0x18])
    static constexpr std::size_t kOffField0x28 = 0x28;  // [W] zeroed field ([r15+0x28])
    static constexpr std::size_t kOffCount0x30 = 0x30;  // [R/W] element count ([r15+0x30])
    static constexpr std::size_t kOffFlag0x40 = 0x40;   // [R] flag byte, compared to 6 ([r15+0x40])
};
static_assert(sizeof(Sub567a5b0ElemLayout) > 0, "sub_567a5b0: elem layout constant block");

// Mirror of the self object at the accessed offsets (byte-exact; no semantics assumed
// beyond the observed accesses).
struct Sub567a5b0This {
    void* ptr0x0;         // +0x00 [R/W] base pointer
    void* ptr0x8;         // +0x08 [R/W] limit pointer
    void* ptr0x10;        // +0x10 [R/W] capacity pointer
};

// Mirror of one 0x50-byte element at the accessed offsets.
struct Sub567a5b0Elem {
    std::uint8_t pad0x00[0x18];   // +0x00..0x17
    void* sub_buf;                // +0x18 [R/W] sub-buffer pointer
    std::uint8_t pad0x20[0x8];    // +0x20..0x27
    std::uint64_t field0x28;      // +0x28 [W]
    std::uint64_t count;          // +0x30 [R/W] element count
    std::uint8_t pad0x38[0x8];    // +0x38..0x3f
    std::uint8_t flag0x40;        // +0x40 [R] flag byte
};

// Heap block metadata is read at [ptr - 8] for both the sub-buffer (0x567a625)
// and the backing heap block (0x567a655). No struct models this; it is raw heap
// metadata accessed through a computed pointer.

static_assert(offsetof(Sub567a5b0This, ptr0x0) == Sub567a5b0ThisLayout::kOffPtr0x0,
              "sub_567a5b0: ptr0x0 at +0x0");
static_assert(offsetof(Sub567a5b0This, ptr0x8) == Sub567a5b0ThisLayout::kOffPtr0x8,
              "sub_567a5b0: ptr0x8 at +0x8");
static_assert(offsetof(Sub567a5b0This, ptr0x10) == Sub567a5b0ThisLayout::kOffPtr0x10,
              "sub_567a5b0: ptr0x10 at +0x10");
static_assert(sizeof(Sub567a5b0This) == 0x18, "sub_567a5b0: this mirror size");

static_assert(offsetof(Sub567a5b0Elem, sub_buf) == Sub567a5b0ElemLayout::kOffSubBuf0x18,
              "sub_567a5b0: sub_buf at +0x18");
static_assert(offsetof(Sub567a5b0Elem, field0x28) == Sub567a5b0ElemLayout::kOffField0x28,
              "sub_567a5b0: field0x28 at +0x28");
static_assert(offsetof(Sub567a5b0Elem, count) == Sub567a5b0ElemLayout::kOffCount0x30,
              "sub_567a5b0: count at +0x30");
static_assert(offsetof(Sub567a5b0Elem, flag0x40) == Sub567a5b0ElemLayout::kOffFlag0x40,
              "sub_567a5b0: flag0x40 at +0x40");
static_assert(sizeof(Sub567a5b0Elem) >= 0x41, "sub_567a5b0: elem sizeof lower bound (+0x40 + 1 byte)");

// Signature (x64 Microsoft ABI).
//   0x567a5b0  push r15 r14 r12 rsi rdi rbx; sub rsp,0x28; mov rsi,rcx (self in RCX)
//   Arguments: rcx=self, rdx=arg2, r8=arg3, r9=arg4 (all used at 0x567a675..0x567a692)
//   Returns uintptr_t in RAX: the arg2 value (rdi) stored into self->ptr0x0.
uintptr_t sub_567a5b0(void* self, void* arg2, void* arg3, void* arg4);

} // namespace native::helpers