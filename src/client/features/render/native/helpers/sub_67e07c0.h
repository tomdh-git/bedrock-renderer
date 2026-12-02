#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_67e07c0, reverse-engineered from the disassembly
// of [0x67e07c0, 0x67e0cb6), Minecraft Windows 1.26.62.01.
// Field names/meanings assigned from the access pattern; offsets/widths/signedness
// come straight from the instruction operands.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rsi (return value of sub_5aba5c0, the thread-local frame data)
// Large structure with multiple pool/vector descriptors at various offsets.
// Field f<hex> is at offset 0x<hex> relative to the object base (the value returned by
// sub_5aba5c0 / ThreadLocalObject_get).
#pragma pack(push, 1)
struct sub_67e07c0_rsi {
    std::uint8_t pad0x000[0x108];
    void* f108;   // // +0x108: void* R  (R/W cited: 0x67e07e6:R)
    std::uint8_t pad0x110[0x378];
    std::uint64_t f488;   // // +0x488: std::uint64_t R/W  (R/W cited: 0x67e0949:R, 0x67e0986:RW)
    std::uint8_t pad0x490[0xE8];
    std::uint64_t f578;   // // +0x578: std::uint64_t R/W  (R/W cited: 0x67e0949:R, 0x67e0986:RW)
    std::uint8_t pad0x580[0xC8];
    std::uint64_t f648;   // // +0x648: std::uint64_t R/W  (R/W cited: 0x67e084b:R, 0x67e0871:R)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67e0898:R)
    std::uint8_t pad0x654[0x24];
    std::uint64_t f678;   // // +0x678: std::uint64_t R/W  (R/W cited: 0x67e0a02:R, 0x67e0a2e:RW)
    std::uint64_t f680;   // // +0x680: std::uint64_t R/W  (R/W cited: 0x67e0a02:R, 0x67e0a30:RW)
    std::uint64_t f688;   // // +0x688: std::uint64_t R/W  (R/W cited: 0x67e0a09:R)
    std::uint8_t pad0x690[0xC0];
    std::uint64_t f750;   // // +0x750: std::uint64_t R/W  (R/W cited: 0x67e0a9c:R, 0x67e0aff:RW)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/W  (R/W cited: 0x67e0a9c:R, 0x67e0aff:RW)
    std::uint64_t f760;   // // +0x760: std::uint64_t R/W  (R/W cited: 0x67e0aa3:R)
    std::uint64_t f768;   // // +0x768: std::uint64_t R/W  (R/W cited: 0x67e09cd:R)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/W  (R/W cited: 0x67e0949:R, 0x67e0986:RW)
    std::uint64_t f778;   // // +0x778: std::uint64_t R/W  (R/W cited: 0x67e0950:R)
    std::uint64_t f780;   // // +0x780: std::uint64_t R/W  (R/W cited: 0x67e0821:R)
    std::uint64_t f788;   // // +0x788: std::uint64_t R/W  (R/W cited: 0x67e0830:R)
    std::uint8_t pad0x790[0x98];
    std::uint64_t f828;   // // +0x828: std::uint64_t R/W  (R/W cited: 0x67e0b6e:R, 0x67e0b81:RW)
    std::uint64_t f830;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67e0b6e:R, 0x67e0b81:RW)
    std::uint64_t f838;   // // +0x838: std::uint64_t R/W  (R/W cited: 0x67e0b75:R)
    std::uint8_t pad0x840[0x60];
    std::uint64_t f8a0;   // // +0x8A0: std::uint64_t R/W  (R/W cited: 0x67e08cc:R, 0x67e08ec:R)
    std::uint64_t f8a8;   // // +0x8A8: std::uint64_t R/W  (R/W cited: 0x67e08cc:R, 0x67e08da:R, 0x67e08e2:RW)
    std::uint64_t f8b0;   // // +0x8B0: std::uint64_t R/W  (R/W cited: 0x67e08d3:R)
};
#pragma pack(pop)

