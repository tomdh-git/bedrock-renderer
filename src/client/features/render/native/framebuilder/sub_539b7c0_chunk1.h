#pragma once

// LIFT 0x539b7c0 size 0x1790 1.26.62.01 insert<BlockSelectionOverlayBlockEntity> chunk 1/2

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {

// Frame layout constants for sub_539b7c0 (0x638 byte frame, rbp = rsp + 0x80)
// Sequential layout matching cpp code access patterns. Static_assert ensures 0x6B8 size.
struct Frame_539b7c0 {
    // Saved registers (sequential, 64 bytes)
    uint64_t saved_rbp;
    uint64_t saved_r15;
    uint64_t saved_r14;
    uint64_t saved_r13;
    uint64_t saved_r12;
    uint64_t saved_rsi;
    uint64_t saved_rdi;
    uint64_t saved_rbx;

    // rbp+0x50: scratch xmm / int (0x10) - union for slot_0x50 / xmm access
    union {
        uint8_t  pad_0x40[0x10];  // legacy name for byte access
        uint64_t slot_0x50[2];    // qword/xmm access
    };

    // Local slots (sequential order as accessed in cpp)
    uint64_t slot_0x58;
    uint64_t slot_0x60[2];
    uint8_t  slot_0x70;
    uint8_t  pad_0x71[7];
    uint64_t slot_0x78[2];
    uint64_t slot_0x80;
    uint64_t slot_0x88[2];
    uint64_t slot_0x98[2];
    uint64_t slot_0xA0;
    uint64_t slot_0xA8;
    uint8_t  pad_0xB0[8];
    uint64_t slot_0xB8;
    uint8_t  pad_0xC0[0x100];
    uint64_t slot_0x1C0[2];
    uint8_t  pad_0x1D0[0xE0];
    uint64_t slot_0x2B0[2];
    uint64_t slot_0x2C0[8];
    uint8_t  pad_0x300[0x78];
    float    slot_0x378;
    uint64_t slot_0x37C[2];
    float    slot_0x38C;
    uint64_t slot_0x390[2];
    uint64_t slot_0x3A0;
    uint64_t slot_0x3A8;
    float    slot_0x3B0;
    float    slot_0x3B4;
    uint64_t slot_0x3B8;
    float    slot_0x3C0;
    float    slot_0x3C4;
    uint64_t slot_0x3C8;
    float    slot_0x3D0;
    float    slot_0x3D4;
    uint64_t slot_0x3D8;
    float    slot_0x3E0;
    float    slot_0x3E4;
    uint64_t slot_0x3E8;
    float    slot_0x3F0;
    float    slot_0x3F4;
    uint64_t slot_0x3F8;
    uint64_t slot_0x400[2];
    uint64_t slot_0x410[8];
    uint64_t slot_0x450[8];
    uint8_t  pad_0x490[0xC];
    uint32_t slot_0x49C;
    uint64_t slot_0x4A0;
    uint64_t slot_0x4A8;
    uint64_t slot_0x4B0[2];
    uint64_t slot_0x4C0[2];
    uint64_t slot_0x4D0;
    uint64_t slot_0x4D8;
    uint64_t slot_0x4E0;
    uint64_t slot_0x4E8;
    uint8_t  slot_0x4F0;
    uint8_t  pad_0x4F1[7];
    uint64_t slot_0x4F8[2];
    uint64_t slot_0x500;
    uint64_t slot_0x508;
    uint32_t slot_0x510;
    uint8_t  pad_0x514[0x14];
    uint8_t  slot_0x528;
    uint8_t  pad_0x529[7];
    uint64_t slot_0x530;
    uint64_t slot_0x538;
    uint64_t slot_0x540[2];
    uint64_t slot_0x544;
    uint64_t slot_0x548;
    uint64_t slot_0x550;
    uint64_t slot_0x558;
    uint64_t slot_0x560;
    uint64_t slot_0x568;
    uint64_t slot_0x570[2];
    uint64_t slot_0x578;
    uint64_t slot_0x580[2];
    uint64_t slot_0x588;
    uint64_t slot_0x590;
    uint64_t slot_0x598;
    uint64_t slot_0x5A0;
    uint64_t slot_0x5A8;
    uint64_t slot_0x5B0;
    uint64_t slot_0x5B8;
    uint64_t slot_0x5C0;
    uint64_t slot_0x5C8;
    uint8_t  pad_0x5D0[0x50];
    uint64_t slot_0x620;
    uint8_t  pad_end[0x58];  // calculated: base 0x660 + 0x58 = 0x6B8
};

static_assert(sizeof(Frame_539b7c0) == 0x638 + 0x80, "Frame size mismatch");

// Chunk state passed between chunk 1 and chunk 2
struct ChunkState_539b7c0 {
    // Live registers at chunk boundary 0x539cf50
    void* rbx;  // current list node
    void* rsi;  // list head/sentinel
    void* rdi;  // [r12+8]
    void* r14;  // [r12+0x1E8]
    void* r12;
    void* rbp;
    void* rsp;

    // Key stack slots (offsets from rbp)
    uint64_t loop_count;      // [rbp+0x3F8]
    uint64_t matrices_1[8];   // [rbp+0x2C0..0x2F0]
    uint64_t matrices_2[8];   // [rbp+0x450..0x480]
    uint64_t debug_state[8];  // [rbp+0x4B0..0x4F0]
    uint64_t saved_args[24];  // [rbp+0x500..0x5B8]

    // Flags from cmp rbx,rsi at 0x539cf53
    bool zf;
    bool nf;
};

// Function signature for the full function
using sub_539b7c0_fn = void(*)(
    void* rcx,        // a1: BlockSelectionOverlayBlockEntity* (this)
    void* rdx,        // a2: BlockSource*
    void* r8,         // a3: BlockPos const*
    void* r9,         // a4: Block const*
    void* stack_a5,   // [rbp+0x620]: Actor*
    void* stack_a6    // [rbp+0x598]: Tessellator*
);

// Chunk 1 entry: processes 0x539b7c0..0x539cf50
// Returns the chunk state for chunk 2
ChunkState_539b7c0 sub_539b7c0_chunk1(
    void* rcx,        // a1: BlockSelectionOverlayBlockEntity* (this)
    void* rdx,        // a2: BlockSource*
    void* r8,         // a3: BlockPos const*
    void* r9,         // a4: Block const*
    void* stack_a5,   // [rbp+0x620]: Actor*
    void* stack_a6,   // [rbp+0x598]: Tessellator*
    Frame_539b7c0& frame
);

// Forward declarations for callees in the lift set
void sub_3853770(void* rcx, void* rdx);
void sub_4df0440(void* rcx);
void sub_3b2020(void* rcx);
void sub_5353600(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6ed0(void* rcx, uint32_t r8d, uint8_t dl);
void sub_31f83d0(void* rcx, void* rdx, void* r8, void* r9, uint32_t stack_20);
void sub_3165620(void* rcx);
void sub_681b6d0(void* rcx, void* rdx, void* r8, uint8_t stack_20);
void sub_6a3a660(void* rcx, void* r8);
void sub_5ad6da0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20);
void sub_6add4f0(void* rcx, void* rdx);
void sub_6adb8b0(void* rcx, void* rdx);
void sub_6adfe20(void* rcx, void* rdx, void* r8);
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_2fd4210(void* rcx, void* rdx, void* r8, void* r9);
void sub_53d3fd0(void* rcx, void* rdx, void* r8, void* r9);
void sub_68b5ee0(void* rcx, void* rdx, void* r8);
void sub_68b9bf0(void* rcx, void* rdx, void* r8);
void sub_68bb9a0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20);
void sub_4dea990(void* rcx);
void sub_4dfb470(void* rcx);
void sub_668d990(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, void* stack_28, void* stack_30, void* stack_38, void* stack_40, void* stack_48);
void sub_39a7d40(void* rcx, void* rdx, void* r8, void* r9);
void sub_aaa6e0(void* rcx);
void sub_aaa420(void* rcx);

