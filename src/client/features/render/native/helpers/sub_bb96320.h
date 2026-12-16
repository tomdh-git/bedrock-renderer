// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// Unified header synthesizing all 19 chunks (c00-c18) of sub_bb96320.
// Frame size: 0xC78 bytes. RBP = RSP + 0x80 after prologue.
// Prologue: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp, 0xC78; lea rbp, [rsp+0x80]
// Epilogue: add rsp, 0xC78; pop rbx/rdi/rsi/r12/r13/r14/r15/rbp; ret

#pragma once

#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for ALL lift-set callees (native symbols, called directly)
void sub_130ee0(void* a0, void* a1, void* a2, void* a3);                       // 0x130ee0
void sub_a78940(void* rcx, void* rdx, std::uint64_t r8, std::uint32_t r9d);    // 0xa78940
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);                    // 0xbb66e20
void sub_bb93c60(void* rcx, void* rdx, void* r8, void* r9);                    // 0xbb93c60
void sub_bbb4ab0(void* rcx, void* rdx, void* r8, void* r9);                    // 0xbbb4ab0
void sub_bc08590(void* rcx, void* rdx, void* r8, void* r9);                    // 0xbc08590
void sub_bc08ac0(void* rcx, void* rdx, void* r8, void* r9);                    // 0xbc08ac0
void sub_5669ae0(void* ptr);                                                   // 0x5669ae0
void sub_5669cf0(void* a0, void* a1, void* a2, void* a3, void* s20);           // 0x5669cf0
void sub_567e510(void* a0, void* a1, void* a2, void* a3, void* s20);           // 0x567e510
void sub_567fd70(void* rcx, void* rdx, std::uint32_t r8d, void* r9);           // 0x567fd70
void sub_5682e20(void* a0, void* a1, void* a2, void* a3, void* s20);           // 0x5682e20
void sub_5685ea0(void* rcx, void* rdx, void* r8, void* r9);                    // 0x5685ea0
void sub_56876f0(void* rcx, void* rdx, void* r8, void* r9, std::uint8_t stack28); // 0x56876f0
void sub_56894c0(void* rcx, void* rdx);                                        // 0x56894c0
void sub_5689800(void* rcx, void* rdx, void* r8);                              // 0x5689800
void sub_568ad40(void* rcx, void* rdx, void* r8, void* r9);                    // 0x568ad40
void sub_568b0d0(void* a0, void* a1, std::uint64_t a2);                        // 0x568b0d0
void sub_5693a80(void* self, const void* arg);                                 // 0x5693a80
void sub_5695f00(void* a0, void* a1, void* a2);                                // 0x5695f00
void sub_5696540(void* rcx, void* rdx, void* r8, void* r9);                    // 0x5696540
void sub_5696ad0(void* rcx, void* rdx, void* r8, void* r9, void* r10, void* r11); // 0x5696ad0
void sub_56a9b00(void* rcx, void* rdx, std::uint64_t r8, void* r9);            // 0x56a9b00
void sub_56ab340(void* rcx, void* rdx, void* r8, void* r9, std::uint8_t stack28); // 0x56ab340
void sub_56c47d0(void* rcx, void* rdx, void* r8, void* r9);                    // 0x56c47d0
void sub_56c4f80(void* rcx, void* rdx, void* r8, void* r9);                    // 0x56c4f80
void sub_56c5470(void* rcx, void* rdx, void* r8, void* r9);                    // 0x56c5470
void sub_56c5950(void* rcx, void* rdx, void* r8, void* r9);                    // 0x56c5950
void sub_56c63c0(void* rcx, void* rdx, void* r8, void* r9, void* stack20);     // 0x56c63c0
void sub_e935700(void* ptr, std::uint64_t size);                               // 0xe935700
void sub_e93b480(void* rcx, void* rdx, std::uint32_t r8d);                     // 0xe93b480
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);             // 0xeec6de0 (memmove forwarder, returns dst)
void sub_eec6ec0(void* dst, const void* src, std::uint64_t size);              // 0xeec6ec0
void sub_655cea0(void* obj);                                                   // 0x655cea0
void sub_76a8a0(void* dst, void* src);                                         // 0x76a8a0
void sub_9d6d0(void* dst, std::size_t size);                                   // 0x9d6d0

