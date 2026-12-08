// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6727276..0x6727750  (unit c111, part 112/207)
#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Stack offsets below are rbp-relative in the original frame
// (push rbx,rsi,rdi,r12..r15,rbp; sub rsp,0x958; rbp = rsp + 0x80).
constexpr uint64_t kFrame_6722cb0_c111_rbp = 0x80;
constexpr uint64_t kStack_6722cb0_c111_560 = 0x560;  // render object (0x140 bytes)
constexpr uint64_t kStack_6722cb0_c111_6A0 = 0x6A0;  // 0x58-byte source struct
constexpr uint64_t kStack_6722cb0_c111_570 = 0x570;  // 0x88-byte element
constexpr uint64_t kStack_6722cb0_c111_5F8 = 0x5F8;  // sub_675f3b0 output
constexpr uint64_t kStack_6722cb0_c111_650 = 0x650;  // sub_675fb30 output
constexpr uint64_t kStack_6722cb0_c111_110 = 0x110;  // packed record header
constexpr uint64_t kStack_6722cb0_c111_818 = 0x818;  // command state byte

// Object field offsets on the r14 base pointer used by this chunk.
constexpr uint64_t kOff_6722cb0_c111_008 = 0x008;
constexpr uint64_t kOff_6722cb0_c111_010 = 0x010;
constexpr uint64_t kOff_6722cb0_c111_510 = 0x510;
constexpr uint64_t kOff_6722cb0_c111_518 = 0x518;
constexpr uint64_t kOff_6722cb0_c111_520 = 0x520;
constexpr uint64_t kOff_6722cb0_c111_648 = 0x648;
constexpr uint64_t kOff_6722cb0_c111_650 = 0x650;
constexpr uint64_t kOff_6722cb0_c111_678 = 0x678;
constexpr uint64_t kOff_6722cb0_c111_680 = 0x680;
constexpr uint64_t kOff_6722cb0_c111_688 = 0x688;
constexpr uint64_t kOff_6722cb0_c111_750 = 0x750;
constexpr uint64_t kOff_6722cb0_c111_758 = 0x758;
constexpr uint64_t kOff_6722cb0_c111_760 = 0x760;
constexpr uint64_t kOff_6722cb0_c111_768 = 0x768;
constexpr uint64_t kOff_6722cb0_c111_770 = 0x770;
constexpr uint64_t kOff_6722cb0_c111_778 = 0x778;
constexpr uint64_t kOff_6722cb0_c111_780 = 0x780;
constexpr uint64_t kOff_6722cb0_c111_788 = 0x788;
constexpr uint64_t kOff_6722cb0_c111_858 = 0x858;
constexpr uint64_t kOff_6722cb0_c111_860 = 0x860;
constexpr uint64_t kOff_6722cb0_c111_868 = 0x868;
constexpr uint64_t kOff_6722cb0_c111_8A0 = 0x8A0;
constexpr uint64_t kOff_6722cb0_c111_8A8 = 0x8A8;

// Global data cell holding the render device object pointer.
constexpr uint64_t kData_6722cb0_c111_1233E1B0 = 0x1233E1B0;

#pragma pack(push, 1)
// Single 16-byte unaligned block (movups pair) used by the copies below.
struct B16_6722cb0_c111 {
    uint64_t lo;
    uint64_t hi;
};
#pragma pack(pop)
static_assert(sizeof(B16_6722cb0_c111) == 0x10, "B16 must be 16 bytes");

// Live stack/register state carried between chunks of sub_6722cb0.
struct alignas(8) ChunkState_6722cb0_c111 {
    uintptr_t r14;       // +0x00  object base (live-in, unchanged here)
    uintptr_t rbp;       // +0x08  frame base (live-in, unchanged here)
    uintptr_t r15;       // +0x10  source pointer for the 0xC8-byte push
    uint8_t slot_818;    // +0x18  [rbp+0x818] command state byte
    uint8_t pad_19[7];   // +0x19
    uint64_t slot_110;   // +0x20  [rbp+0x110] packed record header
    uint16_t slot_120;   // +0x28  [rbp+0x120]
    uint16_t slot_126;   // +0x2A  [rbp+0x126]
    uint16_t slot_138;   // +0x2C  [rbp+0x138]
    uint16_t slot_13A;   // +0x2E  [rbp+0x13A]
    uint16_t slot_13C;   // +0x30  [rbp+0x13C]
    uint16_t slot_14E;   // +0x32  [rbp+0x14E]
    uint16_t slot_152;   // +0x34  [rbp+0x152]
    uint16_t slot_16C;   // +0x36  [rbp+0x16C]
    uint8_t slot_560[0x140];  // +0x38  [rbp+0x560..0x6A0) render object
    uint8_t slot_6A0[0x58];   // +0x178 [rbp+0x6A0..0x6F8) source struct
    uint8_t elem_570[0x88];   // +0x1D0 [rbp+0x570..0x5F8) head/body/tail
    uint8_t slot_5F8[0x58];   // +0x258 [rbp+0x5F8..0x650) sub_675f3b0 out
    uint8_t slot_650[0x48];   // +0x2B0 [rbp+0x650..0x698) sub_675fb30 out
};

static_assert(sizeof(ChunkState_6722cb0_c111) == 0x2F8,
              "ChunkState_6722cb0_c111 size");
static_assert(offsetof(ChunkState_6722cb0_c111, r14) == 0x00, "r14 offset");
static_assert(offsetof(ChunkState_6722cb0_c111, rbp) == 0x08, "rbp offset");
static_assert(offsetof(ChunkState_6722cb0_c111, r15) == 0x10, "r15 offset");
static_assert(offsetof(ChunkState_6722cb0_c111, slot_110) == 0x20,
              "slot_110 offset");
static_assert(offsetof(ChunkState_6722cb0_c111, slot_560) == 0x38,
              "slot_560 offset");
static_assert(offsetof(ChunkState_6722cb0_c111, elem_570) == 0x1D0,
              "elem_570 offset");

static inline void sub_6722cb0_chunk_c111(ChunkState_6722cb0_c111& s);

}  // namespace framebuilder

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx,
// a3=r8, a4=r9; see docs/functions/6722cb0.md).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

}  // namespace native

// Assembled-function registry entry (same shape as the neighbouring chunks).
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
