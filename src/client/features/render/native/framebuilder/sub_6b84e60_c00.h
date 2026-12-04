#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

// Chunk state for insert<RenderSkinnedMeshDescription> (0x6B84E60),
// range 0x6B84E60..0x6B85CB8 (part 1/2). See docs/functions/6b84e60.md,
// section "Chunk state", for the live-in register/stack argument proof.

namespace native {
namespace framebuilder {

// Frame-relative slot numbers. All values are offsets from rbp as printed by
// the disassembler; the byte is at frame[off + RBP_BIAS] because the prologue
// does `lea rbp,[rsp+0x80]` after `sub rsp,0x3D8`.
struct ChunkOffsets_6b84e60_c00 {
    static constexpr uint32_t FRAME_SIZE = 0x3D8; // rsp..rsp+0x3D8
    static constexpr uint32_t RBP_BIAS   = 0x80;  // rbp = rsp + 0x80

    // ---- caller stack arguments, live at [rbp+0x3C0]..[rbp+0x3F8] ----
    static constexpr uint32_t ARG5  = 0x3C0; // u32, ctor argument
    static constexpr uint32_t ARG6  = 0x3C8; // MaterialSource* (also live in r12)
    static constexpr uint32_t ARG7  = 0x3D0; // saved to rdi at 0x6b84f10
    static constexpr uint32_t ARG8  = 0x3D8; // mesh (also live in rbx)
    static constexpr uint32_t ARG9  = 0x3E0;
    static constexpr uint32_t ARG10 = 0x3E8;
    static constexpr uint32_t ARG11 = 0x3F0; // u8
    static constexpr uint32_t ARG12 = 0x3F8; // u8

    // ---- frame slots written/read by this chunk ----
    static constexpr uint32_t OUT_DESC    = 0x60;  // sub_4DFB570 output pair
    static constexpr uint32_t OUT_BYTE    = 0x70;  // byte staged with the output
    static constexpr uint32_t MAT_TEMP    = 0x290; // material temp for sub_4DEF480
    static constexpr uint32_t MAT_CTRL    = 0x298;
    static constexpr uint32_t REC1_PTR    = 0x2B8; // variant record B pair
    static constexpr uint32_t REC1_CTRL   = 0x2C0;
    static constexpr uint32_t REC1_BYTE   = 0x2C8;
    static constexpr uint32_t REC2_PTR    = 0x2D0; // variant record C pair
    static constexpr uint32_t REC2_CTRL   = 0x2D8;
    static constexpr uint32_t REC3_PTR    = 0x2E0; // variant record D pair
    static constexpr uint32_t REC3_CTRL   = 0x2E8;
    static constexpr uint32_t DESC_PTR    = 0x2F0; // description shared ptr triple
    static constexpr uint32_t DESC_CTRL   = 0x2F8;
    static constexpr uint32_t DESC_RAW    = 0x300;
    static constexpr uint32_t ARG3_SLOT   = 0x308; // entry r8, ParamVariant*
    static constexpr uint32_t RECORD_PTR  = 0x310; // scratch shared ptr pair
    static constexpr uint32_t RECORD_TAG  = 0x318;

    // ---- absolute RVA globals/constants used by this chunk ----
    static constexpr uint32_t GUARD_TLS   = 0x128D8FC8; // thread-safe static guard
    static constexpr uint32_t TLS_INDEX   = 0x128767C8; // tls_index
    static constexpr uint32_t STR_QUAD    = 0xF52AED4;  // "Quad material doesn't exist"
    static constexpr uint32_t STR_TRI     = 0xF52AE9D;  // "Tri material doesn't exist"
    static constexpr uint32_t STR_MESH    = 0xF52AEB8;  // "Mesh material doesn't exist"
    static constexpr uint32_t CONST_A     = 0xF275E82;  // 16-byte compare constant A
    static constexpr uint32_t CONST_B     = 0xF275E90;  // 16-byte compare constant B
};

static_assert(ChunkOffsets_6b84e60_c00::FRAME_SIZE == 0x3D8, "frame size");
static_assert(ChunkOffsets_6b84e60_c00::RBP_BIAS == 0x80, "rbp = rsp + 0x80");
static_assert(ChunkOffsets_6b84e60_c00::MAT_CTRL == ChunkOffsets_6b84e60_c00::MAT_TEMP + 8, "material pair");
static_assert(ChunkOffsets_6b84e60_c00::REC1_CTRL == ChunkOffsets_6b84e60_c00::REC1_PTR + 8, "record B pair");
static_assert(ChunkOffsets_6b84e60_c00::REC1_BYTE == ChunkOffsets_6b84e60_c00::REC1_PTR + 0x10, "record B byte");
static_assert(ChunkOffsets_6b84e60_c00::REC2_CTRL == ChunkOffsets_6b84e60_c00::REC2_PTR + 8, "record C pair");
static_assert(ChunkOffsets_6b84e60_c00::REC3_CTRL == ChunkOffsets_6b84e60_c00::REC3_PTR + 8, "record D pair");
static_assert(ChunkOffsets_6b84e60_c00::DESC_CTRL == ChunkOffsets_6b84e60_c00::DESC_PTR + 8, "description ctrl");
static_assert(ChunkOffsets_6b84e60_c00::DESC_RAW == ChunkOffsets_6b84e60_c00::DESC_PTR + 0x10, "description raw");
static_assert(ChunkOffsets_6b84e60_c00::RECORD_TAG == ChunkOffsets_6b84e60_c00::RECORD_PTR + 8, "scratch pair");
static_assert(ChunkOffsets_6b84e60_c00::RECORD_TAG < ChunkOffsets_6b84e60_c00::FRAME_SIZE, "scratch pair inside frame");

// Live state of this chunk. Entry: rcx=this, rdx=description, r8=arg3,
// r9=material, stack args 5..12. Live-out at 0x6B85CB8: rsi=description,
// rdi=arg3, r14=this, r15=material, rbx=mesh, rax=[rdi+8].
struct alignas(16) ChunkState_6b84e60_c00 {
    alignas(16) uint8_t frame[ChunkOffsets_6b84e60_c00::FRAME_SIZE];

