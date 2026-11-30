#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc6e770, reverse-engineered from the disassembly
// of [0xbc6e770, 0xbc6e99e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc6e770_r8 {
    std::uint8_t pad0x00[0x28000];   // +0x00..+0x27fff padding (no observed access)
    void* f28000;   // // +0x28000: void* R // vtable-call slot(s) slot 20480  (R/W cited: 0xbc6e907:R, 0xbc6e920:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc6e770_r13 {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0xbc6e8fd:RW)
    std::uint8_t pad0x01[0x1e];   // +0x01..+0x1e padding (no observed access)
    std::uint8_t f1f;   // // +0x1f: std::uint8_t R  (R/W cited: 0xbc6e7d8:R)
    std::uint8_t pad0x20[0x27fe0];   // +0x20..+0x27fff padding (no observed access)
    std::uint64_t f28000;   // // +0x28000: std::uint64_t R  (R/W cited: 0xbc6e927:R, 0xbc6e92e:R, 0xbc6e935:R, 0xbc6e93c:R, 0xbc6e943:R, 0xbc6e94a:R, 0xbc6e958:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc6e770_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 20480  (R/W cited: 0xbc6e8c5:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc6e770_rdi {
    std::uint8_t pad0x00[0x1e55ab8];   // +0x00..+0x1e55ab7 padding (no observed access)
    std::uint8_t f1e55ab8;   // // +0x1e55ab8: std::uint8_t R  (R/W cited: 0xbc6e824:R)
    std::uint8_t pad0x1e55ab9[0x27fff];   // +0x1e55ab9..+0x1e7dab7 padding (no observed access)
    void* f1e7dab8;   // // +0x1e7dab8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc6e8be:R)
    std::uint64_t f1e7dac0;   // // +0x1e7dac0: std::uint64_t RW  (R/W cited: 0xbc6e842:RW)
    std::uint8_t pad0x1e7dac8[0x8];   // +0x1e7dac8..+0x1e7dacf padding (no observed access)
    std::uint8_t f1e7dad0;   // // +0x1e7dad0: std::uint8_t R  (R/W cited: 0xbc6e82b:R, 0xbc6e870:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc6e770_rsp {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R/W  (R/W cited: 0xbc6e78a:W, 0xbc6e97a:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 20480  (R/W cited: 0xbc6e7be:W, 0xbc6e7d3:R, 0xbc6e86b:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xbc6e785:W, 0xbc6e80a:R, 0xbc6e97f:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc6e780:W, 0xbc6e801:R, 0xbc6e984:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xbc6e78e:W, 0xbc6e975:R)
    std::uint8_t pad0x48[0x88];   // +0x48..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0xbc6e7b3:R)
    void* fd8;   // // +0xd8: void* R // vtable-call slot(s) slot 20480  (R/W cited: 0xbc6e7ab:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0xbc6e793:R)
    std::uint32_t fe8;   // // +0xe8: std::uint32_t R  (R/W cited: 0xbc6e7a4:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc6e770_r8, f28000) == 0x28000, "sub_0xbc6e770 r8+0x28000 field");
static_assert(sizeof(sub_bc6e770_r8) >= 0x28008, "sub_0xbc6e770 r8 sizeof lower bound");

static_assert(offsetof(sub_bc6e770_r13, f0) == 0x0, "sub_0xbc6e770 r13+0x0 field");
static_assert(offsetof(sub_bc6e770_r13, f1f) == 0x1f, "sub_0xbc6e770 r13+0x1f field");
static_assert(offsetof(sub_bc6e770_r13, f28000) == 0x28000, "sub_0xbc6e770 r13+0x28000 field");
static_assert(sizeof(sub_bc6e770_r13) >= 0x28008, "sub_0xbc6e770 r13 sizeof lower bound");

static_assert(offsetof(sub_bc6e770_rax, f0) == 0x0, "sub_0xbc6e770 rax+0x0 field");
static_assert(sizeof(sub_bc6e770_rax) >= 0x8, "sub_0xbc6e770 rax sizeof lower bound");

static_assert(offsetof(sub_bc6e770_rdi, f1e55ab8) == 0x1e55ab8, "sub_0xbc6e770 rdi+0x1e55ab8 field");
static_assert(offsetof(sub_bc6e770_rdi, f1e7dab8) == 0x1e7dab8, "sub_0xbc6e770 rdi+0x1e7dab8 field");
static_assert(offsetof(sub_bc6e770_rdi, f1e7dac0) == 0x1e7dac0, "sub_0xbc6e770 rdi+0x1e7dac0 field");
static_assert(offsetof(sub_bc6e770_rdi, f1e7dad0) == 0x1e7dad0, "sub_0xbc6e770 rdi+0x1e7dad0 field");
static_assert(sizeof(sub_bc6e770_rdi) >= 0x1e7dad1, "sub_0xbc6e770 rdi sizeof lower bound");

static_assert(offsetof(sub_bc6e770_rsp, f27) == 0x27, "sub_0xbc6e770 rsp+0x27 field");
static_assert(offsetof(sub_bc6e770_rsp, f28) == 0x28, "sub_0xbc6e770 rsp+0x28 field");
static_assert(offsetof(sub_bc6e770_rsp, f30) == 0x30, "sub_0xbc6e770 rsp+0x30 field");
static_assert(offsetof(sub_bc6e770_rsp, f38) == 0x38, "sub_0xbc6e770 rsp+0x38 field");
static_assert(offsetof(sub_bc6e770_rsp, f40) == 0x40, "sub_0xbc6e770 rsp+0x40 field");
static_assert(offsetof(sub_bc6e770_rsp, fd0) == 0xd0, "sub_0xbc6e770 rsp+0xd0 field");
static_assert(offsetof(sub_bc6e770_rsp, fd8) == 0xd8, "sub_0xbc6e770 rsp+0xd8 field");
static_assert(offsetof(sub_bc6e770_rsp, fe0) == 0xe0, "sub_0xbc6e770 rsp+0xe0 field");
static_assert(offsetof(sub_bc6e770_rsp, fe8) == 0xe8, "sub_0xbc6e770 rsp+0xe8 field");
static_assert(sizeof(sub_bc6e770_rsp) >= 0xec, "sub_0xbc6e770 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self and rdx=dl are pass-through to the tail
// call; r8=rowTable, r9=indexBase; stack args [rsp+0xD0]=dest, [rsp+0xD8]=stride,
// [rsp+0xE0]=count, [rsp+0xE8]=indexStart. The function never returns normally:
// it tail-calls sub_bc6e9a0 and returns its result.
uintptr_t sub_bc6e770(void* self, uint8_t arg_dl, uint16_t* rowTable, uint64_t indexBase,
                      uint8_t* dest, uint64_t stride, uint64_t count, uint64_t indexStart);

// sub_bc6e770 always tail-calls this game function at 0xbc6e9a0 with the original
// (rcx, rdx, r8, r9) arguments; declared as a game function (sub_<hex rva>) so the
// link checker can forward it to the game image.
uintptr_t sub_bc6e9a0(void* self, uint8_t dl, void* r8, void* r9);

} // namespace native::helpers
