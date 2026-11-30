#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e854990, reverse-engineered from the disassembly
// of [0xe854990, 0xe854b08), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx/rax holds the 'self' object (a0). Observed accesses:
//   +0x00  u64  vtable pointer             (R: 0xe8549f1, 0xe854a5f)
//   +0x08  u16  count of added entries    (R/W: 0xe854a2f, 0xe854a3e)
//   +0x10  u64[]  bitset, one u64 per 64 indices (R/W: 0xe8549be, 0xe854a2a)
//   +0x818 u32[] per-index value field, stride 8 (W: 0xe854a42)
//   +0x81c u32[] per-index value field, stride 8 (R/W: 0xe8549d1, 0xe854a57, 0xe854a4a)
//   +0x20888 u16[] index list, stride 2   (W: 0xe854a33)
#pragma pack(push, 1)
struct sub_e854990_rcx {
    std::uint64_t f0;                       // +0x00: vtable pointer
    std::uint16_t f8;                       // +0x08: count
    std::uint8_t pad0x0a[0x6];              // +0x0a..+0x0f padding
    std::uint64_t f10[0x101];               // +0x10: bitset array (index/64 elements)
    struct Entry {
        std::uint32_t f818;                 // +0x00: per-index field 0x818
        std::uint32_t f81c;                 // +0x04: per-index field 0x81c
    };
    Entry f818[0x400E];                     // +0x818: per-index fields, stride 8
    std::uint16_t f20888[0x400E];           // +0x20888: index list, stride 2
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx/buffer holds a growable record vector:
//   +0x08 u64 cursor / current write position (R/W: 0xe854a01, 0xe854a8a, 0xe854ac9)
//   +0x10 u64 end / capacity                  (R: 0xe854a05, 0xe854a8e)
#pragma pack(push, 1)
struct sub_e854990_rdx {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;   // +0x08: cursor
    std::uint64_t f10;  // +0x10: end
};
#pragma pack(pop)

// Struct for base register rsp (the stack frame) [proven base, [open] name/meaning]
// Observed stack slots:
//   +0x28 u64 record type / count field (R/W: 0xe8549e8, 0xe854a0f, 0xe854a6a, 0xe854a94, 0xe854ad0)
//   +0x30 u64 object pointer field      (R/W: 0xe8549fc, 0xe854a14, 0xe854a73, 0xe854a99)
//   +0x38 u32, +0x3c u32, +0x40 u32, +0x44 u32  record payload dwords (R: 0xe854a19, 0xe854a78, 0xe854a9e; W: 0xe854a80, 0xe854a85)
//   +0x48 u64 stack cookie              (R/W: 0xe8549a2, 0xe854ae0, 0xe854afa)
#pragma pack(push, 1)
struct sub_e854990_rsp {
    std::uint8_t pad0x00[0x28];
    std::uint64_t f28;   // +0x28
    std::uint64_t f30;   // +0x30
    std::uint32_t f38;   // +0x38
    std::uint32_t f3c;   // +0x3c
    std::uint32_t f40;   // +0x40
    std::uint32_t f44;   // +0x44
    std::uint64_t f48;   // +0x48
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e854990_rcx, f0) == 0x0, "sub_0xe854990 rcx+0x0 field");
static_assert(offsetof(sub_e854990_rcx, f8) == 0x8, "sub_0xe854990 rcx+0x8 field");
static_assert(offsetof(sub_e854990_rcx, f10) == 0x10, "sub_0xe854990 rcx+0x10 field");
static_assert(offsetof(sub_e854990_rcx, f818) == 0x818, "sub_0xe854990 rcx+0x818 field");
static_assert(offsetof(sub_e854990_rcx, f20888) == 0x20888, "sub_0xe854990 rcx+0x20888 field");
static_assert(sizeof(sub_e854990_rcx) >= 0x288a4, "sub_0xe854990 rcx sizeof lower bound");

static_assert(offsetof(sub_e854990_rdx, f8) == 0x8, "sub_0xe854990 rdx+0x8 field");
static_assert(offsetof(sub_e854990_rdx, f10) == 0x10, "sub_0xe854990 rdx+0x10 field");
static_assert(sizeof(sub_e854990_rdx) >= 0x18, "sub_0xe854990 rdx sizeof lower bound");

static_assert(offsetof(sub_e854990_rsp, f28) == 0x28, "sub_0xe854990 rsp+0x28 field");
static_assert(offsetof(sub_e854990_rsp, f30) == 0x30, "sub_0xe854990 rsp+0x30 field");
static_assert(offsetof(sub_e854990_rsp, f38) == 0x38, "sub_0xe854990 rsp+0x38 field");
static_assert(offsetof(sub_e854990_rsp, f3c) == 0x3c, "sub_0xe854990 rsp+0x3c field");
static_assert(offsetof(sub_e854990_rsp, f40) == 0x40, "sub_0xe854990 rsp+0x40 field");
static_assert(offsetof(sub_e854990_rsp, f44) == 0x44, "sub_0xe854990 rsp+0x44 field");
static_assert(offsetof(sub_e854990_rsp, f48) == 0x48, "sub_0xe854990 rsp+0x48 field");
static_assert(sizeof(sub_e854990_rsp) >= 0x50, "sub_0xe854990 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self(a0), rdx=buffer(a1), r8=index(a2, uint16), r9=value(a3, uint32).
// The return register is left as the cookie value by the original's epilogue and is unused by callers.
uintptr_t sub_e854990(void* self, void* buffer, std::uint16_t index, std::uint32_t value);

} // namespace native::helpers
