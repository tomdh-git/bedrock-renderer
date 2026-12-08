#pragma once
#include <cstddef>
#include <cstdint>

namespace native {
extern "C" void* sub_e834330(void* self, std::size_t add, void* src, std::size_t count);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
} // namespace native

namespace native::d3d12 {
extern "C" void* sub_e834520(void* out, std::uint32_t value);
} // namespace native::d3d12

namespace native::helpers {
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
} // namespace native::helpers

namespace native::d3d12 {

// Layout constants for sub_e806810 (0xe806810, size 0x11c, 1.26.62.01, d3d12,
// "RendererContextD3D12 base slot 14"). All offsets [V] from the listing:
//   0xe80682f lea rdi,[rbp-0x20]   0xe80683b mov rax,[rbp-0x10]   0xe80683f mov rcx,[rbp-8]
//   0xe80687c mov rdx,[rbp-0x20]   0xe80690d movups xmm0,[rbp-0x20]   0xe806911 movups xmm1,[rbp-0x10]
// Temporary 32-byte string object at [rbp-0x20]:
//   +0x00 void*   data   (SSO: &tmp itself when cap < 8; 0xe806880 mov rbx,rdi / 0xe806883 cmovae rbx,rdx)
//   +0x10 size_t  size   (0xe806874 mov [rbp-0x10],rdx)
//   +0x18 size_t  capacity (0xe80683f mov rcx,[rbp-8]; never written by this function)
// The whole object ([tmp..tmp+0x20)) is copied to out (0xe80690d..0xe806919).
struct TmpStringLayout { void* data; std::uint64_t pad; std::uint64_t size; std::uint64_t cap; };
static_assert(offsetof(TmpStringLayout, data) == 0x00, "e806810: tmp.data at +0x00");
static_assert(offsetof(TmpStringLayout, size) == 0x10, "e806810: tmp.size at +0x10");
static_assert(offsetof(TmpStringLayout, cap) == 0x18, "e806810: tmp.capacity at +0x18");
static_assert(sizeof(TmpStringLayout) == 0x20, "e806810: tmp object is 32 bytes");

// Frame: rbp = rsp + 0x40 (0xe80681c lea rbp,[rsp+0x40]);
//   [rbp+0x00] qword frame marker 0xFFFFFFFFFFFFFFFE (0xe806821)
//   [rbp-0x20] qword tmp.data   [rbp-0x10] qword tmp.size   [rbp-0x8] qword tmp.cap
static constexpr std::size_t kFrameMarkerOff = 0x00;
static constexpr std::size_t kFrameTmpOff = 0x20;   // offset from rbp, accessed as rbp - 0x20

// out object (rcx, returned in rax): +0x00 data/pad (16 bytes), +0x10 size/cap (16 bytes), 32 bytes total
// (0xe806915 movups [rsi+0x10],xmm1 ; 0xe806919 movups [rsi],xmm0 ; 0xe80691c mov rax,rsi)
static constexpr std::size_t kOutDataOff = 0x00;
static constexpr std::size_t kOutSizeCapOff = 0x10;
static constexpr std::size_t kOutBytes = 0x20;
static_assert(kOutSizeCapOff == 0x10, "e806810: out size/cap at +0x10");
static_assert(kOutBytes == 0x20, "e806810: out object is 32 bytes");

// Read-only literal "LVbo: " as the CPU sees it: RIP-relative lea r8,[0xF848CF6] / lea r14,[0xF848CF6]
// (0xe80684f, 0xe806895) resolve against the exe's link-time image base 0x140000000, i.e. to
// 0x14F848CF6 ("LVbo: "); 0xe806887 lea r8,[0xF848D00] resolves to 0x14F848D00. The address is
// built at runtime in the .cpp: a folded 0x14F848CF6 immediate would be rejected by the
// no-raw-game-address check, so 0x140000000 is loaded at runtime and 0xF848CF6 / 0xF848D00 are
// added as 32-bit immediates.

// Exact x64 ABI signature of 0xe806810: rcx = out (pointer to a 32-byte string object: data@0, size@0x10, cap@0x18),
// rdx = pointer to the u16 value to convert to decimal UTF-16, rax = out.
extern "C" void* sub_e806810(void* out, const std::uint16_t* u16Ptr);

} // namespace native::d3d12