// Boundary callees (via native::boundary wrappers from native_boundary.tsv)
namespace boundary {
    void sub_75720();                             // stl
    void sub_75740();                             // stl
    void sub_75b60();                             // stl
    void sub_76a6f0(void* rcx, const char* rdx);  // stl
    void sub_78ed0();                             // stl
    void sub_9bc830(std::size_t size);            // alloc (noreturn)
    void sub_e935740(void*);                      // os/error
    void sub_e938cb0(void*);                      // os/error
    void sub_e938d70(void*);                      // os/error
    void sub_bbaf53c();                           // stl
    void sub_bbaf541();                           // stl
    void sub_bbaf50d();                           // stl
    void sub_bbaf65b();                           // os/error
    void sub_bbaf73b();                           // os/error
    void sub_bbaf74d();                           // os/error
    void sub_bbaf753();                           // os/error
    void sub_bbaf765();                           // os/error
    void sub_bbaf77f();                           // os/error
    void sub_bbaf785();                           // os/error
    void sub_bbaf791();                           // os/error
    void sub_bbaf9af();                           // os/error
    void sub_bbaf9b5();                           // os/error
}

// Vendor allocator thunk at 0xF99FFA0 -> sub_eea6040
// Indirect calls through vtable slots loaded into RAX and called via the thunk.
// We call the vtable slot function pointer directly (in RAX), NEVER read/call through 0xF99FFA0.
using AllocFn   = void* (*)(void* self, std::size_t size);
using PredFn    = bool (*)(void* self, void* arg);
using ReleaseFn = void (*)(void* self, bool destroy);
using DestroyFn = void (*)(void* self);

// Game data RVAs referenced (accessed via native::gameData<T>(rva) or imageBase()+rva for address-only)
inline constexpr uint32_t kData_1233E1A8 = 0x1233E1A8;  // allocator vtable
inline constexpr uint32_t kData_12ADF070 = 0x12ADF070;  // TLS slot
inline constexpr uint32_t kData_12ADF0E0 = 0x12ADF0E0;  // TLS slot
inline constexpr uint32_t kData_12ADF110 = 0x12ADF110;  // TLS slot
inline constexpr uint32_t kData_12ADF118 = 0x12ADF118;  // TLS slot (address taken)
inline constexpr uint32_t kData_F25B278  = 0xF25B278;   // double constant (XMM7 init)
inline constexpr uint32_t kData_F4402F0  = 0xF4402F0;   // vtable pointer
inline constexpr uint32_t kData_F440320  = 0xF440320;   // vtable pointer
inline constexpr uint32_t kData_F440350  = 0xF440350;   // vtable pointer
inline constexpr uint32_t kData_F4403B0  = 0xF4403B0;   // vtable pointer (address taken)
inline constexpr uint32_t kData_F4403E0  = 0xF4403E0;   // vtable pointer (address taken)
inline constexpr uint32_t kData_F99FFA0  = 0xF99FFA0;   // vendor CFG thunk pointer (sub_eea6040)

