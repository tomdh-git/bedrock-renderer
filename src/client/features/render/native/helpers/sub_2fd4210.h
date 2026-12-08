#pragma once
#include <cstdint>
#include <cstddef>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_2fd4210_rdx {
    std::uint32_t f0;
    std::uint8_t pad0x04[0x4];
    std::uint32_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_2fd4210_r8 {
    std::uint32_t f0;
    std::uint32_t f8;
};
#pragma pack(pop)

void sub_2fd4210(void* self, int* a, int* b, std::uint32_t r9, std::uint8_t p5, void* fnObj, void* p7);

} // namespace native::helpers
