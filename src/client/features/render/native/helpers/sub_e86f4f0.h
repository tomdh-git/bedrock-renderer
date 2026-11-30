#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e86f4f0, reverse-engineered from the disassembly
// of [0xe86f4f0, 0xe86f6f3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ViewObjectPtr {
    void* view_ptr;   // +0x00: void* R // pointer to ViewObject (R/W cited: 0xe86f4fd:R, 0xe86f571:R, 0xe86f590:R, 0xe86f5da:R, 0xe86f5f9:R, 0xe86f68f:R, 0xe86f69e:R, 0xe86f6bb:R, 0xe86f6ca:R)
};
#pragma pack(pop)

// Struct for base register r8 (rsi, source view data) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ViewSourceData {
    std::uint64_t data0;   // +0x00: std::uint64_t R/W  (R/W cited: 0xe86f543:R, 0xe86f580:R, 0xe86f586:W, 0xe86f5b3:R, 0xe86f5e9:R, 0xe86f5ef:W, 0xe86f655:R, 0xe86f66e:W, 0xe86f698:R, 0xe86f6c6:R)
    std::uint64_t data1;   // +0x08: std::uint64_t R/W  (R/W cited: 0xe86f53d:R, 0xe86f65b:R, 0xe86f692:R) [overlaps data0[1]]
    // +0x04: std::uint16_t R  (R/W cited: 0xe86f5ab:R, 0xe86f6be:R) [subsumed by data0]
    std::uint64_t data2;   // +0x10: std::uint64_t R/W  (R/W cited: 0xe86f574:R, 0xe86f578:W, 0xe86f5dd:R, 0xe86f5e1:W, 0xe86f663:R, 0xe86f671:W)
};
#pragma pack(pop)

// Struct for base register rax (== rdi, the ViewObject) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ViewObject {
    std::uint64_t begin;   // +0x00: std::uint64_t W  (R/W cited: 0xe86f589:W, 0xe86f5f2:W, 0xe86f69b:W, 0xe86f6c8:W)
    std::uint64_t mid;     // +0x08: std::uint64_t W  (R/W cited: 0xe86f540:W, 0xe86f65f:W, 0xe86f695:W) [overlaps begin[1]]
    // +0x04: std::uint8_t W  (R/W cited: 0xe86f6c2:W) [subsumed by mid]
    std::uint8_t  reserved0; // +0x10: std::uint8_t W  (R/W cited: 0xe86f58c:W, 0xe86f5f5:W)
    std::uint8_t  pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::int8_t   state;   // +0x18: std::int8_t W  (R/W cited: 0xe86f593:W, 0xe86f5fc:W, 0xe86f6a1:W, 0xe86f6cd:W)
};
#pragma pack(pop)

// Struct for base register rdi (the ViewObject, same as rax) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ViewObjectRef {
    std::uint64_t begin;   // +0x00: std::uint64_t R/W  (R/W cited: 0xe86f546:W, 0xe86f5b5:W, 0xe86f60e:R, 0xe86f64a:W, 0xe86f658:W)
    std::uint64_t mid;     // +0x08: std::uint64_t R/W  (R/W cited: 0xe86f5af:W, 0xe86f540:W, 0xe86f65f:W) [overlaps begin[1]]
    // +0x04: std::uint8_t W  (R/W cited: 0xe86f5af:W) [subsumed by mid]
    std::uint64_t end;     // +0x10: std::uint64_t R/W // buffer end pointer (R/W cited: 0xe86f616:R, 0xe86f64d:W, 0xe86f667:W)
    std::int8_t   state;   // +0x18: std::int8_t R/W  (R/W cited: 0xe86f510:R, 0xe86f525:W, 0xe86f52e:R, 0xe86f54e:R, 0xe86f56d:W, 0xe86f59c:R, 0xe86f5bc:R, 0xe86f5d6:W, 0xe86f68b:W, 0xe86f6b7:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t  pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t scratch_ptr;     // +0x20: std::uint64_t W  (R/W cited: 0xe86f6d9:W)
    std::uint8_t  pad0x28[0x3];    // +0x28..+0x2a padding (no observed access)
    std::uint8_t  case0_ctx;       // +0x2b: std::uint8_t R  (R/W cited: 0xe86f518:R)
    std::uint8_t  case3_ctx;       // +0x2c: std::uint8_t R  (R/W cited: 0xe86f6aa:R)
    std::uint8_t  case4_ctx;       // +0x2d: std::uint8_t R  (R/W cited: 0xe86f67e:R)
    std::uint8_t  case1_ctx;       // +0x2e: std::uint8_t R  (R/W cited: 0xe86f5c9:R)
    std::uint8_t  case2_ctx;       // +0x2f: std::uint8_t R  (R/W cited: 0xe86f560:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(ViewObjectPtr, view_ptr) == 0x0, "sub_0xe86f4f0 rdx+0x0 field");
