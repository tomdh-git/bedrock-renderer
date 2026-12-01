#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e903410, reverse-engineered from the disassembly
// of [0xe903410, 0xe903e9b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (this pointer) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderContext {
    std::uint8_t pad0x00[0x240];   // +0x00..+0x23f padding (no observed access)
    std::uint8_t flags240;         // +0x240: std::uint8_t R  (R/W cited: 0xe903541:R)
};
#pragma pack(pop)

// Struct for base register rdx (a1 - output parameter) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct OutputPtr {
    void* vtable[2];               // +0x00: void*[2] R/W // vtable pointer
    // +0x08: void* R/W // vtable-call slot(s) slot 0  [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW  (refcount) [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t flag10;           // +0x10: std::uint8_t W  (R/W cited: 0xe903d42:W)
};
#pragma pack(pop)

// Struct for base register r8 (a2 - input descriptor) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct InputDesc {
    void* vtable;                  // +0x00: void* R // vtable pointer
    // +0x04: std::uint32_t R  (R/W cited: 0xe9034a6:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r12 (string length/size) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StringSize {
    std::uint8_t pad0x00[0x1];     // +0x00..+0x00 padding (no observed access)
    std::uint8_t smallSize;        // +0x01: std::uint8_t R  (R/W cited: 0xe90378b:R)
    std::uint8_t pad0x02[0x26];    // +0x02..+0x27 padding (no observed access)
    std::uint8_t largeSize;        // +0x28: std::uint8_t R  (R/W cited: 0xe90375f:R)
};
#pragma pack(pop)

// Struct for base register r13 (string length/size) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StringSize2 {
    std::uint8_t pad0x00[0x1];     // +0x00..+0x00 padding (no observed access)
    std::uint8_t smallSize;        // +0x01: std::uint8_t R  (R/W cited: 0xe903c26:R)
    std::uint8_t pad0x02[0x26];    // +0x02..+0x27 padding (no observed access)
    std::uint8_t largeSize;        // +0x28: std::uint8_t R  (R/W cited: 0xe903bfb:R)
};
#pragma pack(pop)

