#pragma once

// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// Unified header for the complete function 0x66742f0 (0x9f91 bytes)
// Combines all 12 chunk headers into a single state struct and constant set.

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <atomic>
#include <emmintrin.h>

namespace native {

// ============================================================================
// Stack frame layout (frame base = RBP; original allocation sub rsp,0x5B8 with
// rbp = rsp + 0x80, so 0x80 bytes of home space exist below [rbp]).
// All offsets are byte offsets from RBP; negative offsets address the home
// space below RBP.
// ============================================================================
inline constexpr int32_t FRAME_HOME_SIZE        = 0x80;
inline constexpr int32_t FRAME_TOTAL_SIZE       = 0x638;  // 0x5B8 + 0x80
inline constexpr int32_t FRAME_COOKIE           = 0x488;
inline constexpr int32_t FRAME_XMM_SAVE_BASE    = 0x490;

// Frame regions
inline constexpr int32_t FRAME_XMM_TEMP         = 0x200;  // xmm temp at [rbp+0x200]
inline constexpr int32_t FRAME_PARAM_BLOCKS     = 0x204;  // param blocks at [rbp+0x204..0x3D8]
inline constexpr int32_t FRAME_LARGE_PARAM      = 0x3A0;  // large param at [rbp+0x3A0]
inline constexpr int32_t FRAME_MATRIX           = 0x430;  // matrix at [rbp+0x430]
inline constexpr int32_t FRAME_FLAG_BYTE        = 0x470;  // flag byte at [rbp+0x470]

// String/pointer slots
inline constexpr int32_t FRAME_STR_20           = 0x020;
inline constexpr int32_t FRAME_STR_60           = 0x060;
inline constexpr int32_t FRAME_STR_F0           = 0x0F0;
inline constexpr int32_t FRAME_STR_100          = 0x100;
inline constexpr int32_t FRAME_STR_118          = 0x118;
inline constexpr int32_t FRAME_STR_128          = 0x128;
inline constexpr int32_t FRAME_STR_130          = 0x130;
inline constexpr int32_t FRAME_OWNER_1A8        = 0x1A8;
inline constexpr int32_t FRAME_MAP_PTR_160      = 0x160;
inline constexpr int32_t FRAME_MAP_LEN_16A      = 0x16A;
inline constexpr int32_t FRAME_INDEX_1F0        = 0x1F0;

// Record / matrix / view slots
inline constexpr int32_t FRAME_RECORD_204       = 0x204;
inline constexpr int32_t FRAME_RECORD_MOVE_278  = 0x278;
inline constexpr int32_t FRAME_RECORD_OBJ_270   = 0x270;
inline constexpr int32_t FRAME_RECORD_PAYLOAD   = 0x2F8;
inline constexpr int32_t FRAME_RECORD_TAG       = 0x338;
inline constexpr int32_t FRAME_ARRAY_340        = 0x340;
inline constexpr int32_t FRAME_VIEW_3A0         = 0x3A0;
inline constexpr int32_t FRAME_VIEW_CUR_3A8     = 0x3A8;
inline constexpr int32_t FRAME_VIEW_END_3B0     = 0x3B0;
inline constexpr int32_t FRAME_ARRAY_SAVE_350   = 0x350;
inline constexpr int32_t FRAME_DESC_QWORD_360   = 0x360;
inline constexpr int32_t FRAME_INDEXWORD_398    = 0x398;
inline constexpr int32_t FRAME_MATRIX_PTR_430   = 0x430;
inline constexpr int32_t FRAME_MATRIX_END_440   = 0x440;
inline constexpr int32_t FRAME_MATRIX_TAG_470   = 0x470;

// Variant / descriptor slots
inline constexpr int32_t FRAME_OPT_3C8          = 0x3C8;
inline constexpr int32_t FRAME_OPT_CTRL_3D0     = 0x3D0;
inline constexpr int32_t FRAME_OPT_TAG_3D8      = 0x3D8;
inline constexpr int32_t FRAME_DESC_3E0         = 0x3E0;
inline constexpr int32_t FRAME_DESC_3F0         = 0x3F0;
inline constexpr int32_t FRAME_CALLDESC_358     = 0x358;
inline constexpr int32_t FRAME_CALLDESC_360     = 0x360;
inline constexpr int32_t FRAME_CALLDESC_368     = 0x368;
inline constexpr int32_t FRAME_CALLDESC_370     = 0x370;
inline constexpr int32_t FRAME_CALLDESC_380     = 0x380;
inline constexpr int32_t FRAME_CALLDESC_388     = 0x388;
inline constexpr int32_t FRAME_CALLDESC_390     = 0x390;
inline constexpr int32_t FRAME_CALLDESC_398     = 0x398;

// Home-space scratch (negative offsets)
inline constexpr int32_t FRAME_SP_A0            = 0x0A0;
inline constexpr int32_t FRAME_SP_M20           = -0x20;
inline constexpr int32_t FRAME_MAT_M30          = -0x30;
inline constexpr int32_t FRAME_MAT_M20          = -0x20;
inline constexpr int32_t FRAME_VEC_20           = 0x020;
inline constexpr int32_t FRAME_MAT_60           = 0x060;
inline constexpr int32_t FRAME_MAT_A0           = 0x0A0;

// Element / material layout
inline constexpr uint32_t EDITOR_ELEMENT_STRIDE = 0x48;
inline constexpr int32_t  EDITOR_ELEMENT_ID     = 0x40;
inline constexpr int32_t  EDITOR_ELEMENT_SCALE  = 0x44;
inline constexpr int32_t  EDITOR_ELEMENT_X30    = 0x30;
inline constexpr int32_t  EDITOR_ELEMENT_X38    = 0x38;
inline constexpr int32_t  ELEMENT_STRIDE        = 0x28;
inline constexpr int32_t  ELEMENT_CTRL          = 0x08;
inline constexpr int32_t  ELEMENT_TAG           = 0x18;
inline constexpr uint32_t MATERIAL_ENTRY_STRIDE = 0x10;
inline constexpr int32_t  MATERIAL_KEY          = 0x28;

// VISITOR / UNIFORM / MATERIAL keys (game data slots)
inline constexpr uint32_t VISITOR_KEY1_RVA      = 0x129F8BD8;
inline constexpr uint32_t VISITOR_KEY2_RVA      = 0x129F8BE8;
inline constexpr uint32_t VISITOR_KEY3_RVA      = 0x129F8BB0;
inline constexpr uint32_t VISITOR_KEY4_RVA      = 0x129F8C58;
inline constexpr uint32_t VISITOR_KEY5_RVA      = 0x129F8C48;
inline constexpr uint32_t VISITOR_KEY6_RVA      = 0x129F8C20;
inline constexpr uint32_t VISITOR_KEY7_RVA      = 0x129F8C10;
inline constexpr uint32_t VISITOR_KEY8_RVA      = 0x129F8CA0;
inline constexpr uint32_t VISITOR_KEY9_RVA      = 0x129F8CB0;

inline constexpr uint32_t UNIFORM_KEY1_RVA      = 0x129F8B30;
inline constexpr uint32_t UNIFORM_KEY2_RVA      = 0x129F8B40;
inline constexpr uint32_t UNIFORM_KEY3_RVA      = 0x129F8B68;
inline constexpr uint32_t UNIFORM_KEY4_RVA      = 0x129F8B78;

inline constexpr uint32_t MAT_KEY1_RVA          = 0x129F8BA0;
inline constexpr uint32_t MAT_KEY2_RVA          = 0x129F8BB0;
inline constexpr uint32_t MAT_KEY3_RVA          = 0x129F8CA8;
inline constexpr uint32_t MAT_KEY4_RVA          = 0x129F8C98;
inline constexpr uint32_t MAT_KEY5_RVA          = 0x129F8C58;
inline constexpr uint32_t MAT_KEY6_RVA          = 0x129F8C48;

// Jump table RVAs
inline constexpr uint32_t JT_MAIN_DISPATCH      = 0xF2BF520;
inline constexpr uint32_t JT_540_RVA            = 0xF2BF540;
inline constexpr uint32_t JT_550_RVA            = 0xF2BF550;
inline constexpr uint32_t JT_560_RVA            = 0xF2BF560;
inline constexpr uint32_t JT_570_RVA            = 0xF2BF570;
inline constexpr uint32_t JT_590_RVA            = 0xF2BF590;
inline constexpr uint32_t JT_5A0_RVA            = 0xF2BF5A0;
inline constexpr uint32_t JT_5B0_RVA            = 0xF2BF5B0;
inline constexpr uint32_t JT_5C0_RVA            = 0xF2BF5C0;
inline constexpr uint32_t JT_610_RVA            = 0xF2BF610;
inline constexpr uint32_t JT_620_RVA            = 0xF2BF620;
inline constexpr uint32_t JT_640_RVA            = 0xF2BF640;
inline constexpr uint32_t JT_650_RVA            = 0xF2BF650;

// Data RVAs
inline constexpr uint32_t PULSE_SCALE_RVA       = 0xF215E90;
inline constexpr float    PULSE_SCALE           = 0.45f;
inline constexpr uint32_t F99FFA0_RVA           = 0xF99FFA0;
inline constexpr uint32_t THREAD_LOCAL_INDEX    = 0x128767C8;
inline constexpr uint32_t TLS_BASE_OFFSET       = 0x58;

inline constexpr uintptr_t data_f5a123a         = 0xF5A123A;   // "EditorBlockVolumeHull" (len 0x15)
inline constexpr uintptr_t data_f5d0db9         = 0xF5D0DB9;   // "EditorBlockVolumeWireframe" (len 0x1A)
inline constexpr uintptr_t data_f560b28         = 0xF560B28;   // "EditorSelectionCursor" (len 0x15)
inline constexpr uintptr_t data_f5639df         = 0xF5639DF;   // "MatColor" (len 8)
inline constexpr uintptr_t data_f58a8f1         = 0xF58A8F1;   // "CameraDirection" (len 0xD)
inline constexpr uintptr_t data_f5d0aeb         = 0xF5D0AEB;   // "FrameTime" (len 9)
inline constexpr uintptr_t data_f0a4080         = 0xF0A4080;
inline constexpr uintptr_t data_f0a40c0         = 0xF0A40C0;
inline constexpr uintptr_t data_f0a9550         = 0xF0A9550;
inline constexpr uintptr_t data_f0a9700         = 0xF0A9700;
inline constexpr uintptr_t data_efd32f0         = 0xEFD32F0;
inline constexpr uintptr_t data_efd3400         = 0xEFD3400;
inline constexpr uintptr_t data_efd3240         = 0xEFD3240;
inline constexpr uintptr_t data_ef5eaac         = 0xEF5EAAC;
inline constexpr uintptr_t data_eec8060         = 0xEEC8060;
inline constexpr uintptr_t data_eee7c00         = 0xEEE7C00;
inline constexpr uintptr_t data_ef40d30         = 0xEF40D30;
inline constexpr uintptr_t data_ef40d2c         = 0xEF40D2C;

inline constexpr uintptr_t data_129f8bd0        = 0x129F8BD0;
inline constexpr uintptr_t data_129f8bc0        = 0x129F8BC0;
inline constexpr uintptr_t data_129f8b28        = 0x129F8B28;
inline constexpr uintptr_t data_129f8b18        = 0x129F8B18;
inline constexpr uintptr_t data_129f8b60        = 0x129F8B60;
inline constexpr uintptr_t data_129f8b50        = 0x129F8B50;
inline constexpr uintptr_t data_129f8b98        = 0x129F8B98;
inline constexpr uintptr_t data_129f8b88        = 0x129F8B88;
inline constexpr uintptr_t data_129f8c40        = 0x129F8C40;
inline constexpr uintptr_t data_129f8c30        = 0x129F8C30;
inline constexpr uintptr_t data_129f8c08        = 0x129F8C08;
inline constexpr uintptr_t data_129f8bf8        = 0x129F8BF8;
inline constexpr uintptr_t data_129f8c78        = 0x129F8C78;
inline constexpr uintptr_t data_129f8c68        = 0x129F8C68;
inline constexpr uintptr_t data_129f8b38        = 0x129F8B38;
inline constexpr uintptr_t data_129f8b48        = 0x129F8B48;
inline constexpr uintptr_t data_129f8b70        = 0x129F8B70;
inline constexpr uintptr_t data_129f8b80        = 0x129F8B80;
inline constexpr uintptr_t data_129f8ba8        = 0x129F8BA8;
inline constexpr uintptr_t data_129f8bb8        = 0x129F8BB8;
inline constexpr uintptr_t data_129f8c50        = 0x129F8C50;
inline constexpr uintptr_t data_129f8c60        = 0x129F8C60;
inline constexpr uintptr_t data_129f8c18        = 0x129F8C18;
inline constexpr uintptr_t data_129f8c28        = 0x129F8C28;
inline constexpr uintptr_t data_129f8c90        = 0x129F8C90;
inline constexpr uintptr_t data_129f8c80        = 0x129F8C80;
inline constexpr uintptr_t data_129f8be0        = 0x129F8BE0;
inline constexpr uintptr_t data_129f8bf0        = 0x129F8BF0;
inline constexpr uintptr_t data_129f8b30        = 0x129F8B30;
inline constexpr uintptr_t data_129f8b40        = 0x129F8B40;
inline constexpr uintptr_t data_129f8b68        = 0x129F8B68;
inline constexpr uintptr_t data_129f8ba0        = 0x129F8BA0;
inline constexpr uintptr_t data_129f8be8        = 0x129F8BE8;
inline constexpr uintptr_t data_129f8bd8        = 0x129F8BD8;
inline constexpr uintptr_t data_129f8c58        = 0x129F8C58;
inline constexpr uintptr_t data_129f8c48        = 0x129F8C48;
inline constexpr uintptr_t data_129f8c20        = 0x129F8C20;
inline constexpr uintptr_t data_129f8c10        = 0x129F8C10;
inline constexpr uintptr_t data_129f8ca0        = 0x129F8CA0;
inline constexpr uintptr_t data_129f8cb0        = 0x129F8CB0;
inline constexpr uintptr_t data_129ca5e0        = 0x129CA5E0;
inline constexpr uintptr_t data_129ca568        = 0x129CA568;
inline constexpr uintptr_t data_567dba0         = 0x567DBA0;
inline constexpr uintptr_t data_f9a8c78         = 0xF9A8C78;

inline constexpr uint64_t FNV1A_64_OFFSET_BASIS = 0xCBF29CE484222325ull;
inline constexpr uint64_t FNV1A_64_PRIME        = 0x100000001B3ull;

// ============================================================================
// Layout assertions
// ============================================================================
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame 0x5B8 + 0x80");
static_assert(FRAME_RECORD_204 + 0x134 <= FRAME_TOTAL_SIZE, "record fits in frame");
static_assert(FRAME_RECORD_TAG - FRAME_RECORD_204 == 0x134, "tag follows record");
static_assert(FRAME_MATRIX_PTR_430 + 0x10 == FRAME_MATRIX_END_440, "end is pointer+0x10");
static_assert(FRAME_MATRIX_TAG_470 - FRAME_MATRIX_PTR_430 == 0x40, "4x16-byte matrix");
static_assert(ELEMENT_STRIDE == 0x28, "element stride 0x28");
static_assert(EDITOR_ELEMENT_STRIDE == 0x48, "editor element stride 0x48");
static_assert(MATERIAL_ENTRY_STRIDE == 0x10, "material slot stride");

// ============================================================================
// Unified state struct for the entire function
// ============================================================================
struct Sub66742f0_State {
    // Callee-saved general registers
    uint64_t rbx = 0;
    uint64_t rbp = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    // Volatile general registers
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;

