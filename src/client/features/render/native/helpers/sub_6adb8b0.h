#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6adb8b0, reverse-engineered from the disassembly
// of [0x6adb8b0, 0x6adbfef), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are chosen by the lift.
//
// One struct per base register that is dereferenced in this function:
//   rbp  - the caller's this object (argument rcx), copied to rbx at 0x6adb8d3.
//   rdi  - the freshly allocated 0x58-byte object (return of the allocator at 0x6adb8e9).
//   rsi  - the second argument (rdx at entry), read at +0x4, +0x5, +0x9, +0xA, +0xC..0x1F, +0x1C.
//   rax  - temporary objects held in stack slots (refcounted handles, +8 refcount).
//
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the caller's this object). Dereferenced at +0x140 to
// obtain a vtable object, then read via vtable slots. Also read via fields +0xE0..+0x138
// as intrusive_ptr-style handles (pointer + refcount).
#pragma pack(push, 1)
struct sub_6adb8b0_this {
    std::uint8_t pad0x00[0xe0];   // +0x00..+0xdf padding (no observed access)
    void* f_e0;   // +0xe0: void* R  (0x6adb927:R, 0x6adb969:R)  vtable-slot source object
    void* f_e8;   // +0xe8: void* R  (0x6adb94e:R, 0x6adbf98:R)  refcounted handle
    std::uint8_t pad0xf0[0x8];   // +0xf0..+0xf7 padding (no observed access)
    void* f_f8;   // +0xf8: void* R  (0x6adba86:R, 0x6adbb5a:R, 0x6adbb13:R, 0x6adbef3:R) refcounted handle
    std::uint8_t pad0x100[0x8];  // +0x100..+0x107 padding (no observed access)
    std::uint8_t pad0x108[0x8];  // +0x108..+0x10f padding (no observed access)
    void* f_110;  // +0x110: void* R  (0x6adb937:R, 0x6adb998:R, 0x6adb9e3:R, 0x6adbbdf:R, 0x6adbd9d:R) refcounted handle
    void* f_118;  // +0x118: void* R  (0x6adb97c:R, 0x6adbbc4:R, 0x6adbbd4:R, 0x6adbd7b:R, 0x6adbf61:R) refcounted handle
    void* f_120;  // +0x120: void* R  (0x6adb9c2:R, 0x6adba68:R, 0x6adbc63:R, 0x6adbd04:R) refcounted handle
    void* f_128;  // +0x128: void* R  (0x6adba01:R, 0x6adba6f:R, 0x6adbce9:R, 0x6adbf2a:R) refcounted handle
    void* f_130;  // +0x130: void* R  (0x6adbacf:R, 0x6adbb20:R, 0x6adbb34:R, 0x6adbb93:R, 0x6adbc8a:R, 0x6adbe55:R) refcounted handle
    void* f_138;  // +0x138: void* R  (0x6adbaf2:R, 0x6adbb78:R, 0x6adbbf2:R, 0x6adbc7f:R, 0x6adbe3a:R, 0x6adbeb5:R) refcounted handle
    void* f_140;  // +0x140: void* R/W  (0x6adb918:W, 0x6adb9b8:R, 0x6adba3d:R, 0x6adbac0:R, 0x6adbb02:R, 0x6adbbb3:R, 0x6adbc30:R, 0x6adbd67:R, 0x6adbdf6:R, 0x6adbebc:R) vtable object
    std::uint64_t f_148;   // +0x148: std::uint64_t W  (0x6adb8c5:W)  frame marker / cookie
};
#pragma pack(pop)

// Struct for base register rdi (the freshly allocated 0x58-byte object).
#pragma pack(push, 1)
struct sub_6adb8b0_alloc {
    void* f0[2];   // +0x00: void*[2]  vtable object (written by the allocator, then read by sub_6adc170 / sub_6adc550 at rcx=rdi)
    void* f10[2];  // +0x10: void*[2] W  (0x6adb90a:W)  zeroed at 0x6adb90a
    void* f20[2];  // +0x20: void*[2] R/W  (0x6adbae2:R, 0x6adbb42:RW)  vector begin/end (end incremented by 0x10)
    void* f30[2];  // +0x30: void*[2] W  (0x6adb902:W)  zeroed at 0x6adb902
    void* f40[2];  // +0x40: void*[2] W  (0x6adb8fe:W)  zeroed at 0x6adb8fe
    std::uint32_t f50;   // +0x50: std::uint32_t W  (0x6adb911:W)  zeroed at 0x6adb911
};
#pragma pack(pop)

// Struct for base register rsi (the second function argument). Read-only field accesses.
#pragma pack(push, 1)
struct sub_6adb8b0_arg2 {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;    // +0x4:  std::uint8_t R  (0x6adbc2a:R)  compared to 1
    std::uint8_t f5;    // +0x5:  std::uint8_t R  (0x6adbca7:R)  compared to 1
    std::uint8_t pad0x06[0x3];  // +0x06..+0x08 padding (no observed access)
    std::uint8_t f9;    // +0x9:  std::uint8_t R  (0x6adbaca:R)  passed as r9b to sub_6b05060
    std::uint8_t f_a;   // +0xa:  std::uint8_t R  (0x6adb922:R)  passed as r8b to sub_6adc170
    std::uint8_t pad0x0b[0x1]; // +0x0b padding (no observed access)
    std::uint64_t f_c[2];    // +0xc:  std::uint64_t[2] R  (0x6adbcc3:R)  16 bytes copied into the new object
    std::uint8_t f_1c;  // +0x1c: void* R  (0x6adbcbb:R)  stored to stack, passed to sub_6add0f0
};
#pragma pack(pop)