// Struct for base register rdi (source item, argument a3, dereferenced in this function)
// The source data being pushed into various pools. 0xA0+ bytes.
#pragma pack(push, 1)
struct sub_67e07c0_rdi {
    std::uint16_t f00;   // // +0x00: std::uint16_t R  (R/W cited: 0x67e08dc:R)
    std::uint8_t pad0x02[0xE];
    float f10[4];   // // +0x10: float[4] R/W
    float f20[4];   // // +0x20: float[4] R/W
    float f30[4];   // // +0x30: float[4] R/W
    std::uint32_t f40;   // // +0x40: std::uint32_t R/W
    std::uint8_t pad0x44[0xC];
    std::uint32_t f50;   // // +0x50: std::uint32_t R/W  (R/W cited: 0x67e0aac:R)
    std::uint8_t pad0x54[0x4];
    float f58;   // // +0x58: float R/W
    float f5c;   // // +0x5C: float R/W
    float f60;   // // +0x60: float R/W
    float f64;   // // +0x64: float R/W
    float f68;   // // +0x68: float R/W
    float f6c;   // // +0x6C: float R/W
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R/W
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R/W  (R/W cited: 0x67e096d:R, 0x67e0974:W, 0x67e097b:W)
    std::uint8_t pad0x90[0x10];
    std::uint64_t fA0[2];   // // +0xA0: std::uint64_t[2] R/W
};
#pragma pack(pop)

// Stack frame layout at RBP (rbp-relative locals area).
#pragma pack(push, 1)
struct sub_67e07c0_rbp {
    std::uint8_t xmm_area[0x77];   // // +0x00..+0x76: W (zeroed by movups)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W
    std::uint64_t f78;   // // +0x78: std::uint64_t W
    std::uint8_t pad0x80[0x50];   // // +0x80..+0xCF padding (no observed access)
    std::uint64_t fd0;   // // +0xD0: std::uint64_t R  (stack input: source item for first pool)
    std::uint64_t fd8;   // // +0xD8: std::uint64_t R  (stack input: source item for second pool)
    std::uint64_t fe0;   // // +0xE0: std::uint64_t R  (stack input: source item for third pool)
    std::uint8_t fE8;   // // +0xE8: std::uint8_t R  (stack input: source item for fourth pool)
};
#pragma pack(pop)

// Static offsets verified against the listing (offsetof static_asserts).
static_assert(offsetof(sub_67e07c0_rsi, f108) == 0x108, "rsi+0x108 field");
static_assert(offsetof(sub_67e07c0_rsi, f488) == 0x488, "rsi+0x488 field");
static_assert(offsetof(sub_67e07c0_rsi, f578) == 0x578, "rsi+0x578 field");
static_assert(offsetof(sub_67e07c0_rsi, f648) == 0x648, "rsi+0x648 field");
static_assert(offsetof(sub_67e07c0_rsi, f650) == 0x650, "rsi+0x650 field");
static_assert(offsetof(sub_67e07c0_rsi, f678) == 0x678, "rsi+0x678 field");
static_assert(offsetof(sub_67e07c0_rsi, f680) == 0x680, "rsi+0x680 field");
static_assert(offsetof(sub_67e07c0_rsi, f688) == 0x688, "rsi+0x688 field");
static_assert(offsetof(sub_67e07c0_rsi, f750) == 0x750, "rsi+0x750 field");
static_assert(offsetof(sub_67e07c0_rsi, f758) == 0x758, "rsi+0x758 field");
static_assert(offsetof(sub_67e07c0_rsi, f760) == 0x760, "rsi+0x760 field");
static_assert(offsetof(sub_67e07c0_rsi, f768) == 0x768, "rsi+0x768 field");
static_assert(offsetof(sub_67e07c0_rsi, f770) == 0x770, "rsi+0x770 field");
static_assert(offsetof(sub_67e07c0_rsi, f778) == 0x778, "rsi+0x778 field");
static_assert(offsetof(sub_67e07c0_rsi, f780) == 0x780, "rsi+0x780 field");
static_assert(offsetof(sub_67e07c0_rsi, f788) == 0x788, "rsi+0x788 field");
static_assert(offsetof(sub_67e07c0_rsi, f828) == 0x828, "rsi+0x828 field");
static_assert(offsetof(sub_67e07c0_rsi, f830) == 0x830, "rsi+0x830 field");
static_assert(offsetof(sub_67e07c0_rsi, f838) == 0x838, "rsi+0x838 field");
static_assert(offsetof(sub_67e07c0_rsi, f8a0) == 0x8A0, "rsi+0x8A0 field");
static_assert(offsetof(sub_67e07c0_rsi, f8a8) == 0x8A8, "rsi+0x8A8 field");
static_assert(offsetof(sub_67e07c0_rsi, f8b0) == 0x8B0, "rsi+0x8B0 field");
static_assert(sizeof(sub_67e07c0_rsi) >= 0x8B1, "rsi sizeof lower bound");

