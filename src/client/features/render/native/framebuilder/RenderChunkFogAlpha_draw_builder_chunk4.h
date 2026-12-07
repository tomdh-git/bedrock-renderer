#pragma once

// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder chunk 4/6 (0x67974a5..0x6798ca2)

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Chunk state for 0x67974a5..0x6798ca2
// Live registers at chunk entry: rbp, rsi, rbx, r14, r15
// Live stack slots at chunk entry (relative to rbp):
//   [rbp+0x368], [rbp+0x370], [rbp+0x560], [rbp+0x570],
//   [rbp+0x7EC], [rbp+0x7EE], [rbp+0x7F8], [rbp+0x7F0], [rbp+0x7F4],
//   [rbp+0x805], [rbp+0x806], [rbp+0x807], [rbp+0x808], [rbp+0x818],
//   [rbp-0x40], [rbp-0x38]
struct ChunkState_67974a5 {
    // Saved non-volatile registers
    uint64_t rbp = 0;
    uint64_t rsi = 0;
    uint64_t rbx = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    // Stack backing - covers [rbp-0x100 .. rbp+0xF00]
    // Index = offset from rbp + 0x100
    alignas(16) uint8_t stack_backing[0x1000] = {};

    // Direct access to named slots (for readability)
    // These map to specific offsets in stack_backing
    uint64_t& slot_368() { return *reinterpret_cast<uint64_t*>(&stack_backing[0x368 + 0x100]); }
    uint64_t& slot_370() { return *reinterpret_cast<uint64_t*>(&stack_backing[0x370 + 0x100]); }
    uint64_t& slot_560() { return *reinterpret_cast<uint64_t*>(&stack_backing[0x560 + 0x100]); }
    uint64_t& slot_570() { return *reinterpret_cast<uint64_t*>(&stack_backing[0x570 + 0x100]); }
    uint16_t& slot_7EC() { return *reinterpret_cast<uint16_t*>(&stack_backing[0x7EC + 0x100]); }
    uint16_t& slot_7EE() { return *reinterpret_cast<uint16_t*>(&stack_backing[0x7EE + 0x100]); }
    uint64_t& slot_7F8() { return *reinterpret_cast<uint64_t*>(&stack_backing[0x7F8 + 0x100]); }
    uint32_t& slot_7F0() { return *reinterpret_cast<uint32_t*>(&stack_backing[0x7F0 + 0x100]); }
    uint32_t& slot_7F4() { return *reinterpret_cast<uint32_t*>(&stack_backing[0x7F4 + 0x100]); }
    uint8_t&  slot_805() { return stack_backing[0x805 + 0x100]; }
    uint8_t&  slot_806() { return stack_backing[0x806 + 0x100]; }
    uint8_t&  slot_807() { return stack_backing[0x807 + 0x100]; }
    uint8_t&  slot_808() { return stack_backing[0x808 + 0x100]; }
    uint64_t& slot_818() { return *reinterpret_cast<uint64_t*>(&stack_backing[0x818 + 0x100]); }
    uint64_t& slot_m40() { return *reinterpret_cast<uint64_t*>(&stack_backing[-0x40 + 0x100]); }
    uint64_t& slot_m38() { return *reinterpret_cast<uint64_t*>(&stack_backing[-0x38 + 0x100]); }

    // Generic accessors
    uint8_t&  byte(int32_t offset) { return stack_backing[offset + 0x100]; }
    uint16_t& word(int32_t offset) { return *reinterpret_cast<uint16_t*>(&stack_backing[offset + 0x100]); }
    uint32_t& dword(int32_t offset) { return *reinterpret_cast<uint32_t*>(&stack_backing[offset + 0x100]); }
    uint64_t& qword(int32_t offset) { return *reinterpret_cast<uint64_t*>(&stack_backing[offset + 0x100]); }
    float&    flt(int32_t offset) { return *reinterpret_cast<float*>(&stack_backing[offset + 0x100]); }
    __m128&   xmm(int32_t offset) { return *reinterpret_cast<__m128*>(&stack_backing[offset + 0x100]); }
    void*     ptr(int32_t offset) { return &stack_backing[offset + 0x100]; }
};

// Forward declarations for callees in the lift set
void sub_675fb30(uint64_t rcx, uint64_t rdx);
void sub_675f3b0(uint64_t rcx, uint64_t rdx);
void sub_e869ff0(uint64_t rcx, uint64_t rdx);
void sub_6760710(uint64_t rcx, uint64_t rdx, uint64_t r8);
void sub_6760e60(uint64_t rcx);
void sub_eec6ec0(uint64_t rcx, uint64_t rdx, uint32_t r8d);
void sub_5aba6d0(uint64_t rcx, uint64_t r8);
void sub_67e1660(uint64_t rcx);
void sub_67a75d0(uint64_t rcx, uint64_t rdx);
void sub_678f640(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
void sub_6769ee0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
void sub_676a670(uint64_t rcx, uint64_t rdx, uint64_t r8);
void sub_6764990(uint64_t rcx, uint64_t rdx);
void sub_6792160(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9, uint64_t stack_arg);
void sub_5aba5c0(uint64_t rcx);
void sub_1ef6f90(uint64_t rcx, uint64_t r8);
void sub_6760a80(uint64_t rcx, uint64_t r8);
void sub_6765870(uint64_t rcx, uint64_t r8);
void sub_6792810(uint64_t rcx);
void sub_67e1840(uint64_t rcx);
void sub_6792c20(uint64_t rcx);
void sub_e935700(uint64_t rcx);

// Vendor thunk via data slot 0xF99FFA0 (sub_eea6040) - boundary class vendor
// Called as: call qword ptr [0xF99FFA0]
// We model this as a function pointer call through the slot using native::gameData
using vendor_thunk_t = uint8_t(*)(void*, uint8_t, uint64_t, uint64_t);

// Chunk exit codes
enum class Chunk4Exit : uint8_t {
    Continue,
    Exit_679A260,
    Exit_6797810,
    Exit_679A3F7,
    Exit_6793170,
    Exit_679A24C,
    Exit_679A258,
};

// Chunk entry function
Chunk4Exit chunk_67974a5_6798ca2(ChunkState_67974a5& state);

} // namespace native