// Struct for base register rax (temporary refcounted handles in stack slots). +8 is a
// refcount (lock inc/dec), +0xC a second refcount (lock dec), slot 0/1 are vtable slots.
#pragma pack(push, 1)
struct sub_6adb8b0_handle {
    void* f0[2];   // +0x00: void*[2] R/W  vtable object
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] W  (0x6adb90a:W)  zeroed slot
};
#pragma pack(pop)

static_assert(offsetof(sub_6adb8b0_this, f_e0) == 0xe0, "sub_6adb8b0_this+0xe0 field");
static_assert(offsetof(sub_6adb8b0_this, f_e8) == 0xe8, "sub_6adb8b0_this+0xe8 field");
static_assert(offsetof(sub_6adb8b0_this, f_f8) == 0xf8, "sub_6adb8b0_this+0xf8 field");
static_assert(offsetof(sub_6adb8b0_this, f_110) == 0x110, "sub_6adb8b0_this+0x110 field");
static_assert(offsetof(sub_6adb8b0_this, f_118) == 0x118, "sub_6adb8b0_this+0x118 field");
static_assert(offsetof(sub_6adb8b0_this, f_120) == 0x120, "sub_6adb8b0_this+0x120 field");
static_assert(offsetof(sub_6adb8b0_this, f_128) == 0x128, "sub_6adb8b0_this+0x128 field");
static_assert(offsetof(sub_6adb8b0_this, f_130) == 0x130, "sub_6adb8b0_this+0x130 field");
static_assert(offsetof(sub_6adb8b0_this, f_138) == 0x138, "sub_6adb8b0_this+0x138 field");
static_assert(offsetof(sub_6adb8b0_this, f_140) == 0x140, "sub_6adb8b0_this+0x140 field");
static_assert(offsetof(sub_6adb8b0_this, f_148) == 0x148, "sub_6adb8b0_this+0x148 field");
static_assert(sizeof(sub_6adb8b0_this) >= 0x150, "sub_6adb8b0_this sizeof lower bound");

static_assert(offsetof(sub_6adb8b0_alloc, f0) == 0x0, "sub_6adb8b0_alloc+0x0 field");
static_assert(offsetof(sub_6adb8b0_alloc, f10) == 0x10, "sub_6adb8b0_alloc+0x10 field");
static_assert(offsetof(sub_6adb8b0_alloc, f20) == 0x20, "sub_6adb8b0_alloc+0x20 field");
static_assert(offsetof(sub_6adb8b0_alloc, f30) == 0x30, "sub_6adb8b0_alloc+0x30 field");
static_assert(offsetof(sub_6adb8b0_alloc, f40) == 0x40, "sub_6adb8b0_alloc+0x40 field");
static_assert(offsetof(sub_6adb8b0_alloc, f50) == 0x50, "sub_6adb8b0_alloc+0x50 field");
static_assert(sizeof(sub_6adb8b0_alloc) >= 0x54, "sub_6adb8b0_alloc sizeof lower bound");

static_assert(offsetof(sub_6adb8b0_arg2, f4) == 0x4, "sub_6adb8b0_arg2+0x4 field");
static_assert(offsetof(sub_6adb8b0_arg2, f5) == 0x5, "sub_6adb8b0_arg2+0x5 field");
static_assert(offsetof(sub_6adb8b0_arg2, f9) == 0x9, "sub_6adb8b0_arg2+0x9 field");
static_assert(offsetof(sub_6adb8b0_arg2, f_a) == 0xa, "sub_6adb8b0_arg2+0xa field");
static_assert(offsetof(sub_6adb8b0_arg2, f_c) == 0xc, "sub_6adb8b0_arg2+0xc field");
static_assert(offsetof(sub_6adb8b0_arg2, f_1c) == 0x1c, "sub_6adb8b0_arg2+0x1c field");
static_assert(sizeof(sub_6adb8b0_arg2) >= 0x1d, "sub_6adb8b0_arg2 sizeof lower bound");

static_assert(offsetof(sub_6adb8b0_handle, f0) == 0x0, "sub_6adb8b0_handle+0x0 field");
static_assert(offsetof(sub_6adb8b0_handle, f10) == 0x10, "sub_6adb8b0_handle+0x10 field");
static_assert(sizeof(sub_6adb8b0_handle) >= 0x18, "sub_6adb8b0_handle sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = this object, rdx = second argument.
// Return value: the original this pointer (rax = rbx at 0x6adbfcf).
uintptr_t sub_6adb8b0(void* self, void* arg2);

} // namespace native::helpers