// ---------------------------------------------------------------------------
// Unified frame layout (rbp-relative, all offsets within 0xC78 frame)
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct Sub_bb96320_Frame {
    std::uint8_t bytes[0xC78];
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_frame_size = 0xC78;

// Named frame offsets (rbp-relative) - UNION OF ALL CHUNKS
static constexpr std::ptrdiff_t kFrame_70      = 0x70;
static constexpr std::ptrdiff_t kFrame_A0      = 0xA0;
static constexpr std::ptrdiff_t kFrame_150     = 0x150;
static constexpr std::ptrdiff_t kFrame_158     = 0x158;
static constexpr std::ptrdiff_t kFrame_160     = 0x160;
static constexpr std::ptrdiff_t kFrame_170     = 0x170;
static constexpr std::ptrdiff_t kFrame_190     = 0x190;
static constexpr std::ptrdiff_t kFrame_1A4     = 0x1A4;
static constexpr std::ptrdiff_t kFrame_1E8     = 0x1E8;
static constexpr std::ptrdiff_t kFrame_1F0     = 0x1F0;
static constexpr std::ptrdiff_t kFrame_1F8     = 0x1F8;
static constexpr std::ptrdiff_t kFrame_200     = 0x200;
static constexpr std::ptrdiff_t kFrame_204     = 0x204;
static constexpr std::ptrdiff_t kFrame_205     = 0x205;
static constexpr std::ptrdiff_t kFrame_210     = 0x210;
static constexpr std::ptrdiff_t kFrame_218     = 0x218;
static constexpr std::ptrdiff_t kFrame_220     = 0x220;
static constexpr std::ptrdiff_t kFrame_230     = 0x230;
static constexpr std::ptrdiff_t kFrame_240     = 0x240;
static constexpr std::ptrdiff_t kFrame_250     = 0x250;
static constexpr std::ptrdiff_t kFrame_258     = 0x258;
static constexpr std::ptrdiff_t kFrame_260     = 0x260;
static constexpr std::ptrdiff_t kFrame_268     = 0x268;
static constexpr std::ptrdiff_t kFrame_278     = 0x278;
static constexpr std::ptrdiff_t kFrame_280     = 0x280;
static constexpr std::ptrdiff_t kFrame_298     = 0x298;
static constexpr std::ptrdiff_t kFrame_2A8     = 0x2A8;
static constexpr std::ptrdiff_t kFrame_2B8     = 0x2B8;
static constexpr std::ptrdiff_t kFrame_2C8     = 0x2C8;
static constexpr std::ptrdiff_t kFrame_2D8     = 0x2D8;
static constexpr std::ptrdiff_t kFrame_2E8     = 0x2E8;
static constexpr std::ptrdiff_t kFrame_2F8     = 0x2F8;
static constexpr std::ptrdiff_t kFrame_308     = 0x308;
static constexpr std::ptrdiff_t kFrame_32C     = 0x32C;
static constexpr std::ptrdiff_t kFrame_33C     = 0x33C;
static constexpr std::ptrdiff_t kFrame_34C     = 0x34C;
static constexpr std::ptrdiff_t kFrame_35C     = 0x35C;
static constexpr std::ptrdiff_t kFrame_36C     = 0x36C;
static constexpr std::ptrdiff_t kFrame_37C     = 0x37C;
static constexpr std::ptrdiff_t kFrame_38C     = 0x38C;
static constexpr std::ptrdiff_t kFrame_39C     = 0x39C;
static constexpr std::ptrdiff_t kFrame_3DC     = 0x3DC;
static constexpr std::ptrdiff_t kFrame_3E0     = 0x3E0;
static constexpr std::ptrdiff_t kFrame_3F0     = 0x3F0;
static constexpr std::ptrdiff_t kFrame_434     = 0x434;
static constexpr std::ptrdiff_t kFrame_438     = 0x438;
static constexpr std::ptrdiff_t kFrame_440     = 0x440;
static constexpr std::ptrdiff_t kFrame_450     = 0x450;
static constexpr std::ptrdiff_t kFrame_458     = 0x458;
static constexpr std::ptrdiff_t kFrame_460     = 0x460;
static constexpr std::ptrdiff_t kFrame_468     = 0x468;
static constexpr std::ptrdiff_t kFrame_4A0     = 0x4A0;
static constexpr std::ptrdiff_t kFrame_4A8     = 0x4A8;
static constexpr std::ptrdiff_t kFrame_4B0     = 0x4B0;
static constexpr std::ptrdiff_t kFrame_4C0     = 0x4C0;
static constexpr std::ptrdiff_t kFrame_4C8     = 0x4C8;
static constexpr std::ptrdiff_t kFrame_4D0     = 0x4D0;
static constexpr std::ptrdiff_t kFrame_500     = 0x500;
static constexpr std::ptrdiff_t kFrame_508     = 0x508;
static constexpr std::ptrdiff_t kFrame_510     = 0x510;
static constexpr std::ptrdiff_t kFrame_518     = 0x518;
static constexpr std::ptrdiff_t kFrame_520     = 0x520;
static constexpr std::ptrdiff_t kFrame_528     = 0x528;
static constexpr std::ptrdiff_t kFrame_530     = 0x530;
static constexpr std::ptrdiff_t kFrame_550     = 0x550;
static constexpr std::ptrdiff_t kFrame_558     = 0x558;
static constexpr std::ptrdiff_t kFrame_568     = 0x568;
static constexpr std::ptrdiff_t kFrame_578     = 0x578;
static constexpr std::ptrdiff_t kFrame_580     = 0x580;
static constexpr std::ptrdiff_t kFrame_598     = 0x598;
static constexpr std::ptrdiff_t kFrame_5A8     = 0x5A8;
static constexpr std::ptrdiff_t kFrame_5B8     = 0x5B8;
static constexpr std::ptrdiff_t kFrame_5C8     = 0x5C8;
static constexpr std::ptrdiff_t kFrame_5D8     = 0x5D8;
static constexpr std::ptrdiff_t kFrame_5E8     = 0x5E8;
static constexpr std::ptrdiff_t kFrame_5F8     = 0x5F8;
static constexpr std::ptrdiff_t kFrame_608     = 0x608;
static constexpr std::ptrdiff_t kFrame_62C     = 0x62C;
static constexpr std::ptrdiff_t kFrame_63C     = 0x63C;
static constexpr std::ptrdiff_t kFrame_64C     = 0x64C;
static constexpr std::ptrdiff_t kFrame_65C     = 0x65C;
static constexpr std::ptrdiff_t kFrame_66C     = 0x66C;
static constexpr std::ptrdiff_t kFrame_67C     = 0x67C;
static constexpr std::ptrdiff_t kFrame_68C     = 0x68C;
static constexpr std::ptrdiff_t kFrame_69C     = 0x69C;
static constexpr std::ptrdiff_t kFrame_6DC     = 0x6DC;
static constexpr std::ptrdiff_t kFrame_6E0     = 0x6E0;
static constexpr std::ptrdiff_t kFrame_6F0     = 0x6F0;
static constexpr std::ptrdiff_t kFrame_734     = 0x734;
static constexpr std::ptrdiff_t kFrame_738     = 0x738;
static constexpr std::ptrdiff_t kFrame_740     = 0x740;
static constexpr std::ptrdiff_t kFrame_750     = 0x750;
static constexpr std::ptrdiff_t kFrame_758     = 0x758;
static constexpr std::ptrdiff_t kFrame_760     = 0x760;
static constexpr std::ptrdiff_t kFrame_768     = 0x768;
static constexpr std::ptrdiff_t kFrame_7A0     = 0x7A0;
static constexpr std::ptrdiff_t kFrame_7B0     = 0x7B0;
static constexpr std::ptrdiff_t kFrame_7C0     = 0x7C0;
static constexpr std::ptrdiff_t kFrame_7C8     = 0x7C8;
static constexpr std::ptrdiff_t kFrame_7E0     = 0x7E0;
static constexpr std::ptrdiff_t kFrame_7E8     = 0x7E8;
static constexpr std::ptrdiff_t kFrame_7F0     = 0x7F0;
static constexpr std::ptrdiff_t kFrame_810     = 0x810;
static constexpr std::ptrdiff_t kFrame_818     = 0x818;
static constexpr std::ptrdiff_t kFrame_820     = 0x820;
static constexpr std::ptrdiff_t kFrame_828     = 0x828;
static constexpr std::ptrdiff_t kFrame_830     = 0x830;
static constexpr std::ptrdiff_t kFrame_838     = 0x838;
static constexpr std::ptrdiff_t kFrame_840     = 0x840;
static constexpr std::ptrdiff_t kFrame_848     = 0x848;
static constexpr std::ptrdiff_t kFrame_850     = 0x850;
static constexpr std::ptrdiff_t kFrame_858     = 0x858;
static constexpr std::ptrdiff_t kFrame_868     = 0x868;
static constexpr std::ptrdiff_t kFrame_878     = 0x878;
static constexpr std::ptrdiff_t kFrame_888     = 0x888;
static constexpr std::ptrdiff_t kFrame_898     = 0x898;
static constexpr std::ptrdiff_t kFrame_8A8     = 0x8A8;
static constexpr std::ptrdiff_t kFrame_8B8     = 0x8B8;
static constexpr std::ptrdiff_t kFrame_8C8     = 0x8C8;
static constexpr std::ptrdiff_t kFrame_8EC     = 0x8EC;
static constexpr std::ptrdiff_t kFrame_8FC     = 0x8FC;
static constexpr std::ptrdiff_t kFrame_90C     = 0x90C;
static constexpr std::ptrdiff_t kFrame_91C     = 0x91C;
static constexpr std::ptrdiff_t kFrame_92C     = 0x92C;
static constexpr std::ptrdiff_t kFrame_93C     = 0x93C;
static constexpr std::ptrdiff_t kFrame_94C     = 0x94C;
static constexpr std::ptrdiff_t kFrame_95C     = 0x95C;
static constexpr std::ptrdiff_t kFrame_96C     = 0x96C;
static constexpr std::ptrdiff_t kFrame_99C     = 0x99C;
static constexpr std::ptrdiff_t kFrame_9A0     = 0x9A0;
static constexpr std::ptrdiff_t kFrame_9B0     = 0x9B0;
static constexpr std::ptrdiff_t kFrame_9F4     = 0x9F4;
static constexpr std::ptrdiff_t kFrame_9F8     = 0x9F8;
static constexpr std::ptrdiff_t kFrame_A00     = 0xA00;
static constexpr std::ptrdiff_t kFrame_A08     = 0xA08;
static constexpr std::ptrdiff_t kFrame_A10     = 0xA10;
static constexpr std::ptrdiff_t kFrame_A18     = 0xA18;
static constexpr std::ptrdiff_t kFrame_A20     = 0xA20;
static constexpr std::ptrdiff_t kFrame_A28     = 0xA28;
static constexpr std::ptrdiff_t kFrame_A30     = 0xA30;
static constexpr std::ptrdiff_t kFrame_A60     = 0xA60;
static constexpr std::ptrdiff_t kFrame_A68     = 0xA68;
static constexpr std::ptrdiff_t kFrame_A70     = 0xA70;
static constexpr std::ptrdiff_t kFrame_A78     = 0xA78;
static constexpr std::ptrdiff_t kFrame_A88     = 0xA88;
static constexpr std::ptrdiff_t kFrame_A90     = 0xA90;
static constexpr std::ptrdiff_t kFrame_AA0     = 0xAA0;
static constexpr std::ptrdiff_t kFrame_AB0     = 0xAB0;
static constexpr std::ptrdiff_t kFrame_AB8     = 0xAB8;
static constexpr std::ptrdiff_t kFrame_AC0     = 0xAC0;
static constexpr std::ptrdiff_t kFrame_AC8     = 0xAC8;
static constexpr std::ptrdiff_t kFrame_AD0     = 0xAD0;
static constexpr std::ptrdiff_t kFrame_B00     = 0xB00;
static constexpr std::ptrdiff_t kFrame_B08     = 0xB08;
static constexpr std::ptrdiff_t kFrame_B10     = 0xB10;
static constexpr std::ptrdiff_t kFrame_B18     = 0xB18;
static constexpr std::ptrdiff_t kFrame_B20     = 0xB20;
static constexpr std::ptrdiff_t kFrame_B30     = 0xB30;
static constexpr std::ptrdiff_t kFrame_B38     = 0xB38;
static constexpr std::ptrdiff_t kFrame_B40     = 0xB40;
static constexpr std::ptrdiff_t kFrame_B48     = 0xB48;
static constexpr std::ptrdiff_t kFrame_B50     = 0xB50;
static constexpr std::ptrdiff_t kFrame_B58     = 0xB58;
static constexpr std::ptrdiff_t kFrame_B60     = 0xB60;
static constexpr std::ptrdiff_t kFrame_B68     = 0xB68;
static constexpr std::ptrdiff_t kFrame_B70     = 0xB70;
static constexpr std::ptrdiff_t kFrame_B78     = 0xB78;
static constexpr std::ptrdiff_t kFrame_B80     = 0xB80;
static constexpr std::ptrdiff_t kFrame_B84     = 0xB84;
static constexpr std::ptrdiff_t kFrame_B85     = 0xB85;
static constexpr std::ptrdiff_t kFrame_B8C     = 0xB8C;
static constexpr std::ptrdiff_t kFrame_B90     = 0xB90;
static constexpr std::ptrdiff_t kFrame_B98     = 0xB98;
static constexpr std::ptrdiff_t kFrame_BA8     = 0xBA8;
static constexpr std::ptrdiff_t kFrame_BB0     = 0xBB0;
static constexpr std::ptrdiff_t kFrame_BB8     = 0xBB8;
static constexpr std::ptrdiff_t kFrame_BC8     = 0xBC8;
static constexpr std::ptrdiff_t kFrame_BD0     = 0xBD0;
static constexpr std::ptrdiff_t kFrame_BE0     = 0xBE0;
static constexpr std::ptrdiff_t kFrame_C60     = 0xC60;
static constexpr std::ptrdiff_t kFrame_C68     = 0xC68;

// Stack argument slots (entry RSP + 0x28 = 5th arg, +0x30 = 6th arg, etc.)
// After prologue: RSP = original_RSP - 0xC78 - 8*8 (pushes) = original_RSP - 0xCF8
// RBP = RSP + 0x80 = original_RSP - 0xC78
// Entry stack args at [original_RSP+0x28] = [RBP+0xC78+0x28] = [RBP+0xCA0] (beyond frame)
// But chunks reference [rsp+0x20], [rsp+0x28], [rsp+0x30], [rsp+0x38] at various points
// These are accessed via the live stack_20, stack_28, stack_30, stack_38 state fields

// Macro for frame access
#ifndef FRAME_PTR
#define FRAME_PTR(frame, offset) (reinterpret_cast<std::uint8_t*>(frame) + offset)
#define FRAME_REF_T(frame, offset, type) *reinterpret_cast<type*>(FRAME_PTR(frame, offset))
#define FRAME_U64(frame, offset) FRAME_REF_T(frame, offset, std::uint64_t)
#define FRAME_U32(frame, offset) FRAME_REF_T(frame, offset, std::uint32_t)
#define FRAME_U16(frame, offset) FRAME_REF_T(frame, offset, std::uint16_t)
#define FRAME_U8(frame, offset)  FRAME_REF_T(frame, offset, std::uint8_t)
#define FRAME_XMM(frame, offset) FRAME_REF_T(frame, offset, __m128i)
#define FRAME_XMMD(frame, offset) FRAME_REF_T(frame, offset, __m128d)
#endif

struct Vec16 { std::uint64_t a, b; };
#ifndef V16
#define V16(frame, offset) FRAME_REF_T(frame, offset, Vec16)
#define P64(frame, offset) FRAME_PTR(frame, offset)
#endif

// Function signature matching the original x64 ABI
// RCX = arg1, RDX = arg2, R8 = arg3, R9 = arg4, stack args at [rsp+0x28]...
extern "C" void sub_bb96320(
    void* rcx,           // arg1 -> [rbp+0xB30]
    void* rdx,           // arg2 -> RBX
    void* r8,            // arg3 -> RDI
    void* r9,            // arg4 -> RSI
    // stack args follow at [rsp+0x28], [rsp+0x30], [rsp+0x38], [rsp+0x40]...
    std::uint64_t stack_arg5,
    std::uint64_t stack_arg6,
    std::uint64_t stack_arg7,
    std::uint64_t stack_arg8
);

// ---------------------------------------------------------------------------
// Per-chunk live-state layouts.
// Each chunk carries the same register set with the member order/offsets used
// by that chunk. c02 and c10 keep their own state types in their own headers.
// ---------------------------------------------------------------------------
namespace helpers {

#pragma pack(push, 1)
struct Sub_bb96320_c00_State {
    std::uint8_t* frame;
    void* rcx;
    void* rdx;
    void* r8;
    void* r9;
    void* rbx;
    void* rsi;
    void* rdi;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* stack_C78;
    void* stack_20;
    void* stack_28;
    void* stack_30;
    void* stack_38;
    std::uint8_t xmm6[16];
    std::uint8_t xmm7[16];
};

struct Sub_bb96320_c01_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    std::uint64_t stack_20;
    std::uint64_t stack_28;
    std::uint64_t stack_30;
    std::uint64_t stack_38;
    std::uint8_t xmm6[16];
};

struct Sub_bb96320_c03_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    std::uint64_t stack_20;
    std::uint64_t stack_28;
    std::uint64_t stack_30;
    std::uint64_t stack_38;
    __m128 xmm6;
    __m128 xmm7;
};

