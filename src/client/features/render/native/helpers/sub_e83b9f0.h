#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_e83b9f0_rcx { std::uint64_t f0; std::uint32_t f8; std::uint32_t fc; std::uint8_t pad10[8]; std::uint8_t f18, f19; std::uint8_t pad1a[14]; void* f28; };
struct sub_e83b9f0_rdx { std::uint64_t f0[2]; std::uint64_t f10[2]; std::uint8_t pad20[16]; std::uint8_t f30; };
struct sub_e83b9f0_rax { void* f0[2]; void* f10[2]; std::uint8_t pad20[8]; void* f28; std::uint8_t pad30[24]; std::uint8_t f48; std::uint8_t pad49[7]; void* f50; void* f58; std::uint8_t f60; std::uint8_t pad61[7]; std::uint8_t f68; std::uint8_t pad69[7]; void* f70; };
#pragma pack(pop)
static_assert(offsetof(sub_e83b9f0_rcx,f28)==0x28);
static_assert(offsetof(sub_e83b9f0_rcx,f18)==0x18);
static_assert(offsetof(sub_e83b9f0_rcx,f19)==0x19);
static_assert(offsetof(sub_e83b9f0_rdx,f30)==0x30);
static_assert(offsetof(sub_e83b9f0_rax,f28)==0x28);
static_assert(offsetof(sub_e83b9f0_rax,f50)==0x50);
static_assert(offsetof(sub_e83b9f0_rax,f58)==0x58);
static_assert(offsetof(sub_e83b9f0_rax,f70)==0x70);
using SubE83b8c0 = void(*)(void*, void*, std::uint64_t);
using Sub1a2800 = void(*)();
std::uint64_t sub_e83b9f0(void* self, void* out, std::uint64_t amount);
}
