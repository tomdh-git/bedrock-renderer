#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c266ba0, reverse-engineered from the disassembly
// of [0xc266ba0, 0xc266fd4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the 'self' object, first argument in RCX) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_rcx {
    std::uintptr_t f0;      // +0x00: std::uintptr_t R  (compared as count, cited: 0xc266beb:R)
    std::uintptr_t f8;      // +0x08: std::uintptr_t R  (compared as count, cited: 0xc266bf9:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint64_t f20;      // +0x20: std::uint64_t R  (high-32 check, cited: 0xc266ccf:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;       // +0x30: void* R  (called via sub_774210, cited: 0xc266cf3:R)
    std::uint8_t pad0x38[0x118];   // +0x38..+0x14f padding (no observed access)
    std::uint64_t f150;   // +0x150: std::uint64_t R  (array begin, cited: 0xc266c57:R, 0xc266c8f:R)
    void* f158;       // +0x158: void* R  (array end, cited: 0xc266c5e:R, 0xc266c96:R)
    std::uint8_t pad0x160[0x240];   // +0x160..+0x39f padding (no observed access)
    std::uint64_t f3a0;   // +0x3a0: std::uint64_t R  (outer array begin, cited: 0xc266bd4:R, 0xc266d17:R)
    void* f3a8;       // +0x3a8: void* R  (outer array end, cited: 0xc266bcd:R, 0xc266d1e:R)
};
#pragma pack(pop)

// Struct for base register r12 (16-byte array element: two u64 values) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_r12 {
    std::uintptr_t f0;   // +0x00: std::uintptr_t R  (cited: 0xc266dad:R)
    std::uintptr_t f8;   // +0x08: std::uintptr_t R  (cited: 0xc266ece:R)
};
#pragma pack(pop)

// Struct for base register r14 (single byte, refcount-like) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_r14 {
    std::uint8_t f0;   // +0x00: std::uint8_t RW  (cited: 0xc266e0d:RW, 0xc266e92:RW)
};
#pragma pack(pop)

// Struct for base register r15 (element object in outer array) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_r15 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t field_20;   // +0x20: std::uint64_t R  (string pointer, cited: 0xc266ee9:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* field_30;       // +0x30: void* R  (called via sub_774210, cited: 0xc266d04:R)
    std::uint8_t pad0x38[0x118];   // +0x38..+0x14f padding (no observed access)
    std::uint64_t array150_begin;   // +0x150: std::uint64_t R  (array begin, cited: 0xc266d4e:R, 0xc266d98:R)
    void* array150_end;       // +0x158: void* R  (array end, cited: 0xc266d55:R, 0xc266d9f:R)
};
#pragma pack(pop)

// Struct for base register rax (self->f398 child object) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_rax {
    std::uint8_t pad0x00[0x398];   // +0x00..+0x397 padding (no observed access)
    std::uint64_t f398;   // +0x398: std::uint64_t R  (child object pointer, cited: 0xc266c50:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame, rbp = rsp + 0x80) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;              // +0x08: void* R/W  (saved self, cited: 0xc266bf5:W, 0xc266c4c:R, 0xc266d13:R)
    std::uint64_t f10;     // +0x10: std::uint64_t R/W  (pair first / xmm storage, cited: 0xc266dca:W, 0xc266df6:W, 0xc266e6c:W, 0xc266e95:R, 0xc266e9d:W, 0xc266f82:W, 0xc266f8d:R, 0xc266fbe:W, 0xc266fc9:R)
    void* f18[2];          // +0x18: void*[2] R/W  (pair second / xmm storage, cited: 0xc266dfa:W, 0xc266e17:R, 0xc266f77:W, 0xc266fb3:W)
    std::uint64_t f28;     // +0x28: std::uint64_t W  (sentinel -2, cited: 0xc266bbf:W)
    std::uint8_t f30;      // +0x30: std::uint8_t R/W  (xmm6 save, cited: 0xc266bbb:W, 0xc266f57:R)
};
#pragma pack(pop)

// Struct for base register rbx (refcounted object from inner array) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_rbx {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (vtable, cited: 0xc266e2e:R, 0xc266e47:R)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (refcount1, cited: 0xc266e24:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (refcount2, cited: 0xc266e3d:RW)
    std::uint8_t pad0x10[0x18];   // +0x10..+0x27 padding (no observed access)
    void* f28;       // +0x28: void* R  (pair first value, cited: 0xc266df2:R)
    std::uint64_t f30;   // +0x30: std::uint64_t R  (refcounted pointer, cited: 0xc266dce:R, 0xc266ddb:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame, rsp-relative) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c266ba0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (zeroed before data-slot call, cited: 0xc266f97:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (frame base address, cited: 0xc266bb3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c266ba0_rcx, f0) == 0x0, "sub_0xc266ba0 rcx+0x0 field");