// Data addresses referenced in this chunk (defined first for use in boundary)
namespace data {
    constexpr uintptr_t F99FFA0 = 0xF99FFA0;      // refcount slot -> sub_eea6040
    constexpr uintptr_t F0FFAA0 = 0xF0FFAA0;      // xmm constant
    constexpr uintptr_t F246F70 = 0xF246F70;      // xmm constant "ff&?ff&?ff&?"
    constexpr uintptr_t DATA_128C4FD0 = 0x128C4FD0;
    constexpr uintptr_t DATA_128C5030 = 0x128C5030;
    constexpr uintptr_t DATA_128C5038 = 0x128C5038;
    constexpr uintptr_t DATA_128C5040 = 0x128C5040;
    constexpr uintptr_t DATA_128C5048 = 0x128C5048;
    constexpr uintptr_t DATA_129FB490 = 0x129FB490;
    constexpr uintptr_t DATA_129FB478 = 0x129FB478;
    constexpr uintptr_t DATA_129FB468 = 0x129FB468;
    constexpr uintptr_t DATA_129B62C0 = 0x129B62C0;
    constexpr uintptr_t DATA_129B5BA0 = 0x129B5BA0;
    constexpr uintptr_t DATA_F13A710 = 0xF13A710;  // pand mask
    constexpr uintptr_t DATA_F114AE0 = 0xF114AE0;  // paddd constant
    constexpr uintptr_t DATA_12968458 = 0x12968458;
    constexpr uintptr_t DATA_129AFCA8 = 0x129AFCA8;
    constexpr uintptr_t DATA_EF3F050 = 0xEF3F050;  // xorps constant
    constexpr uintptr_t DATA_F249CB8 = 0xF249CB8;  // jump table 1
    constexpr uintptr_t DATA_F249D20 = 0xF249D20;  // jump table 2
    constexpr uintptr_t DATA_F249D30 = 0xF249D30;  // jump table 3
    constexpr uintptr_t DATA_F249D10 = 0xF249D10;  // jump table 4
    constexpr uintptr_t DATA_F5AFB66 = 0xF5AFB66;  // "Untagged Tessellator Mesh"
    constexpr uintptr_t DATA_12968190 = 0x12968190;
    constexpr uintptr_t DATA_129C1210 = 0x129C1210;
    constexpr uintptr_t DATA_129C71D0 = 0x129C71D0;
    constexpr uintptr_t DATA_129C7308 = 0x129C7308;
    constexpr uintptr_t DATA_128767C8 = 0x128767C8;
    constexpr uintptr_t DATA_1244FD00 = 0x1244FD00;
    constexpr uintptr_t DATA_F0FF220 = 0xF0FF220;  // paddd constant
    constexpr uintptr_t DATA_12938BDC = 0x12938BDC;
    constexpr uintptr_t DATA_12938BEC = 0x12938BEC;
    constexpr uintptr_t DATA_12938BFC = 0x12938BFC;
    constexpr uintptr_t DATA_12938C0C = 0x12938C0C;
    constexpr uintptr_t DATA_1233E1A8 = 0x1233E1A8;
    constexpr uintptr_t DATA_EFCF810 = 0xEFCF810;
    constexpr uintptr_t DATA_EFCC480 = 0xEFCC480;
    constexpr uintptr_t DATA_EFCC490 = 0xEFCC490;
    constexpr uintptr_t DATA_F17AD10 = 0xF17AD10;
    constexpr uintptr_t DATA_F153A10 = 0xF153A10;
    constexpr uintptr_t DATA_F52E07A = 0xF52E07A;  // "FrameBuilder - Insert"
    constexpr uintptr_t DATA_F0BCBF8 = 0xF0BCBF8;
    constexpr uintptr_t DATA_F2497F0 = 0xF2497F0;
    constexpr uintptr_t DATA_129C71D0_2 = 0x129C71D0;
    constexpr uintptr_t DATA_129C7308_2 = 0x129C7308;
    constexpr uintptr_t DATA_53EE170 = 0x53EE170;
} // namespace data

