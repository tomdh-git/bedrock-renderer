#pragma once
// LIFT 0xe836f30 size 0x91e 1.26.62.01 sub_e836f30


namespace native { namespace d3d12 {

// Layout constants for the object operated on by sub_e836f30 (rcx/rsi).
struct alignas(8) Obj_e836f30 {
    void*           vtable_or_ptr00;  // +0x00
    void*           refcounted_ptr08; // +0x08 (refcount at +0x8 of this ptr)
    char            pad_10[0x8];      // +0x10..0x17
    void*           field_18;         // +0x18 (passed to sub_a7aaf0)
    void*           array_ptr_20;     // +0x20 (base of element array)
    uint64_t        capacity_28;      // +0x28
    uint64_t        mask_30;          // +0x30
    uint64_t        counter_38;       // +0x38
    void*           ptr_40;           // +0x40
    void*           ptr_48;           // +0x48
    void*           ptr_50;           // +0x50
    void*           ptr_58;           // +0x58
    void*           ptr_60;           // +0x60
    void*           ptr_68;           // +0x68
    void*           ptr_70;           // +0x70
    uint64_t        atomic_78;        // +0x78 (lock add)
    char            pad_80[0x8];      // +0x80..0x87
    void*           ptr_88;           // +0x88
};

static_assert(offsetof(Obj_e836f30, vtable_or_ptr00) == 0x00, "vtable_or_ptr00");
static_assert(offsetof(Obj_e836f30, refcounted_ptr08) == 0x08, "refcounted_ptr08");
static_assert(offsetof(Obj_e836f30, field_18) == 0x18, "field_18");
static_assert(offsetof(Obj_e836f30, array_ptr_20) == 0x20, "array_ptr_20");
static_assert(offsetof(Obj_e836f30, capacity_28) == 0x28, "capacity_28");
static_assert(offsetof(Obj_e836f30, mask_30) == 0x30, "mask_30");
static_assert(offsetof(Obj_e836f30, counter_38) == 0x38, "counter_38");
static_assert(offsetof(Obj_e836f30, ptr_40) == 0x40, "ptr_40");
static_assert(offsetof(Obj_e836f30, ptr_48) == 0x48, "ptr_48");
static_assert(offsetof(Obj_e836f30, ptr_50) == 0x50, "ptr_50");
static_assert(offsetof(Obj_e836f30, ptr_58) == 0x58, "ptr_58");
static_assert(offsetof(Obj_e836f30, ptr_60) == 0x60, "ptr_60");
static_assert(offsetof(Obj_e836f30, ptr_68) == 0x68, "ptr_68");
static_assert(offsetof(Obj_e836f30, ptr_70) == 0x70, "ptr_70");
static_assert(offsetof(Obj_e836f30, atomic_78) == 0x78, "atomic_78");
static_assert(offsetof(Obj_e836f30, ptr_88) == 0x88, "ptr_88");
static_assert(sizeof(Obj_e836f30) == 0x90, "Obj_e836f30 size");

// Element structure stored in the array at +0x20 (each 0x30 bytes).
struct alignas(16) Element_e836f30 {
    void*       elem_ptr00;   // +0x00
    void*       elem_ptr08;   // +0x08
    char        data_10[0x20]; // +0x10..0x2f (xmm data)
};

static_assert(offsetof(Element_e836f30, elem_ptr00) == 0x00, "elem_ptr00");
static_assert(offsetof(Element_e836f30, elem_ptr08) == 0x08, "elem_ptr08");
static_assert(sizeof(Element_e836f30) == 0x30, "Element_e836f30 size");

// Stack frame temporary structure (rbp-0x30, 0x30 bytes) written to elements.
struct alignas(16) TempFrame_e836f30 {
    void*       frame_ptr00;  // +0x00 (rbp-0x30)
    void*       frame_ptr08;  // +0x08 (rbp-0x28)
    char        xmm0_10[0x10]; // +0x10..0x1f (rbp-0x20)
    char        xmm1_20[0x10]; // +0x20..0x2f (rbp-0x10)
    uint64_t    qword_m10;     // +0x30 (rbp-0x10)
    uint64_t    qword_m8;      // +0x38 (rbp-0x8)
};

static_assert(sizeof(TempFrame_e836f30) == 0x40, "TempFrame_e836f30 size");

// Boundary callees (forward declarations for native::Boundary wrappers).
// sub_a7aaf0(void* rcx, int edx, uintptr_t r8, uintptr_t r9) -> uintptr_t
extern "C" uintptr_t sub_a7aaf0(void* rcx, int edx, uintptr_t r8, uintptr_t r9);
// sub_eea6040(void* rcx, int edx) -> void* (indirect via data_f99ffa0)
using sub_eea6040_fn = void* (*)(void*, int);
// sub_9bc830(int ecx)
extern "C" void sub_9bc830(int ecx);

// Exact x64 Microsoft ABI signature: rcx='this', rdx=2nd, r8=3rd, r9=4th entry CPU registers (r8/r9 preserved for sub_a7aaf0 calls).
extern "C" void sub_e836f30(void* rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

} } // namespace native::d3d12