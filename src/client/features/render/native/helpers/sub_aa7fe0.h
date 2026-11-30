#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_aa7fe0, reverse-engineered from the disassembly
// of [0xaa7fe0, 0xaa82aa), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES/MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced. The struct is packed so every
// declared field sits exactly at its observed offset and offsetof() matches it.
// sizeof is a lower bound, not an exact size.

// Struct for base register rcx (this/self; dereferenced at +0x0 and +0x520).
#pragma pack(push, 1)
struct sub_aa7fe0_rcx {
    void* vfptr;             // +0x00: void* R  (0xaa7ff5:R  [self], 0xaa802a:R  [objRcx])
    std::uint8_t pad0x08[0x518];   // +0x08..+0x51f padding (no observed access)
    void* f520;              // +0x520: void* R  (0xaa7ff8:R)  vtable slot 0xA4
};
#pragma pack(pop)

// Struct for base register rdx (output object written by vtable calls).
#pragma pack(push, 1)
struct sub_aa7fe0_rdx {
    void* f0;   // +0x00: void* R/W  (block0 out-param str at [rbp-0x20]; block3 out-param rdi at [rbp-0x30])
    void* f8;   // +0x08: void* R/W  (block0 out-param objRsi at [rbp-0x18]; block3 out-param unk28 at [rbp-0x28])
};
#pragma pack(pop)

// Struct for base register r8 (hash entry; dereferenced at +0x0).
#pragma pack(push, 1)
struct sub_aa7fe0_r8 {
    std::int64_t f0;   // +0x00: std::int64_t R  (0xaa8110:R, 0xaa81a0:R)  -1 = end marker
};
#pragma pack(pop)

// Struct for base register r9 (array base / entry base; dereferenced at +0x0 and +0x8).
#pragma pack(push, 1)
struct sub_aa7fe0_r9 {
    void* f0;   // +0x00: void* R  (0xaa81a0:R  [r9+r8*8 entry])
    void* f8;   // +0x08: void* R  (0xaa81dd:R  [rdx+8] array base; 0xaa81e1:R)
};
#pragma pack(pop)

// Struct for base register rax (vtable object; dereferenced at +0x0, +0x8, +0x520).
#pragma pack(push, 1)
struct sub_aa7fe0_rax {
    void* f0;   // +0x00: void* R  (0xaa8016:R, 0xaa8055:R, 0xaa8091:R, 0xaa8221:R, 0xaa8241:R)  vfptr slot 0 / slot 0
    void* f8;   // +0x08: void* R  (0xaa802d:R, 0xaa806a:R, 0xaa80a6:R, 0xaa8256:R)  vfptr slot 1 / slot 1
    std::uint8_t pad0x10[0x510];   // +0x10..+0x51f padding (no observed access)
    void* f520;   // +0x520: void* R  (0xaa7ff8:R)  vtable slot 0xA4
};
#pragma pack(pop)

// Struct for base register rsi (refcounted object; dereferenced at +0x0,+0x8,+0xC,+0x10,+0x28,+0x48,+0x50,+0x68,+0x70).
#pragma pack(push, 1)
struct sub_aa7fe0_rsi {
    void* vfptr;           // +0x00: void* R  (0xaa8052:R, 0xaa8067:R, 0xaa808e:R, 0xaa80a3:R, 0xaa823e:R, 0xaa8253:R)  vfptr slot 0 / slot 1
    std::uint32_t refcount8;   // +0x08: std::uint32_t RW  (0xaa804c:RW, 0xaa8088:RW, 0xaa8238:RW)
    std::uint32_t refcount0xC; // +0x0C: std::uint32_t RW  (0xaa8061:RW, 0xaa809d:RW, 0xaa824d:RW)
    void* f10;             // +0x10: void* R  (0xaa8146:R)  vtable slot 1 / slot 2
    std::uint8_t pad0x18[0x10];   // +0x18..+0x27 padding (no observed access)
    std::uint32_t f28;     // +0x28: std::uint32_t R  (0xaa813c:R)  tag 0xEE050B4A
    std::uint8_t pad0x2c[0x1c];   // +0x2c..+0x47 padding (no observed access)
    void* f48;             // +0x48: void* R  (0xaa8172:R)  array base
    void* f50;             // +0x50: void* R  (0xaa8176:R)  array end
    std::uint8_t pad0x58[0x10];   // +0x58..+0x67 padding (no observed access)
    void* f68;             // +0x68: void* R  (0xaa818f:R)  array object base
    std::uint8_t f70;      // +0x70: std::uint8_t R  (0xaa81bf:R)  end marker
};
#pragma pack(pop)

