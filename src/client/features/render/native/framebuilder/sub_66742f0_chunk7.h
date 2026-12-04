#pragma once

// CHUNK 0x6679445..0x667a35c state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void __fastcall sub_66742f0(void* a1 /*rcx, editor context*/, void* a2 /*rdx, {payload*, u8 tag}*/);
// This chunk is an internal step of that function: the shared-material half of
// the editor group visitor.  Live state across chunk boundaries is the full
// callee-saved register set plus the caller's stack frame below/above RBP.

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <atomic>
#include <emmintrin.h>

namespace native {

// ---------------------------------------------------------------------------
// Stack frame layout (frame base = RBP; original allocation sub rsp,0x5B8 with
// rbp = rsp + 0x80, so 0x80 bytes of home space exist below [rbp]).
// All offsets are byte offsets from RBP; negative offsets address the home
// space below RBP.
// ---------------------------------------------------------------------------
inline constexpr int32_t FRAME_HOME_SIZE        = 0x80;
inline constexpr int32_t FRAME_TOTAL_SIZE       = 0x638;  // 0x5B8 + 0x80
inline constexpr int32_t FRAME_COOKIE           = 0x488;
inline constexpr int32_t FRAME_XMM_SAVE_BASE    = 0x490;

inline constexpr int32_t FRAME_SHARED_F0        = 0x0F0; // shared_ptr {object, control}
inline constexpr int32_t FRAME_SHARED_100       = 0x100; // shared_ptr {object, control}
inline constexpr int32_t FRAME_SHARED_118       = 0x118; // shared_ptr {object, control}
inline constexpr int32_t FRAME_TYPE_128         = 0x128; // qword object read from visitor target
inline constexpr int32_t FRAME_SETUNIFORM_130   = 0x130; // material/uniform owner block
inline constexpr int32_t FRAME_MAP_PTR_160      = 0x160; // material array base
inline constexpr int32_t FRAME_MAP_LEN_16A      = 0x16A; // u16 element count
inline constexpr int32_t FRAME_OWNER_1A8        = 0x1A8; // qword owner object

inline constexpr int32_t FRAME_TEMP_200         = 0x200; // 16-byte vector scratch
inline constexpr int32_t FRAME_RECORD_204       = 0x204; // render/material record
inline constexpr int32_t FRAME_RECORD_SIZE      = 0x164; // 0x204..0x368
inline constexpr int32_t FRAME_RECORD_TAG_368   = 0x368; // record 1 variant tag byte / record 2 variant object
inline constexpr int32_t FRAME_RECORD2_TAG_378  = 0x378; // record 2 variant tag byte (0x667a08d)

inline constexpr int32_t FRAME_DESC_3E0         = 0x3E0; // 16-byte descriptor copy source
inline constexpr int32_t FRAME_DESC_3F0         = 0x3F0; // qword descriptor field

inline constexpr int32_t FRAME_VIEW_3A0         = 0x3A0; // {u64 count, ptr, ...} view
inline constexpr int32_t FRAME_OPT_3C8          = 0x3C8; // variant payload/pointer
inline constexpr int32_t FRAME_OPT_CTRL_3D0     = 0x3D0; // variant control block
inline constexpr int32_t FRAME_OPT_TAG_3D8      = 0x3D8; // variant tag byte

// Descriptor handed to sub_67d2f80 / sub_67d4020 at the call sites.
inline constexpr int32_t FRAME_CALLDESC_358     = 0x358; // copy of [rbp+0x3C8]
inline constexpr int32_t FRAME_CALLDESC_360     = 0x360; // variant control (0 or ctrl)
inline constexpr int32_t FRAME_CALLDESC_368     = 0x368; // record 1 variant tag / record 2 variant object
inline constexpr int32_t FRAME_CALLDESC_370     = 0x370; // 16-byte copy of [rbp+0x3E0]
inline constexpr int32_t FRAME_CALLDESC_380     = 0x380; // copy of [rbp+0x3F0]
inline constexpr int32_t FRAME_CALLDESC_388     = 0x388; // u16 low half of the payload word
inline constexpr int32_t FRAME_CALLDESC_390     = 0x390; // copy of [rbp+0x3F0] (first desc)
inline constexpr int32_t FRAME_CALLDESC_398     = 0x398; // u16 low half of R12W

inline constexpr int32_t FRAME_MATRIX_PTR_430   = 0x430; // matrix storage pointer
inline constexpr int32_t FRAME_MATRIX_END_440   = 0x440; // matrix storage end pointer
inline constexpr int32_t FRAME_MATRIX_TAG_470   = 0x470; // matrix storage tag byte

// Home-space scratch below RBP.
inline constexpr int32_t FRAME_MAT_M30           = -0x30; // float source
inline constexpr int32_t FRAME_MAT_M20           = -0x20; // mat4 operand
inline constexpr int32_t FRAME_VEC_20            = 0x020; // mat4 result / colour vector
inline constexpr int32_t FRAME_MAT_60            = 0x060; // mat4 result
inline constexpr int32_t FRAME_MAT_A0            = 0x0A0; // mat4 operand

// Material / element layout.
inline constexpr uint32_t ELEMENT_STRIDE         = 0x28; // array element size
inline constexpr int32_t  ELEMENT_CTRL           = 0x08; // element control block
inline constexpr int32_t  ELEMENT_TAG            = 0x18; // element release tag
inline constexpr uint32_t MATERIAL_ENTRY_STRIDE  = 0x10; // material map slot size
inline constexpr int32_t  MATERIAL_KEY           = 0x28; // key field inside each entry

inline constexpr uint32_t UNIFORM_KEY1_RVA       = 0x129F8B30;
inline constexpr uint32_t UNIFORM_KEY2_RVA       = 0x129F8B40;
inline constexpr uint32_t UNIFORM_KEY3_RVA       = 0x129F8B68;
inline constexpr uint32_t UNIFORM_KEY4_RVA       = 0x129F8B78;
inline constexpr uint32_t FLOAT_EF40D30_RVA      = 0xEF40D30;
inline constexpr uint32_t FLOAT_EEE7C00_RVA      = 0xEEE7C00;
inline constexpr uint32_t FLOAT_EFD3240_RVA      = 0xEFD3240;
inline constexpr uint32_t CONST_F0A9700_RVA      = 0xF0A9700;

// ---------------------------------------------------------------------------
// Chunk state: registers that are live on entry to this chunk (from the
// previous chunk) plus the stack frame.  The chunk has several entry blocks;
// each one documents the registers it consumes in the .cpp.
// ---------------------------------------------------------------------------
struct Sub66742f0_C07_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;   // u32 element index / loop bound
    uint64_t rcx = 0;   // low byte copied into [rbp+0x378] on two entries
    uint64_t rdx = 0;   // variant control / call argument
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2->payload (low word replaced by [rdi+0xD0] once)
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;   // descriptor argument / call argument
    uint64_t r11 = 0;   // descriptor argument / call argument
    uint64_t r12 = 0;   // payload word / loop cursor
    uint64_t r13 = 0;   // loop cursor
    uint64_t r14 = 0;   // view pointer / call argument
    uint64_t r15 = 0;   // render-object pointer / loop cursor

