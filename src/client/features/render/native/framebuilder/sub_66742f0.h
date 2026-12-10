#pragma once

// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// Assembled signature (x64 Microsoft ABI):
//   void __fastcall sub_66742f0(void* a1 /*rcx, editor context*/, void* a2 /*rdx, {payload*, u8 tag}*/);
// Full function range: 0x66742f0 .. 0x667e281 (size 0x9f91)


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
inline constexpr int32_t FRAME_XMM_SAVE_BASE    = 0x490;  // [rbp+0x490..0x520] saved xmm6-xmm15 (10*16)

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
inline constexpr int32_t FRAME_RECORD2_TAG_378  = 0x378; // record 2 variant tag byte
inline constexpr int32_t FRAME_RECORD_MOVE_278  = 0x278; // 0x78-byte MoveStruct copy destination
inline constexpr int32_t FRAME_RECORD_OBJ_270   = 0x270; // qword visitor-object save slot
inline constexpr int32_t FRAME_RECORD_PAYLOAD   = 0x2F8; // 0x40-byte matrix payload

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
inline constexpr int32_t FRAME_MAT_M30          = -0x30; // float source
inline constexpr int32_t FRAME_MAT_M20          = -0x20; // mat4 operand
inline constexpr int32_t FRAME_VEC_20           = 0x020; // mat4 result / colour vector
inline constexpr int32_t FRAME_MAT_60           = 0x060; // mat4 result
inline constexpr int32_t FRAME_MAT_A0           = 0x0A0; // mat4 operand
inline constexpr int32_t FRAME_SP_A0            = 0x0A0; // {qword, shared_ptr control}
inline constexpr int32_t FRAME_SP_M20           = -0x20; // {qword, shared_ptr control}

// Material / element layout.
inline constexpr uint32_t ELEMENT_STRIDE        = 0x28; // array element size
inline constexpr int32_t  ELEMENT_CTRL          = 0x08; // element control block
inline constexpr int32_t  ELEMENT_TAG           = 0x18; // element release tag
inline constexpr uint32_t MATERIAL_ENTRY_STRIDE = 0x10; // material map slot size
inline constexpr int32_t  MATERIAL_KEY          = 0x28; // key field inside each entry

// ---------------------------------------------------------------------------
// Jump table RVAs (from data section)
// ---------------------------------------------------------------------------
inline constexpr std::uintptr_t JT_MAIN_DISPATCH      = 0xF2BF520; // 8 entries, cases 0-7
inline constexpr std::uintptr_t JT_CASE_0423_SUB      = 0xF2BF590; // 4 entries, case 0/4/2/3 sub-dispatch
inline constexpr std::uintptr_t JT_CASE_7_SUB         = 0xF2BF5C0; // 4 entries, case 7 sub-dispatch
inline constexpr std::uintptr_t JT_CASE_6_SUB         = 0xF2BF570; // 4 entries, case 6 sub-dispatch
inline constexpr std::uintptr_t JT_CASE_1_SUB         = 0xF2BF620; // 4 entries, case 1 sub-dispatch
inline constexpr std::uintptr_t JT_CASE_5_SUB         = 0xF2BF650; // 4 entries, case 5 sub-dispatch

// ---------------------------------------------------------------------------
// Data RVAs referenced in this function
// ---------------------------------------------------------------------------
inline constexpr std::uintptr_t DATA_F5A123A          = 0xF5A123A; // "EditorBlockVolumeHull" (len 0x15)
inline constexpr std::uintptr_t DATA_F5D0DB9          = 0xF5D0DB9; // "EditorBlockVolumeWireframe" (len 0x1A)
inline constexpr std::uintptr_t DATA_F560B28          = 0xF560B28; // "EditorSelectionCursor" (len 0x15)
inline constexpr std::uintptr_t DATA_F0A4080          = 0xF0A4080; // Vector constant
inline constexpr std::uintptr_t DATA_F0A40C0          = 0xF0A40C0; // Vector constant
inline constexpr std::uintptr_t DATA_F0A9700          = 0xF0A9700; // Vector constant
inline constexpr std::uintptr_t DATA_EFD32F0          = 0xEFD32F0; // Double constant
inline constexpr std::uintptr_t DATA_EFD3240          = 0xEFD3240; // Float constant
inline constexpr std::uintptr_t DATA_EFD3400          = 0xEFD3400; // Vector constant
inline constexpr std::uintptr_t DATA_EF5EAAC          = 0xEF5EAAC; // Float constant
inline constexpr std::uintptr_t DATA_EEC8060          = 0xEEC8060; // Vector constant
inline constexpr std::uintptr_t DATA_EEE7C00          = 0xEEE7C00; // Float constant
inline constexpr std::uintptr_t DATA_EF40D30          = 0xEF40D30; // Float constant
inline constexpr std::uintptr_t DATA_F58A8F1          = 0xF58A8F1; // "CameraDirection"
inline constexpr std::uintptr_t DATA_F5639DF          = 0xF5639DF; // "MatColor"
inline constexpr std::uintptr_t DATA_F5D0AEB          = 0xF5D0AEB; // "FrameTime"
inline constexpr std::uintptr_t DATA_F99FFA0          = 0xF99FFA0; // VTable slot for shared_ptr release (sub_eea6040)
inline constexpr std::uintptr_t DATA_128767C8         = 0x128767C8; // Thread-local index
inline constexpr std::uintptr_t DATA_129CA5E0         = 0x129CA5E0; // Version/check value
inline constexpr std::uintptr_t DATA_129CA568         = 0x129CA568; // sub_567db00 arg
inline constexpr std::uintptr_t DATA_567DBA0          = 0x567DBA0; // sub_e935740 arg

