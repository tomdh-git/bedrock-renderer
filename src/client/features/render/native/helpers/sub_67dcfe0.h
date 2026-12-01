#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67dcfe0, reverse-engineered from the disassembly
// of [0x67dcfe0, 0x67dd54b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_67dcfe0_rcx {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67dcfe0_rdx {
    std::uint8_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67dcfe0_r8 {
    void* f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x77];
    std::uint8_t f80;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67dcfe0_r9 {
    void* f0[2];
    std::uint32_t f10;
    std::uint8_t f14;
    std::uint8_t pad0x15[0x3];
    float f18;
    float f1c;
    float f20;
    float f24;
    std::uint64_t f28[2];
    std::uint64_t f38[2];
    std::uint8_t pad0x48[0x38];
    void* f80;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67dcfe0_rax {
    void* f0;
    void* f8;
    void* f10;
    std::uint8_t pad0x18[0x2b8];
    std::uint32_t f2d0;
    std::uint8_t pad0x2d4[0x4];
    void* f2d8;
    std::uint8_t f2e0;
    std::uint8_t pad0x2e1[0x31f];
    std::uint32_t f600;
    std::uint8_t pad0x604[0x4];
    void* f608;
    std::uint8_t f610;
    std::uint8_t pad0x611[0x37];
    std::uint8_t f648;
    std::uint8_t pad0x649[0x7];
    std::uint32_t f650;
    std::uint8_t pad0x654[0x24];
    std::uint8_t f678;
    std::uint8_t pad0x679[0x7];
    void* f680;
    std::uint8_t f688;
    std::uint8_t pad0x689[0xc7];
    std::uint8_t f750;
    std::uint8_t pad0x751[0x7];
    void* f758;
    std::uint8_t f760;
    std::uint8_t pad0x761[0x7];
    std::uint8_t f768;
    std::uint8_t pad0x769[0x7];
    void* f770;
    std::uint8_t f778;
    std::uint8_t pad0x779[0x7];
    std::uint8_t f780;
    std::uint8_t pad0x781[0x7];
    std::uint32_t f788;
    std::uint8_t pad0x78c[0x9c];
    std::uint32_t f828;
    std::uint8_t pad0x82c[0x4];
    void* f830;
    std::uint8_t f838;
    std::uint8_t pad0x839[0x67];
    std::uint8_t f8a0;
    std::uint8_t pad0x8a1[0x7];
    void* f8a8;
    std::uint8_t f8b0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67dcfe0_rbp {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
    std::uint64_t f40[2];
    std::uint64_t f50[2];
    std::uint64_t f60[2];
    std::uint8_t pad0x70[0x7];
    std::uint8_t f77;
    std::uint64_t f78;
    std::uint8_t pad0x80[0x50];
    std::uint64_t fd0;
    std::uint64_t fd8;
    std::uint64_t fe0;
};
#pragma pack(pop)

// Source item struct (r9 / a3): 0xA0+ bytes of transform/material data
#pragma pack(push, 1)
struct SourceItem {
    float m00[4];
    float m10[4];
    float m20[4];
    float m30[4];
    std::uint32_t tag;
    std::uint8_t pad0x44[0xC];
    std::uint32_t f50;
    std::uint8_t pad0x54[0x4];
    float f58;
    float f5c;
    float f60;
    float f64;
    float f68;
    float f6c;
    std::uint64_t f70[2];
    std::uint64_t f80[2];
    std::uint64_t f90[2];
};
#pragma pack(pop)

// DrawItem pool element (rbx / a2): 0x88 bytes
#pragma pack(push, 1)
struct DrawItem {
    std::uint64_t f0;
    std::uint8_t pad0x08[0x78];
};
#pragma pack(pop)

// Signature
uintptr_t sub_67dcfe0(void* self, void* a1, void* drawItemPool, void* src);

} // namespace native::helpers