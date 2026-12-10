#pragma once


namespace native::helpers {

#pragma pack(push, 1)
struct sub_67b47d0_global_1233E1B0 {
    void* vtable;   // +0x00: void* R // vtable pointer
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b47d0_global_1233E1A8 {
    void* vtable;   // +0x00: void* R // vtable pointer
    std::uint8_t pad0x08[0x8];
    void* alloc_fn; // +0x10: void* R // vtable slot 2 (allocator)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b47d0_rdx {
    std::uint16_t word0;   // +0x00: std::uint16_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b47d0_r8 {
    void* vtable[2];       // +0x00: void*[2] R
    std::uint32_t dword10; // +0x10: std::uint32_t R
    std::uint8_t byte14;   // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18: float R
    float f1c;             // +0x1c: float R
    float f20;             // +0x20: float R
    float f24;             // +0x24: float R
    std::uint64_t q28[2];  // +0x28: std::uint64_t[2] R
    std::uint64_t q38[2];  // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    void* ptr80;           // +0x80: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b47d0_r9 {
    void* vtable[2];       // +0x00: void*[2] R
    std::uint32_t dword10; // +0x10: std::uint32_t R
    std::uint8_t byte14;   // +0x14: std::uint8_t R
    std::uint8_t pad0x15[0x3];
    float f18;             // +0x18: float R
    float f1c;             // +0x1c: float R
    float f20;             // +0x20: float R
    float f24;             // +0x24: float R
    std::uint64_t q28[2];  // +0x28: std::uint64_t[2] R
    std::uint64_t q38[2];  // +0x38: std::uint64_t[2] R
    std::uint8_t pad0x48[0x38];
    void* ptr80;           // +0x80: void* R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b47d0_rax {
    void* vtable0;            // +0x000: void* R
    void* vtable1;            // +0x008: void* R/RW
    void* vtable2;            // +0x010: void* R // vtable-call slots
    std::uint8_t pad0x18[0x420];
    std::uint64_t buf438_base;   // +0x438: std::uint64_t R/W  // ring buffer base
    std::uint64_t buf440_cur;    // +0x440: std::uint64_t R/W  // ring buffer current
    std::uint64_t buf448_end;    // +0x448: std::uint64_t R/W  // ring buffer end
    std::uint8_t pad0x450[0x1f8];
    std::uint32_t dword648;      // +0x648: std::uint32_t R
    std::uint8_t pad0x64c[0x4];
    std::uint32_t dword650;      // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0xfc];
    std::uint32_t dword750;      // +0x750: std::uint32_t R
    std::uint8_t pad0x754[0x4];
    std::uint64_t q758;          // +0x758: std::uint64_t R/W
    std::uint64_t q760;          // +0x760: std::uint64_t R
    std::uint32_t dword768;      // +0x768: std::uint32_t R
    std::uint8_t pad0x76c[0x4];
    std::uint64_t q770;          // +0x770: std::uint64_t R/W
    std::uint64_t q778;          // +0x778: std::uint64_t R
    std::uint32_t dword780;      // +0x780: std::uint32_t R
    std::uint8_t pad0x784[0x4];
    std::uint32_t dword788;      // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0xcc];
    std::uint32_t dword858;      // +0x858: std::uint32_t R
    std::uint8_t pad0x85c[0x4];
    std::uint64_t q860;          // +0x860: std::uint64_t R/W
    std::uint64_t q868;          // +0x868: std::uint64_t R
    std::uint8_t pad0x870[0x30];
    std::uint64_t q8a0;          // +0x8a0: std::uint64_t R
    std::uint64_t q8a8;          // +0x8a8: std::uint64_t R/W
    std::uint64_t q8b0;          // +0x8b0: std::uint64_t R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b47d0_rbp {
    std::uint8_t save0[0x1e];
    std::int16_t word1e;     // +0x1e: std::int16_t W
    std::uint8_t save20[0x20];
    std::uint8_t save40[0x10];
    std::uint8_t save50[0x10];
    std::uint8_t save60[0x10];
    std::uint64_t q70;        // +0x70: std::uint64_t W
    std::uint8_t pad0x78[0x7];
    std::uint8_t byte7f;      // +0x7f: std::uint8_t R/W  // flag from vtable call
    std::uint64_t q80;        // +0x80: std::uint64_t W  // cookie
    std::uint8_t pad0x88[0x68];
    std::uint64_t qf0;        // +0xf0: std::uint64_t R  // saved rdi (src1)
    std::uint64_t qf8;        // +0xf8: std::uint64_t R  // saved rdi (src2)
};
#pragma pack(pop)

static_assert(offsetof(sub_67b47d0_global_1233E1B0, vtable) == 0x0, "sub_67b47d0 global_1233E1B0+0x0");
static_assert(sizeof(sub_67b47d0_global_1233E1B0) >= 0x8, "sub_67b47d0 global_1233E1B0 sizeof");

static_assert(offsetof(sub_67b47d0_global_1233E1A8, vtable) == 0x0, "sub_67b47d0 global_1233E1A8+0x0");
static_assert(offsetof(sub_67b47d0_global_1233E1A8, alloc_fn) == 0x10, "sub_67b47d0 global_1233E1A8+0x10");
static_assert(sizeof(sub_67b47d0_global_1233E1A8) >= 0x18, "sub_67b47d0 global_1233E1A8 sizeof");

static_assert(offsetof(sub_67b47d0_rdx, word0) == 0x0, "sub_67b47d0 rdx+0x0");
static_assert(sizeof(sub_67b47d0_rdx) >= 0x2, "sub_67b47d0 rdx sizeof");

static_assert(offsetof(sub_67b47d0_r8, vtable) == 0x0, "sub_67b47d0 r8+0x0");
static_assert(offsetof(sub_67b47d0_r8, dword10) == 0x10, "sub_67b47d0 r8+0x10");
static_assert(offsetof(sub_67b47d0_r8, byte14) == 0x14, "sub_67b47d0 r8+0x14");
static_assert(offsetof(sub_67b47d0_r8, f18) == 0x18, "sub_67b47d0 r8+0x18");
static_assert(offsetof(sub_67b47d0_r8, f1c) == 0x1c, "sub_67b47d0 r8+0x1c");
static_assert(offsetof(sub_67b47d0_r8, f20) == 0x20, "sub_67b47d0 r8+0x20");
static_assert(offsetof(sub_67b47d0_r8, f24) == 0x24, "sub_67b47d0 r8+0x24");
static_assert(offsetof(sub_67b47d0_r8, q28) == 0x28, "sub_67b47d0 r8+0x28");
static_assert(offsetof(sub_67b47d0_r8, q38) == 0x38, "sub_67b47d0 r8+0x38");
static_assert(offsetof(sub_67b47d0_r8, ptr80) == 0x80, "sub_67b47d0 r8+0x80");
static_assert(sizeof(sub_67b47d0_r8) >= 0x88, "sub_67b47d0 r8 sizeof");

static_assert(offsetof(sub_67b47d0_r9, vtable) == 0x0, "sub_67b47d0 r9+0x0");
static_assert(offsetof(sub_67b47d0_r9, dword10) == 0x10, "sub_67b47d0 r9+0x10");
static_assert(offsetof(sub_67b47d0_r9, byte14) == 0x14, "sub_67b47d0 r9+0x14");
static_assert(offsetof(sub_67b47d0_r9, f18) == 0x18, "sub_67b47d0 r9+0x18");
static_assert(offsetof(sub_67b47d0_r9, f1c) == 0x1c, "sub_67b47d0 r9+0x1c");
static_assert(offsetof(sub_67b47d0_r9, f20) == 0x20, "sub_67b47d0 r9+0x20");
static_assert(offsetof(sub_67b47d0_r9, f24) == 0x24, "sub_67b47d0 r9+0x24");
static_assert(offsetof(sub_67b47d0_r9, q28) == 0x28, "sub_67b47d0 r9+0x28");
static_assert(offsetof(sub_67b47d0_r9, q38) == 0x38, "sub_67b47d0 r9+0x38");
static_assert(offsetof(sub_67b47d0_r9, ptr80) == 0x80, "sub_67b47d0 r9+0x80");
static_assert(sizeof(sub_67b47d0_r9) >= 0x88, "sub_67b47d0 r9 sizeof");

static_assert(offsetof(sub_67b47d0_rax, vtable0) == 0x0, "sub_67b47d0 rax+0x0");
static_assert(offsetof(sub_67b47d0_rax, vtable1) == 0x8, "sub_67b47d0 rax+0x8");
static_assert(offsetof(sub_67b47d0_rax, vtable2) == 0x10, "sub_67b47d0 rax+0x10");
static_assert(offsetof(sub_67b47d0_rax, buf438_base) == 0x438, "sub_67b47d0 rax+0x438");
static_assert(offsetof(sub_67b47d0_rax, buf440_cur) == 0x440, "sub_67b47d0 rax+0x440");
static_assert(offsetof(sub_67b47d0_rax, buf448_end) == 0x448, "sub_67b47d0 rax+0x448");
static_assert(offsetof(sub_67b47d0_rax, dword648) == 0x648, "sub_67b47d0 rax+0x648");
static_assert(offsetof(sub_67b47d0_rax, dword650) == 0x650, "sub_67b47d0 rax+0x650");
static_assert(offsetof(sub_67b47d0_rax, dword750) == 0x750, "sub_67b47d0 rax+0x750");
static_assert(offsetof(sub_67b47d0_rax, q758) == 0x758, "sub_67b47d0 rax+0x758");
static_assert(offsetof(sub_67b47d0_rax, q760) == 0x760, "sub_67b47d0 rax+0x760");
static_assert(offsetof(sub_67b47d0_rax, dword768) == 0x768, "sub_67b47d0 rax+0x768");
static_assert(offsetof(sub_67b47d0_rax, q770) == 0x770, "sub_67b47d0 rax+0x770");
static_assert(offsetof(sub_67b47d0_rax, q778) == 0x778, "sub_67b47d0 rax+0x778");
static_assert(offsetof(sub_67b47d0_rax, dword780) == 0x780, "sub_67b47d0 rax+0x780");
static_assert(offsetof(sub_67b47d0_rax, dword788) == 0x788, "sub_67b47d0 rax+0x788");
static_assert(offsetof(sub_67b47d0_rax, dword858) == 0x858, "sub_67b47d0 rax+0x858");
static_assert(offsetof(sub_67b47d0_rax, q860) == 0x860, "sub_67b47d0 rax+0x860");
static_assert(offsetof(sub_67b47d0_rax, q868) == 0x868, "sub_67b47d0 rax+0x868");
static_assert(offsetof(sub_67b47d0_rax, q8a0) == 0x8a0, "sub_67b47d0 rax+0x8a0");
static_assert(offsetof(sub_67b47d0_rax, q8a8) == 0x8a8, "sub_67b47d0 rax+0x8a8");
static_assert(offsetof(sub_67b47d0_rax, q8b0) == 0x8b0, "sub_67b47d0 rax+0x8b0");
static_assert(sizeof(sub_67b47d0_rax) >= 0x8b8, "sub_67b47d0 rax sizeof");

static_assert(offsetof(sub_67b47d0_rbp, word1e) == 0x1e, "sub_67b47d0 rbp+0x1e");
static_assert(offsetof(sub_67b47d0_rbp, q70) == 0x70, "sub_67b47d0 rbp+0x70");
static_assert(offsetof(sub_67b47d0_rbp, byte7f) == 0x7f, "sub_67b47d0 rbp+0x7f");
static_assert(offsetof(sub_67b47d0_rbp, q80) == 0x80, "sub_67b47d0 rbp+0x80");
static_assert(offsetof(sub_67b47d0_rbp, qf0) == 0xf0, "sub_67b47d0 rbp+0xf0");
static_assert(offsetof(sub_67b47d0_rbp, qf8) == 0xf8, "sub_67b47d0 rbp+0xf8");
static_assert(sizeof(sub_67b47d0_rbp) >= 0x100, "sub_67b47d0 rbp sizeof");

uintptr_t sub_67b47d0(void* self, void* a2, void* a3, void* a4, void* a5, void* a6);

} // namespace native::helpers