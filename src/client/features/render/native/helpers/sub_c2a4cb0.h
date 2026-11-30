#pragma once

namespace native::helpers {

// State layouts for sub_c2a4cb0 ([0xc2a4cb0, 0xc2a4df0)).
// Offsets and widths are proven straight from the instruction operands of the
// listing; field names are chosen from the observed accesses.
// Every struct is packed (#pragma pack(1)) so each declared field sits exactly
// at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an
// exact size.

// Base register rsi/rcx (destination object a0)
#pragma pack(push, 1)
struct sub_c2a4cb0_rcx {
    std::uint64_t handle[2];   // +0x00: R/W (R/W cited: 0xc2a4cd8:W, 0xc2a4ce6:W)
    std::uint64_t range[2];    // +0x10: R/W (R/W cited: 0xc2a4cd4:W, 0xc2a4ce2:W)
    std::uint64_t vec20[2];    // +0x20: W   (R/W cited: 0xc2a4d17:W)
    std::uint64_t unk30[2];    // +0x30: W   (R/W cited: 0xc2a4d04:W)
    std::uint64_t unk40[2];    // +0x40: W   (R/W cited: 0xc2a4d0f:W)
    std::uint8_t type50;       // +0x50: W   (R/W cited: 0xc2a4d0c:W)
    std::uint8_t pad0x51[7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t inline_buf[0x20];   // +0x58: inline buffer; its address is passed to sub_c2a5080 (0xc2a4d33:R address)
    std::uint8_t tag78;        // +0x78: W   (R/W cited: 0xc2a4d37:W)
    std::uint8_t pad0x79[7];   // +0x79..+0x7f padding (no observed access)
    void* ref80;               // +0x80: W   (R/W cited: 0xc2a4d59:W; the access at 0xc2a4d59 is qword-width, hence pointer type)
    std::uint8_t flag88;       // +0x88: W   (R/W cited: 0xc2a4d1b:W, 0xc2a4db5:W)
    std::uint8_t pad0x89[7];   // +0x89..+0x8f padding (no observed access)
    std::uint8_t flag90;       // +0x90: W   (R/W cited: 0xc2a4dbc:W)
};
#pragma pack(pop)

// Base register rdi (source object a1)
#pragma pack(push, 1)
struct sub_c2a4cb0_rdx {
    std::uint64_t head[2];     // +0x00: R/W (R/W cited: 0xc2a4cdb:R, 0xc2a4cf9:W byte at +0x0)
    std::uint64_t range[2];    // +0x10: R/W (R/W cited: 0xc2a4cde:R, 0xc2a4ce9:W, 0xc2a4cf1:W at +0x18)
    std::uint64_t vec20[2];    // +0x20: R   (R/W cited: 0xc2a4d13:R)
    std::uint64_t vec30[2];    // +0x30: R   (R/W cited: 0xc2a4cfc:R)
    std::uint64_t vec40[2];    // +0x40: R   (R/W cited: 0xc2a4d00:R)
    std::uint8_t flag50;       // +0x50: R   (R/W cited: 0xc2a4d08:R)
    std::uint8_t pad0x51[7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t flag58;       // +0x58: R   (R/W cited: 0xc2a4d33:R; address of a1+0x58 used)
    std::uint8_t pad0x59[7];   // +0x59..+0x5f padding (no observed access)
    void* strong_obj;          // +0x60: R   (R/W cited: 0xc2a4d6d:R)
    std::uint8_t pad0x68[8];   // +0x68..+0x6f padding (no observed access)
    void* weak_obj;            // +0x70: R   (R/W cited: 0xc2a4d92:R)
    std::int8_t tag78;         // +0x78: R/W (R/W cited: 0xc2a4d40:R, 0xc2a4d60:R, 0xc2a4db1:W)
    std::uint8_t pad0x79[7];   // +0x79..+0x7f padding (no observed access)
    void* ref80;               // +0x80: R   (R/W cited: 0xc2a4d52:R)
    std::uint8_t flag88;       // +0x88: R   (R/W cited: 0xc2a4d22:R)
};
#pragma pack(pop)

// Base register rax (vtable object read through rbx)
#pragma pack(push, 1)
struct sub_c2a4cb0_rax {
    void* f0;   // +0x00: R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc2a4d7c:R, 0xc2a4da1:R)
    std::uint64_t f8;   // +0x08: R  (R/W cited: 0xc2a4da4:R)
};
#pragma pack(pop)

// Base register rbx (ref-counted object at [rdi+0x60] / [rdi+0x70])
#pragma pack(push, 1)
struct sub_c2a4cb0_rbx {
    void* f0;   // +0x00: R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc2a4d7c:R, 0xc2a4da1:R)
    std::uint32_t strong_refs;   // +0x08: RW  (R/W cited: 0xc2a4d76:RW)
    std::uint32_t weak_refs;   // +0x0c: RW  (R/W cited: 0xc2a4d9b:RW)
};
#pragma pack(pop)

// Base register rsp (spill slots)
#pragma pack(push, 1)
struct sub_c2a4cb0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* tmp;   // +0x20: R/W  (R/W cited: 0xc2a4d3b:W, 0xc2a4d48:R address)
    std::uint64_t cookie;   // +0x28: R/W  (R/W cited: 0xc2a4cc7:W, 0xc2a4dc3:R, 0xc2a4de2:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_c2a4cb0_rcx, handle) == 0x0, "sub_0xc2a4cb0 rcx+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rcx, range) == 0x10, "sub_0xc2a4cb0 rcx+0x10 field");
static_assert(offsetof(sub_c2a4cb0_rcx, vec20) == 0x20, "sub_0xc2a4cb0 rcx+0x20 field");
static_assert(offsetof(sub_c2a4cb0_rcx, unk30) == 0x30, "sub_0xc2a4cb0 rcx+0x30 field");
static_assert(offsetof(sub_c2a4cb0_rcx, unk40) == 0x40, "sub_0xc2a4cb0 rcx+0x40 field");
static_assert(offsetof(sub_c2a4cb0_rcx, type50) == 0x50, "sub_0xc2a4cb0 rcx+0x50 field");
static_assert(offsetof(sub_c2a4cb0_rcx, inline_buf) == 0x58, "sub_0xc2a4cb0 rcx+0x58 field");
static_assert(offsetof(sub_c2a4cb0_rcx, tag78) == 0x78, "sub_0xc2a4cb0 rcx+0x78 field");
static_assert(offsetof(sub_c2a4cb0_rcx, ref80) == 0x80, "sub_0xc2a4cb0 rcx+0x80 field");
static_assert(offsetof(sub_c2a4cb0_rcx, flag88) == 0x88, "sub_0xc2a4cb0 rcx+0x88 field");
static_assert(offsetof(sub_c2a4cb0_rcx, flag90) == 0x90, "sub_0xc2a4cb0 rcx+0x90 field");
static_assert(sizeof(sub_c2a4cb0_rcx) >= 0x91, "sub_0xc2a4cb0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rdx, head) == 0x0, "sub_0xc2a4cb0 rdx+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rdx, range) == 0x10, "sub_0xc2a4cb0 rdx+0x10 field");
static_assert(offsetof(sub_c2a4cb0_rdx, vec20) == 0x20, "sub_0xc2a4cb0 rdx+0x20 field");
static_assert(offsetof(sub_c2a4cb0_rdx, vec30) == 0x30, "sub_0xc2a4cb0 rdx+0x30 field");
static_assert(offsetof(sub_c2a4cb0_rdx, vec40) == 0x40, "sub_0xc2a4cb0 rdx+0x40 field");
static_assert(offsetof(sub_c2a4cb0_rdx, flag50) == 0x50, "sub_0xc2a4cb0 rdx+0x50 field");
static_assert(offsetof(sub_c2a4cb0_rdx, flag58) == 0x58, "sub_0xc2a4cb0 rdx+0x58 field");
static_assert(offsetof(sub_c2a4cb0_rdx, strong_obj) == 0x60, "sub_0xc2a4cb0 rdx+0x60 field");
static_assert(offsetof(sub_c2a4cb0_rdx, weak_obj) == 0x70, "sub_0xc2a4cb0 rdx+0x70 field");
static_assert(offsetof(sub_c2a4cb0_rdx, tag78) == 0x78, "sub_0xc2a4cb0 rdx+0x78 field");
static_assert(offsetof(sub_c2a4cb0_rdx, ref80) == 0x80, "sub_0xc2a4cb0 rdx+0x80 field");
static_assert(offsetof(sub_c2a4cb0_rdx, flag88) == 0x88, "sub_0xc2a4cb0 rdx+0x88 field");
static_assert(sizeof(sub_c2a4cb0_rdx) >= 0x89, "sub_0xc2a4cb0 rdx sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rax, f0) == 0x0, "sub_0xc2a4cb0 rax+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rax, f8) == 0x8, "sub_0xc2a4cb0 rax+0x8 field");
static_assert(sizeof(sub_c2a4cb0_rax) >= 0x10, "sub_0xc2a4cb0 rax sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rbx, f0) == 0x0, "sub_0xc2a4cb0 rbx+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rbx, strong_refs) == 0x8, "sub_0xc2a4cb0 rbx+0x8 field");
static_assert(offsetof(sub_c2a4cb0_rbx, weak_refs) == 0xc, "sub_0xc2a4cb0 rbx+0xc field");
static_assert(sizeof(sub_c2a4cb0_rbx) >= 0x10, "sub_0xc2a4cb0 rbx sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rsp, tmp) == 0x20, "sub_0xc2a4cb0 rsp+0x20 field");
static_assert(offsetof(sub_c2a4cb0_rsp, cookie) == 0x28, "sub_0xc2a4cb0 rsp+0x28 field");
static_assert(sizeof(sub_c2a4cb0_rsp) >= 0x30, "sub_0xc2a4cb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = a0 (destination), rdx = a1 (source);
// the return value is a0 (rax = rsi at the epilogue).
uintptr_t sub_c2a4cb0(void* a0, void* a1);

} // namespace native::helpers
