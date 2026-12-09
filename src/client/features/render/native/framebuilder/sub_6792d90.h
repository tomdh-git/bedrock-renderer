#pragma once
// Layout constants for sub_6792d90 "RenderChunkFogAlpha draw-builder" (framebuilder), range
// [0x6792d90, 0x679a524), size 0x7794. All 6 chunks assembled into one function.
// Facts from the disassembly (docs/functions/6792d90.md, docs/data/native_chunks/6792d90.tsv).
#include <cstddef>
#include <cstdint>
#include <immintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {

// Stack frame offsets relative to rbp (established at 0x6792da3: lea rbp,[rsp+0x80]).
// Stack frame size: sub rsp,0x948 at 0x6792d9c.
// Addressable range: [rbp-0x80 .. rbp+0x948).
constexpr uint32_t kFogAlpha_RbpFrameBase = 0x80;     // rbp = rsp + 0x80
constexpr uint32_t kFogAlpha_StackFrameSize = 0x948;  // total stack allocation

// Live stack slots across all chunks (from native_chunks.tsv):
constexpr int32_t kFogAlpha_Slot_368  = 0x368;  // qword
constexpr int32_t kFogAlpha_Slot_370  = 0x370;  // qword
constexpr int32_t kFogAlpha_Slot_378  = 0x378;  // qword
constexpr int32_t kFogAlpha_Slot_560  = 0x560;  // qword
constexpr int32_t kFogAlpha_Slot_568  = 0x568;  // qword
constexpr int32_t kFogAlpha_Slot_570  = 0x570;  // word (16-bit)
constexpr int32_t kFogAlpha_Slot_578  = 0x578;  // qword
constexpr int32_t kFogAlpha_Slot_7EC  = 0x7EC;  // dword
constexpr int32_t kFogAlpha_Slot_7EE  = 0x7EE;  // word (16-bit)
constexpr int32_t kFogAlpha_Slot_7F0  = 0x7F0;  // qword
constexpr int32_t kFogAlpha_Slot_7F4  = 0x7F4;  // dword
constexpr int32_t kFogAlpha_Slot_7F8  = 0x7F8;  // qword (arg2 save)
constexpr int32_t kFogAlpha_Slot_805  = 0x805;  // byte (vendor thunk result)
constexpr int32_t kFogAlpha_Slot_806  = 0x806;  // byte
constexpr int32_t kFogAlpha_Slot_807  = 0x807;  // byte (vendor thunk result)
constexpr int32_t kFogAlpha_Slot_808  = 0x808;  // byte (vendor thunk result, heavily used)
constexpr int32_t kFogAlpha_Slot_818  = 0x818;  // qword (init 0xFFFFFFFFFFFFFFFE)
constexpr int32_t kFogAlpha_Slot_m40  = -0x40;  // qword
constexpr int32_t kFogAlpha_Slot_m38  = -0x38;  // qword

