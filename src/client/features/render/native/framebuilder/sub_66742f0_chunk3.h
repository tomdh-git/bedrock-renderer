#pragma once

// CHUNK 0x66765cd..0x6677181 state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void __fastcall sub_66742f0(void* a1 /*rcx, editor context*/, void* a2 /*rdx, {payload*, u8 tag}*/);
// This chunk is an internal step of that function: shared geometry processing for
// the editor block-volume group (cases 1, 5, 6). Live state across chunk boundaries
// is the full callee-saved register set plus the caller's stack frame below/above RBP.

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

// Chunk 3 specific frame offsets (from disassembly 0x66765cd..0x6677181)
inline constexpr int32_t FRAME_VEC_20           = 0x020;  // 4 xmm registers (0x40 bytes)
inline constexpr int32_t FRAME_VEC_60           = 0x060;  // 4 xmm registers (0x40 bytes)
inline constexpr int32_t FRAME_VEC_A0           = 0x0A0;  // 4 xmm registers (0x40 bytes)
inline constexpr int32_t FRAME_TEMP_200         = 0x200;  // 16-byte vector scratch
inline constexpr int32_t FRAME_RECORD_204       = 0x204;  // render group record
inline constexpr int32_t FRAME_RECORD_MOVE_278  = 0x278;  // 0x78-byte MoveStruct copy
inline constexpr int32_t FRAME_RECORD_TAG       = 0x338;  // payload discriminator byte (varies: 0x338, 0x330, 0x338)
inline constexpr int32_t FRAME_MATRIX_2F8       = 0x2F8;  // matrix payload (varies: 0x2F8, 0x2F0, 0x2F0)
inline constexpr int32_t FRAME_MATRIX_340       = 0x340;  // array-view copy
inline constexpr int32_t FRAME_VIEW_3A0         = 0x3A0;  // {u64 count, ptr, ...} view
inline constexpr int32_t FRAME_OPT_3C8          = 0x3C8;  // variant payload/pointer
inline constexpr int32_t FRAME_OPT_CTRL_3D0     = 0x3D0;  // variant control block
inline constexpr int32_t FRAME_OPT_TAG_3D8      = 0x3D8;  // variant tag byte (sub-dispatch index)
inline constexpr int32_t FRAME_DESC_3E0         = 0x3E0;  // 16-byte descriptor copy source
inline constexpr int32_t FRAME_DESC_3F0         = 0x3F0;  // qword descriptor field
inline constexpr int32_t FRAME_MATRIX_PTR_430   = 0x430;  // matrix storage pointer
inline constexpr int32_t FRAME_MATRIX_END_440   = 0x440;  // matrix storage end pointer
inline constexpr int32_t FRAME_MATRIX_TAG_470   = 0x470;  // matrix storage tag byte

// Shared-pointer staging for sub_66b2730 / sub_66a6190
inline constexpr int32_t FRAME_SP_A0            = 0x0A0;  // {qword, shared_ptr control}
inline constexpr int32_t FRAME_SP_M20           = -0x20;  // {qword, shared_ptr control} (home space)

// Material / element layout
inline constexpr int32_t FRAME_MAP_PTR_160        = 0x160; // material array base
inline constexpr int32_t FRAME_MAP_LEN_16A        = 0x16A; // u16 element count
inline constexpr uint32_t EDITOR_ELEMENT_STRIDE = 0x48;   // 9 qwords per element
inline constexpr int32_t  EDITOR_ELEMENT_ID     = 0x40;
inline constexpr int32_t  EDITOR_ELEMENT_SCALE  = 0x44;
inline constexpr int32_t  EDITOR_ELEMENT_X30    = 0x30;
inline constexpr int32_t  EDITOR_ELEMENT_X38    = 0x38;
inline constexpr int32_t  VISITOR_KEY_BD8       = 0x28;   // key field inside array element
inline constexpr uint32_t VISITOR_KEY1_RVA      = 0x129F8BD8;
inline constexpr uint32_t VISITOR_KEY2_RVA      = 0x129F8BE8;
inline constexpr uint32_t VISITOR_KEY3_RVA      = 0x129F8BB0;
inline constexpr uint32_t VISITOR_KEY4_RVA      = 0x129F8C58;
inline constexpr uint32_t VISITOR_KEY5_RVA      = 0x129F8C48;
inline constexpr uint32_t VISITOR_KEY6_RVA      = 0x129F8C20;
inline constexpr uint32_t VISITOR_KEY7_RVA      = 0x129F8C10;
inline constexpr uint32_t VISITOR_KEY8_RVA      = 0x129F8CA0;
inline constexpr uint32_t VISITOR_KEY9_RVA      = 0x129F8CB0;