    __m128 xmm6{};
    __m128 xmm7{};
    __m128 xmm8{};
    __m128 xmm9{};
    __m128 xmm10{};
    __m128 xmm11{};
    __m128 xmm12{};
    __m128 xmm13{};
    __m128 xmm14{};
    __m128 xmm15{};

    uint8_t* frame = nullptr; // == rbp, with 0x80 bytes of home space below

    // Set by a branch that leaves this chunk: the original jumps to a basic
    // block inside the same function, owned by another chunk.  The assembled
    // function dispatches on this RVA after the step returns (0 = done).
    uint64_t next_rva = 0;

    inline uint8_t* at(int32_t off) const { return frame + off; }
};

// ---------------------------------------------------------------------------
// Layout assertions.  The records are built with unaligned stores, so they are
// modelled as byte images with asserted offsets rather than C++ aggregates.
// ---------------------------------------------------------------------------
struct C07RecordImage {
    uint8_t bytes[FRAME_RECORD_SIZE]; // [rbp+0x204 .. rbp+0x368)
};
struct C07MatrixImage {
    uint8_t bytes[0x40]; // [rbp+0x430 .. rbp+0x470)
};
struct C07ElementImage {
    uint8_t bytes[ELEMENT_STRIDE];
};

static_assert(sizeof(C07RecordImage) == 0x164, "record spans 0x204..0x368");
static_assert(sizeof(C07MatrixImage) == 0x40, "matrix spans 0x430..0x470");
static_assert(sizeof(C07ElementImage) == ELEMENT_STRIDE, "element stride 0x28");
static_assert(FRAME_RECORD_TAG_368 - FRAME_RECORD_204 == 0x164, "tag follows record");
static_assert(FRAME_RECORD2_TAG_378 - FRAME_RECORD_204 == 0x174, "record 2 variant tag at 0x378");
static_assert(FRAME_CALLDESC_360 - FRAME_CALLDESC_358 == 8, "variant object/control order");
static_assert(FRAME_OPT_TAG_3D8 - FRAME_OPT_CTRL_3D0 == 8, "variant ctrl/tag order");
static_assert(FRAME_MATRIX_END_440 - FRAME_MATRIX_PTR_430 == 0x10, "end is pointer+0x10");
static_assert(FRAME_MATRIX_TAG_470 - FRAME_MATRIX_PTR_430 == 0x40, "4x16-byte matrix");
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame 0x5B8 + 0x80");
static_assert(MATERIAL_ENTRY_STRIDE == 0x10, "material slot stride");

