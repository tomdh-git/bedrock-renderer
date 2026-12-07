#pragma once
// Layout constants for sub_6792d90 "RenderChunkFogAlpha draw-builder" (framebuilder), range
// [0x6792d90, 0x679a524), size 0x7794. Chunk 4/6: 0x67974a5..0x6798ca2.
// Facts from the disassembly (docs/functions/6792d90.md, docs/data/native_chunks/6792d90.tsv).
#include <cstddef>
#include <cstdint>
#include <immintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Stack frame offsets relative to rbp (established at 0x6792da3: lea rbp,[rsp+0x80]).
// Stack frame size: sub rsp,0x948 at 0x6792d9c.
// Addressable range: [rbp-0x80 .. rbp+0x948).
constexpr uint32_t kFogAlpha_RbpFrameBase = 0x80;     // rbp = rsp + 0x80
constexpr uint32_t kFogAlpha_StackFrameSize = 0x948;  // total stack allocation

// Live stack slots for chunk 0x67974a5..0x6798ca2 (from native_chunks.tsv):
constexpr int32_t kFogAlpha_Slot_368  = 0x368;  // qword
constexpr int32_t kFogAlpha_Slot_370  = 0x370;  // qword
constexpr int32_t kFogAlpha_Slot_560  = 0x560;  // qword
constexpr int32_t kFogAlpha_Slot_570  = 0x570;  // word (16-bit)
constexpr int32_t kFogAlpha_Slot_7EC  = 0x7EC;  // dword
constexpr int32_t kFogAlpha_Slot_7EE  = 0x7EE;  // word (16-bit)
constexpr int32_t kFogAlpha_Slot_7F8  = 0x7F8;  // qword (arg2 save)
constexpr int32_t kFogAlpha_Slot_7F0  = 0x7F0;  // qword
constexpr int32_t kFogAlpha_Slot_7F4  = 0x7F4;  // dword
constexpr int32_t kFogAlpha_Slot_805  = 0x805;  // byte (vendor thunk result)
constexpr int32_t kFogAlpha_Slot_806  = 0x806;  // byte
constexpr int32_t kFogAlpha_Slot_807  = 0x807;  // byte
constexpr int32_t kFogAlpha_Slot_808  = 0x808;  // byte (vendor thunk result, heavily used)
constexpr int32_t kFogAlpha_Slot_818  = 0x818;  // qword (init 0xFFFFFFFFFFFFFFFE)
constexpr int32_t kFogAlpha_Slot_m40  = -0x40;  // qword
constexpr int32_t kFogAlpha_Slot_m38  = -0x38;  // qword

// r14 points to a structure with many fields accessed at constant offsets.
// Offsets observed in this chunk (relative to r14):
constexpr uint32_t kFogAlpha_R14_008   = 0x008;
constexpr uint32_t kFogAlpha_R14_010   = 0x010;
constexpr uint32_t kFogAlpha_R14_2D0   = 0x2D0;
constexpr uint32_t kFogAlpha_R14_2D8   = 0x2D8;
constexpr uint32_t kFogAlpha_R14_2E0   = 0x2E0;
constexpr uint32_t kFogAlpha_R14_588   = 0x588;
constexpr uint32_t kFogAlpha_R14_590   = 0x590;
constexpr uint32_t kFogAlpha_R14_598   = 0x598;
constexpr uint32_t kFogAlpha_R14_648   = 0x648;
constexpr uint32_t kFogAlpha_R14_650   = 0x650;
constexpr uint32_t kFogAlpha_R14_6A8   = 0x6A8;
constexpr uint32_t kFogAlpha_R14_6B0   = 0x6B0;
constexpr uint32_t kFogAlpha_R14_6B8   = 0x6B8;
constexpr uint32_t kFogAlpha_R14_6C0   = 0x6C0;
constexpr uint32_t kFogAlpha_R14_6C8   = 0x6C8;
constexpr uint32_t kFogAlpha_R14_6D0   = 0x6D0;
constexpr uint32_t kFogAlpha_R14_750   = 0x750;
constexpr uint32_t kFogAlpha_R14_758   = 0x758;
constexpr uint32_t kFogAlpha_R14_760   = 0x760;
constexpr uint32_t kFogAlpha_R14_768   = 0x768;
constexpr uint32_t kFogAlpha_R14_770   = 0x770;
constexpr uint32_t kFogAlpha_R14_510   = 0x510;
constexpr uint32_t kFogAlpha_R14_518   = 0x518;
constexpr uint32_t kFogAlpha_R14_520   = 0x520;
constexpr uint32_t kFogAlpha_R14_678   = 0x678;
constexpr uint32_t kFogAlpha_R14_680   = 0x680;
constexpr uint32_t kFogAlpha_R14_688   = 0x688;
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

