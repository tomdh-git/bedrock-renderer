#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bc752f0, reverse-engineered from the disassembly
// of [0xbc752f0, 0xbc753ee), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rsi 'this', rax/rdi *cmdPost).
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may carry compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Base register rsi == self ('this' = rcx at entry, copied to rsi at 0xbc75307).
// +0x1CFD0C8 holds a pointer to the command-post state object.
// +0x1EA5AE8 is a per-argument flag byte (indexed by v*8 where v = arg*3).
// +0x1EA5AD8 is the base of a per-argument uint16 array (indexed by v*8 + ebx*2).
#pragma pack(push, 1)
struct sub_bc752f0_rcx {
    std::uint8_t pad0x00[0x1cfd0c8];         // +0x00..+0x1CFD0C7 padding (no observed access)
    void* cmdPost;                           // +0x1CFD0C8: void* R  (R cited: 0xbc7531e, 0xbc7533b)
    std::uint8_t pad0x1cfd0d0[0x1ea5ad8 - 0x1cfd0d0];  // +0x1CFD0D0..+0x1EA5AD7 padding
    std::uint16_t fe1ea5ad8;                 // +0x1EA5AD8: std::uint16_t R (R cited: 0xbc753d7 via rdi)
    std::uint8_t pad0x1ea5ada[0x1ea5ae8 - 0x1ea5ada];  // +0x1EA5ADA..+0x1EA5AE7 padding
    std::uint8_t fe1ea5ae8;                  // +0x1EA5AE8: std::uint8_t R  (R cited: 0xbc753a2)
};
#pragma pack(pop)

// Base register rax/rdi == *cmdPost (the command-post state object reached at self+0x1CFD0C8).
// rax is used for the append index/u16 array (0xE509DA/0xE508DA), rdi for the byte-append
// cursor/buffer (0xE05820/0xE05828). Both registers hold the same pointer, so one overlay
// struct describes all four observed fields.
#pragma pack(push, 1)
struct sub_bc752f0_ptr {
    std::uint8_t pad0x00[0xe05820];       // +0x00..+0xE0581F padding (no observed access)
    std::uint32_t fe05820;                // +0xE05820: std::uint32_t R/RW/W  (0xbc75346 R, 0xbc7536e R, 0xbc7537a W, 0xbc75393 RW) -- append cursor
    std::uint8_t pad0xe05824[4];          // +0xE05824..+0xE05827 padding (no observed access)
    std::uint8_t fe05828;                 // +0xE05828: std::uint8_t R  (R cited: 0xbc75367) -- byte buffer base
    std::uint8_t pad0xe05829[0xe508da - 0xe05829];  // +0xE05829..+0xE508D9 padding
    std::uint8_t fe508da;                 // +0xE508DA: std::uint8_t R  (R cited: 0xbc7532c via & as u16 array base)
    std::uint8_t pad0xe508db[0xe509da - 0xe508db];  // +0xE508DB..+0xE509D9 padding
    std::uint16_t fe509da;                // +0xE509DA: std::uint16_t R/RW (R cited: 0xbc75325, RW cited: 0xbc75334) -- append index
};
#pragma pack(pop)

static_assert(offsetof(sub_bc752f0_rcx, fe1ea5ae8) == 0x1ea5ae8, "sub_0xbc752f0 rcx+0x1ea5ae8 field");
static_assert(offsetof(sub_bc752f0_rcx, fe1ea5ad8) == 0x1ea5ad8, "sub_0xbc752f0 rcx+0x1ea5ad8 field");
static_assert(offsetof(sub_bc752f0_rcx, cmdPost) == 0x1cfd0c8, "sub_0xbc752f0 rcx+0x1cfd0c8 field");
static_assert(sizeof(sub_bc752f0_rcx) >= 0x1cfd0d0, "sub_0xbc752f0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc752f0_ptr, fe05820) == 0xe05820, "sub_0xbc752f0 ptr+0xe05820 field");
static_assert(offsetof(sub_bc752f0_ptr, fe05828) == 0xe05828, "sub_0xbc752f0 ptr+0xe05828 field");
static_assert(offsetof(sub_bc752f0_ptr, fe508da) == 0xe508da, "sub_0xbc752f0 ptr+0xe508da field");
static_assert(offsetof(sub_bc752f0_ptr, fe509da) == 0xe509da, "sub_0xbc752f0 ptr+0xe509da field");
static_assert(sizeof(sub_bc752f0_ptr) >= 0xe509dc, "sub_0xbc752f0 ptr sizeof lower bound");

} // namespace native::helpers

// Forward-declared callees (all classified `lift`, called directly, never through a boundary wrapper):
//   void sub_ebdbf10(void* lock)       0xbc75319  call 0xEBDBF10  ; lock = self + 0x1C0
//   void sub_ebce390(void* dst, const void* src, std::uint32_t size)  0xbc75361 / 0xbc7538d  call 0xEBCE390
//   void sub_ebdbf20(void* lock)       0xbc753b0  call 0xEBDBF20  ; lock = self + 0x1C0
namespace native {
void sub_ebdbf10(void* lock);
void sub_ebce390(void* dst, const void* src, std::uint32_t size);
void sub_ebdbf20(void* lock);
} // namespace native

namespace native::helpers {

// Signature (x64 Microsoft ABI): rcx = self ('this'), rdx = u16 argument; return void
// (rax dead on every exit; both exits end with sub_ebdbf20 then ret).
// 0xbc75305  mov edi,edx   ; second argument arrives in EDX
// 0xbc752f0..0xbc753be  lock -> append -> conditional sub_bc79ed0 loop -> unlock -> ret
void sub_bc752f0(void* self, std::uint16_t arg);

} // namespace native::helpers
