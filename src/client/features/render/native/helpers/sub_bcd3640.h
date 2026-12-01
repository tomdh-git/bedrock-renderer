#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bcd3640_rcx {
    std::uint16_t f0;
    std::uint8_t pad0x02[0x6];
    std::uint64_t f8[2];
    std::uint64_t f18[2];
    std::uint64_t f28[2];
    std::uint64_t f38[2];
    std::uint64_t f48[2];
    std::uint64_t f58[2];
    std::uint64_t f68[2];
    std::uint64_t f78[2];
    std::uint64_t f88[2];
    std::uint64_t f98[2];
    std::uint64_t fa8[2];
    std::uint64_t fb8[2];
    std::uint32_t fc8;
    std::uint32_t fcc;
    std::uint64_t fd0[2];
    std::uint64_t fe0[2];
    std::uint64_t ff0[2];
    std::uint8_t f100;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd3640_rdx {
    std::uint16_t f0;
    std::uint8_t pad0x02[0x6];
    std::uint64_t f8;
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;
    std::uint64_t f20;
    std::uint64_t f28;
    std::uint8_t pad0x30[0x8];
    std::uint64_t f38;
    std::uint64_t f40;
    std::uint64_t f48;
    std::uint8_t pad0x50[0x8];
    std::uint64_t f58;
    std::uint64_t f60;
    std::uint64_t f68;
    std::uint8_t pad0x70[0x8];
    std::uint64_t f78;
    std::uint64_t f80;
    std::uint64_t f88;
    std::uint8_t pad0x90[0x8];
    std::uint64_t f98;
    std::uint64_t fa0;
    void* fa8;
    std::uint8_t pad0xb0[0x8];
    std::uint64_t fb8;
    std::uint64_t fc0;
    std::uint32_t fc8;
    std::uint32_t fcc;
    std::uint64_t fd0[2];
    std::uint64_t fe0[2];
    std::uint64_t ff0[2];
    std::uint8_t f100;
};
#pragma pack(pop)

extern "C" void sub_75720();
extern "C" void sub_9bc830(void*);
extern "C" void* sub_eec6ec0(void*, const void*, std::size_t);

static_assert(offsetof(sub_bcd3640_rcx, f0) == 0x0, "");
static_assert(offsetof(sub_bcd3640_rcx, f8) == 0x8, "");
static_assert(offsetof(sub_bcd3640_rcx, f18) == 0x18, "");
static_assert(offsetof(sub_bcd3640_rcx, f28) == 0x28, "");
static_assert(offsetof(sub_bcd3640_rcx, f38) == 0x38, "");
static_assert(offsetof(sub_bcd3640_rcx, f48) == 0x48, "");
static_assert(offsetof(sub_bcd3640_rcx, f58) == 0x58, "");
static_assert(offsetof(sub_bcd3640_rcx, f68) == 0x68, "");
static_assert(offsetof(sub_bcd3640_rcx, f78) == 0x78, "");
static_assert(offsetof(sub_bcd3640_rcx, f88) == 0x88, "");
static_assert(offsetof(sub_bcd3640_rcx, f98) == 0x98, "");
static_assert(offsetof(sub_bcd3640_rcx, fa8) == 0xa8, "");
static_assert(offsetof(sub_bcd3640_rcx, fb8) == 0xb8, "");
static_assert(offsetof(sub_bcd3640_rcx, fc8) == 0xc8, "");
static_assert(offsetof(sub_bcd3640_rcx, fcc) == 0xcc, "");
static_assert(offsetof(sub_bcd3640_rcx, fd0) == 0xd0, "");
static_assert(offsetof(sub_bcd3640_rcx, fe0) == 0xe0, "");
static_assert(offsetof(sub_bcd3640_rcx, ff0) == 0xf0, "");
static_assert(offsetof(sub_bcd3640_rcx, f100) == 0x100, "");

static_assert(offsetof(sub_bcd3640_rdx, f0) == 0x0, "");
static_assert(offsetof(sub_bcd3640_rdx, f8) == 0x8, "");
static_assert(offsetof(sub_bcd3640_rdx, f18) == 0x18, "");
static_assert(offsetof(sub_bcd3640_rdx, f20) == 0x20, "");
static_assert(offsetof(sub_bcd3640_rdx, f28) == 0x28, "");
static_assert(offsetof(sub_bcd3640_rdx, f38) == 0x38, "");
static_assert(offsetof(sub_bcd3640_rdx, f40) == 0x40, "");
static_assert(offsetof(sub_bcd3640_rdx, f48) == 0x48, "");
static_assert(offsetof(sub_bcd3640_rdx, f58) == 0x58, "");
static_assert(offsetof(sub_bcd3640_rdx, f60) == 0x60, "");
static_assert(offsetof(sub_bcd3640_rdx, f68) == 0x68, "");
static_assert(offsetof(sub_bcd3640_rdx, f78) == 0x78, "");
static_assert(offsetof(sub_bcd3640_rdx, f80) == 0x80, "");
static_assert(offsetof(sub_bcd3640_rdx, f88) == 0x88, "");
static_assert(offsetof(sub_bcd3640_rdx, f98) == 0x98, "");
static_assert(offsetof(sub_bcd3640_rdx, fa0) == 0xa0, "");
static_assert(offsetof(sub_bcd3640_rdx, fa8) == 0xa8, "");
static_assert(offsetof(sub_bcd3640_rdx, fb8) == 0xb8, "");
static_assert(offsetof(sub_bcd3640_rdx, fc0) == 0xc0, "");
static_assert(offsetof(sub_bcd3640_rdx, fc8) == 0xc8, "");
static_assert(offsetof(sub_bcd3640_rdx, fcc) == 0xcc, "");
static_assert(offsetof(sub_bcd3640_rdx, fd0) == 0xd0, "");
static_assert(offsetof(sub_bcd3640_rdx, fe0) == 0xe0, "");
static_assert(offsetof(sub_bcd3640_rdx, ff0) == 0xf0, "");
static_assert(offsetof(sub_bcd3640_rdx, f100) == 0x100, "");

sub_bcd3640_rcx* sub_bcd3640(sub_bcd3640_rcx* self, sub_bcd3640_rdx* src);

} // namespace native::helpers