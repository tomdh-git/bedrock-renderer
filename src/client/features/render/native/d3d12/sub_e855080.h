#pragma once


namespace native {
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size); // 0xeec6de0, lift set
} // namespace native

namespace native { namespace d3d12 {

// Layout overlay of the 12-byte element (pointer + float) processed by 0xe855080.
// Every offset below is [V] from the disassembly of the function (0xe855080..0xe855aeb):
//   +0x00  pointer field (read/written)
//   +0x08  float field (read/written via movss/ucomiss)
#pragma pack(push, 1)
struct Element12 {
    void* ptr;       // +0x00
    float f;         // +0x08
};
#pragma pack(pop)

static_assert(offsetof(Element12, ptr) == 0x00, "Element12+0x00 ptr");
static_assert(offsetof(Element12, f) == 0x08, "Element12+0x08 f");
static_assert(sizeof(Element12) == 0x0C, "Element12 size");

// Boundary callee: sub_e951550 (0xe951550) - __security_check_cookie / stack cookie check
// x64 Microsoft ABI: RCX = cookie, returns void.
void sub_e951550(void* cookie);

// 0xe855080, size 0xa6b, 1.26.62.01. x64 Microsoft ABI: RCX = first (base), RDX = last (end), returns void.
// Processes array of Element12 in [first, last), partitioning/sorting by the float field.
// Calls: native::sub_eec6de0 (memmove), recursive self-calls, native::d3d12::sub_e951550 (boundary).
void sub_e855080(Element12* first, Element12* last);

} } // namespace native::d3d12