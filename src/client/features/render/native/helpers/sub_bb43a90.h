#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_bb43a90_rcx { std::uint8_t pad[4]; std::int32_t tls_limit; };
struct sub_bb43a90_rdx { std::uint64_t a, b; };
struct sub_bb43a90_r9 { std::uint8_t pad, second; };
struct sub_bb43a90_r15 { std::uint8_t pad[8]; std::uint64_t length; std::uint8_t pad18[8]; std::uint64_t capacity; };
struct sub_bb43a90_rax { std::uint8_t bytes[0x60]; };
struct sub_bb43a90_rbp { std::uint8_t bytes[0x368]; };
struct sub_bb43a90_rbx { std::uint8_t pad, byte1; };
struct sub_bb43a90_rsp { std::uint8_t bytes[0x81]; };
#pragma pack(pop)
static_assert(offsetof(sub_bb43a90_rcx,tls_limit)==4);
static_assert(offsetof(sub_bb43a90_rdx,b)==8);
static_assert(offsetof(sub_bb43a90_r15,length)==8);
static_assert(offsetof(sub_bb43a90_r15,capacity)==0x18);
static_assert(sizeof(sub_bb43a90_rax)==0x60);
static_assert(sizeof(sub_bb43a90_rbp)==0x368);
static_assert(offsetof(sub_bb43a90_rbx,byte1)==1);
static_assert(sizeof(sub_bb43a90_rsp)==0x81);
void* __fastcall sub_bb43a90(void*, void*, std::uint16_t, std::uint32_t);
}
