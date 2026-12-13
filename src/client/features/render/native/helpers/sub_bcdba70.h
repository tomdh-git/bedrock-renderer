#pragma once

// LIFT 0xbcdba70 size 0x1229 1.26.62.01 sub_bcdba70
// SpecularConvolution pass-task function
// Reverse-engineered from [0xbcdba70, 0xbcdcc94), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths/signedness come straight from instruction operands;
// field NAMES and MEANINGS are [open].

#include <cstdint>
#include <cstddef>

// Forward declarations for lifted callees
namespace native::helpers {
    uint8_t sub_bcaba00(void* self, void* index, void* context, void* tag);
    void* sub_e86b370(void* a0, void* a1, void* a2);
    uintptr_t sub_5668ac0(void* self, void* a1, void* a2);
    uintptr_t sub_56a8550(void* self, void* a1, void* a2, void* a3);
    uintptr_t sub_56d5810(void* self);
    uintptr_t sub_9bd3c0(void* a0);
}
namespace native::pass_tasks {
    void* sub_567c8b0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11, void* a12);
}
namespace native::passes {
    void sub_5679db0(void* block, const uint16_t* slotIndex, const void* value);
}
namespace native::helpers {
    bool sub_bcdd3c0(void* self, void* a1, void* a2, void* a3, void* p5, void* p6, void* p7, void* p8);
}

// Boundary forward declarations (from native_boundary.tsv: marked "lift" but not yet lifted)
namespace native::boundary {
    void sub_73150(void*);
    void sub_79580(void*);
    void sub_9bc830(int);
    void sub_e938cb0(void*);
    void sub_e938d70(void*);
    void sub_e935700(void*);
    void sub_eec5870(void*);
    void sub_9bd2e0(void*);
}

// Typed state layouts for sub_bcdba70

// rcx (a0) - first argument, dereferenced at +0x0, +0x18, +0x170, etc.
#pragma pack(push, 1)
struct sub_bcdba70_rcx {
    void* f0;           // +0x00: vtable
    uint8_t pad08[0x18];
    void* f20;          // +0x20
    uint8_t pad28[0x148];
    void* f170;         // +0x170
};
#pragma pack(pop)

// rdx (a1) - second argument, dereferenced at +0x0, +0x8, +0x10, +0x28, +0x30, +0x38
#pragma pack(push, 1)
struct sub_bcdba70_rdx {
    void* f0;           // +0x00: vtable or ptr
    void* f8;           // +0x08
    void* f10;          // +0x10
    uint8_t pad18[0x10];
    void* f28;          // +0x28
    void* f30;          // +0x30
    void* f38;          // +0x38
};
#pragma pack(pop)

// r8 (a2) - third argument, saved to rbx, dereferenced at +0x0, +0x8
#pragma pack(push, 1)
struct sub_bcdba70_r8 {
    void* f0;           // +0x00
    void* f8;           // +0x08
};
#pragma pack(pop)

