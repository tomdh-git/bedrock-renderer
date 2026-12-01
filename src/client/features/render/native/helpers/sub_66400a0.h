#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66400a0, reverse-engineered from the disassembly
// of [0x66400a0, 0x66408a1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint64_t vtable_ptr;   // +0x00: std::uint64_t R  (R/W cited: 0x6640109:R)
    std::uint8_t pad0x08[0x640];   // +0x08..+0x647 padding (no observed access)
    std::uint8_t flags_648;   // +0x648: std::uint8_t R  (R/W cited: 0x66400ea:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct OutputXmm {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6640780:W, 0x66407f6:R)
    // +0x08: std::uint64_t R  (R/W cited: 0x664080f:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Layout matches the original f0/f10/f20... field array exactly for offsetof compatibility.
#pragma pack(push, 1)
struct TransactionObject {
    std::uint64_t vtable_ptr_0[2];   // +0x00: vtable_ptr at [0], refcount at [1] (overlays +0x08)
    std::uint64_t ref_count_10[2];   // +0x10: reference count pair
    std::uint64_t data_20[2];        // +0x20: general data
    std::uint64_t ptr_30;            // +0x30: pointer
    std::uint64_t ptr_38;            // +0x38: pointer
    std::uint32_t flags_40;          // +0x40: flags
    std::uint8_t pad0x44[0x1];       // +0x44 padding
    std::uint8_t byte_45;            // +0x45: byte
    std::uint8_t pad0x46[0x12];      // +0x46..+0x57 padding
    std::uint8_t byte_58;            // +0x58: byte
    std::uint8_t pad0x59[0x7];       // +0x59..+0x5f padding
    std::uint64_t data_60[2];        // +0x60: data pair
    std::uint64_t data_70[2];        // +0x70: data pair
    std::uint8_t unique_id_80;       // +0x80: unique ID byte
    std::uint8_t pad0x81[0x7];       // +0x81..+0x87 padding
    std::uint64_t data_88[2];        // +0x88: data pair
    std::uint8_t byte_98;            // +0x98: byte
    std::uint8_t pad0x99[0x3];       // +0x99..+0x9b padding
    std::uint8_t byte_9c;            // +0x9c: byte
    std::uint8_t pad0x9d[0x3];       // +0x9d..+0x9f padding
    std::uint32_t dword_a0;          // +0xa0: dword
    std::uint8_t pad0xa4[0x4];       // +0xa4..+0xa7 padding
    std::uint8_t byte_a8;            // +0xa8: byte
    std::uint8_t pad0xa9[0x56f];     // +0xa9..+0x617 padding
    std::uint8_t flags_618;          // +0x618: flags byte
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct R12Context {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x66403bc:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x6640390:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t local_0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66406b7:R, 0x66406c6:W)
    // +0x08: std::uint64_t R/W  (R/W cited: 0x66406ce:W, 0x6640783:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t local_10;   // +0x10: std::uint32_t R  (R/W cited: 0x66406da:R)
    std::uint16_t local_14;   // +0x14: std::uint16_t R  (R/W cited: 0x66406e3:R)
    std::uint8_t pad0x16[0x2];   // +0x16..+0x17 padding (no observed access)
    void* local_18;   // +0x18: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66406ee:R)
    std::uint64_t local_20;   // +0x20: std::uint64_t R/W  (R/W cited: 0x66403f9:W, 0x664040d:W, 0x6640415:R, 0x664057d:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint64_t local_30;   // +0x30: std::uint64_t W  (R/W cited: 0x66403fd:W)
    std::uint64_t local_38;   // +0x38: std::uint64_t R/W  (R/W cited: 0x6640405:W, 0x6640573:R)
    std::uint64_t local_40;   // +0x40: std::uint64_t R/W  (R/W cited: 0x6640175:W, 0x6640197:R, 0x66403d7:W, 0x6640419:R, 0x66405bc:R)
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding (no observed access)
    std::uint8_t local_50;   // +0x50: std::uint8_t W  (R/W cited: 0x66403db:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint64_t local_58;   // +0x58: std::uint64_t R/W  (R/W cited: 0x66403df:W, 0x66405b2:R)
    void* local_60;   // +0x60: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6640411:R, 0x664044a:R, 0x664046f:R, 0x664052a:R, 0x664056f:W)
    std::uint8_t pad0x68[0x8];   // +0x68..+0x6f padding (no observed access)
    std::uint64_t local_70;   // +0x70: std::uint64_t R/W  (R/W cited: 0x6640426:R, 0x6640462:W, 0x664055f:W)
    std::uint64_t local_78;   // +0x78: std::uint64_t R/W  (R/W cited: 0x664042a:R, 0x6640520:R, 0x6640567:W)
    std::uint64_t local_80;   // +0x80: std::uint64_t R/W  (R/W cited: 0x6640203:W, 0x66402aa:R)
    std::uint64_t local_88;   // +0x88: std::uint64_t R/W  (R/W cited: 0x66401f5:W, 0x66402b5:R)
    std::uint64_t local_90;   // +0x90: std::uint64_t R/W  (R/W cited: 0x664048c:W, 0x66404aa:R, 0x66404cb:R, 0x6640519:W, 0x6640718:W, 0x6640736:R, 0x6640746:R)
    std::uint8_t pad0x98[0x8];   // +0x98..+0x9f padding (no observed access)
    std::uint64_t local_a0;   // +0xa0: std::uint64_t W  (R/W cited: 0x6640485:W, 0x6640503:W)
    std::uint64_t local_a8;   // +0xa8: std::uint64_t R/W  (R/W cited: 0x66404be:R, 0x664050e:W)
    void* local_b0;   // +0xb0: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6640128:W, 0x66401a9:W, 0x66402bc:W, 0x664033e:R, 0x66404b1:R, 0x66405fe:R, 0x664071f:R, 0x664072f:R, 0x6640763:R, 0x6640779:R)
    std::uint64_t local_b8;   // +0xb8: std::uint64_t R/W  (R/W cited: 0x66400f7:W, 0x66402c3:R, 0x66402ca:W, 0x664032e:R, 0x66407de:R)
    std::uint64_t local_c0;   // +0xc0: std::uint64_t W  (R/W cited: 0x664012f:W)
    std::uint64_t local_c8;   // +0xc8: std::uint64_t R/W  (R/W cited: 0x664013a:W, 0x66405f1:R)
    std::uint8_t pad0xd0[0x8];   // +0xd0..+0xd7 padding (no observed access)
    std::uint64_t saved_xmm6_d8;   // +0xd8: std::uint64_t W  (R/W cited: 0x66400c0:W)
    std::uint8_t saved_xmm6_e0;   // +0xe0: std::uint8_t R/W  (R/W cited: 0x66400b9:W, 0x66407c5:R)
    std::uint8_t pad0xe1[0x6f];   // +0xe1..+0x14f padding (no observed access)
    void* arg_stack_150;   // +0x150: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6,slot 7  (R/W cited: 0x66400d4:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RspFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t stack_arg_20;   // +0x20: std::uint64_t W  (R/W cited: 0x664043a:W, 0x6640880:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t rbp_save_80;   // +0x80: std::uint8_t R  (R/W cited: 0x66400b1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(BgfxFrameBuilder, vtable_ptr) == 0x0, "sub_0x66400a0 rcx+0x0 field");
static_assert(offsetof(BgfxFrameBuilder, flags_648) == 0x648, "sub_0x66400a0 rcx+0x648 field");
static_assert(sizeof(BgfxFrameBuilder) >= 0x649, "sub_0x66400a0 rcx sizeof lower bound");

static_assert(offsetof(OutputXmm, f0) == 0x0, "sub_0x66400a0 rdx+0x0 field");
static_assert(sizeof(OutputXmm) >= 0x10, "sub_0x66400a0 rdx sizeof lower bound");

static_assert(offsetof(TransactionObject, vtable_ptr_0) == 0x0, "sub_0x66400a0 r9+0x0 field");
static_assert(offsetof(TransactionObject, ref_count_10) == 0x10, "sub_0x66400a0 r9+0x10 field");
static_assert(offsetof(TransactionObject, data_20) == 0x20, "sub_0x66400a0 r9+0x20 field");
static_assert(offsetof(TransactionObject, ptr_30) == 0x30, "sub_0x66400a0 r9+0x30 field");
static_assert(offsetof(TransactionObject, ptr_38) == 0x38, "sub_0x66400a0 r9+0x38 field");
static_assert(offsetof(TransactionObject, flags_40) == 0x40, "sub_0x66400a0 r9+0x40 field");
static_assert(offsetof(TransactionObject, byte_45) == 0x45, "sub_0x66400a0 r9+0x45 field");
static_assert(offsetof(TransactionObject, byte_58) == 0x58, "sub_0x66400a0 r9+0x58 field");
static_assert(offsetof(TransactionObject, data_60) == 0x60, "sub_0x66400a0 r9+0x60 field");
static_assert(offsetof(TransactionObject, data_70) == 0x70, "sub_0x66400a0 r9+0x70 field");
static_assert(offsetof(TransactionObject, unique_id_80) == 0x80, "sub_0x66400a0 r9+0x80 field");
static_assert(offsetof(TransactionObject, data_88) == 0x88, "sub_0x66400a0 r9+0x88 field");
static_assert(offsetof(TransactionObject, byte_98) == 0x98, "sub_0x66400a0 r9+0x98 field");
static_assert(offsetof(TransactionObject, byte_9c) == 0x9c, "sub_0x66400a0 r9+0x9c field");
static_assert(offsetof(TransactionObject, dword_a0) == 0xa0, "sub_0x66400a0 r9+0xa0 field");
static_assert(offsetof(TransactionObject, byte_a8) == 0xa8, "sub_0x66400a0 r9+0xa8 field");
static_assert(offsetof(TransactionObject, flags_618) == 0x618, "sub_0x66400a0 r9+0x618 field");
static_assert(sizeof(TransactionObject) >= 0x619, "sub_0x66400a0 r9 sizeof lower bound");

static_assert(offsetof(R12Context, f1) == 0x1, "sub_0x66400a0 r12+0x1 field");
static_assert(offsetof(R12Context, f28) == 0x28, "sub_0x66400a0 r12+0x28 field");
static_assert(sizeof(R12Context) >= 0x29, "sub_0x66400a0 r12 sizeof lower bound");

static_assert(offsetof(StackFrame, local_0) == 0x0, "sub_0x66400a0 rbp+0x0 field");
static_assert(offsetof(StackFrame, local_10) == 0x10, "sub_0x66400a0 rbp+0x10 field");
static_assert(offsetof(StackFrame, local_14) == 0x14, "sub_0x66400a0 rbp+0x14 field");
static_assert(offsetof(StackFrame, local_18) == 0x18, "sub_0x66400a0 rbp+0x18 field");
static_assert(offsetof(StackFrame, local_20) == 0x20, "sub_0x66400a0 rbp+0x20 field");
static_assert(offsetof(StackFrame, local_30) == 0x30, "sub_0x66400a0 rbp+0x30 field");
static_assert(offsetof(StackFrame, local_38) == 0x38, "sub_0x66400a0 rbp+0x38 field");
static_assert(offsetof(StackFrame, local_40) == 0x40, "sub_0x66400a0 rbp+0x40 field");
static_assert(offsetof(StackFrame, local_50) == 0x50, "sub_0x66400a0 rbp+0x50 field");
static_assert(offsetof(StackFrame, local_58) == 0x58, "sub_0x66400a0 rbp+0x58 field");
static_assert(offsetof(StackFrame, local_60) == 0x60, "sub_0x66400a0 rbp+0x60 field");
static_assert(offsetof(StackFrame, local_70) == 0x70, "sub_0x66400a0 rbp+0x70 field");
static_assert(offsetof(StackFrame, local_78) == 0x78, "sub_0x66400a0 rbp+0x78 field");
static_assert(offsetof(StackFrame, local_80) == 0x80, "sub_0x66400a0 rbp+0x80 field");
static_assert(offsetof(StackFrame, local_88) == 0x88, "sub_0x66400a0 rbp+0x88 field");
static_assert(offsetof(StackFrame, local_90) == 0x90, "sub_0x66400a0 rbp+0x90 field");
static_assert(offsetof(StackFrame, local_a0) == 0xa0, "sub_0x66400a0 rbp+0xa0 field");
static_assert(offsetof(StackFrame, local_a8) == 0xa8, "sub_0x66400a0 rbp+0xa8 field");
static_assert(offsetof(StackFrame, local_b0) == 0xb0, "sub_0x66400a0 rbp+0xb0 field");
static_assert(offsetof(StackFrame, local_b8) == 0xb8, "sub_0x66400a0 rbp+0xb8 field");
static_assert(offsetof(StackFrame, local_c0) == 0xc0, "sub_0x66400a0 rbp+0xc0 field");
static_assert(offsetof(StackFrame, local_c8) == 0xc8, "sub_0x66400a0 rbp+0xc8 field");
static_assert(offsetof(StackFrame, saved_xmm6_d8) == 0xd8, "sub_0x66400a0 rbp+0xd8 field");
static_assert(offsetof(StackFrame, saved_xmm6_e0) == 0xe0, "sub_0x66400a0 rbp+0xe0 field");
static_assert(offsetof(StackFrame, arg_stack_150) == 0x150, "sub_0x66400a0 rbp+0x150 field");
static_assert(sizeof(StackFrame) >= 0x158, "sub_0x66400a0 rbp sizeof lower bound");

static_assert(offsetof(RspFrame, stack_arg_20) == 0x20, "sub_0x66400a0 rsp+0x20 field");
static_assert(offsetof(RspFrame, rbp_save_80) == 0x80, "sub_0x66400a0 rsp+0x80 field");
static_assert(sizeof(RspFrame) >= 0x81, "sub_0x66400a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66400a0  push rbp; 0x66400a1  push r15; 0x66400a3  push r14; 0x66400a5  push r12
// rcx = BgfxFrameBuilder* (this), rdx = __m128i* (output), r8 = ?, r9 = ?
// Returns the output pointer (rsi)
__m128i* sub_66400a0(BgfxFrameBuilder* self, __m128i* output, std::uint32_t arg3, void* arg4);

} // namespace native::helpers