#pragma once
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_668d350.h"

// Complete function insert<RenderSkinnedMeshDescription> general (0x6B84E60,
// size 0x1BF0), assembled by joining chunk 0x6B84E60..0x6B85CB8 and chunk
// 0x6B85CB8..0x6B86A50. See docs/functions/6b84e60.md for the argument map
// and frame layout proof.

namespace native {
namespace framebuilder {

// Frame-relative slot numbers. All values are offsets from rbp as printed by
// the disassembler; the byte is at frame[off + RBP_BIAS] because the prologue
// does `lea rbp,[rsp+0x80]` after `sub rsp,0x3D8`.
struct Offsets_6b84e60 {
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

    // ---- frame slots used by the function ----
    static constexpr uint32_t TRACE_CTX  = 0x30;  // 16-byte trace context
    static constexpr uint32_t OPT_VEC4   = 0x40;  // OptionalVec4 built from this+0x510
    static constexpr uint32_t OUT_DESC   = 0x60;  // sub_668d350 output pair
    static constexpr uint32_t OUT_BYTE   = 0x70;  // byte staged with the output
    static constexpr uint32_t TRACE_STR  = 0x238; // {char*, length} for trace name
    static constexpr uint32_t TRACE_STR_LEN = 0x240;
    static constexpr uint32_t HASH_COUNT0 = 0x248; // (end-begin)>>6, first range
    static constexpr uint32_t HASH_BEGIN0 = 0x250; // begin pointer, first range
    static constexpr uint32_t HASH_COUNT1 = 0x258; // (end-begin)>>6, second range
    static constexpr uint32_t HASH_BEGIN1 = 0x260; // begin pointer, second range
    static constexpr uint32_t SCRATCH_A  = 0x268; // sub_39A7D40 self/trace category
    static constexpr uint32_t SCRATCH_FLAG = 0x270; // sub_39A7D40 result byte
    static constexpr uint32_t SCRATCH_B  = 0x278; // sub_39A7D40 out object
    static constexpr uint32_t SCRATCH_C  = 0x280; // cleared
    static constexpr uint32_t BUILDER_STAGE = 0x288; // description raw ptr staged for rbx
    static constexpr uint32_t MAT_TEMP   = 0x290; // material temp
    static constexpr uint32_t MAT_CTRL   = 0x298;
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
    static constexpr uint32_t RECORD_PTR = 0x310; // scratch pair / 7-tagged record
    static constexpr uint32_t RECORD_TAG = 0x318;
    static constexpr uint32_t TRACE_TEST = 0x348; // cleared byte