// Stack frame layout (rbp-relative)
#pragma pack(push, 1)
struct sub_bcdba70_frame {
    // Positive offsets from rbp
    uint8_t pad00[0x60];
    void* stringPtr;        // +0x60: pointer to "SpecularConvolution" or a1
    uint64_t stringLen;     // +0x68: length (0x13) or vtable ptr
    void* a1_vtable;        // +0x70: [rsi] from a1
    void* listHead_next;    // +0x78: (part of list head at +0xA0)
    uint8_t pad80[0x28];
    void* listHead;         // +0xA0: &listHead
    void* listHead_prev;    // +0xA8: self
    void* listHead_next2;   // +0xB0: self
    uint32_t dword_B8;      // +0xB8: 0
    uint8_t padBC[0x4];
    __m128 xmm_C0;          // +0xC0: zero
    __m128 xmm_D0;          // +0xD0: zero
    __m128 xmm_E0;          // +0xE0: zero
    __m128 xmm_F0;          // +0xF0: zero
    uint64_t qword_100;     // +0x100: 0
    uint8_t pad108[0x8];
    void* call_108_result;  // +0x108: result of 0x9bd2e0 call
    uint8_t pad110[0x10];
    __m128 xmm_120;         // +0x120: working xmm register
    uint8_t pad130[0x10];
    void* field_140;        // +0x140
    void* field_148;        // +0x148
    uint8_t pad150[0x18];
    void* field_168;        // +0x168
    uint8_t pad170[0x8];
    void* field_178;        // +0x178
    uint8_t pad180[0x8];
    void* field_188;        // +0x188
    uint8_t pad190[0x8];
    void* field_198;        // +0x198
    uint8_t pad1A0[0x8];
    void* field_1A8;        // +0x1A8
    uint8_t pad1B0[0x8];
    void* field_1B8;        // +0x1B8
    uint8_t pad1C0[0x8];
    void* field_1C8;        // +0x1C8
    uint8_t pad1D0[0x8];
    void* field_1D8;        // +0x1D8
    uint8_t pad1E0[0x8];
    void* field_1E8;        // +0x1E8
    uint8_t pad1F0[0x8];
    void* field_1F8;        // +0x1F8
    uint8_t pad200[0x8];
    void* field_208;        // +0x208
    uint8_t pad210[0x8];
    void* field_218;        // +0x218
    uint8_t pad220[0x8];
    void* field_228;        // +0x228
    uint8_t pad230[0x8];
    void* field_238;        // +0x238
    uint8_t pad240[0x8];
    void* field_248;        // +0x248
    uint8_t pad250[0x8];
    void* field_258;        // +0x258
    uint8_t pad260[0x8];
    void* field_268;        // +0x268
    uint8_t pad270[0x8];
    void* field_278;        // +0x278
    uint8_t pad280[0x8];
    void* field_288;        // +0x288
    uint8_t pad290[0x8];
    void* field_298;        // +0x298
    uint8_t pad2A0[0x8];
    void* field_2A8;        // +0x2A8: "Convolution" string data
    uint8_t pad2B0[0x8];
    void* field_2B8;        // +0x2B8: 8
    uint64_t field_2C0;     // +0x2C0: 0xF
    uint64_t field_2C8;     // +0x2C8: 0
    void* field_2D0;        // +0x2D0: result of sub_567c8b0
    void* field_2D8;        // +0x2D8
    uint64_t field_2E0;     // +0x2E0: computed value
    uint64_t field_2E8;     // +0x2E8: loop index
    void* field_2F0;        // +0x2F0: pointer
    void* field_2F8;        // +0x2F8: pointer
    uint8_t pad300[0x38];
    uint16_t index_338;     // +0x338: index for sub_bcaba00/sub_5679db0
    uint8_t byte_33A;       // +0x33A: flag
    uint8_t pad33C[0x18];
    uint32_t dword_354;     // +0x354
    uint8_t pad358[0x8];
    uint64_t cookie_360;    // +0x358: 0xFFFFFFFFFFFFFFFE
    __m128 saved_xmm6;      // +0x360
    __m128 saved_xmm7;      // +0x370
    __m128 saved_xmm8;      // +0x380
    __m128 saved_xmm9;      // +0x390
    __m128 saved_xmm10;     // +0x3A0
    __m128 saved_xmm11;     // +0x3B0
    uint8_t pad3C0[0x70];
    void* arg_a0;           // +0x330: first argument (rcx)
    uint8_t pad338[0x108];
    void* arg_a8;           // +0x430: 9th stack arg
    void* arg_a9;           // +0x438: 10th stack arg
    void* arg_a10;          // +0x440: 11th stack arg
    uint8_t arg_a11;        // +0x448: 12th stack arg (byte)
    uint32_t arg_a12;       // +0x44C: (part of 12th?)
    uint32_t arg_a13;       // +0x450
    uint32_t arg_a14;       // +0x454
    uint32_t arg_a15;       // +0x458
    uint16_t arg_a16;       // +0x45C
    uint16_t arg_a17;       // +0x45E
    uint32_t arg_a18;       // +0x460
    uint32_t arg_a19;       // +0x464
    uint16_t arg_a20;       // +0x468
    uint8_t pad46A[0x6];
    uint32_t arg_a21;       // +0x470

    // Negative offsets from rbp (above frame)
    void* field_m38;        // -0x38
    void* field_m30;        // -0x30
};
#pragma pack(pop)

// Layout assertions
static_assert(offsetof(sub_bcdba70_rcx, f0) == 0x0);
static_assert(offsetof(sub_bcdba70_rcx, f20) == 0x20);
static_assert(offsetof(sub_bcdba70_rcx, f170) == 0x170);
static_assert(sizeof(sub_bcdba70_rcx) >= 0x178);

