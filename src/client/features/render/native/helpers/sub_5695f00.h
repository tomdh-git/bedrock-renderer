#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push,1)
struct sub_5695f00_rdx { void* f0; std::uint8_t p08[8]; std::uint16_t f10; std::uint8_t p12[0x2c]; std::uint16_t f3e; std::uint8_t p40[0x58]; float f98; float f9c; float fa0; };
struct sub_5695f00_r8 { std::uint8_t p0[0x40]; void* f40; };
struct sub_5695f00_r9 { void* f0; std::uint8_t p8[8]; void* f10; void* f18; std::uint8_t p20[8]; void* f28; std::uint8_t p30[0x658]; void* f688; std::uint8_t p690[0x220]; void* f8b0; };
struct sub_5695f00_r15 { void* f0; std::uint32_t f8,fc; };
struct sub_5695f00_rbp { std::uint64_t f0,f8,f10,f18,f20,f28; double f30; std::uint8_t p38[0x78]; void* fb0; };
struct sub_5695f00_rsi { void* f0; std::uint32_t f8,fc; };
#pragma pack(pop)
static_assert(offsetof(sub_5695f00_rdx,f0)==0 && offsetof(sub_5695f00_rdx,f10)==0x10 && offsetof(sub_5695f00_rdx,f3e)==0x3e && offsetof(sub_5695f00_rdx,f98)==0x98 && offsetof(sub_5695f00_rdx,f9c)==0x9c && offsetof(sub_5695f00_rdx,fa0)==0xa0);
static_assert(offsetof(sub_5695f00_r8,f40)==0x40);
static_assert(offsetof(sub_5695f00_r9,f10)==0x10 && offsetof(sub_5695f00_r9,f18)==0x18 && offsetof(sub_5695f00_r9,f28)==0x28 && offsetof(sub_5695f00_r9,f688)==0x688 && offsetof(sub_5695f00_r9,f8b0)==0x8b0);
static_assert(offsetof(sub_5695f00_r15,f8)==8 && offsetof(sub_5695f00_r15,fc)==12);
static_assert(offsetof(sub_5695f00_rbp,f30)==0x30 && offsetof(sub_5695f00_rbp,fb0)==0xb0);
static_assert(offsetof(sub_5695f00_rsi,f8)==8 && offsetof(sub_5695f00_rsi,fc)==12);
void* sub_5695f00(void* out, void* a1, void* a2, void* filter);
}
