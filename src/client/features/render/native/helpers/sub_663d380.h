#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_663d380, reverse-engineered from the disassembly
// of [0x663d380, 0x663dfdd), Minecraft Windows 1.26.62.01.
// Field names and meanings are reverse-engineered; offsets are proven from instruction operands.

#pragma pack(push, 1)
struct FrameBuilder {
    void* vftable;                    // +0x00
    std::uint8_t pad0x08[0x10];       // +0x08..+0x17
    void* field_18;                   // +0x18
    void* field_20;                   // +0x20
    void* vftable2;                   // +0x28
};
static_assert(offsetof(FrameBuilder, vftable) == 0x0, "sub_0x663d380 rcx+0x0 field");
static_assert(offsetof(FrameBuilder, field_18) == 0x18, "sub_0x663d380 rcx+0x18 field");
static_assert(offsetof(FrameBuilder, field_20) == 0x20, "sub_0x663d380 rcx+0x20 field");
static_assert(offsetof(FrameBuilder, vftable2) == 0x28, "sub_0x663d380 rcx+0x28 field");
static_assert(sizeof(FrameBuilder) >= 0x30, "sub_0x663d380 rcx sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct Arg1 {
    std::uint8_t pad0x00[0x38];       // +0x00..+0x37
    std::uint8_t flag_38;             // +0x38
};
static_assert(offsetof(Arg1, flag_38) == 0x38, "sub_0x663d380 rdx+0x38 field");
static_assert(sizeof(Arg1) >= 0x39, "sub_0x663d380 rdx sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct Arg2 {
    std::uint8_t pad0x00[0x38];       // +0x00..+0x37
    void* vftable_38;                 // +0x38
};
static_assert(offsetof(Arg2, vftable_38) == 0x38, "sub_0x663d380 r8+0x38 field");
static_assert(sizeof(Arg2) >= 0x40, "sub_0x663d380 r8 sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct Arg3 {
    void* vftable;                    // +0x00
    void* field_8;                    // +0x08
};
static_assert(offsetof(Arg3, vftable) == 0x0, "sub_0x663d380 r9+0x0 field");
static_assert(offsetof(Arg3, field_8) == 0x8, "sub_0x663d380 r9+0x8 field");
static_assert(sizeof(Arg3) >= 0x10, "sub_0x663d380 r9 sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct InternalObj {
    void* field_0;                    // +0x00
    std::uint8_t pad0x08[0x38];       // +0x08..+0x3f
    std::uint8_t flag_40;             // +0x40
    std::uint8_t pad0x41[0x7];        // +0x41..+0x47
    void* ptr_48;                     // +0x48
    std::uint8_t flag_50;             // +0x50
};
static_assert(offsetof(InternalObj, field_0) == 0x0, "sub_0x663d380 r12+0x0 field");
static_assert(offsetof(InternalObj, flag_40) == 0x40, "sub_0x663d380 r12+0x40 field");
static_assert(offsetof(InternalObj, ptr_48) == 0x48, "sub_0x663d380 r12+0x48 field");
static_assert(offsetof(InternalObj, flag_50) == 0x50, "sub_0x663d380 r12+0x50 field");
static_assert(sizeof(InternalObj) >= 0x51, "sub_0x663d380 r12 sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct VTableObject {
    void* vftable;                    // +0x00
    std::uint8_t pad0x08[0x228];      // +0x08..+0x22f
    void* field_230;                  // +0x230
};
static_assert(offsetof(VTableObject, vftable) == 0x0, "sub_0x663d380 rax+0x0 field");
static_assert(offsetof(VTableObject, field_230) == 0x230, "sub_0x663d380 rax+0x230 field");
static_assert(sizeof(VTableObject) >= 0x238, "sub_0x663d380 rax sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x8];        // +0x00..+0x07
    void* saved_ptr_8;                // +0x08
    void* arg2_copy_10;               // +0x10
    std::uint8_t pad0x18[0x8];        // +0x18..+0x1f
    std::uint64_t xmm_save_20_lo;     // +0x20
    std::uint64_t xmm_save_20_hi;     // +0x28
    void* field_30;                   // +0x30
    std::uint8_t pad0x38[0x8];        // +0x38..+0x3f
    std::uint8_t byte_40;             // +0x40
    std::uint8_t pad0x41[0x7];        // +0x41..+0x47
    void* ptr_48;                     // +0x48
    std::uint64_t xmm_50_lo;          // +0x50
    std::uint64_t xmm_50_hi;          // +0x58
    void* ptr_60;                     // +0x60
    std::uint8_t pad0x68[0x8];        // +0x68..+0x6f
    void* string_buf_70;              // +0x70
    std::uint8_t pad0x78[0x8];        // +0x78..+0x7f
    void* string_buf_80;              // +0x80
    std::uint64_t string_len_88;      // +0x88
    void* obj_90;                     // +0x90
    void* obj_98;                     // +0x98
    std::int32_t int_a0;              // +0xa0
    std::uint8_t pad0xa4[0x4];        // +0xa4..+0xa7
    void* ptr_a8[2];                  // +0xa8..+0xb7 (two pointers)
    void* ptr_b8;                     // +0xb8
    void* cleanup_ptr_c0;             // +0xc0
    std::uint64_t xmm_c8_lo;          // +0xc8
    std::uint64_t xmm_c8_hi;          // +0xd0
    std::uint64_t field_d8;           // +0xd8
    std::uint8_t byte_e0;             // +0xe0
    std::uint8_t pad0xe1[0x17];       // +0xe1..+0xf7
    void* cleanup_ptr_f8;             // +0xf8
    void* ref_obj_100;                // +0x100
    void* ref_obj_108;                // +0x108
    void* arg2_copy_110;              // +0x110
    void* saved_ptr_118;              // +0x118
    std::uint64_t str_obj_120_lo;     // +0x120
    std::uint64_t str_obj_120_hi;     // +0x128
    void* ref_obj_128;                // +0x130 (was field_130)
    std::uint64_t string_cap_138;     // +0x138
    std::uint8_t pad0x140[0x8];       // +0x140..+0x147
    void* arg1_copy_148;              // +0x148
    std::uint8_t pad0x150[0x7];       // +0x150..+0x156
    std::uint8_t byte_157;            // +0x157
    std::uint64_t cookie_158;         // +0x158
    std::uint64_t xmm6_save_160_lo;   // +0x160
    std::uint64_t xmm6_save_160_hi;   // +0x168
    std::uint8_t pad0x170[0x70];      // +0x170..+0x1df
    std::uint8_t byte_1e0;            // +0x1e0
};
static_assert(offsetof(StackFrame, saved_ptr_8) == 0x8, "sub_0x663d380 rbp+0x8 field");
static_assert(offsetof(StackFrame, arg2_copy_10) == 0x10, "sub_0x663d380 rbp+0x10 field");
static_assert(offsetof(StackFrame, xmm_save_20_lo) == 0x20, "sub_0x663d380 rbp+0x20 field");
static_assert(offsetof(StackFrame, field_30) == 0x30, "sub_0x663d380 rbp+0x30 field");
static_assert(offsetof(StackFrame, byte_40) == 0x40, "sub_0x663d380 rbp+0x40 field");
static_assert(offsetof(StackFrame, ptr_48) == 0x48, "sub_0x663d380 rbp+0x48 field");
static_assert(offsetof(StackFrame, xmm_50_lo) == 0x50, "sub_0x663d380 rbp+0x50 field");
static_assert(offsetof(StackFrame, ptr_60) == 0x60, "sub_0x663d380 rbp+0x60 field");
static_assert(offsetof(StackFrame, string_buf_70) == 0x70, "sub_0x663d380 rbp+0x70 field");
static_assert(offsetof(StackFrame, string_buf_80) == 0x80, "sub_0x663d380 rbp+0x80 field");
static_assert(offsetof(StackFrame, string_len_88) == 0x88, "sub_0x663d380 rbp+0x88 field");
static_assert(offsetof(StackFrame, obj_90) == 0x90, "sub_0x663d380 rbp+0x90 field");
static_assert(offsetof(StackFrame, obj_98) == 0x98, "sub_0x663d380 rbp+0x98 field");
static_assert(offsetof(StackFrame, int_a0) == 0xa0, "sub_0x663d380 rbp+0xa0 field");
static_assert(offsetof(StackFrame, ptr_a8) == 0xa8, "sub_0x663d380 rbp+0xa8 field");
static_assert(offsetof(StackFrame, ptr_b8) == 0xb8, "sub_0x663d380 rbp+0xb8 field");
static_assert(offsetof(StackFrame, cleanup_ptr_c0) == 0xc0, "sub_0x663d380 rbp+0xc0 field");
static_assert(offsetof(StackFrame, xmm_c8_lo) == 0xc8, "sub_0x663d380 rbp+0xc8 field");
static_assert(offsetof(StackFrame, field_d8) == 0xd8, "sub_0x663d380 rbp+0xd8 field");
static_assert(offsetof(StackFrame, byte_e0) == 0xe0, "sub_0x663d380 rbp+0xe0 field");
static_assert(offsetof(StackFrame, cleanup_ptr_f8) == 0xf8, "sub_0x663d380 rbp+0xf8 field");
static_assert(offsetof(StackFrame, ref_obj_100) == 0x100, "sub_0x663d380 rbp+0x100 field");
static_assert(offsetof(StackFrame, ref_obj_108) == 0x108, "sub_0x663d380 rbp+0x108 field");
static_assert(offsetof(StackFrame, arg2_copy_110) == 0x110, "sub_0x663d380 rbp+0x110 field");
static_assert(offsetof(StackFrame, saved_ptr_118) == 0x118, "sub_0x663d380 rbp+0x118 field");
static_assert(offsetof(StackFrame, str_obj_120_lo) == 0x120, "sub_0x663d380 rbp+0x120 field");
static_assert(offsetof(StackFrame, ref_obj_128) == 0x130, "sub_0x663d380 rbp+0x130 field");
static_assert(offsetof(StackFrame, string_cap_138) == 0x138, "sub_0x663d380 rbp+0x138 field");
static_assert(offsetof(StackFrame, arg1_copy_148) == 0x148, "sub_0x663d380 rbp+0x148 field");
static_assert(offsetof(StackFrame, byte_157) == 0x157, "sub_0x663d380 rbp+0x157 field");
static_assert(offsetof(StackFrame, cookie_158) == 0x158, "sub_0x663d380 rbp+0x158 field");
static_assert(offsetof(StackFrame, xmm6_save_160_lo) == 0x160, "sub_0x663d380 rbp+0x160 field");
static_assert(offsetof(StackFrame, byte_1e0) == 0x1e0, "sub_0x663d380 rbp+0x1e0 field");
static_assert(sizeof(StackFrame) >= 0x1e1, "sub_0x663d380 rbp sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct Transaction {
    // Overlapping layout: vftable (8 bytes at 0) vs refcount_4 (4 bytes at 4)
    union {
        std::uint64_t vftable;
        struct {
            std::uint32_t vftable_low;
            std::uint32_t refcount_4;
        };
    };
    std::uint32_t pad0x08;                 // +0x08
    std::uint32_t weak_refcount_c;         // +0x0c
    // field_10[2] at 0x10 (16 bytes) overlaps with byte_13 at 0x13 and field_18 at 0x18
    union {
        void* field_10[2];
        struct {
            std::uint8_t pad0x10[3];
            std::uint8_t byte_13;
            std::uint8_t pad0x14[4];
            void* field_18;
        };
    };
    void* field_20;                   // +0x20
    void* alloc_header_28;            // +0x28
    std::uint8_t pad0x30[0x8];        // +0x30..+0x37
    void* field_38;                   // +0x38
    std::uint8_t pad0x40[0x18];       // +0x40..+0x57
    std::uint64_t xmm_58_lo;          // +0x58
    std::uint64_t xmm_58_hi;          // +0x60
    std::uint64_t xmm_68_lo;          // +0x68
    std::uint64_t xmm_68_hi;          // +0x70
    std::uint64_t xmm_78_lo;          // +0x78
    std::uint64_t xmm_78_hi;          // +0x80
    void* field_88;                   // +0x88
    void* field_90;                   // +0x90
    std::uint8_t byte_98;             // +0x98
    std::uint8_t pad0x99[0x23f];      // +0x99..+0x2d7
    void* field_2d8;                  // +0x2d8
    std::uint8_t pad0x2e0[0x8];       // +0x2e0..+0x2e7
    std::uint8_t byte_2e8;            // +0x2e8
    std::uint8_t pad0x2e9[0x4b];      // +0x2e9..+0x333
    std::uint32_t counter_334;        // +0x334
    std::uint8_t pad0x338[0x600];     // +0x338..+0x937
    std::uint8_t byte_938;            // +0x938
};
static_assert(offsetof(Transaction, vftable) == 0x0, "sub_0x663d380 rbx+0x0 field");
static_assert(offsetof(Transaction, refcount_4) == 0x4, "sub_0x663d380 rbx+0x4 field");
static_assert(offsetof(Transaction, weak_refcount_c) == 0xc, "sub_0x663d380 rbx+0xc field");
static_assert(offsetof(Transaction, field_10) == 0x10, "sub_0x663d380 rbx+0x10 field");
static_assert(offsetof(Transaction, byte_13) == 0x13, "sub_0x663d380 rbx+0x13 field");
static_assert(offsetof(Transaction, field_18) == 0x18, "sub_0x663d380 rbx+0x18 field");
static_assert(offsetof(Transaction, field_20) == 0x20, "sub_0x663d380 rbx+0x20 field");
static_assert(offsetof(Transaction, alloc_header_28) == 0x28, "sub_0x663d380 rbx+0x28 field");
static_assert(offsetof(Transaction, field_38) == 0x38, "sub_0x663d380 rbx+0x38 field");
static_assert(offsetof(Transaction, xmm_58_lo) == 0x58, "sub_0x663d380 rbx+0x58 field");
static_assert(offsetof(Transaction, xmm_68_lo) == 0x68, "sub_0x663d380 rbx+0x68 field");
static_assert(offsetof(Transaction, xmm_78_lo) == 0x78, "sub_0x663d380 rbx+0x78 field");
static_assert(offsetof(Transaction, field_88) == 0x88, "sub_0x663d380 rbx+0x88 field");
static_assert(offsetof(Transaction, field_90) == 0x90, "sub_0x663d380 rbx+0x90 field");
static_assert(offsetof(Transaction, byte_98) == 0x98, "sub_0x663d380 rbx+0x98 field");
static_assert(offsetof(Transaction, field_2d8) == 0x2d8, "sub_0x663d380 rbx+0x2d8 field");
static_assert(offsetof(Transaction, byte_2e8) == 0x2e8, "sub_0x663d380 rbx+0x2e8 field");
static_assert(offsetof(Transaction, counter_334) == 0x334, "sub_0x663d380 rbx+0x334 field");
static_assert(offsetof(Transaction, byte_938) == 0x938, "sub_0x663d380 rbx+0x938 field");
static_assert(sizeof(Transaction) >= 0x939, "sub_0x663d380 rbx sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct FrameContext {
    std::uint8_t pad0x00[0x950];      // +0x00..+0x94f
    std::uint8_t flag_950;            // +0x950
};
static_assert(offsetof(FrameContext, flag_950) == 0x950, "sub_0x663d380 rdi+0x950 field");
static_assert(sizeof(FrameContext) >= 0x951, "sub_0x663d380 rdi sizeof lower bound");
#pragma pack(pop)

