// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x665c0b2..0x665d8b2
// Unit U-EX4.66560f0.c04 -- common tail 4: shared_ptr cleanup loops, large/small block free, epilogue
// Every absolute address is used through imageBase() + RVA; rbp is the rsp+0x80 frame base of 0x66560f0.

#pragma once

#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Callee symbols used in this chunk
static Boundary<void, void*> b_e935700("sub_e935700");          // large/small block free
static Boundary<void, void*> b_9bc830("sub_9bc830");              // allocator fallback
static Boundary<void, void*> b_eec6de0("sub_eec6de0");            // memmove
static Boundary<void, void*> b_eec6ec0("sub_eec6ec0");            // memcpy
static Boundary<void, void*, void*, void*> b_5aba6d0("sub_5aba6d0");            // vector push_back (small)
static Boundary<void, void*> b_6760e60("sub_6760e60");            // vector grow (large)
static Boundary<void, void*> b_e869ff0("sub_e869ff0");            // construct in place
static Boundary<void, void*> b_6760710("sub_6760710");            // vector push_back (large)
static Boundary<void, void*> b_675f3b0("sub_675f3b0");            // DrawItem pool +0x780 push
static Boundary<void, void*> b_675fb30("sub_675fb30");            // DrawItem pool +0x648 push
static Boundary<void, void*> b_6760a80("sub_6760a80");            // DrawItem pool +0x750 push
static Boundary<void, void*> b_67b40d0("sub_67b40d0");            // case 5/6/8 setup
static Boundary<void, void*> b_67b47d0("sub_67b47d0");            // case 5/6/8 setup alt
static Boundary<void, void*> b_67b5160("sub_67b5160");            // string-related
static Boundary<void, void*> b_66a9ad0("sub_66a9ad0");            // string copy/assign
static Boundary<void, void*> b_66a9c10("sub_66a9c10");            // string copy/assign
static Boundary<void, void*> b_67ea0d0("sub_67ea0d0");            // case 0/1/2/3 setup
static Boundary<void, void*> b_673cb40("sub_673cb40");            // case 0/1/2/3 setup
static Boundary<void, void*> b_5aba5c0("sub_5aba5c0");            // ThreadLocalObject::get
static Boundary<void, void*> b_1ef6f90("sub_1ef6f90");            // vector insert
static Boundary<void, void*> b_e938cb0("sub_e938cb0");            // guard check
static Boundary<void, void*> b_e938d70("sub_e938d70");            // guard set
static Boundary<void, void*, void*, void*> b_5668ac0("sub_5668ac0");            // span init
static Boundary<void, void*, void*> b_75740("sub_75740");                // pair init
static Boundary<void, void*, void*> b_79580("sub_79580");                // string ctor from literal
static Boundary<void, void*> b_e935740("sub_e935740");            // once_flag call
static Boundary<void, void*> b_567db00("sub_567db00");            // resource cache get
static Boundary<void, void*, void*, void*> b_9b020("sub_9b020");                // string compare
static Boundary<void, void*> b_1166e0("sub_1166e0");              // allocator
static Boundary<void, void*> b_673cfe0("sub_673cfe0");            // resource cache get (alt)
static Boundary<void, void*> b_67e6730("sub_67e6730");            // resource cache get (alt)

// Indirect call through [0xF99FFA0] resolved inline via vtable (shared_ptr destroy) - rule 75
// Global data references (imageBase() + RVA)
constexpr uintptr_t kData_f99ffa0      = 0xF99FFA0;  // -> sub_eea6040
constexpr uintptr_t kData_1233e1a8     = 0x1233E1A8; // allocator object
constexpr uintptr_t kData_1233e1b0     = 0x1233E1B0; // allocator object
constexpr uintptr_t kData_f9a8c78      = 0xF9A8C78;  // terminate handler

// String literals (referenced in cold paths after this chunk)
constexpr uintptr_t kLit_f563b7e       = 0xF563B7E;  // "FogColor"
constexpr uintptr_t kLit_f57dbce       = 0xF57DBCE;  // "LegacyCubemap"
constexpr uintptr_t kLit_f7ca1f7       = 0xF7CA1F7;  // "LegacyCubemapForwardPBR"
constexpr uintptr_t kLit_f2be568       = 0xF2BE568;  // "Cubemap"
constexpr uintptr_t kLit_f2be588       = 0xF2BE588;  // "CubemapHDRi"
constexpr uintptr_t kLit_f51b964       = 0xF51B964;  // (Stars related)
constexpr uintptr_t kLit_f7ca19e       = 0xF7CA19E;  // "StarsForwardPBR"
constexpr uintptr_t kLit_f54c3e1       = 0xF54C3E1;  // "Stars"
constexpr uintptr_t kLit_f584d1d       = 0xF584D1D;  // "SunMoon"
constexpr uintptr_t kLit_f7ca226       = 0xF7CA226;  // "SunMoonForwardPBR"