static_assert(offsetof(sub_c266ba0_rcx, f8) == 0x8, "sub_0xc266ba0 rcx+0x8 field");
static_assert(offsetof(sub_c266ba0_rcx, f20) == 0x20, "sub_0xc266ba0 rcx+0x20 field");
static_assert(offsetof(sub_c266ba0_rcx, f30) == 0x30, "sub_0xc266ba0 rcx+0x30 field");
static_assert(offsetof(sub_c266ba0_rcx, f150) == 0x150, "sub_0xc266ba0 rcx+0x150 field");
static_assert(offsetof(sub_c266ba0_rcx, f158) == 0x158, "sub_0xc266ba0 rcx+0x158 field");
static_assert(offsetof(sub_c266ba0_rcx, f3a0) == 0x3a0, "sub_0xc266ba0 rcx+0x3a0 field");
static_assert(offsetof(sub_c266ba0_rcx, f3a8) == 0x3a8, "sub_0xc266ba0 rcx+0x3a8 field");
static_assert(sizeof(sub_c266ba0_rcx) >= 0x3b0, "sub_0xc266ba0 rcx sizeof lower bound");

static_assert(offsetof(sub_c266ba0_r12, f0) == 0x0, "sub_0xc266ba0 r12+0x0 field");
static_assert(offsetof(sub_c266ba0_r12, f8) == 0x8, "sub_0xc266ba0 r12+0x8 field");
static_assert(sizeof(sub_c266ba0_r12) >= 0x10, "sub_0xc266ba0 r12 sizeof lower bound");

static_assert(offsetof(sub_c266ba0_r14, f0) == 0x0, "sub_0xc266ba0 r14+0x0 field");
static_assert(sizeof(sub_c266ba0_r14) >= 0x1, "sub_0xc266ba0 r14 sizeof lower bound");

static_assert(offsetof(sub_c266ba0_r15, field_20) == 0x20, "sub_0xc266ba0 r15+0x20 field");
static_assert(offsetof(sub_c266ba0_r15, field_30) == 0x30, "sub_0xc266ba0 r15+0x30 field");
static_assert(offsetof(sub_c266ba0_r15, array150_begin) == 0x150, "sub_0xc266ba0 r15+0x150 field");
static_assert(offsetof(sub_c266ba0_r15, array150_end) == 0x158, "sub_0xc266ba0 r15+0x158 field");
static_assert(sizeof(sub_c266ba0_r15) >= 0x160, "sub_0xc266ba0 r15 sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rax, f398) == 0x398, "sub_0xc266ba0 rax+0x398 field");
static_assert(sizeof(sub_c266ba0_rax) >= 0x3a0, "sub_0xc266ba0 rax sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rbp, f8) == 0x8, "sub_0xc266ba0 rbp+0x8 field");
static_assert(offsetof(sub_c266ba0_rbp, f10) == 0x10, "sub_0xc266ba0 rbp+0x10 field");
static_assert(offsetof(sub_c266ba0_rbp, f18) == 0x18, "sub_0xc266ba0 rbp+0x18 field");
static_assert(offsetof(sub_c266ba0_rbp, f28) == 0x28, "sub_0xc266ba0 rbp+0x28 field");
static_assert(offsetof(sub_c266ba0_rbp, f30) == 0x30, "sub_0xc266ba0 rbp+0x30 field");
static_assert(sizeof(sub_c266ba0_rbp) >= 0x31, "sub_0xc266ba0 rbp sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rbx, f0) == 0x0, "sub_0xc266ba0 rbx+0x0 field");
static_assert(offsetof(sub_c266ba0_rbx, f8) == 0x8, "sub_0xc266ba0 rbx+0x8 field");
static_assert(offsetof(sub_c266ba0_rbx, fc) == 0xc, "sub_0xc266ba0 rbx+0xc field");
static_assert(offsetof(sub_c266ba0_rbx, f28) == 0x28, "sub_0xc266ba0 rbx+0x28 field");
static_assert(offsetof(sub_c266ba0_rbx, f30) == 0x30, "sub_0xc266ba0 rbx+0x30 field");
static_assert(sizeof(sub_c266ba0_rbx) >= 0x38, "sub_0xc266ba0 rbx sizeof lower bound");

static_assert(offsetof(sub_c266ba0_rsp, f20) == 0x20, "sub_0xc266ba0 rsp+0x20 field");
static_assert(offsetof(sub_c266ba0_rsp, f80) == 0x80, "sub_0xc266ba0 rsp+0x80 field");
static_assert(sizeof(sub_c266ba0_rsp) >= 0x81, "sub_0xc266ba0 rsp sizeof lower bound");

// Forward declarations for callees not in the lift set and not boundary (direct calls).
extern "C" void sub_eec5cc0();
extern "C" void sub_eec5cd0();

// sub_62f1e90 (boundary=stl): called with RCX=&frame_vec, RDX=count, R8=leftover (3rd
// argument from the caller of sub_c266ba0). The listing's `mov rsi,rcx; mov rdi,rdx`
// before the call are for post-call use (RSI=self read after, RDI=arg2 modified after),
// not for the callee itself.
extern "C" void sub_62f1e90(void* out, uintptr_t count, uintptr_t r8_leftover);

// VTable function pointer types for call qword ptr [0xF99FFA0] (CFG thunk = jmp rax).
// All vtable methods take the object pointer as 'this' (RCX).
using VTableFn0 = void (*)(void* self);          // vtable[0]: destructor
using VTableFn1 = void (*)(void* self);          // vtable[1]: deallocator

// Signature (x64 Microsoft ABI): RCX = self, RDX = arg2, R8 = arg3 (leftover forwarded
// to sub_62f1e90), return in RAX.
uintptr_t sub_c266ba0(void* self, void* arg2, uintptr_t arg3);

} // namespace native::helpers