struct Sub_bb96320_c04_State {
    std::uint8_t* frame;
    std::uint64_t stack_20;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    std::uint8_t xmm6[16];
};

struct Sub_bb96320_c05_State {
    std::uint8_t* frame;
    std::uint64_t stack_20;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    std::uint8_t xmm6[16];
    std::uint8_t xmm7[16];
};

struct Sub_bb96320_c06_State {
    void* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
};

struct Sub_bb96320_c07_State {
    void* frame;
    std::uintptr_t rcx;
    std::uintptr_t rdx;
    std::uintptr_t rbx;
    std::uintptr_t rsi;
    std::uintptr_t rdi;
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;
    std::uint64_t xmm6[2];
    std::uint64_t xmm7[2];
    std::uintptr_t nextRva;
};

struct Sub_bb96320_c08_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
};

struct Sub_bb96320_c09_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
};

struct Sub_bb96320_c11_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    __m128d xmm6;
    __m128d xmm7;
};

struct Sub_bb96320_c12_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    __m128d xmm6;
    __m128d xmm7;
};

struct Sub_bb96320_c13_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    double xmm6;
    double xmm7;
    std::uint64_t stack_20;
    std::uint64_t stack_28;
    std::uint64_t stack_30;
    std::uint64_t stack_38;
};