// Actual game functions for boundary callees (declared as sub_<RVA> for linkcheck)
void sub_e943178(void* rcx);           // lock_inc_global
void sub_e94319c(void* rcx);           // lock_dec_global
void sub_eec6ed0(void* rcx, uint32_t r8d, uint8_t dl); // memset_like
void sub_e935700(void* rcx, uint32_t edx); // allocator_free
void sub_e935740(void* rcx);           // profiler_begin
void sub_e938cb0(void* rcx);           // profiler_end
void sub_e938d70(void* rcx);           // profiler_end alt
void sub_77a2500(void* rcx, void* rdx, void* r8); // debug_draw
void sub_2fe330(void* rcx);            // debug_log
void sub_539dd40(void* rcx);           // related_539dd40
void sub_539d7f0(void* rcx);           // related_539d7f0
void sub_539d8c0(void* rcx);           // related_539d8c0
void sub_9bc830(void* rcx);            // allocator_alloc
void sub_e938d30(void* rcx);           // profiler_other
void sub_39a84f0(void* rcx);           // debug_other
void sub_5418de0(void* rcx, void* rdx, void* r8, uint32_t r8d, void* r9, uint16_t stack_20);
void sub_4def080(void* rcx);
void sub_539b7c0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, void* stack_28, uint8_t stack_30, void* stack_38, void* r8_2, void* r9_2); // recursive call