// Additional stack slots observed in body/tail (slot reuse across regions):
constexpr int32_t kFogAlpha_Slot_110   = 0x110;  // tag / loop base
constexpr int32_t kFogAlpha_Slot_120   = 0x120;  // word
constexpr int32_t kFogAlpha_Slot_122   = 0x122;  // word
constexpr int32_t kFogAlpha_Slot_12C   = 0x12C;  // word
constexpr int32_t kFogAlpha_Slot_138   = 0x138;  // word
constexpr int32_t kFogAlpha_Slot_13A   = 0x13A;  // word
constexpr int32_t kFogAlpha_Slot_13C   = 0x13C;  // word
constexpr int32_t kFogAlpha_Slot_14C   = 0x14C;  // word
constexpr int32_t kFogAlpha_Slot_14E   = 0x14E;  // word
constexpr int32_t kFogAlpha_Slot_154   = 0x154;  // word
constexpr int32_t kFogAlpha_Slot_152   = 0x152;  // word
constexpr int32_t kFogAlpha_Slot_16C   = 0x16C;  // word
constexpr int32_t kFogAlpha_Slot_190   = 0x190;  // word
constexpr int32_t kFogAlpha_Slot_1C2   = 0x1C2;  // word
constexpr int32_t kFogAlpha_Slot_1D0   = 0x1D0;  // word
constexpr int32_t kFogAlpha_Slot_2A0   = 0x2A0;  // qword tag
constexpr int32_t kFogAlpha_Slot_2A4   = 0x2A4;  // qword
constexpr int32_t kFogAlpha_Slot_2A8   = 0x2A8;  // qword
constexpr int32_t kFogAlpha_Slot_2B0   = 0x2B0;  // qword
constexpr int32_t kFogAlpha_Slot_2B2   = 0x2B2;  // word
constexpr int32_t kFogAlpha_Slot_2C8   = 0x2C8;  // word
constexpr int32_t kFogAlpha_Slot_2CA   = 0x2CA;  // word
constexpr int32_t kFogAlpha_Slot_2DA   = 0x2DA;  // word
constexpr int32_t kFogAlpha_Slot_2D8   = 0x2D8;  // qword
constexpr int32_t kFogAlpha_Slot_2E0   = 0x2E0;  // qword
constexpr int32_t kFogAlpha_Slot_2E2   = 0x2E2;  // word
constexpr int32_t kFogAlpha_Slot_2F2   = 0x2F2;  // word
constexpr int32_t kFogAlpha_Slot_32C   = 0x32C;  // word
constexpr int32_t kFogAlpha_Slot_380   = 0x380;  // 16 bytes (xmm)
constexpr int32_t kFogAlpha_Slot_3F8   = 0x3F8;  // qword
constexpr int32_t kFogAlpha_Slot_400   = 0x400;  // 0x58 bytes (struct)
constexpr int32_t kFogAlpha_Slot_458   = 0x458;  // 0x58 bytes (struct)
constexpr int32_t kFogAlpha_Slot_4A8   = 0x4A8;  // 0xC8 bytes (struct)
constexpr int32_t kFogAlpha_Slot_4BC   = 0x4BC;  // byte
constexpr int32_t kFogAlpha_Slot_4C0   = 0x4C0;  // float
constexpr int32_t kFogAlpha_Slot_4C4   = 0x4C4;  // float
constexpr int32_t kFogAlpha_Slot_4C8   = 0x4C8;  // float
constexpr int32_t kFogAlpha_Slot_4CC   = 0x4CC;  // float
constexpr int32_t kFogAlpha_Slot_500   = 0x500;  // word (16-bit)
constexpr int32_t kFogAlpha_Slot_510   = 0x510;  // qword
constexpr int32_t kFogAlpha_Slot_530   = 0x530;  // double
constexpr int32_t kFogAlpha_Slot_538   = 0x538;  // float
constexpr int32_t kFogAlpha_Slot_540   = 0x540;  // 16 bytes (xmm)
constexpr int32_t kFogAlpha_Slot_548   = 0x548;  // qword (cleanup ptr)
constexpr int32_t kFogAlpha_Slot_558   = 0x558;  // qword
constexpr int32_t kFogAlpha_Slot_564   = 0x564;  // qword
constexpr int32_t kFogAlpha_Slot_56C   = 0x56C;  // qword
constexpr int32_t kFogAlpha_Slot_588   = 0x588;  // word
constexpr int32_t kFogAlpha_Slot_58A   = 0x58A;  // word
constexpr int32_t kFogAlpha_Slot_58C   = 0x58C;  // word
constexpr int32_t kFogAlpha_Slot_598   = 0x598;  // qword
constexpr int32_t kFogAlpha_Slot_59A   = 0x59A;  // word
constexpr int32_t kFogAlpha_Slot_5A0   = 0x5A0;  // qword
constexpr int32_t kFogAlpha_Slot_5A2   = 0x5A2;  // word
constexpr int32_t kFogAlpha_Slot_5A8   = 0x5A8;  // qword
constexpr int32_t kFogAlpha_Slot_5E8   = 0x5E8;  // qword
constexpr int32_t kFogAlpha_Slot_5EC   = 0x5EC;  // word
constexpr int32_t kFogAlpha_Slot_5F0   = 0x5F0;  // qword
constexpr int32_t kFogAlpha_Slot_5F8   = 0x5F8;  // qword
constexpr int32_t kFogAlpha_Slot_600   = 0x600;  // qword
constexpr int32_t kFogAlpha_Slot_608   = 0x608;  // qword
constexpr int32_t kFogAlpha_Slot_618   = 0x618;  // qword
constexpr int32_t kFogAlpha_Slot_620   = 0x620;  // qword
constexpr int32_t kFogAlpha_Slot_628   = 0x628;  // qword
constexpr int32_t kFogAlpha_Slot_630   = 0x630;  // qword
constexpr int32_t kFogAlpha_Slot_638   = 0x638;  // qword
constexpr int32_t kFogAlpha_Slot_640   = 0x640;  // qword
constexpr int32_t kFogAlpha_Slot_648   = 0x648;  // qword
constexpr int32_t kFogAlpha_Slot_650   = 0x650;  // qword
constexpr int32_t kFogAlpha_Slot_660   = 0x660;  // qword
constexpr int32_t kFogAlpha_Slot_678   = 0x678;  // qword (cleanup ptr)
constexpr int32_t kFogAlpha_Slot_680   = 0x680;  // qword (cleanup ptr)
constexpr int32_t kFogAlpha_Slot_688   = 0x688;  // qword (cleanup end)
constexpr int32_t kFogAlpha_Slot_690   = 0x690;  // qword (cleanup end)
constexpr int32_t kFogAlpha_Slot_698   = 0x698;  // qword
constexpr int32_t kFogAlpha_Slot_6A0   = 0x6A0;  // qword
constexpr int32_t kFogAlpha_Slot_6A8   = 0x6A8;  // qword
constexpr int32_t kFogAlpha_Slot_6B0   = 0x6B0;  // qword
constexpr int32_t kFogAlpha_Slot_6B8   = 0x6B8;  // qword / byte
constexpr int32_t kFogAlpha_Slot_6C0   = 0x6C0;  // byte
constexpr int32_t kFogAlpha_Slot_6C4   = 0x6C4;  // qword
constexpr int32_t kFogAlpha_Slot_6C8   = 0x6C8;  // byte
constexpr int32_t kFogAlpha_Slot_6CC   = 0x6CC;  // qword
constexpr int32_t kFogAlpha_Slot_6D0   = 0x6D0;  // qword
constexpr int32_t kFogAlpha_Slot_6D4   = 0x6D4;  // qword
constexpr int32_t kFogAlpha_Slot_6D8   = 0x6D8;  // qword
constexpr int32_t kFogAlpha_Slot_6DC   = 0x6DC;  // qword
constexpr int32_t kFogAlpha_Slot_6E0   = 0x6E0;  // qword
constexpr int32_t kFogAlpha_Slot_6E8   = 0x6E8;  // qword
constexpr int32_t kFogAlpha_Slot_6EC   = 0x6EC;  // qword
constexpr int32_t kFogAlpha_Slot_6F0   = 0x6F0;  // qword
constexpr int32_t kFogAlpha_Slot_6F4   = 0x6F4;  // qword
constexpr int32_t kFogAlpha_Slot_6F8   = 0x6F8;  // qword
constexpr int32_t kFogAlpha_Slot_700   = 0x700;  // qword
constexpr int32_t kFogAlpha_Slot_704   = 0x704;  // qword
constexpr int32_t kFogAlpha_Slot_708   = 0x708;  // qword
constexpr int32_t kFogAlpha_Slot_70C   = 0x70C;  // qword
constexpr int32_t kFogAlpha_Slot_730   = 0x730;  // qword
constexpr int32_t kFogAlpha_Slot_740   = 0x740;  // word
constexpr int32_t kFogAlpha_Slot_748   = 0x748;  // qword (arg1 save)
constexpr int32_t kFogAlpha_Slot_750   = 0x750;  // qword
constexpr int32_t kFogAlpha_Slot_754   = 0x754;  // dword
constexpr int32_t kFogAlpha_Slot_758   = 0x758;  // qword
constexpr int32_t kFogAlpha_Slot_760   = 0x760;  // qword
constexpr int32_t kFogAlpha_Slot_768   = 0x768;  // dword
constexpr int32_t kFogAlpha_Slot_770   = 0x770;  // qword
constexpr int32_t kFogAlpha_Slot_778   = 0x778;  // qword
constexpr int32_t kFogAlpha_Slot_780   = 0x780;  // qword
constexpr int32_t kFogAlpha_Slot_788   = 0x788;  // qword
constexpr int32_t kFogAlpha_Slot_790   = 0x790;  // qword
constexpr int32_t kFogAlpha_Slot_798   = 0x798;  // dword
constexpr int32_t kFogAlpha_Slot_7A0   = 0x7A0;  // qword
constexpr int32_t kFogAlpha_Slot_7D0   = 0x7D0;  // qword
constexpr int32_t kFogAlpha_Slot_7D8   = 0x7D8;  // qword
constexpr int32_t kFogAlpha_Slot_7E0   = 0x7E0;  // qword
constexpr int32_t kFogAlpha_Slot_817   = 0x817;  // byte (vendor thunk result)

