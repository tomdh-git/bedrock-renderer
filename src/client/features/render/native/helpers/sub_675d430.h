#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_675d430, reverse-engineered from the disassembly
// of [0x675d430, 0x675d771), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// No #pragma pack(1): natural x64 alignment is used, with explicit padding fields
// where the observed layout has gaps that natural alignment does not fill.
// offsetof() matches the observed offsets; sizeof is a lower bound.

struct sub_675d430_rcx {
    float f0;     // +0x00: float R  (0x675d5b1)
    std::uint8_t pad0x04[0x4];  // +0x04..+0x07
    void* f8;     // +0x08: void* R/RW  (0x675d4e7:R, 0x675d4f7:R, 0x675d720:RW)
    void* f10;    // +0x10: void* R  (0x675d480:R, 0x675d659:R, 0x675d6e2:R)
    std::uint64_t f18;  // +0x18: std::uint64_t R/RW  (0x675d4d9:R, 0x675d582:R, 0x675d6bf:RW)
    std::uint8_t pad0x20[0x8];  // +0x20..+0x27
    void* f28;    // +0x28: void* R  (0x675d484:R, 0x675d65d:R, 0x675d6d2:R)
    std::uint8_t pad0x30[0x10];  // +0x30..+0x3f
    std::uint32_t f40;  // +0x40: std::uint32_t R  (0x675d47a:R, 0x675d653:R, 0x675d6d6:R)
    std::uint8_t pad0x44[0x4];  // +0x44..+0x47
    std::int64_t f48;   // +0x48: std::int64_t R  (0x675d5b5:R) - used as signed (js/cvtsi2ss)
};

struct sub_675d430_rdx {
    void* f0;     // +0x00: void* R/W  (0x675d4be:W, 0x675d6a5:R, 0x675d705:W)
    std::uint8_t f8;  // +0x08: std::uint8_t R/W  (0x675d4c2:W, 0x675d709:W - byte only)
    std::uint8_t pad0x09[0x7];  // +0x09..+0x0f
    std::uint8_t f10; // +0x10: std::uint8_t R  (0x675d680:R - lea address only)
};

struct sub_675d430_r8 {
    void* f0;     // +0x00: void* R  (0x675d456:R, 0x675d573:R, 0x675d729:R)
    void* f8;     // +0x08: void* R  (0x675d566:R, 0x675d57a:R, 0x675d73e:R)
    std::uint8_t pad0x10[0x8];  // +0x10..+0x17
    std::uint64_t f18;  // +0x18: std::uint64_t R  (0x675d717:R)
};

struct sub_675d430_r14 {
    void* f0;     // +0x00: void* R/RW  (0x675d52f:R, 0x675d545:R, 0x675d6c3:W)
    void* f8;     // +0x08: void* R/RW/W  (0x675d4b8:R, 0x675d528:RW, 0x675d56f:RW, 0x675d6c6:W)
    std::uint8_t f10; // +0x10: std::uint8_t R  (0x675d4a0:R, 0x675d66e:R - lea address only)
};

struct sub_675d430_rax {
    void* f0;     // +0x00: void* R/RW  (0x675d471:R, 0x675d499:RW, 0x675d4fb:R, 0x675d520:R, 0x675d532:R)
    void* f8;     // +0x08: void* R  (0x675d548:R - 8-byte pointer read)
    void* f10;    // +0x10: void* W  (0x675d576:W - 8-byte pointer write)
    void* f18;    // +0x18: void* R/W  (0x675d45e:R, 0x675d57e:W)
};

struct sub_675d430_rbp {
    std::uint64_t f0;  // +0x00: std::uint64_t W  (0x675d445:W)
};

struct sub_675d430_rsp {
    std::uint8_t pad0x00[0x70];  // +0x00..+0x6f
    std::uint8_t f70;  // +0x70: std::uint8_t R  (0x675d440:R)
};

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675d430_rcx, f0) == 0x0, "sub_0x675d430 rcx+0x0 field");
static_assert(offsetof(sub_675d430_rcx, f8) == 0x8, "sub_0x675d430 rcx+0x8 field");
static_assert(offsetof(sub_675d430_rcx, f10) == 0x10, "sub_0x675d430 rcx+0x10 field");
static_assert(offsetof(sub_675d430_rcx, f18) == 0x18, "sub_0x675d430 rcx+0x18 field");
static_assert(offsetof(sub_675d430_rcx, f28) == 0x28, "sub_0x675d430 rcx+0x28 field");
static_assert(offsetof(sub_675d430_rcx, f40) == 0x40, "sub_0x675d430 rcx+0x40 field");
static_assert(offsetof(sub_675d430_rcx, f48) == 0x48, "sub_0x675d430 rcx+0x48 field");
static_assert(sizeof(sub_675d430_rcx) >= 0x50, "sub_0x675d430 rcx sizeof lower bound");

static_assert(offsetof(sub_675d430_rdx, f0) == 0x0, "sub_0x675d430 rdx+0x0 field");
static_assert(offsetof(sub_675d430_rdx, f8) == 0x8, "sub_0x675d430 rdx+0x8 field");
static_assert(offsetof(sub_675d430_rdx, f10) == 0x10, "sub_0x675d430 rdx+0x10 field");
static_assert(sizeof(sub_675d430_rdx) >= 0x11, "sub_0x675d430 rdx sizeof lower bound");

static_assert(offsetof(sub_675d430_r8, f0) == 0x0, "sub_0x675d430 r8+0x0 field");
static_assert(offsetof(sub_675d430_r8, f8) == 0x8, "sub_0x675d430 r8+0x8 field");
static_assert(offsetof(sub_675d430_r8, f18) == 0x18, "sub_0x675d430 r8+0x18 field");
static_assert(sizeof(sub_675d430_r8) >= 0x20, "sub_0x675d430 r8 sizeof lower bound");

static_assert(offsetof(sub_675d430_r14, f0) == 0x0, "sub_0x675d430 r14+0x0 field");
static_assert(offsetof(sub_675d430_r14, f8) == 0x8, "sub_0x675d430 r14+0x8 field");
static_assert(offsetof(sub_675d430_r14, f10) == 0x10, "sub_0x675d430 r14+0x10 field");
static_assert(sizeof(sub_675d430_r14) >= 0x11, "sub_0x675d430 r14 sizeof lower bound");

static_assert(offsetof(sub_675d430_rax, f0) == 0x0, "sub_0x675d430 rax+0x0 field");
static_assert(offsetof(sub_675d430_rax, f8) == 0x8, "sub_0x675d430 rax+0x8 field");
static_assert(offsetof(sub_675d430_rax, f10) == 0x10, "sub_0x675d430 rax+0x10 field");
static_assert(offsetof(sub_675d430_rax, f18) == 0x18, "sub_0x675d430 rax+0x18 field");
static_assert(sizeof(sub_675d430_rax) >= 0x20, "sub_0x675d430 rax sizeof lower bound");

static_assert(offsetof(sub_675d430_rbp, f0) == 0x0, "sub_0x675d430 rbp+0x0 field");
static_assert(sizeof(sub_675d430_rbp) >= 0x8, "sub_0x675d430 rbp sizeof lower bound");

static_assert(offsetof(sub_675d430_rsp, f70) == 0x70, "sub_0x675d430 rsp+0x70 field");
static_assert(sizeof(sub_675d430_rsp) >= 0x71, "sub_0x675d430 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI)
// rcx = self (map), rdx = iter_out (output iterator), r8 = key_obj (key object)
// return: iter_out (rax = r13)
uintptr_t sub_675d430(void* self, void* iter_out, void* key_obj);

} // namespace native::helpers
