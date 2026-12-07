#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_5695960_rdx {
    void* begin; std::uint8_t pad08[8]; std::uint16_t elementIndex; std::uint8_t pad12[0x2c];
    std::uint16_t descriptorIndex; std::uint8_t pad40[0x58]; float originX; float originY; float originZ;
};
struct sub_5695960_r8 { void* vtable; std::uint8_t pad08[0x38]; void* end; };
struct sub_5695960_r9 {
    void* next; std::uint8_t pad08[8]; void* entriesBegin; void* entriesEnd; std::uint8_t pad20[0x668];
    float* positions; std::uint8_t pad690[0x220]; std::uint16_t* map;
};
struct sub_5695960_r12 { std::uint64_t value; std::uint64_t descriptor; std::uint64_t data[2]; std::uint64_t capacity; };
struct sub_5695960_r15 { void* vtable; std::uint32_t strongRefs; std::uint32_t weakRefs; };
struct sub_5695960_rbp {
    std::uint64_t listHead; std::uint64_t saved; std::uint64_t output; std::uint64_t input;
    std::uint64_t currentInput; std::uint64_t cookie; double savedXmm6; std::uint8_t pad38[0x78]; void* positions;
};
struct sub_5695960_rdi { void* begin; void* end; };
struct sub_5695960_rsi { void* vtable; std::uint32_t strongRefs; std::uint32_t weakRefs; };
#pragma pack(pop)
static_assert(offsetof(sub_5695960_rdx, begin)==0x0);
static_assert(offsetof(sub_5695960_rdx, elementIndex)==0x10);
static_assert(offsetof(sub_5695960_rdx, descriptorIndex)==0x3e);
static_assert(offsetof(sub_5695960_rdx, originX)==0x98);
static_assert(offsetof(sub_5695960_rdx, originY)==0x9c);
static_assert(offsetof(sub_5695960_rdx, originZ)==0xa0);
static_assert(offsetof(sub_5695960_r8, end)==0x40);
static_assert(offsetof(sub_5695960_r9, entriesBegin)==0x10);
static_assert(offsetof(sub_5695960_r9, entriesEnd)==0x18);
static_assert(offsetof(sub_5695960_r9, positions)==0x688);
static_assert(offsetof(sub_5695960_r9, map)==0x8b0);
static_assert(offsetof(sub_5695960_r12, descriptor)==0x8);
static_assert(offsetof(sub_5695960_r12, data)==0x10);
static_assert(offsetof(sub_5695960_r12, capacity)==0x20);
static_assert(offsetof(sub_5695960_r15, strongRefs)==0x8);
static_assert(offsetof(sub_5695960_r15, weakRefs)==0xc);
static_assert(offsetof(sub_5695960_rbp, output)==0x10);
static_assert(offsetof(sub_5695960_rbp, input)==0x18);
static_assert(offsetof(sub_5695960_rbp, currentInput)==0x20);
static_assert(offsetof(sub_5695960_rbp, positions)==0xb0);
static_assert(offsetof(sub_5695960_rdi, end)==0x8);
static_assert(offsetof(sub_5695960_rsi, strongRefs)==0x8);
static_assert(offsetof(sub_5695960_rsi, weakRefs)==0xc);
using Sub5695960Fn = void*(*)(void*, void*, void*, void*, void*);
void* sub_5695960(void* output, void* input, void* state, void* positionRange, void* positions);
}

