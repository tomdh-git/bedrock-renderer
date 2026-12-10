#pragma once

namespace native::helpers {

#pragma pack(push, 1)

struct sub_67e2540_rcx {
    std::uint64_t f0;
    std::uint8_t pad08[8];
    std::uint64_t f10;
};

struct sub_67e2540_rdx {
    void* f0;
    void* f8;
    std::uint8_t pad10[0x38];
    void* f48;
};

struct sub_67e2540_r8 {
    void* f0[2];
    std::uint64_t f10;
};

struct sub_67e2540_r12 {
    std::uint64_t f0[2];
    std::uint32_t f10;
};

struct sub_67e2540_r13 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    float f20;
    float f24;
    std::uint64_t f28[2];
    std::uint64_t f38[2];
    std::uint8_t pad48[0x38];
    std::uint64_t f80;
    std::uint8_t pad88[0x500];
    std::uint64_t f588;
    std::uint64_t f590;
    std::uint64_t f598;
    std::uint8_t pad5a0[0x78];
    std::uint32_t f618;
    std::uint8_t pad61c[4];
    std::uint64_t f620;
    std::uint64_t f628;
    std::uint8_t pad630[0x18];
    std::uint64_t f648;
    std::uint32_t f650;
    std::uint8_t pad654[0x54];
    std::uint32_t f6a8;
    std::uint8_t pad6ac[4];
    std::uint64_t f6b0;
    std::uint64_t f6b8;
    std::uint32_t f6c0;
    std::uint8_t pad6c4[4];
    std::uint64_t f6c8;
    std::uint64_t f6d0;
    std::uint8_t pad6d8[0x78];
    std::uint32_t f750;
    std::uint8_t pad754[4];
    std::uint32_t f758;
    std::uint8_t pad75c[4];
    std::uint64_t f760;
    std::uint32_t f768;
    std::uint8_t pad76c[4];
    std::uint64_t f770;
    std::uint64_t f778;
    std::uint32_t f780;
    std::uint8_t pad784[4];
    std::uint32_t f788;
    std::uint8_t pad78c[0xCC];
    std::uint32_t f858;
    std::uint8_t pad85c[4];
    std::uint64_t f860;
    std::uint64_t f868;
    std::uint64_t f870;
    std::uint64_t f878;
    std::uint64_t f880;
    std::uint64_t f888;
    std::uint64_t f890;
    std::uint64_t f898;
    std::uint64_t f8a0;
    std::uint64_t f8a8;
    std::uint64_t f8b0;
};

struct sub_67e2540_r15 {
    std::uint64_t f0[2];
    std::uint32_t f10;
    std::uint8_t f14;
    std::uint8_t pad15[3];
    float f18[4];
    std::uint8_t pad1c[0x0C];
    std::uint64_t f28[2];
    std::uint64_t f38[2];
    std::uint8_t pad48[0x2C];
    std::uint64_t f80;
};

#pragma pack(pop)

static_assert(offsetof(sub_67e2540_r13, f0) == 0x00, "frame f0");
static_assert(offsetof(sub_67e2540_r13, f10) == 0x10, "frame f10");
static_assert(offsetof(sub_67e2540_r13, f20) == 0x20, "frame f20");
static_assert(offsetof(sub_67e2540_r13, f24) == 0x24, "frame f24");
static_assert(offsetof(sub_67e2540_r13, f28) == 0x28, "frame f28");
static_assert(offsetof(sub_67e2540_r13, f38) == 0x38, "frame f38");
static_assert(offsetof(sub_67e2540_r13, f80) == 0x80, "frame f80");
static_assert(offsetof(sub_67e2540_r13, f588) == 0x588, "frame f588");
static_assert(offsetof(sub_67e2540_r13, f590) == 0x590, "frame f590");
static_assert(offsetof(sub_67e2540_r13, f598) == 0x598, "frame f598");
static_assert(offsetof(sub_67e2540_r13, f618) == 0x618, "frame f618");
static_assert(offsetof(sub_67e2540_r13, f620) == 0x620, "frame f620");
static_assert(offsetof(sub_67e2540_r13, f628) == 0x628, "frame f628");
static_assert(offsetof(sub_67e2540_r13, f648) == 0x648, "frame f648");
static_assert(offsetof(sub_67e2540_r13, f650) == 0x650, "frame f650");
static_assert(offsetof(sub_67e2540_r13, f6a8) == 0x6a8, "frame f6a8");
static_assert(offsetof(sub_67e2540_r13, f6b0) == 0x6b0, "frame f6b0");
static_assert(offsetof(sub_67e2540_r13, f6b8) == 0x6b8, "frame f6b8");
static_assert(offsetof(sub_67e2540_r13, f6c0) == 0x6c0, "frame f6c0");
static_assert(offsetof(sub_67e2540_r13, f6c8) == 0x6c8, "frame f6c8");
static_assert(offsetof(sub_67e2540_r13, f6d0) == 0x6d0, "frame f6d0");
static_assert(offsetof(sub_67e2540_r13, f750) == 0x750, "frame f750");
static_assert(offsetof(sub_67e2540_r13, f758) == 0x758, "frame f758");
static_assert(offsetof(sub_67e2540_r13, f760) == 0x760, "frame f760");
static_assert(offsetof(sub_67e2540_r13, f768) == 0x768, "frame f768");
static_assert(offsetof(sub_67e2540_r13, f770) == 0x770, "frame f770");
static_assert(offsetof(sub_67e2540_r13, f778) == 0x778, "frame f778");
static_assert(offsetof(sub_67e2540_r13, f780) == 0x780, "frame f780");
static_assert(offsetof(sub_67e2540_r13, f788) == 0x788, "frame f788");
static_assert(offsetof(sub_67e2540_r13, f858) == 0x858, "frame f858");
static_assert(offsetof(sub_67e2540_r13, f860) == 0x860, "frame f860");
static_assert(offsetof(sub_67e2540_r13, f868) == 0x868, "frame f868");
static_assert(offsetof(sub_67e2540_r13, f8a0) == 0x8a0, "frame f8a0");
static_assert(offsetof(sub_67e2540_r13, f8a8) == 0x8a8, "frame f8a8");
static_assert(offsetof(sub_67e2540_r13, f8b0) == 0x8b0, "frame f8b0");
static_assert(offsetof(sub_67e2540_r15, f80) == 0x80, "r15 f80");

#pragma pack(pop)

void sub_67e2540(void* self, void* a1, void* a2, void* a3, void* stackArg5);

} // namespace native::helpers
