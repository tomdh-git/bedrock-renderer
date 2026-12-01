#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e819750_rcx {
    std::uint8_t pad0x00[0x238];
    void* uploadRing;
    std::uint8_t pad0x240[0x19D18];
    void* ringSlot;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e819750_rdx {
    std::uint8_t pad0x00[0x8];
    void* objectB;
    void* objectA;
    std::uint8_t pad0x18[0x4];
    std::uint16_t flags1c;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e819750_rax {
    void* vtable;
    std::uint8_t pad0x08[0x8];
    std::uint64_t value10;
    std::uint8_t pad0x18[0x4];
    std::uint32_t flags1c;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e819750_rbp {
    void* vtable;
    std::uint8_t pad0x08[0xA];
    std::uint16_t counter12;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e819750_rbx {
    std::uint8_t pad0x00[0x30];
    void* objPtr;
    void** ptrArray1;
    std::uint16_t counter1;
    std::uint8_t pad0x42[0x6];
    std::uint64_t bitArray1;
    std::uint8_t pad0x50[0x1F8];
    union {
        std::uint64_t stateArray1;
        struct { std::uint8_t _p[4]; std::uint32_t countArray1; } _ca;
    } u248;
    std::uint8_t pad0x250[0x7FF8];
    std::uint16_t u16Array1;
    std::uint8_t pad0x824A[0x1FFE];
    void** ptrArray2;
    std::uint16_t counter2;
    std::uint8_t pad0xA252[0x6];
    std::uint64_t bitArray2;
    std::uint8_t pad0xA260[0x1F8];
    union {
        std::uint64_t stateArray2;
        struct { std::uint8_t _p[4]; std::uint32_t countArray2; } _ca;
    } uA458;
    std::uint8_t pad0xA460[0x7FF8];
    std::uint16_t u16Array2;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e819750_rsi {
    void* vtable;
    std::uint32_t ref8;
    std::uint32_t refC;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e819750_rsp {
    std::uint8_t pad0x00[0x20];
    std::int32_t f20;
    std::uint8_t pad0x24[0x4];
    std::int32_t f28;
    std::uint8_t pad0x2c[0xc];
    void* f38;
    void* f40;
    void* f48;
    std::uint32_t f50;
    std::uint8_t f54;
    std::uint8_t pad0x55[0x3];
    std::uint32_t f58;
    std::uint8_t pad0x5c[0x14];
    std::uint64_t f70;
    void* f78;
    std::uint64_t f80;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e819750_r12 {
    void* f0;
};
#pragma pack(pop)

static_assert(offsetof(sub_e819750_rcx, uploadRing) == 0x238, "rcx+0x238");
static_assert(offsetof(sub_e819750_rcx, ringSlot) == 0x19f58, "rcx+0x19f58");
static_assert(sizeof(sub_e819750_rcx) >= 0x19f60, "rcx sizeof");

static_assert(offsetof(sub_e819750_rdx, objectB) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_e819750_rdx, objectA) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_e819750_rdx, flags1c) == 0x1c, "rdx+0x1c");
static_assert(sizeof(sub_e819750_rdx) >= 0x1e, "rdx sizeof");

static_assert(offsetof(sub_e819750_rax, vtable) == 0x0, "rax+0x0");
static_assert(offsetof(sub_e819750_rax, value10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_e819750_rax, flags1c) == 0x1c, "rax+0x1c");
static_assert(sizeof(sub_e819750_rax) >= 0x20, "rax sizeof");

static_assert(offsetof(sub_e819750_rbp, vtable) == 0x0, "rbp+0x0");
static_assert(offsetof(sub_e819750_rbp, counter12) == 0x12, "rbp+0x12");
static_assert(sizeof(sub_e819750_rbp) >= 0x14, "rbp sizeof");

static_assert(offsetof(sub_e819750_rbx, objPtr) == 0x30, "rbx+0x30");
static_assert(offsetof(sub_e819750_rbx, ptrArray1) == 0x38, "rbx+0x38");
static_assert(offsetof(sub_e819750_rbx, counter1) == 0x40, "rbx+0x40");
static_assert(offsetof(sub_e819750_rbx, bitArray1) == 0x48, "rbx+0x48");
static_assert(offsetof(sub_e819750_rbx, u248.stateArray1) == 0x248, "rbx+0x248");
static_assert(offsetof(sub_e819750_rbx, u248._ca.countArray1) == 0x24c, "rbx+0x24c");
static_assert(offsetof(sub_e819750_rbx, u16Array1) == 0x8248, "rbx+0x8248");
static_assert(offsetof(sub_e819750_rbx, ptrArray2) == 0xa248, "rbx+0xa248");
static_assert(offsetof(sub_e819750_rbx, counter2) == 0xa250, "rbx+0xa250");
static_assert(offsetof(sub_e819750_rbx, bitArray2) == 0xa258, "rbx+0xa258");
static_assert(offsetof(sub_e819750_rbx, uA458.stateArray2) == 0xa458, "rbx+0xa458");
static_assert(offsetof(sub_e819750_rbx, uA458._ca.countArray2) == 0xa45c, "rbx+0xa45c");
static_assert(offsetof(sub_e819750_rbx, u16Array2) == 0x12458, "rbx+0x12458");
static_assert(sizeof(sub_e819750_rbx) >= 0x1245a, "rbx sizeof");

static_assert(offsetof(sub_e819750_rsi, vtable) == 0x0, "rsi+0x0");
static_assert(offsetof(sub_e819750_rsi, ref8) == 0x8, "rsi+0x8");
static_assert(offsetof(sub_e819750_rsi, refC) == 0xc, "rsi+0xc");
static_assert(sizeof(sub_e819750_rsi) >= 0x10, "rsi sizeof");

static_assert(offsetof(sub_e819750_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_e819750_rsp, f28) == 0x28, "rsp+0x28");
static_assert(offsetof(sub_e819750_rsp, f38) == 0x38, "rsp+0x38");
static_assert(offsetof(sub_e819750_rsp, f40) == 0x40, "rsp+0x40");
static_assert(offsetof(sub_e819750_rsp, f48) == 0x48, "rsp+0x48");
static_assert(offsetof(sub_e819750_rsp, f50) == 0x50, "rsp+0x50");
static_assert(offsetof(sub_e819750_rsp, f54) == 0x54, "rsp+0x54");
static_assert(offsetof(sub_e819750_rsp, f58) == 0x58, "rsp+0x58");
static_assert(offsetof(sub_e819750_rsp, f70) == 0x70, "rsp+0x70");
static_assert(offsetof(sub_e819750_rsp, f78) == 0x78, "rsp+0x78");
static_assert(offsetof(sub_e819750_rsp, f80) == 0x80, "rsp+0x80");
static_assert(sizeof(sub_e819750_rsp) >= 0x88, "rsp sizeof");

static_assert(offsetof(sub_e819750_r12, f0) == 0x0, "r12+0x0");
static_assert(sizeof(sub_e819750_r12) >= 0x8, "r12 sizeof");

void sub_e819750(void* a0, void* a1, uint32_t a2);

} // namespace native::helpers