// Boundary callees (inline wrappers to actual game functions)
namespace boundary {
    inline void refcount_addref(void* rcx) { native::Boundary<void, void*>{"0xEEA6040"}(rcx); }
    inline void refcount_release(void* rcx) { native::Boundary<void, void*>{"0xEEA6040"}(rcx); }
    inline void lock_inc_global(void* rcx) { sub_e943178(rcx); }
    inline void lock_dec_global(void* rcx) { sub_e94319c(rcx); }
    inline void memset_like(void* rcx, uint32_t r8d, uint8_t dl) { sub_eec6ed0(rcx, r8d, dl); }
    inline void allocator_free(void* rcx, uint32_t edx) { sub_e935700(rcx, edx); }
    inline void profiler_begin(void* rcx) { sub_e935740(rcx); }
    inline void profiler_end(void* rcx) { sub_e938cb0(rcx); }
    inline void debug_draw(void* rcx, void* rdx, void* r8) { sub_77a2500(rcx, rdx, r8); }
    inline void debug_log(void* rcx) { sub_2fe330(rcx); }
    inline void related_539dd40(void* rcx) { sub_539dd40(rcx); }
    inline void related_539d7f0(void* rcx) { sub_539d7f0(rcx); }
    inline void related_539d8c0(void* rcx) { sub_539d8c0(rcx); }
    inline void allocator_alloc(void* rcx) { sub_9bc830(rcx); }
    inline void profiler_other(void* rcx) { sub_e938d30(rcx); }
    inline void debug_other(void* rcx) { sub_39a84f0(rcx); }
    inline void related_539d8c0_2(void* rcx) { sub_539d8c0(rcx); }
    inline void sub_5418de0(void* rcx, void* rdx, void* r8, uint32_t r8d, void* r9, uint16_t stack_20) { ::native::sub_5418de0(rcx, rdx, r8, r8d, r9, stack_20); }
    inline void sub_4def080(void* rcx) { ::native::sub_4def080(rcx); }
    inline void sub_539b7c0_recursive(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, void* stack_28, uint8_t stack_30, void* stack_38, void* r8_2, void* r9_2) { ::native::sub_539b7c0(rcx, rdx, r8, r9, stack_20, stack_28, stack_30, stack_38, r8_2, r9_2); }
}

} // namespace native