    // Callee-saved XMM registers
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

    // Volatile XMM registers
    __m128 xmm0{};
    __m128 xmm1{};
    __m128 xmm2{};
    __m128 xmm3{};
    __m128 xmm4{};
    __m128 xmm5{};

    // Stack frame
    uint8_t* frame = nullptr;          // == rbp
    uint8_t* frame_base = nullptr;     // == rbp (with 0x80 home space below)

    // Original arguments
    void* a1_context = nullptr;
    void* a2_argstruct = nullptr;

    // Control flow: next basic block RVA inside 0x66742f0, or 0 for return
    uint64_t next_rva = 0;

    inline uint8_t* at(int32_t off) const { return frame + off; }
    inline uint8_t* frame_at(size_t off) const { return frame_base + off; }
};

// ============================================================================
// Helpers for unaligned frame access (original uses mov/movups/movss/movsd)
// ============================================================================
inline uint8_t  ld1(const void* p) { uint8_t v;  std::memcpy(&v, p, 1); return v; }
inline uint16_t ld2(const void* p) { uint16_t v; std::memcpy(&v, p, 2); return v; }
inline uint32_t ld4(const void* p) { uint32_t v; std::memcpy(&v, p, 4); return v; }
inline uint64_t ld8(const void* p) { uint64_t v; std::memcpy(&v, p, 8); return v; }
inline float    ld4f(const void* p) { float v; std::memcpy(&v, p, 4); return v; }
inline __m128   ld16(const void* p) { __m128 v;  std::memcpy(&v, p, 16); return v; }
inline void st1(void* p, uint8_t v)  { std::memcpy(p, &v, 1); }
inline void st2(void* p, uint16_t v) { std::memcpy(p, &v, 2); }
inline void st4(void* p, uint32_t v) { std::memcpy(p, &v, 4); }
inline void st4f(void* p, float v)   { std::memcpy(p, &v, 4); }
inline void st8(void* p, uint64_t v) { std::memcpy(p, &v, 8); }
inline void st16(void* p, __m128 v)  { std::memcpy(p, &v, 16); }

// imageBase() and gameData<T>() are provided by Lift.h (included before this header's use in .cpp files).

inline uintptr_t tls_slot(uint32_t index) {
    uintptr_t tls = *reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
    return *reinterpret_cast<uintptr_t*>(tls + index * 8);
}

// ============================================================================
// Lift-set callees (forward declarations with exact register arguments)
// ============================================================================
// helpers
bool     sub_66a6060(void* rcx);
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_66a6470(void* rcx);
void     sub_66a65b0(void* rcx);
void     sub_66a66f0(void* rcx);
void     sub_66b2730(void* rcx, void* rdx, void* r8, void* r9, uint64_t a5, uint64_t a6, uint64_t a7);
void*    sub_675e440(void* r9, void* rcx, void* rdx, void* r8, void* rsp20, void* rsp28);
void     sub_675eae0(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_675f3b0(void* rcx);
void     sub_675fb30(void* rcx);
void     sub_6760710(void* rcx);
void     sub_6760a80(void* rcx);
void     sub_6760e60(void* rcx);
void     sub_67d2f80(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6, uint64_t a7);
void     sub_67d3850(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
uint64_t sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_67d47f0(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_e869ff0(void* rcx, const void* rdx);
void     sub_5668ac0(void* rcx);
void     sub_5679db0(void* rcx, void* rdx, void* r8);
void     sub_567db00(void* rcx);
void     sub_5aba5c0(void* rcx);
void     sub_aa6580(void* rcx, void* rdx, void* r8);
void     sub_e935700(void* rcx);

// Internal chunks (lift-set, called via native symbol)
void     sub_667cd02(void* rcx, void* rdx);
void     sub_667cd07(void* rcx);
void     sub_667cd60(void* rcx);
void     sub_667cdc8(void* rcx);
void     sub_667ce30(void* rcx);
void     sub_667ce92(void* rcx);
void     sub_667ced5(void* rcx);
void     sub_667cf18(void* rcx);
void     sub_667cf5b(void* rcx);
void     sub_667cf9e(void* rcx);
void     sub_667d0af(void* rcx);
void     sub_667d0f2(void* rcx);
void     sub_667d135(void* rcx);
void     sub_667d198(void* rcx);
void     sub_667d20a(void* rcx);
void     sub_667d27c(void* rcx);
void     sub_667d2ee(void* rcx);
void     sub_667d360(void* rcx);
void     sub_667d3d2(void* rcx);
void     sub_667d444(void* rcx);
void     sub_667d4b6(void* rcx);
void     sub_667d533(void* rcx);
void     sub_667d5a5(void* rcx);
void     sub_667d67f(void* rcx);
void     sub_667d6f1(void* rcx);
void     sub_667cc6c(void* rcx);
void     sub_667cca0(void* rcx);
void     sub_667bf9d(void* rcx);
void     sub_667a7e2(void* rcx);
void     sub_667ad48(void* rcx);
void     sub_6679413(void* rcx);
void     sub_667943f(void* rcx);
void     sub_6679445(void* rcx);
void     sub_66a1860(void* rcx, void* rdx);

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    void sub_73150(void* rcx);
    void sub_79580(void* rcx);
    void sub_1166e0(void* rcx);
    void sub_1a2800(void);
    void sub_1770a70(void* rcx);
    void sub_1ef6f90(void* rcx);
    void sub_5aba6d0(void* rcx);
    void sub_e935740(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_eec6ec0(void* rcx);
    void sub_5668ac0(void* rcx, void* rdx, void* r8);
    void sub_567db00(void* rcx);
}

// Function signature
void sub_66742f0(void* a1_context, void* a2_argstruct);

} // namespace native
