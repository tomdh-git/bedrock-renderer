#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6755280, reverse-engineered from the disassembly
// of [0x6755280, 0x67555d6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6755280_rcx {
    void* f0[2];   // +0x00: void*[2] R/W  (16-byte movups copies; byte 0 also written)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W
    std::uint32_t f20;   // +0x20: std::uint32_t R/W  (4-byte mov eax/mov [rsi+0x20])
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t W
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t  (only its address is taken: lea [rdi+0x30] / lea [rsi+0x30])
    std::uint8_t pad0x31[0x37];   // +0x31..+0x67 padding (no observed access)
    std::uint64_t f68;   // +0x68: std::uint64_t W  (holds a pointer value read back as an object)
    std::uint8_t f70;   // +0x70: std::uint8_t  (only its address is taken: lea [rdi+0x70] / lea [rsi+0x70])
    std::uint8_t pad0x71[0x37];   // +0x71..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // +0xa8: std::uint64_t W  (holds a pointer value read back as an object)
    std::uint64_t fb0[2];   // +0xb0: std::uint64_t[2] W  (16-byte movups copy)
    void* fc0;   // +0xc0: void* W  (8-byte mov rax/[rsi+0xc0])
    std::uint64_t fc8[2];   // +0xc8: std::uint64_t[2] W  (16-byte movups copies, swapped with fd8)
    std::uint64_t fd8[2];   // +0xd8: std::uint64_t[2] W  (16-byte movups copies, swapped with fc8)
    std::uint64_t fe8;   // +0xe8: std::uint64_t W  (8-byte mov rax/[rsi+0xe8])
    std::uint8_t pad0xf0[0x8];   // +0xf0..+0xf7 padding (no observed access; 0xee read overlaps via char offset)
    std::uint64_t ff8[2];   // +0xf8: std::uint64_t[2] W  (16-byte movups copy)
    std::uint64_t f108[2];   // +0x108: std::uint64_t[2] W  (16-byte movups copy)
    void* f118;   // +0x118: void* W  (8-byte mov rax/[rsi+0x118])
    std::uint8_t f120;   // +0x120: std::uint8_t  (only its address is taken: lea [rdi+0x120])
    std::uint8_t pad0x121[0x37];   // +0x121..+0x157 padding (no observed access)
    std::uint64_t f158;   // +0x158: std::uint64_t W  (holds a pointer value read back as an object)
    void* f160;   // +0x160: void* R/W  (8-byte mov rdx/[rsi+0x160]; byte 0 also copied)
    void* f168;   // +0x168: void* W  (8-byte mov rdx/[rsi+0x168])
    std::uint64_t f170;   // +0x170: std::uint64_t W  (8-byte mov rcx/[rsi+0x170])
    std::uint32_t f178;   // +0x178: std::uint32_t W  (4-byte mov ecx/[rsi+0x178])
    std::uint8_t pad0x17c[0x4];   // +0x17c..+0x17f padding (no observed access)
    std::uint64_t f180[2];   // +0x180: std::uint64_t[2] W  (16-byte movups copies; f180[1] at 0x188 = f188)
    std::uint64_t f190[2];   // +0x190: std::uint64_t[2] W  (16-byte movups copies; f190[1] at 0x198 = f198)
    std::uint8_t f1a0;   // +0x1a0: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6755280_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (16-byte movups copies)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W  (16-byte movups copies)
    std::uint32_t f20;   // +0x20: std::uint32_t R  (4-byte mov eax,[rdi+0x20])
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (cmp byte [rdx+0x28],1)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t  (only its address is taken: lea rbx,[rdi+0x30])
    std::uint8_t pad0x31[0x37];   // +0x31..+0x67 padding (no observed access)
    void* f68;   // +0x68: void* R/W  (object pointer; vtable-call slot(s) slot 1,slot 4)
    std::uint8_t f70;   // +0x70: std::uint8_t  (only its address is taken: lea rbx,[rdi+0x70] / lea rdx,[rsi+0x70])
    std::uint8_t pad0x71[0x37];   // +0x71..+0xa7 padding (no observed access)
    void* fa8;   // +0xa8: void* R/W  (object pointer; vtable-call slot(s) slot 1,slot 4)
    std::uint64_t fb0[2];   // +0xb0: std::uint64_t[2] R  (16-byte movups read)
    void* fc0;   // +0xc0: void* R  (8-byte mov rax,[rdi+0xc0])
    std::uint64_t fc8[2];   // +0xc8: std::uint64_t[2] R/W  (16-byte movups read/write)
    std::uint64_t fd8[2];   // +0xd8: std::uint64_t[2] R/W  (16-byte movups read/write)
    void* fe8;   // +0xe8: void* R  (8-byte mov rax,[rdi+0xe8])
    std::uint8_t pad0xf0[0x8];   // +0xf0..+0xf7 padding (no observed access)
    std::uint64_t ff8[2];   // +0xf8: std::uint64_t[2] R  (16-byte movups read)
    std::uint64_t f108[2];   // +0x108: std::uint64_t[2] R  (16-byte movups read)
    void* f118;   // +0x118: void* R  (8-byte mov rax,[rdi+0x118])
    std::uint8_t f120;   // +0x120: std::uint8_t  (only its address is taken: lea rbx,[rdi+0x120])
    std::uint8_t pad0x121[0x37];   // +0x121..+0x157 padding (no observed access)
    void* f158;   // +0x158: void* R/W  (object pointer; vtable-call slot(s) slot 1,slot 4)
    void* f160;   // +0x160: void* R  (8-byte mov rdx,[rdi+0x160]; address taken: lea rcx,[rdi+0x160])
    void* f168;   // +0x168: void* R  (8-byte mov rdx,[rdi+0x168]; address taken: lea rcx,[rdi+0x168])
    std::uint64_t f170;   // +0x170: std::uint64_t R  (8-byte mov rcx,[rdi+0x170])
    std::uint32_t f178;   // +0x178: std::uint32_t R  (4-byte mov ecx,[rdi+0x178])
    std::uint8_t pad0x17c[0x4];   // +0x17c..+0x17f padding (no observed access)
    std::uint64_t f180[2];   // +0x180: std::uint64_t[2] R/W  (16-byte movups read/write)
    std::uint64_t f190[2];   // +0x190: std::uint64_t[2] R/W  (16-byte movups read/write)
    std::uint8_t f1a0;   // +0x1a0: std::uint8_t R  (movzx eax,byte [rdi+0x1a0])
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// rax holds a vtable pointer after `mov rax,[obj]`; f8 = vtable[1], f20 = vtable[4].
#pragma pack(push, 1)
struct sub_6755280_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  (vtable[1], cited: 0x67552f3, 0x6755355, 0x6755472)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R  (vtable[4], cited: 0x6755313, 0x675537b, 0x6755498)
};
#pragma pack(pop)