struct Sub_bb96320_c14_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    double xmm6;
    double xmm7;
};

struct Sub_bb96320_c15_State {
    std::uint8_t* frame;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    double xmm6;
    double xmm7;
};

struct Sub_bb96320_c16_State {
    std::uint8_t* frame;
    std::uint64_t rbp;
    std::uint64_t rsp;
    std::uint64_t rbx;
    std::uint64_t rsi;
    std::uint64_t rdi;
    std::uint64_t r12;
    std::uint64_t r13;
    std::uint64_t r14;
    std::uint64_t r15;
    double xmm6;
};

struct Sub_bb96320_c17_State {
    std::uint8_t* frame;
    std::uint64_t stack_20;
    std::uint64_t rsi;
    std::uint64_t rbx;
    std::uint64_t rdi;
    std::uint64_t r14;
};

struct Sub_bb96320_c18_State {
    std::uint8_t* frame;
    std::uint64_t rcx;
    std::uint64_t r9;
};
#pragma pack(pop)

static_assert(sizeof(Sub_bb96320_c00_State) == 0xA8, "c00 state size");
static_assert(sizeof(Sub_bb96320_c01_State) == 0x70, "c01 state size");
static_assert(sizeof(Sub_bb96320_c03_State) == 0x80, "c03 state size");
static_assert(sizeof(Sub_bb96320_c04_State) == 0x58, "c04 state size");
static_assert(sizeof(Sub_bb96320_c05_State) == 0x68, "c05 state size");
static_assert(sizeof(Sub_bb96320_c06_State) == 0x40, "c06 state size");
static_assert(sizeof(Sub_bb96320_c07_State) == 0x78, "c07 state size");
static_assert(sizeof(Sub_bb96320_c08_State) == 0x40, "c08 state size");
static_assert(sizeof(Sub_bb96320_c09_State) == 0x40, "c09 state size");
static_assert(sizeof(Sub_bb96320_c11_State) == 0x60, "c11 state size");
static_assert(sizeof(Sub_bb96320_c12_State) == 0x60, "c12 state size");
static_assert(sizeof(Sub_bb96320_c13_State) == 0x70, "c13 state size");
static_assert(sizeof(Sub_bb96320_c14_State) == 0x50, "c14 state size");
static_assert(sizeof(Sub_bb96320_c15_State) == 0x50, "c15 state size");
static_assert(sizeof(Sub_bb96320_c16_State) == 0x58, "c16 state size");
static_assert(sizeof(Sub_bb96320_c17_State) == 0x30, "c17 state size");
static_assert(sizeof(Sub_bb96320_c18_State) == 0x18, "c18 state size");

