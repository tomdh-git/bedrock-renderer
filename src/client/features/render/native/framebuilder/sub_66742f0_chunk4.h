#pragma once

// CHUNK 0x6677181..0x66783ea state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void __fastcall sub_66742f0(void* a1 /*rcx, editor context*/, void* a2 /*rdx, {payload*, u8 tag}*/);
// This chunk is an internal step of that function: shared geometry processing for
// the editor block-volume group (cases 2, 3, 4, 7 sub-dispatches). Live state across
// chunk boundaries is the full callee-saved register set plus the caller's stack frame
// below/above RBP.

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

// Visitor temporaries used by this chunk (from disassembly 0x6677181..0x66783ea).
inline constexpr int32_t FRAME_VEC_A0           = 0x0A0;  // 4 xmm registers (0x40 bytes)
inline constexpr int32_t FRAME_VEC_B0           = 0x0B0;
inline constexpr int32_t FRAME_VEC_C0           = 0x0C0;
inline constexpr int32_t FRAME_VEC_D0           = 0x0D0;
inline constexpr int32_t FRAME_TEMP_200         = 0x200;  // 16-byte vector scratch
inline constexpr int32_t FRAME_RECORD_204       = 0x204;  // render group record
inline constexpr int32_t FRAME_RECORD_MOVE_278  = 0x278;  // 0x78-byte MoveStruct copy
inline constexpr int32_t FRAME_RECORD_TAG_328   = 0x328;  // payload discriminator byte (varies: 0x328, 0x330, 0x338)
inline constexpr int32_t FRAME_RECORD_TAG_330   = 0x330;
inline constexpr int32_t FRAME_RECORD_TAG_338   = 0x338;
inline constexpr int32_t FRAME_MATRIX_2F8       = 0x2F8;  // matrix payload
inline constexpr int32_t FRAME_MATRIX_2E8       = 0x2E8;
inline constexpr int32_t FRAME_MATRIX_2F0       = 0x2F0;
inline constexpr int32_t FRAME_MATRIX_330       = 0x330;
inline constexpr int32_t FRAME_MATRIX_340       = 0x340;  // array-view copy
inline constexpr int32_t FRAME_VIEW_3A0         = 0x3A0;  // {u64 count, ptr, ...} view
inline constexpr int32_t FRAME_OPT_358          = 0x358;  // variant payload/pointer
inline constexpr int32_t FRAME_OPT_360          = 0x360;  // variant control block
inline constexpr int32_t FRAME_OPT_368          = 0x368;  // variant tag byte
inline constexpr int32_t FRAME_OPT_370          = 0x370;
inline constexpr int32_t FRAME_OPT_378          = 0x378;
inline constexpr int32_t FRAME_OPT_380          = 0x380;
inline constexpr int32_t FRAME_OPT_388          = 0x388;
inline constexpr int32_t FRAME_OPT_390          = 0x390;
inline constexpr int32_t FRAME_OPT_398          = 0x398;
inline constexpr int32_t FRAME_DESC_3C8         = 0x3C8;  // source for descriptor copy
inline constexpr int32_t FRAME_DESC_3D0         = 0x3D0;  // variant control block
inline constexpr int32_t FRAME_DESC_3D8         = 0x3D8;  // variant tag byte (sub-dispatch index)
// Aliases for FRAME_OPT_* used in this chunk's code
inline constexpr int32_t FRAME_OPT_3D0          = 0x3D0;
inline constexpr int32_t FRAME_OPT_3D8          = 0x3D8;
inline constexpr int32_t FRAME_DESC_3E0         = 0x3E0;  // 16-byte descriptor copy source
inline constexpr int32_t FRAME_DESC_3F0         = 0x3F0;  // qword descriptor field
inline constexpr int32_t FRAME_MATRIX_PTR_430   = 0x430;  // matrix storage pointer
inline constexpr int32_t FRAME_MATRIX_END_440   = 0x440;  // matrix storage end pointer
inline constexpr int32_t FRAME_MATRIX_TAG_470   = 0x470;  // matrix storage tag byte