static_assert(offsetof(sub_6755280_rcx, f0) == 0x0, "sub_6755280 rcx f0 offset");
static_assert(offsetof(sub_6755280_rcx, f10) == 0x10, "sub_6755280 rcx f10 offset");
static_assert(offsetof(sub_6755280_rcx, f20) == 0x20, "sub_6755280 rcx f20 offset");
static_assert(offsetof(sub_6755280_rcx, f28) == 0x28, "sub_6755280 rcx f28 offset");
static_assert(offsetof(sub_6755280_rcx, f30) == 0x30, "sub_6755280 rcx f30 offset");
static_assert(offsetof(sub_6755280_rcx, f68) == 0x68, "sub_6755280 rcx f68 offset");
static_assert(offsetof(sub_6755280_rcx, f70) == 0x70, "sub_6755280 rcx f70 offset");
static_assert(offsetof(sub_6755280_rcx, fa8) == 0xa8, "sub_6755280 rcx fa8 offset");
static_assert(offsetof(sub_6755280_rcx, fb0) == 0xb0, "sub_6755280 rcx fb0 offset");
static_assert(offsetof(sub_6755280_rcx, fc0) == 0xc0, "sub_6755280 rcx fc0 offset");
static_assert(offsetof(sub_6755280_rcx, fc8) == 0xc8, "sub_6755280 rcx fc8 offset");
static_assert(offsetof(sub_6755280_rcx, fd8) == 0xd8, "sub_6755280 rcx fd8 offset");
static_assert(offsetof(sub_6755280_rcx, fe8) == 0xe8, "sub_6755280 rcx fe8 offset");
static_assert(offsetof(sub_6755280_rcx, ff8) == 0xf8, "sub_6755280 rcx ff8 offset");
static_assert(offsetof(sub_6755280_rcx, f108) == 0x108, "sub_6755280 rcx f108 offset");
static_assert(offsetof(sub_6755280_rcx, f118) == 0x118, "sub_6755280 rcx f118 offset");
static_assert(offsetof(sub_6755280_rcx, f120) == 0x120, "sub_6755280 rcx f120 offset");
static_assert(offsetof(sub_6755280_rcx, f158) == 0x158, "sub_6755280 rcx f158 offset");
static_assert(offsetof(sub_6755280_rcx, f160) == 0x160, "sub_6755280 rcx f160 offset");
static_assert(offsetof(sub_6755280_rcx, f168) == 0x168, "sub_6755280 rcx f168 offset");
static_assert(offsetof(sub_6755280_rcx, f170) == 0x170, "sub_6755280 rcx f170 offset");
static_assert(offsetof(sub_6755280_rcx, f178) == 0x178, "sub_6755280 rcx f178 offset");
static_assert(offsetof(sub_6755280_rcx, f180) == 0x180, "sub_6755280 rcx f180 offset");
static_assert(offsetof(sub_6755280_rcx, f190) == 0x190, "sub_6755280 rcx f190 offset");
static_assert(offsetof(sub_6755280_rcx, f1a0) == 0x1a0, "sub_6755280 rcx f1a0 offset");
static_assert(sizeof(sub_6755280_rcx) >= 0x1a1, "sub_6755280 rcx sizeof lower bound");