    // ---- absolute RVA globals/constants used by the function ----
    static constexpr uint32_t GUARD_TLS   = 0x128D8FC8; // thread-safe static guard
    static constexpr uint32_t TLS_INDEX   = 0x128767C8; // tls_index
    static constexpr uint32_t GUARD_INSERT    = 0x129C1A28; // insert trace guard
    static constexpr uint32_t TRACE_CATEGORY  = 0x129C18F0; // trace category object
    static constexpr uint32_t TRACE_INIT_FN   = 0xA771D0;   // guard initializer
    static constexpr uint32_t TRACE_ATEXIT_FN = 0x4E69360;  // guard atexit callback
    static constexpr uint32_t TRACE_MODULE    = 0x1244FD00; // slot for sub_77A2500
    static constexpr uint32_t TRACE_CTX_DATA  = 0xF0BCBF8;  // 16 bytes copied to frame+0x30
    static constexpr uint32_t TRACE_CTX_CB    = 0xF2162C0;  // sub_2FE330 stack arg
    static constexpr uint32_t STR_QUAD    = 0xF52AED4;  // "Quad material doesn't exist"
    static constexpr uint32_t STR_TRI     = 0xF52AE9D;  // "Tri material doesn't exist"
    static constexpr uint32_t STR_MESH    = 0xF52AEB8;  // "Mesh material doesn't exist"
    static constexpr uint32_t STR_MESH_MISSING = 0xF52AEB8; // "Mesh material doesn't exist"
    static constexpr uint32_t STR_INSERT      = 0xF52E07A;  // "FrameBuilder - Insert"
    static constexpr uint32_t STR_INSERT_LEN  = 0x15;
    static constexpr uint32_t CONST_A     = 0xF275E82;  // 16-byte compare constant A
    static constexpr uint32_t CONST_B     = 0xF275E90;  // 16-byte compare constant B
};

static_assert(Offsets_6b84e60::FRAME_SIZE == 0x3D8, "frame size");
static_assert(Offsets_6b84e60::RBP_BIAS == 0x80, "rbp = rsp + 0x80");
static_assert(Offsets_6b84e60::MAT_CTRL == Offsets_6b84e60::MAT_TEMP + 8, "material pair");
static_assert(Offsets_6b84e60::REC0_CTRL == Offsets_6b84e60::REC0_PTR + 8, "record A pair");
static_assert(Offsets_6b84e60::REC0_BYTE == Offsets_6b84e60::REC0_PTR + 0x10, "record A byte");
static_assert(Offsets_6b84e60::REC1_CTRL == Offsets_6b84e60::REC1_PTR + 8, "record B pair");
static_assert(Offsets_6b84e60::REC1_BYTE == Offsets_6b84e60::REC1_PTR + 0x10, "record B byte");
static_assert(Offsets_6b84e60::REC2_CTRL == Offsets_6b84e60::REC2_PTR + 8, "record C pair");
static_assert(Offsets_6b84e60::REC3_CTRL == Offsets_6b84e60::REC3_PTR + 8, "record D pair");
static_assert(Offsets_6b84e60::DESC_CTRL == Offsets_6b84e60::DESC_PTR + 8, "description ctrl");
static_assert(Offsets_6b84e60::DESC_RAW == Offsets_6b84e60::DESC_PTR + 0x10, "description raw");
static_assert(Offsets_6b84e60::ARG3_SLOT == Offsets_6b84e60::DESC_RAW + 8, "arg3 slot");
static_assert(Offsets_6b84e60::RECORD_TAG == Offsets_6b84e60::RECORD_PTR + 8, "scratch pair");
static_assert(Offsets_6b84e60::RECORD_TAG < Offsets_6b84e60::FRAME_SIZE, "scratch pair inside frame");
static_assert(Offsets_6b84e60::TRACE_STR + 8 <= Offsets_6b84e60::FRAME_SIZE, "trace name inside frame");
static_assert(Offsets_6b84e60::STR_MESH_MISSING == Offsets_6b84e60::STR_MESH, "mesh string");
static_assert(sizeof(RenderSkinnedMeshDescription) == 0x1D0, "sub_668d350 output size");

// Live state of the whole function. Entry: rcx=this, rdx=description,
// r8=arg3, r9=material, stack args 5..12 (laid out so that at<T>(off) reads
// [rbp+off] exactly where the exe reads it: the caller stack arguments land
// on the arg5..arg12 fields at frame + 0x80 + off).
struct alignas(16) State_6b84e60 {
    alignas(16) uint8_t frame[Offsets_6b84e60::FRAME_SIZE];

    uintptr_t rcx;  // entry rcx, render controller / this
    uintptr_t rdx;  // entry rdx, RenderSkinnedMeshDescription source
    uintptr_t r8;   // entry r8, arg3 (saved to [rbp+0x308])
    uintptr_t r9;   // entry r9, material pointer (r15)

    uintptr_t rbx;  // mesh pointer (entry stack arg 8, later this+0x20/0x280)
    uintptr_t rsi;  // description
    uintptr_t rdi;  // arg3 / variant record block
    uintptr_t r12;  // material source selector / variant object
    uintptr_t r13;  // container/element scratch
    uintptr_t r14;  // this
    uintptr_t r15;  // material pointer
    uintptr_t rax;  // [rdi+8] at the 0x6B85CB8 boundary

    uint64_t pad_to_arg5; // pads arg5 to frame + 0x80 + 0x3C0

    uint32_t arg5;  // [rbp+0x3C0]
    uint32_t pad0;
    uintptr_t arg6; // [rbp+0x3C8]
    uintptr_t arg7; // [rbp+0x3D0]
    uintptr_t arg8; // [rbp+0x3D8]
    uintptr_t arg9; // [rbp+0x3E0]
    uintptr_t arg10;// [rbp+0x3E8]
    uint8_t arg11;  // [rbp+0x3F0]
    uint8_t pad_arg11[7];
    uint8_t arg12;  // [rbp+0x3F8]

