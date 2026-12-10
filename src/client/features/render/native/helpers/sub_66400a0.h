#pragma once


namespace native::helpers {

#pragma pack(push, 1)
struct BgfxFrameBuilder {
    std::uint64_t vtable_ptr;   // +0x00: std::uint64_t R  (R/W cited: 0x6640109:R)
    std::uint8_t pad0x08[0x640];   // +0x08..+0x647 padding (no observed access)
    std::uint8_t flags_648;   // +0x648: std::uint8_t R  (R/W cited: 0x66400ea:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct OutputXmm {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6640780:W, 0x66407f6:R)
};
#pragma pack(pop)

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

#pragma pack(push, 1)
struct R12Context {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x66403bc:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0x6640390:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Ref30 {
    std::uint64_t vtable_ptr;      // +0x00
    std::uint32_t refcount_08;     // +0x08: initialized to 0x100000001 (low dword)
    std::uint32_t refcount_0c;     // +0x0C: refcount (lock inc/dec)
    std::uint8_t data_10[0x0F];    // +0x10: zeroed (15 bytes)
    std::uint32_t dword_1f;        // +0x1F: set to 0
    std::uint8_t pad0x23[0x5];     // +0x23..+0x27
    void* ptr_28;                  // +0x28: RefA8 pointer
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RefA8 {
    std::uint16_t word_00;         // +0x00: 0xFFFF
    std::uint8_t pad0x02[0x6];     // +0x02..+0x07
    std::uint64_t qword_08;        // +0x08: 0
    std::uint8_t pad0x10[0x8];     // +0x10..+0x17
    std::uint32_t dword_18;        // +0x18: 1
    std::uint32_t dword_1c;        // +0x1C: 1
    std::uint64_t data_20[2];      // +0x20: zeroed
    std::uint64_t qword_30;        // +0x30: 0
    std::uint64_t qword_38;        // +0x38: 0xF
    std::uint32_t dword_40;        // +0x40: 0
    std::uint8_t pad0x44[0x1];     // +0x44
    std::uint8_t byte_45;          // +0x45: 0
    std::uint8_t pad0x46[0x22];    // +0x46..+0x67
    std::uint8_t byte_68;          // +0x68: 0
    std::uint8_t pad0x69[0x7];     // +0x69..+0x6f
    std::uint64_t data_70[2];      // +0x70: zeroed
    std::uint64_t qword_80;        // +0x80: unique id
    std::uint8_t pad0x88[0x8];     // +0x88..+0x8f
    std::uint64_t data_90[2];      // +0x90: zeroed
    std::uint32_t dword_a0;        // +0xA0: 0xFFFFFFFF
    // Total 0xA4 bytes accessed, allocation is 0xA8
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ObjB0 {
    std::uint64_t vtable_ptr;      // +0x00: set to F2BED00 or similar
    std::uint64_t qword_08;        // +0x08: pointer
    std::uint64_t qword_10;        // +0x10: pointer
    std::uint8_t pad0x18[0x40];    // +0x18..+0x57
    std::uint8_t byte_58;          // +0x58
    std::uint8_t pad0x59[0x7];     // +0x59..+0x5f
    std::uint64_t data_60[2];      // +0x60: xmm
    std::uint64_t qword_70;        // +0x70
    std::uint64_t data_78[2];      // +0x78: xmm
    std::uint64_t data_88[2];      // +0x88: xmm
    std::uint32_t dword_98;        // +0x98
    std::uint16_t word_9c;         // +0x9C
    std::uint8_t pad0x9e[0x2];     // +0x9e..+0x9f
    std::uint64_t qword_a0;        // +0xA0
    void* ptr_a8;                  // +0xA8
};
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t local_0[2];      // +0x00
    std::uint32_t local_10;        // +0x10
    std::uint16_t local_14;        // +0x14
    std::uint8_t pad0x16[0x2];
    void* local_18;                // +0x18
    std::uint64_t local_20;        // +0x20
    std::uint8_t pad0x28[0x8];
    std::uint64_t local_30;        // +0x30
    std::uint64_t local_38;        // +0x38
    std::uint64_t local_40;        // +0x40
    std::uint8_t pad0x48[0x8];
    std::uint64_t local_50;        // +0x50
    std::uint64_t local_58;        // +0x58
    void* local_60;                // +0x60
    std::uint8_t pad0x68[0x8];
    std::uint64_t local_70;        // +0x70
    std::uint64_t local_78;        // +0x78
    std::uint64_t local_80;        // +0x80
    std::uint64_t local_88;        // +0x88
    std::uint64_t local_90;        // +0x90
    std::uint8_t pad0x98[0x8];
    std::uint64_t local_a0;        // +0xa0
    std::uint64_t local_a8;        // +0xa8
    void* local_b0;                // +0xb0
    std::uint64_t local_b8;        // +0xb8
    std::uint64_t local_c0;        // +0xc0
    std::uint64_t local_c8;        // +0xc8
    std::uint8_t pad0xd0[0x8];
    std::uint64_t saved_xmm6_d8;   // +0xd8
    std::uint8_t saved_xmm6_e0;    // +0xe0
    std::uint8_t pad0xe1[0x6f];
    void* arg_stack_150;           // +0x150
};
#pragma pack(pop)

#pragma pack(push, 1)
struct RspFrame {
    std::uint8_t pad0x00[0x20];
    std::uint64_t stack_arg_20;    // +0x20
    std::uint8_t pad0x28[0x58];
    std::uint8_t rbp_save_80;      // +0x80
};
#pragma pack(pop)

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

static_assert(offsetof(Ref30, vtable_ptr) == 0x0, "sub_0x66400a0 Ref30+0x0 field");
static_assert(offsetof(Ref30, refcount_08) == 0x8, "sub_0x66400a0 Ref30+0x8 field");
static_assert(offsetof(Ref30, refcount_0c) == 0xC, "sub_0x66400a0 Ref30+0xC field");
static_assert(offsetof(Ref30, data_10) == 0x10, "sub_0x66400a0 Ref30+0x10 field");
static_assert(offsetof(Ref30, dword_1f) == 0x1F, "sub_0x66400a0 Ref30+0x1F field");
static_assert(offsetof(Ref30, ptr_28) == 0x28, "sub_0x66400a0 Ref30+0x28 field");
static_assert(sizeof(Ref30) >= 0x30, "sub_0x66400a0 Ref30 sizeof lower bound");

static_assert(offsetof(RefA8, word_00) == 0x0, "sub_0x66400a0 RefA8+0x0 field");
static_assert(offsetof(RefA8, qword_08) == 0x8, "sub_0x66400a0 RefA8+0x8 field");
static_assert(offsetof(RefA8, dword_18) == 0x18, "sub_0x66400a0 RefA8+0x18 field");
static_assert(offsetof(RefA8, dword_1c) == 0x1c, "sub_0x66400a0 RefA8+0x1c field");
static_assert(offsetof(RefA8, data_20) == 0x20, "sub_0x66400a0 RefA8+0x20 field");
static_assert(offsetof(RefA8, qword_30) == 0x30, "sub_0x66400a0 RefA8+0x30 field");
static_assert(offsetof(RefA8, qword_38) == 0x38, "sub_0x66400a0 RefA8+0x38 field");
static_assert(offsetof(RefA8, dword_40) == 0x40, "sub_0x66400a0 RefA8+0x40 field");
static_assert(offsetof(RefA8, byte_45) == 0x45, "sub_0x66400a0 RefA8+0x45 field");
static_assert(offsetof(RefA8, byte_68) == 0x68, "sub_0x66400a0 RefA8+0x68 field");
static_assert(offsetof(RefA8, data_70) == 0x70, "sub_0x66400a0 RefA8+0x70 field");
static_assert(offsetof(RefA8, qword_80) == 0x80, "sub_0x66400a0 RefA8+0x80 field");
static_assert(offsetof(RefA8, data_90) == 0x90, "sub_0x66400a0 RefA8+0x90 field");
static_assert(offsetof(RefA8, dword_a0) == 0xa0, "sub_0x66400a0 RefA8+0xa0 field");
static_assert(sizeof(RefA8) >= 0xa4, "sub_0x66400a0 RefA8 sizeof lower bound");

static_assert(offsetof(ObjB0, vtable_ptr) == 0x0, "sub_0x66400a0 ObjB0+0x0 field");
static_assert(offsetof(ObjB0, qword_08) == 0x8, "sub_0x66400a0 ObjB0+0x8 field");
static_assert(offsetof(ObjB0, qword_10) == 0x10, "sub_0x66400a0 ObjB0+0x10 field");
static_assert(offsetof(ObjB0, byte_58) == 0x58, "sub_0x66400a0 ObjB0+0x58 field");
static_assert(offsetof(ObjB0, data_60) == 0x60, "sub_0x66400a0 ObjB0+0x60 field");
static_assert(offsetof(ObjB0, qword_70) == 0x70, "sub_0x66400a0 ObjB0+0x70 field");
static_assert(offsetof(ObjB0, data_78) == 0x78, "sub_0x66400a0 ObjB0+0x78 field");
static_assert(offsetof(ObjB0, data_88) == 0x88, "sub_0x66400a0 ObjB0+0x88 field");
static_assert(offsetof(ObjB0, dword_98) == 0x98, "sub_0x66400a0 ObjB0+0x98 field");
static_assert(offsetof(ObjB0, word_9c) == 0x9c, "sub_0x66400a0 ObjB0+0x9c field");
static_assert(offsetof(ObjB0, qword_a0) == 0xa0, "sub_0x66400a0 ObjB0+0xa0 field");
static_assert(offsetof(ObjB0, ptr_a8) == 0xa8, "sub_0x66400a0 ObjB0+0xa8 field");
static_assert(sizeof(ObjB0) >= 0xb0, "sub_0x66400a0 ObjB0 sizeof lower bound");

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
__m128i* sub_66400a0(BgfxFrameBuilder* self, __m128i* output, std::uint32_t arg3, void* arg4, void* arg5);

} // namespace native::helpers