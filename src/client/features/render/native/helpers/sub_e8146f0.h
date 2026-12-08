#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
// Storage descriptor handed to the shared array setter (5th stack argument)
// and also used to reach the wide array header on `self`.
struct sub_e8146f0_rcx {
    std::uint8_t pad0x00[0x10];
    std::uint64_t f10;           // [rbx+0x10] qword write (~-1)
    std::uint32_t f18;           // [rbx+0x18] dword write (0)
    std::uint16_t pad0x1c;       // padding 0x1C-0x1D
    std::uint8_t f1e;            // [rbx+0x1E] byte write (6)
    std::uint8_t f1f;            // [rbx+0x1F] byte write (from element byte 0xB0)
    std::uint8_t f20;            // [rbx+0x20] byte write (from element byte 0xB1)
    std::uint8_t pad0x21;
    std::uint16_t f22;           // [rbx+0x22] word write (from element word 0xA4)
    std::uint16_t f24;           // [rbx+0x24] word write (0x100)
    std::uint8_t f26;            // [rbx+0x26] byte write (1)
    std::uint8_t pad0x27[0xC96151];  // 0x27 to 0xC96177
    void* fc96178;               // [rbx+0xC96178] qword read (paged backing store)
    std::uint8_t pad0xc96180[0x10]; // 0xC96180 to 0xC9618F
    std::uint8_t fc96190;        // [rbx+0xC96190] byte read (guarded-array flag)
};
#pragma pack(pop)

#pragma pack(push, 1)
// One 0xB8-byte element of the wide array.
struct sub_e8146f0_element {
    std::uint64_t f0;            // [rdi+0x00] qword write (ctx)
    std::uint64_t f8[2];         // [rdi+0x08] xmm0 (16 bytes)
    std::uint64_t f18[2];        // [rdi+0x18] xmm1 (16 bytes)
    std::uint64_t f28[2];        // [rdi+0x28] xmm2 (16 bytes)
    std::uint64_t f38;           // [rdi+0x38] qword write (from [rsp+0x50])
    std::uint32_t f40;           // [rdi+0x40] dword write (cmov result)
    std::uint32_t f44;           // [rdi+0x44] dword write (4 or 5)
    std::uint32_t f48;           // [rdi+0x48] dword write (0x1688)
    std::uint8_t pad0x4c[0x4];   // 0x4C-0x4F
    std::uint32_t f50;           // [rdi+0x50] dword write (0)
    std::uint32_t f54;           // [rdi+0x54] dword write (element byte 0xB1)
    std::uint32_t f58;           // [rdi+0x58] dword write (0)
    std::uint32_t f5c;           // [rdi+0x5C] dword write (movd xmm0)
    std::uint64_t f60;           // [rdi+0x60] qword write (0)
    std::uint32_t f68;           // [rdi+0x68] dword write (from [rsp+0x40])
    std::uint32_t f6c;           // [rdi+0x6C] dword write (ecx = f44)
    std::uint64_t f70;           // [rdi+0x70] qword write (0)
    std::uint32_t f78;           // [rdi+0x78] dword write (ecx = fa4 when >=2)
    std::uint32_t f7c;           // [rdi+0x7C] dword write (0)
    std::uint8_t pad0x80[0x18];  // 0x80-0x97
    std::uint32_t f98;           // [rdi+0x98] dword write/read (|= edx, or byte 0x9B -> bit 30)
    std::uint32_t f9c;           // [rdi+0x9C] dword write (from [rsp+0x30])
    std::uint32_t fa0;           // [rdi+0xA0] dword write (from [rsp+0x38])
    std::uint32_t fa4;           // [rdi+0xA4] dword write (from movzx word [rsp+0x3C])
    std::uint32_t fa8;           // [rdi+0xA8] dword write (same as fa4)
    std::uint8_t pad0xac[0x2];   // 0xAC-0xAD
    std::uint8_t fae;            // [rdi+0xAE] byte write (0)
    std::uint8_t faf;            // [rdi+0xAF] byte write (al)
    std::uint8_t fb0;            // [rdi+0xB0] byte write (al)
    std::uint8_t fb1;            // [rdi+0xB1] byte write (from [rsp+0x3E])
    std::uint8_t pad0xb2[0x6];   // 0xB2-0xB7, size 0xB8
};
#pragma pack(pop)

