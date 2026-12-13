#pragma once

// LIFT 0x6674050 size 0x214 1.26.62.01 FrameBuilder insert wrapper (Editor group, slot)
// Assembled signature (x64 Microsoft ABI):
//   void __fastcall sub_6674050(void* a1 /*rcx, object*/, void* a2 /*rdx, data*/);
// Full function range: 0x6674050 .. 0x6674264 (size 0x214)

namespace native {

// ---------------------------------------------------------------------------
// Stack frame layout (frame base = RBP; original allocation sub rsp,0x108 with
// rbp = rsp + 0x80, so 0x80 bytes of home space exist below [rbp]).
// All offsets are byte offsets from RBP; negative offsets address the home
// space below RBP.
// ---------------------------------------------------------------------------
inline constexpr int32_t FRAME_HOME_SIZE        = 0x80;
inline constexpr int32_t FRAME_TOTAL_SIZE       = 0x188;  // 0x108 + 0x80
inline constexpr int32_t FRAME_COOKIE           = 0x80;   // [rbp+0x80]

// Stack frame offsets (from RBP)
inline constexpr int32_t FRAME_ARG1_GLOBAL      = 0x60;   // [rbp+0x60] = global 0x129FB018
inline constexpr int32_t FRAME_ARG1_RESULT      = 0x68;   // [rbp+0x68] = sub_39a7d40 result (u8)
inline constexpr int32_t FRAME_RDI              = 0x70;   // [rbp+0x70] = rdi buffer base
inline constexpr int32_t FRAME_RDI_END          = 0x78;   // [rbp+0x78] = rdi end (0)

inline constexpr int32_t FRAME_BYTE_10          = 0x10;   // [rbp+0x10] = 0
inline constexpr int32_t FRAME_TEMP_M28         = -0x28;  // [rbp-0x28] = 8 bytes from [rsi+0xF0]
inline constexpr int32_t FRAME_TEMP_M40         = -0x40;  // [rbp-0x40] = 16 bytes from [rbx]
inline constexpr int32_t FRAME_BYTE_M20         = -0x20;  // [rbp-0x20] = global comparison result (never read)
inline constexpr int32_t FRAME_TEMP_M18         = -0x18;  // [rbp-0x18] = [rsi+0x380]
inline constexpr int32_t FRAME_TEMP_M10         = -0x10;  // [rbp-0x10] = rsi+0x100
inline constexpr int32_t FRAME_TEMP_M8          = -0x8;   // [rbp-0x8] = [rsi+0x260]

inline constexpr int32_t FRAME_XMM_0            = 0x0;    // [rbp+0x0] = xmm1 result
inline constexpr int32_t FRAME_XMM_10           = 0x10;   // [rbp+0x10] = xmm0 result
inline constexpr int32_t FRAME_PTR_20           = 0x20;   // [rbp+0x20] = rax+0xE60
inline constexpr int32_t FRAME_PTR_28           = 0x28;   // [rbp+0x28] = rax+0x20
inline constexpr int32_t FRAME_XMM_30           = 0x30;   // [rbp+0x30] = [rsi+0x268] (16 bytes)
inline constexpr int32_t FRAME_PTR_40           = 0x40;   // [rbp+0x40] = [rsi+0x20]->0x3A8
inline constexpr int32_t FRAME_DWORD_48         = 0x48;   // [rbp+0x48] = [rsi+0x36C]
inline constexpr int32_t FRAME_BYTE_4C          = 0x4C;   // [rbp+0x4C] = virtual call result (0 or byte from 0x6A1)
inline constexpr int32_t FRAME_BYTE_4D          = 0x4D;   // [rbp+0x4D] = [rsi+0x370]
inline constexpr int32_t FRAME_PTR_50           = 0x50;   // [rbp+0x50] = slow path pointer (0xF55F87E)
inline constexpr int32_t FRAME_DWORD_58         = 0x58;   // [rbp+0x58] = 0x1C

// Slow path stack slots (from RSP after frame setup)
inline constexpr int32_t FRAME_SLOW_XMM_M50     = -0x50;  // [rbp-0x50] = xmm constant from 0xF0BCBF8
inline constexpr int32_t FRAME_SLOW_RSP_20      = 0x20;   // [rsp+0x20] = 0
inline constexpr int32_t FRAME_SLOW_RSP_28      = 0x28;   // [rsp+0x28] = 0xF2BE338

// ---------------------------------------------------------------------------
// Object field offsets (from rsi = a1)
// ---------------------------------------------------------------------------
inline constexpr uint32_t OBJ_FIELD_F0          = 0xF0;   // qword
inline constexpr uint32_t OBJ_FIELD_380         = 0x380;  // qword
inline constexpr uint32_t OBJ_FIELD_100         = 0x100;  // qword (address taken)
inline constexpr uint32_t OBJ_FIELD_260         = 0x260;  // qword
inline constexpr uint32_t OBJ_FIELD_28          = 0x28;   // qword -> double indirection +0x18
inline constexpr uint32_t OBJ_FIELD_268         = 0x268;  // xmm (16 bytes)
inline constexpr uint32_t OBJ_FIELD_20          = 0x20;   // qword -> double indirection +0x3A8
inline constexpr uint32_t OBJ_FIELD_36C         = 0x36C;  // dword
inline constexpr uint32_t OBJ_FIELD_358         = 0x358;  // qword -> byte at +0x6A1
inline constexpr uint32_t OBJ_FIELD_370         = 0x370;  // byte

// ---------------------------------------------------------------------------
// Global data addresses
// ---------------------------------------------------------------------------
inline constexpr std::uintptr_t GLOBAL_SCOPE_SEQ        = 0x129FB150; // u32 scope sequence counter
inline constexpr std::uintptr_t GLOBAL_TLS_INDEX        = 0x128767C8; // u32 TLS index
inline constexpr std::uintptr_t GLOBAL_U32_12ADF818     = 0x12ADF818; // u32 global value
inline constexpr std::uintptr_t GLOBAL_XMM_CONST_1      = 0xF2BDDE0;  // 16-byte xmm constant
inline constexpr std::uintptr_t GLOBAL_XMM_CONST_2      = 0xF2BDDF0;  // 16-byte xmm constant
inline constexpr std::uintptr_t GLOBAL_EDITOR_GROUP     = 0x129FB018; // editor group global
inline constexpr std::uintptr_t GLOBAL_DRAW_DEBUG       = 0x1244FD00; // draw/debug global
inline constexpr std::uintptr_t GLOBAL_SLOW_PTR_1       = 0xF55F87E;  // slow path pointer
inline constexpr std::uintptr_t GLOBAL_PROFILER_XMM     = 0xF0BCBF8;  // profiler xmm constant
inline constexpr std::uintptr_t GLOBAL_SLOW_PTR_2       = 0xF2BE338;  // slow path pointer
inline constexpr std::uintptr_t GLOBAL_PROFILER_LABEL   = 0x675AEB0;  // profiler label
inline constexpr std::uintptr_t GLOBAL_GUARD_SLOT       = 0xF99FFA0;  // indirect-call guard slot

// ---------------------------------------------------------------------------
// Callee declarations (native symbols from lift set or boundary)
// Signatures match the exact register arguments used at call sites.
// ---------------------------------------------------------------------------

// Lifted callees (already lifted)
bool     sub_39a7d40(void* self, void* out, void* src); // helpers::sub_39a7d40
void     sub_66742f0(void* a1_context, void* a2_argstruct); // native::sub_66742f0
void     sub_77a2500(void* a1, void* a2, void* a3); // helpers::sub_77a2500

// Boundary callees (outside lift set) - declared via boundary namespace
namespace boundary {
    void sub_e938cb0(void* rcx); // os static-init guard acquire
    void sub_e935740(void* rcx); // os profiler/telemetry
    void sub_e938d70(void* rcx); // os static-init guard release
    void sub_2fe330(void* rcx, void* rdx, uint8_t r8b, void* r9, uint32_t rsp20, void* rsp28); // helpers::sub_2fe330 (6 args)
}

// ---------------------------------------------------------------------------
// Main lifted function signature
// ---------------------------------------------------------------------------
void sub_6674050(void* a1_object, void* a2_data);

// Registry entry
#define LIFT_FN_IMPL
#include "client/features/render/native/Lift.h"

} // namespace native