#pragma once

// CHUNK 0x6678ac7..0x6679445 state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void __fastcall sub_66742f0(void* a1 /*rcx, editor context*/, void* a2 /*rdx, {payload*, u8 tag}*/);
// This chunk is an internal step of that function: it finishes one visitor
// iteration started by chunk 5 (0x66783ea..0x6678ac7): the two visitor dispatch
// calls, the uniform bindings for the element matrix, the instance/geometry
// calls, the render group record and its variant payload, then the per-element
// cleanup and the matrix-storage free that returns control to chunk 5's loop.

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <atomic>
#include <emmintrin.h>

namespace native {

inline constexpr int32_t FRAME_HOME_SIZE        = 0x80;
inline constexpr int32_t FRAME_TOTAL_SIZE       = 0x638;  // 0x5B8 + 0x80

inline constexpr int32_t FRAME_SHARED_100       = 0x100; // shared_ptr {object, control}
inline constexpr int32_t FRAME_TYPE_128         = 0x128; // qword object read from visitor target
inline constexpr int32_t FRAME_SETUNIFORM_130   = 0x130; // material/uniform owner block
inline constexpr int32_t FRAME_MAP_PTR_160      = 0x160; // material array base
inline constexpr int32_t FRAME_MAP_LEN_16A     = 0x16A; // u16 element count
inline constexpr int32_t FRAME_OWNER_1A8        = 0x1A8; // qword owner object
inline constexpr int32_t FRAME_INDEX_1F0        = 0x1F0; // qword element index / r14w slot
inline constexpr int32_t FRAME_TEMP_200         = 0x200; // 16-byte vector scratch
inline constexpr int32_t FRAME_RECORD_214       = 0x214; // render group record
inline constexpr int32_t FRAME_RECORD_MOVE_278  = 0x278; // 0x78-byte MoveStruct copy destination
inline constexpr int32_t FRAME_RECORD_OBJ_270   = 0x270; // qword visitor-object save slot
inline constexpr int32_t FRAME_RECORD_PAYLOAD   = 0x2F8; // 0x40-byte matrix payload
inline constexpr int32_t FRAME_RECORD_TAG       = 0x338; // payload discriminator byte
inline constexpr int32_t FRAME_ARRAY_340        = 0x340; // view copy {xmm count/ptr}
inline constexpr int32_t FRAME_VIEW_3A0         = 0x3A0; // {u64 count, ptr, ...} view
inline constexpr int32_t FRAME_VIEW_CUR_3A8     = 0x3A8; // view cursor
inline constexpr int32_t FRAME_VIEW_END_3B0     = 0x3B0; // view end
inline constexpr int32_t FRAME_ARRAY_SAVE_350   = 0x350; // second view/xmm save
inline constexpr int32_t FRAME_DESC_QWORD_360   = 0x360; // qword save slot
inline constexpr int32_t FRAME_INDEXWORD_398    = 0x398; // u16 r14w copy
inline constexpr int32_t FRAME_SP_A0            = 0x0A0; // {qword, shared_ptr control}
inline constexpr int32_t FRAME_SP_M20           = -0x20; // {qword, shared_ptr control}
inline constexpr int32_t FRAME_CALLDESC_368     = 0x368; // record 1 variant tag / record 2 variant object
inline constexpr int32_t FRAME_CALLDESC_370     = 0x370; // 16-byte copy of [rbp+0x3E0]
inline constexpr int32_t FRAME_OPT_3C8          = 0x3C8; // variant payload/pointer
inline constexpr int32_t FRAME_OPT_CTRL_3D0     = 0x3D0; // variant control block
inline constexpr int32_t FRAME_OPT_TAG_3D8      = 0x3D8; // variant tag byte
inline constexpr int32_t FRAME_DESC_3E0         = 0x3E0; // 16-byte descriptor copy source
inline constexpr int32_t FRAME_DESC_3F0         = 0x3F0; // qword descriptor field
inline constexpr int32_t FRAME_MATRIX_PTR_430   = 0x430; // matrix storage pointer
inline constexpr int32_t FRAME_MATRIX_END_440   = 0x440; // matrix storage end pointer
inline constexpr int32_t FRAME_MATRIX_TAG_470   = 0x470; // matrix storage tag byte

inline constexpr int32_t ELEMENT_STRIDE         = 0x28; // array element size
inline constexpr int32_t ELEMENT_CTRL           = 0x08; // element control block
inline constexpr int32_t ELEMENT_TAG            = 0x18; // element release tag

inline constexpr uint32_t VISITOR_KEY1_RVA      = 0x129F8BD8;
inline constexpr uint32_t VISITOR_KEY2_RVA      = 0x129F8BE8;

struct Sub66742f0_C06_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2 payload
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;   // u16 [rdi+0x1EC]
    uint64_t r15 = 0;   // element pointer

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

struct C06RecordImage {
    uint8_t bytes[0x124]; // [rbp+0x214 .. rbp+0x338)
};
struct C06MatrixPayloadImage {
    uint8_t bytes[0x40]; // [rbp+0x2F8 .. rbp+0x338)
};
struct C06ElementImage {
    uint8_t bytes[ELEMENT_STRIDE];
};

static_assert(sizeof(C06RecordImage) == 0x124, "record spans 0x214..0x338");
static_assert(sizeof(C06MatrixPayloadImage) == 0x40, "matrix payload 0x40");
static_assert(sizeof(C06ElementImage) == ELEMENT_STRIDE, "element stride 0x28");
static_assert(FRAME_RECORD_TAG - FRAME_RECORD_214 == 0x124, "tag follows record");
// frame is not the first field; layout offset is documented by at() helper.
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame 0x5B8 + 0x80");
static_assert(FRAME_MATRIX_END_440 - FRAME_MATRIX_PTR_430 == 0x10, "end is pointer+0x10");

// Chunk entry point (address is the original basic-block head).
void sub_6678ac7(Sub66742f0_C06_State& st);

// Lift-set callees, exact register arguments as used at the call sites.
uint64_t sub_67d2f80(void* rcx, void* rdx, uint64_t r8, uint64_t r9,
                     uint64_t a5, uint64_t a6, uint64_t a7);
void     sub_66a6470(void* rcx);
void     sub_e935700(void* rcx);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_5679db0(void* rcx, void* rdx, void* r8);
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_66b2730(void* rcx, void* rdx, void* r8, void* r9,
                     uint64_t a5, uint64_t a6, uint64_t a7);
void     sub_e869ff0(void* rcx, const void* rdx);

} // namespace native