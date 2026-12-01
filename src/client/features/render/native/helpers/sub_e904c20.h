#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e904c20, reverse-engineered from the disassembly
// of [0xe904c20, 0xe90537b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904c20_rcx {
    void* vtable;                    // +0x00: void* R // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904cab:R, 0xe904d0b:R, 0xe904df4:R)
    std::uint8_t pad0x08[0x4];       // +0x08..+0x0b padding (no observed access)
    std::uint32_t refcount;          // +0x0c: std::uint32_t RW  (R/W cited: 0xe904db8:RW, 0xe904dcf:RW)
    std::uint8_t pad0x10[0x230];     // +0x10..+0x23f padding (no observed access)
    std::uint8_t flag240;            // +0x240: std::uint8_t R  (R/W cited: 0xe904c4a:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// Output string parameter (SSO string: ptr/size/capacity at +0x0/+0x8)
#pragma pack(push, 1)
struct sub_e904c20_rdx {
    void* sso_buffer[2];             // +0x00: void*[2] R/W // SSO string: [ptr, size/capacity]  (R/W cited: 0xe9051d6:W, 0xe905299:W, 0xe9052bf:W, 0xe9052d7:R)
    // +0x08: std::uint64_t R/W  (R/W cited: 0xe9052a3:W, 0xe9052ec:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// Input string parameter (SSO string: inline buffer at +0x0, heap ptr at +0x10, size at +0x18)
#pragma pack(push, 1)
struct sub_e904c20_r8 {
    std::uint64_t sso_inline[2];     // +0x00: std::uint64_t[2] R  (R/W cited: 0xe904c69:R, 0xe904c8b:R)
    std::uint64_t heap_ptr;          // +0x10: std::uint64_t R  (R/W cited: 0xe904c5e:R)
    std::uint64_t size_or_capacity;  // +0x18: std::uint64_t R  (R/W cited: 0xe904c62:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// Used for size calculation (capacity related)
#pragma pack(push, 1)
struct sub_e904c20_r12 {
    std::uint8_t pad0x00[0x1];       // +0x00..+0x00 padding (no observed access)
    std::uint8_t capacity_low;       // +0x01: std::uint8_t R  (R/W cited: 0xe904ef9:R)
    std::uint8_t pad0x02[0x26];      // +0x02..+0x27 padding (no observed access)
    std::uint8_t capacity_high;      // +0x28: std::uint8_t R  (R/W cited: 0xe904ecd:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// Used for size calculation (capacity related)
#pragma pack(push, 1)
struct sub_e904c20_r15 {
    std::uint8_t pad0x00[0x1];       // +0x00..+0x00 padding (no observed access)
    std::uint8_t capacity_low;       // +0x01: std::uint8_t R  (R/W cited: 0xe904e2b:R)
    std::uint8_t pad0x02[0x26];      // +0x02..+0x27 padding (no observed access)
    std::uint8_t capacity_high;      // +0x28: std::uint8_t R  (R/W cited: 0xe904e04:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// Allocated object (refcounted string-like object with vtable)
#pragma pack(push, 1)
struct sub_e904c20_rax {
    void* vtable;                    // +0x00: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904cdf:W, 0xe904d2a:W, 0xe904d63:R, 0xe904d66:R, 0xe904d79:R, 0xe904ebd:R, 0xe904fd3:R, 0xe904ff8:W, 0xe9051f7:R, 0xe905216:W, 0xe905228:R, 0xe905253:R, 0xe90526f:R, 0xe905272:R, 0xe9052d4:R, 0xe9052e9:R)
    std::uint32_t refcount;          // +0x08: std::uint32_t RW  (R/W cited: 0xe904d72:RW, 0xe905222:RW, 0xe9052e3:RW) [overlays vtable+8]
    std::uint32_t pad0x0c;           // +0x0c: padding to align string_data to 0x10
    std::uint64_t string_data[2];    // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xe904cf3:W, 0xe904fd6:R, 0xe904fe8:W, 0xe9051fa:R, 0xe905206:W, 0xe905295:W)
    std::uint8_t flag20;             // +0x20: std::uint8_t W  (R/W cited: 0xe904cff:W)
    std::uint8_t pad0x21[0x7];       // +0x21..+0x27 padding (no observed access)
    std::uint8_t flag28;             // +0x28: std::uint8_t W  (R/W cited: 0xe904d37:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// Stack frame locals
#pragma pack(push, 1)
struct sub_e904c20_rbp {
    std::uint8_t pad0x00[0x28];      // +0x00..+0x27 padding (no observed access)
    std::uint64_t local_str1[2];     // +0x28: std::uint64_t[2] W  (R/W cited: 0xe905202:W)
    std::uint64_t local_str2[2];     // +0x38: std::uint64_t[2] W  (R/W cited: 0xe9051fe:W)
    std::uint8_t saved_rbx_flag;     // +0x48: std::uint8_t W  (R/W cited: 0xe905219:W)
    std::uint8_t pad0x49[0x7];       // +0x49..+0x4f padding (no observed access)
    std::uint64_t local_str3_data;   // +0x50: std::uint64_t R/W  (R/W cited: 0xe904f3c:W, 0xe904f50:W, 0xe904f5b:R, 0xe9050de:R)
    std::uint8_t pad0x58[0x8];       // +0x58..+0x5f padding (no observed access)
    std::uint64_t local_str3_len;    // +0x60: std::uint64_t W  (R/W cited: 0xe904f40:W)
    void* local_str3_cap;            // +0x68: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904f48:W, 0xe9050d4:R)
    std::uint64_t local_str4_ptr;    // +0x70: std::uint64_t R/W  (R/W cited: 0xe904e77:W, 0xe904e95:R, 0xe904f14:W, 0xe904f5f:R, 0xe905120:R)
    std::uint8_t pad0x78[0x8];       // +0x78..+0x7f padding (no observed access)
    std::uint8_t saved_rbx;          // +0x80: std::uint8_t W  (R/W cited: 0xe904f18:W)
    std::uint8_t pad0x81[0x7];       // +0x81..+0x87 padding (no observed access)
    void* saved_r12;                 // +0x88: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904f1f:W, 0xe905113:R)
    std::uint8_t pad0x90[0x8];       // +0x90..+0x97 padding (no observed access)
    void* allocated_obj_plus10;      // +0x98: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe904ce9:W, 0xe904d3b:R)
    void* string_buffer;             // +0xa0: void* R/W // vtable-call slot(s) slot 0,1  (R/W cited: 0xe904f54:R, 0xe904f96:R, 0xe904fc1:R, 0xe90507f:R, 0xe9050cd:W, 0xe90523a:R, 0xe905247:R)
    std::uint8_t pad0xa8[0x8];       // +0xa8..+0xaf padding (no observed access)
    void* string_ptr;                // +0xb0: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904f6c:R, 0xe904fb1:W, 0xe9050b7:W)
    void* string_cap;                // +0xb8: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904f73:R, 0xe905072:R, 0xe9050c2:W)
    void* allocated_obj1;            // +0xc0: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904c9d:W, 0xe904d42:W, 0xe904d8a:R, 0xe904db1:R, 0xe904fe1:W, 0xe904fff:R, 0xe90501d:R, 0xe90506b:W, 0xe905289:R)
    void* allocated_obj2;            // +0xc8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe904d49:R, 0xe904d50:W, 0xe904da1:R, 0xe90529c:R, 0xe9052c2:R)
    std::uint64_t local_str5_data;   // +0xd0: std::uint64_t W  (R/W cited: 0xe904fda:W, 0xe905055:W)
    void* local_str5_cap;            // +0xd8: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe905010:R, 0xe905060:W)
    void* allocated_obj3;            // +0xe0: void* R/W // vtable-call slot(s) slot 0,1,2,3  (R/W cited: 0xe904cf8:W, 0xe904d30:R, 0xe90525a:W, 0xe905268:R)
    std::uint64_t stack_cookie;      // +0xe8: std::uint64_t W  (R/W cited: 0xe904c39:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// Stack spill slots
#pragma pack(push, 1)
struct sub_e904c20_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding (no observed access)
    std::uint64_t spill_slot;        // +0x20: std::uint64_t W  (R/W cited: 0xe904f86:W, 0xe90534d:W)
    std::uint8_t pad0x28[0x58];      // +0x28..+0x7f padding (no observed access)
    std::uint8_t rsp_plus80;         // +0x80: std::uint8_t R  (R/W cited: 0xe904c31:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e904c20_rcx, vtable) == 0x0, "sub_0xe904c20 rcx+0x0 field");
static_assert(offsetof(sub_e904c20_rcx, refcount) == 0xc, "sub_0xe904c20 rcx+0xc field");
static_assert(offsetof(sub_e904c20_rcx, flag240) == 0x240, "sub_0xe904c20 rcx+0x240 field");
static_assert(sizeof(sub_e904c20_rcx) >= 0x241, "sub_0xe904c20 rcx sizeof lower bound");

static_assert(offsetof(sub_e904c20_rdx, sso_buffer) == 0x0, "sub_0xe904c20 rdx+0x0 field");
static_assert(sizeof(sub_e904c20_rdx) >= 0x10, "sub_0xe904c20 rdx sizeof lower bound");

static_assert(offsetof(sub_e904c20_r8, sso_inline) == 0x0, "sub_0xe904c20 r8+0x0 field");
static_assert(offsetof(sub_e904c20_r8, heap_ptr) == 0x10, "sub_0xe904c20 r8+0x10 field");
static_assert(offsetof(sub_e904c20_r8, size_or_capacity) == 0x18, "sub_0xe904c20 r8+0x18 field");
static_assert(sizeof(sub_e904c20_r8) >= 0x20, "sub_0xe904c20 r8 sizeof lower bound");

static_assert(offsetof(sub_e904c20_r12, capacity_low) == 0x1, "sub_0xe904c20 r12+0x1 field");
static_assert(offsetof(sub_e904c20_r12, capacity_high) == 0x28, "sub_0xe904c20 r12+0x28 field");
static_assert(sizeof(sub_e904c20_r12) >= 0x29, "sub_0xe904c20 r12 sizeof lower bound");

static_assert(offsetof(sub_e904c20_r15, capacity_low) == 0x1, "sub_0xe904c20 r15+0x1 field");
static_assert(offsetof(sub_e904c20_r15, capacity_high) == 0x28, "sub_0xe904c20 r15+0x28 field");
static_assert(sizeof(sub_e904c20_r15) >= 0x29, "sub_0xe904c20 r15 sizeof lower bound");

static_assert(offsetof(sub_e904c20_rax, vtable) == 0x0, "sub_0xe904c20 rax+0x0 field");
static_assert(offsetof(sub_e904c20_rax, refcount) == 0x8, "sub_0xe904c20 rax+0x8 field (overlays vtable+8)");
static_assert(offsetof(sub_e904c20_rax, string_data) == 0x10, "sub_0xe904c20 rax+0x10 field");
static_assert(offsetof(sub_e904c20_rax, flag20) == 0x20, "sub_0xe904c20 rax+0x20 field");
static_assert(offsetof(sub_e904c20_rax, flag28) == 0x28, "sub_0xe904c20 rax+0x28 field");
static_assert(sizeof(sub_e904c20_rax) >= 0x29, "sub_0xe904c20 rax sizeof lower bound");

static_assert(offsetof(sub_e904c20_rbp, local_str1) == 0x28, "sub_0xe904c20 rbp+0x28 field");
static_assert(offsetof(sub_e904c20_rbp, local_str2) == 0x38, "sub_0xe904c20 rbp+0x38 field");
static_assert(offsetof(sub_e904c20_rbp, saved_rbx_flag) == 0x48, "sub_0xe904c20 rbp+0x48 field");
static_assert(offsetof(sub_e904c20_rbp, local_str3_data) == 0x50, "sub_0xe904c20 rbp+0x50 field");
static_assert(offsetof(sub_e904c20_rbp, local_str3_len) == 0x60, "sub_0xe904c20 rbp+0x60 field");
static_assert(offsetof(sub_e904c20_rbp, local_str3_cap) == 0x68, "sub_0xe904c20 rbp+0x68 field");
static_assert(offsetof(sub_e904c20_rbp, local_str4_ptr) == 0x70, "sub_0xe904c20 rbp+0x70 field");
static_assert(offsetof(sub_e904c20_rbp, saved_rbx) == 0x80, "sub_0xe904c20 rbp+0x80 field");
static_assert(offsetof(sub_e904c20_rbp, saved_r12) == 0x88, "sub_0xe904c20 rbp+0x88 field");
static_assert(offsetof(sub_e904c20_rbp, allocated_obj_plus10) == 0x98, "sub_0xe904c20 rbp+0x98 field");
static_assert(offsetof(sub_e904c20_rbp, string_buffer) == 0xa0, "sub_0xe904c20 rbp+0xa0 field");
static_assert(offsetof(sub_e904c20_rbp, string_ptr) == 0xb0, "sub_0xe904c20 rbp+0xb0 field");
static_assert(offsetof(sub_e904c20_rbp, string_cap) == 0xb8, "sub_0xe904c20 rbp+0xb8 field");
static_assert(offsetof(sub_e904c20_rbp, allocated_obj1) == 0xc0, "sub_0xe904c20 rbp+0xc0 field");
static_assert(offsetof(sub_e904c20_rbp, allocated_obj2) == 0xc8, "sub_0xe904c20 rbp+0xc8 field");
static_assert(offsetof(sub_e904c20_rbp, local_str5_data) == 0xd0, "sub_0xe904c20 rbp+0xd0 field");
static_assert(offsetof(sub_e904c20_rbp, local_str5_cap) == 0xd8, "sub_0xe904c20 rbp+0xd8 field");
static_assert(offsetof(sub_e904c20_rbp, allocated_obj3) == 0xe0, "sub_0xe904c20 rbp+0xe0 field");
static_assert(offsetof(sub_e904c20_rbp, stack_cookie) == 0xe8, "sub_0xe904c20 rbp+0xe8 field");
static_assert(sizeof(sub_e904c20_rbp) >= 0xf0, "sub_0xe904c20 rbp sizeof lower bound");

static_assert(offsetof(sub_e904c20_rsp, spill_slot) == 0x20, "sub_0xe904c20 rsp+0x20 field");
static_assert(offsetof(sub_e904c20_rsp, rsp_plus80) == 0x80, "sub_0xe904c20 rsp+0x80 field");
static_assert(sizeof(sub_e904c20_rsp) >= 0x81, "sub_0xe904c20 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe904c20  push rbp; 0xe904c21  push r15; 0xe904c23  push r14; 0xe904c25  push r12
// Arguments: rcx = this (sub_e904c20_rcx*), rdx = output string (sub_e904c20_rdx*), r8 = input string (sub_e904c20_r8*)
// Return: pointer to output string (rax = rdx)
sub_e904c20_rdx* sub_e904c20(sub_e904c20_rcx* self, sub_e904c20_rdx* out_str, sub_e904c20_r8* in_str);

} // namespace native::helpers