    // [rbp+off] access. off is the disassembler's rbp-relative displacement.
    template <typename T>
    T& at(uint32_t off) {
        return *reinterpret_cast<T*>(frame + off + Offsets_6b84e60::RBP_BIAS);
    }
    uint8_t* addr(uint32_t off) {
        return frame + off + Offsets_6b84e60::RBP_BIAS;
    }
};

static_assert(offsetof(State_6b84e60, frame) == 0x00, "frame first");
static_assert(sizeof(State_6b84e60::frame) == 0x3D8, "frame byte count");
static_assert(offsetof(State_6b84e60, rcx) == 0x3D8, "registers after frame");
static_assert(offsetof(State_6b84e60, arg5) == 0x440, "arg5 at frame+0x80+0x3C0");
static_assert(offsetof(State_6b84e60, arg6) == 0x448, "arg6 at frame+0x80+0x3C8");
static_assert(offsetof(State_6b84e60, arg7) == 0x450, "arg7 at frame+0x80+0x3D0");
static_assert(offsetof(State_6b84e60, arg8) == 0x458, "arg8 at frame+0x80+0x3D8");
static_assert(offsetof(State_6b84e60, arg9) == 0x460, "arg9 at frame+0x80+0x3E0");
static_assert(offsetof(State_6b84e60, arg10) == 0x468, "arg10 at frame+0x80+0x3E8");
static_assert(offsetof(State_6b84e60, arg11) == 0x470, "arg11 at frame+0x80+0x3F0");
static_assert(offsetof(State_6b84e60, arg12) == 0x478, "arg12 at frame+0x80+0x3F8");

// Lifted callees used by this function (exact call-site ABI, x64).
bool sub_4def080(void* self);
void sub_4dfb570(void* out, const void* handle);
bool sub_4df6a90(void* controller, void* textures, void* material);
uintptr_t sub_6b86e80(void* a0, uint64_t a1, void* a2, uint64_t a3, void* a4);
void sub_6b87e00(void* a0, void* a1);
uintptr_t sub_6760560(void* self, uint64_t a1, void* a2, void* a3);
uintptr_t sub_6be16b0(void* self, void* a1, void* a2, void* a3,
                      void* a4, void* a5, void* a6);
uintptr_t sub_4e00090(void* unused1, void* ctx, void* entRef, uint32_t arg4);
void sub_eaa30(void* self, uint32_t arg2, uint32_t arg3, void* arg4);
void sub_4def480(void* mesh, void* ctx, void* material, void* args,
                 void* a5, void* a6, void* payload, void* a8, void* params);
uintptr_t sub_39a7d40(void* self, void* out, void* src);
uintptr_t sub_77a2500(void* self, void* a2, void* a3);
uintptr_t sub_4e69270(void* self);
uintptr_t sub_4e3b020(void* self);
uintptr_t sub_2fe330(void* a0, const void* a1, uint32_t a2, void* a3,
                     uint32_t a4, void* a5);

// Boundary (crt/os) functions used by this function.
namespace boundary {
void sub_78ed0();        // 0x78ED0  crt  (noreturn throw helper)
void sub_e938cb0(void*); // 0xE938CB0 os   __Init_thread_header
void sub_e935740(void*); // 0xE935740 os
void sub_e938d70(void*); // 0xE938D70 os   __Init_thread_footer
void sub_eec6ed0(void* dst, uint8_t value, size_t count); // 0xEEC6ED0 crt memset
} // namespace boundary

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6B84E60 (x64 Microsoft ABI:
// a1=rcx, a2=rdx, a3=r8, a4=r9, a5..a10 on the stack, a11/a12 u8).
namespace native {
void sub_6b84e60(void* self, void* description, void* arg3, void* material,
                 uint32_t arg5, void* arg6, void* arg7, void* arg8,
                 void* arg9, void* arg10, uint8_t arg11, uint8_t arg12);
}
