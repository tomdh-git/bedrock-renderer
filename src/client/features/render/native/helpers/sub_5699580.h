#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed views over the memory bases dereferenced by sub_5699580
// ([0x5699580, 0x569983a)), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names are the observed
// hex offsets with a comment describing the proven meaning. Each struct is
// packed so offsetof() matches the observed offset exactly; sizeof is a lower
// bound because the real object may have unobserved trailing padding.

#pragma pack(push, 1)

// a0 (rcx/r12): container owned by the caller.
struct sub_5699580_a0 {
    std::uint8_t pad0x00[0x08];
    void*        f8;     // +0x08 container data      (lea 0x56995a3; this for sub_2679a0)
    void*        f10;    // +0x10 end pointer         (R 0x569963a,0x56996dd,0x5699700; RW 0x56996f4)
    void*        f18;    // +0x18 limit pointer       (R 0x569963f,0x56996e2)
    std::uint8_t pad0x20[0x38];
    void*        f58;    // +0x58 last element payload(W 0x5699709; R 0x569972a,0x56997a9; W 0x56997b1)
    std::uint8_t f60;    // +0x60 present flag        (W 0x56996fa; R 0x56997a3)
};

// a1 (rdx/rsi): source description.
struct sub_5699580_a1 {
    void*         f0;    // +0x00 string data         (R 0x5699610,0x56996b3)
    std::uint8_t  pad0x08[0x08];
    std::uint64_t f10;   // +0x10 length              (R 0x5699602,0x56996a5)
    std::uint64_t f18;   // +0x18 capacity            (R 0x5699606,0x56996a9)
    std::uint8_t  f20;   // +0x20 address base only   (lea 0x56995a7)
    std::uint8_t  pad0x21[0x0F];
    std::uint8_t  f30;   // +0x30 address base only   (lea 0x56995ab)
    std::uint8_t  pad0x31[0x3F];
    std::uint64_t f70;   // +0x70 tag                 (R via r15 at 0x5699790)
    void*         f78;   // +0x78 string data         (R 0x5699748)
    std::uint8_t  pad0x80[0x08];
    std::uint64_t f88;   // +0x88 length              (R 0x5699737)
    std::uint64_t f90;   // +0x90 capacity            (R 0x569973e)
    std::uint8_t  pad0x98[0x08];
    std::uint8_t  fA0;   // +0xa0 address base only   (lea 0x569970e)
};

// ctrl (r13): allocated control block.
struct sub_5699580_ctrl {
    void*             f0;   // +0x00 vtable            (W 0x56995fa,0x569969d; R 0x56997ee,0x5699807)
    std::uint32_t     f8;   // +0x08 strong count      (qword-init 0x56995eb; lock dec 0x56997e4)
    std::uint32_t     fc;   // +0x0c weak count        (lock dec 0x56997fd)
};

// str (a0->f58): mutable string-like target.
struct sub_5699580_str {
    std::uint8_t  pad0x00[0x08];
    std::uint64_t f8;    // +0x08 tag                 (W 0x5699793; lea 0x569972e)
    void*         f10;   // +0x10 storage             (R 0x5699752,0x5699776)
    std::uint8_t  pad0x18[0x08];
    std::uint64_t f20;   // +0x20 length              (W 0x569977a)
    std::uint64_t f28;   // +0x28 capacity            (R 0x5699756)
    std::uint64_t f30;   // +0x30                     (W 0x5699797)
};

// slot of the container at a0->f10 (16 bytes).
struct sub_5699580_slot {
    void* f0;   // +0x00 payload  (W 0x56996ed)
    void* f8;   // +0x08 ctrl     (W 0x56996f0)
};

// [0x1233E1A8]: allocator singleton.
struct sub_5699580_alloc {
    void* f0;   // +0x00 vtable (R 0x56995c0,0x5699663)
};
#pragma pack(pop)

