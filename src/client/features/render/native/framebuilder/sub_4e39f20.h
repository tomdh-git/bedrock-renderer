#pragma once


// sub_668d350 (RenderSkinnedMeshDescription + its constructor declaration).
#include "client/features/render/native/framebuilder/sub_668d350.h"

namespace native::helpers {

// Lift-set callees (exact linkage per the real headers in src/.../helpers/).
// sub_4e36150 is extern "C" (C linkage) in sub_4e36150.h; the rest are C++ linkage.
extern "C" void* sub_4e36150(void* a1, void* a2, void* a3, void* a4);
uintptr_t sub_4e8eb00(void* self);
bool sub_39a7d40(void* self, void* out, void* src);
void sub_77a2500(void* a1, void* a2, void* a3);
void* sub_e935700(void* a0, std::uint32_t a1);
uintptr_t sub_2fe330(void* a0, void* a1, std::uint8_t a2, void* a3);

} // namespace native::helpers

namespace native {
void sub_4dfb470(void* a0);
}

// Callees outside the lift set (0x78ed0, 0x1166e0, 0xe935740, 0xe938cb0, 0xe938d70).
// They are not in docs/data/native_boundary.tsv and have no native_functions.tsv row,
// so they are called through these forward declarations rather than a boundary wrapper.
// UNRESOLVED CALL = none  (every call site below is resolved via one of the above decls).
void sub_78ed0();
void sub_1166e0();
void sub_e935740(void* rcx);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);

// Layout constants for the 'this' object (base register r12/rsi saved copy).
// Offsets observed from instruction operands in [0x4e39f20, 0x4e3a8cf).
#pragma pack(push, 1)
struct sub_4e39f20_this {
    void* f00;           // +0x00: qword, R at 0x4e39fa3, cmp with +0x08
    void* f08;           // +0x08: qword, R at 0x4e39fa7, W at 0x4e3a8c0
    std::uint8_t pad0x10[0x8];
    void* f18;           // +0x18: qword, R at 0x4e39fbc (lea &r12+0x18 passed to sub_4e36150)
    std::uint8_t pad0x20[0xA0];
    void* fC0;           // +0xC0: qword, 0x60-stride render-object array base, R at 0x4e3a0f6
    std::uint8_t pad0xC8[0x10];
    void* fD8;           // +0xD8: qword, R at 0x4e3a0e8
    std::uint8_t pad0xE0[0x10];
    void* fF0;           // +0xF0: qword, R at 0x4e3a103
    std::uint8_t pad0xF8[0x10];
    void* f108;          // +0x108: qword, R at 0x4e3a109
    std::uint8_t pad0x110[0x10];
    void* f120;          // +0x120: qword, R at 0x4e3a2b7
    std::uint8_t pad0x128[0x40];
    void* f168;          // +0x168: qword, R at 0x4e3a7ce (add r12,0x168 -> sub_4e8eb00)
};
#pragma pack(pop)

static_assert(offsetof(sub_4e39f20_this, f00) == 0x00, "sub_4e39f20 this+0x00 field");
static_assert(offsetof(sub_4e39f20_this, f08) == 0x08, "sub_4e39f20 this+0x08 field");
static_assert(offsetof(sub_4e39f20_this, f18) == 0x18, "sub_4e39f20 this+0x18 field");
static_assert(offsetof(sub_4e39f20_this, fC0) == 0xC0, "sub_4e39f20 this+0xC0 field");
static_assert(offsetof(sub_4e39f20_this, fD8) == 0xD8, "sub_4e39f20 this+0xD8 field");
static_assert(offsetof(sub_4e39f20_this, fF0) == 0xF0, "sub_4e39f20 this+0xF0 field");
static_assert(offsetof(sub_4e39f20_this, f108) == 0x108, "sub_4e39f20 this+0x108 field");
static_assert(offsetof(sub_4e39f20_this, f120) == 0x120, "sub_4e39f20 this+0x120 field");
static_assert(offsetof(sub_4e39f20_this, f168) == 0x168, "sub_4e39f20 this+0x168 field");

// Description output object (base register rsi). Only +0x00 and +0x08 are written.
#pragma pack(push, 1)
struct sub_4e39f20_desc {
    void* f00;           // +0x00: qword result pointer, W at 0x4e3a8c0
    std::uint32_t f08;   // +0x08: dword output slot/flag, W at 0x4e3a7ad, 0x4e3a7b3, 0x4e3a8b6
};
#pragma pack(pop)

static_assert(offsetof(sub_4e39f20_desc, f00) == 0x00, "sub_4e39f20 desc+0x00 field");
static_assert(offsetof(sub_4e39f20_desc, f08) == 0x08, "sub_4e39f20 desc+0x08 field");

