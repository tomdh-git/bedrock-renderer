#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_62f20f0, reverse-engineered from the disassembly
// of [0x62f20f0, 0x62f2394), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the 'self' object, copied to rsi at 0x62f2112).
// Dereferenced at: +0x00 vtable (0x62f21cc), +0x08 strongRef (0x62f228a etc),
// +0x0C weakRef (0x62f229f etc), +0x10 field10 (0x62f21be), +0x18 field18 (0x62f21c2),
// +0x20 field20 (0x62f21f8 movq), +0x28 field28 address taken (0x62f2174 lea),
// +0x38 field38 (0x62f2207).
#pragma pack(push, 1)
struct sub_62f20f0_rcx {
    void* vtable;                 // +0x00: void* R  (vtable pointer)
    std::uint32_t strongRef;      // +0x08: std::uint32_t RW  (atomic inc/dec dword)
    std::uint32_t weakRef;        // +0x0C: std::uint32_t RW  (atomic dec dword)
    void* field10;                // +0x10: void* R
    std::uint64_t field18;        // +0x18: std::uint64_t R (compared to 0x10)
    std::uint64_t field20;        // +0x20: std::uint64_t R (movq reads 8 bytes)
    void* field28;                // +0x28: void* R  (address taken: &self->field28)
    std::uint8_t pad0x30[0x8];    // +0x30..+0x37 padding (no observed access)
    void* field38;                // +0x38: void* R (used as 'this' for vtable calls)
};
#pragma pack(pop)

// Struct for base register rax (used as vtable pointer at 0x62f2228, and as the
// allocated object pointer rdi elsewhere). Field offsets are relative to the rax base.
#pragma pack(push, 1)
struct sub_62f20f0_rax {
    void* vtable;                 // +0x00: void* R/W  (vtable pointer of allocated object)
    std::uint64_t refCount;       // +0x08: std::uint64_t RW (atomic dword on low 32 bits)
    std::uint64_t value;          // +0x10: std::uint64_t R/W (set to 1)
    std::uint8_t pad0x18[0x28];   // +0x18..+0x3f padding (no observed access)
    void* vtableSlot8;            // +0x40: void* R  (vtable[8] read at 0x62f2228 via [vtable+0x40])
};
#pragma pack(pop)

// Stack frame (rbp-relative locals). Offsets from rbp = rsp+0x80.
#pragma pack(push, 1)
struct sub_62f20f0_rbp {
    void* frame00;                // +0x00: void* R  (read at 0x62f2281, released if non-null)
    std::uint8_t pad0x08[0x8];    // +0x08..+0x0f
    std::uint8_t frame10[16];     // +0x10: 16 bytes R/W (xmm stores)
    void* frame20;                // +0x20: void* R/W
    void* frame28;                // +0x28: void* R/W
    std::uint64_t frame30[2];     // +0x30: std::uint64_t[2] W (16 bytes zeroed)
    std::uint32_t frame40;        // +0x40: std::uint32_t W (= 0)
    std::uint64_t frame44;        // +0x44: std::uint64_t W (pshufd result, low 8 bytes)
    std::uint32_t frame4C;        // +0x4C: std::uint32_t W (= 0xFFFFFFFF)
    std::uint8_t frame50;         // +0x50: std::uint8_t W (= 0)
    std::uint8_t pad0x51[0x7];    // +0x51..+0x57
    std::uint64_t frame58;        // +0x58: std::uint64_t W (= 0)
    void* frame60;                // +0x60: void* R/W (= rsi)
    std::uint64_t frame68[2];     // +0x68: frame68[0]=[rbp+0x68], frame68[1]=[rbp+0x70] (xmm store)
    void* frame78;                // +0x78: void* R/W (= arg2 / rdx)
    void* frame80;                // +0x80: void* R/W (= rdi+0x10 then zeroed)
    void* frame88;                // +0x88: void* R/W (= rdi allocated object)
    std::uint64_t frame90;        // +0x90: std::uint64_t W (= 0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

// Stack frame (rsp-relative locals).
#pragma pack(push, 1)
struct sub_62f20f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint32_t rsp20;          // +0x20: std::uint32_t W (= 5)
    std::uint8_t pad0x24[0x4];    // +0x24..+0x27
    std::uint8_t rsp28;           // +0x28: std::uint8_t W (pointer stored via lea r8)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f
    std::uint8_t rsp80;           // +0x80: std::uint8_t R (lea rbp,[rsp+0x80] address)
};
#pragma pack(pop)

static_assert(offsetof(sub_62f20f0_rcx, vtable) == 0x0, "rcx vtable at +0x0");
static_assert(offsetof(sub_62f20f0_rcx, strongRef) == 0x8, "rcx strongRef at +0x8");
static_assert(offsetof(sub_62f20f0_rcx, weakRef) == 0xc, "rcx weakRef at +0xc");
static_assert(offsetof(sub_62f20f0_rcx, field10) == 0x10, "rcx field10 at +0x10");
static_assert(offsetof(sub_62f20f0_rcx, field18) == 0x18, "rcx field18 at +0x18");
static_assert(offsetof(sub_62f20f0_rcx, field20) == 0x20, "rcx field20 at +0x20");
static_assert(offsetof(sub_62f20f0_rcx, field28) == 0x28, "rcx field28 at +0x28");
static_assert(offsetof(sub_62f20f0_rcx, field38) == 0x38, "rcx field38 at +0x38");
static_assert(sizeof(sub_62f20f0_rcx) >= 0x40, "rcx sizeof lower bound");

