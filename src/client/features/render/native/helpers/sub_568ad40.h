#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_568ad40, reverse-engineered from the disassembly
// of [0x568ad40, 0x568ae02), Minecraft Windows 1.26.62.01.
// Offsets/widths proven from instruction operands; field NAMES/MEANINGS chosen from evidence.

// Destructible string object (std::string SSO layout): data/size/capacity at +0x0/+0x10/+0x18.
// movups [rsi],xmm0 at 0x568ad8d writes +0x0; movups [rsi+0x10],xmm1 at 0x568ad89 writes +0x10.
// movups xmm0,[rax] at 0x568ad82 reads ret+0x0; movups xmm1,[rax+0x10] at 0x568ad85 reads ret+0x10.
// mov byte [rax],0 at 0x568ada0; mov [rax+0x10],0 at 0x568ad90; mov [rax+0x18],0xF at 0x568ad98.
#pragma pack(push, 1)
struct StringObj {
    std::uint64_t f0[2];            // +0x00: data pointer / inline buffer (u64[2])
    std::uint64_t f10[2];           // +0x10: size (qword) / capacity (qword)
};
#pragma pack(pop)

// Caller's source string argument - read as one 16-byte block at +0x0 via movups xmm0,[rdx] at 0x568ad6d
#pragma pack(push, 1)
struct SrcStringObj {
    std::uint64_t f0[2];            // +0x00: data pointer / length (u64[2])
};
#pragma pack(pop)

// Temporary string built on the stack at rbp-0x20, passed to sub_568cbe0 as rcx
#pragma pack(push, 1)
struct sub_568ad40_stack_tmp {
    std::uint64_t f0[2];            // +0x00: u64[2]
};
#pragma pack(pop)

// Result block written by sub_568cbe0, returned in rax as a 32-byte object
#pragma pack(push, 1)
struct sub_568ad40_rax {
    std::uint64_t f0[2];            // +0x00: R/W (movups xmm0,[rax]; mov byte ptr [rax],0 at 0x568ada0)
    std::uint64_t f10[2];           // +0x10: R/W (movups xmm1,[rax+0x10]; stores 0/0xF at +0x10/+0x18)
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

// sub_568cbe0(dest_string, src_string) -> returns destination pointer in rax.
StringObj* sub_568cbe0(StringObj* destination, const SrcStringObj* source);

// sub_e935700 is an imported helper (thunk): sub_e935700(ptr, heap_size).
extern "C" void sub_e935700(void* ptr, std::uint64_t heapSize);

// Import-slot indirect call at 0xF9A8C78, reached when a string's heap size >= 0x20:
// the runtime frees/reallocs the string buffer. Signature matches usage: (ptr, size, newsize, cap).
using F9A8C78Fn = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);
inline F9A8C78Fn f9a8c78() { return native::gameData<F9A8C78Fn>(0xF9A8C78); }

// Signature: rcx = caller output string (this), rdx = source string.
// Returns caller output string pointer in rax.
StringObj* sub_568ad40(StringObj* self, const SrcStringObj* src, void* r8);

} // namespace native::helpers
