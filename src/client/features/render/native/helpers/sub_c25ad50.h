#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_c25ad50 taken from the disassembly of
// [0xc25ad50, 0xc25b072), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come from the instruction operands. Every struct is packed so
// offsetof() equals the observed offset; sizeof is a lower bound because
// unobserved tail padding is not modelled.

// Base rcx: shared/ref-counted control block touched by the temporary-vector
// destructor paths.
#pragma pack(push, 1)
struct sub_c25ad50_rcx {
    std::uint64_t f0vtable;   // +0x00 vtable pointer (R at 0xc25ae4b, 0xc25aecf, 0xc25aee8, 0xc25afd8, 0xc25afed)
    std::uint32_t f8strong;   // +0x08 atomic strong count (RW at 0xc25aec9, 0xc25afd2)
    std::uint32_t fcweak;     // +0x0c atomic weak count (RW at 0xc25aede, 0xc25afe7)
};
#pragma pack(pop)

// Base rdx: destination element / pair slots (16-byte shared_ptr-like pairs).
#pragma pack(push, 1)
struct sub_c25ad50_rdx {
    void* f0obj;              // +0x00 object pointer (W at 0xc25adb3, 0xc25add9, 0xc25af00)
    void* f8ctrl;             // +0x08 control-block pointer (W at 0xc25adba, R at 0xc25af57, 0xc25af91)
    void* f10;                // +0x10 (R/W at 0xc25af05, 0xc25af5c)
    std::uint8_t pad0x18[0x20]; // +0x18..+0x37 padding
    std::uint64_t f38;        // +0x38 (W at 0xc25af63, 0xc25af89)
};
#pragma pack(pop)

// Base r8: source container view {count, begin}; also used for the source
// element's embedded state at +0x38.
#pragma pack(push, 1)
struct sub_c25ad50_r8 {
    std::uint64_t f0count;    // +0x00 element count (R at 0xc25ad8d, 0xc25adb0, 0xc25af0e, 0xc25af46)
    std::uint8_t* f8begin;    // +0x08 element base (R at 0xc25ad90, 0xc25adb6, 0xc25addc, 0xc25af11)
    std::uint8_t pad0x10[0x28]; // +0x10..+0x37 padding
    void* f38;                // +0x38 (R at 0xc25af6b)
};
#pragma pack(pop)

// Base r14: source element object (embedded shared_ptr at +0x0/+0x8 and the
// payload pointer read by the rebuild loop).
#pragma pack(push, 1)
struct sub_c25ad50_r14 {
    void* f0vtable;           // +0x00 (R at 0xc25ae4e, 0xc25aed2, 0xc25af77, 0xc25afdb)
    void* f8ctrl;             // +0x08 (R at 0xc25ae7a, 0xc25aeeb, 0xc25aff0)
    void* f10payload;         // +0x10 payload pointer (R at 0xc25af53)
    std::uint8_t pad0x18[0x8]; // +0x18..+0x1f padding
    std::uint8_t f20ready;    // +0x20 readiness byte (R at 0xc25af49)
};
#pragma pack(pop)

// Base r15: context object reached through a0->[0].
#pragma pack(push, 1)
struct sub_c25ad50_r15 {
    void* f0;                 // +0x00 (R at 0xc25adcc)
    std::uint8_t pad0x08[0x8]; // +0x08..+0x0f padding
    void* f10sink;            // +0x10 sink passed to sub_c260f60 (R at 0xc25aeab)
};
#pragma pack(pop)

// Base rax: control block seen while copying temporary elements.
#pragma pack(push, 1)
struct sub_c25ad50_rax {
    std::uint8_t pad0x00[0x8]; // +0x00..+0x07 padding
    std::uint32_t f8strong;    // +0x08 atomic strong count (RW at 0xc25ade5)
};
#pragma pack(pop)

// Base rbx: temporary 16-byte pair element.
#pragma pack(push, 1)
struct sub_c25ad50_rbx {
    void* f0obj;               // +0x00 (R at 0xc25ae92)
    void* f8ctrl;              // +0x08 (R at 0xc25ae71, 0xc25ae7e)
};
#pragma pack(pop)

// Base rsp: stack slots used by the entry frame and the fail-fast tail.
#pragma pack(push, 1)
struct sub_c25ad50_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f
    std::uint64_t f20arg5;      // +0x20 fifth vararg slot (W at 0xc25b058)
    std::uint8_t pad0x28[0x58]; // +0x28..+0x7f
    std::uint8_t f80frame;      // +0x80 frame marker (R at 0xc25ad61)
};
#pragma pack(pop)

