#pragma once
#include <cstdint>
#include <cstddef>

namespace native {
// Layout constants for sub_bc68e40 (0xbc68e40, size 0x1b83)
constexpr std::size_t kCtxRendererPtr = 0x1EBF2D0;   // renderer vtable ptr (R/W)
constexpr std::size_t kCtxFlagEC       = 0x1EBF2EC;   // byte
constexpr std::size_t kCtxFlagEF       = 0x1EBF2EF;   // byte
constexpr std::size_t kCtxFlagF0       = 0x1EBF2F0;   // byte
constexpr std::size_t kCtxF2           = 0x1EBF2F2;   // byte ptr passed to sub_bc68840
constexpr std::size_t kCtx1E7DAD0      = 0x1E7DAD0;   // byte
constexpr std::size_t kCtx1E7DAC0      = 0x1E7DAC0;   // u64
constexpr std::size_t kCtx1E55AB8      = 0x1E55AB8;   // 0x28018 bytes
constexpr std::size_t kCtx1EBF300     = 0x1EBF300;   // u32
constexpr std::size_t kCmdbufPos       = 0x0;         // u32 position
constexpr std::size_t kCmdbufData     = 0x8;         // u8* data
constexpr std::size_t kStackFrame      = 0x108;       // stack frame size

static_assert(kCtxRendererPtr == 0x1EBF2D0, "ctx renderer ptr");
static_assert(kStackFrame == 0x108, "stack frame");

// Forward declarations for lift-set callees
extern "C" void sub_ebce390(void* dst, const void* src, std::size_t count);
extern "C" void sub_ebce5e0(const char* s, int n);
extern "C" void sub_bc5f110(void* ctx, const char* msg);
extern "C" void* sub_bc68840(void* ctx, void* cmdbuf, void* out, unsigned char v);
extern "C" void sub_bc6abd0(void* ctx, void* cmdbuf);
extern "C" void sub_bc7a3d0(void* base, std::size_t size);

void sub_bc68e40(void* ctx, void* cmdbuf);
} // namespace native