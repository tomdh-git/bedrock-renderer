#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_e8fc760_rcx { std::uint8_t pad0[0x4c]; std::uint32_t f4c; std::uint8_t f50; std::uint8_t pad1[7]; void* f58; std::uint8_t pad2[8]; void* f68; std::uint64_t f70; std::uint32_t f78; std::uint32_t f7c; std::uint32_t f80; std::uint32_t f84; std::uint64_t f88[2]; std::uint64_t f98; std::uint8_t pad3[0x38]; std::uint8_t fd8; std::uint8_t pad4[7]; std::uint64_t fe0; void* fe8; };
struct sub_e8fc760_rdx { std::uint64_t f0[2]; };
struct sub_e8fc760_r8 { std::uint32_t f0, f4, f8, fc; };
#pragma pack(pop)
static_assert(offsetof(sub_e8fc760_rcx,f4c)==0x4c);
static_assert(offsetof(sub_e8fc760_rcx,f50)==0x50);
static_assert(offsetof(sub_e8fc760_rcx,f58)==0x58);
static_assert(offsetof(sub_e8fc760_rcx,f68)==0x68);
static_assert(offsetof(sub_e8fc760_rcx,f70)==0x70);
static_assert(offsetof(sub_e8fc760_rcx,f78)==0x78);
static_assert(offsetof(sub_e8fc760_rcx,f7c)==0x7c);
static_assert(offsetof(sub_e8fc760_rcx,f80)==0x80);
static_assert(offsetof(sub_e8fc760_rcx,f84)==0x84);
static_assert(offsetof(sub_e8fc760_rcx,f88)==0x88);
static_assert(offsetof(sub_e8fc760_rcx,f98)==0x98);
static_assert(offsetof(sub_e8fc760_rcx,fd8)==0xd8);
static_assert(offsetof(sub_e8fc760_rcx,fe0)==0xe0);
static_assert(offsetof(sub_e8fc760_rcx,fe8)==0xe8);
using sub_e8fc760_fn = void(*)(void*, void*, void*, void*);
void sub_e8fc760(void* self, void* a1, void* a2, void* a3);
}