static_assert(sizeof(ViewObjectPtr) >= 0x8, "sub_0xe86f4f0 rdx sizeof lower bound");

static_assert(offsetof(ViewSourceData, data0) == 0x0, "sub_0xe86f4f0 r8+0x0 field");
static_assert(offsetof(ViewSourceData, data1) == 0x8, "sub_0xe86f4f0 r8+0x8 field");
static_assert(offsetof(ViewSourceData, data2) == 0x10, "sub_0xe86f4f0 r8+0x10 field");
static_assert(sizeof(ViewSourceData) >= 0x18, "sub_0xe86f4f0 r8 sizeof lower bound");

static_assert(offsetof(ViewObject, begin) == 0x0, "sub_0xe86f4f0 rax+0x0 field");
static_assert(offsetof(ViewObject, mid) == 0x8, "sub_0xe86f4f0 rax+0x8 field");
static_assert(offsetof(ViewObject, reserved0) == 0x10, "sub_0xe86f4f0 rax+0x10 field");
static_assert(offsetof(ViewObject, state) == 0x18, "sub_0xe86f4f0 rax+0x18 field");
static_assert(sizeof(ViewObject) >= 0x19, "sub_0xe86f4f0 rax sizeof lower bound");

static_assert(offsetof(ViewObjectRef, begin) == 0x0, "sub_0xe86f4f0 rdi+0x0 field");
static_assert(offsetof(ViewObjectRef, mid) == 0x8, "sub_0xe86f4f0 rdi+0x8 field");
static_assert(offsetof(ViewObjectRef, end) == 0x10, "sub_0xe86f4f0 rdi+0x10 field");
static_assert(offsetof(ViewObjectRef, state) == 0x18, "sub_0xe86f4f0 rdi+0x18 field");
static_assert(sizeof(ViewObjectRef) >= 0x19, "sub_0xe86f4f0 rdi sizeof lower bound");

static_assert(offsetof(StackFrame, scratch_ptr) == 0x20, "sub_0xe86f4f0 rsp+0x20 field");
static_assert(offsetof(StackFrame, case0_ctx) == 0x2b, "sub_0xe86f4f0 rsp+0x2b field");
static_assert(offsetof(StackFrame, case3_ctx) == 0x2c, "sub_0xe86f4f0 rsp+0x2c field");
static_assert(offsetof(StackFrame, case4_ctx) == 0x2d, "sub_0xe86f4f0 rsp+0x2d field");
static_assert(offsetof(StackFrame, case1_ctx) == 0x2e, "sub_0xe86f4f0 rsp+0x2e field");
static_assert(offsetof(StackFrame, case2_ctx) == 0x2f, "sub_0xe86f4f0 rsp+0x2f field");
static_assert(sizeof(StackFrame) >= 0x30, "sub_0xe86f4f0 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_568db90(std::int64_t state, std::uint8_t* ctx, ViewObjectRef* view);
extern "C" void sub_e935700(std::uint64_t a1, std::uint64_t a2, void* a3, void* a4);

// Signature (x64 Microsoft ABI): rcx = view_type (0-4), rdx = ViewObject**, r8 = ViewSourceData*
// Return value not used by caller (void-like), but ABI returns uintptr_t in rax.
uintptr_t sub_e86f4f0(std::uintptr_t view_type, ViewObjectPtr* view_ptr_ptr, ViewSourceData* src);

} // namespace native::helpers