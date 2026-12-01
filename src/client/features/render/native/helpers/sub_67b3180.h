#pragma once

#include "client/features/render/native/Lift.h"

namespace native::helpers {

// Typed state layout(s) for sub_67b3180, reverse-engineered from the disassembly
// of [0x67b3180, 0x67b35cc), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are assigned
// from the access pattern. One struct per base register that is dereferenced.
// Field f<hex> is at offset 0x<hex>. Types match the observed access width:
// a 64-bit read/write makes the field a 64-bit type, a 32-bit read makes it 32-bit,
// a byte read/write makes it 8-bit.

// ---------------------------------------------------------------------------
// Struct for base register rax: the thread-local block returned by sub_5aba5c0.
// Base register rax becomes rsi after `mov rsi,rax` at 0x67b31ab; all rsi-relative
// accesses in this function map to fields of this struct.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67b3180_rax {
    void* vtable;              // +0x000: void* R  (vtable pointer)
    void* field_08;            // +0x008: void* R/RW  (0x67b356f:R, 0x67b358b:RW +=0xC8)
    void* field_0x10;          // +0x010: void* R  (0x67b3573:R)
    std::uint8_t pad0x18[0x5e8]; // +0x018..+0x5ff padding (no observed access)
    std::uint32_t field_0x600;   // +0x600: std::uint32_t R  (0x67b3544:R)
    std::uint8_t pad0x604[0x4];  // +0x604..+0x607 padding
    std::uint64_t counter2;      // +0x608: std::uint64_t R/RW (0x67b34f7:R, 0x67b350a:W, 0x67b354c:R)
    std::uint64_t counter2_limit;// +0x610: std::uint64_t R  (0x67b34fe:R, 8-byte cmp rdx,[rsi+0x610])
    std::uint8_t pad0x618[0x30]; // +0x618..+0x647 padding
    void* pool1_begin;           // +0x648: void* R  (0x67b3397:R lea, 0x67b33f0:R 4-byte low)
    void* pool1_end;             // +0x650: void* R  (0x67b33ea:R 4-byte low)
    std::uint8_t pad0x658[0xF8]; // +0x658..+0x74f padding
    void* buf2_begin;            // +0x750: void* R  (lea only, passed to sub_6760a80)
    void* buf2_end;              // +0x758: void* R/RW (0x67b3279:R, 0x67b32dc:RW, 0x67b330f:R)
    void* buf2_cap;              // +0x760: void* R  (0x67b3280:R, 8-byte cmp)
    void* buf3_begin;            // +0x768: void* R  (0x67b3497:R lea, 0x67b34c9:R 4-byte low)
    void* buf3_end;              // +0x770: void* R/RW (0x67b344d:R, 0x67b348a:RW, 0x67b34c3:R)
    void* buf3_cap;              // +0x778: void* R  (0x67b3454:R, 0x67b34c9:R, 8-byte cmp)
    void* pool2_begin;           // +0x780: void* R  (0x67b3405:R lea, 0x67b341f:R 4-byte low)
    std::uint32_t field_0x788;   // +0x788: std::uint32_t R  (0x67b3419:R)
    std::uint8_t pad0x78c[0x9c]; // +0x78c..+0x827 padding
    std::uint32_t field_0x828;   // +0x828: std::uint32_t R  (0x67b335f:R, 0x67b3385:R 4-byte low)
    std::uint8_t pad0x82c[0x4];  // +0x82c..+0x82f padding
    void* buf1_end;              // +0x830: void* R/RW (0x67b3343:R, 0x67b3356:W, 0x67b338d:R)
    void* buf1_cap;              // +0x838: void* R  (0x67b334a:R, 8-byte cmp)
    std::uint8_t pad0x840[0x60]; // +0x840..+0x89f padding
    void* buf0_begin;            // +0x8A0: void* R  (0x67b321b:R lea only)
    void* buf0_end;              // +0x8A8: void* R/RW (0x67b31fa:R, 0x67b3211:RW, 0x67b324c:R)
    void* buf0_cap;              // +0x8B0: void* R  (0x67b3201:R, 8-byte cmp)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Struct for base register r8: 0x58-byte element (arg2 at entry, and the
// destination element in buffer2 at block 4).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67b3180_elem {
    void* f0[2];               // +0x000: void*[2] R  (movups [rbx] / [rdx])
    std::uint32_t field_0x10;  // +0x010: std::uint32_t R  (0x67b3289:R, 0x67b328c:W)
    std::uint8_t byte_0x14;    // +0x014: std::uint8_t R/W (0x67b3295:R, 0x67b3299:W)
    std::uint8_t pad0x15[0x3]; // +0x015..+0x017 padding
    float float_0x18;          // +0x018: float R/W (0x67b329c:R, 0x67b32a1:W)
    float float_0x1c;          // +0x01c: float R/W (0x67b32a6:R, 0x67b32ab:W)
    float float_0x20;          // +0x020: float R/W (0x67b32b0:R, 0x67b32b5:W)
    float float_0x24;          // +0x024: float R/W (0x67b32ba:R, 0x67b32bf:W)
    std::uint64_t block_0x28[2]; // +0x028: std::uint64_t[2] R/W (0x67b32c4:R, 0x67b32d0:W)
    std::uint64_t block_0x38[2]; // +0x038: std::uint64_t[2] R/W (0x67b32c8:R, 0x67b32d4:W)
    // +0x047: movups [rbx+0x47] / [rdx+0x47] overlaps block_0x38[1] (bytes 0x47..0x57);
    // no separate field declared for the overlapping access.
    std::uint8_t pad0x48[0xF]; // +0x048..+0x056 padding to element stride 0x57
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Struct for base register r9: arg3 (0x88-byte element, only f0, f8, f80 used).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67b3180_r9 {
    void* f0;                  // +0x000: void* R  (0x67b345d:R)
    std::uint8_t byte_0x08;    // +0x008: std::uint8_t R  (0x67b3467:R)
    std::uint8_t pad0x09[0x77]; // +0x009..+0x07f padding
    void* f80;                 // +0x080: void* R/W (0x67b3471:R, 0x67b347f:W)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Struct for base register rbp: stack frame. Only the flag byte, the -2
// sentinel, and the two stack arguments (+0xD0, +0xD8) are accessed.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67b3180_rbp {
    std::uint8_t pad0x00[0x77]; // +0x000..+0x076 padding (zeroed by movups, not read)
    std::uint8_t flag_byte;     // +0x077: std::uint8_t R/W  (0x67b31f7:W, 0x67b3239:R, ...)
    std::uint64_t sentinel;     // +0x078: std::uint64_t W  (0x67b3195:W = -2)
    std::uint8_t pad0x80[0x50]; // +0x080..+0x0CF padding
    void* stack_arg_0xD0;       // +0x0D0: void* R  (0x67b33e3:R)  5th stack argument
    void* stack_arg_0xD8;       // +0x0D8: void* R  (0x67b33dc:R)  6th stack argument
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Struct for base register rsp: only the home slot at +0x80 is observed.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67b3180_rsp {
    std::uint8_t pad0x00[0x80]; // +0x000..+0x07f padding
    std::uint8_t home_0x80;     // +0x080: std::uint8_t R  (0x67b318d:R)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// Struct for base register rcx: only the vtable slot at +0x00 is observed
// (passed to sub_5aba5c0 as `this`).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct sub_67b3180_rcx {
    void* f0;                  // +0x000: void* R  (vtable slot(s) cited at 7 call sites)
};
#pragma pack(pop)

// ---------------------------------------------------------------------------
// offsetof static_asserts for every field read or written.
// ---------------------------------------------------------------------------
static_assert(offsetof(sub_67b3180_rax, vtable) == 0x000, "rax+0x000 field");
static_assert(offsetof(sub_67b3180_rax, field_08) == 0x008, "rax+0x008 field");
static_assert(offsetof(sub_67b3180_rax, field_0x10) == 0x010, "rax+0x010 field");
static_assert(offsetof(sub_67b3180_rax, field_0x600) == 0x600, "rax+0x600 field");
static_assert(offsetof(sub_67b3180_rax, counter2) == 0x608, "rax+0x608 field");
static_assert(offsetof(sub_67b3180_rax, counter2_limit) == 0x610, "rax+0x610 field");
static_assert(offsetof(sub_67b3180_rax, pool1_begin) == 0x648, "rax+0x648 field");
static_assert(offsetof(sub_67b3180_rax, pool1_end) == 0x650, "rax+0x650 field");
static_assert(offsetof(sub_67b3180_rax, buf2_begin) == 0x750, "rax+0x750 field");
static_assert(offsetof(sub_67b3180_rax, buf2_end) == 0x758, "rax+0x758 field");
static_assert(offsetof(sub_67b3180_rax, buf2_cap) == 0x760, "rax+0x760 field");
static_assert(offsetof(sub_67b3180_rax, buf3_begin) == 0x768, "rax+0x768 field");
static_assert(offsetof(sub_67b3180_rax, buf3_end) == 0x770, "rax+0x770 field");
static_assert(offsetof(sub_67b3180_rax, buf3_cap) == 0x778, "rax+0x778 field");
static_assert(offsetof(sub_67b3180_rax, pool2_begin) == 0x780, "rax+0x780 field");
static_assert(offsetof(sub_67b3180_rax, field_0x788) == 0x788, "rax+0x788 field");
static_assert(offsetof(sub_67b3180_rax, field_0x828) == 0x828, "rax+0x828 field");
static_assert(offsetof(sub_67b3180_rax, buf1_end) == 0x830, "rax+0x830 field");
static_assert(offsetof(sub_67b3180_rax, buf1_cap) == 0x838, "rax+0x838 field");
static_assert(offsetof(sub_67b3180_rax, buf0_begin) == 0x8A0, "rax+0x8A0 field");
static_assert(offsetof(sub_67b3180_rax, buf0_end) == 0x8A8, "rax+0x8A8 field");
static_assert(offsetof(sub_67b3180_rax, buf0_cap) == 0x8B0, "rax+0x8B0 field");
static_assert(sizeof(sub_67b3180_rax) >= 0x8B1, "rax sizeof lower bound");

static_assert(offsetof(sub_67b3180_elem, f0) == 0x000, "elem+0x000 field");
static_assert(offsetof(sub_67b3180_elem, field_0x10) == 0x010, "elem+0x010 field");
static_assert(offsetof(sub_67b3180_elem, byte_0x14) == 0x014, "elem+0x014 field");
static_assert(offsetof(sub_67b3180_elem, float_0x18) == 0x018, "elem+0x018 field");
static_assert(offsetof(sub_67b3180_elem, float_0x1c) == 0x01c, "elem+0x01c field");
static_assert(offsetof(sub_67b3180_elem, float_0x20) == 0x020, "elem+0x020 field");
static_assert(offsetof(sub_67b3180_elem, float_0x24) == 0x024, "elem+0x024 field");
static_assert(offsetof(sub_67b3180_elem, block_0x28) == 0x028, "elem+0x028 field");
static_assert(offsetof(sub_67b3180_elem, block_0x38) == 0x038, "elem+0x038 field");
static_assert(sizeof(sub_67b3180_elem) >= 0x57, "elem sizeof lower bound");

static_assert(offsetof(sub_67b3180_r9, f0) == 0x000, "r9+0x000 field");
static_assert(offsetof(sub_67b3180_r9, byte_0x08) == 0x008, "r9+0x008 field");
static_assert(offsetof(sub_67b3180_r9, f80) == 0x080, "r9+0x080 field");
static_assert(sizeof(sub_67b3180_r9) >= 0x88, "r9 sizeof lower bound");

static_assert(offsetof(sub_67b3180_rbp, flag_byte) == 0x077, "rbp+0x077 field");
static_assert(offsetof(sub_67b3180_rbp, sentinel) == 0x078, "rbp+0x078 field");
static_assert(offsetof(sub_67b3180_rbp, stack_arg_0xD0) == 0x0D0, "rbp+0x0D0 field");
static_assert(offsetof(sub_67b3180_rbp, stack_arg_0xD8) == 0x0D8, "rbp+0x0D8 field");
static_assert(sizeof(sub_67b3180_rbp) >= 0x0E0, "rbp sizeof lower bound");

static_assert(offsetof(sub_67b3180_rcx, f0) == 0x000, "rcx+0x000 field");
static_assert(sizeof(sub_67b3180_rcx) >= 0x008, "rcx sizeof lower bound");

static_assert(offsetof(sub_67b3180_rsp, home_0x80) == 0x080, "rsp+0x080 field");
static_assert(sizeof(sub_67b3180_rsp) >= 0x081, "rsp sizeof lower bound");

// ---------------------------------------------------------------------------
// Boundary callees (boundary=stl, not in the lift set).
// ---------------------------------------------------------------------------
// sub_1ef6f90 (0x1EF6F90, boundary=stl): called at 0x67b3225 with
//   RCX = &rsi->buf0_begin, RDX = rsi->buf0_end, R8 = arg1.
native::Boundary<void, void*, void*, void*> sub_1ef6f90_boundary("sub_1ef6f90");
// sub_5aba6d0 (0x5ABA6D0, boundary=stl): called at 0x67b359F with
//   RCX = rsi, RDX = rsi->field_08, R8 = &local_0x58.
native::Boundary<void, void*, void*, void*> sub_5aba6d0_boundary("sub_5aba6d0");

// ---------------------------------------------------------------------------
// Signature (x64 Microsoft ABI).
//   RCX = self        (passed to sub_5aba5c0 as `this`)
//   RDX = a1          (-> r14, source data for buffer0 word write)
//   R8  = a2          (-> rbx, 0x58-byte element source for buffer2 copy)
//   R9  = a3          (-> rdi, DrawItem source for sub_675fb30; overwritten by stack_arg_0xD8)
//   stack +0x28 = a4  (-> [rbp+0xD0], passed to sub_675f3b0 as 2nd arg)
//   stack +0x30 = a5  (-> [rbp+0xD8], element with f0/f80 copied to buffer3)
// Return: RAX = result of the final vtable[2](globalObj, flag_byte) call.
uintptr_t sub_67b3180(void* self, void* a1, void* a2, void* a3, void* a4, void* a5);

} // namespace native::helpers