// Shared-pointer staging for sub_66b2730 / sub_66a6190
inline constexpr int32_t FRAME_SP_A0            = 0x0A0;  // {qword, shared_ptr control}
inline constexpr int32_t FRAME_SP_M20           = -0x20;  // {qword, shared_ptr control} (home space)

// Material / element layout
inline constexpr uint32_t EDITOR_ELEMENT_STRIDE = 0x48;   // 9 qwords per element
inline constexpr int32_t  EDITOR_ELEMENT_ID     = 0x40;
inline constexpr int32_t  EDITOR_ELEMENT_SCALE  = 0x44;
inline constexpr int32_t  EDITOR_ELEMENT_X30    = 0x30;
inline constexpr int32_t  EDITOR_ELEMENT_X38    = 0x38;
inline constexpr int32_t  VISITOR_KEY_BD8       = 0x28;   // key field inside array element
inline constexpr uint32_t VISITOR_KEY1_RVA      = 0x129F8BD8;
inline constexpr uint32_t VISITOR_KEY2_RVA      = 0x129F8BE8;

// Frame offsets used by this chunk (shared with chunk 3/5)
inline constexpr int32_t FRAME_MAP_PTR_160      = 0x160; // material array base
inline constexpr int32_t FRAME_MAP_LEN_16A      = 0x16A; // u16 element count
inline constexpr int32_t FRAME_SETUNIFORM_130   = 0x130; // material/uniform owner block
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
inline constexpr uint32_t JUMP_TABLE_540_RVA    = 0xF2BF540; // shared sub-dispatch (case 3/7?)
inline constexpr uint32_t JUMP_TABLE_5A0_RVA    = 0xF2BF5A0; // case 2 sub-dispatch
inline constexpr uint32_t JUMP_TABLE_5B0_RVA    = 0xF2BF5B0; // case 3/7 sub-dispatch
inline constexpr uint32_t JUMP_TABLE_5C0_RVA    = 0xF2BF5C0; // case 4 sub-dispatch
inline constexpr uint32_t F99FFA0_RVA           = 0xF99FFA0; // guarded call slot (sub_eea6040)
inline constexpr uint32_t THREAD_LOCAL_INDEX    = 0x128767C8;
inline constexpr uint32_t TLS_BASE_OFFSET       = 0x58;

// ---------------------------------------------------------------------------
// Chunk state: registers that are live on entry to this chunk (from the
// previous chunk) plus the stack frame.
// ---------------------------------------------------------------------------
struct Sub66742f0_C04_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;   // u32 visitor element index (low word used)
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
    uint64_t r15 = 0;   // element pointer in loop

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
struct C04RecordImage {
    uint8_t bytes[0x134]; // [rbp+0x204 .. rbp+0x338) approximate
};
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame 0x5B8 + 0x80");
static_assert(FRAME_RECORD_204 + 0x134 <= FRAME_TOTAL_SIZE, "record fits in frame");
static_assert(FRAME_MATRIX_2F8 + 0x40 <= FRAME_TOTAL_SIZE, "matrix payload fits in frame");
static_assert(FRAME_MATRIX_PTR_430 + 0x10 == FRAME_MATRIX_END_440, "end is pointer+0x10");
static_assert(FRAME_OPT_368 - FRAME_OPT_360 == 8, "variant ctrl/tag order");
static_assert(FRAME_DESC_3D8 - FRAME_DESC_3D0 == 8, "descriptor ctrl/tag order");

