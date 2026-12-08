#pragma once

#include "client/features/render/native/helpers/sub_c28a920.h"

namespace native::helpers {

// Typed state layout(s) for sub_c2878c0, reverse-engineered from the disassembly
// of [0xc2878c0, 0xc2879d0), Minecraft Windows 1.26.62.01. [proven] offsets and widths
// come straight from the instruction operands; field NAMES and MEANINGS are lifted
// decisions. One struct per base register that is dereferenced. Field f<hex> sits at
// offset 0x<hex>; the packed layout makes offsetof() match every access in the listing.

// Struct for base register rcx (the first argument / this pointer).
#pragma pack(push, 1)
struct sub_c2878c0_rcx {
    void* f0;                    // +0x00: list head; read at 0xc287958 and at 0xc287985
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;                   // +0x10: buffer begin; read at 0xc28790c, zeroed by 0xc28794d
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f zeroed by the 16-byte movups at 0xc28794d
    std::uint64_t f20;           // +0x20: buffer end; read at 0xc287915, zeroed by 0xc287950
    std::uint8_t f28;            // +0x28: first byte of the C11 mutex; address passed to _Mtx_lock/_Mtx_unlock
    std::uint8_t pad0x29[0x4b];  // +0x29..+0x73 padding (no observed access)
    std::uint32_t f74;           // +0x74: state word; compared at 0xc2878eb, written at 0xc2879a4
    std::uint8_t pad0x78[0x28];  // +0x78..+0x9f padding (no observed access)
    std::uint8_t fa0;            // +0xa0: entry state passed to sub_c28a920 at 0xc287907
};
#pragma pack(pop)

// Struct for base register rax: the object reached through self->f0.
#pragma pack(push, 1)
struct sub_c2878c0_rax {
    void* f0;    // +0x00: first list node / node next pointer; read at 0xc287966 and 0xc287970
    void** f8;   // +0x08: pointer to the tail next-slot; loaded at 0xc28795b, written through at 0xc28795f
};
#pragma pack(pop)

// Struct for the zeroed buffer descriptor at self+0x10 (rdi in the listing).
#pragma pack(push, 1)
struct sub_c2878c0_rdi {
    std::uint64_t f0[2];   // +0x00: 16 bytes zeroed by movups at 0xc28794d
    std::uint64_t f10;     // +0x10: zeroed at 0xc287950
};
#pragma pack(pop)

// Struct for base register rsp: the invalid-parameter tail's stack scratch.
#pragma pack(push, 1)
struct sub_c2878c0_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;           // +0x20: 5th argument slot zeroed at 0xc2879b6
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;            // +0x30: frame base read via lea rbp,[rsp+0x30] at 0xc2878c7
};
#pragma pack(pop)

static_assert(offsetof(sub_c2878c0_rcx, f0) == 0x0, "sub_0xc2878c0 rcx+0x0 field");
static_assert(offsetof(sub_c2878c0_rcx, f10) == 0x10, "sub_0xc2878c0 rcx+0x10 field");
static_assert(offsetof(sub_c2878c0_rcx, f20) == 0x20, "sub_0xc2878c0 rcx+0x20 field");
static_assert(offsetof(sub_c2878c0_rcx, f28) == 0x28, "sub_0xc2878c0 rcx+0x28 field");
static_assert(offsetof(sub_c2878c0_rcx, f74) == 0x74, "sub_0xc2878c0 rcx+0x74 field");
static_assert(offsetof(sub_c2878c0_rcx, fa0) == 0xa0, "sub_0xc2878c0 rcx+0xa0 field");
static_assert(sizeof(sub_c2878c0_rcx) >= 0xa1, "sub_0xc2878c0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2878c0_rax, f0) == 0x0, "sub_0xc2878c0 rax+0x0 field");
static_assert(offsetof(sub_c2878c0_rax, f8) == 0x8, "sub_0xc2878c0 rax+0x8 field");
static_assert(sizeof(sub_c2878c0_rax) >= 0x10, "sub_0xc2878c0 rax sizeof lower bound");

static_assert(offsetof(sub_c2878c0_rdi, f0) == 0x0, "sub_0xc2878c0 rdi+0x0 field");
static_assert(offsetof(sub_c2878c0_rdi, f10) == 0x10, "sub_0xc2878c0 rdi+0x10 field");
static_assert(sizeof(sub_c2878c0_rdi) >= 0x18, "sub_0xc2878c0 rdi sizeof lower bound");

static_assert(offsetof(sub_c2878c0_rsp, f20) == 0x20, "sub_0xc2878c0 rsp+0x20 field");
static_assert(offsetof(sub_c2878c0_rsp, f30) == 0x30, "sub_0xc2878c0 rsp+0x30 field");
static_assert(sizeof(sub_c2878c0_rsp) >= 0x31, "sub_0xc2878c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): self arrives in RCX; the only returning path is the
// tail jump to sub_e935700 at 0xc287994, whose RAX result is returned unchanged.
uintptr_t sub_c2878c0(void* self);

} // namespace native::helpers