// Guard variables (initialization guards for static strings)
constexpr uintptr_t kGuard_129f9c50    = 0x129F9C50;
constexpr uintptr_t kGuard_129f9c68    = 0x129F9C68;
constexpr uintptr_t kGuard_129f9d00    = 0x129F9D00;
constexpr uintptr_t kGuard_129f9f28    = 0x129F9F28;
constexpr uintptr_t kGuard_129f9f60    = 0x129F9F60;
constexpr uintptr_t kGuard_129f9f78    = 0x129F9F78;
constexpr uintptr_t kGuard_129f9bc8    = 0x129F9BC8;
constexpr uintptr_t kGuard_129f9be0    = 0x129F9BE0;
constexpr uintptr_t kGuard_129f9c28    = 0x129F9C28;
constexpr uintptr_t kGuard_129ca5e0    = 0x129CA5E0;
constexpr uintptr_t kGuard_129f9fa0    = 0x129F9FA0;
constexpr uintptr_t kGuard_129f9fb8    = 0x129F9FB8;
constexpr uintptr_t kGuard_129f9f38    = 0x129F9F38;
constexpr uintptr_t kGuard_129f9f48    = 0x129F9F48;
constexpr uintptr_t kGuard_129f9be8    = 0x129F9BE8;
constexpr uintptr_t kGuard_129f9bd0    = 0x129F9BD0;
constexpr uintptr_t kGuard_129f9bb8    = 0x129F9BB8;
constexpr uintptr_t kGuard_129f9f18    = 0x129F9F18;
constexpr uintptr_t kGuard_129f9f50    = 0x129F9F50;
constexpr uintptr_t kGuard_129f9f68    = 0x129F9F68;
constexpr uintptr_t kGuard_129f9fa8    = 0x129F9FA8;
constexpr uintptr_t kGuard_129f9f38b   = 0x129F9F38; // duplicate
constexpr uintptr_t kGuard_129ca568    = 0x129CA568;

// Frame offsets (rbp-relative) used in this chunk
// Saved non-volatile registers and spill slots
constexpr uintptr_t kOff_rbp_frame       = 0x80;       // rbp = rsp + 0x80
constexpr uintptr_t kOff_saved_rbx       = 0x4A8;      // saved rbx (frameBuilder)
constexpr uintptr_t kOff_saved_rsi       = 0x4B0;      // saved rsi (frameCtx)
constexpr uintptr_t kOff_saved_rdi       = 0x4B8;      // saved rdi (description)
constexpr uintptr_t kOff_saved_r12       = 0x4C0;      // saved r12
constexpr uintptr_t kOff_saved_r13       = 0x4C8;      // saved r13
constexpr uintptr_t kOff_saved_r14       = 0x4D0;      // saved r14
constexpr uintptr_t kOff_saved_r15       = 0x4D8;      // saved r15