// r14 points to a structure with many fields accessed at constant offsets.
constexpr uint32_t kFogAlpha_R14_008   = 0x008;
constexpr uint32_t kFogAlpha_R14_010   = 0x010;
constexpr uint32_t kFogAlpha_R14_2D0   = 0x2D0;
constexpr uint32_t kFogAlpha_R14_2D8   = 0x2D8;
constexpr uint32_t kFogAlpha_R14_2E0   = 0x2E0;
constexpr uint32_t kFogAlpha_R14_510   = 0x510;
constexpr uint32_t kFogAlpha_R14_518   = 0x518;
constexpr uint32_t kFogAlpha_R14_520   = 0x520;
constexpr uint32_t kFogAlpha_R14_588   = 0x588;
constexpr uint32_t kFogAlpha_R14_590   = 0x590;
constexpr uint32_t kFogAlpha_R14_598   = 0x598;
constexpr uint32_t kFogAlpha_R14_648   = 0x648;
constexpr uint32_t kFogAlpha_R14_650   = 0x650;
constexpr uint32_t kFogAlpha_R14_678   = 0x678;
constexpr uint32_t kFogAlpha_R14_680   = 0x680;
constexpr uint32_t kFogAlpha_R14_688   = 0x688;
constexpr uint32_t kFogAlpha_R14_698   = 0x698;
constexpr uint32_t kFogAlpha_R14_6A0   = 0x6A0;
constexpr uint32_t kFogAlpha_R14_6A8   = 0x6A8;
constexpr uint32_t kFogAlpha_R14_6B0   = 0x6B0;
constexpr uint32_t kFogAlpha_R14_6B8   = 0x6B8;
constexpr uint32_t kFogAlpha_R14_750   = 0x750;
constexpr uint32_t kFogAlpha_R14_758   = 0x758;
constexpr uint32_t kFogAlpha_R14_760   = 0x760;
constexpr uint32_t kFogAlpha_R14_768   = 0x768;
constexpr uint32_t kFogAlpha_R14_770   = 0x770;
constexpr uint32_t kFogAlpha_R14_778   = 0x778;
constexpr uint32_t kFogAlpha_R14_780   = 0x780;
constexpr uint32_t kFogAlpha_R14_788   = 0x788;
constexpr uint32_t kFogAlpha_R14_888   = 0x888;
constexpr uint32_t kFogAlpha_R14_890   = 0x890;
constexpr uint32_t kFogAlpha_R14_898   = 0x898;
constexpr uint32_t kFogAlpha_R14_8A0   = 0x8A0;
constexpr uint32_t kFogAlpha_R14_8A8   = 0x8A8;
constexpr uint32_t kFogAlpha_R14_8B0   = 0x8B0;