// Struct for base register rdi (lookup root object; dereferenced at +0x30,+0x38,+0x50,+0x58).
#pragma pack(push, 1)
struct sub_aa7fe0_rdi {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    void* f30;             // +0x30: void* R  (0xaa80eb:R)  array base
    void* f38;             // +0x38: void* R  (0xaa80ef:R)  array end
    std::uint8_t pad0x40[0x10];   // +0x40..+0x4f padding (no observed access)
    void* f50;             // +0x50: void* R  (0xaa8102:R)  lookup base
    std::uint8_t f58;      // +0x58: std::uint8_t R  (0xaa8132:R)  end marker
};
#pragma pack(pop)

// Stack frame overlay for [rbp-0x30]..[rbp-0x08] (all stack slots read/written).
#pragma pack(push, 1)
struct sub_aa7fe0_stack {
    void* rdi;          // +0x00 [rbp-0x30]  R/W (0xaa80b3:R, 0xaa807b:W, 0xaa8263:R)
    void* unk28;        // +0x08 [rbp-0x28]  R/W (0xaa822f:R)  refcounted, released at epilogue
    void* str;          // +0x10 [rbp-0x20]  R/W (0xaa8009:R, 0xaa8016:R, 0xaa8158:R)
    void* objRsi;       // +0x18 [rbp-0x18]  R/W (0xaa803f:R, 0xaa8047:R, 0xaa8077:R, 0xaa816b:R)
    void* objRcx;       // +0x20 [rbp-0x10]  R/W (0xaa8026:R, 0xaa807b:W, 0xaa816f:R)
    std::uint8_t valid; // +0x28 [rbp-0x08]  R (0xaa8161:R)
};
#pragma pack(pop)

// first call out-param (writes str@+0x00, objRsi@+0x08, objRcx@+0x10)
#pragma pack(push, 1)
struct sub_aa7fe0_out1 {
    void* str;          // +0x00 [rbp-0x20]
    void* objRsi;       // +0x08 [rbp-0x18]
    void* objRcx;       // +0x10 [rbp-0x10]
};
#pragma pack(pop)

// second call out-param (writes rdi@+0x00, unk28@+0x08)
#pragma pack(push, 1)
struct sub_aa7fe0_out2 {
    void* rdi;          // +0x00 [rbp-0x30]
    void* unk28;        // +0x08 [rbp-0x28]
};
#pragma pack(pop)

static_assert(offsetof(sub_aa7fe0_rcx, vfptr) == 0x0, "sub_0xaa7fe0 rcx+0x0 field");
static_assert(offsetof(sub_aa7fe0_rcx, f520) == 0x520, "sub_0xaa7fe0 rcx+0x520 field");
static_assert(sizeof(sub_aa7fe0_rcx) >= 0x528, "sub_0xaa7fe0 rcx sizeof lower bound");

static_assert(offsetof(sub_aa7fe0_rdx, f0) == 0x0, "sub_0xaa7fe0 rdx+0x0 field");
static_assert(offsetof(sub_aa7fe0_rdx, f8) == 0x8, "sub_0xaa7fe0 rdx+0x8 field");
static_assert(sizeof(sub_aa7fe0_rdx) >= 0x10, "sub_0xaa7fe0 rdx sizeof lower bound");

static_assert(offsetof(sub_aa7fe0_r8, f0) == 0x0, "sub_0xaa7fe0 r8+0x0 field");
static_assert(sizeof(sub_aa7fe0_r8) >= 0x8, "sub_0xaa7fe0 r8 sizeof lower bound");

