#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace native::helpers {
struct sub_67e2540_rcx { std::uint64_t f0; std::uint8_t pad08[8]; std::uint64_t f10; };
struct sub_67e2540_rdx { void* f0; void* f8; std::uint8_t pad10[0x38]; void* f48; };
struct sub_67e2540_r8 { void* f0[2]; std::uint64_t f10; };
struct sub_67e2540_r12 { std::uint64_t f0[2]; std::uint32_t f10; };
struct sub_67e2540_r13 {
 std::uint64_t f0[2]; std::uint64_t f10[2]; float f20, f24; std::uint64_t f28[2], f38[2]; std::uint8_t pad48[0x38]; std::uint64_t f80;
 std::uint8_t pad88[0x500]; std::uint64_t f588, f590, f598;
 std::uint8_t pad5a0[0x78]; std::uint32_t f618; std::uint8_t pad61c[4]; std::uint64_t f620, f628;
 std::uint8_t pad630[0x18]; std::uint64_t f648, f650; std::uint8_t pad658[0x50];
 std::uint64_t f6a8, f6b0, f6b8, f6c0, f6c8, f6d0;
 std::uint8_t pad6d8[0x78]; std::uint64_t f750, f758, f760, f768, f770, f778, f780, f788;
 std::uint8_t pad790[0xc8]; std::uint64_t f858, f860, f868, f870, f878, f880, f888, f890, f898, f8a0, f8a8, f8b0;
};
struct sub_67e2540_r15 { std::uint64_t f0[2]; std::uint32_t f10; std::uint8_t f14; float f18[4]; std::uint64_t f28[2], f38[2]; std::uint8_t pad48[0x38]; std::uint64_t f80; };
struct sub_67e2540_rbp { alignas(16) std::uint8_t bytes[0x358]; };
struct sub_67e2540_rsp { std::uint8_t bytes[0x88]; };
static_assert(offsetof(sub_67e2540_r13,f8a8)==0x8a8);
static_assert(offsetof(sub_67e2540_r13,f770)==0x770);
static_assert(offsetof(sub_67e2540_r15,f80)==0x80);
void sub_67e2540(void* self, void* a1, void* a2);
}
