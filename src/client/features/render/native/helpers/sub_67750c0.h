#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_67750c0_rcx {
    std::uint8_t pad0[4]; std::uint8_t f04[16]; std::uint32_t f14; std::uint8_t f18; std::uint8_t pad19[3];
    float f1c, f20, f24, f28; std::uint8_t f2c[16]; union { std::uint8_t f3c[16]; struct { std::uint8_t overlap3c[15]; std::uint8_t f4b[16]; }; }; std::uint8_t pad5b; float f5c, f60, f64;
    std::uint8_t pad68[0x40]; std::uint8_t fa8; std::uint8_t pada9[7]; std::uint64_t fb0;
    std::uint8_t padb8[0x78]; std::uint64_t f130; std::uint16_t f138; std::uint8_t pad13a[6];
    std::uint8_t f140[16], f150[16]; std::uint64_t f160, f168, f170; std::uint8_t f178; std::uint8_t pad179[7];
    std::uint8_t f180[16]; std::uint64_t f190;
};
struct sub_67750c0_rdx { std::uint64_t f0[2], f10[2]; float f20; std::uint8_t pad24[4]; std::uint64_t f28[2], f38[2]; std::uint8_t pad48[8]; std::uint64_t f50; };
struct sub_67750c0_r8 { std::uint16_t f0; };
struct sub_67750c0_r9 { std::uint64_t f0, f8; std::uint8_t pad10[0x70]; std::uint64_t f80; };
struct sub_67750c0_rax { std::uint64_t f0[2]; std::uint64_t f10; float f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c; std::uint8_t f40; };
#pragma pack(pop)

#define CHECK(T,F,O) static_assert(offsetof(T,F)==O, #T "::" #F)
CHECK(sub_67750c0_rcx,f04,0x04); CHECK(sub_67750c0_rcx,f14,0x14); CHECK(sub_67750c0_rcx,f18,0x18);
CHECK(sub_67750c0_rcx,f1c,0x1c); CHECK(sub_67750c0_rcx,f20,0x20); CHECK(sub_67750c0_rcx,f24,0x24); CHECK(sub_67750c0_rcx,f28,0x28);
CHECK(sub_67750c0_rcx,f2c,0x2c); CHECK(sub_67750c0_rcx,f3c,0x3c); CHECK(sub_67750c0_rcx,f4b,0x4b); CHECK(sub_67750c0_rcx,f5c,0x5c);
CHECK(sub_67750c0_rcx,f60,0x60); CHECK(sub_67750c0_rcx,f64,0x64); CHECK(sub_67750c0_rcx,fa8,0xa8); CHECK(sub_67750c0_rcx,fb0,0xb0);
CHECK(sub_67750c0_rcx,f130,0x130); CHECK(sub_67750c0_rcx,f138,0x138); CHECK(sub_67750c0_rcx,f140,0x140); CHECK(sub_67750c0_rcx,f150,0x150);
CHECK(sub_67750c0_rcx,f160,0x160); CHECK(sub_67750c0_rcx,f168,0x168); CHECK(sub_67750c0_rcx,f170,0x170); CHECK(sub_67750c0_rcx,f178,0x178); CHECK(sub_67750c0_rcx,f180,0x180); CHECK(sub_67750c0_rcx,f190,0x190);
CHECK(sub_67750c0_rdx,f0,0); CHECK(sub_67750c0_rdx,f10,0x10); CHECK(sub_67750c0_rdx,f20,0x20); CHECK(sub_67750c0_rdx,f28,0x28); CHECK(sub_67750c0_rdx,f38,0x38); CHECK(sub_67750c0_rdx,f50,0x50);
CHECK(sub_67750c0_r8,f0,0); CHECK(sub_67750c0_r9,f0,0); CHECK(sub_67750c0_r9,f8,8); CHECK(sub_67750c0_r9,f80,0x80);
CHECK(sub_67750c0_rax,f0,0); CHECK(sub_67750c0_rax,f10,0x10); CHECK(sub_67750c0_rax,f18,0x18); CHECK(sub_67750c0_rax,f1c,0x1c); CHECK(sub_67750c0_rax,f20,0x20); CHECK(sub_67750c0_rax,f24,0x24); CHECK(sub_67750c0_rax,f28,0x28); CHECK(sub_67750c0_rax,f2c,0x2c); CHECK(sub_67750c0_rax,f30,0x30); CHECK(sub_67750c0_rax,f34,0x34); CHECK(sub_67750c0_rax,f38,0x38); CHECK(sub_67750c0_rax,f3c,0x3c); CHECK(sub_67750c0_rax,f40,0x40);
#undef CHECK

void sub_67750c0(sub_67750c0_rcx* dst, sub_67750c0_rdx* src1, sub_67750c0_r8* src2, sub_67750c0_r9* src3, sub_67750c0_rax* arg5, const void* arg6, const void* arg7);
}
