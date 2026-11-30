#pragma once


namespace native {

// Layout constants for sub_e834330 (0xe834330, size 0x1ee).
// std::vector-like growth: this+0x00 data, this+0x10 size, this+0x18 capacity.
// Element size is 2 bytes (uint16): the copies use 2*count and 2*size+2 byte counts.
static constexpr std::size_t kVecData = 0x00;
static constexpr std::size_t kVecSize = 0x10;
static constexpr std::size_t kVecCap  = 0x18;
static_assert(kVecSize == 0x10, "e834330");
static_assert(kVecCap == 0x18, "e834330");
static_assert(kVecData == 0x00, "e834330");

// Callees, each named exactly sub_<hex rva of its first byte>:
//   0xeec6ec0  memcpy thunk, lift set (helpers/sub_eec6ec0.cpp, native::helpers)
//   0xe935700  free, lift set (helpers/sub_e935700.cpp, native)
//   0x9bc830   allocator OOM handler (alloc boundary, extern "C")
//   0x75720    stl throw boundary (extern "C")
//   0x75740    stl throw boundary (extern "C")
namespace helpers {
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
}
void* sub_e935700(void* p);
extern "C" void sub_9bc830(std::size_t n);
extern "C" void sub_75720(std::size_t a0);
extern "C" void sub_75740(std::size_t a0);

} // namespace native