// Magic constants written to [rbp+0x560] as tags:
constexpr uint64_t kFogAlpha_Tag_4003           = 0x4003;
constexpr uint64_t kFogAlpha_Tag_2005003        = 0x2005003;
constexpr uint64_t kFogAlpha_Tag_2007003        = 0x2007003;
constexpr uint64_t kFogAlpha_Tag_4000000002007003 = 0x4000000002007003;
constexpr uint64_t kFogAlpha_Tag_4000000002307003 = 0x4000000002307003;
constexpr uint64_t kFogAlpha_Tag_4000000202207003 = 0x4000000202207003;
constexpr uint64_t kFogAlpha_Tag_202207003        = 0x202207003;

// Multipliers used in calculations:
constexpr uint32_t kFogAlpha_Mul_FFFF8E39 = 0xFFFF8E39;
constexpr uint32_t kFogAlpha_Mul_FFFF8BA3 = 0xFFFF8BA3;
constexpr uint32_t kFogAlpha_Mul_FFFFF0F1 = 0xFFFFF0F1;
constexpr uint32_t kFogAlpha_Mul_FFFFAAAB = 0xFFFFAAAB;

// Vendor thunk call: call qword ptr [0xF99FFA0] -> sub_eea6040
// Calling convention: rcx = object, dl/edx = argument, returns al
using FogAlpha_VendorThunk = uint8_t (*)(void* rcx, uint8_t dl);

// Lift-set callees (forward declarations, exact x64 ABI):
extern "C" void sub_6760e60(void* rcx);       // 0x6760E60
extern "C" void sub_675fb30(void* rcx, void* rdx); // 0x675FB30
extern "C" void sub_675f3b0(void* rcx, void* rdx); // 0x675F3B0
extern "C" void sub_6792810(void* rcx);       // 0x6792810
extern "C" void sub_e935700(void* rcx);       // 0xE935700 (free)
extern "C" void sub_6760a80(void* rcx, void* r8);  // 0x6760A80
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8); // 0x6760710
extern "C" void sub_e869ff0(void* rcx, void* rdx); // 0xE869FF0
extern "C" void sub_5aba5c0(void* rcx);       // 0x5ABA5C0
extern "C" void sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d); // 0xEEC6EC0
extern "C" void sub_5aba6d0(void* rcx, void* r8); // 0x5ABA6D0
extern "C" void sub_67e1840(void* rcx);       // 0x67E1840
extern "C" void sub_6764990(void* rcx, void* rdx); // 0x6764990
extern "C" void sub_6765870(void* rcx, void* r8); // 0x6765870
extern "C" void sub_6792c20(void* rcx);       // 0x6792C20
extern "C" void sub_6792400(void* rcx);       // 0x6792400
extern "C" void sub_67e23f0(void* rcx);       // 0x67E23F0
extern "C" void sub_67e1660(void* rcx);       // 0x67E1660
extern "C" void sub_6769ee0(void* rcx, void* r9, uint32_t r8d); // 0x6769EE0

// Boundary callees (from native_boundary.tsv):
namespace boundary {
void sub_1ef6f90(void* rcx, void* r8);        // 0x1EF6F90 (stl)
void sub_1770a70(void* rcx, void* r8);        // 0x1770A70 (stl)
} // namespace boundary

