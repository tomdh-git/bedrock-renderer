#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e8146f0_rcx {
    std::uint8_t pad0x00[0x10];
    std::uint64_t f10;
    std::uint32_t f18;
    std::uint8_t pad0x1c[0x2];
    std::uint8_t f1e;
    std::uint8_t f1f;
    std::uint8_t f20;
    std::uint8_t pad0x21[0x1];
    std::uint8_t f22;
    std::uint8_t pad0x23[0x1];
    std::uint16_t f24;
    std::uint8_t f26;
    std::uint8_t pad0x27[0xbde151];
    std::uint8_t fbde178;
    std::uint8_t pad0xbde179[0xb7fff];
    void* fc96178;
    std::uint8_t pad0xc96180[0x10];
    std::uint8_t fc96190;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8146f0_rdi {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x7];
    std::uint64_t f8[2];
    std::uint64_t f18[2];
    std::uint64_t f28[2];
    std::uint64_t f38;
    std::uint8_t pad0x39[0x7];
    std::uint8_t f40;
    std::uint8_t pad0x41[0x3];
    std::uint8_t f44;
    std::uint8_t pad0x45[0x3];
    std::uint32_t f48;
    std::uint8_t pad0x4c[0x4];
    std::uint32_t f50;
    std::uint8_t f54;
    std::uint8_t pad0x55[0x3];
    std::uint32_t f58;
    std::uint8_t f5c;
    std::uint8_t pad0x5d[0x3];
    std::uint64_t f60;
    std::uint8_t f68;
    std::uint8_t pad0x69[0x3];
    std::uint8_t f6c;
    std::uint8_t pad0x6d[0x3];
    std::uint64_t f70;
    std::uint8_t f78;
    std::uint8_t pad0x79[0x3];
    std::uint32_t f7c;
    std::uint8_t pad0x80[0x18];
    std::uint32_t f98;
    std::uint8_t f9c;
    std::uint8_t pad0x9d[0x3];
    std::uint8_t fa0;
    std::uint8_t pad0xa1[0x3];
    std::uint32_t fa4;
    std::uint8_t fa8;
    std::uint8_t pad0xa9[0x5];
    std::uint8_t fae;
    std::uint8_t faf;
    std::uint8_t fb0;
    std::uint8_t fb1;
    std::uint8_t pad0xb2[0xb7f4e];
    void* fb8000;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8146f0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
    std::uint64_t f40[2];
    std::uint64_t f50;
    std::uint8_t pad0x58[0x8];
    std::uint64_t f60;
    std::uint8_t pad0x68[0x48];
    std::uint64_t fb0;
};
#pragma pack(pop)

static_assert(sizeof(void*) == 8, "x64");

void sub_e8146f0(void* self, std::uint16_t idx, std::uint64_t /*a2*/, void* ctx);

} // namespace native::helpers