// Data addresses (global):
constexpr uintptr_t kFogAlpha_Data_1233E1B0 = 0x1233E1B0;  // vendor object pointer
constexpr uintptr_t kFogAlpha_Data_1233E1A8 = 0x1233E1A8;  // game heap pointer
constexpr uintptr_t kFogAlpha_Data_F99FFA0  = 0xF99FFA0;   // CFG vendor thunk (sub_eea6040)
constexpr uintptr_t kFogAlpha_Data_F9A8C78  = 0xF9A8C78;   // security cookie check
constexpr uintptr_t kFogAlpha_Data_129FB218 = 0x129FB218;  // error reporting
constexpr uintptr_t kFogAlpha_Data_129FB210 = 0x129FB210;  // hash result
constexpr uintptr_t kFogAlpha_Data_F60E1A3  = 0xF60E1A3;   // "RenderChunkFogAlpha" string

// Magic constants written to [rbp+0x560] as tags:
constexpr uint64_t kFogAlpha_Tag_4003           = 0x4003;
constexpr uint64_t kFogAlpha_Tag_2005003        = 0x2005003;
constexpr uint64_t kFogAlpha_Tag_2007003        = 0x2007003;
constexpr uint64_t kFogAlpha_Tag_4000000002007003 = 0x4000000002007003;
constexpr uint64_t kFogAlpha_Tag_4000000002207003 = 0x4000000002207003;
constexpr uint64_t kFogAlpha_Tag_4000000202207003 = 0x4000000202207003;
constexpr uint64_t kFogAlpha_Tag_4002807003     = 0x4002807003;
constexpr uint64_t kFogAlpha_Tag_202207003        = 0x202207003;

