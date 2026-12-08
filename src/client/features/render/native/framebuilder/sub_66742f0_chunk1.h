#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Frame layout constants for sub_66742f0 (verified against prologue 0x66742f0..0x6674372)
constexpr std::uintptr_t FRAME_XMM_SAVE_BASE   = 0x490; // [rbp+0x490..0x520] saved xmm6-xmm15 (10*16)
constexpr std::uintptr_t FRAME_STACK_COOKIE    = 0x488; // [rbp+0x488] cookie/guard (0xFFFFFFFFFFFFFFFE)
constexpr std::uintptr_t FRAME_XMM_TEMP        = 0x200; // [rbp+0x200] xmm temporary (16 bytes)
constexpr std::uintptr_t FRAME_PARAM_BLOCKS    = 0x204; // [rbp+0x204..0x3D8] per-case render parameter blocks
constexpr std::uintptr_t FRAME_LARGE_PARAM     = 0x3A0; // [rbp+0x3A0] large parameter struct (0x100+ bytes)
constexpr std::uintptr_t FRAME_MATRIX          = 0x430; // [rbp+0x430] matrix/transform storage (4 xmm = 64 bytes)
constexpr std::uintptr_t FRAME_FLAG_BYTE       = 0x470; // [rbp+0x470] flag byte
constexpr std::uintptr_t FRAME_TOTAL_SIZE      = 0x638; // total frame including 0x80 home space + 0x5B8 allocation

static_assert(FRAME_TOTAL_SIZE >= 0x530, "Frame size must cover all used offsets");

// Jump table RVAs (from data section)
constexpr std::uintptr_t JT_MAIN_DISPATCH      = 0xF2BF520; // 8 entries, cases 0-7
constexpr std::uintptr_t JT_CASE_0423_SUB      = 0xF2BF590; // 4 entries, case 0/4/2/3 sub-dispatch
constexpr std::uintptr_t JT_CASE_7_SUB         = 0xF2BF5C0; // 4 entries, case 7 sub-dispatch
constexpr std::uintptr_t JT_CASE_6_SUB         = 0xF2BF570; // 4 entries, case 6 sub-dispatch
constexpr std::uintptr_t JT_CASE_1_SUB         = 0xF2BF620; // 4 entries, case 1 sub-dispatch
constexpr std::uintptr_t JT_CASE_5_SUB         = 0xF2BF650; // 4 entries, case 5 sub-dispatch

// Data RVAs referenced in this chunk
constexpr std::uintptr_t DATA_F5A123A          = 0xF5A123A; // "EditorBlockVolumeHull" (len 0x15)
constexpr std::uintptr_t DATA_F5D0DB9          = 0xF5D0DB9; // "EditorBlockVolumeWireframe" (len 0x1A)
constexpr std::uintptr_t DATA_F560B28          = 0xF560B28; // "EditorSelectionCursor" (len 0x15)
constexpr std::uintptr_t DATA_F0A4080          = 0xF0A4080; // Vector constant
constexpr std::uintptr_t DATA_F0A40C0          = 0xF0A40C0; // Vector constant
constexpr std::uintptr_t DATA_EFD32F0          = 0xEFD32F0; // Double constant
constexpr std::uintptr_t DATA_EFD3400          = 0xEFD3400; // Vector constant
constexpr std::uintptr_t DATA_EF5EAAC          = 0xEF5EAAC; // Float constant
constexpr std::uintptr_t DATA_EEC8060          = 0xEEC8060; // Vector constant
constexpr std::uintptr_t DATA_EEE7C00          = 0xEEE7C00; // Float constant
constexpr std::uintptr_t DATA_F99FFA0          = 0xF99FFA0; // VTable slot for shared_ptr release (sub_eea6040)
constexpr std::uintptr_t DATA_128767C8         = 0x128767C8; // Thread-local index
constexpr std::uintptr_t DATA_129CA5E0         = 0x129CA5E0; // Version/check value

