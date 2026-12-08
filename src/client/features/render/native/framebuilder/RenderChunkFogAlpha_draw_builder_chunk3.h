#pragma once
#include <cstdint>
#include <cstddef>
#include <windows.h>

namespace native {

enum class Chunk3Exit {
    Exit_679A260, Exit_6797810, Exit_679A3F7, Exit_679781C,
    Exit_679A26E, Exit_679A2B0, Exit_679A3CF, Exit_6798389,
    Exit_67982F6, Exit_6797B98, Exit_6797BAC, Exit_67974A5,
    Exit_67974B2,
};

struct RenderChunkFogAlpha_Chunk3_State {
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rbx;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rdi;
    alignas(16) uint8_t stack_backing[0x1000];
};

static_assert(sizeof(RenderChunkFogAlpha_Chunk3_State) > 0, "layout");

inline uint8_t& R(RenderChunkFogAlpha_Chunk3_State& s, int32_t off) { return s.stack_backing[off + 0x100]; }
inline uint16_t& RW(RenderChunkFogAlpha_Chunk3_State& s, int32_t off) { return *reinterpret_cast<uint16_t*>(&s.stack_backing[off + 0x100]); }
inline uint32_t& RD(RenderChunkFogAlpha_Chunk3_State& s, int32_t off) { return *reinterpret_cast<uint32_t*>(&s.stack_backing[off + 0x100]); }
inline uint64_t& RQ(RenderChunkFogAlpha_Chunk3_State& s, int32_t off) { return *reinterpret_cast<uint64_t*>(&s.stack_backing[off + 0x100]); }
inline float& RF(RenderChunkFogAlpha_Chunk3_State& s, int32_t off) { return *reinterpret_cast<float*>(&s.stack_backing[off + 0x100]); }

inline void* get_data_1233e1b0() { return (void*)*(uint64_t*)0x1233E1B0; }

// Lift-set callees (forward declarations; exact native ABI - pointers for register args)
void sub_675fb30(void* rcx, void* rdx);
void sub_675f3b0(void* rcx, void* rdx);
void sub_e869ff0(void* rcx, void* rdx);
void sub_6760710(void* rcx, void* rdx, void* r8);
void sub_6760e60(void* rcx);
void sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d);
void sub_5aba6d0(void* rcx, void* r8);
void sub_67e1660(void* rcx);
void sub_67a75d0(void* rcx, void* rdx);
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
void sub_6769ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_676a670(void* rcx, void* rdx, void* r8);
void sub_6764990(void* rcx, void* rdx);
void sub_6792160(void* rcx, void* rdx, void* r8, void* r9, uint64_t stack_arg);
uint64_t sub_5aba5c0(void* rcx);
void sub_1ef6f90(void* rcx, void* r8);
void sub_6760a80(void* rcx, void* r8);
void sub_6765870(void* rcx, void* r8);
void sub_6792810(void* rcx);
void sub_67e1840(void* rcx);
void sub_6792c20(void* rcx);
void sub_e935700(void* rcx);
void sub_6791dd0(void* rcx);
void sub_6791730(void* rcx);
void sub_67e23f0(void* rcx);
void sub_67e40a0(void* rcx);
void sub_6792570(void* rcx, void* rdx, void* r8, void* r9);
void sub_67693f0(void* rcx, void* rdx);
void sub_67a8e20(void* rcx, void* rdx, void* r8, void* r9);

// Boundary (STL) callees - matching actual call sites
namespace boundary {
void sub_5aba6d0(void* rcx, void* r8);
void sub_1770a70(void* rcx, void* r8);
void sub_14db710(void* rcx, void* r8);
void sub_1ef6f90(void* rcx, void* r8);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, void* rdx);
}

Chunk3Exit RenderChunkFogAlpha_Chunk3_Execute(RenderChunkFogAlpha_Chunk3_State& s);

} // namespace native