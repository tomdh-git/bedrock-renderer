#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_bc08ac0_rdx { std::uint64_t vtable; std::uint8_t pad08[8]; std::uint16_t name_index; std::uint8_t pad12[0x2a]; std::uint16_t key_index; };
struct sub_bc08ac0_r8 { void* vtable; std::uint8_t pad08[0x38]; void* end; };
struct sub_bc08ac0_r9 { void* next; std::uint8_t pad08[8]; std::uint64_t begin; void* end; std::uint8_t pad20[8]; std::uint8_t flags; std::uint8_t pad29[0x677]; std::uint64_t name_map; std::uint8_t pad6a8[0x208]; std::uint64_t key_map; };
struct sub_bc08ac0_r12 { std::uint64_t begin; std::uint64_t finish; std::uint64_t fields[2]; std::uint64_t capacity; };
struct sub_bc08ac0_r15 { void* vtable; volatile std::uint32_t strong; volatile std::uint32_t weak; };
struct sub_bc08ac0_rax { void* object; std::uint64_t f8; };
struct sub_bc08ac0_rbp { std::uint64_t local0, self, arg2, result, sentinel; };
struct sub_bc08ac0_rdi { std::uint64_t begin, end; };
struct sub_bc08ac0_rsi { void* vtable; volatile std::uint32_t strong, weak; };
struct sub_bc08ac0_rsp { std::uint8_t pad[0x80]; std::uint8_t marker; };
#pragma pack(pop)
#define LIFT_ASSERT(T,F,O) static_assert(offsetof(T,F)==O, #T "." #F)
LIFT_ASSERT(sub_bc08ac0_rdx,vtable,0); LIFT_ASSERT(sub_bc08ac0_rdx,name_index,0x10); LIFT_ASSERT(sub_bc08ac0_rdx,key_index,0x3c);
LIFT_ASSERT(sub_bc08ac0_r8,vtable,0); LIFT_ASSERT(sub_bc08ac0_r8,end,0x40);
LIFT_ASSERT(sub_bc08ac0_r9,next,0); LIFT_ASSERT(sub_bc08ac0_r9,begin,0x10); LIFT_ASSERT(sub_bc08ac0_r9,end,0x18); LIFT_ASSERT(sub_bc08ac0_r9,flags,0x28); LIFT_ASSERT(sub_bc08ac0_r9,name_map,0x6a0); LIFT_ASSERT(sub_bc08ac0_r9,key_map,0x8b0);
LIFT_ASSERT(sub_bc08ac0_r12,begin,0); LIFT_ASSERT(sub_bc08ac0_r12,finish,8); LIFT_ASSERT(sub_bc08ac0_r12,fields,0x10); LIFT_ASSERT(sub_bc08ac0_r12,capacity,0x20);
LIFT_ASSERT(sub_bc08ac0_r15,vtable,0); LIFT_ASSERT(sub_bc08ac0_r15,strong,8); LIFT_ASSERT(sub_bc08ac0_r15,weak,0xc);
LIFT_ASSERT(sub_bc08ac0_rax,object,0); LIFT_ASSERT(sub_bc08ac0_rax,f8,8);
LIFT_ASSERT(sub_bc08ac0_rbp,local0,0); LIFT_ASSERT(sub_bc08ac0_rbp,self,8); LIFT_ASSERT(sub_bc08ac0_rbp,arg2,0x10); LIFT_ASSERT(sub_bc08ac0_rbp,result,0x18); LIFT_ASSERT(sub_bc08ac0_rbp,sentinel,0x20);
LIFT_ASSERT(sub_bc08ac0_rdi,begin,0); LIFT_ASSERT(sub_bc08ac0_rdi,end,8);
LIFT_ASSERT(sub_bc08ac0_rsi,vtable,0); LIFT_ASSERT(sub_bc08ac0_rsi,strong,8); LIFT_ASSERT(sub_bc08ac0_rsi,weak,0xc);
LIFT_ASSERT(sub_bc08ac0_rsp,marker,0x80);
#undef LIFT_ASSERT
void* sub_bc08ac0(void* self, void* a1, void* a2, void* a3);
}
