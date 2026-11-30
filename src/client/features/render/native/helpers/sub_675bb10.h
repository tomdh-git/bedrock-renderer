#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675bb10, reverse-engineered from the disassembly
// of [0x675bb10, 0x675bd6e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx = `self`, the destination object being copied into.
#pragma pack(push, 1)
struct sub_675bb10_rcx {
    void* f0[2];                    // +0x00: void*[2] R/W  (cited: 0x675bb56:W, 0x675bb6a:W, 0x675bba6:W, 0x675bbba:W, 0x675bbff:W, 0x675bc13:W)
    std::uint64_t f10[2];           // +0x10: std::uint64_t[2] W  (cited: 0x675bb79:W, 0x675bbc5:W, 0x675bbdb:W, 0x675bc22:W)
    float f20[2];                   // +0x20: float[2] W  (cited: 0x675bb98:W, 0x675bbeb:W, 0x675bc2b:W)
    std::uint64_t f28;              // +0x28: std::uint64_t R/W  (cited: 0x675bc2f:W, 0x675bc5d:R, 0x675bcf0:W)
    std::uint32_t f30;              // +0x30: std::uint32_t W  (cited: 0x675bbf3:W)
    std::uint8_t pad0x34[0x4];      // +0x34..+0x37 padding (no observed access)
    std::uint64_t f38;              // +0x38: std::uint64_t W  (cited: 0x675bc34:W, 0x675bc61:W, 0x675bcf4:W)
    std::uint64_t f40;              // +0x40: std::uint64_t W  (cited: 0x675bc65:W, 0x675bcf8:W)
    std::uint8_t f48;               // +0x48: std::uint8_t W  (cited: 0x675bd1c:W)
    std::uint8_t pad0x49[0x3];      // +0x49..+0x4b padding (no observed access)
    std::uint8_t f4c;               // +0x4c: std::uint8_t W  (cited: 0x675bd14:W)
    std::uint8_t pad0x4d[0x3];      // +0x4d..+0x4f padding (no observed access)
    std::uint8_t f50;               // +0x50: std::uint8_t W  (cited: 0x675bd23:W)
    std::uint8_t pad0x51[0x3];      // +0x51..+0x53 padding (no observed access)
    std::uint8_t f54;               // +0x54: std::uint8_t W  (cited: 0x675bd2b:W)
    std::uint8_t pad0x55[0x3];      // +0x55..+0x57 padding (no observed access)
    std::uint8_t f58;               // +0x58: std::uint8_t W  (cited: 0x675bb30:W, 0x675bd30:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx = `src`, the source object being copied from.
#pragma pack(push, 1)
struct sub_675bb10_rdx {
    void* f0;                       // +0x00: void* R  (cited: 0x675bb67:R, 0x675bbb7:R, 0x675bc10:R)
    void* f8;                       // +0x08: void* R  (cited: 0x675bb5a:R, 0x675bb6d:R, 0x675bbaa:R, 0x675bbbd:R, 0x675bc03:R, 0x675bc16:R)
    void* f10[2];                   // +0x10: void*[2] R  (cited: 0x675bb75:R, 0x675bbd7:R, 0x675bc1e:R)
    void* f20[2];                   // +0x20: void*[2] R  (cited: 0x675bb93:R, 0x675bbe7:R, 0x675bc27:R)
    std::uint32_t f30;              // +0x30: std::uint32_t R  (cited: 0x675bbf0:R)
    std::uint8_t pad0x34[0x4];      // +0x34..+0x37 padding (no observed access)
    std::uint64_t f38;              // +0x38: std::uint64_t R  (cited: 0x675bc39:R)
    std::uint64_t f40;              // +0x40: std::uint64_t R  (cited: 0x675bc3d:R)
    std::uint32_t f48;              // +0x48: std::uint32_t R  (cited: 0x675bd19:R)
    std::uint16_t f4c;              // +0x4c: std::uint16_t R  (cited: 0x675bd10:R)
    std::uint8_t pad0x4e[0x2];      // +0x4e..+0x4f padding (no observed access)
    std::uint32_t f50;              // +0x50: std::uint32_t R  (cited: 0x675bd20:R)
    std::uint16_t f54;              // +0x54: std::uint16_t R  (cited: 0x675bd27:R)
    std::uint8_t pad0x56[0x2];      // +0x56..+0x57 padding (no observed access)
    std::uint8_t f58;               // +0x58: std::uint8_t R  (cited: 0x675bb34:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675bb10_rcx, f0) == 0x0, "sub_0x675bb10 rcx+0x0 field");
static_assert(offsetof(sub_675bb10_rcx, f10) == 0x10, "sub_0x675bb10 rcx+0x10 field");
static_assert(offsetof(sub_675bb10_rcx, f20) == 0x20, "sub_0x675bb10 rcx+0x20 field");
static_assert(offsetof(sub_675bb10_rcx, f28) == 0x28, "sub_0x675bb10 rcx+0x28 field");
static_assert(offsetof(sub_675bb10_rcx, f30) == 0x30, "sub_0x675bb10 rcx+0x30 field");
static_assert(offsetof(sub_675bb10_rcx, f38) == 0x38, "sub_0x675bb10 rcx+0x38 field");
static_assert(offsetof(sub_675bb10_rcx, f40) == 0x40, "sub_0x675bb10 rcx+0x40 field");
static_assert(offsetof(sub_675bb10_rcx, f48) == 0x48, "sub_0x675bb10 rcx+0x48 field");
static_assert(offsetof(sub_675bb10_rcx, f4c) == 0x4c, "sub_0x675bb10 rcx+0x4c field");
static_assert(offsetof(sub_675bb10_rcx, f50) == 0x50, "sub_0x675bb10 rcx+0x50 field");
static_assert(offsetof(sub_675bb10_rcx, f54) == 0x54, "sub_0x675bb10 rcx+0x54 field");
static_assert(offsetof(sub_675bb10_rcx, f58) == 0x58, "sub_0x675bb10 rcx+0x58 field");
static_assert(sizeof(sub_675bb10_rcx) >= 0x59, "sub_0x675bb10 rcx sizeof lower bound");

static_assert(offsetof(sub_675bb10_rdx, f0) == 0x0, "sub_0x675bb10 rdx+0x0 field");
static_assert(offsetof(sub_675bb10_rdx, f8) == 0x8, "sub_0x675bb10 rdx+0x8 field");
static_assert(offsetof(sub_675bb10_rdx, f10) == 0x10, "sub_0x675bb10 rdx+0x10 field");
static_assert(offsetof(sub_675bb10_rdx, f20) == 0x20, "sub_0x675bb10 rdx+0x20 field");
static_assert(offsetof(sub_675bb10_rdx, f30) == 0x30, "sub_0x675bb10 rdx+0x30 field");
static_assert(offsetof(sub_675bb10_rdx, f38) == 0x38, "sub_0x675bb10 rdx+0x38 field");
static_assert(offsetof(sub_675bb10_rdx, f40) == 0x40, "sub_0x675bb10 rdx+0x40 field");
static_assert(offsetof(sub_675bb10_rdx, f48) == 0x48, "sub_0x675bb10 rdx+0x48 field");
static_assert(offsetof(sub_675bb10_rdx, f4c) == 0x4c, "sub_0x675bb10 rdx+0x4c field");
static_assert(offsetof(sub_675bb10_rdx, f50) == 0x50, "sub_0x675bb10 rdx+0x50 field");
static_assert(offsetof(sub_675bb10_rdx, f54) == 0x54, "sub_0x675bb10 rdx+0x54 field");
static_assert(offsetof(sub_675bb10_rdx, f58) == 0x58, "sub_0x675bb10 rdx+0x58 field");
static_assert(sizeof(sub_675bb10_rdx) >= 0x59, "sub_0x675bb10 rdx sizeof lower bound");

// Callee declarations (boundary functions from docs/data/native_boundary.tsv):
// sub_9bc830 (boundary=alloc): alloc/OOM handler, called with size in RCX, return unused.
// sub_75720 (boundary=stl): STL invalid-parameter handler.
// sub_eec6ec0 (lift set): memcpy(dst, src, count); see helpers/sub_eec6ec0.h.
extern "C" void sub_75720();                    // boundary=stl, 0x75720
extern "C" void sub_9bc830(std::size_t size);   // boundary=alloc, 0x9bc830
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t count); // 0xeec6ec0 (memcpy)

// Signature (x64 Microsoft ABI) - [proven] returns self (rax = r14 at exit, 0x675bd34 `mov rax,r14`).
// Args: rcx = destination (self), rdx = source (src).
// 0x675bb10  push rbp; 0x675bb11  push r15; 0x675bb13  push r14; 0x675bb15  push r13
void* sub_675bb10(void* self, const void* src);   // [proven] signature: returns self, args self + src

} // namespace native::helpers
