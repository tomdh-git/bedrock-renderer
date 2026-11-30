#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_74cb90, reverse-engineered from the disassembly
// of [0x74cb90, 0x74cd61), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands [proven]; field names and meanings are
// reverse-engineered decisions. One struct per base register that is dereferenced.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. The real object may have compiler-
// inserted alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx: the float buffer object (begin/end/capacity end).
// Field offsets match the observed accesses:
//   f0/begin:  0x74cba3:R, 0x74cc98:R, 0x74ccb3:R, 0x74cd08:W
//   f8/end:    0x74cba6:R, 0x74cc98:R, 0x74ccb3:R, 0x74cd0f:W
//   f10/capEnd:0x74cbb4:R, 0x74ccdb:R, 0x74cd17:W
#pragma pack(push, 1)
struct sub_74cb90_rcx {
    float* begin;   // +0x00: float* R/W - start of the float buffer
    float* end;     // +0x08: float* R/W - one past the last constructed float
    float* capEnd;  // +0x10: float* R/W - one past the last allocated float
};
#pragma pack(pop)

// Struct for base register r8: the single float value to insert.
// Field offset matches the observed access: 0x74cc8e:R (movss xmm0,[r14], r14 == r8).
#pragma pack(push, 1)
struct sub_74cb90_r8 {
    float value;  // +0x00: float R - the float copied into the buffer at the insert point
};
#pragma pack(pop)

static_assert(offsetof(sub_74cb90_rcx, begin) == 0x0, "sub_74cb90 rcx+0x0 field");
static_assert(offsetof(sub_74cb90_rcx, end) == 0x8, "sub_74cb90 rcx+0x8 field");
static_assert(offsetof(sub_74cb90_rcx, capEnd) == 0x10, "sub_74cb90 rcx+0x10 field");
static_assert(sizeof(sub_74cb90_rcx) >= 0x18, "sub_74cb90 rcx sizeof lower bound");

static_assert(offsetof(sub_74cb90_r8, value) == 0x0, "sub_74cb90 r8+0x0 field");
static_assert(sizeof(sub_74cb90_r8) >= 0x4, "sub_74cb90 r8 sizeof lower bound");

// Boundary callees used by the lifted body, declared as game symbols.
// sub_75740 (0x75740, boundary=stl): noreturn length/exception throw, no arguments.
extern "C" [[noreturn]] void sub_75740();

// sub_9bc830 (0x9bc830, boundary=alloc): noreturn allocation-failure handler;
// argument is the allocation size in bytes (RCX at the call site).
extern "C" [[noreturn]] void sub_9bc830(std::uint64_t size);

// Lift-set callees (already lifted), declared here so this header is self-contained.
// sub_eec6de0 (0xeec6de0): tail-forwarder of VCRUNTIME memmove via data slot 0xF9A8AA0;
// dst in RCX, src in RDX, size in R8, result in RAX.
namespace native {
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);

// sub_e935700 (0xe935700): tail jump to sub_392960; argument forwarded in RCX, result in RAX.
// Used here as a buffer free: sub_e935700(ptr).
void* sub_e935700(void* a0);
} // namespace native

// Signature (x64 Microsoft ABI): returns a float* into the new buffer (the inserted
// element's address), taken in RAX at 0x74cd1b (mov rax,r15).
float* sub_74cb90(sub_74cb90_rcx* self, float* position, const float* value);

} // namespace native::helpers