// Case-specific data RVAs
constexpr std::uintptr_t DATA_129F8BD0 = 0x129F8BD0; // Case 4
constexpr std::uintptr_t DATA_129F8BC0 = 0x129F8BC0; // Case 4
constexpr std::uintptr_t DATA_129F8B28 = 0x129F8B28; // Case 2
constexpr std::uintptr_t DATA_129F8B18 = 0x129F8B18; // Case 2
constexpr std::uintptr_t DATA_129F8B60 = 0x129F8B60; // Case 3
constexpr std::uintptr_t DATA_129F8B50 = 0x129F8B50; // Case 3
constexpr std::uintptr_t DATA_129F8C40 = 0x129F8C40; // Case 7
constexpr std::uintptr_t DATA_129F8C30 = 0x129F8C30; // Case 7
constexpr std::uintptr_t DATA_129F8B98 = 0x129F8B98; // Case 1
constexpr std::uintptr_t DATA_129F8B88 = 0x129F8B88; // Case 1
constexpr std::uintptr_t DATA_129F8C08 = 0x129F8C08; // Case 5
constexpr std::uintptr_t DATA_129F8BF8 = 0x129F8BF8; // Case 5
constexpr std::uintptr_t DATA_129F8C78 = 0x129F8C78; // Case 6
constexpr std::uintptr_t DATA_129F8C68 = 0x129F8C68; // Case 6
constexpr std::uintptr_t DATA_129F8BE0 = 0x129F8BE0; // Case 4 path
constexpr std::uintptr_t DATA_129F8BF0 = 0x129F8BF0; // Case 4 path
constexpr std::uintptr_t DATA_129F8B38 = 0x129F8B38; // Case 2 path
constexpr std::uintptr_t DATA_129F8B48 = 0x129F8B48; // Case 2 path
constexpr std::uintptr_t DATA_129F8B70 = 0x129F8B70; // Case 3 path
constexpr std::uintptr_t DATA_129F8B80 = 0x129F8B80; // Case 3 path
constexpr std::uintptr_t DATA_129F8BA8 = 0x129F8BA8; // Case 1 path
constexpr std::uintptr_t DATA_129F8BB8 = 0x129F8BB8; // Case 1 path
constexpr std::uintptr_t DATA_129F8C50 = 0x129F8C50; // Case 7 path
constexpr std::uintptr_t DATA_129F8C60 = 0x129F8C60; // Case 7 path
constexpr std::uintptr_t DATA_129F8C18 = 0x129F8C18; // Case 6 path
constexpr std::uintptr_t DATA_129F8C28 = 0x129F8C28; // Case 6 path

// Callee declarations (native symbols from lift set)
bool sub_66a6060(void* rcx);
void sub_66a6190(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a6470(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a65b0(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a66f0(void* rcx, void* rdx, void* r8, void* r9);
void sub_66b2730(void* rcx, void* rdx, void* r8, void* r9);
void* sub_675e440(void* r9, void* rcx, void* rdx, void* r8, void* rsp20, void* rsp28);
void sub_675eae0(void* rcx);
void sub_675f3b0(void* rcx);
void sub_675fb30(void* rcx);
void sub_6760710(void* rcx);
void sub_6760a80(void* rcx);
void sub_6760e60(void* rcx);
void sub_67d2f80(void* rcx);
void sub_67d3850(void* rcx);
void sub_67d4020(void* rcx);
void sub_67d47f0(void* rcx);
void sub_e86b370(void* rcx); // shared_ptr refcount inc
void sub_e869ff0(void* rcx); // resource init
void sub_5668ac0(void* rcx);
void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9); // matrix helper
void sub_567db00(void* rcx);
void sub_5aba5c0(void* rcx);
void sub_aa6580(void* rcx, void* rdx, void* r8); // vector math

// Boundary callees (outside lift set) - declared as extern for now
extern "C" void boundary_73150(void* rcx);
extern "C" void boundary_79580(void* rcx);
extern "C" void boundary_1166e0(void* rcx);
extern "C" void boundary_1a2800(void* rcx);
extern "C" void boundary_1770a70(void* rcx);
extern "C" void boundary_1ef6f90(void* rcx);
extern "C" void boundary_5aba6d0(void* rcx);
extern "C" void boundary_e935740(void* rcx);
extern "C" void boundary_e938cb0(void* rcx);
extern "C" void boundary_e938d70(void* rcx);

// Lift callees (in other chunks of same function)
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

// Chunk state carried across chunk boundaries
struct Sub66742f0_C01_State {
    // Callee-saved general registers
    std::uintptr_t rbx;
    std::uintptr_t rbp;      // frame base
    std::uintptr_t rsi;      // a1_context (editor context)
    std::uintptr_t rdi;      // a2_payload (a2+0x0 data pointer)
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;

    // Callee-saved XMM registers (xmm6-xmm15)
    // Stored as 16-byte aligned pairs for movaps (128-bit = 2x uintptr_t)
    alignas(16) std::uintptr_t xmm6[2];
    alignas(16) std::uintptr_t xmm7[2];
    alignas(16) std::uintptr_t xmm8[2];
    alignas(16) std::uintptr_t xmm9[2];
    alignas(16) std::uintptr_t xmm10[2];
    alignas(16) std::uintptr_t xmm11[2];
    alignas(16) std::uintptr_t xmm12[2];
    alignas(16) std::uintptr_t xmm13[2];
    alignas(16) std::uintptr_t xmm14[2];
    alignas(16) std::uintptr_t xmm15[2];

    // Stack frame pointer (rbp + 0x80 = frame start)
    // The frame spans [rbp+0x80 .. rbp+0x5B8] = 0x538 bytes
    // We track the frame base for addressing
    std::uintptr_t frame_base; // == rbp

    // Next basic block RVA inside 0x66742f0, or 0 for return
    std::uintptr_t next_rva;

    // Stack frame storage (0x638 bytes total from rbp-0x80, but we only need rbp+0x80..rbp+0x5B8 = 0x538)
    // We'll allocate the full frame and index via frame_base
    alignas(16) unsigned char frame[FRAME_TOTAL_SIZE];
};

// Entry point for chunk 1 (prologue + dispatch + case entry code up to 0x6675743)
// Returns next RVA (0x6675743 for chunk 2 entry, or 0 for return)
std::uintptr_t sub_66742f0_chunk1(Sub66742f0_C01_State& state, void* a1_context, void* a2_argstruct);

} // namespace native
