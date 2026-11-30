#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6776020, reverse-engineered from the disassembly
// of [0x6776020, 0x67762aa), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands. Field f<hex> is at offset 0x<hex>.
// One struct per base register that is dereferenced. The structs are packed so every
// declared field sits exactly at its observed offset; the real object may carry
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.

#pragma pack(push, 1)
struct sub_6776020_rcx {
    std::uint64_t f0[2];   // +0x00 R/W  (0x6776048:W, 0x6776063:W, 0x67760a2:R)
    std::uint64_t f10[2];   // +0x10 R/W  (0x677606e:W, 0x6776085:W, 0x67760aa:R)
    float f20[2];   // +0x20 R/W  (0x677609d:W, 0x67760cf:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding
    std::uint8_t f30;   // +0x30 W  (0x6776095:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding
    std::uint64_t f38[2];   // +0x38 R  (0x67760e9:R)
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding
    std::uint8_t f50;   // +0x50 W  (0x67760ad:W)
    std::uint8_t pad0x51[0x3];   // +0x51..+0x53 padding
    std::uint8_t f54;   // +0x54 W  (0x67760b5:W)
    std::uint8_t pad0x55[0x3];   // +0x55..+0x57 padding
    float f58;   // +0x58 W  (0x67760be:W)
    float f5c;   // +0x5c W  (0x67760c9:W)
    float f60;   // +0x60 W  (0x67760d4:W)
    float f64;   // +0x64 W  (0x67760df:W)
    std::uint64_t f68[2];   // +0x68 W  (0x67760f1:W)
    std::uint64_t f78[2];   // +0x78 W  (0x67760f6:W)
    std::uint8_t pad0x88[0x10];   // +0x88..+0x97 padding
    float f98;   // +0x98 W  (0x6776107:W)
    float f9c;   // +0x9c W  (0x6776115:W)
    float fa0;   // +0xa0 W  (0x6776123:W)
    std::uint8_t pad0xa4[0x4];   // +0xa4..+0xa7 padding
    std::uint8_t fa8;   // +0xa8 W  (0x677612f:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding
    std::uint8_t fb0;   // +0xb0 R  (0x6776136:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6776020_rdx {
    float f0[2];   // +0x00 R/W  (0x6776060:R, 0x6776196:R, 0x677626c:R, 0x6776284:R, 0x677628a:W)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    float f10;   // +0x10 R/W  (0x6776081:R, 0x67761c9:R, 0x6776278:R, 0x677627c:W)
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding
    float f18;   // +0x18 R  (0x6776073:R, 0x6776089:R, 0x67761e3:R)
    std::uint8_t pad0x1c[0x4];   // +0x1c..+0x1f padding
    float f20[2];   // +0x20 R  (0x6776099:R, 0x67761fd:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding
    float f30;   // +0x30 R  (0x6776091:R, 0x6776231:R)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding
    float f38;   // +0x38 R  (0x677624b:R)
    float f3c;   // +0x3c R  (0x6776258:R)
    std::uint8_t f40;   // +0x40 R  (0x677617b:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6776020_r8 {
    std::uint16_t f0;   // +0x00 R  (0x6776168:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding
    std::uint32_t f8;   // +0x08 RW  (0x677607c:RW)
    std::uint8_t pad0x0c[0x11c];   // +0x0c..+0x127 padding
    std::uint8_t f128;   // +0x128 W  (0x6776156:W)
    std::uint8_t pad0x129[0x7];   // +0x129..+0x12f padding
    std::uint8_t f130;   // +0x130 W  (0x677616b:W)
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding
    float f138[2];   // +0x138 W  (0x677619a:W, 0x677626f:W, 0x677628d:W)
    std::uint8_t pad0x140[0x8];   // +0x140..+0x147 padding
    float f148;   // +0x148 W  (0x67761ce:W, 0x6776294:W)
    float f14c;   // +0x14c W  (0x67761db:W)
    float f150;   // +0x150 W  (0x67761e8:W)
    float f154;   // +0x154 W  (0x67761f5:W)
    float f158;   // +0x158 W  (0x6776202:W)
    float f15c;   // +0x15c W  (0x677620f:W)
    float f160;   // +0x160 W  (0x677621c:W)
    float f164;   // +0x164 W  (0x6776229:W)
    float f168;   // +0x168 W  (0x6776236:W)
    float f16c;   // +0x16c W  (0x6776243:W)
    float f170;   // +0x170 W  (0x6776250:W)
    float f174;   // +0x174 W  (0x677625d:W)
    std::uint8_t f178;   // +0x178 W  (0x6776173:W, 0x677629b:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6776020_r9 {
    std::uint64_t f0;   // +0x00 R  (0x677612c:R)
    std::uint8_t f8;   // +0x08 R  (0x677613d:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding
    std::uint64_t f80;   // +0x80 R/W  (0x677614b:R, 0x677615d:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6776020_rax {
    float f0;   // +0x00 R  (0x6776103:R)
    float f4;   // +0x04 R  (0x6776110:R)
    float f8;   // +0x08 R/RW  (0x6776054:RW, 0x677611e:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6776020_rbp {
    std::uint64_t f0;   // +0x00 W  (0x677602d:W)
    std::uint8_t pad0x08[0x48];   // +0x08..+0x4f padding
    std::uint64_t f50;   // +0x50 R  (0x677605c:R)
    std::uint64_t f58;   // +0x58 R  (0x6776058:R)
    void* f60;   // +0x60 R  (0x6776041:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6776020_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding
    std::uint8_t f30;   // +0x30 R  (0x6776028:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_6776020_rcx, f0) == 0x0, "sub_0x6776020 rcx+0x0 field");
static_assert(offsetof(sub_6776020_rcx, f10) == 0x10, "sub_0x6776020 rcx+0x10 field");
static_assert(offsetof(sub_6776020_rcx, f20) == 0x20, "sub_0x6776020 rcx+0x20 field");
static_assert(offsetof(sub_6776020_rcx, f30) == 0x30, "sub_0x6776020 rcx+0x30 field");
static_assert(offsetof(sub_6776020_rcx, f38) == 0x38, "sub_0x6776020 rcx+0x38 field");
static_assert(offsetof(sub_6776020_rcx, f50) == 0x50, "sub_0x6776020 rcx+0x50 field");
static_assert(offsetof(sub_6776020_rcx, f54) == 0x54, "sub_0x6776020 rcx+0x54 field");
static_assert(offsetof(sub_6776020_rcx, f58) == 0x58, "sub_0x6776020 rcx+0x58 field");
static_assert(offsetof(sub_6776020_rcx, f5c) == 0x5c, "sub_0x6776020 rcx+0x5c field");
static_assert(offsetof(sub_6776020_rcx, f60) == 0x60, "sub_0x6776020 rcx+0x60 field");
static_assert(offsetof(sub_6776020_rcx, f64) == 0x64, "sub_0x6776020 rcx+0x64 field");
static_assert(offsetof(sub_6776020_rcx, f68) == 0x68, "sub_0x6776020 rcx+0x68 field");
static_assert(offsetof(sub_6776020_rcx, f78) == 0x78, "sub_0x6776020 rcx+0x78 field");
static_assert(offsetof(sub_6776020_rcx, f98) == 0x98, "sub_0x6776020 rcx+0x98 field");
static_assert(offsetof(sub_6776020_rcx, f9c) == 0x9c, "sub_0x6776020 rcx+0x9c field");
static_assert(offsetof(sub_6776020_rcx, fa0) == 0xa0, "sub_0x6776020 rcx+0xa0 field");
static_assert(offsetof(sub_6776020_rcx, fa8) == 0xa8, "sub_0x6776020 rcx+0xa8 field");
static_assert(offsetof(sub_6776020_rcx, fb0) == 0xb0, "sub_0x6776020 rcx+0xb0 field");
static_assert(sizeof(sub_6776020_rcx) >= 0xb1, "sub_0x6776020 rcx sizeof lower bound");

static_assert(offsetof(sub_6776020_rdx, f0) == 0x0, "sub_0x6776020 rdx+0x0 field");
static_assert(offsetof(sub_6776020_rdx, f10) == 0x10, "sub_0x6776020 rdx+0x10 field");
static_assert(offsetof(sub_6776020_rdx, f18) == 0x18, "sub_0x6776020 rdx+0x18 field");
static_assert(offsetof(sub_6776020_rdx, f20) == 0x20, "sub_0x6776020 rdx+0x20 field");
static_assert(offsetof(sub_6776020_rdx, f30) == 0x30, "sub_0x6776020 rdx+0x30 field");
static_assert(offsetof(sub_6776020_rdx, f38) == 0x38, "sub_0x6776020 rdx+0x38 field");
static_assert(offsetof(sub_6776020_rdx, f3c) == 0x3c, "sub_0x6776020 rdx+0x3c field");
static_assert(offsetof(sub_6776020_rdx, f40) == 0x40, "sub_0x6776020 rdx+0x40 field");
static_assert(sizeof(sub_6776020_rdx) >= 0x41, "sub_0x6776020 rdx sizeof lower bound");

static_assert(offsetof(sub_6776020_r8, f0) == 0x0, "sub_0x6776020 r8+0x0 field");
static_assert(offsetof(sub_6776020_r8, f8) == 0x8, "sub_0x6776020 r8+0x8 field");
static_assert(offsetof(sub_6776020_r8, f128) == 0x128, "sub_0x6776020 r8+0x128 field");
static_assert(offsetof(sub_6776020_r8, f130) == 0x130, "sub_0x6776020 r8+0x130 field");
static_assert(offsetof(sub_6776020_r8, f138) == 0x138, "sub_0x6776020 r8+0x138 field");
static_assert(offsetof(sub_6776020_r8, f148) == 0x148, "sub_0x6776020 r8+0x148 field");
static_assert(offsetof(sub_6776020_r8, f14c) == 0x14c, "sub_0x6776020 r8+0x14c field");
static_assert(offsetof(sub_6776020_r8, f150) == 0x150, "sub_0x6776020 r8+0x150 field");
static_assert(offsetof(sub_6776020_r8, f154) == 0x154, "sub_0x6776020 r8+0x154 field");
static_assert(offsetof(sub_6776020_r8, f158) == 0x158, "sub_0x6776020 r8+0x158 field");
static_assert(offsetof(sub_6776020_r8, f15c) == 0x15c, "sub_0x6776020 r8+0x15c field");
static_assert(offsetof(sub_6776020_r8, f160) == 0x160, "sub_0x6776020 r8+0x160 field");
static_assert(offsetof(sub_6776020_r8, f164) == 0x164, "sub_0x6776020 r8+0x164 field");
static_assert(offsetof(sub_6776020_r8, f168) == 0x168, "sub_0x6776020 r8+0x168 field");
static_assert(offsetof(sub_6776020_r8, f16c) == 0x16c, "sub_0x6776020 r8+0x16c field");
static_assert(offsetof(sub_6776020_r8, f170) == 0x170, "sub_0x6776020 r8+0x170 field");
static_assert(offsetof(sub_6776020_r8, f174) == 0x174, "sub_0x6776020 r8+0x174 field");
static_assert(offsetof(sub_6776020_r8, f178) == 0x178, "sub_0x6776020 r8+0x178 field");
static_assert(sizeof(sub_6776020_r8) >= 0x179, "sub_0x6776020 r8 sizeof lower bound");

static_assert(offsetof(sub_6776020_r9, f0) == 0x0, "sub_0x6776020 r9+0x0 field");
static_assert(offsetof(sub_6776020_r9, f8) == 0x8, "sub_0x6776020 r9+0x8 field");
static_assert(offsetof(sub_6776020_r9, f80) == 0x80, "sub_0x6776020 r9+0x80 field");
static_assert(sizeof(sub_6776020_r9) >= 0x88, "sub_0x6776020 r9 sizeof lower bound");

static_assert(offsetof(sub_6776020_rax, f0) == 0x0, "sub_0x6776020 rax+0x0 field");
static_assert(offsetof(sub_6776020_rax, f4) == 0x4, "sub_0x6776020 rax+0x4 field");
static_assert(offsetof(sub_6776020_rax, f8) == 0x8, "sub_0x6776020 rax+0x8 field");
static_assert(sizeof(sub_6776020_rax) >= 0xc, "sub_0x6776020 rax sizeof lower bound");

static_assert(offsetof(sub_6776020_rbp, f0) == 0x0, "sub_0x6776020 rbp+0x0 field");
static_assert(offsetof(sub_6776020_rbp, f50) == 0x50, "sub_0x6776020 rbp+0x50 field");
static_assert(offsetof(sub_6776020_rbp, f58) == 0x58, "sub_0x6776020 rbp+0x58 field");
static_assert(offsetof(sub_6776020_rbp, f60) == 0x60, "sub_0x6776020 rbp+0x60 field");
static_assert(sizeof(sub_6776020_rbp) >= 0x68, "sub_0x6776020 rbp sizeof lower bound");

static_assert(offsetof(sub_6776020_rsp, f30) == 0x30, "sub_0x6776020 rsp+0x30 field");
static_assert(sizeof(sub_6776020_rsp) >= 0x31, "sub_0x6776020 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): seven pointer arguments (rcx,rdx,r8,r9 plus three
// stack slots at [entry_rsp+0x28,+0x30,+0x38]); returns the destination pointer (a1).
// 0x6776020  push rbp; 0x6776021  push rsi; 0x6776022  push rdi; 0x6776023  push rbx
void* sub_6776020(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);

} // namespace native::helpers