// Data RVAs
inline constexpr uint32_t PULSE_SCALE_RVA       = 0xF215E90; // 0.45f
inline constexpr float    PULSE_SCALE           = 0.45f;
inline constexpr uint32_t JUMP_TABLE_620_RVA    = 0xF2BF620; // case 1 sub-dispatch
inline constexpr uint32_t JUMP_TABLE_5F0_RVA    = 0xF2BF5F0; // case 5 sub-dispatch
inline constexpr uint32_t JUMP_TABLE_640_RVA    = 0xF2BF640; // case 6 sub-dispatch
inline constexpr uint32_t JUMP_TABLE_540_RVA    = 0xF2BF540; // shared sub-dispatch (case 3/7?)
inline constexpr uint32_t F99FFA0_RVA           = 0xF99FFA0; // guarded call slot (sub_eea6040)
inline constexpr uint32_t THREAD_LOCAL_INDEX    = 0x128767C8;
inline constexpr uint32_t TLS_BASE_OFFSET       = 0x58;

// ---------------------------------------------------------------------------
// Chunk state: registers that are live on entry to this chunk (from the
// previous chunk) plus the stack frame.
// ---------------------------------------------------------------------------
struct Sub66742f0_C03_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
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
// Layout assertions.
// ---------------------------------------------------------------------------
struct C03RecordImage {
    uint8_t bytes[0x134]; // approximate, varies by path
};
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame 0x5B8 + 0x80");
static_assert(FRAME_RECORD_204 + 0x134 <= FRAME_TOTAL_SIZE, "record fits in frame");
static_assert(FRAME_MATRIX_2F8 + 0x40 <= FRAME_TOTAL_SIZE, "matrix payload fits in frame");

// ---------------------------------------------------------------------------
// Chunk entry points (addresses are the original basic-block heads).
// ---------------------------------------------------------------------------
uint64_t sub_66765cd(Sub66742f0_C03_State& st);  // chunk entry
// Internal basic blocks (sub-dispatch targets and loop bodies)
uint64_t sub_66767f2(Sub66742f0_C03_State& st);  // case 1, index 0
uint64_t sub_6676800(Sub66742f0_C03_State& st);  // case 1, index 1
uint64_t sub_6676805(Sub66742f0_C03_State& st);  // case 1, index 2
uint64_t sub_6676851(Sub66742f0_C03_State& st);  // case 1, index 3 / fallthrough
uint64_t sub_66768e6(Sub66742f0_C03_State& st);  // case 1, post-lookup
uint64_t sub_6676b1b(Sub66742f0_C03_State& st);  // case 5, index 0
uint64_t sub_6676b29(Sub66742f0_C03_State& st);  // case 5, index 1
uint64_t sub_6676b2e(Sub66742f0_C03_State& st);  // case 5, index 2
uint64_t sub_6676b7a(Sub66742f0_C03_State& st);  // case 5, index 3 / fallthrough
uint64_t sub_6676c0f(Sub66742f0_C03_State& st);  // case 5, post-lookup
uint64_t sub_6676e3b(Sub66742f0_C03_State& st);  // case 6, index 0
uint64_t sub_6676e49(Sub66742f0_C03_State& st);  // case 6, index 1
uint64_t sub_6676e4e(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f2e(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f41(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f67(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f78(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f8b(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676fdc(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6677060(Sub66742f0_C03_State& st);  // case 6, post-shared_ptr

// Continuations outside 0x66765cd..0x6677181 are returned as state.next_rva:
// 0x6679445, 0x667943F, 0x6679B1D, 0x6679B17, 0x667A12E, 0x667A128,
// 0x667AC0B, 0x667AC05, 0x667CC35, 0x667DBF0, 0x667DC62, 0x667C107,
// 0x667A7F7, 0x667A80C, 0x6679428, 0x667942A, 0x6679B00, 0x6679B02,
// 0x667A111, 0x667A113, 0x667D178, 0x667D192, 0x6677181 (next chunk)

// Lift-set callees, exact register arguments as used at the call sites.
void     sub_aa6580(void* rcx, void* rdx, void* r8);
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_5679db0(void* rcx, void* rdx, void* r8);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_e869ff0(void* rcx, const void* rdx);
void     sub_e935700(void* rcx);
void     sub_67d47f0(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6);
void     sub_66a66f0(void* rcx);

} // namespace native