#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/framebuilder/sub_668d350.h"

// Chunk state for insert<RenderSkinnedMeshDescription> (0x6B84E60),
// range 0x6B85CB8..0x6B86A50 (part 2/2). See docs/functions/6b84e60.md,
// section "Chunk state", for the live-in register/stack argument proof.

namespace native {
namespace framebuilder {

// Frame-relative slot numbers. All values are offsets from rbp as printed by
// the disassembler; the byte is at frame[off + RBP_BIAS] because the prologue
// does `lea rbp,[rsp+0x80]` after `sub rsp,0x3D8`.
struct ChunkOffsets_6b84e60_c01 {
    static constexpr uint32_t FRAME_SIZE = 0x3D8; // rsp..rsp+0x3D8
    static constexpr uint32_t RBP_BIAS   = 0x80;  // rbp = rsp + 0x80

    // ---- caller stack arguments, live at [rbp+0x3C0]..[rbp+0x3F8] ----
    static constexpr uint32_t ARG5  = 0x3C0; // u32, passed as ctor count
    static constexpr uint32_t ARG6  = 0x3C8; // MaterialSource*
    static constexpr uint32_t ARG7  = 0x3D0;
    static constexpr uint32_t ARG8  = 0x3D8; // mesh (also live in rbx)
    static constexpr uint32_t ARG9  = 0x3E0; // matrix B source
    static constexpr uint32_t ARG10 = 0x3E8; // Block164Source*
    static constexpr uint32_t ARG11 = 0x3F0; // u8
    static constexpr uint32_t ARG12 = 0x3F8; // u8

    // ---- frame slots written/read by this chunk ----
    static constexpr uint32_t OUT_DESC   = 0x60;  // 16-byte sub_668d350 output
    static constexpr uint32_t OUT_BYTE   = 0x70;  // byte staged with the output
    static constexpr uint32_t OPT_VEC4   = 0x40;  // OptionalVec4 built from this+0x510
    static constexpr uint32_t HASH_COUNT0 = 0x248; // (end-begin)>>6, first range
    static constexpr uint32_t HASH_BEGIN0 = 0x250; // begin pointer, first range
    static constexpr uint32_t HASH_COUNT1 = 0x258; // (end-begin)>>6, second range
    static constexpr uint32_t HASH_BEGIN1 = 0x260; // begin pointer, second range
    static constexpr uint32_t SCRATCH_A  = 0x268; // sub_39A7D40 self/trace category
    static constexpr uint32_t SCRATCH_FLAG = 0x270; // sub_39A7D40 result byte
    static constexpr uint32_t SCRATCH_B  = 0x278; // sub_39A7D40 out object
    static constexpr uint32_t SCRATCH_C  = 0x280; // cleared
    static constexpr uint32_t BUILDER_STAGE = 0x288; // description raw ptr staged for rbx
    static constexpr uint32_t MAT_TEMP   = 0x290; // material temp for sub_4DF6A90
    static constexpr uint32_t REC0_PTR   = 0x2A0; // variant record A shared ptr
    static constexpr uint32_t REC0_CTRL  = 0x2A8;
    static constexpr uint32_t REC0_BYTE  = 0x2B0;
    static constexpr uint32_t REC1_PTR   = 0x2B8; // variant record B shared ptr
    static constexpr uint32_t REC1_CTRL  = 0x2C0;
    static constexpr uint32_t REC1_BYTE  = 0x2C8;
    static constexpr uint32_t REC2_PTR   = 0x2D0; // variant record C shared ptr
    static constexpr uint32_t REC2_CTRL  = 0x2D8;
    static constexpr uint32_t REC3_PTR   = 0x2E0; // variant record D shared ptr
    static constexpr uint32_t REC3_CTRL  = 0x2E8;
    static constexpr uint32_t DESC_PTR   = 0x2F0; // description shared ptr triple
    static constexpr uint32_t DESC_CTRL  = 0x2F8;
    static constexpr uint32_t DESC_RAW   = 0x300;
    static constexpr uint32_t ARG3_SLOT  = 0x308; // entry r8, ParamVariant*
    static constexpr uint32_t RECORD_PTR = 0x310; // 7-tagged record for slot 111
    static constexpr uint32_t RECORD_TAG = 0x318;
    static constexpr uint32_t TRACE_STR  = 0x238; // {char*, length} for trace name
    static constexpr uint32_t TRACE_STR_LEN = 0x240;
    static constexpr uint32_t TRACE_CTX  = 0x30;  // 16-byte trace context
    static constexpr uint32_t TRACE_TEST = 0x348; // cleared byte

