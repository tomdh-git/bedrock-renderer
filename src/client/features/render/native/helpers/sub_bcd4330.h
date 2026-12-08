#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd4330, reverse-engineered from the disassembly
// of [0xbcd4330, 0xbcd44b1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4330_rcx {
    std::uint32_t vtable;            // +0x00: std::uint32_t R/W // dword field  (R/W cited: 0xbcd434e:W, 0xbcd435e:R, 0xbcd43b3:W, 0xbcd43c0:R)
    std::uint8_t pad0x04[4];         // +0x04: padding so list_head lands at +0x08
    std::uint64_t list_head[2];      // +0x08: std::uint64_t[2] R/W  (R/W cited: 0xbcd4353:W, 0xbcd437c:R, 0xbcd438b:W)
    void* buffer_ptr[2];             // +0x18: void*[2] R/W // buffer pointers  (R/W cited: 0xbcd438f:R, 0xbcd4397:W, 0xbcd43df:R, 0xbcd4416:W)
    std::uint64_t buffer_size;       // +0x28: std::uint64_t R/W  (R/W cited: 0xbcd439b:W, 0xbcd43e3:R, 0xbcd4425:W)
    std::uint64_t field_30;          // +0x30: std::uint64_t W  (R/W cited: 0xbcd43a3:W) // initialized to 7
    std::uint64_t field_38;          // +0x38: std::uint64_t W  (R/W cited: 0xbcd43ab:W) // initialized to 8
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4330_rdx {
    std::uint32_t init_flags;        // +0x00: std::uint32_t R  (R/W cited: 0xbcd434c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4330_rax {
    void* back_ptr;                  // +0x00: void* W  (R/W cited: 0xbcd4384:W, 0xbcd4429:W) // points to list head (rdi)
    void* vtable;                    // +0x08: void* R/W // vtable pointer  (R/W cited: 0xbcd4361:R, 0xbcd4387:W, 0xbcd43c3:R, 0xbcd442c:W)
    std::uint8_t fill_10[0x8];       // +0x10: std::uint8_t[8] W  (R/W cited: 0xbcd4430:W)
    std::uint8_t fill_18[0x8];       // +0x18: std::uint8_t[8] W  (R/W cited: 0xbcd4434:W)
    std::uint8_t fill_20[0x8];       // +0x20: std::uint8_t[8] W  (R/W cited: 0xbcd4438:W)
    std::uint8_t fill_28[0x8];       // +0x28: std::uint8_t[8] W  (R/W cited: 0xbcd443c:W)
    std::uint8_t fill_30[0x8];       // +0x30: std::uint8_t[8] W  (R/W cited: 0xbcd4440:W)
    std::uint8_t fill_38[0x8];       // +0x38: std::uint8_t[8] W  (R/W cited: 0xbcd4444:W)
    std::uint8_t fill_40[0x8];       // +0x40: std::uint8_t[8] W  (R/W cited: 0xbcd4448:W)
    std::uint8_t fill_48[0x8];       // +0x48: std::uint8_t[8] W  (R/W cited: 0xbcd444c:W)
    std::uint8_t fill_50[0x8];       // +0x50: std::uint8_t[8] W  (R/W cited: 0xbcd4450:W)
    std::uint8_t fill_58[0x8];       // +0x58: std::uint8_t[8] W  (R/W cited: 0xbcd4454:W)
    std::uint8_t fill_60[0x8];       // +0x60: std::uint8_t[8] W  (R/W cited: 0xbcd4458:W)
    std::uint8_t fill_68[0x8];       // +0x68: std::uint8_t[8] W  (R/W cited: 0xbcd445c:W)
    std::uint8_t fill_70[0x8];       // +0x70: std::uint8_t[8] W  (R/W cited: 0xbcd4460:W)
    std::uint8_t fill_78[0x8];       // +0x78: std::uint8_t[8] W  (R/W cited: 0xbcd4464:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd4330_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t crash_slot;        // +0x20: std::uint64_t W  (R/W cited: 0xbcd4497:W)
    std::uint8_t pad0x28[0x28];      // +0x28..+0x4f padding (no observed access)
    std::uint8_t saved_xmm6_lo;      // +0x50: std::uint8_t R  (R/W cited: 0xbcd4338:R) // part of movaps xmm6 save
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd4330_rcx, vtable) == 0x0, "sub_0xbcd4330 rcx+0x0 field");
static_assert(offsetof(sub_bcd4330_rcx, pad0x04) == 0x4, "sub_0xbcd4330 rcx+0x4 field");
static_assert(offsetof(sub_bcd4330_rcx, list_head) == 0x8, "sub_0xbcd4330 rcx+0x8 field");
static_assert(offsetof(sub_bcd4330_rcx, buffer_ptr) == 0x18, "sub_0xbcd4330 rcx+0x18 field");
static_assert(offsetof(sub_bcd4330_rcx, buffer_size) == 0x28, "sub_0xbcd4330 rcx+0x28 field");
static_assert(offsetof(sub_bcd4330_rcx, field_30) == 0x30, "sub_0xbcd4330 rcx+0x30 field");
static_assert(offsetof(sub_bcd4330_rcx, field_38) == 0x38, "sub_0xbcd4330 rcx+0x38 field");
static_assert(sizeof(sub_bcd4330_rcx) >= 0x40, "sub_0xbcd4330 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd4330_rdx, init_flags) == 0x0, "sub_0xbcd4330 rdx+0x0 field");
static_assert(sizeof(sub_bcd4330_rdx) >= 0x4, "sub_0xbcd4330 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd4330_rax, back_ptr) == 0x0, "sub_0xbcd4330 rax+0x0 field");
static_assert(offsetof(sub_bcd4330_rax, vtable) == 0x8, "sub_0xbcd4330 rax+0x8 field");
static_assert(offsetof(sub_bcd4330_rax, fill_10) == 0x10, "sub_0xbcd4330 rax+0x10 field");
static_assert(offsetof(sub_bcd4330_rax, fill_18) == 0x18, "sub_0xbcd4330 rax+0x18 field");
static_assert(offsetof(sub_bcd4330_rax, fill_20) == 0x20, "sub_0xbcd4330 rax+0x20 field");
static_assert(offsetof(sub_bcd4330_rax, fill_28) == 0x28, "sub_0xbcd4330 rax+0x28 field");
static_assert(offsetof(sub_bcd4330_rax, fill_30) == 0x30, "sub_0xbcd4330 rax+0x30 field");
static_assert(offsetof(sub_bcd4330_rax, fill_38) == 0x38, "sub_0xbcd4330 rax+0x38 field");
static_assert(offsetof(sub_bcd4330_rax, fill_40) == 0x40, "sub_0xbcd4330 rax+0x40 field");
static_assert(offsetof(sub_bcd4330_rax, fill_48) == 0x48, "sub_0xbcd4330 rax+0x48 field");
static_assert(offsetof(sub_bcd4330_rax, fill_50) == 0x50, "sub_0xbcd4330 rax+0x50 field");
static_assert(offsetof(sub_bcd4330_rax, fill_58) == 0x58, "sub_0xbcd4330 rax+0x58 field");
static_assert(offsetof(sub_bcd4330_rax, fill_60) == 0x60, "sub_0xbcd4330 rax+0x60 field");
static_assert(offsetof(sub_bcd4330_rax, fill_68) == 0x68, "sub_0xbcd4330 rax+0x68 field");
static_assert(offsetof(sub_bcd4330_rax, fill_70) == 0x70, "sub_0xbcd4330 rax+0x70 field");
static_assert(offsetof(sub_bcd4330_rax, fill_78) == 0x78, "sub_0xbcd4330 rax+0x78 field");
static_assert(sizeof(sub_bcd4330_rax) >= 0x80, "sub_0xbcd4330 rax sizeof lower bound");

static_assert(offsetof(sub_bcd4330_rsp, crash_slot) == 0x20, "sub_0xbcd4330 rsp+0x20 field");
static_assert(offsetof(sub_bcd4330_rsp, saved_xmm6_lo) == 0x50, "sub_0xbcd4330 rsp+0x50 field");
static_assert(sizeof(sub_bcd4330_rsp) >= 0x51, "sub_0xbcd4330 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void* sub_9bc830(std::uint32_t size);                    // 0x9bc830 - boundary allocator
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a3, void* a4); // 0xe935700 - lifted
// sub_eea6040 is called via vtable thunk at [0xF99FFA0]; invoked as *(*(*global+0)+8)(global, size)
// data_1233e1a8 at 0x1233E1A8: global pointer to allocator object
// data_f9a8c78 at 0xF9A8C78: crash handler function pointer

// Signature (x64 Microsoft ABI): rcx = self, rdx = init_params pointer
// Returns self (rax = rsi at exit)
void* sub_bcd4330(void* self, const std::uint32_t* init_params);

} // namespace native::helpers