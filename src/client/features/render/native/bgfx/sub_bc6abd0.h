#pragma once

namespace native {

// Layout recovered from the disassembly of 0xbc6abd0 (size 0x2df,
// 0xbc6abd0..0xbc6aef, sub_bc6abd0, 1.26.62.01).
//
// The function takes two arguments:
//   rcx = Ctx*   (base pointer to a large context structure)
//   rdx = CmdBuf* (command buffer with pos at +0x0, data pointer at +0x8)
//
// Key global addresses referenced:
//   [0x1230A0C0]  stack cookie secret (data_1230a0c0, kGblCookie declared in this header)
//   [0x1EBF300]   offset from rcx: array of u32 counts (read at +0x0)
//   [0x1EBF704]   offset from rcx: array of u32 values (read per iteration)
//   [0x1EBF304]   offset from rcx: array of u32 values (cur, read per iteration)
//   [0x1EBF2D0]   offset from rcx: pointer to object with vtable
//   [0x12ADF800]  allocator pointer (data_12adf800)
//
// Guarded indirect calls: the exe preloads each target into rax (a vtable entry
// at offset 0xD8/0xE0/0xE8 of that object's vtable, the allocator's vtable+8,
// or a pointer read from memory) and issues the guarded indirect call. The
// lifted code calls each loaded value directly; it never reads the dispatch
// slot itself.
//
// Callee declarations (lift set - called directly as C++ functions)
extern "C" bool sub_bc6aeb0(void* p);                    // 0xbc6aeb0

// [0x1230A0C0] stack cookie secret (data_1230a0c0)
static constexpr std::uintptr_t kGblCookie = 0x1230A0C0u;

// sub_ebce390: memcpy-like intrinsic. Assembly shows:
//   rcx = dest (stack scratch), rdx = src (cmdbuf data_ptr + val), r8d = count
extern "C" void sub_ebce390(void* dest, const void* src, std::uint32_t count); // 0xebce390

// Boundary callees (game's own functions via data slots or direct)
extern "C" void __declspec(noreturn) sub_e951550(std::uintptr_t cookie); // 0xe951550

// The lifted function: rcx=Ctx*, rdx=CmdBuf*
void sub_bc6abd0(void* ctx, void* cmdbuf);

} // namespace native