// Case-specific data RVAs
inline constexpr std::uintptr_t DATA_129F8BD0 = 0x129F8BD0; // Case 4
inline constexpr std::uintptr_t DATA_129F8BC0 = 0x129F8BC0; // Case 4
inline constexpr std::uintptr_t DATA_129F8B28 = 0x129F8B28; // Case 2
inline constexpr std::uintptr_t DATA_129F8B18 = 0x129F8B18; // Case 2
inline constexpr std::uintptr_t DATA_129F8B60 = 0x129F8B60; // Case 3
inline constexpr std::uintptr_t DATA_129F8B50 = 0x129F8B50; // Case 3
inline constexpr std::uintptr_t DATA_129F8C40 = 0x129F8C40; // Case 7
inline constexpr std::uintptr_t DATA_129F8C30 = 0x129F8C30; // Case 7
inline constexpr std::uintptr_t DATA_129F8B98 = 0x129F8B98; // Case 1
inline constexpr std::uintptr_t DATA_129F8B88 = 0x129F8B88; // Case 1
inline constexpr std::uintptr_t DATA_129F8C08 = 0x129F8C08; // Case 5
inline constexpr std::uintptr_t DATA_129F8BF8 = 0x129F8BF8; // Case 5
inline constexpr std::uintptr_t DATA_129F8C78 = 0x129F8C78; // Case 6
inline constexpr std::uintptr_t DATA_129F8C68 = 0x129F8C68; // Case 6
inline constexpr std::uintptr_t DATA_129F8BE0 = 0x129F8BE0; // Case 4 path
inline constexpr std::uintptr_t DATA_129F8BF0 = 0x129F8BF0; // Case 4 path
inline constexpr std::uintptr_t DATA_129F8B38 = 0x129F8B38; // Case 2 path
inline constexpr std::uintptr_t DATA_129F8B48 = 0x129F8B48; // Case 2 path
inline constexpr std::uintptr_t DATA_129F8B70 = 0x129F8B70; // Case 3 path
inline constexpr std::uintptr_t DATA_129F8B80 = 0x129F8B80; // Case 3 path
inline constexpr std::uintptr_t DATA_129F8BA8 = 0x129F8BA8; // Case 1 path
inline constexpr std::uintptr_t DATA_129F8BB8 = 0x129F8BB8; // Case 1 path
inline constexpr std::uintptr_t DATA_129F8C50 = 0x129F8C50; // Case 7 path
inline constexpr std::uintptr_t DATA_129F8C60 = 0x129F8C60; // Case 7 path
inline constexpr std::uintptr_t DATA_129F8C18 = 0x129F8C18; // Case 6 path
inline constexpr std::uintptr_t DATA_129F8C28 = 0x129F8C28; // Case 6 path
inline constexpr std::uintptr_t DATA_129F8C90 = 0x129F8C90; // Case 7 wireframe
inline constexpr std::uintptr_t DATA_129F8C80 = 0x129F8C80; // Case 7 wireframe
inline constexpr std::uintptr_t DATA_129F8B30 = 0x129F8B30; // Uniform keys
inline constexpr std::uintptr_t DATA_129F8B40 = 0x129F8B40;
inline constexpr std::uintptr_t DATA_129F8B68 = 0x129F8B68;
inline constexpr std::uintptr_t DATA_129F8B78 = 0x129F8B78;
inline constexpr std::uintptr_t DATA_129F8BA0 = 0x129F8BA0;
inline constexpr std::uintptr_t DATA_129F8BB0 = 0x129F8BB0;
inline constexpr std::uintptr_t DATA_129F8C10 = 0x129F8C10;
inline constexpr std::uintptr_t DATA_129F8C48 = 0x129F8C48;
inline constexpr std::uintptr_t DATA_129F8C58 = 0x129F8C58;
inline constexpr std::uintptr_t DATA_129F8BD8 = 0x129F8BD8;
inline constexpr std::uintptr_t DATA_129F8BE8 = 0x129F8BE8;
inline constexpr std::uintptr_t DATA_129F8C98 = 0x129F8C98;
inline constexpr std::uintptr_t DATA_129F8CA0 = 0x129F8CA0;
inline constexpr std::uintptr_t DATA_129F8CA8 = 0x129F8CA8;
inline constexpr std::uintptr_t DATA_129F8CB0 = 0x129F8CB0;

