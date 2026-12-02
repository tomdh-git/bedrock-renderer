#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e86ced0, reverse-engineered from the disassembly
// of [0xe86ced0, 0xe86d48e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred from usage.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field sits exactly at its observed offset
// (packed layout); offsetof() static_asserts pin every offset.

// Struct for base register rcx (dereferenced in this function)
// rcx = a3 (keyframe array object): +0x0=begin ptr, +0x8=end ptr, +0x10=end-ish field
#pragma pack(push, 1)
struct sub_e86ced0_rcx {
    void* begin;      // +0x00: void* R  (R/W cited: 0xe86cfe5:R, 0xe86d040:R, 0xe86d22f:R)
    std::uint64_t end;   // +0x08: std::uint64_t R  (R/W cited: 0xe86cfe8:R) -- 8-byte cmp [rcx+8],rax
    std::uint64_t field10; // +0x10: std::uint64_t R  (R/W cited: 0xe86d237:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function)
// rdx = refcounted object: +0x0=vtable[0]/[1], +0x8=refcount, +0xC=refcount2
#pragma pack(push, 1)
struct sub_e86ced0_rdx {
    void* vtable[2];   // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe86d0f3:W, 0xe86d138:R, 0xe86d14d:R)
    // +0x08: refcount (8-byte RW via lock dec [rbx+8] and [rdi+8])
    // +0x0c: refcount2 (4-byte RW via lock dec [rbx+0xC] and [rdi+0xC])
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function)
// r10 = rdx-8 pointer into keyframe array during binary search
#pragma pack(push, 1)
struct sub_e86ced0_r10 {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    float f4;   // +0x04: float R  (R/W cited: 0xe86d3da:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function)
// r13 = a3 (keyframe array): +0x0=begin, +0x8=end
#pragma pack(push, 1)
struct sub_e86ced0_r13 {
    std::uint64_t begin;   // +0x00: std::uint64_t R  (R/W cited: 0xe86d39e:R)
    std::uint64_t end;     // +0x08: std::uint64_t R  (R/W cited: 0xe86d3a2:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function)
// r14 = count*4 used as size argument to allocator vtable[1]
#pragma pack(push, 1)
struct sub_e86ced0_r14 {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t f27;   // +0x27: std::uint8_t R  (R/W cited: 0xe86d035:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function)
// rax = vtable/object pointer during indirect calls
#pragma pack(push, 1)
struct sub_e86ced0_rax {
    void* f0;   // +0x00: void* R/RW // vtable or object pointer (R/W cited: 0xe86cfee:R, 0xe86d101:R, 0xe86d104:R, 0xe86d116:R, 0xe86d13b:R, 0xe86d2b9:R)
    void* f8;   // +0x08: void* R/RW // vtable[1] or object field (R/W cited: 0xe86d043:R, 0xe86d0fb:RW, 0xe86d119:R, 0xe86d150:R, 0xe86d2bc:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame)
// rbp = rsp+0x80, all locals at positive offsets from rbp
#pragma pack(push, 1)
struct sub_e86ced0_rbp {
    std::uint8_t pad0x00[0x60];   // +0x00..+0x5f padding (no observed access)
    void* slot;          // +0x60: void* R // Slot object for sub_5a4c340/sub_5a4c4f0 (R/W cited: 0xe86cfc5:R, 0xe86d0a9:R, 0xe86d1df:R)
    void* f68;           // +0x68: void* R // object for destructor call (R/W cited: 0xe86d08d:R, 0xe86d1d6:R)
    void* f70;           // +0x70: void* R // null-checked object (R/W cited: 0xe86d076:R)
    std::uint8_t pad0x78[0x18];   // +0x78..+0x8f padding (no observed access)
    void* f90;           // +0x90: void* R/W // string pointer "RenderDragon Curve Texture" (R/W cited: 0xe86d16d:W, 0xe86d17f:R)
    std::uint64_t f98;   // +0x98: std::uint64_t W  (R/W cited: 0xe86d174:W)
    std::uint8_t fa0;    // +0xa0: std::uint8_t R/W  (R/W cited: 0xe86d0ca:R, 0xe86d0de:R, 0xe86d0e8:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // +0xa8: std::uint64_t R  (R/W cited: 0xe86d126:R)
    std::uint8_t fb0;    // +0xb0: std::uint8_t R/W  (R/W cited: 0xe86cf91:W, 0xe86cfc9:R, 0xe86d0ba:R)
    std::uint8_t pad0xb1[0x3];   // +0xb1..+0xb3 padding (no observed access)
    std::uint32_t fb4;   // +0xb4: std::uint32_t W  (R/W cited: 0xe86cf83:W)
    std::uint64_t fb8;   // +0xb8: std::uint64_t W  (R/W cited: 0xe86cf3d:W)
    std::uint32_t fc0;   // +0xc0: std::uint32_t W  (R/W cited: 0xe86cf48:W)
    std::uint32_t fc4;   // +0xc4: std::uint32_t W  (R/W cited: 0xe86cf52:W)
    void* fc8;           // +0xc8: void* R/W // string "Curve Te" (R/W cited: 0xe86cfad:W, 0xe86d1f7:R)
    std::uint64_t fd0;   // +0xd0: std::uint64_t W  (R/W cited: 0xe86cf5c:W)
    std::uint64_t fd8;   // +0xd8: std::uint64_t W  (R/W cited: 0xe86cf98:W)
    void* fe0;           // +0xe0: void* R/W // buffer/string (R/W cited: 0xe86cf67:W, 0xe86d1ea:R)
    std::uint32_t fe8;   // +0xe8: std::uint32_t W  (R/W cited: 0xe86cf72:W)
    std::uint8_t pad0xec[0x1];   // +0xec..+0xec padding (no observed access)
    std::uint8_t fed;    // +0xed: std::uint8_t W  (R/W cited: 0xe86cf7c:W)
    std::uint8_t pad0xee[0x2];   // +0xee..+0xef padding (no observed access)
    void* ff0;           // +0xf0: void* R/W // allocated buffer (R/W cited: 0xe86d009:W, 0xe86d18f:R, 0xe86d2df:W)
    std::uint8_t ff8;    // +0xf8: std::uint8_t W  (R/W cited: 0xe86d30c:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint64_t f100;  // +0x100: std::uint64_t R/W // buffer end (R/W cited: 0xe86d010:W, 0xe86d1a2:R, 0xe86d2ea:W)
    std::uint8_t pad0x108[0x8];   // +0x108..+0x10f padding (no observed access)
    void* f110;          // +0x110: void* R/W // a3 keyframe array (R/W cited: 0xe86cf30:W, 0xe86cfde:R, 0xe86d199:R, 0xe86d334:R)
    std::uint64_t f118;  // +0x118: std::uint64_t W  (R/W cited: 0xe86cf21:W)
    std::uint8_t f120;   // +0x120: std::uint8_t R/W // saved xmm6 (R/W cited: 0xe86cf1a:W, 0xe86d268:R)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // +0x130: std::uint8_t R/W // saved xmm7 (R/W cited: 0xe86cf13:W, 0xe86d26f:R)
    std::uint8_t pad0x131[0xf];   // +0x131..+0x13f padding (no observed access)
    std::uint8_t f140;   // +0x140: std::uint8_t R/W // saved xmm8 (R/W cited: 0xe86cf0b:W, 0xe86d276:R)
    std::uint8_t pad0x141[0xf];   // +0x141..+0x14f padding (no observed access)
    std::uint8_t f150;   // +0x150: std::uint8_t R/W // saved xmm9 (R/W cited: 0xe86cf03:W, 0xe86d27e:R)
    std::uint8_t pad0x151[0xf];   // +0x151..+0x15f padding (no observed access)
    std::uint8_t f160;   // +0x160: std::uint8_t R/W // saved xmm10 (R/W cited: 0xe86cefb:W, 0xe86d286:R)
    std::uint8_t pad0x161[0xf];   // +0x161..+0x16f padding (no observed access)
    std::uint8_t f170;   // +0x170: std::uint8_t R/W // saved xmm11 (R/W cited: 0xe86cef3:W, 0xe86d28e:R)
    std::uint8_t pad0x171[0xf];   // +0x171..+0x17f padding (no observed access)
    std::uint8_t f180;   // +0x180: std::uint8_t R/W // saved xmm12 (R/W cited: 0xe86ceeb:W, 0xe86d296:R)
    std::uint8_t pad0x181[0x7f];   // +0x181..+0x1ff padding (no observed access)
    float f200;   // +0x200: float R  (R/W cited: 0xe86d2d6:R) -- stack arg 5: base
    std::uint8_t pad0x204[0x4];   // +0x204..+0x207 padding (no observed access)
    float f208;   // +0x208: float R  (R/W cited: 0xe86cfd6:R) -- stack arg 6: end
    std::uint8_t pad0x20c[0x4];   // +0x20c..+0x20f padding (no observed access)
    float f210;   // +0x210: float R  (R/W cited: 0xe86cffa:R) -- stack arg 7: emptyValue
};
#pragma pack(pop)

// Struct for base register rsp (stack slot for failfast)
#pragma pack(push, 1)
struct sub_e86ced0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xe86d474:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xe86cee3:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e86ced0_rcx, begin) == 0x0, "sub_0xe86ced0 rcx+0x0 field");
static_assert(offsetof(sub_e86ced0_rcx, end) == 0x8, "sub_0xe86ced0 rcx+0x8 field");
static_assert(offsetof(sub_e86ced0_rcx, field10) == 0x10, "sub_0xe86ced0 rcx+0x10 field");
static_assert(sizeof(sub_e86ced0_rcx) >= 0x18, "sub_0xe86ced0 rcx sizeof lower bound");

static_assert(offsetof(sub_e86ced0_rdx, vtable) == 0x0, "sub_0xe86ced0 rdx+0x0 field");
static_assert(sizeof(sub_e86ced0_rdx) >= 0x10, "sub_0xe86ced0 rdx sizeof lower bound");

static_assert(offsetof(sub_e86ced0_r10, f4) == 0x4, "sub_0xe86ced0 r10+0x4 field");
static_assert(sizeof(sub_e86ced0_r10) >= 0x8, "sub_0xe86ced0 r10 sizeof lower bound");

static_assert(offsetof(sub_e86ced0_r13, begin) == 0x0, "sub_0xe86ced0 r13+0x0 field");
static_assert(offsetof(sub_e86ced0_r13, end) == 0x8, "sub_0xe86ced0 r13+0x8 field");
static_assert(sizeof(sub_e86ced0_r13) >= 0x10, "sub_0xe86ced0 r13 sizeof lower bound");

static_assert(offsetof(sub_e86ced0_r14, f27) == 0x27, "sub_0xe86ced0 r14+0x27 field");
static_assert(sizeof(sub_e86ced0_r14) >= 0x28, "sub_0xe86ced0 r14 sizeof lower bound");

static_assert(offsetof(sub_e86ced0_rax, f0) == 0x0, "sub_0xe86ced0 rax+0x0 field");
static_assert(offsetof(sub_e86ced0_rax, f8) == 0x8, "sub_0xe86ced0 rax+0x8 field");
static_assert(sizeof(sub_e86ced0_rax) >= 0x10, "sub_0xe86ced0 rax sizeof lower bound");

static_assert(offsetof(sub_e86ced0_rbp, slot) == 0x60, "sub_0xe86ced0 rbp+0x60 field");
static_assert(offsetof(sub_e86ced0_rbp, f68) == 0x68, "sub_0xe86ced0 rbp+0x68 field");
static_assert(offsetof(sub_e86ced0_rbp, f70) == 0x70, "sub_0xe86ced0 rbp+0x70 field");
static_assert(offsetof(sub_e86ced0_rbp, f90) == 0x90, "sub_0xe86ced0 rbp+0x90 field");
static_assert(offsetof(sub_e86ced0_rbp, f98) == 0x98, "sub_0xe86ced0 rbp+0x98 field");
static_assert(offsetof(sub_e86ced0_rbp, fa0) == 0xa0, "sub_0xe86ced0 rbp+0xa0 field");
static_assert(offsetof(sub_e86ced0_rbp, fa8) == 0xa8, "sub_0xe86ced0 rbp+0xa8 field");
static_assert(offsetof(sub_e86ced0_rbp, fb0) == 0xb0, "sub_0xe86ced0 rbp+0xb0 field");
static_assert(offsetof(sub_e86ced0_rbp, fb4) == 0xb4, "sub_0xe86ced0 rbp+0xb4 field");
static_assert(offsetof(sub_e86ced0_rbp, fb8) == 0xb8, "sub_0xe86ced0 rbp+0xb8 field");
static_assert(offsetof(sub_e86ced0_rbp, fc0) == 0xc0, "sub_0xe86ced0 rbp+0xc0 field");
static_assert(offsetof(sub_e86ced0_rbp, fc4) == 0xc4, "sub_0xe86ced0 rbp+0xc4 field");
static_assert(offsetof(sub_e86ced0_rbp, fc8) == 0xc8, "sub_0xe86ced0 rbp+0xc8 field");
static_assert(offsetof(sub_e86ced0_rbp, fd0) == 0xd0, "sub_0xe86ced0 rbp+0xd0 field");
static_assert(offsetof(sub_e86ced0_rbp, fd8) == 0xd8, "sub_0xe86ced0 rbp+0xd8 field");
static_assert(offsetof(sub_e86ced0_rbp, fe0) == 0xe0, "sub_0xe86ced0 rbp+0xe0 field");
static_assert(offsetof(sub_e86ced0_rbp, fe8) == 0xe8, "sub_0xe86ced0 rbp+0xe8 field");
static_assert(offsetof(sub_e86ced0_rbp, fed) == 0xed, "sub_0xe86ced0 rbp+0xed field");
static_assert(offsetof(sub_e86ced0_rbp, ff0) == 0xf0, "sub_0xe86ced0 rbp+0xf0 field");
static_assert(offsetof(sub_e86ced0_rbp, ff8) == 0xf8, "sub_0xe86ced0 rbp+0xf8 field");
static_assert(offsetof(sub_e86ced0_rbp, f100) == 0x100, "sub_0xe86ced0 rbp+0x100 field");
static_assert(offsetof(sub_e86ced0_rbp, f110) == 0x110, "sub_0xe86ced0 rbp+0x110 field");
static_assert(offsetof(sub_e86ced0_rbp, f118) == 0x118, "sub_0xe86ced0 rbp+0x118 field");
static_assert(offsetof(sub_e86ced0_rbp, f120) == 0x120, "sub_0xe86ced0 rbp+0x120 field");
static_assert(offsetof(sub_e86ced0_rbp, f130) == 0x130, "sub_0xe86ced0 rbp+0x130 field");
static_assert(offsetof(sub_e86ced0_rbp, f140) == 0x140, "sub_0xe86ced0 rbp+0x140 field");
static_assert(offsetof(sub_e86ced0_rbp, f150) == 0x150, "sub_0xe86ced0 rbp+0x150 field");
static_assert(offsetof(sub_e86ced0_rbp, f160) == 0x160, "sub_0xe86ced0 rbp+0x160 field");
static_assert(offsetof(sub_e86ced0_rbp, f170) == 0x170, "sub_0xe86ced0 rbp+0x170 field");
static_assert(offsetof(sub_e86ced0_rbp, f180) == 0x180, "sub_0xe86ced0 rbp+0x180 field");
static_assert(offsetof(sub_e86ced0_rbp, f200) == 0x200, "sub_0xe86ced0 rbp+0x200 field");
static_assert(offsetof(sub_e86ced0_rbp, f208) == 0x208, "sub_0xe86ced0 rbp+0x208 field");
static_assert(offsetof(sub_e86ced0_rbp, f210) == 0x210, "sub_0xe86ced0 rbp+0x210 field");
static_assert(sizeof(sub_e86ced0_rbp) >= 0x214, "sub_0xe86ced0 rbp sizeof lower bound");

static_assert(offsetof(sub_e86ced0_rsp, f20) == 0x20, "sub_0xe86ced0 rsp+0x20 field");
static_assert(offsetof(sub_e86ced0_rsp, f80) == 0x80, "sub_0xe86ced0 rsp+0x80 field");
static_assert(sizeof(sub_e86ced0_rsp) >= 0x81, "sub_0xe86ced0 rsp sizeof lower bound");

// Forward declarations for callees outside the lift set (boundary / STL / CRT)
// Declared as extern "C" sub_<rva> per lift rules; no wrapper invented.

extern "C" void sub_5a4c340(void* slot, void* desc); // boundary=stl; initializes slot + descriptor at rbp+0x60/rbp+0xB0

extern "C" void sub_78ed0(void); // boundary=crt; error/invalid-parameter handler, no return value used

extern "C" void sub_9bc830(std::uint64_t size); // boundary=alloc; allocation failure handler

extern "C" void* sub_eec6ed0(void* dst, int fill, std::uint64_t count); // boundary=crt; memset, return unused

// Indirect-call function pointer types for call qword ptr [0xF99FFA0]
// The lifted code calls the value held in RAX just before each indirect call.
// Allocator vtable[1]: void* (global, size)
using AllocVTable1Fn = void* (*)(void* global, std::uint64_t size);
// Refcounted vtable[0]: void (object) — destructor/release
using ReleaseVTable0Fn = void (*)(void* object);
// Refcounted vtable[1]: void (object)
using ReleaseVTable1Fn = void (*)(void* object);

// Signature (x64 Microsoft ABI)
// rcx = self (context), rdx = a2 (output object), r8 = a3 (keyframe array),
// r9 = count (uint16), stack[5] = base (float), stack[6] = end (float), stack[7] = emptyValue (float)
// Return: void (no meaningful return value set on any path)
void sub_e86ced0(void* self, void* a2, void* a3, uint16_t count, float base, float end, float emptyValue);

} // namespace native::helpers