// Stack frame locals (key offsets referenced in this chunk)
constexpr uintptr_t kOff_frameCtx        = 0x58;       // frameCtx (rsi) copy
constexpr uintptr_t kOff_frameBuilder    = 0x60;       // frameBuilder (rbx) copy
constexpr uintptr_t kOff_description     = 0x78;       // description (rdi) copy
constexpr uintptr_t kOff_tag             = 0x88;       // tag byte
constexpr uintptr_t kOff_case0_ptr       = 0x80;       // case 0 shared_ptr ptr
constexpr uintptr_t kOff_case0_ctrl      = 0x90;       // case 0 shared_ptr ctrl
constexpr uintptr_t kOff_case2_ptr       = 0x170;      // case 2 shared_ptr ptr
constexpr uintptr_t kOff_case2_ctrl      = 0x180;      // case 2 shared_ptr ctrl
constexpr uintptr_t kOff_case3_ptr       = 0x210;      // case 3 shared_ptr ptr
constexpr uintptr_t kOff_case3_ctrl      = 0x220;      // case 3 shared_ptr ctrl
constexpr uintptr_t kOff_case4_ptr       = 0x1E8;      // case 4 shared_ptr ptr
constexpr uintptr_t kOff_case4_ctrl      = 0x1F0;      // case 4 shared_ptr ctrl
constexpr uintptr_t kOff_case5_ptr       = 0x510;      // case 5 shared_ptr ptr
constexpr uintptr_t kOff_case5_ctrl      = 0x520;      // case 5 shared_ptr ctrl
constexpr uintptr_t kOff_case6_ptr       = 0x530;      // case 6 shared_ptr ptr
constexpr uintptr_t kOff_case6_ctrl      = 0x538;      // case 6 shared_ptr ctrl
constexpr uintptr_t kOff_case7_ptr       = 0x1A0;      // case 7 shared_ptr ptr
constexpr uintptr_t kOff_case7_ctrl      = 0x1B0;      // case 7 shared_ptr ctrl
constexpr uintptr_t kOff_case8_ptr       = 0x178;      // case 8 shared_ptr ptr
constexpr uintptr_t kOff_case8_ctrl      = 0x180;      // case 8 shared_ptr ctrl (overlaps case2)
constexpr uintptr_t kOff_case9_ptr       = 0x4E8;      // case 9 shared_ptr ptr
constexpr uintptr_t kOff_case9_ctrl      = 0x4F0;      // case 9 shared_ptr ctrl
constexpr uintptr_t kOff_case10_ptr      = 0x338;      // case 10 shared_ptr ptr
constexpr uintptr_t kOff_case10_ctrl     = 0x340;      // case 10 shared_ptr ctrl (overlaps string buffer)
constexpr uintptr_t kOff_string_buf      = 0x340;      // string buffer (32 bytes: ptr, size, cap)
constexpr uintptr_t kOff_xmm_spill_start = 0x550;      // saved xmm6..xmm12
constexpr uintptr_t kOff_stack_cookie    = 0x548;      // stack cookie

// Vector/array structures in frameCtx (rsi)
constexpr uintptr_t kCtx_vec1_base       = 0x708;      // vector begin
constexpr uintptr_t kCtx_vec1_end        = 0x710;      // vector end
constexpr uintptr_t kCtx_vec1_cap        = 0x718;      // vector capacity
constexpr uintptr_t kCtx_vec2_base       = 0x750;      // vector begin
constexpr uintptr_t kCtx_vec2_end        = 0x758;      // vector end
constexpr uintptr_t kCtx_vec2_cap        = 0x760;      // vector capacity
constexpr uintptr_t kCtx_vec3_base       = 0x648;      // vector begin
constexpr uintptr_t kCtx_vec3_end        = 0x650;      // vector end
constexpr uintptr_t kCtx_vec3_cap        = 0x658;      // vector capacity
constexpr uintptr_t kCtx_vec4_base       = 0x770;      // vector begin
constexpr uintptr_t kCtx_vec4_end        = 0x778;      // vector end
constexpr uintptr_t kCtx_vec4_cap        = 0x780;      // vector capacity
constexpr uintptr_t kCtx_vec5_base       = 0x858;      // vector begin
constexpr uintptr_t kCtx_vec5_end        = 0x860;      // vector end
constexpr uintptr_t kCtx_vec5_cap        = 0x868;      // vector capacity
constexpr uintptr_t kCtx_vec6_base       = 0x8A0;      // vector begin
constexpr uintptr_t kCtx_vec6_end        = 0x8A8;      // vector end
constexpr uintptr_t kCtx_vec6_cap        = 0x8B0;      // vector capacity
constexpr uintptr_t kCtx_field_10        = 0x10;       // frameCtx+0x10
constexpr uintptr_t kCtx_field_70        = 0x70;       // frameCtx+0x70 (render mode)

// Chunk state passed between chunks
struct ChunkState_66560f0_c04 {
    uintptr_t pc;      // entry RVA inside this chunk
    uintptr_t rbp;     // frame base (rsp+0x80)
    uintptr_t rax;     // scratch across block boundaries
    uintptr_t rbx;     // frameBuilder
    uintptr_t rcx;     // scratch across block boundaries
    uintptr_t rdx;     // scratch across block boundaries
    uintptr_t rsi;     // frameCtx
    uintptr_t rdi;     // description
    uintptr_t r8;      // scratch across block boundaries
    uintptr_t r9;      // scratch across block boundaries
    uintptr_t r12;     // preserved
    uintptr_t r13;     // preserved
    uintptr_t r14;     // preserved
    uintptr_t r15;     // preserved
    // xmm6..xmm12 are preserved in caller, not passed in state
};

static_assert(sizeof(ChunkState_66560f0_c04) == 0x70);

} // namespace framebuilder
} // namespace native