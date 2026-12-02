#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push, 1)
struct sub_6638020_rcx {
 float f0; float f4; std::uint8_t f8; std::uint8_t pad9[3]; float fc; float f10; std::uint8_t f14; std::uint8_t pad15[3]; std::uint8_t pad18[8]; float f20; std::uint8_t pad24[4]; std::uint64_t f28; std::uint8_t f30[0x640];
 double f670; std::uint64_t f678; float* f680; float* f688; float* f690; std::uint8_t pad698[0x38]; void* f6d0; float f6d8; std::uint8_t pad6dc[8]; float f6e4; std::uint8_t pad6e8[4]; float f6ec; float f6f0; float f6f4; std::uint8_t f6f8; std::uint8_t pad6f9[3]; std::uint8_t f6fc; std::uint8_t pad6fd[3]; std::uint8_t f700; std::uint8_t pad701[3]; float f704; std::uint8_t pad708[4]; float f70c; float f710; std::uint32_t f714; std::uint32_t f718; std::uint8_t pad71c[8]; float f724; std::int32_t f728; std::uint8_t f72c; std::uint8_t f72d; std::uint8_t pad72e[2]; float f730; float f734; float f738; float f73c; std::uint8_t pad740[4]; float f744; std::uint8_t f748; std::uint8_t pad749[3]; float f74c; float f750;
};
#pragma pack(pop)
static_assert(offsetof(sub_6638020_rcx,f0)==0x0);
static_assert(offsetof(sub_6638020_rcx,f4)==0x4);
static_assert(offsetof(sub_6638020_rcx,f8)==0x8);
static_assert(offsetof(sub_6638020_rcx,fc)==0xc);
static_assert(offsetof(sub_6638020_rcx,f10)==0x10);
static_assert(offsetof(sub_6638020_rcx,f14)==0x14);
static_assert(offsetof(sub_6638020_rcx,f20)==0x20);
static_assert(offsetof(sub_6638020_rcx,f28)==0x28);
static_assert(offsetof(sub_6638020_rcx,f30)==0x30);
static_assert(offsetof(sub_6638020_rcx,f670)==0x670);
static_assert(offsetof(sub_6638020_rcx,f678)==0x678);
static_assert(offsetof(sub_6638020_rcx,f680)==0x680);
static_assert(offsetof(sub_6638020_rcx,f688)==0x688);
static_assert(offsetof(sub_6638020_rcx,f690)==0x690);
static_assert(offsetof(sub_6638020_rcx,f6d0)==0x6d0);
static_assert(offsetof(sub_6638020_rcx,f6d8)==0x6d8);
static_assert(offsetof(sub_6638020_rcx,f6e4)==0x6e4);
static_assert(offsetof(sub_6638020_rcx,f6ec)==0x6ec);
static_assert(offsetof(sub_6638020_rcx,f6f0)==0x6f0);
static_assert(offsetof(sub_6638020_rcx,f6f4)==0x6f4);
static_assert(offsetof(sub_6638020_rcx,f6f8)==0x6f8);
static_assert(offsetof(sub_6638020_rcx,f6fc)==0x6fc);
static_assert(offsetof(sub_6638020_rcx,f700)==0x700);
static_assert(offsetof(sub_6638020_rcx,f704)==0x704);
static_assert(offsetof(sub_6638020_rcx,f70c)==0x70c);
static_assert(offsetof(sub_6638020_rcx,f710)==0x710);
static_assert(offsetof(sub_6638020_rcx,f714)==0x714);
static_assert(offsetof(sub_6638020_rcx,f718)==0x718);
static_assert(offsetof(sub_6638020_rcx,f724)==0x724);
static_assert(offsetof(sub_6638020_rcx,f728)==0x728);
static_assert(offsetof(sub_6638020_rcx,f72c)==0x72c);
static_assert(offsetof(sub_6638020_rcx,f72d)==0x72d);
static_assert(offsetof(sub_6638020_rcx,f730)==0x730);
static_assert(offsetof(sub_6638020_rcx,f734)==0x734);
static_assert(offsetof(sub_6638020_rcx,f738)==0x738);
static_assert(offsetof(sub_6638020_rcx,f73c)==0x73c);
static_assert(offsetof(sub_6638020_rcx,f744)==0x744);
static_assert(offsetof(sub_6638020_rcx,f748)==0x748);
static_assert(offsetof(sub_6638020_rcx,f74c)==0x74c);
static_assert(offsetof(sub_6638020_rcx,f750)==0x750);
void sub_6638020(sub_6638020_rcx*, float, float, float);
}
