#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_66a0760, reverse-engineered from the disassembly
// of [0x66a0760, 0x66a07e7). Offsets and widths come straight from the
// instruction operands; field names are descriptive only and never move an offset.

// Base register rcx: the incoming `this` pointer (arg0). Read at +0x00 (0x66a0773).
#pragma pack(push, 1)
struct sub_66a0760_rcx {
    void* object;   // +0x00: pointer inspected by the function (R: 0x66a0773)
};
#pragma pack(pop)

// Base register rbp: stack frame slot derived from rsp+0x20 (0x66a0766). The
// frame guard is written at +0x00 (0x66a076b); it is a local, not a caller object.
#pragma pack(push, 1)
struct sub_66a0760_rbp {
    std::uint64_t frame_guard;   // +0x00: frame guard value (W: 0x66a076b)
};
#pragma pack(pop)

// Base register rsi: the object reached through this->object. Only the byte at
// +0x10 is read (0x66a079c) and zero-extended into the return value.
#pragma pack(push, 1)
struct sub_66a0760_rsi {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f: no observed access
    std::uint8_t flag10;          // +0x10: byte returned by the function (R: 0x66a079c)
};
#pragma pack(pop)

// Base register rsp: incoming stack area; rsp+0x20 is used to form rbp (0x66a0766).
#pragma pack(push, 1)
struct sub_66a0760_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f: no observed access
    std::uint8_t f20;             // +0x20: stack address used to form rbp (R: 0x66a0766)
};
#pragma pack(pop)

static_assert(offsetof(sub_66a0760_rcx, object) == 0x0, "sub_66a0760 rcx+0x0 field");
static_assert(sizeof(sub_66a0760_rcx) >= 0x8, "sub_66a0760 rcx sizeof lower bound");

static_assert(offsetof(sub_66a0760_rbp, frame_guard) == 0x0, "sub_66a0760 rbp+0x0 field");
static_assert(sizeof(sub_66a0760_rbp) >= 0x8, "sub_66a0760 rbp sizeof lower bound");

static_assert(offsetof(sub_66a0760_rsi, flag10) == 0x10, "sub_66a0760 rsi+0x10 field");
static_assert(sizeof(sub_66a0760_rsi) >= 0x11, "sub_66a0760 rsi sizeof lower bound");

static_assert(offsetof(sub_66a0760_rsp, f20) == 0x20, "sub_66a0760 rsp+0x20 field");
static_assert(sizeof(sub_66a0760_rsp) >= 0x21, "sub_66a0760 rsp sizeof lower bound");

// Game data addresses accessed in this function. The code takes them with lea
// and passes the address itself; reads go through native::gameData<T>(rva).
constexpr std::uintptr_t g_data_129ca5e0 = 0x129CA5E0;  // DWORD thread-local init state
constexpr std::uintptr_t g_data_128767c8 = 0x128767C8;  // DWORD TLS index
constexpr std::uintptr_t g_data_129ca568 = 0x129CA568;  // address passed to sub_567db00
constexpr std::uintptr_t g_func_567dba0 = 0x567DBA0;    // address passed to sub_e935740

// Boundary function signatures (OS/runtime helpers called through native::Boundary).
// The testing DLL intercepts these and forwards to the game at imageBase()+RVA.
using boundary_init_check_fn = void(*)(std::uint32_t*);        // sub_e938cb0: initializes thread-local state
using boundary_register_fn = void(*)(void*);                   // sub_e935740: registers a callback address
using boundary_finalize_fn = void(*)(std::uint32_t*);          // sub_e938d70: finalizes thread-local init

// Signature (x64 Microsoft ABI): first argument in rcx (this/self), returns in rax.
std::uintptr_t sub_66a0760(void* self);

} // namespace native::helpers
