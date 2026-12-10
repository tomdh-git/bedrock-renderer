#pragma once


namespace native {

// Layout constants for lifted sub 0xbc65720 (bgfx render thread proc, size 0xdb).
constexpr std::uintptr_t kTlsCookieSlot = 0x128767C8ULL;   // [V 0xbc65726]
constexpr std::uintptr_t kCtxGlobal     = 0x12AE1748ULL;   // [V 0xbc65740]
constexpr std::uintptr_t kFlagByte      = 0x12AE1751ULL;   // [V 0xbc65750]
constexpr std::size_t kCtxShuttingDown  = 0x1EBF2F1;       // [V 0xbc6577a]
constexpr std::size_t kCtx80            = 0x0080;          // [V 0xbc6578e]
constexpr std::size_t kCtxGfxBase       = 0x1CFD0C0;      // [V 0xbc657b1]
constexpr std::size_t kGfxElapsed       = 0xE746C8;       // [V 0xbc657b8]
constexpr std::size_t kCtxGfxBase2      = 0x1CFD0C8;      // [V 0xbc657bf]
constexpr std::size_t kGfxAccum         = 0xE60E40;       // [V 0xbc657cd]
constexpr std::uint32_t kTlsOffset       = 0x2D4C;         // [V 0xbc65739]
constexpr std::uint32_t kRenderTimeout  = 0x1388;         // [V 0xbc65764]
constexpr std::uint32_t kExiting        = 3;               // [V 0xbc65775]
constexpr std::uint32_t kMarkValue      = 0x8799989D;     // [V 0xbc65757]

static_assert(kCtxShuttingDown == 0x1EBF2F1, "sub_bc65720: shutting down offset");
static_assert(kGfxElapsed == 0xE746C8, "sub_bc65720: gfx elapsed offset");
static_assert(kGfxAccum == 0xE60E40, "sub_bc65720: gfx accum offset");

// Lifted callees.
std::uint32_t sub_bc63150(void* ctx, std::int32_t msecs);

// Boundary callees.
void* sub_ebdb740();                              // os
int  sub_ebdbc60(void* ctx, std::int32_t msecs);   // os
void sub_ebdbc50(void* ctx, int arg);             // lift

// Registry.
// (LIFT_FN added in cpp)

std::uint32_t sub_bc65720(void* arg);

} // namespace native