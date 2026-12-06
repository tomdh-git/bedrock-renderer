// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#pragma once
#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>

namespace native::dragon {

// Forward declarations for callees in the lift set (classified 'lift' in native_boundary.tsv)
void sub_a78940(void* allocator, void* out_ptr_ctrl, uint32_t size, uint32_t count);
void sub_a4c70(void* map_root, void* hint, void* node);
int sub_eec6eb0(void* dst, void* src, uint32_t size);
void sub_eec6ec0(void* a0, void* a1, uint32_t a2);
void sub_eec6ed0(void* a0, void* a1, void* a2, void* a3);
void sub_eec6de0(void* a0, void* a1, void* a2);
void sub_e935700(void* ptr, uint32_t size);
void sub_9bc830(uint32_t size);
void sub_bc752f0(void* a0, void* a1, void* a2);
void sub_e9425f0(void* a0, void* a1, void* a2);
void sub_eec5850(void* a0);
void sub_eec59e0(void* a0);
void sub_c280010(void* a0, void* a1, void* a2, void* a3);
void sub_c2809a0(void* a0, void* a1, void* a2, void* a3);
void sub_c283720(void* a0);
void sub_c283810(void* a0);
void sub_c2838a0(void* a0);
void sub_c283ce0(void* a0);
void sub_6759ea0(void* a0, void* a1);

// Boundary callees (not in lift set)
void sub_75720();
void sub_75740();
void sub_75b60();
void sub_78ed0();
void sub_1166e0();
void sub_1a2800();
void sub_6c3ed10(void* a0, void* a1);

// Shared_ptr control block release via data slot 0xF99FFA0 (sub_eea6040)
inline void shared_ptr_release_strong(void* ctrl) {
    if (ctrl) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(ctrl) + 8)) == 0) {
            void* vtable = *reinterpret_cast<void**>(ctrl);
            void* destructor = *reinterpret_cast<void**>(vtable);
            reinterpret_cast<void(*)(void*)>(destructor)(ctrl);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(ctrl) + 0xC)) == 0) {
            void* vtable = *reinterpret_cast<void**>(ctrl);
            void* destructor = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8);
            reinterpret_cast<void(*)(void*)>(destructor)(ctrl);
        }
    }
}

// Chunk state for 0xc27a772..0xc27be93 (phase4_exit+phase5_finalize+epilog)
// Live state at chunk entry per docs/data/native_chunks/c273420.tsv:
// rbp_frame, out_buf@rbp+0x32e0, frame@rbp+0x3420, alloc@rbp+0x3288,
// maps@rbp+0x3290/0x32a0/0x3248, names@rbp+0x3258, out_struct@rbp+0x32b8,
// rbx, rbp, r12-r15, rsi, rdi, xmm6-xmm15
struct ChunkState_c27a772 {
    // Frame base (rbp)
    uintptr_t rbp;

    // Registers live across chunk boundary (callee-saved)
    uintptr_t rbx;
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;
    uintptr_t rsi;
    uintptr_t rdi;

    // XMM registers saved at rbp+0x3480..0x3510
    __m128i xmm6;
    __m128i xmm7;
    __m128i xmm8;
    __m128i xmm9;
    __m128i xmm10;
    __m128i xmm11;
    __m128i xmm12;
    __m128i xmm13;
    __m128i xmm14;
    __m128i xmm15;

    // Stack slots (rbp-relative)
    // out_buf at rbp+0x32E0 (24 bytes: begin, end, cap)
    void* out_buf_begin;      // [rbp+0x32E0]
    void* out_buf_end;        // [rbp+0x32E8]
    void* out_buf_cap;        // [rbp+0x32F0]

    // frame (this/S*) at rbp+0x3420
    void* frame_ptr;          // [rbp+0x3420]

    // allocator at rbp+0x3288
    void* allocator;          // [rbp+0x3288]

    // maps at rbp+0x3290 (16 bytes), rbp+0x32A0 (8 bytes), rbp+0x3248 (8 bytes)
    void* map_root_ptr;       // [rbp+0x3290]
    uint64_t map_root_size;   // [rbp+0x3298] - capacity guard
    void* map_root2_ptr;      // [rbp+0x32A0]
    void* map_root3_ptr;      // [rbp+0x3248]

    // names/ordering vector at rbp+0x3258
    void* names_vec;          // [rbp+0x3258]

    // output struct at rbp+0x32B8
    void* out_struct_ptr;     // [rbp+0x32B8]

