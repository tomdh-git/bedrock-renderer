#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e906230, reverse-engineered from the disassembly
// of [0xe906230, 0xe906a35), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906230_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/RW/W  (R/W cited: 0xe9064a9:RW, 0xe906788:W, 0xe90678f:W, 0xe9069a3:W, 0xe9069c0:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe906874:R, 0xe9068b3:R, 0xe90690a:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe90658d:R, 0xe90678b:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xe9065b9:W, 0xe9066ed:R, 0xe9067f3:R, 0xe9069c3:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0xe9065b5:W, 0xe906711:R)
    // // +0x28: std::uint64_t R  (R/W cited: 0xe9066e6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0xe9065e0:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0xe9062eb:W, 0xe9065dc:W, 0xe90694b:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906230_r12 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe90658a:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906230_r15 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xe90681e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906230_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe906775:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe90653c:R, 0xe906550:R, 0xe90674b:R, 0xe906760:R, 0xe906780:R, 0xe906792:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xe90650d:R, 0xe906520:R, 0xe90672d:R, 0xe906733:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xe906500:R, 0xe906540:R, 0xe906554:R, 0xe906720:R, 0xe90674f:R, 0xe906764:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xe906506:R, 0xe906726:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906230_rbp {
    float f0;   // // +0x00: float R  (R/W cited: 0xe906651:R, 0xe9069aa:R)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe9064d5:R, 0xe90657b:R, 0xe9066cc:R, 0xe9067a6:R, 0xe90699b:R, 0xe90699f:R, 0xe9069e1:R)
    void* f10;   // // +0x10: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe906571:R, 0xe9065f8:R, 0xe906784:RW)
    void* f18[2];   // // +0x18: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe9064d9:R, 0xe9066d0:R, 0xe906796:R, 0xe90694f:R, 0xe90698f:W)
    std::uint64_t f28;   // // +0x28: std::uint64_t R/W  (R/W cited: 0xe906958:R, 0xe906993:W)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe9064ce:R, 0xe9066c5:R, 0xe90679a:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0xe906623:R)
    void* f40[2];   // // +0x40: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe9062b0:W, 0xe9062ba:R, 0xe9063e9:R, 0xe9065d4:R, 0xe9065f4:W, 0xe9068af:R, 0xe9068f4:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R/W  (R/W cited: 0xe9065d8:R, 0xe9065e4:W, 0xe9068e4:W)
    // // +0x58: std::uint64_t R/W  (R/W cited: 0xe9065ec:W, 0xe9068a5:R, 0xe9068ec:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f60;   // // +0x60: std::uint64_t R/W  (R/W cited: 0xe9062ac:W, 0xe906947:R, 0xe9069ef:R, 0xe9069fe:R)
    void* f68[2];   // // +0x68: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe9062cc:R, 0xe90642b:R, 0xe9065ad:R, 0xe9065d0:W, 0xe906810:R, 0xe90681a:R, 0xe906862:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] R/W  (R/W cited: 0xe90642f:R, 0xe9065b1:R, 0xe9065bd:W, 0xe90684f:W)
    // // +0x80: void* R/W  (R/W cited: 0xe90641b:R, 0xe9065c5:W, 0xe906809:R, 0xe906857:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f88;   // // +0x88: std::uint64_t R/W  (R/W cited: 0xe9062e2:W, 0xe9066f3:R, 0xe9067af:R, 0xe9067d6:R)
    std::uint64_t f90;   // // +0x90: std::uint64_t R/W  (R/W cited: 0xe9064c7:W, 0xe9066fa:R, 0xe9067bd:R, 0xe9067e3:R)
    std::uint64_t f98;   // // +0x98: std::uint64_t W  (R/W cited: 0xe906259:W)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R/W  (R/W cited: 0xe906252:W, 0xe9062f2:R)
    std::uint8_t pad0xa1[0xf];   // +0xa1..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t R/W  (R/W cited: 0xe90624b:W, 0xe9062f9:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906230_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe906a0d:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe906243:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e906230_rcx, f0) == 0x0, "sub_0xe906230 rcx+0x0 field");
static_assert(offsetof(sub_e906230_rcx, f8) == 0x8, "sub_0xe906230 rcx+0x8 field");
static_assert(offsetof(sub_e906230_rcx, f10) == 0x10, "sub_0xe906230 rcx+0x10 field");
static_assert(offsetof(sub_e906230_rcx, f20) == 0x20, "sub_0xe906230 rcx+0x20 field");
static_assert(offsetof(sub_e906230_rcx, f30) == 0x30, "sub_0xe906230 rcx+0x30 field");
static_assert(offsetof(sub_e906230_rcx, f40) == 0x40, "sub_0xe906230 rcx+0x40 field");
static_assert(sizeof(sub_e906230_rcx) >= 0x50, "sub_0xe906230 rcx sizeof lower bound");

