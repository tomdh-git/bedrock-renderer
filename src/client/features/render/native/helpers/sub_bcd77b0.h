// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0
#pragma once

#include "client/features/render/native/Lift.h"

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native {
namespace helpers {

// Forward declarations for callees in the lift set
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
void sub_eec5870(void* rcx, int edx);
void sub_9bd2e0(void* rcx);
void sub_5698290(void* rcx, void* rdx, void* r8);
void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx, void* rdx, uint32_t r8d);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_bc9c990(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40, void* rsp48);
std::uint64_t sub_19932c0(const void* rcx, std::size_t rdx, std::uint64_t r8);
void sub_56b8630(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
void sub_56c9080(void* rcx, void* rdx, void* r8, void* r9, void* rsp20);
void sub_568ad40(void* rcx, void* rdx);
void sub_56c9fc0(void* rcx, void* rdx);
void sub_568c420(void* rcx, void* rdx);
void sub_5693a80(void* rcx, void* rdx);
void sub_56ca5e0(void* rcx, void* rdx, void* r8, void* r9);
std::uintptr_t sub_eec6de0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
std::uintptr_t sub_eec6ec0(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8);
std::uintptr_t sub_56c9570(void* rcx);
std::uintptr_t sub_56c9740(void* rcx);
std::uintptr_t sub_568c640(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
std::uintptr_t sub_5668ac0(void* rcx, void* rdx, void* r8);
std::uintptr_t sub_56d5810(void* rcx);
std::uintptr_t sub_9bd3c0(void* rcx);

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    void sub_73150(void* rcx);
    void sub_75720();
    void sub_75740();
    void sub_78ed0();
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9);
    void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
    void sub_2679a0(void* rcx, void* r8);
    void sub_9bc830(void* rcx, int edx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_76a8a0(void* rcx, void* rdx);
}

// Game data RVAs
constexpr std::uintptr_t kData12AE2960 = 0x12AE2960;
constexpr std::uintptr_t kData12AE2970 = 0x12AE2970;
constexpr std::uintptr_t kData12AE2978 = 0x12AE2978;
constexpr std::uintptr_t kData12AE2988 = 0x12AE2988;
constexpr std::uintptr_t kData12AE2990 = 0x12AE2990;
constexpr std::uintptr_t kData12AE2998 = 0x12AE2998;
constexpr std::uintptr_t kData12AE29A0 = 0x12AE29A0;
constexpr std::uintptr_t kData12AE29A8 = 0x12AE29A8;
constexpr std::uintptr_t kData12AE29B0 = 0x12AE29B0;
constexpr std::uintptr_t kData12AE29B8 = 0x12AE29B8;
constexpr std::uintptr_t kData12AE29C0 = 0x12AE29C0;
constexpr std::uintptr_t kData12AE29C8 = 0x12AE29C8;
constexpr std::uintptr_t kData12AE29D0 = 0x12AE29D0;
constexpr std::uintptr_t kData12AE29D8 = 0x12AE29D8;
constexpr std::uintptr_t kData12AE29E0 = 0x12AE29E0;
constexpr std::uintptr_t kData12AE29E8 = 0x12AE29E8;
constexpr std::uintptr_t kData128767C8 = 0x128767C8;
constexpr std::uintptr_t kData128C1A5A = 0x128C1A5A;
constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8;
constexpr std::uintptr_t kDataF083590  = 0xF083590;
constexpr std::uintptr_t kDataF0EA4C0  = 0xF0EA4C0;
constexpr std::uintptr_t kDataF25C080  = 0xF25C080;
constexpr std::uintptr_t kDataF25C7F0  = 0xF25C7F0;
constexpr std::uintptr_t kDataF44C140  = 0xF44C140;
constexpr std::uintptr_t kDataF44C170  = 0xF44C170;
constexpr std::uintptr_t kDataF44C1A0  = 0xF44C1A0;
constexpr std::uintptr_t kDataF44C1B0  = 0xF44C1B0;
constexpr std::uintptr_t kDataF539A84  = 0xF539A84;
constexpr std::uintptr_t kDataF53F567  = 0xF53F567;
constexpr std::uintptr_t kDataF53F575  = 0xF53F575;
constexpr std::uintptr_t kDataF56E955  = 0xF56E955;
constexpr std::uintptr_t kDataF56E968  = 0xF56E968;
constexpr std::uintptr_t kDataF595D82  = 0xF595D82;
constexpr std::uintptr_t kDataF5A71DC  = 0xF5A71DC;
constexpr std::uintptr_t kDataF5A71E3  = 0xF5A71E3;
constexpr std::uintptr_t kDataEFD3400  = 0xEFD3400;
constexpr std::uintptr_t kDataF99FFA0  = 0xF99FFA0;
constexpr std::uintptr_t kFailHandlerSlot = 0xF9A8C78;

// Read-only string literals in the game image
constexpr std::uintptr_t kStrColor0          = 0xF7E41CA; // "Color0"
constexpr std::uintptr_t kStrCubemapTransfer = 0xF56E968; // "CubemapTransfer"
constexpr std::uintptr_t kStrCoreScreenBlit  = 0xF539A84; // "Core/Screen/Blit"
constexpr std::uintptr_t kStrCurrentMip      = 0xF57D68B; // "CurrentMip"
constexpr std::uintptr_t kStrCurrentFace     = 0xF5EA814; // "CurrentFace"
constexpr std::uintptr_t kStrSrcTextureCube  = 0xF5EA99A; // "SrcTextureCube"
constexpr std::uintptr_t kStrDummyUniform    = 0xF5998C8; // "DummyUniform"

// Hash constants
constexpr std::uint64_t kFnvOffset = 0xCBF29CE484222325ull;
constexpr std::uint64_t kFnvPrime  = 0x100000001B3ull;
constexpr std::uint64_t kFnvOffsetBasis = kFnvOffset;
static_assert(kFnvPrime == 0x100000001B3ull, "FNV prime");
static_assert(kFnvOffset == 0xCBF29CE484222325ull, "FNV offset basis");

// Frame layout constants (offsets from rbp)
constexpr std::intptr_t kFrameSize = 0xF88;
constexpr std::intptr_t kRspDelta  = 0x80;

constexpr std::intptr_t kSlotNeg28 = -0x28;
constexpr std::intptr_t kSlotNeg24 = -0x24;
constexpr std::intptr_t kSlotNeg1C = -0x1C;
constexpr std::intptr_t kSlotNeg18 = -0x18;
constexpr std::intptr_t kSlotNeg14 = -0x14;
constexpr std::intptr_t kSlotNeg10 = -0x10;
constexpr std::intptr_t kSlotNeg0C = -0x0C;
constexpr std::intptr_t kSlotNeg08 = -0x08;
constexpr std::intptr_t kSlotNeg04 = -0x04;
constexpr std::intptr_t kSlotP00   = 0x00;
constexpr std::intptr_t kSlotP04   = 0x04;
constexpr std::intptr_t kSlotP08   = 0x08;
constexpr std::intptr_t kSlotP0C   = 0x0C;
constexpr std::intptr_t kSlotP10   = 0x10;
constexpr std::intptr_t kSlotP14   = 0x14;
constexpr std::intptr_t kSlotP18   = 0x18;
constexpr std::intptr_t kSlotP1C   = 0x1C;

constexpr std::intptr_t kSlot0     = 0x000;
constexpr std::intptr_t kSlot2A0   = 0x2A0;
constexpr std::intptr_t kSlot2A8   = 0x2A8;
constexpr std::intptr_t kSlot2AC   = 0x2AC;
constexpr std::intptr_t kSlot2AE   = 0x2AE;
constexpr std::intptr_t kSlot2AF   = 0x2AF;
constexpr std::intptr_t kSlot2B0   = 0x2B0;
constexpr std::intptr_t kSlot2B8   = 0x2B8;
constexpr std::intptr_t kSlot2C0   = 0x2C0;
constexpr std::intptr_t kSlot2C8   = 0x2C8;
constexpr std::intptr_t kSlot2D0   = 0x2D0;
constexpr std::intptr_t kSlot2D8   = 0x2D8;
constexpr std::intptr_t kSlot2E2   = 0x2E2;
constexpr std::intptr_t kSlot300   = 0x300;
constexpr std::intptr_t kSlot318   = 0x318;
constexpr std::intptr_t kSlot320   = 0x320;
constexpr std::intptr_t kSlot588   = 0x588;
constexpr std::intptr_t kSlot5C0   = 0x5C0;
constexpr std::intptr_t kSlot5D0   = 0x5D0;
constexpr std::intptr_t kSlot5E0   = 0x5E0;
constexpr std::intptr_t kSlot5F0   = 0x5F0;
constexpr std::intptr_t kSlot5F8   = 0x5F8;
constexpr std::intptr_t kSlot600   = 0x600;
constexpr std::intptr_t kSlot630   = 0x630;
constexpr std::intptr_t kSlot638   = 0x638;
constexpr std::intptr_t kSlot640   = 0x640;
constexpr std::intptr_t kSlot648   = 0x648;
constexpr std::intptr_t kSlot650   = 0x650;
constexpr std::intptr_t kSlot690   = 0x690;
constexpr std::intptr_t kSlot698   = 0x698;
constexpr std::intptr_t kSlot6A0   = 0x6A0;
constexpr std::intptr_t kSlot6A4   = 0x6A4;
constexpr std::intptr_t kSlot6A8   = 0x6A8;
constexpr std::intptr_t kSlot6B0   = 0x6B0;
constexpr std::intptr_t kSlot6B4   = 0x6B4;
constexpr std::intptr_t kSlot6B8   = 0x6B8;
constexpr std::intptr_t kSlot6C0   = 0x6C0;
constexpr std::intptr_t kSlot6C8   = 0x6C8;
constexpr std::intptr_t kSlot6D0   = 0x6D0;
constexpr std::intptr_t kSlot6DC   = 0x6DC;
constexpr std::intptr_t kSlot6F4   = 0x6F4;
constexpr std::intptr_t kSlot708   = 0x708;
constexpr std::intptr_t kSlot71C   = 0x71C;
constexpr std::intptr_t kSlot720   = 0x720;
constexpr std::intptr_t kSlot728   = 0x728;
constexpr std::intptr_t kSlot730   = 0x730;
constexpr std::intptr_t kSlot748   = 0x748;
constexpr std::intptr_t kSlot75C   = 0x75C;
constexpr std::intptr_t kSlot770   = 0x770;
constexpr std::intptr_t kSlot788   = 0x788;
constexpr std::intptr_t kSlot79C   = 0x79C;
constexpr std::intptr_t kSlot7B0   = 0x7B0;
constexpr std::intptr_t kSlot7C4   = 0x7C4;
constexpr std::intptr_t kSlot7C8   = 0x7C8;
constexpr std::intptr_t kSlot7CC   = 0x7CC;
constexpr std::intptr_t kSlot7D0   = 0x7D0;
constexpr std::intptr_t kSlot7D2   = 0x7D2;
constexpr std::intptr_t kSlot7D4   = 0x7D4;
constexpr std::intptr_t kSlot7D8   = 0x7D8;
constexpr std::intptr_t kSlot7F8   = 0x7F8;
constexpr std::intptr_t kSlot7FC   = 0x7FC;
constexpr std::intptr_t kSlot804   = 0x804;
constexpr std::intptr_t kSlot808   = 0x808;
constexpr std::intptr_t kSlot81A   = 0x81A;
constexpr std::intptr_t kSlot820   = 0x820;
constexpr std::intptr_t kSlot828   = 0x828;
constexpr std::intptr_t kSlot830   = 0x830;
constexpr std::intptr_t kSlot834   = 0x834;
constexpr std::intptr_t kSlot838   = 0x838;
constexpr std::intptr_t kSlot848   = 0x848;
constexpr std::intptr_t kSlot874   = 0x874;
constexpr std::intptr_t kSlot880   = 0x880;
constexpr std::intptr_t kSlot888   = 0x888;
constexpr std::intptr_t kSlot890   = 0x890;
constexpr std::intptr_t kSlot89C   = 0x89C;
constexpr std::intptr_t kSlot8A0   = 0x8A0;
constexpr std::intptr_t kSlot8A8   = 0x8A8;
constexpr std::intptr_t kSlot8B0   = 0x8B0;
constexpr std::intptr_t kSlot8C8   = 0x8C8;
constexpr std::intptr_t kSlot8DC   = 0x8DC;
constexpr std::intptr_t kSlot8F0   = 0x8F0;
constexpr std::intptr_t kSlot908   = 0x908;
constexpr std::intptr_t kSlot91C   = 0x91C;
constexpr std::intptr_t kSlot930   = 0x930;
constexpr std::intptr_t kSlot944   = 0x944;
constexpr std::intptr_t kSlot948   = 0x948;
constexpr std::intptr_t kSlot94C   = 0x94C;
constexpr std::intptr_t kSlot950   = 0x950;
constexpr std::intptr_t kSlot952   = 0x952;
constexpr std::intptr_t kSlot954   = 0x954;
constexpr std::intptr_t kSlot958   = 0x958;
constexpr std::intptr_t kSlot978   = 0x978;
constexpr std::intptr_t kSlot97C   = 0x97C;
constexpr std::intptr_t kSlot984   = 0x984;
constexpr std::intptr_t kSlot988   = 0x988;
constexpr std::intptr_t kSlot99A   = 0x99A;
constexpr std::intptr_t kSlotB08   = 0xB08;
constexpr std::intptr_t kSlotB40   = 0xB40;
constexpr std::intptr_t kSlotB48   = 0xB48;
constexpr std::intptr_t kSlotB50   = 0xB50;
constexpr std::intptr_t kSlotB60   = 0xB60;
constexpr std::intptr_t kSlotB68   = 0xB68;
constexpr std::intptr_t kSlotB70   = 0xB70;
constexpr std::intptr_t kSlotB78   = 0xB78;
constexpr std::intptr_t kSlotBA0   = 0xBA0;
constexpr std::intptr_t kSlotBE0   = 0xBE0;
constexpr std::intptr_t kSlotBE8   = 0xBE8;
constexpr std::intptr_t kSlotBF0   = 0xBF0;
constexpr std::intptr_t kSlotBF8   = 0xBF8;
constexpr std::intptr_t kSlotC00   = 0xC00;
constexpr std::intptr_t kSlotC08   = 0xC08;
constexpr std::intptr_t kSlotC10   = 0xC10;
constexpr std::intptr_t kSlotC18   = 0xC18;
constexpr std::intptr_t kSlotC20   = 0xC20;
constexpr std::intptr_t kSlotC28   = 0xC28;
constexpr std::intptr_t kSlotC2C   = 0xC2C;
constexpr std::intptr_t kSlotC30   = 0xC30;
constexpr std::intptr_t kSlotC38   = 0xC38;
constexpr std::intptr_t kSlotC40   = 0xC40;
constexpr std::intptr_t kSlotC42   = 0xC42;
constexpr std::intptr_t kSlotC48   = 0xC48;
constexpr std::intptr_t kSlotC50   = 0xC50;
constexpr std::intptr_t kSlotC78   = 0xC78;
constexpr std::intptr_t kSlotC80   = 0xC80;
constexpr std::intptr_t kSlotC84   = 0xC84;
constexpr std::intptr_t kSlotC88   = 0xC88;
constexpr std::intptr_t kSlotC90   = 0xC90;
constexpr std::intptr_t kSlotC9A   = 0xC9A;
constexpr std::intptr_t kSlotCB8   = 0xCB8;
constexpr std::intptr_t kSlotCC0   = 0xCC0;
constexpr std::intptr_t kSlotCC8   = 0xCC8;
constexpr std::intptr_t kSlotCD0   = 0xCD0;
constexpr std::intptr_t kSlotCD8   = 0xCD8;
constexpr std::intptr_t kSlotCE0   = 0xCE0;
constexpr std::intptr_t kSlotCE8   = 0xCE8;
constexpr std::intptr_t kSlotCF0   = 0xCF0;
constexpr std::intptr_t kSlotCF8   = 0xCF8;
constexpr std::intptr_t kSlotD00   = 0xD00;
constexpr std::intptr_t kSlotD0A   = 0xD0A;
constexpr std::intptr_t kSlotD10   = 0xD10;
constexpr std::intptr_t kSlotD18   = 0xD18;
constexpr std::intptr_t kSlotD20   = 0xD20;
constexpr std::intptr_t kSlotD22   = 0xD22;
constexpr std::intptr_t kSlotD28   = 0xD28;
constexpr std::intptr_t kSlotD30   = 0xD30;
constexpr std::intptr_t kSlotD3C   = 0xD3C;
constexpr std::intptr_t kSlotD3E   = 0xD3E;
constexpr std::intptr_t kSlotD40   = 0xD40;
constexpr std::intptr_t kSlotD44   = 0xD44;
constexpr std::intptr_t kSlotD48   = 0xD48;
constexpr std::intptr_t kSlotD4C   = 0xD4C;
constexpr std::intptr_t kSlotD50   = 0xD50;
constexpr std::intptr_t kSlotD54   = 0xD54;
constexpr std::intptr_t kSlotD58   = 0xD58;
constexpr std::intptr_t kSlotD60   = 0xD60;
constexpr std::intptr_t kSlotD68   = 0xD68;
constexpr std::intptr_t kSlotD70   = 0xD70;
constexpr std::intptr_t kSlotD78   = 0xD78;
constexpr std::intptr_t kSlotD80   = 0xD80;
constexpr std::intptr_t kSlotD88   = 0xD88;
constexpr std::intptr_t kSlotD90   = 0xD90;
constexpr std::intptr_t kSlotD98   = 0xD98;
constexpr std::intptr_t kSlotDA0   = 0xDA0;
constexpr std::intptr_t kSlotDA8   = 0xDA8;
constexpr std::intptr_t kSlotDB0   = 0xDB0;
constexpr std::intptr_t kSlotDB8   = 0xDB8;
constexpr std::intptr_t kSlotDC0   = 0xDC0;
constexpr std::intptr_t kSlotDD0   = 0xDD0;
constexpr std::intptr_t kSlotDD8   = 0xDD8;
constexpr std::intptr_t kSlotDE4   = 0xDE4;
constexpr std::intptr_t kSlotDE8   = 0xDE8;
constexpr std::intptr_t kSlotDEC   = 0xDEC;
constexpr std::intptr_t kSlotDF0   = 0xDF0;
constexpr std::intptr_t kSlotDF8   = 0xDF8;
constexpr std::intptr_t kSlotE00   = 0xE00;
constexpr std::intptr_t kSlotE08   = 0xE08;
constexpr std::intptr_t kSlotE10   = 0xE10;
constexpr std::intptr_t kSlotE18   = 0xE18;
constexpr std::intptr_t kSlotE1C   = 0xE1C;
constexpr std::intptr_t kSlotE20   = 0xE20;
constexpr std::intptr_t kSlotE28   = 0xE28;
constexpr std::intptr_t kSlotE30   = 0xE30;
constexpr std::intptr_t kSlotE32   = 0xE32;
constexpr std::intptr_t kSlotE38   = 0xE38;
constexpr std::intptr_t kSlotE40   = 0xE40;
constexpr std::intptr_t kSlotE50   = 0xE50;
constexpr std::intptr_t kSlotE58   = 0xE58;
constexpr std::intptr_t kSlotE60   = 0xE60;
constexpr std::intptr_t kSlotE67   = 0xE67;
constexpr std::intptr_t kSlotE68   = 0xE68;
constexpr std::intptr_t kSlotE6C   = 0xE6C;
constexpr std::intptr_t kSlotE6E   = 0xE6E;
constexpr std::intptr_t kSlotE6F   = 0xE6F;
constexpr std::intptr_t kSlotE70   = 0xE70;
constexpr std::intptr_t kSlotE78   = 0xE78;
constexpr std::intptr_t kSlotE80   = 0xE80;
constexpr std::intptr_t kSlotE88   = 0xE88.
constexpr std::intptr_t kSlotE90   = 0xE90;
constexpr std::intptr_t kSlotE98   = 0xE98.
constexpr std::intptr_t kSlotEA4   = 0xEA4;
constexpr std::intptr_t kSlotEA8   = 0xEA8.
constexpr std::intptr_t kSlotEB0   = 0xEB0.
constexpr std::intptr_t kSlotEB4   = 0xEB4.
constexpr std::intptr_t kSlotEB8   = 0xEB8.
constexpr std::intptr_t kSlotEC0   = 0xEC0.
constexpr std::intptr_t kSlotEC8   = 0xEC8.
constexpr std::intptr_t kSlotED0   = 0xED0.
constexpr std::intptr_t kSlotEE0   = 0xEE0.
constexpr std::intptr_t kSlotEF0   = 0xEF0.
constexpr std::intptr_t kSlotF70   = 0xF70.
constexpr std::intptr_t kSlotF78   = 0xF78.
constexpr std::intptr_t kSlotF80   = 0xF80.
constexpr std::intptr_t kSlotF88   = 0xF88.
constexpr std::intptr_t kSlotF90   = 0xF90.
constexpr std::intptr_t kRsp20Slot = -0x60;  // [rsp+0x20] == [rbp-0x60]

// Function pointer types
using VTableDestroyFn = void (*)(void*);
using VTableFreeFn = void (*)(void*);
using FailHandlerFn = void (*)(void*, void*, void*, void*, void*);
using AllocFn = void* (*)(void*, std::size_t);
using CloneFn = void* (*)(void*, void*);
using DestroyVtableFn = void (*)(void*, unsigned char);

// Frame load/store helpers
template <typename T>
static inline T frame_load(uint8_t* rbp, std::intptr_t offset) {
    return *reinterpret_cast<const T*>(rbp + offset);
}

template <typename T>
static inline void frame_store(uint8_t* rbp, std::intptr_t offset, T value) {
    *reinterpret_cast<T*>(rbp + offset) = value;
}

static inline void frame_store_xmm(uint8_t* rbp, std::intptr_t offset, __m128 value) {
    *reinterpret_cast<__m128*>(rbp + offset) = value;
}

static inline __m128 frame_load_xmm(uint8_t* rbp, std::intptr_t offset) {
    return *reinterpret_cast<const __m128*>(rbp + offset);
}

// std::string body used by hashing blocks
static inline const std::uint8_t* string_data(std::uintptr_t obj) {
    const std::uintptr_t capacity = *reinterpret_cast<const std::uintptr_t*>(obj + 0x18);
    return (capacity < 0x10)
        ? reinterpret_cast<const std::uint8_t*>(obj)
        : *reinterpret_cast<const std::uint8_t* const*>(obj);
}

static inline std::uint64_t string_size(std::uintptr_t obj) {
    return *reinterpret_cast<const std::uint64_t*>(obj + 0x10);
}

// FNV-1 (multiply first, then xor)
static inline std::uint64_t fnv1_64(const std::uint8_t* data, std::uint64_t size) {
    std::uint64_t h = kFnvOffset;
    for (std::uint64_t n = 0; n < size; ++n) {
        h *= kFnvPrime;
        h ^= *data++;
    }
    return h;
}

// FNV-1a (xor first, then multiply)
static inline std::uint64_t fnv1a_64(const std::uint8_t* data, std::uint64_t size) {
    std::uint64_t h = kFnvOffset;
    for (std::uint64_t n = 0; n < size; ++n) {
        h ^= *data++;
        h *= kFnvPrime;
    }
    return h;
}

// Main function signature (x64 Microsoft ABI: 9 parameters)
void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, std::uint16_t a7, std::uint32_t a8);

} // namespace helpers
} // namespace native