#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_6752fd0_r8 {
    void* f0;
    std::uint8_t pad08[0x10];
    std::uint8_t f18,f19,f1a,f1b,f1c,f1d,f1e,f1f;
    float f20[4];
    float f30[4];
    std::uint8_t f40;
    std::uint8_t pad41[7];
};
struct sub_6752fd0_r9 {
    std::uint8_t pad00[0x9c8]; std::uint64_t f9c8;
    std::uint8_t pad9d0[8]; std::uint64_t f9d8;
    std::uint8_t pad9e0[0x10]; std::uint64_t f9f0;
    std::uint8_t pad9f8[0x10]; std::uint64_t fa08;
    std::uint8_t pada10[8]; std::uint64_t fa18;
    std::uint8_t pada20[0x10]; std::uint64_t fa30;
};
struct sub_6752fd0_record {
    std::uint16_t key; std::uint8_t pad02[0x4a]; double value; float value2; float value3;
};
struct sub_6752fd0_node {
    std::uint8_t pad00[8]; std::uint64_t next; std::uint16_t key;
    std::uint8_t pad12[2]; double value; float value2;
};
#pragma pack(pop)
static_assert(offsetof(sub_6752fd0_r8,f0)==0x0);
static_assert(offsetof(sub_6752fd0_r8,f18)==0x18);
static_assert(offsetof(sub_6752fd0_r8,f19)==0x19);
static_assert(offsetof(sub_6752fd0_r8,f1a)==0x1a);
static_assert(offsetof(sub_6752fd0_r8,f1b)==0x1b);
static_assert(offsetof(sub_6752fd0_r8,f1c)==0x1c);
static_assert(offsetof(sub_6752fd0_r8,f1d)==0x1d);
static_assert(offsetof(sub_6752fd0_r8,f1e)==0x1e);
static_assert(offsetof(sub_6752fd0_r8,f1f)==0x1f);
static_assert(offsetof(sub_6752fd0_r8,f20)==0x20);
static_assert(offsetof(sub_6752fd0_r8,f30)==0x30);
static_assert(offsetof(sub_6752fd0_r8,f40)==0x40);
static_assert(offsetof(sub_6752fd0_r9,f9c8)==0x9c8);
static_assert(offsetof(sub_6752fd0_r9,f9d8)==0x9d8);
static_assert(offsetof(sub_6752fd0_r9,f9f0)==0x9f0);
static_assert(offsetof(sub_6752fd0_r9,fa08)==0xa08);
static_assert(offsetof(sub_6752fd0_r9,fa18)==0xa18);
static_assert(offsetof(sub_6752fd0_r9,fa30)==0xa30);
static_assert(offsetof(sub_6752fd0_record,value)==0x4c);
static_assert(offsetof(sub_6752fd0_record,value2)==0x54);
static_assert(offsetof(sub_6752fd0_record,value3)==0x58);
static_assert(offsetof(sub_6752fd0_node,key)==0x10);
static_assert(offsetof(sub_6752fd0_node,value)==0x14);
static_assert(offsetof(sub_6752fd0_node,value2)==0x1c);
void sub_6752fd0(float* out_vec, const float* fallback_src, const sub_6752fd0_r8* params, const sub_6752fd0_r9* ctx);
}