    // ---- absolute RVA globals/constants used by this chunk ----
    static constexpr uint32_t GUARD_TLS       = 0x128D8FC8; // thread-safe static guard
    static constexpr uint32_t TLS_INDEX       = 0x128767C8; // tls_index
    static constexpr uint32_t GUARD_INSERT    = 0x129C1A28; // insert trace guard
    static constexpr uint32_t TRACE_CATEGORY  = 0x129C18F0; // trace category object
    static constexpr uint32_t TRACE_INIT_FN   = 0xA771D0;   // guard initializer
    static constexpr uint32_t TRACE_ATEXIT_FN = 0x4E69360;  // guard atexit callback
    static constexpr uint32_t TRACE_MODULE    = 0x1244FD00; // slot for sub_77A2500
    static constexpr uint32_t TRACE_CTX_DATA  = 0xF0BCBF8;  // 16 bytes copied to frame+0x30
    static constexpr uint32_t TRACE_CTX_CB    = 0xF2162C0;  // sub_2FE330 stack arg
    static constexpr uint32_t STR_INSERT      = 0xF52E07A;  // "FrameBuilder - Insert"
    static constexpr uint32_t STR_INSERT_LEN  = 0x15;
    static constexpr uint32_t STR_MESH_MISSING = 0xF52AEB8; // "Mesh material doesn't exist"
};

static_assert(ChunkOffsets_6b84e60_c01::FRAME_SIZE == 0x3D8, "frame size");
static_assert(ChunkOffsets_6b84e60_c01::RBP_BIAS == 0x80, "rbp = rsp + 0x80");
static_assert(ChunkOffsets_6b84e60_c01::REC0_CTRL == ChunkOffsets_6b84e60_c01::REC0_PTR + 8, "record A pair");
static_assert(ChunkOffsets_6b84e60_c01::REC0_BYTE == ChunkOffsets_6b84e60_c01::REC0_PTR + 0x10, "record A byte");
static_assert(ChunkOffsets_6b84e60_c01::REC3_CTRL == ChunkOffsets_6b84e60_c01::REC3_PTR + 8, "record D pair");
static_assert(ChunkOffsets_6b84e60_c01::DESC_CTRL == ChunkOffsets_6b84e60_c01::DESC_PTR + 8, "description ctrl");
static_assert(ChunkOffsets_6b84e60_c01::DESC_RAW == ChunkOffsets_6b84e60_c01::DESC_PTR + 0x10, "description raw");
static_assert(ChunkOffsets_6b84e60_c01::RECORD_TAG == ChunkOffsets_6b84e60_c01::RECORD_PTR + 8, "7-tagged record");
static_assert(ChunkOffsets_6b84e60_c01::RECORD_TAG < ChunkOffsets_6b84e60_c01::FRAME_SIZE, "tag record inside frame");
static_assert(ChunkOffsets_6b84e60_c01::TRACE_STR + 8 <= ChunkOffsets_6b84e60_c01::FRAME_SIZE, "trace name inside frame");
static_assert(sizeof(RenderSkinnedMeshDescription) == 0x1D0, "sub_668d350 output size");

// Live state of this chunk. The exe carries rsi/rdi/r14/r15/rbx/rax in
// registers across the 0x6B85CB8 boundary; they are the inputs to the first
// instruction (`mov r12,[rax]`) and to the tail call sequence.
struct alignas(16) ChunkState_6b84e60_c01 {
    alignas(16) uint8_t frame[ChunkOffsets_6b84e60_c01::FRAME_SIZE];

    uintptr_t rsi;  // description (RenderSkinnedMeshDescription source)
    uintptr_t rdi;  // variant record block ([+8]/[+0x18]/[+0x28]/[+0x30] sources)
    uintptr_t r14;  // render controller / this
    uintptr_t r15;  // live-in material pointer (never rewritten after 0x6B85996)
    uintptr_t rbx;  // live-in mesh pointer (entry stack arg 8)
    uintptr_t rax;  // live-in = [rdi+8] (part 1 loads it at 0x6B85CAB)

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
        return *reinterpret_cast<T*>(frame + off + ChunkOffsets_6b84e60_c01::RBP_BIAS);
    }
    uint8_t* addr(uint32_t off) {
        return frame + off + ChunkOffsets_6b84e60_c01::RBP_BIAS;
    }
};

static_assert(offsetof(ChunkState_6b84e60_c01, frame) == 0x00, "frame first");
static_assert(sizeof(ChunkState_6b84e60_c01::frame) == 0x3D8, "frame byte count");
static_assert(offsetof(ChunkState_6b84e60_c01, rsi) == 0x3D8, "rsi after frame");
static_assert(offsetof(ChunkState_6b84e60_c01, rax) == 0x400, "rax last live register");
static_assert(offsetof(ChunkState_6b84e60_c01, arg12) >= 0x430, "stack args after registers");

// Lifted callees used by this chunk (exact call-site ABI, x64).
void sub_4dfb570(void* out, const void* handle);
bool sub_4df6a90(void* controller, void* textures, void* material);
uintptr_t sub_39a7d40(void* self, void* out, void* src);
uintptr_t sub_77a2500(void* self, void* a2, void* a3);
uintptr_t sub_4e69270(void* self);
uintptr_t sub_4e3b020(void* self);
void sub_eaa30(void* self, uint32_t arg2, uint32_t arg3, void* arg4);
uintptr_t sub_2fe330(void* a0, const void* a1, uint32_t a2, void* a3,
                     uint32_t a4, void* a5);

// Boundary (crt/os) functions used by this chunk.
namespace boundary {
void sub_78ed0();        // 0x78ED0  crt  (noreturn throw helper)
void sub_e938cb0(void*); // 0xE938CB0 os   __Init_thread_header
void sub_e935740(void*); // 0xE935740 os
void sub_e938d70(void*); // 0xE938D70 os   __Init_thread_footer
} // namespace boundary

} // namespace framebuilder
} // namespace native
