#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e87c210_rcx {
    void* f0;
    void* f8[2];
    std::uint64_t f18[2];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x1];
    std::uint8_t f32;
    std::uint8_t pad0x33[0x1];
    std::uint8_t f34;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e87c210_rdx {
    void* f0[2];
    void* f10;
    void* f18;
};
#pragma pack(pop)

extern "C" void sub_bc75440(void*, void*, void*, std::uint16_t);
extern "C" void* sub_eec6ec0(void*, const void*, std::size_t);
extern "C" void sub_e935700(void*, std::size_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_75720();

void* sub_e87c210(void* self, void* a1, std::uint32_t a2, std::uint32_t a3);

static_assert(offsetof(sub_e87c210_rcx, f0) == 0x0, "x");
static_assert(offsetof(sub_e87c210_rcx, f8) == 0x8, "x");
static_assert(offsetof(sub_e87c210_rcx, f18) == 0x18, "x");
static_assert(offsetof(sub_e87c210_rcx, f28) == 0x28, "x");
static_assert(offsetof(sub_e87c210_rcx, f30) == 0x30, "x");
static_assert(offsetof(sub_e87c210_rcx, f32) == 0x32, "x");
static_assert(offsetof(sub_e87c210_rcx, f34) == 0x34, "x");
static_assert(offsetof(sub_e87c210_rdx, f0) == 0x0, "x");
static_assert(offsetof(sub_e87c210_rdx, f10) == 0x10, "x");
static_assert(offsetof(sub_e87c210_rdx, f18) == 0x18, "x");

} // namespace native::helpers