static_assert(offsetof(sub_62f20f0_rax, vtable) == 0x0, "rax vtable at +0x0");
static_assert(offsetof(sub_62f20f0_rax, refCount) == 0x8, "rax refCount at +0x8");
static_assert(offsetof(sub_62f20f0_rax, value) == 0x10, "rax value at +0x10");
static_assert(offsetof(sub_62f20f0_rax, vtableSlot8) == 0x40, "rax vtableSlot8 at +0x40");
static_assert(sizeof(sub_62f20f0_rax) >= 0x48, "rax sizeof lower bound");

static_assert(offsetof(sub_62f20f0_rbp, frame00) == 0x0, "rbp frame00 at +0x0");
static_assert(offsetof(sub_62f20f0_rbp, frame10) == 0x10, "rbp frame10 at +0x10");
static_assert(offsetof(sub_62f20f0_rbp, frame20) == 0x20, "rbp frame20 at +0x20");
static_assert(offsetof(sub_62f20f0_rbp, frame28) == 0x28, "rbp frame28 at +0x28");
static_assert(offsetof(sub_62f20f0_rbp, frame30) == 0x30, "rbp frame30 at +0x30");
static_assert(offsetof(sub_62f20f0_rbp, frame40) == 0x40, "rbp frame40 at +0x40");
static_assert(offsetof(sub_62f20f0_rbp, frame44) == 0x44, "rbp frame44 at +0x44");
static_assert(offsetof(sub_62f20f0_rbp, frame4C) == 0x4c, "rbp frame4C at +0x4c");
static_assert(offsetof(sub_62f20f0_rbp, frame50) == 0x50, "rbp frame50 at +0x50");
static_assert(offsetof(sub_62f20f0_rbp, frame58) == 0x58, "rbp frame58 at +0x58");
static_assert(offsetof(sub_62f20f0_rbp, frame60) == 0x60, "rbp frame60 at +0x60");
static_assert(offsetof(sub_62f20f0_rbp, frame68) == 0x68, "rbp frame68 at +0x68");
static_assert(offsetof(sub_62f20f0_rbp, frame78) == 0x78, "rbp frame78 at +0x78");
static_assert(offsetof(sub_62f20f0_rbp, frame80) == 0x80, "rbp frame80 at +0x80");
static_assert(offsetof(sub_62f20f0_rbp, frame88) == 0x88, "rbp frame88 at +0x88");
static_assert(offsetof(sub_62f20f0_rbp, frame90) == 0x90, "rbp frame90 at +0x90");
static_assert(sizeof(sub_62f20f0_rbp) >= 0x98, "rbp sizeof lower bound");

static_assert(offsetof(sub_62f20f0_rsp, rsp20) == 0x20, "rsp rsp20 at +0x20");
static_assert(offsetof(sub_62f20f0_rsp, rsp28) == 0x28, "rsp rsp28 at +0x28");
static_assert(offsetof(sub_62f20f0_rsp, rsp80) == 0x80, "rsp rsp80 at +0x80");
static_assert(sizeof(sub_62f20f0_rsp) >= 0x81, "rsp sizeof lower bound");

// Forward declarations for callees not in the lift set or boundary (unclassified).
// sub_62f2470: called at 0x62f21a7 with (rcx=&self->field28, rdx=arg2, r8=&stack_pair, r9=5).
// Returns uint32_t (eax), tested as al (nonzero = success).
extern "C" std::uint32_t sub_62f2470(void* a0, void* a1, void* a2, std::uint32_t a3);

// sub_62f25b0: called at 0x62f2256 with (rcx=self->field38, rdx=&out_ptr, r8=&stack_pair, r9=eax).
// Writes result pointer through rdx (out_ptr).
extern "C" void* sub_62f25b0(void* a0, void** a1, void* a2, std::uint32_t a3);

// sub_9bc830: boundary allocator (native_boundary.tsv class=alloc).
// Called directly at 0x62f2389 with ecx=size.
extern "C" void* sub_9bc830(std::uintptr_t size);

// VTable function pointer types for call qword ptr [0xF99FFA0] (CFG thunk = jmp rax).
// All vtable methods take the object pointer as 'this' (RCX).
using VTableFn0 = void (*)(void* self);          // vtable[0]: destructor/release
using VTableFn1 = void (*)(void* self);          // vtable[1]: deallocator/finalizer
using VTableFn2 = void (*)(void* self);          // vtable[2]: called on [rbp-8]
using VTableFn8 = std::uint32_t (*)(void* self); // vtable[8]: returns uint32_t
using AllocFn = void* (*)(void* allocator, std::uintptr_t size); // vtable[1] of allocator

// Signature (x64 Microsoft ABI): RCX = self, RDX = arg2, return in RAX.
uintptr_t sub_62f20f0(void* self, void* arg2);

} // namespace native::helpers