// Chunk state carried into chunk 0x67974a5 (c03):
// Live registers: rbp, rsi, rbx, r14, r15
// Live stack slots: [rbp+0x368], [rbp+0x370], [rbp+0x560], [rbp+0x570],
//   [rbp+0x7EC], [rbp+0x7EE], [rbp+0x7F8], [rbp+0x7F0], [rbp+0x7F4],
//   [rbp+0x805], [rbp+0x806], [rbp+0x807], [rbp+0x808], [rbp+0x818],
//   [rbp-0x40], [rbp-0x38]
struct ChunkState_6792d90_c03 {
    // Register state
    uint8_t* rbp;        // frame pointer
    void*    rsi;        // preserved across chunks
    void*    rbx;        // preserved across chunks
    void*    r14;        // primary object pointer (heavily used)
    void*    r15;        // preserved across chunks

    // Stack slots (addressed relative to rbp)
    void*    slot_368;   // [rbp+0x368]
    void*    slot_370;   // [rbp+0x370]
    void*    slot_560;   // [rbp+0x560]
    uint16_t slot_570;   // [rbp+0x570] (word)
    uint32_t slot_7ec;   // [rbp+0x7EC] (dword)
    uint16_t slot_7ee;   // [rbp+0x7EE] (word)
    void*    slot_7f8;   // [rbp+0x7F8] (arg2 save)
    void*    slot_7f0;   // [rbp+0x7F0]
    uint32_t slot_7f4;   // [rbp+0x7F4] (dword)
    uint8_t  slot_805;   // [rbp+0x805] (vendor thunk result)
    uint8_t  slot_806;   // [rbp+0x806]
    uint8_t  slot_807;   // [rbp+0x807]
    uint8_t  slot_808;   // [rbp+0x808] (vendor thunk result, heavily used)
    void*    slot_818;   // [rbp+0x818] (init 0xFFFFFFFFFFFFFFFE)
    void*    slot_m40;   // [rbp-0x40]
    void*    slot_m38;   // [rbp-0x38]

    // Access helpers for stack slots
    inline void*& at_368() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_368); }
    inline void*& at_370() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_370); }
    inline void*& at_560() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_560); }
    inline uint16_t& at_570() { return *reinterpret_cast<uint16_t*>(rbp + kFogAlpha_Slot_570); }
    inline uint32_t& at_7ec() { return *reinterpret_cast<uint32_t*>(rbp + kFogAlpha_Slot_7EC); }
    inline uint16_t& at_7ee() { return *reinterpret_cast<uint16_t*>(rbp + kFogAlpha_Slot_7EE); }
    inline void*& at_7f8() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_7F8); }
    inline void*& at_7f0() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_7F0); }
    inline uint32_t& at_7f4() { return *reinterpret_cast<uint32_t*>(rbp + kFogAlpha_Slot_7F4); }
    inline uint8_t& at_805() { return *reinterpret_cast<uint8_t*>(rbp + kFogAlpha_Slot_805); }
    inline uint8_t& at_806() { return *reinterpret_cast<uint8_t*>(rbp + kFogAlpha_Slot_806); }
    inline uint8_t& at_807() { return *reinterpret_cast<uint8_t*>(rbp + kFogAlpha_Slot_807); }
    inline uint8_t& at_808() { return *reinterpret_cast<uint8_t*>(rbp + kFogAlpha_Slot_808); }
    inline void*& at_818() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_818); }
    inline void*& at_m40() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_m40); }
    inline void*& at_m38() { return *reinterpret_cast<void**>(rbp + kFogAlpha_Slot_m38); }

    // r14 field access
    inline void*& r14_at(uint32_t off) { return *reinterpret_cast<void**>(static_cast<uint8_t*>(r14) + off); }
    inline uint32_t& r14_at32(uint32_t off) { return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r14) + off); }
    inline uint16_t& r14_at16(uint32_t off) { return *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(r14) + off); }
};

// Layout assertions
static_assert(kFogAlpha_StackFrameSize == 0x948, "frame is 0x948 bytes");
static_assert(kFogAlpha_Slot_818 + 8 <= kFogAlpha_StackFrameSize + kFogAlpha_RbpFrameBase,
              "last live slot must fit the frame");
static_assert(offsetof(ChunkState_6792d90_c03, slot_m38) % 8 == 0,
              "ChunkState must maintain pointer alignment");

} // namespace framebuilder
} // namespace native