// Struct for base register rax (allocation results) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct AllocResult {
    void* vtable[2];               // +0x00: void*[2] R/W // vtable pointer
    // +0x01: std::uint8_t R  (various)   [subsumed by earlier field; overlapping access, no separate field]
    // +0x02: std::uint8_t R  [subsumed by earlier field; overlapping access, no separate field]
    // +0x08: void* R/RW/W // vtable-call slot(s) [subsumed by earlier field; overlapping access, no separate field]
    // +0x0c: std::uint32_t RW  (refcount) [subsumed by earlier field; overlapping access, no separate field]
    // +0x0f: std::uint8_t W  [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t data10[2];       // +0x10: std::uint64_t[2] R/W  (string data)
    // +0x13: std::uint8_t W  [subsumed by earlier field; overlapping access, no separate field]
    // +0x18: std::uint64_t W  [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t flag20;           // +0x20: std::uint8_t W  (R/W cited: 0xe903655:W)
    std::uint8_t pad0x21[0x6];     // +0x21..+0x26 padding (no observed access)
    std::uint8_t allocFlag27;      // +0x27: std::uint8_t R  (R/W cited: 0xe903ae6:R)
    std::uint8_t ptr28;            // +0x28: std::uint8_t W  (R/W cited: 0xe903694:W)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t saved_rbx;       // +0x00: std::uint64_t R/W
    void* saved_rsi;               // +0x08: void* R/W
    std::uint64_t var10;           // +0x10: std::uint64_t R/W
    std::uint8_t pad0x18[0x8];     // +0x18..+0x1f padding
    std::uint64_t var20;           // +0x20: std::uint64_t W
    void* var28;                   // +0x28: void* R/W
    std::uint64_t var30;           // +0x30: std::uint64_t R/W
    std::uint8_t pad0x38[0x8];     // +0x38..+0x3f padding
    std::uint8_t var40;            // +0x40: std::uint8_t W
    std::uint8_t pad0x41[0x7];     // +0x41..+0x47 padding
    void* var48;                   // +0x48: void* R/W
    std::uint64_t str1_data;       // +0x50: std::uint64_t R/W (string1 data ptr)
    std::uint64_t str1_size_cap[2]; // +0x58: std::uint64_t[2] W (size, capacity)
    // +0x60: std::uint64_t R/W [subsumed by earlier field; overlapping access]
    void* str2_ptr_cap[2];         // +0x68: void*[2] R/W (string2 ptr, capacity)
    std::uint8_t pad0x78[0x30];    // +0x78..+0xa7 padding
    std::uint64_t buf1_ptr_len[2]; // +0xa8: std::uint64_t[2] R/W (buffer1 ptr, len)
    // +0xb0: std::uint8_t W [subsumed by earlier field; overlapping access]
    std::uint64_t buf1_end;        // +0xb8: std::uint64_t W (buffer1 end)
    std::uint64_t buf2_ptr_len[2]; // +0xc0: std::uint64_t[2] R/W (buffer2 ptr, len)
    std::uint64_t buf2_data[2];    // +0xd0: std::uint64_t[2] W (buffer2 data)
    // +0xd8: std::uint64_t W [subsumed by earlier field; overlapping access]
    std::uint8_t varE0;            // +0xe0: std::uint8_t W
    std::uint8_t pad0xE1[0x7];     // +0xe1..+0xe7 padding
    std::uint8_t varE8;            // +0xe8: std::uint8_t W
    std::uint8_t pad0xE9[0x7];     // +0xe9..+0xef padding
    std::uint64_t varF0;           // +0xf0: std::uint64_t R/W
    std::uint64_t varF8;           // +0xf8: std::uint64_t R/W
    void* str3_ptr;                // +0x100: void* R/W (string3 ptr)
    std::uint8_t pad0x108[0x8];    // +0x108..+0x10f padding
    void* str3_end;                // +0x110: void* R/W (string3 end)
    void* str3_cap;                // +0x118: void* R/W (string3 capacity)
    void* str4_ptr;                // +0x120: void* R/W (string4 ptr)
    std::uint64_t str4_ref;        // +0x128: std::uint64_t R/W (string4 refcounted obj)
    void* str4_end;                // +0x130: void* R/W (string4 end)
    void* str4_cap;                // +0x138: void* R/W (string4 capacity)
    void* obj140;                  // +0x140: void* R/W (refcounted object)
    std::uint64_t var148;          // +0x148: std::uint64_t W
    std::uint8_t xmm6_save;        // +0x150: std::uint8_t R/W (xmm6 save)
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackBase {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1f padding
    std::uint64_t spill20;         // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x58];    // +0x28..+0x7f padding
    std::uint8_t rbp_save;         // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RenderContext, flags240) == 0x240, "sub_0xe903410 rcx+0x240 field");
static_assert(sizeof(RenderContext) >= 0x241, "sub_0xe903410 rcx sizeof lower bound");

static_assert(offsetof(OutputPtr, vtable) == 0x0, "sub_0xe903410 rdx+0x0 field");
static_assert(offsetof(OutputPtr, flag10) == 0x10, "sub_0xe903410 rdx+0x10 field");
static_assert(sizeof(OutputPtr) >= 0x11, "sub_0xe903410 rdx sizeof lower bound");

static_assert(offsetof(InputDesc, vtable) == 0x0, "sub_0xe903410 r8+0x0 field");
static_assert(sizeof(InputDesc) >= 0x8, "sub_0xe903410 r8 sizeof lower bound");

static_assert(offsetof(StringSize, smallSize) == 0x1, "sub_0xe903410 r12+0x1 field");
static_assert(offsetof(StringSize, largeSize) == 0x28, "sub_0xe903410 r12+0x28 field");
static_assert(sizeof(StringSize) >= 0x29, "sub_0xe903410 r12 sizeof lower bound");

static_assert(offsetof(StringSize2, smallSize) == 0x1, "sub_0xe903410 r13+0x1 field");
static_assert(offsetof(StringSize2, largeSize) == 0x28, "sub_0xe903410 r13+0x28 field");
static_assert(sizeof(StringSize2) >= 0x29, "sub_0xe903410 r13 sizeof lower bound");

static_assert(offsetof(AllocResult, vtable) == 0x0, "sub_0xe903410 rax+0x0 field");
static_assert(offsetof(AllocResult, data10) == 0x10, "sub_0xe903410 rax+0x10 field");
static_assert(offsetof(AllocResult, flag20) == 0x20, "sub_0xe903410 rax+0x20 field");
static_assert(offsetof(AllocResult, allocFlag27) == 0x27, "sub_0xe903410 rax+0x27 field");
static_assert(offsetof(AllocResult, ptr28) == 0x28, "sub_0xe903410 rax+0x28 field");
static_assert(sizeof(AllocResult) >= 0x29, "sub_0xe903410 rax sizeof lower bound");

static_assert(offsetof(StackFrame, saved_rbx) == 0x0, "sub_0xe903410 rbp+0x0 field");
static_assert(offsetof(StackFrame, saved_rsi) == 0x8, "sub_0xe903410 rbp+0x8 field");
static_assert(offsetof(StackFrame, var10) == 0x10, "sub_0xe903410 rbp+0x10 field");
static_assert(offsetof(StackFrame, var20) == 0x20, "sub_0xe903410 rbp+0x20 field");
static_assert(offsetof(StackFrame, var28) == 0x28, "sub_0xe903410 rbp+0x28 field");
static_assert(offsetof(StackFrame, var30) == 0x30, "sub_0xe903410 rbp+0x30 field");
static_assert(offsetof(StackFrame, var40) == 0x40, "sub_0xe903410 rbp+0x40 field");
static_assert(offsetof(StackFrame, var48) == 0x48, "sub_0xe903410 rbp+0x48 field");
static_assert(offsetof(StackFrame, str1_data) == 0x50, "sub_0xe903410 rbp+0x50 field");
static_assert(offsetof(StackFrame, str1_size_cap) == 0x58, "sub_0xe903410 rbp+0x58 field");
static_assert(offsetof(StackFrame, str2_ptr_cap) == 0x68, "sub_0xe903410 rbp+0x68 field");
static_assert(offsetof(StackFrame, buf1_ptr_len) == 0xa8, "sub_0xe903410 rbp+0xa8 field");
static_assert(offsetof(StackFrame, buf1_end) == 0xb8, "sub_0xe903410 rbp+0xb8 field");
static_assert(offsetof(StackFrame, buf2_ptr_len) == 0xc0, "sub_0xe903410 rbp+0xc0 field");
static_assert(offsetof(StackFrame, buf2_data) == 0xd0, "sub_0xe903410 rbp+0xd0 field");
static_assert(offsetof(StackFrame, varE0) == 0xe0, "sub_0xe903410 rbp+0xe0 field");
static_assert(offsetof(StackFrame, varE8) == 0xe8, "sub_0xe903410 rbp+0xe8 field");
static_assert(offsetof(StackFrame, varF0) == 0xf0, "sub_0xe903410 rbp+0xf0 field");
static_assert(offsetof(StackFrame, varF8) == 0xf8, "sub_0xe903410 rbp+0xf8 field");
static_assert(offsetof(StackFrame, str3_ptr) == 0x100, "sub_0xe903410 rbp+0x100 field");
static_assert(offsetof(StackFrame, str3_end) == 0x110, "sub_0xe903410 rbp+0x110 field");
static_assert(offsetof(StackFrame, str3_cap) == 0x118, "sub_0xe903410 rbp+0x118 field");
static_assert(offsetof(StackFrame, str4_ptr) == 0x120, "sub_0xe903410 rbp+0x120 field");
static_assert(offsetof(StackFrame, str4_ref) == 0x128, "sub_0xe903410 rbp+0x128 field");
static_assert(offsetof(StackFrame, str4_end) == 0x130, "sub_0xe903410 rbp+0x130 field");
static_assert(offsetof(StackFrame, str4_cap) == 0x138, "sub_0xe903410 rbp+0x138 field");
static_assert(offsetof(StackFrame, obj140) == 0x140, "sub_0xe903410 rbp+0x140 field");
static_assert(offsetof(StackFrame, var148) == 0x148, "sub_0xe903410 rbp+0x148 field");
static_assert(offsetof(StackFrame, xmm6_save) == 0x150, "sub_0xe903410 rbp+0x150 field");
static_assert(sizeof(StackFrame) >= 0x151, "sub_0xe903410 rbp sizeof lower bound");

static_assert(offsetof(StackBase, spill20) == 0x20, "sub_0xe903410 rsp+0x20 field");
static_assert(offsetof(StackBase, rbp_save) == 0x80, "sub_0xe903410 rsp+0x80 field");
static_assert(sizeof(StackBase) >= 0x81, "sub_0xe903410 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe903410  push rbp; 0xe903411  push r15; 0xe903413  push r14; 0xe903415  push r13
uintptr_t sub_e903410(void* self, void* a1, const void* a2, void* a3);

} // namespace native::helpers