#pragma once

// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder chunk 3/6 (0x67974a5..0x6798ca2)

#include <cstdint>
#include <cstddef>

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
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rbx;
    uint64_t r14;
    uint64_t r15;

    // Stack slots (offsets from rbp)
    // Using a byte array to represent the stack frame region we access
    // Offsets used in this chunk (relative to rbp):
    // 0x368, 0x370, 0x560, 0x570, 0x7EC, 0x7EE, 0x7F8, 0x7F0, 0x7F4,
    // 0x805, 0x806, 0x807, 0x808, 0x818, -0x40, -0x38
    
    // We'll map the accessed slots explicitly
    uint64_t slot_368;   // [rbp+0x368]
    uint64_t slot_370;   // [rbp+0x370]
    uint64_t slot_560;   // [rbp+0x560]
    uint64_t slot_570;   // [rbp+0x570]
    uint16_t slot_7EC;   // [rbp+0x7EC]
    uint16_t slot_7EE;   // [rbp+0x7EE]
    uint64_t slot_7F8;   // [rbp+0x7F8]
    uint32_t slot_7F0;   // [rbp+0x7F0]
    uint32_t slot_7F4;   // [rbp+0x7F4]
    uint8_t  slot_805;   // [rbp+0x805]
    uint8_t  slot_806;   // [rbp+0x806]
    uint8_t  slot_807;   // [rbp+0x807]
    uint8_t  slot_808;   // [rbp+0x808]
    uint64_t slot_818;   // [rbp+0x818]
    uint64_t slot_m40;   // [rbp-0x40]
    uint64_t slot_m38;   // [rbp-0x38]
    
    // Additional slots written/read in this chunk (from disassembly analysis):
    // [rbp+0x110], [rbp+0x122], [rbp+0x138], [rbp+0x13A], [rbp+0x14E], [rbp+0x152], [rbp+0x16C],
    // [rbp+0x2A0], [rbp+0x2B0], [rbp+0x2B2], [rbp+0x2C8], [rbp+0x2CA], [rbp+0x2CC], [rbp+0x2DA], [rbp+0x2E2],
    // [rbp+0x32C], [rbp+0x368].. etc.
    // We'll add them as needed. For now, use a generic backing store.
    
    // Generic stack backing for additional slots (index = offset from rbp + 0x1000 to handle negative)
    // Actually, let's just use a flat array covering the range we need.
    // Max positive offset seen: ~0x818, min negative: -0x40
    // Total range: 0x858 bytes. We'll use a byte array.
    alignas(16) uint8_t stack_backing[0x1000];  // covers [rbp-0x100 .. rbp+0xF00]
};

// Layout assertions
static_assert(offsetof(ChunkState_67974a5, slot_368) == offsetof(ChunkState_67974a5, stack_backing) + 0x368 + 0x100, "slot_368 offset");
static_assert(offsetof(ChunkState_67974a5, slot_370) == offsetof(ChunkState_67974a5, stack_backing) + 0x370 + 0x100, "slot_370 offset");
static_assert(offsetof(ChunkState_67974a5, slot_560) == offsetof(ChunkState_67974a5, stack_backing) + 0x560 + 0x100, "slot_560 offset");
static_assert(offsetof(ChunkState_67974a5, slot_570) == offsetof(ChunkState_67974a5, stack_backing) + 0x570 + 0x100, "slot_570 offset");
static_assert(offsetof(ChunkState_67974a5, slot_7EC) == offsetof(ChunkState_67974a5, stack_backing) + 0x7EC + 0x100, "slot_7EC offset");
static_assert(offsetof(ChunkState_67974a5, slot_7EE) == offsetof(ChunkState_67974a5, stack_backing) + 0x7EE + 0x100, "slot_7EE offset");
static_assert(offsetof(ChunkState_67974a5, slot_7F8) == offsetof(ChunkState_67974a5, stack_backing) + 0x7F8 + 0x100, "slot_7F8 offset");
static_assert(offsetof(ChunkState_67974a5, slot_7F0) == offsetof(ChunkState_67974a5, stack_backing) + 0x7F0 + 0x100, "slot_7F0 offset");
static_assert(offsetof(ChunkState_67974a5, slot_7F4) == offsetof(ChunkState_67974a5, stack_backing) + 0x7F4 + 0x100, "slot_7F4 offset");
static_assert(offsetof(ChunkState_67974a5, slot_805) == offsetof(ChunkState_67974a5, stack_backing) + 0x805 + 0x100, "slot_805 offset");
static_assert(offsetof(ChunkState_67974a5, slot_806) == offsetof(ChunkState_67974a5, stack_backing) + 0x806 + 0x100, "slot_806 offset");
static_assert(offsetof(ChunkState_67974a5, slot_807) == offsetof(ChunkState_67974a5, stack_backing) + 0x807 + 0x100, "slot_807 offset");
static_assert(offsetof(ChunkState_67974a5, slot_808) == offsetof(ChunkState_67974a5, stack_backing) + 0x808 + 0x100, "slot_808 offset");
static_assert(offsetof(ChunkState_67974a5, slot_818) == offsetof(ChunkState_67974a5, stack_backing) + 0x818 + 0x100, "slot_818 offset");
static_assert(offsetof(ChunkState_67974a5, slot_m40) == offsetof(ChunkState_67974a5, stack_backing) - 0x40 + 0x100, "slot_m40 offset");
static_assert(offsetof(ChunkState_67974a5, slot_m38) == offsetof(ChunkState_67974a5, stack_backing) - 0x38 + 0x100, "slot_m38 offset");

// Helper to access stack slot by rbp-relative offset
inline uint8_t& stack_byte(ChunkState_67974a5& s, int32_t offset) {
    return s.stack_backing[offset + 0x100];
}
inline uint16_t& stack_word(ChunkState_67974a5& s, int32_t offset) {
    return *reinterpret_cast<uint16_t*>(&s.stack_backing[offset + 0x100]);
}
inline uint32_t& stack_dword(ChunkState_67974a5& s, int32_t offset) {
    return *reinterpret_cast<uint32_t*>(&s.stack_backing[offset + 0x100]);
}
inline uint64_t& stack_qword(ChunkState_67974a5& s, int32_t offset) {
    return *reinterpret_cast<uint64_t*>(&s.stack_backing[offset + 0x100]);
}
inline float& stack_float(ChunkState_67974a5& s, int32_t offset) {
    return *reinterpret_cast<float*>(&s.stack_backing[offset + 0x100]);
}
inline __m128& stack_xmm(ChunkState_67974a5& s, int32_t offset) {
    return *reinterpret_cast<__m128*>(&s.stack_backing[offset + 0x100]);
}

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
// We model this as a function pointer call through the slot
using vendor_thunk_t = uint8_t(*)(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
// The slot address is 0xF99FFA0 (absolute VA = image_base + 0xF99FFA0)
// In lifted code we resolve the pointer from the slot at call time.

// Data slot 0x1233E1B0 (global pointer used repeatedly)
extern uint64_t* g_data_1233e1b0;
extern uint64_t* g_data_1233e1a8;

// Chunk entry function
void chunk_67974a5_6798ca2(ChunkState_67974a5& state);

} // namespace native