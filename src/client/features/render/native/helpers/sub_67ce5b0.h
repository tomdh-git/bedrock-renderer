#pragma once

namespace native::helpers {

// Typed state for sub_67ce5b0, reverse-engineered from [0x67ce5b0, 0x67ce982),
// Minecraft Windows 1.26.62.01. Offsets/widths/signedness come from the instruction
// operands. Field names describe the observed role. Packed so offsetof matches exactly;
// the real object may carry compiler padding, so sizeof is a lower bound.

// MSVC std::string object (32 bytes): SSO buffer / heap pointer, size, capacity.
#pragma pack(push, 1)
struct Str {
    char          buf[0x10];  // +0x00 SSO bytes or heap pointer
    std::uint64_t size;       // +0x10 element count
    std::uint64_t cap;        // +0x18 capacity (0xF == SSO)
};
#pragma pack(pop)

static_assert(offsetof(Str, buf) == 0x0, "Str+0x0 buffer");
static_assert(offsetof(Str, size) == 0x10, "Str+0x10 size");
static_assert(offsetof(Str, cap) == 0x18, "Str+0x18 capacity");
static_assert(sizeof(Str) >= 0x20, "Str sizeof lower bound");

// Base register rcx: allocator object reached through game global 0x1233E1A8.
#pragma pack(push, 1)
struct sub_67ce5b0_rcx {
    void* f0;   // +0x00 allocator vtable pointer (R/W cited: 0x67ce5e3:R)
};
#pragma pack(pop)

// Base register r12: allocation-size scratch (R/W cited: 0x67ce6c4:R, 0x67ce698:R).
#pragma pack(push, 1)
struct sub_67ce5b0_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding
    std::uint8_t f1;   // +0x01 size low byte (R/W cited: 0x67ce6c4:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding
    std::uint8_t f28;   // +0x28 allocation trailer (R/W cited: 0x67ce698:R)
};
#pragma pack(pop)

// Base register rax: std::string object (see Str). Overlapping accesses are subsumed.
#pragma pack(push, 1)
struct sub_67ce5b0_rax {
    void* f0[2];   // +0x00 buffer / heap pointer (R/W cited: 0x67ce622:W, 0x67ce786:R, 0x67ce7a5:W)
    std::uint64_t f10[2];   // +0x10 size and capacity (R/W cited: 0x67ce789:R, 0x67ce795:W)
};
#pragma pack(pop)

// Base register rbp: stack frame (rbp = rsp+0x80). Positive offsets only.
#pragma pack(push, 1)
struct sub_67ce5b0_rbp {
    std::uint64_t f0;   // +0x00 string size slot (R/W cited: 0x67ce78d:W, 0x67ce7f8:W)
    std::uint64_t f8;   // +0x08 string capacity slot (R/W cited: 0x67ce7b9:R, 0x67ce800:W)
    std::uint64_t f10;   // +0x10 string A buffer (R/W cited: 0x67ce642:W, 0x67ce6df:W, 0x67ce721:R, 0x67ce8a8:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding
    std::uint8_t f20;   // +0x20 string A size (R/W cited: 0x67ce6e3:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding
    std::uint64_t f28;   // +0x28 string A capacity (R/W cited: 0x67ce6e7:W, 0x67ce89e:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding
    std::uint64_t f38;   // +0x38 string B buffer (R/W cited: 0x67ce719:R, 0x67ce752:R, 0x67ce777:R, 0x67ce816:R, 0x67ce85b:W)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding
    void* f48;   // +0x48 string B size (R/W cited: 0x67ce72e:R, 0x67ce76a:W, 0x67ce84b:W)
    std::uint64_t f50;   // +0x50 string B capacity (R/W cited: 0x67ce732:R, 0x67ce80c:R, 0x67ce853:W)
    std::uint64_t f58;   // +0x58 frame guard (R/W cited: 0x67ce5c9:W)
};
#pragma pack(pop)

// Base register rsp: stack argument area.
#pragma pack(push, 1)
struct sub_67ce5b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20 stack argument (R/W cited: 0x67ce742:W, 0x67ce961:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t f80;   // +0x80 saved rbp slot (R/W cited: 0x67ce5c1:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_67ce5b0_rcx, f0) == 0x0, "sub_0x67ce5b0 rcx+0x0 field");
static_assert(sizeof(sub_67ce5b0_rcx) >= 0x8, "sub_0x67ce5b0 rcx sizeof lower bound");

static_assert(offsetof(sub_67ce5b0_r12, f1) == 0x1, "sub_0x67ce5b0 r12+0x1 field");
static_assert(offsetof(sub_67ce5b0_r12, f28) == 0x28, "sub_0x67ce5b0 r12+0x28 field");
static_assert(sizeof(sub_67ce5b0_r12) >= 0x29, "sub_0x67ce5b0 r12 sizeof lower bound");

static_assert(offsetof(sub_67ce5b0_rax, f0) == 0x0, "sub_0x67ce5b0 rax+0x0 field");
static_assert(offsetof(sub_67ce5b0_rax, f10) == 0x10, "sub_0x67ce5b0 rax+0x10 field");
static_assert(sizeof(sub_67ce5b0_rax) >= 0x20, "sub_0x67ce5b0 rax sizeof lower bound");

static_assert(offsetof(sub_67ce5b0_rbp, f0) == 0x0, "sub_0x67ce5b0 rbp+0x0 field");
static_assert(offsetof(sub_67ce5b0_rbp, f8) == 0x8, "sub_0x67ce5b0 rbp+0x8 field");
static_assert(offsetof(sub_67ce5b0_rbp, f10) == 0x10, "sub_0x67ce5b0 rbp+0x10 field");
static_assert(offsetof(sub_67ce5b0_rbp, f20) == 0x20, "sub_0x67ce5b0 rbp+0x20 field");
static_assert(offsetof(sub_67ce5b0_rbp, f28) == 0x28, "sub_0x67ce5b0 rbp+0x28 field");
static_assert(offsetof(sub_67ce5b0_rbp, f38) == 0x38, "sub_0x67ce5b0 rbp+0x38 field");
static_assert(offsetof(sub_67ce5b0_rbp, f48) == 0x48, "sub_0x67ce5b0 rbp+0x48 field");
static_assert(offsetof(sub_67ce5b0_rbp, f50) == 0x50, "sub_0x67ce5b0 rbp+0x50 field");
static_assert(offsetof(sub_67ce5b0_rbp, f58) == 0x58, "sub_0x67ce5b0 rbp+0x58 field");
static_assert(sizeof(sub_67ce5b0_rbp) >= 0x60, "sub_0x67ce5b0 rbp sizeof lower bound");

static_assert(offsetof(sub_67ce5b0_rsp, f20) == 0x20, "sub_0x67ce5b0 rsp+0x20 field");
static_assert(offsetof(sub_67ce5b0_rsp, f80) == 0x80, "sub_0x67ce5b0 rsp+0x80 field");
static_assert(sizeof(sub_67ce5b0_rsp) >= 0x81, "sub_0x67ce5b0 rsp sizeof lower bound");

// x64 Microsoft ABI: returns the output std::string pointer (rsi, the incoming rcx).
uintptr_t sub_67ce5b0(void* self);

} // namespace native::helpers