#pragma pack(push, 1)
struct StackAccess {
    std::uint8_t pad0x00[0x20];       // +0x00..+0x1f
    void* cleanup_slot_20;            // +0x20
    std::uint8_t pad0x28[0x58];       // +0x28..+0x7f
    std::uint8_t byte_80;             // +0x80
};
static_assert(offsetof(StackAccess, cleanup_slot_20) == 0x20, "sub_0x663d380 rsp+0x20 field");
static_assert(offsetof(StackAccess, byte_80) == 0x80, "sub_0x663d380 rsp+0x80 field");
static_assert(sizeof(StackAccess) >= 0x81, "sub_0x663d380 rsp sizeof lower bound");
#pragma pack(pop)

// Forward declarations for external functions
// Guarded indirect calls via slot 0xF99FFA0: call the value in RAX (vtable slot), not the slot itself.
// Direct calls to game functions use their RVA names.
extern "C" void* sub_eea6040(void* allocator, size_t size);  // malloc thunk via slot 0xF99FFA0 (not called directly)
extern "C" void sub_eec6de0(void* dst, const void* src, size_t count);  // memcpy
extern "C" void* sub_eec6e70(void* a1, void* a2);  // unresolved
extern "C" int sub_eec7570(void* str);  // strlen-like
extern "C" void sub_eec6ec0(void* dst, const void* src, size_t count);  // memcpy variant
extern "C" void* sub_11d1f0(void* a1, void* a2, void* a3);  // string operation
extern "C" void* sub_a0850(void* a1, int a2, void* a3);  // string operation
extern "C" void sub_e935700(void* ptr, size_t size, void* a3, void* a4);  // free thunk
extern "C" void* sub_9bc830(size_t size);  // alloc
extern "C" int sub_eec59f0(void* a1);  // check
extern "C" void sub_eec5a10(void* a1);  // cleanup
extern "C" void sub_eec5a00(int code);  // error
extern "C" void* sub_eec6d80(void* a1, void* a2);  // unresolved
extern "C" void sub_75b60();  // boundary
extern "C" void sub_75720();  // boundary
// Callees in lift set
extern "C" void sub_a77be0(void* a1, void* a2, void* a3);
extern "C" void sub_1771500(void* a1, void* a2, void* a3);

// Signature (x64 Microsoft ABI)
uintptr_t sub_663d380(FrameBuilder* self, Arg1* a1, Arg2* a2, Arg3* a3);

} // namespace native::helpers