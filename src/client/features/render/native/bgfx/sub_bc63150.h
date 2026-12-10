#pragma once


namespace native {

// Layout constants for lifted sub 0xbc63150 (bgfx::Context::renderFrame, size 0x35d).
// Every offset below is verbatim from the disassembly [V].

// Context object offsets (all relative to the ctx/this pointer passed in rcx).
constexpr std::size_t kCtxGfxBase      = 0x1CFD0C0;   // pointer to gfx data block (R/W)
constexpr std::size_t kCtxGfxBase2     = 0x1CFD0C8;   // second gfx data block pointer (R)
constexpr std::size_t kCtxRendererPtr  = 0x1EBF2D0;   // renderer vtable pointer (R/W)
constexpr std::size_t kCtxEE           = 0x1EBF2EE;   // byte flag (R/W)
constexpr std::size_t kCtx19C          = 0x1EBF19C;   // dword flags (R)
constexpr std::size_t kCtxF0           = 0x1EBF2F0;   // byte flag (R)
constexpr std::size_t kCtxEC           = 0x1EBF2EC;   // byte flag (R, reloaded after calls)
constexpr std::size_t kCtxED           = 0x1EBF2ED;   // byte flag (R/W)
constexpr std::size_t kCtxF1           = 0x1EBF2F1;   // byte flag (R)
constexpr std::size_t kCtxEF           = 0x1EBF2EF;   // byte flag (R, return value source)
constexpr std::size_t kCtx80           = 0x0080;      // sub-object passed to sub_ebdbc60 (R)
constexpr std::size_t kCtx260          = 0x1EBF260;   // pointer passed to slot 50 (R)
constexpr std::size_t kCtx1F0          = 0x1EBF1F0;   // pointer passed to slot 50 (R)

// Gfx data block offsets (relative to *[ctx+0x1CFD0C0]).
constexpr std::size_t kGfxFlags        = 0xDC5810;    // dword flags (R/W, clear bit 0x40000)
constexpr std::size_t kGfxElapsed      = 0xE746C8;    // qword elapsed time (W)
constexpr std::size_t kGfxAccum        = 0xE74989;    // byte (R, copied to kCtxED)
constexpr std::size_t kGfxBase2Elapsed = 0xE746C8;    // qword (R, read from *[ctx+0x1CFD0C8]+this)
constexpr std::size_t kGfxBase2Accum   = 0xE60E40;    // qword (W, written to *[ctx+0x1CFD0C8]+this)
constexpr std::size_t kGfxDC5818       = 0xDC5818;    // dword offset (R, passed to sub_bc68e40)
constexpr std::size_t kGfxE05820       = 0xE05820;    // dword offset (R, passed to sub_bc68e40)

// Vtable slot byte offsets on the renderer object (slot = offset/8).
constexpr std::size_t kVtblSlot1  = 0x008;   // slot 1  - returns eax (int)
constexpr std::size_t kVtblSlot5  = 0x028;   // slot 5  - returns al (bool)
constexpr std::size_t kVtblSlot6  = 0x030;   // slot 6  - void
constexpr std::size_t kVtblSlot7  = 0x038;   // slot 7  - void
constexpr std::size_t kVtblSlot8  = 0x040;   // slot 8  - void, sets kCtxEE=1
constexpr std::size_t kVtblSlot9  = 0x048;   // slot 9  - void
constexpr std::size_t kVtblSlot50 = 0x190;   // slot 50 - (renderer, gfxBase, ctx+0x260, ctx+0x1F0)
constexpr std::size_t kVtblSlot53 = 0x1A8;   // slot 53 - void

// Global data addresses (RVAs, resolved via native::imageBase() at runtime).
constexpr std::uintptr_t kGCookieSecret = 0x1230A0C0ULL;  // [data_1230a0c0] GS cookie secret
constexpr std::uintptr_t kGHandleArray  = 0x127CA010ULL;  // [data_127ca010] handle array (entry stride 8)
constexpr std::uintptr_t kGGlobalZero   = 0x12ADF818ULL;  // [data_12adf818] global dword, set to 0

// Constants from the disassembly.
constexpr std::uint32_t kResetFlagBit = 0x40000u;   // bit cleared in kGfxFlags, tested for slot 8
constexpr std::uint32_t r14dHighBit   = 0x800000u;  // bit tested in kCtx19C for slot 53

static_assert(kCtxRendererPtr == 0x1EBF2D0, "sub_bc63150: renderer ptr offset");
static_assert(kCtxEE == 0x1EBF2EE, "sub_bc63150: EE flag offset");
static_assert(kCtxEC == 0x1EBF2EC, "sub_bc63150: EC flag offset");
static_assert(kCtxED == 0x1EBF2ED, "sub_bc63150: ED flag offset");
static_assert(kCtxEF == 0x1EBF2EF, "sub_bc63150: EF flag offset");
static_assert(kCtxF0 == 0x1EBF2F0, "sub_bc63150: F0 flag offset");
static_assert(kCtxF1 == 0x1EBF2F1, "sub_bc63150: F1 flag offset");
static_assert(kCtx19C == 0x1EBF19C, "sub_bc63150: 19C dword offset");
static_assert(kVtblSlot1 == 0x008, "sub_bc63150: vtable slot 1 offset");
static_assert(kVtblSlot5 == 0x028, "sub_bc63150: vtable slot 5 offset");
static_assert(kVtblSlot6 == 0x030, "sub_bc63150: vtable slot 6 offset");
static_assert(kVtblSlot7 == 0x038, "sub_bc63150: vtable slot 7 offset");
static_assert(kVtblSlot8 == 0x040, "sub_bc63150: vtable slot 8 offset");
static_assert(kVtblSlot9 == 0x048, "sub_bc63150: vtable slot 9 offset");
static_assert(kVtblSlot50 == 0x190, "sub_bc63150: vtable slot 50 offset");
static_assert(kVtblSlot53 == 0x1A8, "sub_bc63150: vtable slot 53 offset");
static_assert(kGfxFlags == 0xDC5810, "sub_bc63150: gfx flags offset");
static_assert(kGfxElapsed == 0xE746C8, "sub_bc63150: gfx elapsed offset");
static_assert(kGfxAccum == 0xE74989, "sub_bc63150: gfx accum byte offset");
static_assert(kGfxBase2Accum == 0xE60E40, "sub_bc63150: gfxBase2 accum offset");
static_assert(kGfxDC5818 == 0xDC5818, "sub_bc63150: gfx DC5818 offset");
static_assert(kGfxE05820 == 0xE05820, "sub_bc63150: gfx E05820 offset");
static_assert(kGCookieSecret == 0x1230A0C0ULL, "sub_bc63150: GS cookie secret RVA");
static_assert(kGHandleArray == 0x127CA010ULL, "sub_bc63150: handle array RVA");
static_assert(kGGlobalZero == 0x12ADF818ULL, "sub_bc63150: global zero RVA");

// Lifted callees (declared here with their exact ABI signatures).
// 0xbc68dfb: the callee returns RAX unchanged, either 0 or the nonzero result of a
// handle callable; the caller stores that full qword into ctx+0x1EBF2D0 and later
// dereferences it as the renderer object, so the return is a pointer, not a byte.
// The first parameter type is std::uintptr_t* to match the in-set definition in
// sub_bc68840.h; the pointer is ABI-identical to void*, and the return type does not
// participate in the mangled name.
void* sub_bc68840(std::uintptr_t* ctx, std::uint8_t mode, std::uint8_t* outSignaled);
void sub_bc68e40(void* ctx, std::uintptr_t arg);

// Boundary callees (stay original, class os/crt per docs/data/native_boundary.tsv).
void* sub_ebdb740();                                                 // os
int  sub_ebdbc60(void* ctx, std::int32_t msecs);                     // os
void sub_e951550(std::uintptr_t cookieFailValue);                    // crt, noreturn

// Lift-set callee not yet lifted by another unit (auto-unresolved->lift).
void sub_ebdbc50(void* ctx, int arg);                                // lift, forwarded

// 0xbc63472: movzx eax,byte [rsi+0x1EBF2EF] ; lea eax,[rax*2+1] -- the result is
// produced in 32 bits (no truncation to a byte), and the callers compare it with
// `cmp eax,3`, so the return type is 32-bit.
std::uint32_t sub_bc63150(void* ctx, std::int32_t msecs);
Footprint sub_bc63150_footprint(void* ctx, std::int32_t msecs);

} // namespace native