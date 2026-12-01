#pragma once

#include <cstddef>
#include <cstdint>

namespace native::d3d12 {

// Layout of the out object written by sub_e834520 (offsets from the out pointer):
//   +0x00 void*   ptr     (allocated buffer or SSO = out itself)
//   +0x10 size_t  size    (digit count, chars)
//   +0x18 size_t  cap     (capacity)
static constexpr std::size_t kOutPtr = 0x00;
static constexpr std::size_t kOutSize = 0x10;
static constexpr std::size_t kOutCap = 0x18;

static_assert(kOutPtr == 0x00, "e834520: out ptr at +0x00");
static_assert(kOutSize == 0x10, "e834520: out size at +0x10");
static_assert(kOutCap == 0x18, "e834520: out cap at +0x18");

// Stack scratch buffer for digit generation: rsp+0x4A in the original frame,
// 16 bytes, UTF-16 digits written backwards from offset +8.
static constexpr std::size_t kDigitBufRsp = 0x4A;
static constexpr std::size_t kDigitBufSize = 0x10;

static_assert(sizeof(void*) == 8, "e834520 x64");

// Exact x64 ABI signature of 0xe834520 (rcx=out, edx=value, rax=out).
extern "C" void* sub_e834520(void* out, std::uint32_t value);

// Forward declaration for lift-set callee 0xeec6ec0 (memcpy thunk, direct call).
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);

} // namespace native::d3d12
