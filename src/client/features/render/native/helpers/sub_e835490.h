#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e835490, reverse-engineered from the disassembly
// of [0xe835490, 0xe835b07), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// f0[1] (offset 0x08) is a pointer to an object whose vtable is called (slot 7).
#pragma pack(push, 1)
struct sub_e835490_rcx {
    std::uint64_t f0[2];   // +0x00: u64[2]; f0[1]=+0x08 pointer to vtable object  (R/W cited: 0xe83556d:R, 0xe83561f:R, 0xe835799:R, 0xe835864:W, 0xe835886:W, 0xe8358b4:W, 0xe8358f6:R, 0xe83594e:R, 0xe835952:W, 0xe8359f2:W)
    std::uint64_t f10[2];  // +0x10: u64[2] W  (R/W cited: 0xe835860:W, 0xe835882:W, 0xe8358b0:W, 0xe835942:W, 0xe8359f5:W)
    std::uint64_t f20;     // +0x20: u64 R  (R/W cited: 0xe835894:R, 0xe8358c2:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;             // +0x30: void* R  (R/W cited: 0xe835889:R, 0xe8358b7:R)
    std::uint64_t f38;     // +0x38: u64 R  (R/W cited: 0xe835570:R, 0xe83588d:R, 0xe8358bb:R)
    std::uint8_t pad0x40[0x20];   // +0x40..+0x5f padding (no observed access)
    std::uint64_t f60;     // +0x60: u64 R/W  (R/W cited: 0xe8354f0:W, 0xe83550c:R)
    std::uint8_t f68;      // +0x68: u8 R  (R/W cited: 0xe8354ea:R)
    std::uint8_t f69;      // +0x69: u8 R  (R/W cited: 0xe835870:R, 0xe83589e:R)
    std::uint8_t pad0x6a[0x6];   // +0x6a..+0x6f padding (no observed access)
    std::uint64_t f70;     // +0x70: u64 W (the listing writes a full qword at 0xe835542; [open] u8 in the skeleton proved wrong)  (R/W cited: 0xe835542:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// r8+0x28 is read as a byte at 0xe83568a.
#pragma pack(push, 1)
struct sub_e835490_r8 {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0xe83568a:R)
};
#pragma pack(pop)