// Chunk step functions (c02/c10 keep the declarations from their own headers).
void sub_bb96320_c00_step(Sub_bb96320_c00_State* state);
void sub_bb96320_c01_step(Sub_bb96320_c01_State* state);
void sub_bb96320_c03_step(Sub_bb96320_c03_State* state);
void sub_bb96320_c04_step(Sub_bb96320_c04_State* state);
void sub_bb96320_c05_step(Sub_bb96320_c05_State* state);
void sub_bb96320_c06_step(Sub_bb96320_c06_State* state);
void sub_bb96320_c07_step(Sub_bb96320_c07_State* state);
void sub_bb96320_c08_step(Sub_bb96320_c08_State* state);
void sub_bb96320_c09_step(Sub_bb96320_c09_State* state);
void sub_bb96320_c11_step(Sub_bb96320_c11_State* state);
void sub_bb96320_c12_step(Sub_bb96320_c12_State* state);
void sub_bb96320_c13_step(Sub_bb96320_c13_State* state);
void sub_bb96320_c14_step(Sub_bb96320_c14_State* state);
void sub_bb96320_c15_step(Sub_bb96320_c15_State* state);
void sub_bb96320_c16_step(Sub_bb96320_c16_State* state);
void sub_bb96320_c17_step(Sub_bb96320_c17_State* state);
void sub_bb96320_c18_step(Sub_bb96320_c18_State* state);

} // namespace helpers

} // namespace native

// Static assertions for frame layout
static_assert(sizeof(native::Sub_bb96320_Frame) == 0xC78, "sub_bb96320 frame size");
static_assert(native::kFrame_C68 < native::kSub_bb96320_frame_size, "frame offsets fit");