static_assert(offsetof(sub_67e07c0_rdi, f00) == 0x00, "rdi+0x00 field");
static_assert(offsetof(sub_67e07c0_rdi, f10) == 0x10, "rdi+0x10 field");
static_assert(offsetof(sub_67e07c0_rdi, f20) == 0x20, "rdi+0x20 field");
static_assert(offsetof(sub_67e07c0_rdi, f30) == 0x30, "rdi+0x30 field");
static_assert(offsetof(sub_67e07c0_rdi, f40) == 0x40, "rdi+0x40 field");
static_assert(offsetof(sub_67e07c0_rdi, f50) == 0x50, "rdi+0x50 field");
static_assert(offsetof(sub_67e07c0_rdi, f58) == 0x58, "rdi+0x58 field");
static_assert(offsetof(sub_67e07c0_rdi, f5c) == 0x5c, "rdi+0x5c field");
static_assert(offsetof(sub_67e07c0_rdi, f60) == 0x60, "rdi+0x60 field");
static_assert(offsetof(sub_67e07c0_rdi, f64) == 0x64, "rdi+0x64 field");
static_assert(offsetof(sub_67e07c0_rdi, f68) == 0x68, "rdi+0x68 field");
static_assert(offsetof(sub_67e07c0_rdi, f6c) == 0x6c, "rdi+0x6c field");
static_assert(offsetof(sub_67e07c0_rdi, f70) == 0x70, "rdi+0x70 field");
static_assert(offsetof(sub_67e07c0_rdi, f80) == 0x80, "rdi+0x80 field");
static_assert(offsetof(sub_67e07c0_rdi, fA0) == 0xA0, "rdi+0xA0 field");
static_assert(sizeof(sub_67e07c0_rdi) >= 0xA0, "rdi sizeof lower bound");

static_assert(offsetof(sub_67e07c0_rbp, f77) == 0x77, "rbp+0x77 field");
static_assert(offsetof(sub_67e07c0_rbp, f78) == 0x78, "rbp+0x78 field");
static_assert(offsetof(sub_67e07c0_rbp, fd0) == 0xD0, "rbp+0xD0 field");
static_assert(offsetof(sub_67e07c0_rbp, fd8) == 0xD8, "rbp+0xD8 field");
static_assert(offsetof(sub_67e07c0_rbp, fe0) == 0xE0, "rbp+0xE0 field");
static_assert(offsetof(sub_67e07c0_rbp, fE8) == 0xE8, "rbp+0xE8 field");
static_assert(sizeof(sub_67e07c0_rbp) >= 0xE9, "rbp sizeof lower bound");

// Global data RVA constants
static constexpr std::uintptr_t kRvaHeapPtr = 0x1233E1B0;  // allocator object
static constexpr std::uintptr_t kRvaSlot2Thunk = 0xF99FFA0; // sub_eea6040 thunk slot
static_assert(kRvaHeapPtr == 0x1233E1B0, "heap ptr RVA");
static_assert(kRvaSlot2Thunk == 0xF99FFA0, "slot2 thunk RVA");

// Forward declarations of lift-set callees
void* sub_5aba5c0(void* self); // ThreadLocalObject::get
void* sub_675f3b0(void* a0, void* a1); // DrawItem pool +0x780 push (0x58 material record)
void* sub_675fb30(void* a0, void* a1); // DrawItem pool +0x648 push (0x48 transform variant)
void* sub_6760710(void* self, void* a1, void* a2); // vector insert 0x88 stride
void* sub_6760a80(void* self, void* a1, void* a2); // vector insert 0x58 stride
void sub_6760e60(void* self, void* a1); // string-like grow

// Forward declarations of outside-set callees
extern "C" void* sub_1ef6f90(void* a0, void* a1); // 0x1EF6F90 - boundary=stl
extern "C" void* sub_1770a70(void* a0, void* a1); // 0x1770A70 - boundary=stl
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 - boundary=stl

// sub_e869ff0 (0xE869FF0, namespace native::d3d12): element copy (0x78 bytes)
namespace native::d3d12 {
    struct MoveStruct;
    extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

// sub_eec6ec0 (0xEEC6EC0): memcpy thunk
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);

// vtable-slot-2 indirect call: rcx = [0x1233E1B0]->[+0x10], dl = 0x4A flag byte, result al.
using Slot2Fn = std::uint8_t (__cdecl*)(void*, std::uint8_t);

// Signature (x64 Microsoft ABI): RCX = self (unused), RDX = a1 (frame data ptr), R8 = a2 (pool ptr), R9 = a3 (source item)
// Returns void.
void sub_67e07c0(void* self, void* frameData, void* poolPtr, sub_67e07c0_rdi* src);

} // namespace native::helpers