static_assert(offsetof(sub_bcdba70_rdx, f0) == 0x0);
static_assert(offsetof(sub_bcdba70_rdx, f8) == 0x8);
static_assert(offsetof(sub_bcdba70_rdx, f10) == 0x10);
static_assert(offsetof(sub_bcdba70_rdx, f28) == 0x28);
static_assert(offsetof(sub_bcdba70_rdx, f30) == 0x30);
static_assert(offsetof(sub_bcdba70_rdx, f38) == 0x38);
static_assert(sizeof(sub_bcdba70_rdx) >= 0x40);

static_assert(offsetof(sub_bcdba70_r8, f0) == 0x0);
static_assert(offsetof(sub_bcdba70_r8, f8) == 0x8);
static_assert(sizeof(sub_bcdba70_r8) >= 0x10);

// Frame offsets (relative to rbp)
static_assert(offsetof(sub_bcdba70_frame, stringPtr) == 0x60);
static_assert(offsetof(sub_bcdba70_frame, stringLen) == 0x68);
static_assert(offsetof(sub_bcdba70_frame, a1_vtable) == 0x70);
static_assert(offsetof(sub_bcdba70_frame, listHead) == 0xA0);
static_assert(offsetof(sub_bcdba70_frame, listHead_prev) == 0xA8);
static_assert(offsetof(sub_bcdba70_frame, listHead_next2) == 0xB0);
static_assert(offsetof(sub_bcdba70_frame, dword_B8) == 0xB8);
static_assert(offsetof(sub_bcdba70_frame, xmm_C0) == 0xC0);
static_assert(offsetof(sub_bcdba70_frame, xmm_120) == 0x120);
static_assert(offsetof(sub_bcdba70_frame, field_2A8) == 0x2A8);
static_assert(offsetof(sub_bcdba70_frame, field_2B8) == 0x2B8);
static_assert(offsetof(sub_bcdba70_frame, field_2C0) == 0x2C0);
static_assert(offsetof(sub_bcdba70_frame, field_2C8) == 0x2C8);
static_assert(offsetof(sub_bcdba70_frame, field_2D0) == 0x2D0);
static_assert(offsetof(sub_bcdba70_frame, field_2E0) == 0x2E0);
static_assert(offsetof(sub_bcdba70_frame, field_2E8) == 0x2E8);
static_assert(offsetof(sub_bcdba70_frame, field_2F0) == 0x2F0);
static_assert(offsetof(sub_bcdba70_frame, index_338) == 0x338);
static_assert(offsetof(sub_bcdba70_frame, byte_33A) == 0x33A);
static_assert(offsetof(sub_bcdba70_frame, dword_354) == 0x354);
static_assert(offsetof(sub_bcdba70_frame, cookie_360) == 0x360);
static_assert(offsetof(sub_bcdba70_frame, saved_xmm6) == 0x360);
static_assert(offsetof(sub_bcdba70_frame, arg_a0) == 0x330);
static_assert(offsetof(sub_bcdba70_frame, arg_a8) == 0x430);
static_assert(offsetof(sub_bcdba70_frame, arg_a9) == 0x438);
static_assert(offsetof(sub_bcdba70_frame, arg_a10) == 0x440);
static_assert(offsetof(sub_bcdba70_frame, arg_a11) == 0x448);
static_assert(offsetof(sub_bcdba70_frame, arg_a21) == 0x470);
static_assert(sizeof(sub_bcdba70_frame) >= 0x478);

// Signature: at least 12 arguments (4 regs + 8 stack)
// RCX = a0 (context), RDX = a1 (resource), R8 = a2 (cache), R9 = a3
// Stack: a4..a11 at [rsp+8]..[rsp+40] at entry
// Returns: void (no return value observed, ends with ret)
namespace native::helpers {
    void sub_bcdba70(
        sub_bcdba70_rcx* a0,           // RCX
        sub_bcdba70_rdx* a1,           // RDX
        sub_bcdba70_r8* a2,            // R8
        void* a3,                      // R9
        void* a4, void* a5, void* a6, void* a7,  // stack args 5-8
        void* a8, void* a9, void* a10, void* a11 // stack args 9-12
    );
}