// ---------------------------------------------------------------------------
// Chunk entry points (addresses are the original basic-block heads).
// ---------------------------------------------------------------------------
uint64_t sub_6677181(Sub66742f0_C04_State& st);  // chunk entry
// Sub-dispatch targets (jump table 0xF2BF540)
uint64_t sub_6677385(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_6677398(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_667738c(Sub66742f0_C04_State& st);  // index 2 (fallthrough to 0x6677385)
uint64_t sub_6677393(Sub66742f0_C04_State& st);  // index 3
// Sub-dispatch targets (jump table 0xF2BF5A0)
uint64_t sub_66778d7(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_66778e7(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_66778f7(Sub66742f0_C04_State& st);  // index 2
uint64_t sub_66778de(Sub66742f0_C04_State& st);  // index 3 (fallthrough to 0x66778d7)
// Sub-dispatch targets (jump table 0xF2BF5B0)
uint64_t sub_6677cbe(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_6677cce(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_6677cde(Sub66742f0_C04_State& st);  // index 2
uint64_t sub_6677cfa(Sub66742f0_C04_State& st);  // index 3
uint64_t sub_6677d0d(Sub66742f0_C04_State& st);  // index 3 alt
// Sub-dispatch targets (jump table 0xF2BF5C0)
uint64_t sub_66783ae(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_66783be(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_66783ce(Sub66742f0_C04_State& st);  // index 2
uint64_t sub_66783d1(Sub66742f0_C04_State& st);  // index 3

// Internal loop bodies and post-processing
uint64_t sub_667744e(Sub66742f0_C04_State& st);  // loop over elements
uint64_t sub_66774ab(Sub66742f0_C04_State& st);  // matrix buffer check
uint64_t sub_66774f4(Sub66742f0_C04_State& st);  // shared_ptr copy + setup
uint64_t sub_66775db(Sub66742f0_C04_State& st);  // uniform lookup + record
uint64_t sub_6677702(Sub66742f0_C04_State& st);  // second dispatch
uint64_t sub_66779c2(Sub66742f0_C04_State& st);  // loop over elements (2nd)
uint64_t sub_6677a24(Sub66742f0_C04_State& st);  // matrix buffer check (2nd)
uint64_t sub_6677ba0(Sub66742f0_C04_State& st);  // matrix copy by tag
uint64_t sub_6677c26(Sub66742f0_C04_State& st);  // record build + dispatch
uint64_t sub_6677de7(Sub66742f0_C04_State& st);  // loop over elements (3rd)
uint64_t sub_6677e44(Sub66742f0_C04_State& st);  // matrix buffer check (3rd)
uint64_t sub_6677e8d(Sub66742f0_C04_State& st);  // shared_ptr copy + setup (3rd)
uint64_t sub_6677f77(Sub66742f0_C04_State& st);  // uniform lookup + record (3rd)
uint64_t sub_66780b3(Sub66742f0_C04_State& st);  // third dispatch + record
uint64_t sub_6678327(Sub66742f0_C04_State& st);  // final record + dispatch to chunk 5

// Missing jump table fallthrough handlers
uint64_t sub_667792d(Sub66742f0_C04_State& st);
uint64_t sub_6677d33(Sub66742f0_C04_State& st);
uint64_t sub_6677d35(Sub66742f0_C04_State& st);
uint64_t sub_6677d4a(Sub66742f0_C04_State& st);
uint64_t sub_6677d50(Sub66742f0_C04_State& st);
uint64_t sub_66781ba(Sub66742f0_C04_State& st);
uint64_t sub_66782f0(Sub66742f0_C04_State& st);
uint64_t sub_6678321(Sub66742f0_C04_State& st);
uint64_t sub_66783ea(Sub66742f0_C04_State& st);
uint64_t sub_66783ec(Sub66742f0_C04_State& st);
uint64_t sub_6678401(Sub66742f0_C04_State& st);

// Continuations outside 0x6677181..0x66783ea are returned as state.next_rva:
// 0x667AC0B, 0x667AC05, 0x667D178, 0x667D192, 0x6679413, 0x667B27A,
// 0x6678CF7, 0x6678AC7, 0x66783EA (next chunk)

// Lift-set callees, exact register arguments as used at the call sites.
void     sub_aa6580(void* rcx, void* rdx, void* r8);
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_66a65b0(void* rcx);
void     sub_66a6470(void* rcx);
void     sub_66a66f0(void* rcx);
void     sub_66b2730(void* rcx, void* rdx, void* r8, void* r9,
                     uint64_t a5, uint64_t a6, uint64_t a7);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_e869ff0(void* rcx, const void* rdx);
void     sub_e935700(void* rcx);
void     sub_5679db0(void* rcx, void* rdx, void* r8);
void     sub_67d2f80(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_67d3850(void* rcx, void* rdx, uint64_t r8, uint64_t r9);
void     sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_67d47f0(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
bool     sub_66a6060(void* rcx);

} // namespace native