static_assert(offsetof(sub_c25ad50_rcx, f0vtable) == 0x0, "sub_0xc25ad50 rcx+0x0 field");
static_assert(offsetof(sub_c25ad50_rcx, f8strong) == 0x8, "sub_0xc25ad50 rcx+0x8 field");
static_assert(offsetof(sub_c25ad50_rcx, fcweak) == 0xc, "sub_0xc25ad50 rcx+0xc field");
static_assert(sizeof(sub_c25ad50_rcx) >= 0x10, "sub_0xc25ad50 rcx sizeof lower bound");

static_assert(offsetof(sub_c25ad50_rdx, f0obj) == 0x0, "sub_0xc25ad50 rdx+0x0 field");
static_assert(offsetof(sub_c25ad50_rdx, f8ctrl) == 0x8, "sub_0xc25ad50 rdx+0x8 field");
static_assert(offsetof(sub_c25ad50_rdx, f10) == 0x10, "sub_0xc25ad50 rdx+0x10 field");
static_assert(offsetof(sub_c25ad50_rdx, f38) == 0x38, "sub_0xc25ad50 rdx+0x38 field");
static_assert(sizeof(sub_c25ad50_rdx) >= 0x40, "sub_0xc25ad50 rdx sizeof lower bound");

static_assert(offsetof(sub_c25ad50_r8, f0count) == 0x0, "sub_0xc25ad50 r8+0x0 field");
static_assert(offsetof(sub_c25ad50_r8, f8begin) == 0x8, "sub_0xc25ad50 r8+0x8 field");
static_assert(offsetof(sub_c25ad50_r8, f38) == 0x38, "sub_0xc25ad50 r8+0x38 field");
static_assert(sizeof(sub_c25ad50_r8) >= 0x40, "sub_0xc25ad50 r8 sizeof lower bound");

static_assert(offsetof(sub_c25ad50_r14, f0vtable) == 0x0, "sub_0xc25ad50 r14+0x0 field");
static_assert(offsetof(sub_c25ad50_r14, f8ctrl) == 0x8, "sub_0xc25ad50 r14+0x8 field");
static_assert(offsetof(sub_c25ad50_r14, f10payload) == 0x10, "sub_0xc25ad50 r14+0x10 field");
static_assert(offsetof(sub_c25ad50_r14, f20ready) == 0x20, "sub_0xc25ad50 r14+0x20 field");
static_assert(sizeof(sub_c25ad50_r14) >= 0x21, "sub_0xc25ad50 r14 sizeof lower bound");

static_assert(offsetof(sub_c25ad50_r15, f0) == 0x0, "sub_0xc25ad50 r15+0x0 field");
static_assert(offsetof(sub_c25ad50_r15, f10sink) == 0x10, "sub_0xc25ad50 r15+0x10 field");
static_assert(sizeof(sub_c25ad50_r15) >= 0x18, "sub_0xc25ad50 r15 sizeof lower bound");

static_assert(offsetof(sub_c25ad50_rax, f8strong) == 0x8, "sub_0xc25ad50 rax+0x8 field");
static_assert(sizeof(sub_c25ad50_rax) >= 0xc, "sub_0xc25ad50 rax sizeof lower bound");

static_assert(offsetof(sub_c25ad50_rbx, f0obj) == 0x0, "sub_0xc25ad50 rbx+0x0 field");
static_assert(offsetof(sub_c25ad50_rbx, f8ctrl) == 0x8, "sub_0xc25ad50 rbx+0x8 field");
static_assert(sizeof(sub_c25ad50_rbx) >= 0x10, "sub_0xc25ad50 rbx sizeof lower bound");

static_assert(offsetof(sub_c25ad50_rsp, f20arg5) == 0x20, "sub_0xc25ad50 rsp+0x20 field");
static_assert(offsetof(sub_c25ad50_rsp, f80frame) == 0x80, "sub_0xc25ad50 rsp+0x80 field");
static_assert(sizeof(sub_c25ad50_rsp) >= 0x81, "sub_0xc25ad50 rsp sizeof lower bound");

// x64 Microsoft ABI: (rcx=a0, rdx=a1, r8=a2) -> rax=a1. The first instructions
// of the prologue are 0xc25ad50 push rbp; 0xc25ad51 push r15.
void* sub_c25ad50(void* a0, void* a1, void* a2);

} // namespace native::helpers