// ---------------------------------------------------------------------------
// Chunk entry points (addresses are the original basic-block heads).
// ---------------------------------------------------------------------------
void sub_6679445(Sub66742f0_C07_State& st); // descriptor + material entry 1
void sub_6679584(Sub66742f0_C07_State& st); // shared material setup (external entry)
void sub_6679b00(Sub66742f0_C07_State& st); // descriptor + material entry 2 prefix
void sub_6679b17(Sub66742f0_C07_State& st); // entry inside the 0x6679b00 block
void sub_6679c65(Sub66742f0_C07_State& st); // payload gate + material 2 record
void sub_667a111(Sub66742f0_C07_State& st); // descriptor + material entry 3 prefix
void sub_667a128(Sub66742f0_C07_State& st); // entry inside the 0x667a111 block
void sub_667a26d(Sub66742f0_C07_State& st); // shared material setup 3 (external entry)

// Continuations outside 0x6679445..0x667a35c are returned as state.next_rva
// (0x667A35C, 0x667B2D0, 0x667B2D2, 0x667B2E7, 0x667B2ED, 0x667B440,
//  0x667BF70, 0x667BF9D, 0x667D178); they are basic blocks of the same
// function, owned by the neighbouring chunks.

// Lift-set callees, exact register arguments as used at the call sites.
uint64_t sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_67d2f80(void* rcx, void* rdx, uint64_t r8, uint64_t r9,
                     uint64_t a5, uint64_t a6, uint64_t a7);
void     sub_66a6470(void* rcx);
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_66a65b0(void* rcx);
void     sub_aa6580(void* out_rcx, const void* a_rdx, const void* b_r8);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_e869ff0(void* rcx, const void* rdx);
void     sub_e935700(void* rcx);
void     sub_5679db0(void* rcx, void* rdx, void* r8);

} // namespace native
