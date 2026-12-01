#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676e120, reverse-engineered from the disassembly
// of [0x676e120, 0x676e8cd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676e120_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 175,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x676e1b9:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676e120_rdx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 175,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x676e1de:R, 0x676e24b:R, 0x676e2c1:R, 0x676e2fc:R, 0x676e392:R, 0x676e3d5:R, 0x676e41e:R, 0x676e44b:R, 0x676e48d:R, 0x676e4c0:R, 0x676e502:R, 0x676e53c:R, 0x676e585:R, 0x676e5b2:R, 0x676e5f4:R, 0x676e634:R, 0x676e693:R, 0x676e6c7:R, 0x676e709:R, 0x676e742:R, 0x676e784:R, 0x676e7b6:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// This is the 3rd parameter (a3 / rbx). Contains a vtable pointer at +0, a byte at +8,
// and another vtable pointer at +0x80.
#pragma pack(push, 1)
struct sub_676e120_r8 {
    void* vtable;        // +0x00: void* R // vtable-call slot(s)  (R/W cited: 0x676e26d:R)
    std::uint8_t f8;     // +0x08: std::uint8_t R  (R/W cited: 0x676e277:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;           // +0x80: void* R/W // vtable-call slot(s)  (R/W cited: 0x676e281:R, 0x676e28f:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// This is the 4th parameter (a4 / rdi). Complex structure with vectors, floats, and scalars.
#pragma pack(push, 1)
struct sub_676e120_r9 {
    std::uint64_t vec0[2];   // +0x00: std::uint64_t[2] R/W (16 bytes)  (R/W cited: 0x676e270:W, 0x676e324:R, 0x676e327:W, 0x676e3f7:R, 0x676e3fa:W, 0x676e55e:R, 0x676e561:W, 0x676e656:R, 0x676e65a:W, 0x676e7dc:W)
    std::uint32_t f10;       // +0x10: std::uint32_t R/W  (R/W cited: 0x676e31e:R, 0x676e321:W, 0x676e7d8:R)
    std::uint8_t f14;        // +0x14: std::uint8_t R/W  (R/W cited: 0x676e32a:R, 0x676e32e:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;               // +0x18: float R/W  (R/W cited: 0x676e331:R, 0x676e336:W)
    float f1c;               // +0x1c: float R/W  (R/W cited: 0x676e33b:R, 0x676e340:W)
    float f20;               // +0x20: float R/W  (R/W cited: 0x676e345:R, 0x676e34a:W)
    float f24;               // +0x24: float R/W  (R/W cited: 0x676e34f:R, 0x676e354:W)
    std::uint64_t f28[2];    // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x676e359:R, 0x676e365:W)
    std::uint64_t f38[2];    // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x676e35d:R, 0x676e369:W)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;        // +0x80: std::uint8_t W  (R/W cited: 0x676e288:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// This is the ThreadLocalObject/frame-data block returned by sub_5aba5c0 (rsi).
// Contains multiple draw-item pools at various offsets.
#pragma pack(push, 1)
struct sub_676e120_rax {
    void* f0;                // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676e81c:R, 0x676e85e:R, 0x676e8ad:R)
    void* f8;                // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x676e870:R, 0x676e88c:RW)
    void* vtable2;           // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 94,slot 175,slot 178,slot 208,slot 211,slot 220,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x676e1bc:R, 0x676e1e1:R, 0x676e24e:R, 0x676e2c4:R, 0x676e2ff:R, 0x676e395:R, 0x676e3d8:R, 0x676e421:R, 0x676e44e:R, 0x676e490:R, 0x676e4c3:R, 0x676e505:R, 0x676e53f:R, 0x676e588:R, 0x676e5b5:R, 0x676e5f7:R, 0x676e637:R, 0x676e696:R, 0x676e6ca:R, 0x676e70c:R, 0x676e745:R, 0x676e787:R, 0x676e7b9:R, 0x676e81f:R, 0x676e861:R, 0x676e874:R, 0x676e8b0:R)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t pool_1f8_count;  // +0x1f8: std::uint32_t R  (R/W cited: 0x676e4ee:R, 0x676e523:R)
    std::uint8_t pad0x1fc[0x4];    // +0x1fc..+0x1ff padding (no observed access)
    void* pool_200_ptr;      // +0x200: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676e4d2:R, 0x676e4e5:W, 0x676e52b:R)
    std::uint8_t pool_208_byte;    // +0x208: std::uint8_t R  (R/W cited: 0x676e4d9:R)
    std::uint8_t pad0x209[0xdf];   // +0x209..+0x2e7 padding (no observed access)
    std::uint32_t pool_2e8_count;  // +0x2e8: std::uint32_t R  (R/W cited: 0x676e5e0:R, 0x676e61b:R)
    std::uint8_t pad0x2ec[0x4];    // +0x2ec..+0x2ef padding (no observed access)
    void* pool_2f0_ptr;      // +0x2f0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676e5c4:R, 0x676e5d7:W, 0x676e623:R)
    std::uint8_t pool_2f8_byte;    // +0x2f8: std::uint8_t R  (R/W cited: 0x676e5cb:R)
    std::uint8_t pad0x2f9[0x277];  // +0x2f9..+0x56f padding (no observed access)
    std::uint32_t pool_570_count;  // +0x570: std::uint32_t R  (R/W cited: 0x676e770:R, 0x676e79d:R)
    std::uint8_t pad0x574[0x4];    // +0x574..+0x577 padding (no observed access)
    void* pool_578_ptr;      // +0x578: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676e754:R, 0x676e767:W, 0x676e7a5:R)
    std::uint8_t pool_580_byte;    // +0x580: std::uint8_t R  (R/W cited: 0x676e75b:R)
    std::uint8_t pad0x581[0x7];    // +0x581..+0x587 padding (no observed access)
    std::uint8_t pool_588_byte;    // +0x588: std::uint8_t R  (R/W cited: 0x676e842:R)
    std::uint8_t pad0x589[0x7];    // +0x589..+0x58f padding (no observed access)
    std::uint64_t pool_590_ptr;    // +0x590: std::uint64_t R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676e7c8:R, 0x676e7f8:RW, 0x676e83c:R)
    std::uint8_t pool_598_byte;    // +0x598: std::uint8_t R  (R/W cited: 0x676e7cf:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t pool_648_byte;    // +0x648: std::uint8_t R  (R/W cited: 0x676e1ab:R, 0x676e1fd:R)
    std::uint8_t pad0x649[0x7];    // +0x649..+0x64f padding (no observed access)
    std::uint32_t pool_650_count;  // +0x650: std::uint32_t R  (R/W cited: 0x676e1f7:R)
    std::uint8_t pad0x654[0xc];    // +0x654..+0x65f padding (no observed access)
    std::uint8_t pool_660_byte;    // +0x660: std::uint8_t R  (R/W cited: 0x676e212:R, 0x676e22f:R)
    std::uint8_t pad0x661[0x7];    // +0x661..+0x667 padding (no observed access)
    std::uint32_t pool_668_count;  // +0x668: std::uint32_t R  (R/W cited: 0x676e229:R)
    std::uint8_t pad0x66c[0xc];    // +0x66c..+0x677 padding (no observed access)
    std::uint8_t pool_678_byte;    // +0x678: std::uint8_t R  (R/W cited: 0x676e67c:R, 0x676e6ab:R)
    std::uint8_t pad0x679[0x7];    // +0x679..+0x67f padding (no observed access)
    void* pool_680_ptr;      // +0x680: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676e646:R, 0x676e672:RW, 0x676e6a5:R)
    std::uint8_t pool_688_byte;    // +0x688: std::uint8_t R  (R/W cited: 0x676e64d:R)
    std::uint8_t pad0x689[0x7];    // +0x689..+0x68f padding (no observed access)
    std::uint8_t pool_690_byte;    // +0x690: std::uint8_t R  (R/W cited: 0x676e56e:R, 0x676e59d:R)
    std::uint8_t pad0x691[0x7];    // +0x691..+0x697 padding (no observed access)
    void* pool_698_ptr;      // +0x698: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676e54e:R, 0x676e564:RW, 0x676e597:R)
    std::uint8_t pool_6a0_byte;    // +0x6a0: std::uint8_t R  (R/W cited: 0x676e555:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t pool_6d8_count;  // +0x6d8: std::uint32_t R  (R/W cited: 0x676e479:R, 0x676e4a7:R)
    std::uint8_t pad0x6dc[0x4];    // +0x6dc..+0x6df padding (no observed access)
    void* pool_6e0_ptr;      // +0x6e0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676e45d:R, 0x676e470:W, 0x676e4af:R)
    std::uint8_t pool_6e8_byte;    // +0x6e8: std::uint8_t R  (R/W cited: 0x676e464:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t pool_750_byte;    // +0x750: std::uint8_t R  (R/W cited: 0x676e37b:R, 0x676e3b2:R)
    std::uint8_t pad0x751[0x7];    // +0x751..+0x757 padding (no observed access)
    void* pool_758_ptr;      // +0x758: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676e30e:R, 0x676e371:RW, 0x676e3ac:R)
    std::uint8_t pool_760_byte;    // +0x760: std::uint8_t R  (R/W cited: 0x676e315:R)
    std::uint8_t pad0x761[0x7];    // +0x761..+0x767 padding (no observed access)
    std::uint8_t pool_768_byte;    // +0x768: std::uint8_t R  (R/W cited: 0x676e2a7:R, 0x676e2d9:R)
    std::uint8_t pad0x769[0x7];    // +0x769..+0x76f padding (no observed access)
    std::uint64_t pool_770_ptr;    // +0x770: std::uint64_t R/RW  (R/W cited: 0x676e25d:R, 0x676e29a:RW, 0x676e2d3:R)
    std::uint8_t pool_778_byte;    // +0x778: std::uint8_t R  (R/W cited: 0x676e264:R)
    std::uint8_t pad0x779[0x7];    // +0x779..+0x77f padding (no observed access)
    std::uint8_t pool_780_byte;    // +0x780: std::uint8_t R  (R/W cited: 0x676e181:R, 0x676e196:R)
    std::uint8_t pad0x781[0x7];    // +0x781..+0x787 padding (no observed access)
    std::uint32_t pool_788_count;  // +0x788: std::uint32_t R  (R/W cited: 0x676e190:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t pool_828_count;  // +0x828: std::uint32_t R  (R/W cited: 0x676e6f5:R, 0x676e729:R)
    std::uint8_t pad0x82c[0x4];    // +0x82c..+0x82f padding (no observed access)
    void* pool_830_ptr;      // +0x830: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x676e6d9:R, 0x676e6ec:W, 0x676e731:R)
    std::uint8_t pool_838_byte;    // +0x838: std::uint8_t R  (R/W cited: 0x676e6e0:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t pool_8a0_byte;    // +0x8a0: std::uint8_t R  (R/W cited: 0x676e407:R, 0x676e436:R)
    std::uint8_t pad0x8a1[0x7];    // +0x8a1..+0x8a7 padding (no observed access)
    void* pool_8a8_ptr;      // +0x8a8: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x676e3e7:R, 0x676e3fd:RW, 0x676e430:R)
    std::uint8_t pool_8b0_byte;    // +0x8b0: std::uint8_t R  (R/W cited: 0x676e3ee:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// Stack frame layout.
#pragma pack(push, 1)
struct sub_676e120_rbp {
    std::uint64_t f0[2];       // +0x00: std::uint64_t[2] W  (R/W cited: 0x676e169:W)
    std::uint64_t f10[2];      // +0x10: std::uint64_t[2] W  (R/W cited: 0x676e165:W)
    std::uint64_t f20[2];      // +0x20: std::uint64_t[2] W  (R/W cited: 0x676e161:W)
    std::uint64_t f30[2];      // +0x30: std::uint64_t[2] W  (R/W cited: 0x676e15d:W)
    std::uint64_t f40[2];      // +0x40: std::uint64_t[2] W  (R/W cited: 0x676e159:W)
    std::uint64_t f50[2];      // +0x50: std::uint64_t[2] W  (R/W cited: 0x676e155:W)
    std::uint64_t f60[2];      // +0x60: std::uint64_t[2] W  (R/W cited: 0x676e151:W)
    std::uint8_t pad0x70[0x7]; // +0x70..+0x76 padding (no observed access)
    std::uint8_t state_byte;   // +0x77: std::uint8_t R/W  (R/W cited: 0x676e1c8:W, 0x676e1e5:R, 0x676e25a:W, 0x676e2c8:R, 0x676e30b:W, 0x676e399:R, 0x676e3e4:W, 0x676e425:R, 0x676e45a:W, 0x676e494:R, 0x676e4cf:W, 0x676e509:R, 0x676e54b:W, 0x676e58c:R, 0x676e5c1:W, 0x676e5fb:R, 0x676e643:W, 0x676e69a:R, 0x676e6d6:W, 0x676e710:R, 0x676e751:W, 0x676e78b:R, 0x676e7c5:W, 0x676e823:R, 0x676e86d:W, 0x676e8b4:R)
    std::uint64_t f78;         // +0x78: std::uint64_t W  (R/W cited: 0x676e135:W)
    std::uint8_t pad0x80[0x50]; // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;         // +0xd0: std::uint64_t R  (R/W cited: 0x676e1f0:R)
    std::uint64_t fd8;         // +0xd8: std::uint64_t R  (R/W cited: 0x676e2df:R)
    std::uint64_t fe0;         // +0xe0: std::uint64_t R  (R/W cited: 0x676e3b8:R)
    std::uint64_t fe8;         // +0xe8: std::uint64_t R  (R/W cited: 0x676e514:R)
    std::uint64_t ff0;         // +0xf0: std::uint64_t R  (R/W cited: 0x676e606:R)
    std::uint64_t ff8;         // +0xf8: std::uint64_t R  (R/W cited: 0x676e796:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676e120_rsp {
    std::uint8_t pad0x00[0x80]; // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;           // +0x80: std::uint8_t R  (R/W cited: 0x676e12d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676e120_rcx, f0) == 0x0, "sub_0x676e120 rcx+0x0 field");
static_assert(sizeof(sub_676e120_rcx) >= 0x8, "sub_0x676e120 rcx sizeof lower bound");

static_assert(offsetof(sub_676e120_rdx, f0) == 0x0, "sub_0x676e120 rdx+0x0 field");
static_assert(sizeof(sub_676e120_rdx) >= 0x8, "sub_0x676e120 rdx sizeof lower bound");

static_assert(offsetof(sub_676e120_r8, vtable) == 0x0, "sub_0x676e120 r8+0x0 field");
static_assert(offsetof(sub_676e120_r8, f8) == 0x8, "sub_0x676e120 r8+0x8 field");
static_assert(offsetof(sub_676e120_r8, f80) == 0x80, "sub_0x676e120 r8+0x80 field");
static_assert(sizeof(sub_676e120_r8) >= 0x88, "sub_0x676e120 r8 sizeof lower bound");

static_assert(offsetof(sub_676e120_r9, vec0) == 0x0, "sub_0x676e120 r9+0x0 field");
static_assert(offsetof(sub_676e120_r9, f10) == 0x10, "sub_0x676e120 r9+0x10 field");
static_assert(offsetof(sub_676e120_r9, f14) == 0x14, "sub_0x676e120 r9+0x14 field");
static_assert(offsetof(sub_676e120_r9, f18) == 0x18, "sub_0x676e120 r9+0x18 field");
static_assert(offsetof(sub_676e120_r9, f1c) == 0x1c, "sub_0x676e120 r9+0x1c field");
static_assert(offsetof(sub_676e120_r9, f20) == 0x20, "sub_0x676e120 r9+0x20 field");
static_assert(offsetof(sub_676e120_r9, f24) == 0x24, "sub_0x676e120 r9+0x24 field");
static_assert(offsetof(sub_676e120_r9, f28) == 0x28, "sub_0x676e120 r9+0x28 field");
static_assert(offsetof(sub_676e120_r9, f38) == 0x38, "sub_0x676e120 r9+0x38 field");
static_assert(offsetof(sub_676e120_r9, f80) == 0x80, "sub_0x676e120 r9+0x80 field");
static_assert(sizeof(sub_676e120_r9) >= 0x81, "sub_0x676e120 r9 sizeof lower bound");

static_assert(offsetof(sub_676e120_rax, f0) == 0x0, "sub_0x676e120 rax+0x0 field");
static_assert(offsetof(sub_676e120_rax, f8) == 0x8, "sub_0x676e120 rax+0x8 field");
static_assert(offsetof(sub_676e120_rax, vtable2) == 0x10, "sub_0x676e120 rax+0x10 field");
static_assert(offsetof(sub_676e120_rax, pool_1f8_count) == 0x1f8, "sub_0x676e120 rax+0x1f8 field");
static_assert(offsetof(sub_676e120_rax, pool_200_ptr) == 0x200, "sub_0x676e120 rax+0x200 field");
static_assert(offsetof(sub_676e120_rax, pool_208_byte) == 0x208, "sub_0x676e120 rax+0x208 field");
static_assert(offsetof(sub_676e120_rax, pool_2e8_count) == 0x2e8, "sub_0x676e120 rax+0x2e8 field");
static_assert(offsetof(sub_676e120_rax, pool_2f0_ptr) == 0x2f0, "sub_0x676e120 rax+0x2f0 field");
static_assert(offsetof(sub_676e120_rax, pool_2f8_byte) == 0x2f8, "sub_0x676e120 rax+0x2f8 field");
static_assert(offsetof(sub_676e120_rax, pool_570_count) == 0x570, "sub_0x676e120 rax+0x570 field");
static_assert(offsetof(sub_676e120_rax, pool_578_ptr) == 0x578, "sub_0x676e120 rax+0x578 field");
static_assert(offsetof(sub_676e120_rax, pool_580_byte) == 0x580, "sub_0x676e120 rax+0x580 field");
static_assert(offsetof(sub_676e120_rax, pool_588_byte) == 0x588, "sub_0x676e120 rax+0x588 field");
static_assert(offsetof(sub_676e120_rax, pool_590_ptr) == 0x590, "sub_0x676e120 rax+0x590 field");
static_assert(offsetof(sub_676e120_rax, pool_598_byte) == 0x598, "sub_0x676e120 rax+0x598 field");
static_assert(offsetof(sub_676e120_rax, pool_648_byte) == 0x648, "sub_0x676e120 rax+0x648 field");
static_assert(offsetof(sub_676e120_rax, pool_650_count) == 0x650, "sub_0x676e120 rax+0x650 field");
static_assert(offsetof(sub_676e120_rax, pool_660_byte) == 0x660, "sub_0x676e120 rax+0x660 field");
static_assert(offsetof(sub_676e120_rax, pool_668_count) == 0x668, "sub_0x676e120 rax+0x668 field");
static_assert(offsetof(sub_676e120_rax, pool_678_byte) == 0x678, "sub_0x676e120 rax+0x678 field");
static_assert(offsetof(sub_676e120_rax, pool_680_ptr) == 0x680, "sub_0x676e120 rax+0x680 field");
static_assert(offsetof(sub_676e120_rax, pool_688_byte) == 0x688, "sub_0x676e120 rax+0x688 field");
static_assert(offsetof(sub_676e120_rax, pool_690_byte) == 0x690, "sub_0x676e120 rax+0x690 field");
static_assert(offsetof(sub_676e120_rax, pool_698_ptr) == 0x698, "sub_0x676e120 rax+0x698 field");
static_assert(offsetof(sub_676e120_rax, pool_6a0_byte) == 0x6a0, "sub_0x676e120 rax+0x6a0 field");
static_assert(offsetof(sub_676e120_rax, pool_6d8_count) == 0x6d8, "sub_0x676e120 rax+0x6d8 field");
static_assert(offsetof(sub_676e120_rax, pool_6e0_ptr) == 0x6e0, "sub_0x676e120 rax+0x6e0 field");
static_assert(offsetof(sub_676e120_rax, pool_6e8_byte) == 0x6e8, "sub_0x676e120 rax+0x6e8 field");
static_assert(offsetof(sub_676e120_rax, pool_750_byte) == 0x750, "sub_0x676e120 rax+0x750 field");
static_assert(offsetof(sub_676e120_rax, pool_758_ptr) == 0x758, "sub_0x676e120 rax+0x758 field");
static_assert(offsetof(sub_676e120_rax, pool_760_byte) == 0x760, "sub_0x676e120 rax+0x760 field");
static_assert(offsetof(sub_676e120_rax, pool_768_byte) == 0x768, "sub_0x676e120 rax+0x768 field");
static_assert(offsetof(sub_676e120_rax, pool_770_ptr) == 0x770, "sub_0x676e120 rax+0x770 field");
static_assert(offsetof(sub_676e120_rax, pool_778_byte) == 0x778, "sub_0x676e120 rax+0x778 field");
static_assert(offsetof(sub_676e120_rax, pool_780_byte) == 0x780, "sub_0x676e120 rax+0x780 field");
static_assert(offsetof(sub_676e120_rax, pool_788_count) == 0x788, "sub_0x676e120 rax+0x788 field");
static_assert(offsetof(sub_676e120_rax, pool_828_count) == 0x828, "sub_0x676e120 rax+0x828 field");
static_assert(offsetof(sub_676e120_rax, pool_830_ptr) == 0x830, "sub_0x676e120 rax+0x830 field");
static_assert(offsetof(sub_676e120_rax, pool_838_byte) == 0x838, "sub_0x676e120 rax+0x838 field");
static_assert(offsetof(sub_676e120_rax, pool_8a0_byte) == 0x8a0, "sub_0x676e120 rax+0x8a0 field");
static_assert(offsetof(sub_676e120_rax, pool_8a8_ptr) == 0x8a8, "sub_0x676e120 rax+0x8a8 field");
static_assert(offsetof(sub_676e120_rax, pool_8b0_byte) == 0x8b0, "sub_0x676e120 rax+0x8b0 field");
static_assert(sizeof(sub_676e120_rax) >= 0x8b1, "sub_0x676e120 rax sizeof lower bound");

static_assert(offsetof(sub_676e120_rbp, f0) == 0x0, "sub_0x676e120 rbp+0x0 field");
static_assert(offsetof(sub_676e120_rbp, f10) == 0x10, "sub_0x676e120 rbp+0x10 field");
static_assert(offsetof(sub_676e120_rbp, f20) == 0x20, "sub_0x676e120 rbp+0x20 field");
static_assert(offsetof(sub_676e120_rbp, f30) == 0x30, "sub_0x676e120 rbp+0x30 field");
static_assert(offsetof(sub_676e120_rbp, f40) == 0x40, "sub_0x676e120 rbp+0x40 field");
static_assert(offsetof(sub_676e120_rbp, f50) == 0x50, "sub_0x676e120 rbp+0x50 field");
static_assert(offsetof(sub_676e120_rbp, f60) == 0x60, "sub_0x676e120 rbp+0x60 field");
static_assert(offsetof(sub_676e120_rbp, state_byte) == 0x77, "sub_0x676e120 rbp+0x77 field");
static_assert(offsetof(sub_676e120_rbp, f78) == 0x78, "sub_0x676e120 rbp+0x78 field");
static_assert(offsetof(sub_676e120_rbp, fd0) == 0xd0, "sub_0x676e120 rbp+0xd0 field");
static_assert(offsetof(sub_676e120_rbp, fd8) == 0xd8, "sub_0x676e120 rbp+0xd8 field");
static_assert(offsetof(sub_676e120_rbp, fe0) == 0xe0, "sub_0x676e120 rbp+0xe0 field");
static_assert(offsetof(sub_676e120_rbp, fe8) == 0xe8, "sub_0x676e120 rbp+0xe8 field");
static_assert(offsetof(sub_676e120_rbp, ff0) == 0xf0, "sub_0x676e120 rbp+0xf0 field");
static_assert(offsetof(sub_676e120_rbp, ff8) == 0xf8, "sub_0x676e120 rbp+0xf8 field");
static_assert(sizeof(sub_676e120_rbp) >= 0x100, "sub_0x676e120 rbp sizeof lower bound");

static_assert(offsetof(sub_676e120_rsp, f80) == 0x80, "sub_0x676e120 rsp+0x80 field");
static_assert(sizeof(sub_676e120_rsp) >= 0x81, "sub_0x676e120 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue:
//   rcx = self   -> passed to sub_5aba5c0
//   rdx = a2     -> copied to r14
//   r8  = a3     -> copied to rbx
//   r9  = a4     -> copied to rdi
//   return       -> RAX (pointer returned by the final memcpy/sub_5aba6d0 path)
void* sub_676e120(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers