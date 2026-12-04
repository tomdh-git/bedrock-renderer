#pragma once

// CHUNK 0x66783ea..0x6678ac7 state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void __fastcall sub_66742f0(void* a1 /*rcx, editor context*/, void* a2 /*rdx, {payload*, u8 tag}*/);
// This chunk is an internal step of that function: one visitor iteration for the
// editor block-volume group.  Live state across chunk boundaries is the full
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
inline constexpr int32_t FRAME_COOKIE            = 0x488;
inline constexpr int32_t FRAME_XMM_SAVE_BASE     = 0x490;

// Visitor temporaries used by this chunk.
inline constexpr int32_t FRAME_SHARED_100        = 0x100; // shared_ptr {object, control}
inline constexpr int32_t FRAME_TYPE_128          = 0x128; // qword object read from visitor target
inline constexpr int32_t FRAME_SETUNIFORM_130    = 0x130; // material/uniform owner block
inline constexpr int32_t FRAME_MAP_PTR_160       = 0x160; // material array base
inline constexpr int32_t FRAME_MAP_LEN_16A       = 0x16A; // u16 element count
inline constexpr int32_t FRAME_OWNER_1A8         = 0x1A8; // qword owner object
inline constexpr int32_t FRAME_INDEX_1F0         = 0x1F0; // qword element index
inline constexpr int32_t FRAME_TEMP_200          = 0x200; // 16-byte vector scratch
inline constexpr int32_t FRAME_TEMP_2A0          = 0x1F0; // alias kept for readability
inline constexpr int32_t FRAME_RECORD_214        = 0x214; // render group record
inline constexpr int32_t FRAME_RECORD_MOVE_278   = 0x278; // 0x78-byte MoveStruct copy
inline constexpr int32_t FRAME_RECORD_PAYLOAD    = 0x2F8; // 0x40-byte matrix payload
inline constexpr int32_t FRAME_RECORD_TAG        = 0x338; // payload discriminator byte
inline constexpr int32_t FRAME_MATRIX_340        = 0x340; // 0x30-byte array-view copy
inline constexpr int32_t FRAME_VIEW_3A0          = 0x3A0; // {u64 count, ptr, ...} view
inline constexpr int32_t FRAME_OPT_3C8           = 0x3C8; // variant payload/pointer
inline constexpr int32_t FRAME_OPT_CTRL_3D0      = 0x3D0; // variant control block
inline constexpr int32_t FRAME_OPT_TAG_3D8       = 0x3D8; // variant tag byte
inline constexpr int32_t FRAME_DESC_3E0          = 0x3E0; // 16-byte descriptor copy source
inline constexpr int32_t FRAME_DESC_3F0          = 0x3F0; // qword descriptor field
inline constexpr int32_t FRAME_MATRIX_PTR_430    = 0x430; // matrix storage pointer
inline constexpr int32_t FRAME_MATRIX_END_440    = 0x440; // matrix storage end pointer
inline constexpr int32_t FRAME_MATRIX_TAG_470    = 0x470; // matrix storage tag byte

// Descriptor handed to sub_67d4020 at 0x6678444.
inline constexpr int32_t FRAME_CALLDESC_358      = 0x358; // copy of [rbp+0x3C8]
inline constexpr int32_t FRAME_CALLDESC_360      = 0x360; // variant control (0 or ctrl)
inline constexpr int32_t FRAME_CALLDESC_368      = 0x368; // low byte of incoming RCX
inline constexpr int32_t FRAME_CALLDESC_370      = 0x370; // 16-byte copy of [rbp+0x3E0]
inline constexpr int32_t FRAME_CALLDESC_380      = 0x380; // copy of [rbp+0x3F0]
inline constexpr int32_t FRAME_CALLDESC_388      = 0x388; // u16 low half of RBX

// Shared-pointer staging for sub_66b2730.
inline constexpr int32_t FRAME_SP_A0             = 0x0A0; // {qword, shared_ptr control}
inline constexpr int32_t FRAME_SP_M20            = -0x20; // {qword, shared_ptr control}

// Material / element layout.
inline constexpr uint32_t EDITOR_ELEMENT_STRIDE  = 0x48;  // 9 qwords per element
inline constexpr int32_t  EDITOR_ELEMENT_ID      = 0x40;
inline constexpr int32_t  EDITOR_ELEMENT_SCALE   = 0x44;
inline constexpr int32_t  EDITOR_ELEMENT_MATRIX  = 0x00;  // 0x40 bytes
inline constexpr int32_t  EDITOR_ELEMENT_X30     = 0x30;
inline constexpr int32_t  EDITOR_ELEMENT_X38     = 0x38;
inline constexpr int32_t  VISITOR_KEY_BD8        = 0x28;  // key field inside array element
inline constexpr uint32_t VISITOR_KEY1_RVA       = 0x129F8BD8;
inline constexpr uint32_t VISITOR_KEY2_RVA       = 0x129F8BE8;
inline constexpr uint32_t PULSE_SCALE_RVA        = 0xF215E90; // 0.45f
inline constexpr float    PULSE_SCALE            = 0.45f;

// ---------------------------------------------------------------------------
// Chunk state: registers that are live on entry to this chunk (from the
// previous chunk) plus the stack frame.  XMM6/XMM7 carry the visitor colour
// pair; XMM8/XMM9 are scratch set by this chunk; RAX/RBX/RCX(low)/R8/R9/R12
// are read before being written.
// ---------------------------------------------------------------------------
struct Sub66742f0_C05_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;   // u32 visitor element index
    uint64_t rcx = 0;   // low byte copied into [rbp+0x368]
    uint64_t rdx = 0;   // 0 or variant control block
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2->payload
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    __m128 xmm6{};
    __m128 xmm7{};
    __m128 xmm8{};
    __m128 xmm9{};
    __m128 xmm10{};
    __m128 xmm11{};

    uint8_t* frame = nullptr; // == rbp, with 0x80 bytes of home space below

    // Set by a branch that leaves this chunk: the original jumps to a basic
    // block inside the same function, owned by another chunk.  The assembled
    // function dispatches on this RVA after the step returns (0 = done).
    uint64_t next_rva = 0;

    inline uint8_t* at(int32_t off) const { return frame + off; }
};

// ---------------------------------------------------------------------------
// Layout assertions.  The record is built with unaligned stores, so it is
// modelled as a byte image with asserted offsets rather than a C++ aggregate.
// ---------------------------------------------------------------------------
struct C05RecordImage {
    uint8_t bytes[0x124]; // [rbp+0x214 .. rbp+0x338)
};
struct C05RecordTagImage {
    uint8_t byte; // [rbp+0x338]
};
struct C05EditorElementImage {
    uint8_t bytes[EDITOR_ELEMENT_STRIDE];
};
struct C05MatrixPayloadImage {
    uint8_t bytes[0x40]; // [rbp+0x2F8 .. rbp+0x338)
};

static_assert(sizeof(C05RecordImage) == 0x124, "record spans 0x214..0x338");
static_assert(sizeof(C05RecordTagImage) == 1, "record tag at 0x338");
static_assert(sizeof(C05EditorElementImage) == EDITOR_ELEMENT_STRIDE, "element stride 0x48");
static_assert(sizeof(C05MatrixPayloadImage) == 0x40, "matrix payload 0x40");
static_assert(FRAME_RECORD_TAG - FRAME_RECORD_214 == 0x124, "tag follows record");
static_assert(FRAME_RECORD_PAYLOAD - FRAME_RECORD_214 == 0xE4, "payload offset in record");
static_assert(FRAME_MATRIX_PTR_430 + 0x10 == FRAME_MATRIX_END_440, "end is pointer+0x10");
static_assert(FRAME_OPT_TAG_3D8 - FRAME_OPT_CTRL_3D0 == 8, "variant ctrl/tag order");
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame 0x5B8 + 0x80");

// ---------------------------------------------------------------------------
// Chunk entry points (addresses are the original basic-block heads).
// ---------------------------------------------------------------------------
void sub_66783ea(Sub66742f0_C05_State& st);
void sub_66783ec(Sub66742f0_C05_State& st);
void sub_6678596(Sub66742f0_C05_State& st); // loop re-entry: free old matrix buffer
void sub_667859b(Sub66742f0_C05_State& st); // loop re-entry: reload element base
void sub_66785a1(Sub66742f0_C05_State& st); // loop head / one iteration prefix

// Continuations outside 0x66783ea..0x6678ac7 are returned as state.next_rva
// (0x6678AC7, 0x6678CF7, 0x6679413, 0x667D178, 0x667D192); they are basic
// blocks of the same function, owned by the neighbouring chunks.

// Lift-set callees, exact register arguments as used at the call sites.
uint64_t sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_66a65b0(void* rcx);
bool     sub_66a6060(void* rcx);
void     sub_e935700(void* rcx);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_5679db0(void* rcx, void* rdx, void* r8);
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_66b2730(void* rcx, void* rdx, void* r8, void* r9,
                     uint64_t a5, uint64_t a6, uint64_t a7);
void     sub_e869ff0(void* rcx, const void* rdx);

} // namespace native