// Multipliers used in calculations:
constexpr uint32_t kFogAlpha_Mul_FFFF8E39 = 0xFFFF8E39u;
constexpr uint32_t kFogAlpha_Mul_FFFF8BA3 = 0xFFFF8BA3u;
constexpr uint32_t kFogAlpha_Mul_FFFFF0F1 = 0xFFFFF0F1u;
constexpr uint32_t kFogAlpha_Mul_FFFFAAAB = 0xFFFFAAABu;

// Vendor thunk call: call qword ptr [0xF99FFA0] -> sub_eea6040
// Calling convention: rcx = object, dl/edx = argument, returns al
using FogAlpha_VendorThunk = uint8_t (*)(void* rcx, uint8_t dl);

// Lift-set callees (forward declarations, exact x64 ABI):
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8);
extern "C" void sub_aa6580(void* rcx, void* rdx, void* r8);
extern "C" void sub_678c4c0(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
extern "C" void sub_67a75d0(void* rcx, void* rdx);
extern "C" void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67e23f0(void* rcx);
extern "C" void sub_678e420(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5aba5c0(void* rcx);
extern "C" void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67a8e20(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
extern "C" void sub_6791880(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30);
extern "C" void sub_6791f20(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28);
extern "C" void sub_6791420(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30, void* stack38);
extern "C" void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30);
extern "C" void sub_6769ee0(void* rcx, void* r9, void* stack20);
extern "C" void sub_676a670(void* rcx, void* rdx, void* r8);
extern "C" void sub_6764990(void* rcx, void* rdx);
extern "C" void sub_6792980(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
extern "C" void sub_1ef6f90(void* rcx, void* r8);
extern "C" void sub_5ab9970(void* rcx, void* rdx, void* r8);
extern "C" void sub_e935700(void* rcx);
extern "C" void sub_67e1660(void* rcx);
extern "C" void sub_67a7830(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30);
extern "C" void sub_6792400(void* rcx);
extern "C" void sub_6792c20(void* rcx);
extern "C" void sub_6760a80(void* rcx, void* rdx);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_6760e60(void* rcx);
extern "C" void sub_67693f0(void* rcx, void* rdx);
extern "C" void sub_6765870(void* rcx, void* r8);
extern "C" void sub_6792810(void* rcx);
extern "C" void sub_67e1840(void* rcx);
extern "C" void sub_6792570(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67e40a0(void* rcx);
extern "C" void sub_6791dd0(void* rcx);
extern "C" void sub_6791730(void* rcx);

// Boundary wrappers (stay original via native::boundary)
namespace boundary {
    // stl
    extern "C" void* sub_73150(void*);
    extern "C" void* sub_79580(void*);
    extern "C" void* sub_14db710(void*);
    extern "C" void* sub_1770a70(void*);
    extern "C" void* sub_5aba6d0(void*);
    // crt
    extern "C" void sub_78ed0(void);
    extern "C" void sub_b432e0(void);
    extern "C" void sub_1166e0(void);
    // alloc
    extern "C" void* sub_9bc830(size_t size);
    // os
    extern "C" void sub_e938cb0(void);
    extern "C" void sub_e938d70(void);
}

// Chunk state for the full function [0x6792d90, 0x679a524).
struct Sub_6792d90_State {
    // Saved non-volatile registers
    uint64_t rbp = 0;
    uint64_t r15 = 0;
    uint64_t r14 = 0;
    uint64_t r13 = 0;
    uint64_t r12 = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t rbx = 0;

    // Saved arguments (x64 MS ABI: rcx=arg1, rdx=arg2, r8d=arg3, r9=arg4)
    void* arg1 = nullptr;   // [rbp+0x748]
    void* arg2 = nullptr;   // [rbp+0x7F8]
    uint32_t arg3 = 0;      // ebx = r8d at entry
    void* arg4 = nullptr;   // rsi = r9 at entry

    // XMM registers saved at [rbp+0x820..0x8B0]
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();
    __m128 xmm12 = _mm_setzero_ps();
    __m128 xmm13 = _mm_setzero_ps();
    __m128 xmm14 = _mm_setzero_ps();
    __m128 xmm15 = _mm_setzero_ps();

    // Stack backing - covers [rbp-0x80 .. rbp+0x948)
    // Index = offset from rbp + 0x80
    alignas(16) uint8_t stack_backing[0x9C8] = {};

    // Generic accessors
    uint8_t&  byte(int32_t offset) { return stack_backing[offset + 0x80]; }
    uint16_t& word(int32_t offset) { return *reinterpret_cast<uint16_t*>(&stack_backing[offset + 0x80]); }
    uint32_t& dword(int32_t offset) { return *reinterpret_cast<uint32_t*>(&stack_backing[offset + 0x80]); }
    uint64_t& qword(int32_t offset) { return *reinterpret_cast<uint64_t*>(&stack_backing[offset + 0x80]); }
    float&    flt(int32_t offset) { return *reinterpret_cast<float*>(&stack_backing[offset + 0x80]); }
    __m128&   xmm(int32_t offset) { return *reinterpret_cast<__m128*>(&stack_backing[offset + 0x80]); }
    void*     ptr(int32_t offset) { return &stack_backing[offset + 0x80]; }

    // r14 field access
    inline void*& r14_at(uint32_t off) { return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + off); }
    inline uint32_t& r14_at32(uint32_t off) { return *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r14) + off); }
};

// Layout assertions
static_assert(kFogAlpha_StackFrameSize == 0x948, "frame is 0x948 bytes");
static_assert(kFogAlpha_Slot_818 + 8 <= kFogAlpha_StackFrameSize + kFogAlpha_RbpFrameBase,
              "last live slot must fit the frame");

// Function signature for the full RenderChunkFogAlpha draw-builder
// void sub_6792d90(void* arg1, void* arg2, uint32_t arg3, void* arg4);
void sub_6792d90(void* arg1, void* arg2, uint32_t arg3, void* arg4);

} // namespace native
