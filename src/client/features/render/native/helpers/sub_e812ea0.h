#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e812ea0, reverse-engineered from the disassembly
// of [0xe812ea0, 0xe8130cf), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced. Each struct is packed (#pragma
// pack(1)) so every declared field sits exactly at its observed offset and
// offsetof() matches it. The real object may have compiler-inserted alignment
// padding, so sizeof is a lower bound, not an exact size.

// Scratch string object built by sub_e806960 at rbp-0x28 (32 bytes).
// Access pattern proves layout: { char* ptr @0x00; u64 size @0x10; u64 cap @0x18 }.
#pragma pack(push, 1)
struct Scratch32 {
    void* ptr;                 // +0x00: void*   R/W  (0xe812f54:R, 0xe813017:R via rdx, 0xe813061:R)
    std::uint8_t pad0x08[0x8]; // +0x08..+0x0F padding to match observed offset 0x10
    std::uint64_t size;        // +0x10: u64     R/W  (0xe812f01:R cmp, 0xe813079:W dword)
    std::uint64_t cap;         // +0x18: u64     R/W  (0xe812f01:R, 0xe813080:W dword, 0xe813083:W dword)
};
#pragma pack(pop)

// Struct for base register rcx/rbx (this / RendererContextD3D12, dereferenced in this function).
#pragma pack(push, 1)
struct sub_e812ea0_rcx {
    std::uint8_t pad0x00[0x238];          // +0x00..+0x237 padding (no observed access)
    void* vtableSlot0;                    // +0x238: void*   R   (0xe812eea:R)  vtable-call slot 0
    std::uint8_t pad0x240[0x19d18];       // +0x240..+0x19f57 padding (no observed access)
    void* tableB;                         // +0x19f58: void*  R   (0xe812fe8:R base, 0xe812fef:R base)
    std::uint8_t pad0x19f60[0x3c3aa98];   // +0x19f60..+0x3c549f7 padding (no observed access)
    void* tableA;                         // +0x3c549f8: void* R   (0xe812f9c:R base)
};
#pragma pack(pop)

// TableA: pointee of rcx->tableA (0x3c549f8).
// +0x08: u16 count; +0x10: u64 bitmask[] indexed by (idx >> 6), stride 8;
// +0x8210: u16 entries[] indexed by count, stride 2; +0x210/+0x214: u32[] indexed by idx, stride 8.
#pragma pack(push, 1)
struct sub_e812ea0_tableA {
    std::uint8_t pad0x00[0x08];
    std::uint16_t count;                  // +0x08: u16 R/W  (0xe812fc6:R, 0xe812fd4:W)
    std::uint8_t pad0x0a[0x8212 - 0x0a];  // +0x0a..+0x8211 padding (entries array starts at 0x8210)
};
#pragma pack(pop)
static_assert(offsetof(sub_e812ea0_tableA, count) == 0x08, "sub_0xe812ea0 tableA+0x08 field");
static_assert(sizeof(sub_e812ea0_tableA) >= 0x8212, "sub_0xe812ea0 tableA sizeof lower bound");

// TableB: pointee of rcx->tableB (0x19f58).
// +0x30: void* f30 (vtable object, slot 26 called through it);
// +0x38: void* f38 (vtable object, slot 26 called through it);
// +0x40: u16 countB; +0x48: u64 bitmask2[] indexed by (idx>>6), stride 8;
// +0x8248: u16 entries2[] indexed by countB, stride 2;
// +0x248/+0x24C: u32[] indexed by idx, stride 8.
#pragma pack(push, 1)
struct sub_e812ea0_tableB {
    std::uint8_t pad0x00[0x30];
    void* f30;                            // +0x30: void* R   (0xe812ff9:R) vtable object
    void* f38;                            // +0x38: void* R   (0xe813013:R, 0xe813061:R) vtable object
    std::uint16_t countB;                 // +0x40: u16 R/W  (0xe813035:R, 0xe813043:W)
    std::uint8_t pad0x42[0x824a - 0x42];  // +0x42..+0x8249 padding (arrays live here)
    // +0x8248: u16 entries2[countB] (variable length, accessed via pointer arithmetic)
};
#pragma pack(pop)
static_assert(offsetof(sub_e812ea0_tableB, f30) == 0x30, "sub_0xe812ea0 tableB+0x30 field");
static_assert(offsetof(sub_e812ea0_tableB, f38) == 0x38, "sub_0xe812ea0 tableB+0x38 field");
static_assert(offsetof(sub_e812ea0_tableB, countB) == 0x40, "sub_0xe812ea0 tableB+0x40 field");
static_assert(sizeof(sub_e812ea0_tableB) >= 0x824a, "sub_0xe812ea0 tableB sizeof lower bound");

// vtable slot 26 function type, called via the guarded-indirect-call thunk.
// this = tableB->f30 object, rdx = 1, r8 = &scratch buffer, return = rax.
using sub_e812ea0_vtable26 = std::uintptr_t (*)(void* self, std::uintptr_t a2, void* buf);

// Callee declarations (lift-set callees called through their native symbols).
extern "C" void* sub_e806960(void* out, const void* src);                       // 0xe806960
extern "C" std::uintptr_t sub_e812740(void* self, void* a2, void* a3, void* a4,  // 0xe812740
                                     void* s78, void* s80, void* sF0,
                                     std::uint16_t sF8, std::uint32_t s100);
extern "C" void* sub_e935700(void* a0);                                         // 0xe935700

// Exact x64 ABI signature of 0xe812ea0 (rcx=self, edx=a1, r8d=a2, r9d=a3).
uintptr_t sub_e812ea0(void* self, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);

} // namespace native::helpers