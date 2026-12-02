#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_5696540_rdx { void* f0; std::uint64_t f8; std::uint16_t f10; std::uint8_t pad12[0x2c]; std::uint16_t f3e; std::uint8_t pad40[0x58]; float f98; float f9c; float fa0; };
struct sub_5696540_r8 { void* f0; std::uint8_t pad8[0x38]; void* f40; };
struct sub_5696540_r9 { void* f0; };
struct sub_5696540_r13 { void* f0; std::uint64_t f8; std::uint64_t f10; };
struct sub_5696540_r15 { void* f0; std::uint32_t f8; std::uint32_t fc; std::uint64_t f10; std::uint64_t f18; std::uint64_t f20; std::uint8_t f28; std::uint8_t pad29[0x65f]; void* f688; std::uint8_t pad690[0x220]; void* f8b0; };
struct sub_5696540_rax { void* f0; void* f8; };
struct sub_5696540_rbp { std::uint64_t f0; std::uint64_t f8; std::uint64_t f10; void* f18; void* f20; std::uint64_t f28; std::uint64_t f30; std::uint8_t pad38[0x78]; void* fb0; };
struct sub_5696540_rdi { std::uint64_t f0; std::uint64_t f8; };
struct sub_5696540_rsi { void* f0; std::uint32_t f8; std::uint32_t fc; };
#pragma pack(pop)
static_assert(offsetof(sub_5696540_rdx,f0)==0 && offsetof(sub_5696540_rdx,f8)==8 && offsetof(sub_5696540_rdx,f10)==0x10 && offsetof(sub_5696540_rdx,f3e)==0x3e && offsetof(sub_5696540_rdx,f98)==0x98 && offsetof(sub_5696540_rdx,f9c)==0x9c && offsetof(sub_5696540_rdx,fa0)==0xa0);
static_assert(offsetof(sub_5696540_r8,f40)==0x40);
static_assert(offsetof(sub_5696540_r9,f0)==0);
static_assert(offsetof(sub_5696540_r13,f0)==0 && offsetof(sub_5696540_r13,f8)==8 && offsetof(sub_5696540_r13,f10)==0x10);
static_assert(offsetof(sub_5696540_r15,f8)==8 && offsetof(sub_5696540_r15,fc)==0xc && offsetof(sub_5696540_r15,f10)==0x10 && offsetof(sub_5696540_r15,f18)==0x18 && offsetof(sub_5696540_r15,f20)==0x20 && offsetof(sub_5696540_r15,f28)==0x28 && offsetof(sub_5696540_r15,f688)==0x688 && offsetof(sub_5696540_r15,f8b0)==0x8b0);
static_assert(offsetof(sub_5696540_rbp,f0)==0 && offsetof(sub_5696540_rbp,f8)==8 && offsetof(sub_5696540_rbp,f10)==0x10 && offsetof(sub_5696540_rbp,f18)==0x18 && offsetof(sub_5696540_rbp,f20)==0x20 && offsetof(sub_5696540_rbp,f28)==0x28 && offsetof(sub_5696540_rbp,f30)==0x30 && offsetof(sub_5696540_rbp,fb0)==0xb0);
static_assert(offsetof(sub_5696540_rdi,f0)==0 && offsetof(sub_5696540_rdi,f8)==8);
static_assert(offsetof(sub_5696540_rsi,f0)==0 && offsetof(sub_5696540_rsi,f8)==8 && offsetof(sub_5696540_rsi,fc)==0xc);
void* sub_5696540(void* self, void* source, void* graph, void* descriptor);
}
