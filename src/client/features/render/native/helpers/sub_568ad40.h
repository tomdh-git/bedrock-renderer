#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_568ad40, reverse-engineered from the disassembly
// of [0x568ad40, 0x568ae02), Minecraft Windows 1.26.62.01.
// Offsets/widths proven from instruction operands; field NAMES/MEANINGS chosen from evidence.

// Destructible string object (std::string SSO layout): data/size/capacity, each a u64 pair.
// The callee sub_568cbe0 writes a 16-byte block at +0x0 and another at +0x10.
#pragma pack(push, 1)
struct StringObj {
    void* f0[2];              // +0x00: data pointer / inline buffer (u64[2])
    std::uint64_t f10[2];     // +0x10: size/capacity pair (u64[2])
};
#pragma pack(pop)

// Caller's source string argument - read as one 16-byte block at +0x0
#pragma pack(push, 1)
struct SrcStringObj {
    std::uint64_t f0[2];      // +0x00: data pointer / length (u64[2])
};
#pragma pack(pop)

// Temporary string built on the stack at rbp-0x20, passed to sub_568cbe0 as rcx
#pragma pack(push, 1)
struct sub_568ad40_stack_tmp {
    std::uint64_t f0[2];      // +0x0: u64[2]
};
#pragma pack(pop)

// Result block written by sub_568cbe0, returned in rax as a 32-byte object
#pragma pack(push, 1)
struct sub_568ad40_rax {
    std::uint64_t f0[2];      // +0x00: R/W (movups xmm0,[rax]; mov byte ptr [rax],0)
    std::uint64_t f10[2];     // +0x10: R/W (movups xmm1,[rax+0x10]; stores 0/0xF at +0x10/+0x18)
};
#pragma pack(pop)

// Stack frame (rbp/rsp based locals)
#pragma pack(push, 1)
struct sub_568ad40_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f
    std::uint64_t f20;            // +0x20: W (mov qword ptr [rsp+0x20],0)
    std::uint8_t pad0x28[0x38];   // +0x28..+0x5f
    std::uint8_t f60;             // +0x60: R (lea rbp,[rsp+0x60])
};
#pragma pack(pop)

static_assert(offsetof(StringObj, f0) == 0x0, "sub_0x568ad40 StringObj+0x0 field");
static_assert(offsetof(StringObj, f10) == 0x10, "sub_0x568ad40 StringObj+0x10 field");
static_assert(sizeof(StringObj) >= 0x20, "sub_0x568ad40 StringObj sizeof lower bound");

static_assert(offsetof(SrcStringObj, f0) == 0x0, "sub_0x568ad40 SrcStringObj+0x0 field");
static_assert(sizeof(SrcStringObj) >= 0x10, "sub_0x568ad40 SrcStringObj sizeof lower bound");

static_assert(offsetof(sub_568ad40_stack_tmp, f0) == 0x0, "sub_0x568ad40 stack_tmp+0x0 field");
static_assert(sizeof(sub_568ad40_stack_tmp) >= 0x10, "sub_0x568ad40 stack_tmp sizeof lower bound");

static_assert(offsetof(sub_568ad40_rax, f0) == 0x0, "sub_0x568ad40 rax+0x0 field");
static_assert(offsetof(sub_568ad40_rax, f10) == 0x10, "sub_0x568ad40 rax+0x10 field");
static_assert(sizeof(sub_568ad40_rax) >= 0x20, "sub_0x568ad40 rax sizeof lower bound");

static_assert(offsetof(sub_568ad40_rsp, f20) == 0x20, "sub_0x568ad40 rsp+0x20 field");
static_assert(offsetof(sub_568ad40_rsp, f60) == 0x60, "sub_0x568ad40 rsp+0x60 field");
static_assert(sizeof(sub_568ad40_rsp) >= 0x61, "sub_0x568ad40 rsp sizeof lower bound");

// sub_568cbe0(dest_string, src_string) -> returns a 32-byte string object in rax.
sub_568ad40_rax sub_568cbe0(sub_568ad40_stack_tmp* dest, const SrcStringObj* src);

// sub_e935700 is an imported helper (thunk), called directly.
extern "C" void sub_e935700(void* ptr, void* ctx);

// Import-slot indirect call at 0xF9A8C78, reached when a string's heap size >= 0x20:
// the runtime frees/reallocs the string buffer. Signature matches usage: (ptr, size, newsize, cap).
using F9A8C78Fn = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);
inline F9A8C78Fn f9a8c78() { return native::gameData<F9A8C78Fn>(0xF9A8C78); }

// Signature: rcx = caller output string (this), rdx = source string.
// Returns caller output string pointer in rax.
StringObj* sub_568ad40(StringObj* self, const SrcStringObj* src);

} // namespace native::helpers
