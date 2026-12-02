#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_66a08b0_rcx {
    void* frameData; std::uint8_t uniformBlock; std::uint8_t pad09[0x2f];
    void* uniformBindings; std::uint8_t pad40[2]; std::uint16_t uniformCount;
    std::uint8_t pad44[4]; void* resourceBindings; std::uint8_t pad50[2]; std::uint16_t resourceCount;
};
struct sub_66a08b0_frame {
    std::uint8_t pad0[0x3b0]; void* mapSentinel; std::uint8_t pad3b8[8];
    void* buckets; std::uint8_t pad3c8[0x10]; std::uint64_t bucketMask;
};
struct sub_66a08b0_resource { std::uint8_t pad[0x28]; std::uint64_t descriptorHash; };
struct sub_66a08b0_node { void* key; void* next; std::uint64_t hash; void* valuesBegin; void* valuesEnd; };
struct sub_66a08b0_value { void* data; std::uint64_t allocatorEntry; std::uint8_t pad10[2]; std::uint8_t flag12; std::uint8_t pad13[3]; std::uint8_t flag16; std::uint8_t pad17[3]; std::uint8_t flag1a; std::uint8_t pad1b[3]; std::uint8_t flag1e; };
struct sub_66a08b0_array { void* begin; void* end; };
#pragma pack(pop)
static_assert(offsetof(sub_66a08b0_rcx, frameData)==0x0);
static_assert(offsetof(sub_66a08b0_rcx, uniformBlock)==0x8);
static_assert(offsetof(sub_66a08b0_rcx, uniformBindings)==0x38);
static_assert(offsetof(sub_66a08b0_rcx, uniformCount)==0x42);
static_assert(offsetof(sub_66a08b0_rcx, resourceBindings)==0x48);
static_assert(offsetof(sub_66a08b0_rcx, resourceCount)==0x52);
static_assert(offsetof(sub_66a08b0_frame, mapSentinel)==0x3b0);
static_assert(offsetof(sub_66a08b0_frame, buckets)==0x3c0);
static_assert(offsetof(sub_66a08b0_frame, bucketMask)==0x3d8);
static_assert(offsetof(sub_66a08b0_resource, descriptorHash)==0x28);
static_assert(offsetof(sub_66a08b0_node, hash)==0x10);
static_assert(offsetof(sub_66a08b0_node, valuesBegin)==0x18);
static_assert(offsetof(sub_66a08b0_node, valuesEnd)==0x20);
static_assert(offsetof(sub_66a08b0_value, flag12)==0x12);
static_assert(offsetof(sub_66a08b0_value, flag16)==0x16);
static_assert(offsetof(sub_66a08b0_value, flag1a)==0x1a);
static_assert(offsetof(sub_66a08b0_value, flag1e)==0x1e);
static_assert(sizeof(sub_66a08b0_frame)>=0x3e0);
void sub_66a08b0(void* self);
}