// Uniform keys
inline constexpr uint32_t UNIFORM_KEY1_RVA       = 0x129F8B30;
inline constexpr uint32_t UNIFORM_KEY2_RVA       = 0x129F8B40;
inline constexpr uint32_t UNIFORM_KEY3_RVA       = 0x129F8B68;
inline constexpr uint32_t UNIFORM_KEY4_RVA       = 0x129F8B78;
inline constexpr uint32_t VISITOR_KEY1_RVA       = 0x129F8BD8;
inline constexpr uint32_t VISITOR_KEY2_RVA       = 0x129F8BE8;

// ---------------------------------------------------------------------------
// FNV-1a constants
// ---------------------------------------------------------------------------
inline constexpr uint64_t FNV1A_64_OFFSET_BASIS = 0xCBF29CE484222325ull;
inline constexpr uint64_t FNV1A_64_PRIME        = 0x100000001B3ull;

// ---------------------------------------------------------------------------
// Callee declarations (native symbols from lift set)
// Signatures match the exact register arguments used at call sites.
// ---------------------------------------------------------------------------

// Helper functions (lifted in helpers/)
bool     sub_66a6060(void* rcx);
void     sub_66a6190(void* rcx, void* rdx, void* r8, void* r9 = nullptr);
void     sub_66a6470(void* rcx, void* rdx = nullptr, void* r8 = nullptr, void* r9 = nullptr);
void     sub_66a65b0(void* rcx, void* rdx = nullptr, void* r8 = nullptr, void* r9 = nullptr);
void     sub_66a66f0(void* rcx, void* rdx = nullptr, void* r8 = nullptr, void* r9 = nullptr);
void     sub_66b2730(void* rcx, void* rdx, void* r8, void* r9,
                     uint64_t a5, uint64_t a6, uint64_t a7);
void*    sub_675e440(void* r9, void* rcx, void* rdx, void* r8, void* rsp20, void* rsp28);
void     sub_675eae0(void* rcx);
void     sub_675f3b0(void* rcx);
void     sub_675fb30(void* rcx);
void     sub_6760710(void* rcx);
void     sub_6760a80(void* rcx);
void     sub_6760e60(void* rcx);
void     sub_67d2f80(void* rcx, void* rdx, uint64_t r8, uint64_t r9,
                     uint64_t a5, uint64_t a6, uint64_t a7);
void     sub_67d3850(void* rcx);
uint64_t sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void     sub_67d47f0(void* rcx);
void     sub_e86b370(void* rcx, uint64_t rdx = 0, uint64_t r8 = 0); // shared_ptr refcount inc
void     sub_e869ff0(void* rcx, const void* rdx); // resource init
void     sub_5668ac0(void* rcx, void* rdx, void* r8);
void     sub_5679db0(void* rcx, void* rdx, void* r8, void* r9); // matrix helper
void     sub_567db00(void* rcx);
void     sub_5aba5c0(void* rcx);
void     sub_aa6580(void* out_rcx, const void* a_rdx, const void* b_r8); // vector math