static_assert(offsetof(sub_5699580_a0, f8)  == 0x08, "sub_5699580 a0+0x08 field");
static_assert(offsetof(sub_5699580_a0, f10) == 0x10, "sub_5699580 a0+0x10 field");
static_assert(offsetof(sub_5699580_a0, f18) == 0x18, "sub_5699580 a0+0x18 field");
static_assert(offsetof(sub_5699580_a0, f58) == 0x58, "sub_5699580 a0+0x58 field");
static_assert(offsetof(sub_5699580_a0, f60) == 0x60, "sub_5699580 a0+0x60 field");
static_assert(sizeof(sub_5699580_a0) >= 0x61, "sub_5699580 a0 sizeof lower bound");

static_assert(offsetof(sub_5699580_a1, f0)  == 0x00, "sub_5699580 a1+0x00 field");
static_assert(offsetof(sub_5699580_a1, f10) == 0x10, "sub_5699580 a1+0x10 field");
static_assert(offsetof(sub_5699580_a1, f18) == 0x18, "sub_5699580 a1+0x18 field");
static_assert(offsetof(sub_5699580_a1, f20) == 0x20, "sub_5699580 a1+0x20 field");
static_assert(offsetof(sub_5699580_a1, f30) == 0x30, "sub_5699580 a1+0x30 field");
static_assert(offsetof(sub_5699580_a1, f70) == 0x70, "sub_5699580 a1+0x70 field");
static_assert(offsetof(sub_5699580_a1, f78) == 0x78, "sub_5699580 a1+0x78 field");
static_assert(offsetof(sub_5699580_a1, f88) == 0x88, "sub_5699580 a1+0x88 field");
static_assert(offsetof(sub_5699580_a1, f90) == 0x90, "sub_5699580 a1+0x90 field");
static_assert(offsetof(sub_5699580_a1, fA0) == 0xa0, "sub_5699580 a1+0xa0 field");
static_assert(sizeof(sub_5699580_a1) >= 0xa1, "sub_5699580 a1 sizeof lower bound");

static_assert(offsetof(sub_5699580_ctrl, f0) == 0x00, "sub_5699580 ctrl+0x00 field");
static_assert(offsetof(sub_5699580_ctrl, f8) == 0x08, "sub_5699580 ctrl+0x08 field");
static_assert(offsetof(sub_5699580_ctrl, fc) == 0x0c, "sub_5699580 ctrl+0x0c field");
static_assert(sizeof(sub_5699580_ctrl) >= 0x10, "sub_5699580 ctrl sizeof lower bound");

static_assert(offsetof(sub_5699580_str, f8)  == 0x08, "sub_5699580 str+0x08 field");
static_assert(offsetof(sub_5699580_str, f10) == 0x10, "sub_5699580 str+0x10 field");
static_assert(offsetof(sub_5699580_str, f20) == 0x20, "sub_5699580 str+0x20 field");
static_assert(offsetof(sub_5699580_str, f28) == 0x28, "sub_5699580 str+0x28 field");
static_assert(offsetof(sub_5699580_str, f30) == 0x30, "sub_5699580 str+0x30 field");
static_assert(sizeof(sub_5699580_str) >= 0x38, "sub_5699580 str sizeof lower bound");

static_assert(offsetof(sub_5699580_slot, f0) == 0x00, "sub_5699580 slot+0x00 field");
static_assert(offsetof(sub_5699580_slot, f8) == 0x08, "sub_5699580 slot+0x08 field");
static_assert(sizeof(sub_5699580_slot) == 0x10, "sub_5699580 slot size");

static_assert(offsetof(sub_5699580_alloc, f0) == 0x00, "sub_5699580 alloc+0x00 field");
static_assert(sizeof(sub_5699580_alloc) == 0x08, "sub_5699580 alloc size");

// x64 Microsoft ABI: rcx = a0, rdx = a1, r8d = a2, result pointer in rax.
void* sub_5699580(void* a0, void* a1, std::uint32_t a2);

} // namespace native::helpers
