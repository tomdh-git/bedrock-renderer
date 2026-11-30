#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c2713e0, reverse-engineered from the disassembly
// of [0xc2713e0, 0xc271550), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come straight from the instruction operands.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The element type is 0x40 bytes: a std::string-like member at +0x00 (data/SSO buffer
// at +0x00, size at +0x10, capacity at +0x18) followed by a 0x20-byte payload at +0x20.

#pragma pack(push, 1)
struct sub_c2713e0_rcx {
    void* f0;   // +0x00: data pointer / inline buffer (R cited: 0xc271469:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: size (R cited: 0xc27146c:R)
    std::uint64_t f18;   // +0x18: capacity (R cited: 0xc27145f:R)
    std::uint64_t f20[2];   // +0x20: payload head (R cited: 0xc271433:R)
    std::uint8_t pad0x30[0xd];   // +0x30..+0x3c padding to sizeof lower bound
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2713e0_r8 {
    std::uint64_t f0[2];   // +0x00: data/SSO buffer W (cited: 0xc271430:W, 0xc27145c:W, 0xc2714f6:W)
    std::uint64_t f10[2];   // +0x10: size/capacity W (cited: 0xc271420:W, 0xc271458:W, 0xc2714f9:W)
    std::uint64_t f20[2];   // +0x20: payload head W (cited: 0xc27143f:W)
    std::uint8_t pad0x30[0xd];   // +0x30..+0x3c padding to sizeof lower bound
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2713e0_r14 {
    std::uint64_t f0[2];   // +0x00: source string bytes R (cited: 0xc27142c:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2713e0_rax {
    std::uint8_t f0;   // +0x00: allocator vtable slot 0
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding
    void* f8;   // +0x08: allocator vtable slot 1 (allocate) R (cited: 0xc27149d:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2713e0_rdi {
    std::uint8_t pad0x00[0x1];   // +0x00 padding
    std::uint8_t f1;   // +0x01: capacity+1 size byte (cited: 0xc2714e0:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding
    std::uint8_t f28;   // +0x28: capacity+0x28 size byte (cited: 0xc2714aa:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c2713e0_rsp {
    std::uint8_t pad0x00[0x60];   // +0x00..+0x5f padding
    std::uint8_t f60;   // +0x60: frame base (cited: 0xc2713f0:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_c2713e0_rcx, f0) == 0x0, "sub_0xc2713e0 rcx+0x0 field");
static_assert(offsetof(sub_c2713e0_rcx, f10) == 0x10, "sub_0xc2713e0 rcx+0x10 field");
static_assert(offsetof(sub_c2713e0_rcx, f18) == 0x18, "sub_0xc2713e0 rcx+0x18 field");
static_assert(offsetof(sub_c2713e0_rcx, f20) == 0x20, "sub_0xc2713e0 rcx+0x20 field");
static_assert(sizeof(sub_c2713e0_rcx) >= 0x3d, "sub_0xc2713e0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2713e0_r8, f0) == 0x0, "sub_0xc2713e0 r8+0x0 field");
static_assert(offsetof(sub_c2713e0_r8, f10) == 0x10, "sub_0xc2713e0 r8+0x10 field");
static_assert(offsetof(sub_c2713e0_r8, f20) == 0x20, "sub_0xc2713e0 r8+0x20 field");
static_assert(sizeof(sub_c2713e0_r8) >= 0x3d, "sub_0xc2713e0 r8 sizeof lower bound");

static_assert(offsetof(sub_c2713e0_r14, f0) == 0x0, "sub_0xc2713e0 r14+0x0 field");
static_assert(sizeof(sub_c2713e0_r14) >= 0x10, "sub_0xc2713e0 r14 sizeof lower bound");

static_assert(offsetof(sub_c2713e0_rax, f0) == 0x0, "sub_0xc2713e0 rax+0x0 field");
static_assert(offsetof(sub_c2713e0_rax, f8) == 0x8, "sub_0xc2713e0 rax+0x8 field");
static_assert(sizeof(sub_c2713e0_rax) >= 0x10, "sub_0xc2713e0 rax sizeof lower bound");

static_assert(offsetof(sub_c2713e0_rdi, f1) == 0x1, "sub_0xc2713e0 rdi+0x1 field");
static_assert(offsetof(sub_c2713e0_rdi, f28) == 0x28, "sub_0xc2713e0 rdi+0x28 field");
static_assert(sizeof(sub_c2713e0_rdi) >= 0x29, "sub_0xc2713e0 rdi sizeof lower bound");

static_assert(offsetof(sub_c2713e0_rsp, f60) == 0x60, "sub_0xc2713e0 rsp+0x60 field");
static_assert(sizeof(sub_c2713e0_rsp) >= 0x61, "sub_0xc2713e0 rsp sizeof lower bound");

// x64 Microsoft ABI: (rcx=begin, rdx=end, r8=out, r9=arg4). void return.
// Constructs a 0x40-byte-element range [begin,end) into out, duplicating each
// element's string member (SSO inline copy or heap allocate + memcpy) and payload.
void sub_c2713e0(void* begin, const void* end, void* out, void* arg4);

} // namespace native::helpers