    uintptr_t rcx;  // entry rcx, render controller / this
    uintptr_t rdx;  // entry rdx, RenderSkinnedMeshDescription source
    uintptr_t r8;   // entry r8, arg3 (saved to [rbp+0x308])
    uintptr_t r9;   // entry r9, material pointer (r15)

    uintptr_t rbx;  // live-out mesh pointer (entry stack arg 8)
    uintptr_t rsi;  // live-out description
    uintptr_t rdi;  // live-out arg3 / variant record block
    uintptr_t r12;  // live-out material source selector
    uintptr_t r13;  // live-out container/element scratch
    uintptr_t r14;  // live-out this
    uintptr_t r15;  // live-out material pointer
    uintptr_t rax;  // live-out = [rdi+8]

    uint32_t arg5;  // [rbp+0x3C0]
    uint32_t pad0;
    uintptr_t arg6; // [rbp+0x3C8]
    uintptr_t arg7; // [rbp+0x3D0]
    uintptr_t arg8; // [rbp+0x3D8]
    uintptr_t arg9; // [rbp+0x3E0]
    uintptr_t arg10;// [rbp+0x3E8]
    uint8_t arg11;  // [rbp+0x3F0]
    uint8_t arg12;  // [rbp+0x3F8]

    // [rbp+off] access. off is the disassembler's rbp-relative displacement.
    template <typename T>
    T& at(uint32_t off) {
        return *reinterpret_cast<T*>(frame + off + ChunkOffsets_6b84e60_c00::RBP_BIAS);
    }
    uint8_t* addr(uint32_t off) {
        return frame + off + ChunkOffsets_6b84e60_c00::RBP_BIAS;
    }
};

static_assert(offsetof(ChunkState_6b84e60_c00, frame) == 0x00, "frame first");
static_assert(sizeof(ChunkState_6b84e60_c00::frame) == 0x3D8, "frame byte count");
static_assert(offsetof(ChunkState_6b84e60_c00, rcx) == 0x3D8, "rcx after frame");
static_assert(offsetof(ChunkState_6b84e60_c00, rax) == 0x430, "rax last live register");
static_assert(offsetof(ChunkState_6b84e60_c00, arg12) == 0x469, "stack args after registers");

// Lifted callees used by this chunk (exact call-site ABI, x64). Overlapping
// names keep the exact declarations from sub_6b84e60_c01.h so both chunk
// headers can be included by the assembled function.
bool sub_4def080(void* self);
uintptr_t sub_6b86e80(void* a0, uint64_t a1, void* a2, uint64_t a3, void* a4);
void sub_6b87e00(void* a0, void* a1);
uintptr_t sub_6760560(void* self, uint64_t a1, void* a2, void* a3);
uintptr_t sub_6be16b0(void* self, void* a1, void* a2, void* a3,
                      void* a4, void* a5, void* a6);
uintptr_t sub_4e00090(void* unused1, void* ctx, void* entRef, uint32_t arg4);
void sub_4dfb570(void* out, const void* handle);
void sub_eaa30(void* self, uint32_t arg2, uint32_t arg3, void* arg4);
void sub_4def480(void* mesh, void* ctx, void* material, void* args,
                 void* a5, void* a6, void* payload, void* a8, void* params);

// Boundary (crt/os) functions used by this chunk.
namespace boundary {
void sub_e938cb0(void*);                  // 0xE938CB0 os  __Init_thread_header
void sub_e935740(void*);                  // 0xE935740 os
void sub_e938d70(void*);                  // 0xE938D70 os  __Init_thread_footer
void sub_eec6ed0(void* dst, uint8_t value, size_t count); // 0xEEC6ED0 crt memset
} // namespace boundary

// Step function for this chunk: runs 0x6B84E60..0x6B85CB8 and returns the RVA
// the assembled function must continue at (0x6B85CB8, 0x6B85E7B, 0x6B8670A
// or 0x6B86790).
static inline uintptr_t sub_6b84e60_chunk_c00(ChunkState_6b84e60_c00& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6B84E60 (x64 Microsoft ABI:
// a1=rcx, a2=rdx, a3=r8, a4=r9, a5..a10 on the stack, a11/a12 u8).
namespace native {
void sub_6b84e60(void* self, void* description, void* arg3, void* material,
                 uint32_t arg5, void* arg6, void* arg7, void* arg8,
                 void* arg9, void* arg10, uint8_t arg11, uint8_t arg12);
}
// The registry entry via LIFT_FN lives in sub_6b84e60_c00.cpp (the gate scans
// the chunk source), pointing at the assembled body.
