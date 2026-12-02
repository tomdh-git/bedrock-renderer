#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_67a8e20_rcx { std::uint64_t object; std::uint8_t pad[8]; std::uint64_t offset10; };
struct sub_67a8e20_rdx { void* object; void* data; std::uint8_t pad[0x38]; std::uint64_t slot48; };
struct sub_67a8e20_r8 { void* begin; void* end; std::uint64_t capacity; };
struct sub_67a8e20_r12 { std::uint64_t object; std::uint64_t vtable; std::uint32_t field10; };
struct sub_67a8e20_r13 {
 std::uint64_t first[2]; float values[2]; float value20, value24; std::uint64_t payload[4]; std::uint8_t pad48[0x40]; std::uint64_t field80; std::uint8_t pad88[0x508];
 std::uint64_t vec590; std::uint8_t pad598[0xb0]; std::uint64_t vec648; std::uint32_t end650; std::uint8_t pad654[0x54];
 std::uint32_t begin6a8; std::uint8_t pad6ac[4]; std::uint64_t cur6b0; std::uint64_t end6b8; std::uint32_t begin6c0; std::uint8_t pad6c4[4]; std::uint64_t cur6c8,end6d0;
 std::uint8_t pad6d8[0x78]; std::uint64_t begin750; std::uint64_t cur758,end760,begin768,cur770,end778,begin780; std::uint32_t end788; std::uint8_t pad78c[0xfc];
 std::uint32_t begin888; std::uint8_t pad88c[4]; std::uint64_t cur890,end898,begin8a0,cur8a8,end8b0;
};
struct sub_67a8e20_r15 { std::uint64_t first[2]; std::uint32_t field10; std::uint8_t field14; float values[4]; std::uint64_t payload[4]; std::uint8_t pad48[0x38]; std::uint64_t field80; };
struct sub_67a8e20_rbp { std::uint8_t bytes[0x348]; };
struct sub_67a8e20_rsi { std::uint8_t pad[8]; std::uint64_t field8; std::uint8_t bytes[0x188]; std::uint16_t field190; };
struct sub_67a8e20_rsp { std::uint8_t pad[0x20]; std::uint32_t field20; };
#pragma pack(pop)
static_assert(offsetof(sub_67a8e20_r13,vec590)==0x590);
static_assert(offsetof(sub_67a8e20_r13,vec648)==0x648);
static_assert(offsetof(sub_67a8e20_r13,cur770)==0x770);
static_assert(offsetof(sub_67a8e20_r13,begin888)==0x888);
static_assert(offsetof(sub_67a8e20_r13,cur8a8)==0x8a8);
static_assert(sizeof(sub_67a8e20_rbp)>=0x348);
std::uintptr_t sub_67a8e20(void* self, void* input, void* output);
}