// Boundary callees (outside lift set) - declared via boundary namespace
namespace boundary {
    void sub_73150(void* rcx);
    void sub_79580(void* rcx);
    void sub_1166e0(void* rcx);
    void sub_1a2800(void* rcx);
    void sub_1770a70(void* rcx);
    void sub_1ef6f90(void* rcx);
    void sub_5aba6d0(void* rcx);
    void sub_e935740(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_e935700(void* rcx); // small block free
}

// Lift callees (internal chunks of same function) - forward declared for assembly
// These are the timeout/check helpers and material setup functions from the dossier
void sub_667cd02(void* rcx, void* rdx);
void sub_667cd07(void* rcx);
void sub_667cd60(void* rcx);
void sub_667cdc8(void* rcx);
void sub_667ce30(void* rcx);
void sub_667ce92(void* rcx);
void sub_667ced5(void* rcx);
void sub_667cf18(void* rcx);
void sub_667cf5b(void* rcx);
void sub_667cf9e(void* rcx);
void sub_667d0af(void* rcx);
void sub_667d0f2(void* rcx);
void sub_667d135(void* rcx);
void sub_667d198(void* rcx);
void sub_667d20a(void* rcx);
void sub_667d27c(void* rcx);
void sub_667d2ee(void* rcx);
void sub_667d360(void* rcx);
void sub_667d3d2(void* rcx);
void sub_667d444(void* rcx);
void sub_667d4b6(void* rcx);
void sub_667d533(void* rcx);
void sub_667d5a5(void* rcx);
void sub_667d67f(void* rcx);
void sub_667d6f1(void* rcx);
void sub_667cc6c(void* rcx);
void sub_667cca0(void* rcx);
void sub_667bf9d(void* rcx);
void sub_667a7e2(void* rcx);
void sub_667ad48(void* rcx);
void sub_6679413(void* rcx);
void sub_667943f(void* rcx);
void sub_6679445(void* rcx);
void sub_66a1860(void* rcx, void* rdx);

// ---------------------------------------------------------------------------
// Frame state struct for the assembled function (all callee-saved regs + frame)
// ---------------------------------------------------------------------------
struct Sub66742f0_State {
    // Callee-saved general registers
    uint64_t rbx = 0;
    uint64_t rbp = 0;      // frame base
    uint64_t rsi = 0;      // a1 editor context
    uint64_t rdi = 0;      // a2 payload pointer
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    // Callee-saved XMM registers (xmm6-xmm15)
    alignas(16) uint64_t xmm6[2] = {};
    alignas(16) uint64_t xmm7[2] = {};
    alignas(16) uint64_t xmm8[2] = {};
    alignas(16) uint64_t xmm9[2] = {};
    alignas(16) uint64_t xmm10[2] = {};
    alignas(16) uint64_t xmm11[2] = {};
    alignas(16) uint64_t xmm12[2] = {};
    alignas(16) uint64_t xmm13[2] = {};
    alignas(16) uint64_t xmm14[2] = {};
    alignas(16) uint64_t xmm15[2] = {};

    // Stack frame (0x638 bytes from rbp-0x80, but we index from rbp)
    // The frame spans [rbp+0x80 .. rbp+0x5B8] = 0x538 bytes of local storage
    // plus 0x80 bytes home space below rbp
    alignas(16) unsigned char frame[FRAME_TOTAL_SIZE] = {};

    // Helpers for frame access
    inline uint8_t* frame_base() { return frame + FRAME_HOME_SIZE; } // rbp == frame + 0x80
    inline uint8_t* at(int32_t off) const { return const_cast<uint8_t*>(frame) + FRAME_HOME_SIZE + off; }

    // Volatile registers (tracked for basic block transitions)
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;

    // Next basic block RVA inside 0x66742f0, or 0 for return
    uint64_t next_rva = 0;
};

// Layout assertions
static_assert(FRAME_TOTAL_SIZE == 0x638, "frame layout must cover every referenced offset");
static_assert(FRAME_RECORD_TAG_368 - FRAME_RECORD_204 == 0x164, "record spans 0x204..0x368");
static_assert(FRAME_RECORD2_TAG_378 - FRAME_RECORD_204 == 0x174, "record 2 variant tag at 0x378");
static_assert(FRAME_MATRIX_END_440 - FRAME_MATRIX_PTR_430 == 0x10, "end is pointer+0x10");
static_assert(FRAME_MATRIX_TAG_470 - FRAME_MATRIX_PTR_430 == 0x40, "4x16-byte matrix");
static_assert(ELEMENT_STRIDE == 0x28, "element stride 0x28");
static_assert(MATERIAL_ENTRY_STRIDE == 0x10, "material slot stride");

// ---------------------------------------------------------------------------
// Main assembled function
// ---------------------------------------------------------------------------
void sub_66742f0(void* a1_context, void* a2_argstruct);

// Registry entry
#define LIFT_FN_IMPL
#include "client/features/render/native/Lift.h"

} // namespace native