static_assert(offsetof(sub_aa7fe0_r9, f0) == 0x0, "sub_0xaa7fe0 r9+0x0 field");
static_assert(offsetof(sub_aa7fe0_r9, f8) == 0x8, "sub_0xaa7fe0 r9+0x8 field");
static_assert(sizeof(sub_aa7fe0_r9) >= 0x10, "sub_0xaa7fe0 r9 sizeof lower bound");

static_assert(offsetof(sub_aa7fe0_rax, f0) == 0x0, "sub_0xaa7fe0 rax+0x0 field");
static_assert(offsetof(sub_aa7fe0_rax, f8) == 0x8, "sub_0xaa7fe0 rax+0x8 field");
static_assert(offsetof(sub_aa7fe0_rax, f520) == 0x520, "sub_0xaa7fe0 rax+0x520 field");
static_assert(sizeof(sub_aa7fe0_rax) >= 0x528, "sub_0xaa7fe0 rax sizeof lower bound");

static_assert(offsetof(sub_aa7fe0_rsi, vfptr) == 0x0, "sub_0xaa7fe0 rsi+0x0 field");
static_assert(offsetof(sub_aa7fe0_rsi, refcount8) == 0x8, "sub_0xaa7fe0 rsi+0x8 field");
static_assert(offsetof(sub_aa7fe0_rsi, refcount0xC) == 0xc, "sub_0xaa7fe0 rsi+0xc field");
static_assert(offsetof(sub_aa7fe0_rsi, f10) == 0x10, "sub_0xaa7fe0 rsi+0x10 field");
static_assert(offsetof(sub_aa7fe0_rsi, f28) == 0x28, "sub_0xaa7fe0 rsi+0x28 field");
static_assert(offsetof(sub_aa7fe0_rsi, f48) == 0x48, "sub_0xaa7fe0 rsi+0x48 field");
static_assert(offsetof(sub_aa7fe0_rsi, f50) == 0x50, "sub_0xaa7fe0 rsi+0x50 field");
static_assert(offsetof(sub_aa7fe0_rsi, f68) == 0x68, "sub_0xaa7fe0 rsi+0x68 field");
static_assert(offsetof(sub_aa7fe0_rsi, f70) == 0x70, "sub_0xaa7fe0 rsi+0x70 field");
static_assert(sizeof(sub_aa7fe0_rsi) >= 0x71, "sub_0xaa7fe0 rsi sizeof lower bound");

static_assert(offsetof(sub_aa7fe0_rdi, f30) == 0x30, "sub_0xaa7fe0 rdi+0x30 field");
static_assert(offsetof(sub_aa7fe0_rdi, f38) == 0x38, "sub_0xaa7fe0 rdi+0x38 field");
static_assert(offsetof(sub_aa7fe0_rdi, f50) == 0x50, "sub_0xaa7fe0 rdi+0x50 field");
static_assert(offsetof(sub_aa7fe0_rdi, f58) == 0x58, "sub_0xaa7fe0 rdi+0x58 field");
static_assert(sizeof(sub_aa7fe0_rdi) >= 0x59, "sub_0xaa7fe0 rdi sizeof lower bound");

static_assert(offsetof(sub_aa7fe0_stack, rdi) == 0x0, "sub_0xaa7fe0 stack+0x0 field");
static_assert(offsetof(sub_aa7fe0_stack, unk28) == 0x8, "sub_0xaa7fe0 stack+0x8 field");
static_assert(offsetof(sub_aa7fe0_stack, str) == 0x10, "sub_0xaa7fe0 stack+0x10 field");
static_assert(offsetof(sub_aa7fe0_stack, objRsi) == 0x18, "sub_0xaa7fe0 stack+0x18 field");
static_assert(offsetof(sub_aa7fe0_stack, objRcx) == 0x20, "sub_0xaa7fe0 stack+0x20 field");
static_assert(offsetof(sub_aa7fe0_stack, valid) == 0x28, "sub_0xaa7fe0 stack+0x28 field");
static_assert(sizeof(sub_aa7fe0_stack) >= 0x29, "sub_0xaa7fe0 stack sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = this/self pointer, returns uintptr_t boolean result.
// 0xaa7fe0  push rbp; 0xaa7fe1  push rsi; 0xaa7fe2  push rdi; 0xaa7fe3  push rbx
uintptr_t sub_aa7fe0(void* self);

} // namespace native::helpers
