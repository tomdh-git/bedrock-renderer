#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6c2c180, reverse-engineered from the disassembly
// of [0x6c2c180, 0x6c2c7e1), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands ([proven]); field names reflect
// their observed use. One struct per base register that is dereferenced.
// Field f<hex> is at offset 0x<hex>. The structs are packed (#pragma pack(1))
// so every declared field sits exactly at its observed offset and offsetof()
// matches it. The real object may have compiler-inserted alignment padding, so
// sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `this` pointer, dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2c180_rcx {
    std::uint8_t pad0x00[0xa88];   // +0x00..+0xa87 padding (no observed access)
    std::uint64_t fA88;            // +0xa88: std::uint64_t R  (R/W cited: 0x6c2c338:R)
    std::uint8_t pad0xa90[0x8];    // +0xa90..+0xa97 padding (no observed access)
    std::uint64_t fA98;            // +0xa98: std::uint64_t R  (R/W cited: 0x6c2c34e:R)
    std::uint8_t pad0xaa0[0x10];   // +0xaa0..+0xaaf padding (no observed access)
    std::uint64_t fAB0;            // +0xab0: std::uint64_t R  (R/W cited: 0x6c2c347:R)
    std::uint8_t pad0xab8[0x248];  // +0xab8..+0xcff padding (no observed access)
    std::uint64_t fD00;            // +0xd00: std::uint64_t R  (R/W cited: 0x6c2c1a3:R, 0x6c2c1ac:R)
    std::uint8_t pad0xd08[0x8];    // +0xd08..+0xd0f padding (no observed access)
    std::uint64_t fD10;            // +0xd10: std::uint64_t R  (R/W cited: 0x6c2c1b6:R)
    std::uint64_t fD18;            // +0xd18: std::uint64_t R  (R/W cited: 0x6c2c194:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2c180_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x6c2c1b3:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x6c2c190:R)
};
#pragma pack(pop)

// Struct for base register r13/rsi (bucket-chain entries, dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2c180_r13 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;            // +0x08: std::uint64_t R  (R/W cited: 0x6c2c405:R)
    std::uint64_t f10;           // +0x10: std::uint64_t R  (R/W cited: 0x6c2c387:R, 0x6c2c3a0:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;            // +0x20: std::uint8_t R  (R/W cited: 0x6c2c38b:R, 0x6c2c3a4:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;           // +0x28: std::uint64_t R  (R/W cited: 0x6c2c380:R)
    std::uint8_t f30;            // +0x30: std::uint8_t R  (R/W cited: 0x6c2c374:R, 0x6c2c409:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;           // +0x38: std::uint64_t R  (R/W cited: 0x6c2c3c5:R, 0x6c2c3d1:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;            // +0x48: std::uint8_t R  (R/W cited: 0x6c2c3c9:R, 0x6c2c3d5:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;           // +0x50: std::uint64_t R  (R/W cited: 0x6c2c3be:R)
};
#pragma pack(pop)

// Struct for base register rax (the out pointer written at the end).
#pragma pack(push, 1)
struct sub_6c2c180_rax {
    void* f0;            // +0x00: void* W  (R/W cited: 0x6c2c7bf:W)
    std::uint8_t f8;     // +0x08: std::uint8_t W  (R/W cited: 0x6c2c7cd:W)
};
#pragma pack(pop)

// Struct for base register rsi (bucket-chain entries, dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2c180_rsi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;            // +0x08: void* R  (R/W cited: 0x6c2c559:R, 0x6c2c7a5:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0x6c2c737:R, 0x6c2c750:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;    // +0x20: std::uint8_t R  (R/W cited: 0x6c2c73b:R, 0x6c2c754:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R  (R/W cited: 0x6c2c730:R)
    std::uint8_t f30;    // +0x30: std::uint8_t R  (R/W cited: 0x6c2c4f1:R, 0x6c2c55d:R, 0x6c2c722:R, 0x6c2c7a9:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R  (R/W cited: 0x6c2c507:R, 0x6c2c520:R, 0x6c2c775:R, 0x6c2c781:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;    // +0x48: std::uint8_t R  (R/W cited: 0x6c2c50b:R, 0x6c2c524:R, 0x6c2c779:R, 0x6c2c785:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;   // +0x50: std::uint64_t R  (R/W cited: 0x6c2c500:R, 0x6c2c76e:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack slots, dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2c180_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;            // +0x20: void* R/W  (R/W cited: 0x6c2c19c:W, 0x6c2c7ba:R, 0x6c2c7c8:R)
    std::uint64_t f28;    // +0x28: std::uint64_t R/W  (R/W cited: 0x6c2c33f:W, 0x6c2c43b:R, 0x6c2c44c:R, 0x6c2c469:R, 0x6c2c57a:R, 0x6c2c5b2:R, 0x6c2c5cc:R)
    std::uint64_t f30;    // +0x30: std::uint64_t R/W  (R/W cited: 0x6c2c361:W, 0x6c2c419:R, 0x6c2c56f:R, 0x6c2c58a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6c2c180_rcx, fA88) == 0xa88, "sub_0x6c2c180 rcx+0xa88 field");
