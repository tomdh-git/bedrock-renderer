#pragma once

// CHUNK 0x667a35c..0x667b27a state for sub_66742f0 (Editor group visitor, dispatch reversed)
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void __fastcall sub_66742f0(void* a1 /*rcx, editor context*/, void* a2 /*rdx, {payload*, u8 tag}*/);
// This chunk is an internal step of that function: shared material half 2.
// Live state across chunk boundaries is the full callee-saved register set plus the caller's stack frame below/above RBP.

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

inline constexpr int32_t FRAME_SHARED_F0        = 0x0F0;
inline constexpr int32_t FRAME_SHARED_100       = 0x100;
inline constexpr int32_t FRAME_SHARED_118       = 0x118;
inline constexpr int32_t FRAME_TYPE_128         = 0x128;
inline constexpr int32_t FRAME_SETUNIFORM_130   = 0x130;
inline constexpr int32_t FRAME_MAP_PTR_160      = 0x160;
inline constexpr int32_t FRAME_MAP_LEN_16A      = 0x16A;
inline constexpr int32_t FRAME_OWNER_1A8        = 0x1A8;
inline constexpr int32_t FRAME_TEMP_200         = 0x200;
inline constexpr int32_t FRAME_RECORD_204        = 0x204;
inline constexpr int32_t FRAME_RECORD_SIZE      = 0x164;
inline constexpr int32_t FRAME_RECORD_TAG_368   = 0x368;
inline constexpr int32_t FRAME_RECORD2_TAG_378  = 0x378;
inline constexpr int32_t FRAME_DESC_3E0         = 0x3E0;
inline constexpr int32_t FRAME_DESC_3F0         = 0x3F0;
inline constexpr int32_t FRAME_VIEW_3A0         = 0x3A0;
inline constexpr int32_t FRAME_OPT_3C8          = 0x3C8;
inline constexpr int32_t FRAME_OPT_CTRL_3D0     = 0x3D0;
inline constexpr int32_t FRAME_OPT_TAG_3D8      = 0x3D8;
inline constexpr int32_t FRAME_CALLDESC_358     = 0x358;
inline constexpr int32_t FRAME_CALLDESC_360     = 0x360;
inline constexpr int32_t FRAME_CALLDESC_368     = 0x368;
inline constexpr int32_t FRAME_CALLDESC_370     = 0x370;
inline constexpr int32_t FRAME_CALLDESC_380     = 0x380;
inline constexpr int32_t FRAME_CALLDESC_388     = 0x388;
inline constexpr int32_t FRAME_CALLDESC_390     = 0x390;
inline constexpr int32_t FRAME_CALLDESC_398     = 0x398;
inline constexpr int32_t FRAME_MATRIX_PTR_430    = 0x430;
inline constexpr int32_t FRAME_MATRIX_END_440    = 0x440;
inline constexpr int32_t FRAME_MATRIX_TAG_470    = 0x470;

inline constexpr int32_t FRAME_MAT_M30           = -0x30;
inline constexpr int32_t FRAME_MAT_M20           = -0x20;
inline constexpr int32_t FRAME_VEC_20            = 0x020;
inline constexpr int32_t FRAME_MAT_60            = 0x060;
inline constexpr int32_t FRAME_MAT_A0            = 0x0A0;

inline constexpr uint32_t ELEMENT_STRIDE         = 0x28;
inline constexpr int32_t  ELEMENT_CTRL           = 0x08;
inline constexpr int32_t  ELEMENT_TAG            = 0x18;
inline constexpr uint32_t MATERIAL_ENTRY_STRIDE  = 0x10;
inline constexpr int32_t  MATERIAL_KEY           = 0x28;

inline constexpr uint32_t MAT_KEY1_RVA           = 0x129F8BA0;
inline constexpr uint32_t MAT_KEY2_RVA           = 0x129F8BB0;
inline constexpr uint32_t MAT_KEY3_RVA           = 0x129F8CA8;
inline constexpr uint32_t MAT_KEY4_RVA           = 0x129F8C98;
inline constexpr uint32_t MAT_KEY5_RVA           = 0x129F8C58;
inline constexpr uint32_t MAT_KEY6_RVA           = 0x129F8C48;

inline constexpr uint32_t JT_650_RVA            = 0xF2BF650;
inline constexpr uint32_t JT_560_RVA            = 0xF2BF560;
inline constexpr uint32_t JT_550_RVA            = 0xF2BF550;
inline constexpr uint32_t DATA_F99FFA0_RVA       = 0xF99FFA0;

struct Sub66742f0_C08_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t rbp = 0;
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

    uint64_t next_rva = 0;

    inline uint8_t* at(int32_t off) const { return frame + off; }
};

struct C08RecordImage { uint8_t bytes[FRAME_RECORD_SIZE]; };
struct C08MatrixImage { uint8_t bytes[0x40]; };
struct C08ElementImage { uint8_t bytes[ELEMENT_STRIDE]; };

static_assert(sizeof(C08RecordImage) == 0x164, "record spans 0x204..0x368");
static_assert(sizeof(C08MatrixImage) == 0x40, "matrix spans 0x430..0x470");
static_assert(sizeof(C08ElementImage) == ELEMENT_STRIDE, "element stride 0x28");
static_assert(FRAME_RECORD_TAG_368 - FRAME_RECORD_204 == 0x164, "tag follows record");
static_assert(FRAME_MATRIX_TAG_470 - FRAME_MATRIX_PTR_430 == 0x40, "4x16-byte matrix");
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame 0x5B8 + 0x80");
static_assert(MATERIAL_ENTRY_STRIDE == 0x10, "material slot stride");

// Lift-set callees, exact register arguments as used at the call sites.
void     sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_67d47f0(void* rcx);
void     sub_67d3850(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_66a65b0(void* rcx);
void     sub_66a66f0(void* rcx);
void     sub_5679db0(void* rcx, void* rdx, void* r8);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_e869ff0(void* rcx, const void* rdx);
void     sub_e935700(void* rcx);

// Boundary helper for guarded indirect calls through 0xF99FFA0.
// slot 0 = strong release (vtable[0]), slot 1 = weak release (vtable[1]).
void call_vslot(Sub66742f0_C08_State& state, void* obj, int slot);

// Single static inline step function for this chunk.
static inline uint64_t sub_667a35c(Sub66742f0_C08_State& st);

} // namespace native