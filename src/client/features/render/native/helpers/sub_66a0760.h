#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_66a0760, reverse-engineered from the disassembly
// of [0x66a0760, 0x66a07e7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx: the incoming `this` pointer (arg0). 0x66a0773 reads
// the single pointer field at +0x00.
#pragma pack(push, 1)
struct sub_66a0760_rcx {
    void* object;   // +0x00: pointer to the object inspected below (R: 0x66a0773)
};
#pragma pack(pop)

// Struct for base register rbp: local stack frame area. 0x66a076b stores the frame
// guard value; it is not part of an object passed by the caller.
#pragma pack(push, 1)
struct sub_66a0760_rbp {
    std::uint64_t frame_guard;   // +0x00: stack frame guard (W: 0x66a076b)
};
#pragma pack(pop)

// Struct for base register rsi: the object reached through this->object. Only the
// byte flag at +0x10 is read (0x66a079c).
#pragma pack(push, 1)
struct sub_66a0760_rsi {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint8_t flag10;          // +0x10: byte result returned by the function (R: 0x66a079c)
};
#pragma pack(pop)

// Struct for base register rsp: incoming stack area. 0x66a0766 derives rbp from
// rsp+0x20; no caller-visible object field lives here.
#pragma pack(push, 1)
struct sub_66a0760_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;             // +0x20: stack address used to form rbp (R: 0x66a0766)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66a0760_rcx, object) == 0x0, "sub_0x66a0760 rcx+0x0 field");
static_assert(sizeof(sub_66a0760_rcx) >= 0x8, "sub_0x66a0760 rcx sizeof lower bound");

static_assert(offsetof(sub_66a0760_rbp, frame_guard) == 0x0, "sub_0x66a0760 rbp+0x0 field");
static_assert(sizeof(sub_66a0760_rbp) >= 0x8, "sub_0x66a0760 rbp sizeof lower bound");

static_assert(offsetof(sub_66a0760_rsi, flag10) == 0x10, "sub_0x66a0760 rsi+0x10 field");
static_assert(sizeof(sub_66a0760_rsi) >= 0x11, "sub_0x66a0760 rsi sizeof lower bound");

static_assert(offsetof(sub_66a0760_rsp, f20) == 0x20, "sub_0x66a0760 rsp+0x20 field");
static_assert(sizeof(sub_66a0760_rsp) >= 0x21, "sub_0x66a0760 rsp sizeof lower bound");

// Game data addresses accessed in this function. These are addresses; the code
// takes them with `lea` and passes the address itself, never the pointed-to value.
constexpr std::uintptr_t g_data_129ca5e0 = 0x129CA5E0;  // DWORD, thread-local init state
constexpr std::uintptr_t g_data_128767c8 = 0x128767C8;  // DWORD, TLS index
constexpr std::uintptr_t g_data_129ca568 = 0x129CA568;  // address passed to sub_567db00
constexpr std::uintptr_t g_func_567dba0 = 0x567DBA0;    // address passed to sub_e935740

// Boundary function declarations (OS/runtime helpers)
using boundary_init_check_fn = void(*)(std::uint32_t*);        // sub_e938cb0: initializes thread-local state at the given address
using boundary_register_fn = void(*)(void*);                   // sub_e935740: registers a callback address
using boundary_finalize_fn = void(*)(std::uint32_t*);          // sub_e938d70: finalizes thread-local init at the given address

// Signature (x64 Microsoft ABI) - first argument in rcx (this/self), returns uintptr_t (in rax)
std::uintptr_t sub_66a0760(void* self);

} // namespace native::helpers