static_assert(offsetof(sub_6c2c180_rcx, fA98) == 0xa98, "sub_0x6c2c180 rcx+0xa98 field");
static_assert(offsetof(sub_6c2c180_rcx, fAB0) == 0xab0, "sub_0x6c2c180 rcx+0xab0 field");
static_assert(offsetof(sub_6c2c180_rcx, fD00) == 0xd00, "sub_0x6c2c180 rcx+0xd00 field");
static_assert(offsetof(sub_6c2c180_rcx, fD10) == 0xd10, "sub_0x6c2c180 rcx+0xd10 field");
static_assert(offsetof(sub_6c2c180_rcx, fD18) == 0xd18, "sub_0x6c2c180 rcx+0xd18 field");
static_assert(sizeof(sub_6c2c180_rcx) >= 0xd20, "sub_0x6c2c180 rcx sizeof lower bound");

static_assert(offsetof(sub_6c2c180_r8, f0) == 0x0, "sub_0x6c2c180 r8+0x0 field");
static_assert(offsetof(sub_6c2c180_r8, f8) == 0x8, "sub_0x6c2c180 r8+0x8 field");
static_assert(sizeof(sub_6c2c180_r8) >= 0x10, "sub_0x6c2c180 r8 sizeof lower bound");

static_assert(offsetof(sub_6c2c180_r13, f8) == 0x8, "sub_0x6c2c180 r13+0x8 field");
static_assert(offsetof(sub_6c2c180_r13, f10) == 0x10, "sub_0x6c2c180 r13+0x10 field");
static_assert(offsetof(sub_6c2c180_r13, f20) == 0x20, "sub_0x6c2c180 r13+0x20 field");
static_assert(offsetof(sub_6c2c180_r13, f28) == 0x28, "sub_0x6c2c180 r13+0x28 field");
static_assert(offsetof(sub_6c2c180_r13, f30) == 0x30, "sub_0x6c2c180 r13+0x30 field");
static_assert(offsetof(sub_6c2c180_r13, f38) == 0x38, "sub_0x6c2c180 r13+0x38 field");
static_assert(offsetof(sub_6c2c180_r13, f48) == 0x48, "sub_0x6c2c180 r13+0x48 field");
static_assert(offsetof(sub_6c2c180_r13, f50) == 0x50, "sub_0x6c2c180 r13+0x50 field");
static_assert(sizeof(sub_6c2c180_r13) >= 0x58, "sub_0x6c2c180 r13 sizeof lower bound");

static_assert(offsetof(sub_6c2c180_rax, f0) == 0x0, "sub_0x6c2c180 rax+0x0 field");
static_assert(offsetof(sub_6c2c180_rax, f8) == 0x8, "sub_0x6c2c180 rax+0x8 field");
static_assert(sizeof(sub_6c2c180_rax) >= 0x9, "sub_0x6c2c180 rax sizeof lower bound");

static_assert(offsetof(sub_6c2c180_rsi, f8) == 0x8, "sub_0x6c2c180 rsi+0x8 field");
static_assert(offsetof(sub_6c2c180_rsi, f10) == 0x10, "sub_0x6c2c180 rsi+0x10 field");
static_assert(offsetof(sub_6c2c180_rsi, f20) == 0x20, "sub_0x6c2c180 rsi+0x20 field");
static_assert(offsetof(sub_6c2c180_rsi, f28) == 0x28, "sub_0x6c2c180 rsi+0x28 field");
static_assert(offsetof(sub_6c2c180_rsi, f30) == 0x30, "sub_0x6c2c180 rsi+0x30 field");
static_assert(offsetof(sub_6c2c180_rsi, f38) == 0x38, "sub_0x6c2c180 rsi+0x38 field");
static_assert(offsetof(sub_6c2c180_rsi, f48) == 0x48, "sub_0x6c2c180 rsi+0x48 field");
static_assert(offsetof(sub_6c2c180_rsi, f50) == 0x50, "sub_0x6c2c180 rsi+0x50 field");
static_assert(sizeof(sub_6c2c180_rsi) >= 0x58, "sub_0x6c2c180 rsi sizeof lower bound");

static_assert(offsetof(sub_6c2c180_rsp, f20) == 0x20, "sub_0x6c2c180 rsp+0x20 field");
static_assert(offsetof(sub_6c2c180_rsp, f28) == 0x28, "sub_0x6c2c180 rsp+0x28 field");
static_assert(offsetof(sub_6c2c180_rsp, f30) == 0x30, "sub_0x6c2c180 rsp+0x30 field");
static_assert(sizeof(sub_6c2c180_rsp) >= 0x38, "sub_0x6c2c180 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = this, rdx = out pointer, r8 = input {data,size}.
uintptr_t sub_6c2c180(sub_6c2c180_rcx* self, void* out, sub_6c2c180_r8* a2);

} // namespace native::helpers