    // Additional stack slots referenced in this chunk
    void* slot_1fc0;          // [rbp+0x1FC0] - temp buffer
    void* slot_1fc8;          // [rbp+0x1FC8]
    void* slot_1fd0;          // [rbp+0x1FD0]
    void* slot_1fd8;          // [rbp+0x1FD8]
    void* slot_1fe0;          // [rbp+0x1FE0]
    void* slot_1fe8;          // [rbp+0x1FE8]
    void* slot_1ff0;          // [rbp+0x1FF0]
    void* slot_1ff8;          // [rbp+0x1FF8]
    void* slot_2ff0;          // [rbp+0x2FF0] - slot record
    void* slot_2ff8;          // [rbp+0x2FF8] - slot record
    uint16_t slot_3000;       // [rbp+0x3000] - slot type word
    void* slot_3220;          // [rbp+0x3220] - Declarator vector begin
    uint64_t slot_3230;       // [rbp+0x3230] - Declarator vector cap
    void* slot_3260;          // [rbp+0x3260] - arena pointer
    void* slot_32d0;          // [rbp+0x32D0]
    void* slot_32d8;          // [rbp+0x32D8]
    void* slot_3310;          // [rbp+0x3310] - per-pass scratch
    void* slot_3318;          // [rbp+0x3318]
    void* slot_3320;          // [rbp+0x3320]
    uint8_t slot_3328;        // [rbp+0x3328] - flag byte
    void* slot_3380;          // [rbp+0x3380]
    void* slot_3388;          // [rbp+0x3388]
    void* slot_3390;          // [rbp+0x3390]
    void* slot_33f0;          // [rbp+0x33F0]
    void* slot_33f8;          // [rbp+0x33F8]
    void* slot_3400;          // [rbp+0x3400]
    void* slot_3418;          // [rbp+0x3418] - pass cursor end
    void* slot_3438;          // [rbp+0x3438]
    void* slot_3448;          // [rbp+0x3448] - Declarator*
    void* slot_3450;          // [rbp+0x3450] - pass cursor current
    void* slot_3458;          // [rbp+0x3458]
    void* slot_3460;          // [rbp+0x3460] - found/inserted per-pass record
    void* slot_3468;          // [rbp+0x3468]
    void* slot_3470;          // [rbp+0x3470]

    // Return value
    int eax_ret;
};

// Layout constants and static_asserts
// Offsets from rbp for key stack slots (from preflight analysis)
constexpr ptrdiff_t kOff_OutBuf          = 0x32E0;    // 24 bytes (begin, end, cap)
constexpr ptrdiff_t kOff_Frame           = 0x3420;    // 8 bytes (this/S*)
constexpr ptrdiff_t kOff_Allocator       = 0x3288;    // 8 bytes
constexpr ptrdiff_t kOff_MapRoot         = 0x3290;    // 16 bytes (ptr + size)
constexpr ptrdiff_t kOff_MapRoot2        = 0x32A0;    // 8 bytes
constexpr ptrdiff_t kOff_MapRoot3        = 0x3248;    // 8 bytes
constexpr ptrdiff_t kOff_NamesVec        = 0x3258;    // 8 bytes
constexpr ptrdiff_t kOff_OutStruct       = 0x32B8;    // 8 bytes
constexpr ptrdiff_t kOff_DeclVec         = 0x3220;    // 16 bytes (begin, end via movups)
constexpr ptrdiff_t kOff_DeclVecCap      = 0x3230;    // 8 bytes
constexpr ptrdiff_t kOff_Arena           = 0x3260;    // 8 bytes
constexpr ptrdiff_t kOff_PassCursorEnd   = 0x3418;    // 8 bytes
constexpr ptrdiff_t kOff_Declarator      = 0x3448;    // 8 bytes
constexpr ptrdiff_t kOff_PassCursor      = 0x3450;    // 8 bytes
constexpr ptrdiff_t kOff_PassRecord      = 0x3460;    // 8 bytes

// Data slot RVAs
constexpr uint32_t kDataSlot_SharedPtrRelease = 0xF99FFA0; // sub_eea6040 thunk
constexpr uint32_t kDataSlot_1233E1A8         = 0x1233E1A8;  // allocator/game data
constexpr uint32_t kDataSlot_F9A8C78          = 0xF9A8C78;   // unhandled exception filter

// Static assertions for layout compatibility
static_assert(kOff_OutBuf == 0x32E0, "Output buffer offset");
static_assert(kOff_Frame == 0x3420, "Frame pointer offset");
static_assert(kOff_Allocator == 0x3288, "Allocator offset");
static_assert(kOff_MapRoot == 0x3290, "Map root offset");
static_assert(kOff_NamesVec == 0x3258, "Names vector offset");
static_assert(kOff_OutStruct == 0x32B8, "Output struct offset");
static_assert(kDataSlot_SharedPtrRelease == 0xF99FFA0, "Shared ptr release data slot");

} // namespace native::dragon