static_assert(sizeof(void*) == 8, "x64");
static_assert(offsetof(sub_e8146f0_rcx, f10) == 0x10);
static_assert(offsetof(sub_e8146f0_rcx, f18) == 0x18);
static_assert(offsetof(sub_e8146f0_rcx, f1e) == 0x1E);
static_assert(offsetof(sub_e8146f0_rcx, f1f) == 0x1F);
static_assert(offsetof(sub_e8146f0_rcx, f20) == 0x20);
static_assert(offsetof(sub_e8146f0_rcx, f22) == 0x22);
static_assert(offsetof(sub_e8146f0_rcx, f24) == 0x24);
static_assert(offsetof(sub_e8146f0_rcx, f26) == 0x26);
static_assert(offsetof(sub_e8146f0_rcx, fc96178) == 0xC96178);
static_assert(offsetof(sub_e8146f0_rcx, fc96190) == 0xC96190);

static_assert(offsetof(sub_e8146f0_element, f0) == 0x00);
static_assert(offsetof(sub_e8146f0_element, f8) == 0x08);
static_assert(offsetof(sub_e8146f0_element, f18) == 0x18);
static_assert(offsetof(sub_e8146f0_element, f28) == 0x28);
static_assert(offsetof(sub_e8146f0_element, f38) == 0x38);
static_assert(offsetof(sub_e8146f0_element, f40) == 0x40);
static_assert(offsetof(sub_e8146f0_element, f44) == 0x44);
static_assert(offsetof(sub_e8146f0_element, f48) == 0x48);
static_assert(offsetof(sub_e8146f0_element, f50) == 0x50);
static_assert(offsetof(sub_e8146f0_element, f54) == 0x54);
static_assert(offsetof(sub_e8146f0_element, f58) == 0x58);
static_assert(offsetof(sub_e8146f0_element, f5c) == 0x5C);
static_assert(offsetof(sub_e8146f0_element, f60) == 0x60);
static_assert(offsetof(sub_e8146f0_element, f68) == 0x68);
static_assert(offsetof(sub_e8146f0_element, f6c) == 0x6C);
static_assert(offsetof(sub_e8146f0_element, f70) == 0x70);
static_assert(offsetof(sub_e8146f0_element, f78) == 0x78);
static_assert(offsetof(sub_e8146f0_element, f7c) == 0x7C);
static_assert(offsetof(sub_e8146f0_element, f98) == 0x98);
static_assert(offsetof(sub_e8146f0_element, f9c) == 0x9C);
static_assert(offsetof(sub_e8146f0_element, fa0) == 0xA0);
static_assert(offsetof(sub_e8146f0_element, fa4) == 0xA4);
static_assert(offsetof(sub_e8146f0_element, fa8) == 0xA8);
static_assert(offsetof(sub_e8146f0_element, fae) == 0xAE);
static_assert(offsetof(sub_e8146f0_element, faf) == 0xAF);
static_assert(offsetof(sub_e8146f0_element, fb0) == 0xB0);
static_assert(offsetof(sub_e8146f0_element, fb1) == 0xB1);
static_assert(sizeof(sub_e8146f0_element) == 0xB8);

extern "C" void sub_45eb90(void* ctx, void* out_buf);
extern "C" void sub_ebce430(void* dst, std::uint32_t zero, std::uint32_t size);
extern "C" void sub_e951550(void* cookie);

void sub_e8146f0(void* self, std::uint16_t idx, std::uint64_t /*a2*/, void* ctx);

} // namespace native::helpers
