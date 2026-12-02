#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_568ff10_rdx { void* head; void* second; std::uint16_t type; std::uint8_t pad[0x2a]; std::uint16_t descriptorIndex; };
struct sub_568ff10_r8 { std::uint8_t pad[0x40]; void* sentinel; };
struct sub_568ff10_r9 { void* begin; };
struct sub_568ff10_r13 { std::uint64_t first; std::uint64_t second; std::uint8_t third; };
struct sub_568ff10_r15 { void* next; std::uint32_t strong; std::uint32_t weak; std::uint64_t begin; std::uint64_t end; std::uint64_t capacity; std::uint8_t descriptor; std::uint8_t pad[0x677]; void* indexTable; std::uint8_t pad2[0x208]; void* nameTable; };
struct sub_568ff10_rax { void* object; void* destroy; };
struct sub_568ff10_rbp { std::uint64_t savedR8; std::uint64_t savedThis; void* result; void* parent; std::uint64_t cookie; };
struct sub_568ff10_rdi { void* first; void* last; };
struct sub_568ff10_rsi { void* object; std::uint32_t strong; std::uint32_t weak; };
struct sub_568ff10_rsp { std::uint8_t pad[0x80]; std::uint8_t marker; };
#pragma pack(pop)
#define SA(T,F,O) static_assert(offsetof(T,F)==O, #T "::" #F)
SA(sub_568ff10_rdx,head,0); SA(sub_568ff10_rdx,second,8); SA(sub_568ff10_rdx,type,0x10); SA(sub_568ff10_rdx,descriptorIndex,0x3c);
SA(sub_568ff10_r8,sentinel,0x40); SA(sub_568ff10_r9,begin,0);
SA(sub_568ff10_r13,first,0); SA(sub_568ff10_r13,second,8); SA(sub_568ff10_r13,third,0x10);
SA(sub_568ff10_r15,next,0); SA(sub_568ff10_r15,strong,8); SA(sub_568ff10_r15,weak,0xc); SA(sub_568ff10_r15,begin,0x10); SA(sub_568ff10_r15,end,0x18); SA(sub_568ff10_r15,capacity,0x20); SA(sub_568ff10_r15,descriptor,0x28); SA(sub_568ff10_r15,indexTable,0x6a0); SA(sub_568ff10_r15,nameTable,0x8b0);
SA(sub_568ff10_rax,object,0); SA(sub_568ff10_rax,destroy,8);
SA(sub_568ff10_rbp,savedR8,0); SA(sub_568ff10_rbp,savedThis,8); SA(sub_568ff10_rbp,result,0x10); SA(sub_568ff10_rbp,parent,0x18); SA(sub_568ff10_rbp,cookie,0x20);
SA(sub_568ff10_rdi,first,0); SA(sub_568ff10_rdi,last,8); SA(sub_568ff10_rsi,object,0); SA(sub_568ff10_rsi,strong,8); SA(sub_568ff10_rsi,weak,0xc); SA(sub_568ff10_rsp,marker,0x80);
#undef SA
void* sub_568ff10(void* self, void* a1, void* a2, void* a3);
}
