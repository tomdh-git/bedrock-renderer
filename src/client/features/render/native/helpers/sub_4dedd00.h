#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4dedd00, reverse-engineered from the disassembly
// of [0x4dedd00, 0x4dedecd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RenderContext {
    void* vtable;                    // +0x00: vtable pointer (R/W cited: 0x4dede77:R, 0x4dede8c:R)
    std::uint32_t refCount;          // +0x08: reference count (R/W cited: 0x4dedd32:R, 0x4dedd48:RW, 0x4dede71:RW)
    std::uint32_t weakRefCount;      // +0x0c: weak reference count (R/W cited: 0x4dede86:RW)
    std::uint8_t flags10;            // +0x10: flags byte (R/W cited: 0x4deddbc:W)
    std::uint8_t pad0x11[0x3];       // +0x11..+0x13 padding
    std::uint8_t flag14;             // +0x14: flag byte (R/W cited: 0x4dede1a:R)
    std::uint8_t pad0x15[0x23];      // +0x15..+0x37 padding
    std::uint8_t flag38;             // +0x38: flag byte (R/W cited: 0x4dede4b:R)
    std::uint8_t pad0x39[0x7];       // +0x39..+0x3f padding
    std::uint64_t ptr40[2];          // +0x40: pointer pair (R/W cited: 0x4dedd50:R, 0x4dedd54:R)
    // +0x48: overlaps with ptr40[1] - vtable-call slot (R/W cited: 0x4dedd25:R)
    std::uint8_t flag50;             // +0x50: flag byte (R/W cited: 0x4deddb8:R)
    std::uint8_t pad0x51[0x7];       // +0x51..+0x57 padding
    std::uint8_t flag58;             // +0x58: flag byte (R/W cited: 0x4dedd77:R)
    std::uint8_t pad0x59[0x7];       // +0x59..+0x5f padding
    void* ptr60;                     // +0x60: pointer (R/W cited: 0x4dedd73:R)
    std::uint8_t pad0x68[0x38];      // +0x68..+0x9f padding
    std::uint8_t flagA0;             // +0xa0: flag byte (R/W cited: 0x4dedda0:R)
    std::uint8_t pad0xa1[0x7];       // +0xa1..+0xa7 padding
    void* ptrA8;                     // +0xa8: pointer (R/W cited: 0x4dedd7b:R)
    std::uint8_t pad0xb0[0x120];     // +0xb0..+0x1cf padding
    std::uint8_t flag1D0;            // +0x1d0: flag byte (R/W cited: 0x4dedd99:W)
    std::uint8_t pad0x1d1[0x7];      // +0x1d1..+0x1d7 padding
    std::uint64_t data1D8[2];        // +0x1d8: data pair (R/W cited: 0x4deddbf:R, 0x4deddd5:W)
    std::uint64_t data1E8[2];        // +0x1e8: data pair (R/W cited: 0x4dedddc:W)
    std::uint64_t data1F8[2];        // +0x1f8: data pair (R/W cited: 0x4dedde3:W)
    std::uint64_t data208[2];        // +0x208: data pair (R/W cited: 0x4deddea:W)
    std::uint64_t data218[2];        // +0x218: data pair (R/W cited: 0x4deddf5:W)
    std::uint64_t data228[2];        // +0x228: data pair (R/W cited: 0x4dede00:W)
    // +0x236: overlaps with data228[1] (R/W cited: 0x4dede0b:W)
    std::uint8_t pad0x238[0x10];     // +0x238..+0x247 padding
    std::uint8_t flag248;            // +0x248: flag byte (R/W cited: 0x4dede1e:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct SourceData {
    std::uint64_t data0[2];   // +0x00: source data (R/W cited: 0x4deddc6:R)
    std::uint64_t data10[2];  // +0x10: source data (R/W cited: 0x4deddc9:R)
    std::uint64_t data20[2];  // +0x20: source data (R/W cited: 0x4deddcd:R)
    std::uint64_t data30[2];  // +0x30: source data (R/W cited: 0x4deddd1:R)
    std::uint64_t data40[2];  // +0x40: source data (R/W cited: 0x4deddf1:R)
    std::uint64_t data50[2];  // +0x50: source data (R/W cited: 0x4deddfc:R)
    // +0x5e: overlaps with data50[1] (R/W cited: 0x4dede07:R)
    std::uint8_t pad0x60[0xe]; // +0x60..+0x6d padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct VTableEntry {
    void* vtable;        // +0x00: vtable pointer (R/W cited: 0x4dede7a:R)
    // +0x01: overlaps with vtable low byte (R/W cited: 0x4dedd44:R)
    std::uint64_t func8; // +0x08: function pointer (R/W cited: 0x4dede8f:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t savedXmm0;    // +0x00: saved xmm0 (R/W cited: 0x4dedd21:W, 0x4dedd58:W, 0x4dedd66:R)
    std::uint64_t savedRsi;     // +0x08: saved rsi (R/W cited: 0x4dede68:R)
    std::uint64_t cookie;       // +0x10: stack cookie (R/W cited: 0x4dedd13:W)
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackArgs {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding
    std::uint8_t arg20;         // +0x20: stack arg (R/W cited: 0x4dede32:W)
    std::uint8_t pad0x21[0x7];  // +0x21..+0x27 padding
    std::uint8_t arg28;         // +0x28: stack arg (R/W cited: 0x4dede29:W)
    std::uint8_t pad0x29[0x57]; // +0x29..+0x7f padding
    std::uint8_t rbpBase;       // +0x80: rbp base (R/W cited: 0x4dedd0b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(RenderContext, vtable) == 0x0, "sub_0x4dedd00 rcx+0x0 field");
static_assert(offsetof(RenderContext, refCount) == 0x8, "sub_0x4dedd00 rcx+0x8 field");
static_assert(offsetof(RenderContext, weakRefCount) == 0xc, "sub_0x4dedd00 rcx+0xc field");
static_assert(offsetof(RenderContext, flags10) == 0x10, "sub_0x4dedd00 rcx+0x10 field");
static_assert(offsetof(RenderContext, flag14) == 0x14, "sub_0x4dedd00 rcx+0x14 field");
static_assert(offsetof(RenderContext, flag38) == 0x38, "sub_0x4dedd00 rcx+0x38 field");
static_assert(offsetof(RenderContext, ptr40) == 0x40, "sub_0x4dedd00 rcx+0x40 field");
static_assert(offsetof(RenderContext, flag50) == 0x50, "sub_0x4dedd00 rcx+0x50 field");
static_assert(offsetof(RenderContext, flag58) == 0x58, "sub_0x4dedd00 rcx+0x58 field");
static_assert(offsetof(RenderContext, ptr60) == 0x60, "sub_0x4dedd00 rcx+0x60 field");
static_assert(offsetof(RenderContext, flagA0) == 0xa0, "sub_0x4dedd00 rcx+0xa0 field");
static_assert(offsetof(RenderContext, ptrA8) == 0xa8, "sub_0x4dedd00 rcx+0xa8 field");
static_assert(offsetof(RenderContext, flag1D0) == 0x1d0, "sub_0x4dedd00 rcx+0x1d0 field");
static_assert(offsetof(RenderContext, data1D8) == 0x1d8, "sub_0x4dedd00 rcx+0x1d8 field");
static_assert(offsetof(RenderContext, data1E8) == 0x1e8, "sub_0x4dedd00 rcx+0x1e8 field");
static_assert(offsetof(RenderContext, data1F8) == 0x1f8, "sub_0x4dedd00 rcx+0x1f8 field");
static_assert(offsetof(RenderContext, data208) == 0x208, "sub_0x4dedd00 rcx+0x208 field");
static_assert(offsetof(RenderContext, data218) == 0x218, "sub_0x4dedd00 rcx+0x218 field");
static_assert(offsetof(RenderContext, data228) == 0x228, "sub_0x4dedd00 rcx+0x228 field");
static_assert(offsetof(RenderContext, flag248) == 0x248, "sub_0x4dedd00 rcx+0x248 field");
static_assert(sizeof(RenderContext) >= 0x249, "sub_0x4dedd00 rcx sizeof lower bound");

static_assert(offsetof(SourceData, data0) == 0x0, "sub_0x4dedd00 rdx+0x0 field");
static_assert(offsetof(SourceData, data10) == 0x10, "sub_0x4dedd00 rdx+0x10 field");
static_assert(offsetof(SourceData, data20) == 0x20, "sub_0x4dedd00 rdx+0x20 field");
static_assert(offsetof(SourceData, data30) == 0x30, "sub_0x4dedd00 rdx+0x30 field");
static_assert(offsetof(SourceData, data40) == 0x40, "sub_0x4dedd00 rdx+0x40 field");
static_assert(offsetof(SourceData, data50) == 0x50, "sub_0x4dedd00 rdx+0x50 field");
static_assert(sizeof(SourceData) >= 0x6e, "sub_0x4dedd00 rdx sizeof lower bound");

static_assert(offsetof(VTableEntry, vtable) == 0x0, "sub_0x4dedd00 rax+0x0 field");
static_assert(offsetof(VTableEntry, func8) == 0x8, "sub_0x4dedd00 rax+0x8 field");
static_assert(sizeof(VTableEntry) >= 0x10, "sub_0x4dedd00 rax sizeof lower bound");

static_assert(offsetof(StackFrame, savedXmm0) == 0x0, "sub_0x4dedd00 rbp+0x0 field");
static_assert(offsetof(StackFrame, savedRsi) == 0x8, "sub_0x4dedd00 rbp+0x8 field");
static_assert(offsetof(StackFrame, cookie) == 0x10, "sub_0x4dedd00 rbp+0x10 field");
static_assert(sizeof(StackFrame) >= 0x18, "sub_0x4dedd00 rbp sizeof lower bound");

static_assert(offsetof(StackArgs, arg20) == 0x20, "sub_0x4dedd00 rsp+0x20 field");
static_assert(offsetof(StackArgs, arg28) == 0x28, "sub_0x4dedd00 rsp+0x28 field");
static_assert(offsetof(StackArgs, rbpBase) == 0x80, "sub_0x4dedd00 rsp+0x80 field");
static_assert(sizeof(StackArgs) >= 0x81, "sub_0x4dedd00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - first arg rcx = this, second arg rdx = source data
// 0x4dedd00  push rbp; 0x4dedd01  push rsi; 0x4dedd02  push rdi; 0x4dedd03  push rbx
void sub_4dedd00(RenderContext* self, SourceData* source);

} // namespace native::helpers