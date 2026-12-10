#pragma once


// Layout constants for the lifted function 0xc298320
// (BgfxFrameBuilder slot 44, size 0x1881, unified lift).
namespace native::dragon {

inline constexpr std::size_t kFrame_size = 0x300;
inline constexpr std::size_t kRbp_off = 0x80;

static_assert(kFrame_size == 0x300, "c298320: frame size");
static_assert(kRbp_off == 0x80, "c298320: rbp offset in frame");

// rbp-relative slots
inline constexpr std::ptrdiff_t kSlot_this    = 0xF8;
inline constexpr std::ptrdiff_t kSlot_arg1    = 0x1A8;
inline constexpr std::ptrdiff_t kSlot_arg5    = 0x260;
inline constexpr std::ptrdiff_t kSlot_in_end  = -0x50;
inline constexpr std::ptrdiff_t kSlot_limit3  = -0x48;
inline constexpr std::ptrdiff_t kSlot_count    = 0xC0;
inline constexpr std::ptrdiff_t kSlot_allocRes = 0x1D0;
inline constexpr std::ptrdiff_t kSlot_cookie   = 0x1D8;
inline constexpr std::ptrdiff_t kSlot_xmm6save= 0x1E0;

static_assert(kRbp_off + kSlot_xmm6save == 0x260, "c298320: xmm6save");
static_assert((kRbp_off + kSlot_xmm6save) % 16 == 0, "c298320: xmm6save aligned");
static_assert(kSlot_arg1 == 0x1A8, "c298320: arg1 slot");
static_assert(kSlot_this == 0xF8, "c298320: this slot");

// Callees
void sub_a77be0(void* a1, void* a2);
void sub_1771500(void* a1, void* a2, void* a3);
void sub_e935700(void* p, std::uintptr_t size);
void* sub_eec6ec0(void* dst, const void* src, std::uintptr_t len);

extern "C" void sub_eec6ed0(void* dst, std::uintptr_t value, std::uintptr_t size);
extern "C" std::uintptr_t sub_eec6e70(void* a1, void* a2);
extern "C" std::uintptr_t sub_eec7570(void* a1);
extern "C" void sub_11d1f0(void* a1, void* a2, void* a3, void* a4);
extern "C" void* sub_a0850(void* a1, std::uintptr_t a2, void* a3, const void* a4, std::uintptr_t a5);
extern "C" void sub_9bc830(std::uintptr_t value);
extern "C" void sub_75720();
extern "C" void sub_75b60();

// Unified lifted function signature (Microsoft x64 ABI, 5 arguments):
void sub_c298320(void* self, void* arg1, void* arg2, void* arg3, void* arg5);

} // namespace native::dragon
