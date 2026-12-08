#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push,1)
struct sub_bcd6df0_rcx { std::uint64_t f0; std::uint32_t f8; std::uint8_t pc[4]; char* f10; std::uint8_t p18[8]; std::uint64_t f20; std::uint64_t f28; std::uint16_t f30; std::uint8_t p32[6]; std::uint64_t f38; std::uint8_t p40[8]; std::uint64_t f48; std::uint64_t f50; std::uint8_t f58,p59[7]; char* f60; std::uint8_t p68[8]; std::uint64_t f70,f78; std::uint8_t f80,p81[7]; char* f88; std::uint8_t p90[8]; std::uint64_t f98,fa0; std::uint8_t pA8[8],fb0,pB1[7],fb8,pB9[0x47]; std::uint32_t f100; std::uint8_t f104; };
struct sub_bcd6df0_rdx { std::uint64_t f0; std::uint32_t f8; std::uint8_t p0c[4]; char* f10; std::uint8_t p18[8]; std::uint64_t f20; std::uint64_t f28; std::uint16_t f30; std::uint8_t p32[6]; char* f38; std::uint8_t p40[0x18],f58,p59[7]; char* f60; std::uint8_t p68[0x18],f80,p81[7]; char* f88; std::uint8_t p90[0x20],fb0,pB1[7]; char* fb8; std::uint8_t pC0[0x38],ff8,pF9[7]; std::uint32_t f100; std::uint8_t f104; };
#pragma pack(pop)
#define C(T,F,O) static_assert(offsetof(T,F)==O,#T #F)
C(sub_bcd6df0_rcx,f0,0); C(sub_bcd6df0_rcx,f8,8); C(sub_bcd6df0_rcx,f10,0x10); C(sub_bcd6df0_rcx,f20,0x20); C(sub_bcd6df0_rcx,f28,0x28); C(sub_bcd6df0_rcx,f30,0x30); C(sub_bcd6df0_rcx,f38,0x38); C(sub_bcd6df0_rcx,f48,0x48); C(sub_bcd6df0_rcx,f50,0x50); C(sub_bcd6df0_rcx,f58,0x58); C(sub_bcd6df0_rcx,f60,0x60); C(sub_bcd6df0_rcx,f70,0x70); C(sub_bcd6df0_rcx,f78,0x78); C(sub_bcd6df0_rcx,f80,0x80); C(sub_bcd6df0_rcx,f88,0x88); C(sub_bcd6df0_rcx,f98,0x98); C(sub_bcd6df0_rcx,fa0,0xa0); C(sub_bcd6df0_rcx,fb0,0xb0); C(sub_bcd6df0_rcx,fb8,0xb8); C(sub_bcd6df0_rcx,f100,0x100); C(sub_bcd6df0_rcx,f104,0x104);
C(sub_bcd6df0_rdx,f0,0); C(sub_bcd6df0_rdx,f8,8); C(sub_bcd6df0_rdx,f10,0x10); C(sub_bcd6df0_rdx,f20,0x20); C(sub_bcd6df0_rdx,f28,0x28); C(sub_bcd6df0_rdx,f30,0x30); C(sub_bcd6df0_rdx,f38,0x38); C(sub_bcd6df0_rdx,f58,0x58); C(sub_bcd6df0_rdx,f60,0x60); C(sub_bcd6df0_rdx,f80,0x80); C(sub_bcd6df0_rdx,f88,0x88); C(sub_bcd6df0_rdx,fb0,0xb0); C(sub_bcd6df0_rdx,fb8,0xb8); C(sub_bcd6df0_rdx,ff8,0xf8); C(sub_bcd6df0_rdx,f100,0x100); C(sub_bcd6df0_rdx,f104,0x104);
#undef C
void* sub_bcd6df0(void*,const void*,void*);
}