static_assert(offsetof(sub_6755280_rdx, f0) == 0x0, "sub_6755280 rdx f0 offset");
static_assert(offsetof(sub_6755280_rdx, f10) == 0x10, "sub_6755280 rdx f10 offset");
static_assert(offsetof(sub_6755280_rdx, f20) == 0x20, "sub_6755280 rdx f20 offset");
static_assert(offsetof(sub_6755280_rdx, f28) == 0x28, "sub_6755280 rdx f28 offset");
static_assert(offsetof(sub_6755280_rdx, f30) == 0x30, "sub_6755280 rdx f30 offset");
static_assert(offsetof(sub_6755280_rdx, f68) == 0x68, "sub_6755280 rdx f68 offset");
static_assert(offsetof(sub_6755280_rdx, f70) == 0x70, "sub_6755280 rdx f70 offset");
static_assert(offsetof(sub_6755280_rdx, fa8) == 0xa8, "sub_6755280 rdx fa8 offset");
static_assert(offsetof(sub_6755280_rdx, fb0) == 0xb0, "sub_6755280 rdx fb0 offset");
static_assert(offsetof(sub_6755280_rdx, fc0) == 0xc0, "sub_6755280 rdx fc0 offset");
static_assert(offsetof(sub_6755280_rdx, fc8) == 0xc8, "sub_6755280 rdx fc8 offset");
static_assert(offsetof(sub_6755280_rdx, fd8) == 0xd8, "sub_6755280 rdx fd8 offset");
static_assert(offsetof(sub_6755280_rdx, fe8) == 0xe8, "sub_6755280 rdx fe8 offset");
static_assert(offsetof(sub_6755280_rdx, ff8) == 0xf8, "sub_6755280 rdx ff8 offset");
static_assert(offsetof(sub_6755280_rdx, f108) == 0x108, "sub_6755280 rdx f108 offset");
static_assert(offsetof(sub_6755280_rdx, f118) == 0x118, "sub_6755280 rdx f118 offset");
static_assert(offsetof(sub_6755280_rdx, f120) == 0x120, "sub_6755280 rdx f120 offset");
static_assert(offsetof(sub_6755280_rdx, f158) == 0x158, "sub_6755280 rdx f158 offset");
static_assert(offsetof(sub_6755280_rdx, f160) == 0x160, "sub_6755280 rdx f160 offset");
static_assert(offsetof(sub_6755280_rdx, f168) == 0x168, "sub_6755280 rdx f168 offset");
static_assert(offsetof(sub_6755280_rdx, f170) == 0x170, "sub_6755280 rdx f170 offset");
static_assert(offsetof(sub_6755280_rdx, f178) == 0x178, "sub_6755280 rdx f178 offset");
static_assert(offsetof(sub_6755280_rdx, f180) == 0x180, "sub_6755280 rdx f180 offset");
static_assert(offsetof(sub_6755280_rdx, f190) == 0x190, "sub_6755280 rdx f190 offset");
static_assert(offsetof(sub_6755280_rdx, f1a0) == 0x1a0, "sub_6755280 rdx f1a0 offset");
static_assert(sizeof(sub_6755280_rdx) >= 0x1a1, "sub_6755280 rdx sizeof lower bound");

static_assert(offsetof(sub_6755280_rax, f8) == 0x8, "sub_6755280 rax f8 offset");
static_assert(offsetof(sub_6755280_rax, f20) == 0x20, "sub_6755280 rax f20 offset");
static_assert(sizeof(sub_6755280_rax) >= 0x28, "sub_6755280 rax sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=1st arg (returned), rdx=2nd arg.
// 0x6755280  push rsi; 0x6755281  push rdi; 0x6755282  push rbx; 0x6755283  sub rsp,0x20
uintptr_t sub_6755280(void* container, void* src);

} // namespace native::helpers