static_assert(offsetof(sub_e906230_r12, f0) == 0x0, "sub_0xe906230 r12+0x0 field");
static_assert(sizeof(sub_e906230_r12) >= 0x8, "sub_0xe906230 r12 sizeof lower bound");

static_assert(offsetof(sub_e906230_r15, f1) == 0x1, "sub_0xe906230 r15+0x1 field");
static_assert(sizeof(sub_e906230_r15) >= 0x2, "sub_0xe906230 r15 sizeof lower bound");

static_assert(offsetof(sub_e906230_rax, f0) == 0x0, "sub_0xe906230 rax+0x0 field");
static_assert(offsetof(sub_e906230_rax, f8) == 0x8, "sub_0xe906230 rax+0x8 field");
static_assert(offsetof(sub_e906230_rax, f10) == 0x10, "sub_0xe906230 rax+0x10 field");
static_assert(offsetof(sub_e906230_rax, f20) == 0x20, "sub_0xe906230 rax+0x20 field");
static_assert(offsetof(sub_e906230_rax, f28) == 0x28, "sub_0xe906230 rax+0x28 field");
static_assert(sizeof(sub_e906230_rax) >= 0x30, "sub_0xe906230 rax sizeof lower bound");

static_assert(offsetof(sub_e906230_rbp, f0) == 0x0, "sub_0xe906230 rbp+0x0 field");
static_assert(offsetof(sub_e906230_rbp, f8) == 0x8, "sub_0xe906230 rbp+0x8 field");
static_assert(offsetof(sub_e906230_rbp, f10) == 0x10, "sub_0xe906230 rbp+0x10 field");
static_assert(offsetof(sub_e906230_rbp, f18) == 0x18, "sub_0xe906230 rbp+0x18 field");
static_assert(offsetof(sub_e906230_rbp, f28) == 0x28, "sub_0xe906230 rbp+0x28 field");
static_assert(offsetof(sub_e906230_rbp, f30) == 0x30, "sub_0xe906230 rbp+0x30 field");
static_assert(offsetof(sub_e906230_rbp, f38) == 0x38, "sub_0xe906230 rbp+0x38 field");
static_assert(offsetof(sub_e906230_rbp, f40) == 0x40, "sub_0xe906230 rbp+0x40 field");
static_assert(offsetof(sub_e906230_rbp, f50) == 0x50, "sub_0xe906230 rbp+0x50 field");
static_assert(offsetof(sub_e906230_rbp, f60) == 0x60, "sub_0xe906230 rbp+0x60 field");
static_assert(offsetof(sub_e906230_rbp, f68) == 0x68, "sub_0xe906230 rbp+0x68 field");
static_assert(offsetof(sub_e906230_rbp, f78) == 0x78, "sub_0xe906230 rbp+0x78 field");
static_assert(offsetof(sub_e906230_rbp, f88) == 0x88, "sub_0xe906230 rbp+0x88 field");
static_assert(offsetof(sub_e906230_rbp, f90) == 0x90, "sub_0xe906230 rbp+0x90 field");
static_assert(offsetof(sub_e906230_rbp, f98) == 0x98, "sub_0xe906230 rbp+0x98 field");
static_assert(offsetof(sub_e906230_rbp, fa0) == 0xa0, "sub_0xe906230 rbp+0xa0 field");
static_assert(offsetof(sub_e906230_rbp, fb0) == 0xb0, "sub_0xe906230 rbp+0xb0 field");
static_assert(sizeof(sub_e906230_rbp) >= 0xb1, "sub_0xe906230 rbp sizeof lower bound");

static_assert(offsetof(sub_e906230_rsp, f20) == 0x20, "sub_0xe906230 rsp+0x20 field");
static_assert(offsetof(sub_e906230_rsp, f80) == 0x80, "sub_0xe906230 rsp+0x80 field");
static_assert(sizeof(sub_e906230_rsp) >= 0x81, "sub_0xe906230 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = out (destination map + valid flag), RDX = json_node
// 0xe906230  push rbp; 0xe906231  push r15; 0xe906233  push r14; 0xe906235  push r13
void* sub_e906230(void* out, const void* json_node);

extern "C" {
std::uint8_t sub_e932500(const void* node);
std::uint8_t sub_e9325c0(const void* node);
std::uint8_t sub_e9325a0(const void* node);
std::uint8_t sub_e932590(const void* node);
const void* sub_e932eb0(const void* node, const char* key);
std::uint8_t sub_e932cc0(const void* arr, std::uint32_t idx);
const void* sub_e932c30(const void* arr, std::uint32_t idx);
void* sub_e932140(const void* node, void* out_str, void* scratch_str);
int sub_eec6eb0(const void* ptr1, const void* ptr2, std::size_t num);
float sub_eec73f0(float value);
void sub_9b250(void* str);
[[noreturn]] void sub_eec5850(const char* message);
}

} // namespace native::helpers