// Struct for base register rbp (the stack frame) [proven base, [open] name/meaning]
// Mirrors the rbp-relative stack slots of the function frame.
#pragma pack(push, 1)
struct sub_e835490_rbp {
    void* f0;   // +0x00: buffer size/capacity (init 0xF)  (R/W cited: 0xe8354cb:W, 0xe835553:R, 0xe8357de:R, 0xe835a49:R)
    std::uint64_t f8;   // +0x08: source read cursor  (R/W cited: 0xe8354bf:W, 0xe835530:R, 0xe83558e:R, 0xe8355f9:R, 0xe835609:R, 0xe835611:W)
    void* f10;   // +0x10: growable buffer pointer  (R/W cited: 0xe8354d6:W, 0xe8355d4:R, 0xe835638:R, 0xe835642:R, 0xe8356cf:R, 0xe835733:R, 0xe835749:W, 0xe835815:R, 0xe835823:R, 0xe835854:R, 0xe835a18:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // +0x20: buffer write position  (R/W cited: 0xe8354da:W, 0xe8355b8:R, 0xe835623:R, 0xe835634:W, 0xe8356c1:W, 0xe835811:W, 0xe835858:R)
    void* f28;   // +0x28: buffer capacity  (R/W cited: 0xe8354e2:W, 0xe8355bc:R, 0xe835627:R, 0xe8356c5:W, 0xe835a0e:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: output pointer argument (a1), returned  (R/W cited: 0xe8354b7:W, 0xe83585c:R, 0xe83587e:R, 0xe8358ac:R, 0xe83593e:R, 0xe8359ee:R, 0xe835a84:R)
    std::uint64_t f40;   // +0x40: constant 0xFFFFFFFFFFFFFFFE  (R/W cited: 0xe8354ab:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e835490_rdi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe835695:R)
    std::uint8_t pad0x08[0x20];   // +0x08..+0x27 padding (no observed access)
    std::uint8_t f28;   // +0x28: std::uint8_t R  (R/W cited: 0xe83590a:R, 0xe835985:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e835490_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe835975:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e835490_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xe835592:W, 0xe8355cf:W, 0xe8357ee:W, 0xe835aa2:W)
    std::uint8_t f28;   // +0x28: std::uint8_t W  (R/W cited: 0xe835589:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t W  (R/W cited: 0xe835584:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // +0x38: std::uint8_t W  (R/W cited: 0xe83557f:W)
    std::uint8_t pad0x39[0x47];   // +0x39..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xe8354a3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e835490_rcx, f0) == 0x0, "sub_0xe835490 rcx+0x0 field");
static_assert(offsetof(sub_e835490_rcx, f10) == 0x10, "sub_0xe835490 rcx+0x10 field");
static_assert(offsetof(sub_e835490_rcx, f20) == 0x20, "sub_0xe835490 rcx+0x20 field");
static_assert(offsetof(sub_e835490_rcx, f30) == 0x30, "sub_0xe835490 rcx+0x30 field");
static_assert(offsetof(sub_e835490_rcx, f38) == 0x38, "sub_0xe835490 rcx+0x38 field");
static_assert(offsetof(sub_e835490_rcx, f60) == 0x60, "sub_0xe835490 rcx+0x60 field");
static_assert(offsetof(sub_e835490_rcx, f68) == 0x68, "sub_0xe835490 rcx+0x68 field");
static_assert(offsetof(sub_e835490_rcx, f69) == 0x69, "sub_0xe835490 rcx+0x69 field");
static_assert(offsetof(sub_e835490_rcx, f70) == 0x70, "sub_0xe835490 rcx+0x70 field");
static_assert(sizeof(sub_e835490_rcx) >= 0x78, "sub_0xe835490 rcx sizeof lower bound");

static_assert(offsetof(sub_e835490_r8, f28) == 0x28, "sub_0xe835490 r8+0x28 field");
static_assert(sizeof(sub_e835490_r8) >= 0x29, "sub_0xe835490 r8 sizeof lower bound");

static_assert(offsetof(sub_e835490_rbp, f0) == 0x0, "sub_0xe835490 rbp+0x0 field");
static_assert(offsetof(sub_e835490_rbp, f8) == 0x8, "sub_0xe835490 rbp+0x8 field");
static_assert(offsetof(sub_e835490_rbp, f10) == 0x10, "sub_0xe835490 rbp+0x10 field");
static_assert(offsetof(sub_e835490_rbp, f20) == 0x20, "sub_0xe835490 rbp+0x20 field");
static_assert(offsetof(sub_e835490_rbp, f28) == 0x28, "sub_0xe835490 rbp+0x28 field");
static_assert(offsetof(sub_e835490_rbp, f38) == 0x38, "sub_0xe835490 rbp+0x38 field");
static_assert(offsetof(sub_e835490_rbp, f40) == 0x40, "sub_0xe835490 rbp+0x40 field");
static_assert(sizeof(sub_e835490_rbp) >= 0x48, "sub_0xe835490 rbp sizeof lower bound");

static_assert(offsetof(sub_e835490_rdi, f0) == 0x0, "sub_0xe835490 rdi+0x0 field");
static_assert(offsetof(sub_e835490_rdi, f28) == 0x28, "sub_0xe835490 rdi+0x28 field");
static_assert(sizeof(sub_e835490_rdi) >= 0x29, "sub_0xe835490 rdi sizeof lower bound");

static_assert(offsetof(sub_e835490_rsi, f0) == 0x0, "sub_0xe835490 rsi+0x0 field");
static_assert(sizeof(sub_e835490_rsi) >= 0x8, "sub_0xe835490 rsi sizeof lower bound");

static_assert(offsetof(sub_e835490_rsp, f20) == 0x20, "sub_0xe835490 rsp+0x20 field");
static_assert(offsetof(sub_e835490_rsp, f28) == 0x28, "sub_0xe835490 rsp+0x28 field");
static_assert(offsetof(sub_e835490_rsp, f30) == 0x30, "sub_0xe835490 rsp+0x30 field");
static_assert(offsetof(sub_e835490_rsp, f38) == 0x38, "sub_0xe835490 rsp+0x38 field");
static_assert(offsetof(sub_e835490_rsp, f80) == 0x80, "sub_0xe835490 rsp+0x80 field");
static_assert(sizeof(sub_e835490_rsp) >= 0x81, "sub_0xe835490 rsp sizeof lower bound");

// Forward-declared lift-set callees used by this lift (defined in their own lifted sources).
extern "C" void* sub_a0850(void** buf_ptr, std::uint64_t a2, std::uint64_t a3);
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::uint64_t n);
extern "C" void* sub_e935700(void* a0);

// Boundary callees used directly by this lift (resolved by the testbed forwarder at their exact RVAs).
extern "C" void sub_75720();
extern "C" void sub_75740();
extern "C" void sub_9bc830(void* ptr);

// Signature (x64 Microsoft ABI):
//   RCX = a0  (self)
//   RDX = a1  (output pointer, returned in RAX)
//   R8  = a2  (source wide-string begin)
//   R9  = a3  (source wide-string end)
//   Return: RAX = a1 (output pointer)
uintptr_t sub_e835490(void* self, void* output, const wchar_t* src_begin, const wchar_t* src_end);

} // namespace native::helpers