// Frame slot layout (rbp = rsp + 0x80 after prologue).
namespace sub_4e39f20_frame {
    static constexpr std::ptrdiff_t FS_SLOT_118 = 0x118;
    static constexpr std::ptrdiff_t FS_SLOT_128 = 0x128;
    static constexpr std::ptrdiff_t FS_SLOT_140 = 0x140;
    static constexpr std::ptrdiff_t FS_SLOT_158 = 0x158;
    static constexpr std::ptrdiff_t FS_SLOT_168 = 0x168;
    static constexpr std::ptrdiff_t FS_SLOT_178 = 0x178;
    static constexpr std::ptrdiff_t FS_SLOT_1C8 = 0x1C8;
    static constexpr std::ptrdiff_t FS_SLOT_1D8 = 0x1D8;
    static constexpr std::ptrdiff_t FS_JT_INDEX   = 0x1E0;
    static constexpr std::ptrdiff_t FS_SLOT_320   = 0x320;
    static constexpr std::ptrdiff_t FS_SLOT_310   = 0x310;
    static constexpr std::ptrdiff_t FS_JT_INDEX2  = 0x328;
    static constexpr std::ptrdiff_t FS_SLOT_358   = 0x358;
    static constexpr std::ptrdiff_t FS_SLOT_3B8   = 0x3B8;
    static constexpr std::ptrdiff_t FS_SLOT_3C0   = 0x3C0;
    static constexpr std::ptrdiff_t FS_SLOT_3C8   = 0x3C8;
    static constexpr std::ptrdiff_t FS_SLOT_350   = 0x350;
    static constexpr std::ptrdiff_t FS_SLOT_4F8   = 0x4F8;
    static constexpr std::ptrdiff_t FS_SLOT_4F0   = 0x4F0;
    static constexpr std::ptrdiff_t FS_SLOT_3D8   = 0x3D8;
    static constexpr std::ptrdiff_t FS_SLOT_500   = 0x500;
    static constexpr std::ptrdiff_t FS_SLOT_2B0   = 0x2B0;
    static constexpr std::ptrdiff_t FS_SLOT_240   = 0x240;
    static constexpr std::ptrdiff_t FS_SLOT_250   = 0x250;
    static constexpr std::ptrdiff_t FS_SLOT_260   = 0x260;
    static constexpr std::ptrdiff_t FS_SLOT_270   = 0x270;
    static constexpr std::ptrdiff_t FS_SLOT_39C   = 0x39C;
    static constexpr std::ptrdiff_t FS_SLOT_3A0   = 0x3A0;
    static constexpr std::ptrdiff_t FS_SLOT_3A4   = 0x3A4;
    static constexpr std::ptrdiff_t FS_SLOT_3A8   = 0x3A8;
    static constexpr std::ptrdiff_t FS_SLOT_3AC   = 0x3AC;
    static constexpr std::ptrdiff_t FS_SLOT_3B0   = 0x3B0;
    static constexpr std::ptrdiff_t FS_SLOT_3B4   = 0x3B4;
    static constexpr std::ptrdiff_t FS_SLOT_238   = 0x238;
    static constexpr std::ptrdiff_t FS_SLOT_388   = 0x388;
    static constexpr std::ptrdiff_t FS_SLOT_200   = 0x200;
    static constexpr std::ptrdiff_t FS_SLOT_208   = 0x208;
    static constexpr std::ptrdiff_t FS_SLOT_378   = 0x378;
    static constexpr std::ptrdiff_t FS_SLOT_380   = 0x380;
    static constexpr std::ptrdiff_t FS_SLOT_390   = 0x390;
    static constexpr std::ptrdiff_t FS_SLOT_3D6   = 0x3D6;
    static constexpr std::ptrdiff_t FS_SLOT_348   = 0x348;
    static constexpr std::ptrdiff_t FS_SLOT_340   = 0x340;
    static constexpr std::ptrdiff_t FS_SLOT_330   = 0x330;
    static constexpr std::ptrdiff_t FS_SLOT_338   = 0x338;
    static constexpr std::ptrdiff_t FS_SLOT_360   = 0x360;
    static constexpr std::ptrdiff_t FS_SLOT_28C   = 0x28C;
    static constexpr std::ptrdiff_t FS_SLOT_29C   = 0x29C;
    static constexpr std::ptrdiff_t FS_SLOT_2D8   = 0x2D8;
    static constexpr std::ptrdiff_t FS_SLOT_2E0   = 0x2E0;
    static constexpr std::ptrdiff_t FS_SLOT_2E8   = 0x2E8;
    static constexpr std::ptrdiff_t FS_SLOT_2F0   = 0x2F0;
    static constexpr std::ptrdiff_t FS_SLOT_2F8   = 0x2F8;
    static constexpr std::ptrdiff_t FS_SLOT_300   = 0x300;
    static constexpr std::ptrdiff_t FS_SLOT_308   = 0x308;
    static constexpr std::ptrdiff_t FS_SLOT_328   = 0x328;
    static constexpr std::ptrdiff_t FS_SLOT_3C4   = 0x3C4;
}

// The lifted function.
//   RCX = this object (r12), RDX = description out ptr (rsi), R8 = extra input (rdi),
//   R9 = unused flag (tested only). Returns RAX = description ptr (rsi).
void* sub_4e39f20(void* a0_this, void* a1_desc, void* a2_extra, void* a3_unused);
