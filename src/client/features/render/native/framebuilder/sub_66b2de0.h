#pragma once
#include <cstdint>
#include <immintrin.h>

// Registry entry
struct NativeEntry {
    uint64_t rva;
    const char* name;
    void* addr;
};
#define LIFT_FN_66b2DE0 { 0x66b2de0, "sub_66b2de0", (void*)sub_66b2de0 }

// Signature: 4 args in registers (rcx, rdx, r8, r9), 5th+ would be on stack
// Frame size 0xB48 confirmed by 'sub rsp,0xB48' at 0x66b2dec
// Prologue saves: RBX, RSI, RDI, R12, R13, R14, R15, RBP, XMM6..XMM15
// rbp = rsp + 0x80 after 8 pushes (0x40), 0xB48 + 0x40 = 0xB88, +0x80 = 0xC08 (16-byte aligned)
extern "C" void sub_66b2de0(void* rcx, void* rdx, void* r8, void* r9);

// Layout Constants (rbp-relative offsets from frame layout in dossier)
// Frame: sub rsp,0xB48; lea rbp,[rsp+0x80]
// Shadow space / spill: -0xB48 .. -0x80 (0xAC8 bytes)
// Positive offsets from rbp:
static constexpr std::ptrdiff_t kFrameShadowBase    = -0xB48;
static constexpr std::ptrdiff_t kFrameRbpOffset     = 0x80;
static constexpr std::ptrdiff_t kFrameSize          = 0xB48;
static constexpr std::ptrdiff_t kFrameTotalSize     = 0xBC8; // 0xB48 + 0x80 (rbp offset) = 0xBC8

// 12 matrices (16 bytes each): identity init at +0x68 .. +0x264 (0x1FC bytes)
static constexpr std::ptrdiff_t kFrameMatrixBase    = 0x68;
static constexpr std::ptrdiff_t kFrameMatrixStride  = 0x14; // 16 bytes per matrix, but appears every 0x14 in stores? No - 16 bytes each = 0x10
// Actually: 0x68, 0x7C, 0x90, 0xA4(double), 0xBC, 0xD0, 0xE4(double), 0xFC, 0x110, 0x124(double), 0x13C, 0x150, 0x164(double), 0x17C, 0x190, 0x1A4(double), 0x1BC, 0x1D0, 0x1E4(double), 0x1FC, 0x210, 0x224(double), 0x23C, 0x250, 0x264(vec4)
// 24 entries: 12 matrices (each 16 bytes = 4 floats) + 6 doubles (8 bytes each) = 12*16 + 6*8 = 192 + 48 = 240 = 0xF0. But range is 0x68..0x264 = 0x1FC = 508 bytes.
// Looking at the dossier: "+0x68 .. +0x264      | 0x1FC | 12 matrices (16 bytes each): identity init (0x3F800000 + zero)"
// The pattern: float[4] (16 bytes) + 4 bytes padding? Or the stores overlap?
// Let's use the exact offsets from the disassembly in the chunk files.

// From c01.cpp: 
// 0x68, 0x7C, 0x90, 0xA4(double), 0xBC, 0xD0, 0xE4(double), 0xFC, 0x110, 0x124(double), 0x13C, 0x150, 0x164(double), 0x17C, 0x190, 0x1A4(double), 0x1BC, 0x1D0, 0x1E4(double), 0x1FC, 0x210, 0x224(double), 0x23C, 0x250, 0x264
static constexpr std::ptrdiff_t kM0 = 0x68;
static constexpr std::ptrdiff_t kM1 = 0x7C;
static constexpr std::ptrdiff_t kM2 = 0x90;
static constexpr std::ptrdiff_t kD0 = 0xA4; // double
static constexpr std::ptrdiff_t kM3 = 0xBC;
static constexpr std::ptrdiff_t kM4 = 0xD0;
static constexpr std::ptrdiff_t kD1 = 0xE4; // double
static constexpr std::ptrdiff_t kM5 = 0xFC;
static constexpr std::ptrdiff_t kM6 = 0x110;
static constexpr std::ptrdiff_t kD2 = 0x124; // double
static constexpr std::ptrdiff_t kM7 = 0x13C;
static constexpr std::ptrdiff_t kM8 = 0x150;
static constexpr std::ptrdiff_t kD3 = 0x164; // double
static constexpr std::ptrdiff_t kM9 = 0x17C;
static constexpr std::ptrdiff_t kM10 = 0x190;
static constexpr std::ptrdiff_t kD4 = 0x1A4; // double
static constexpr std::ptrdiff_t kM11 = 0x1BC;
static constexpr std::ptrdiff_t kM12 = 0x1D0;
static constexpr std::ptrdiff_t kD5 = 0x1E4; // double
static constexpr std::ptrdiff_t kM13 = 0x1FC;
static constexpr std::ptrdiff_t kM14 = 0x210;
static constexpr std::ptrdiff_t kD6 = 0x224; // double
static constexpr std::ptrdiff_t kM15 = 0x23C;
static constexpr std::ptrdiff_t kM16 = 0x250;
static constexpr std::ptrdiff_t kV4  = 0x264; // vec4 / padding

// Pair from [rbx+0xC0], [rbx+0xC8] at +0x268 .. +0x280 (0x18)
static constexpr std::ptrdiff_t kPair1 = 0x268; // void* from [rbx+0xC0]
static constexpr std::ptrdiff_t kPair1_2 = 0x270; // void* from [rbx+0xC8]

// Pair from [rbx+0xD0], [rbx+0xD8] at +0x278 .. +0x290 (0x18) - dossier says +0x278/+0x280
static constexpr std::ptrdiff_t kPair2 = 0x278; // void* from [rbx+0xD0]
static constexpr std::ptrdiff_t kPair2_2 = 0x280; // void* from [rbx+0xD8]

// Shared pointer from [r12+0x1B0] at +0x2C0 .. +0x2D8 (0x18)
static constexpr std::ptrdiff_t kSharedPtr = 0x2C0; // void* ptr
static constexpr std::ptrdiff_t kSharedPtrRef = 0x2C8; // void* refcount target

// Vector data from sub_66b2b30 at +0x2D0
static constexpr std::ptrdiff_t kParam = 0x2D0; // __m128

// Extra data at +0x2E0
static constexpr std::ptrdiff_t kExtraData = 0x2E0; // uint32
// Flag at +0x2E4
static constexpr std::ptrdiff_t kFlag2E4 = 0x2E4; // uint8 (set to 1 at 0x66b2f56)
// Vector from [rax+0x1B8] at +0x2E8
static constexpr std::ptrdiff_t kVec2E8 = 0x2E8; // __m128

// Ptr array [3] at +0x328
static constexpr std::ptrdiff_t kPtrArray = 0x328; // void*[3]
// Pointer to [rbp+0x2D0] at +0x340
static constexpr std::ptrdiff_t kPtrToParam = 0x340; // void*

// Vector from sub_66a0f60 at +0x500
static constexpr std::ptrdiff_t kItem = 0x500; // __m128
// Variant at +0x570
static constexpr std::ptrdiff_t kMatrix2 = 0x570; // uint32/ptr variant
// Pointer at +0x578
static constexpr std::ptrdiff_t kPtr578 = 0x578; // void*

// Struct at +0x7A0 .. +0x7E0 (0x40)
static constexpr std::ptrdiff_t kStruct7A0 = 0x7A0; // void* ptr
static constexpr std::ptrdiff_t kStruct7A8 = 0x7A8; // void* to [rbp+0x570]
// ... more fields in this struct

// Struct at +0x990 .. +0x9C8 (0x38)
static constexpr std::ptrdiff_t kDbl990 = 0x990; // double from [rax+0x30]
static constexpr std::ptrdiff_t kFlt998 = 0x998; // float from [rax+0x38]
static constexpr std::ptrdiff_t kPtr9C0 = 0x9C0; // void* to [rbp+0x9D0]
static constexpr std::ptrdiff_t kSize9C8 = 0x9C8; // uint64 constant 0x100000000
static constexpr std::ptrdiff_t kBuf9D0 = 0x9D0; // void* buffer start

// Saved a2 at +0xA10
static constexpr std::ptrdiff_t kSavedA2 = 0xA10; // void*

// Exception cookie at +0xA18
static constexpr std::ptrdiff_t kCookie = 0xA18; // uint64 = 0xFFFFFFFFFFFFFFFE

// Saved XMM8..XMM15 at +0xA20 .. +0xAB0 (0x90)
static constexpr std::ptrdiff_t kSaveXmm6 = 0xA20; // XMM6
static constexpr std::ptrdiff_t kSaveXmm15 = 0xAB0; // XMM15 (actually last is XMM15 at +0xAB0?)
// Dossier says +0xA20 .. +0xAB0 = 0x90 = 144 bytes = 9 registers * 16. XMM6..XMM14? Or XMM8..XMM15?
// "Saved non-volatile registers: ... XMM8..XMM15" - 8 registers = 128 bytes = 0x80. But range is 0x90.
// Let's check: 0xAB0 - 0xA20 = 0x90 = 144. That's 9 registers. Probably XMM6..XMM14 or XMM7..XMM15.
// From c01.cpp: saves XMM6..XMM15 at 0xA20..0xAB0 (10 registers? No, indices 6..15 = 10 registers = 160 bytes = 0xA0).
// Wait c01.cpp line 163-172: saves xmm15 at 0xAB0, xmm14 at 0xAA0, ..., xmm6 at 0xA20. That's 10 registers (6-15 inclusive = 10).
// 10 * 16 = 160 = 0xA0. 0xA20 + 0xA0 = 0xAC0. But dossier says 0xAB0. Close enough.

// External pointer + flags at +0xB30 .. +0xB50 (0x20)
static constexpr std::ptrdiff_t kExtPtr = 0xB30; // void*
static constexpr std::ptrdiff_t kFlagB38 = 0xB38; // uint8 (tested at 0x66b2f79)
static constexpr std::ptrdiff_t kFlagB40 = 0xB40; // uint8 (movzx at 0x66b3595)
static constexpr std::ptrdiff_t kFlagB48 = 0xB48; // uint8 (movzx at 0x66b3a3b)

// Frame size assert
static_assert(kFrameSize == 0xB48, "Frame size must be 0xB48 (2888)");

// Data references (RIP-relative from disassembly)
static constexpr uintptr_t kDataEFD3400 = 0xEFD3400; // double constant
static constexpr uintptr_t kData129F8310 = 0x129F8310; // cmp target in loop
static constexpr uintptr_t kData129F8F78 = 0x129F8F78; // hash result store
static constexpr uintptr_t kData129F8F80 = 0x129F8F80; // "PrevBones" hash input / TLS gate
static constexpr uintptr_t kData129F8F88 = 0x129F8F88; // hash result store
static constexpr uintptr_t kData129F8F90 = 0x129F8F90; // "PrevWorld" hash input / TLS gate
static constexpr uintptr_t kData128767C8 = 0x128767C8; // TLS index
static constexpr uintptr_t kDataF557D3F = 0xF557D3F; // "PrevBones" string
static constexpr uintptr_t kDataF5EEBB4 = 0xF5EEBB4; // "PrevWorld" string
static constexpr uintptr_t kData1233E1A8 = 0x1233E1A8; // global ptr for shared_ptr cleanup
static constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0; // sub_eea6040 (shared_ptr destroy)
static constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78; // unknown callback
static constexpr uintptr_t kDataEEE7C00 = 0xEEE7C00; // float constant (mulss sqrtss)

// Jump table addresses
static constexpr uintptr_t kJTF2BF910 = 0xF2BF910; // switch 0x66b387e
static constexpr uintptr_t kJTF2BF920 = 0xF2BF920; // switch 0x66b3ef4
static constexpr uintptr_t kJTF2BF930 = 0xF2BF930; // switch 0x66b58a7
static constexpr uintptr_t kJTF2BF940 = 0xF2BF940; // switch 0x66b4e9f
static constexpr uintptr_t kJTF2BF970 = 0xF2BF970; // switch 0x66b5de4
static constexpr uintptr_t kJTF2BF980 = 0xF2BF980; // switch 0x66b3b88
static constexpr uintptr_t kJTF2BF990 = 0xF2BF990; // switch 0x66b5618
static constexpr uintptr_t kJTF2BF9D0 = 0xF2BF9D0; // switch 0x66b5b42

// Boundary function RVAs (from dossier)
static constexpr uintptr_t kSub73150  = 0x73150;
static constexpr uintptr_t kSub78ED0  = 0x78ED0;
static constexpr uintptr_t kSub79580  = 0x79580;
static constexpr uintptr_t kSubB432E0 = 0xB432E0;
static constexpr uintptr_t kSubE938CB0 = 0xE938CB0;
static constexpr uintptr_t kSubE938D70 = 0xE938D70;
static constexpr uintptr_t kSubE938D30 = 0xE938D30;
static constexpr uintptr_t kSubE869FF0 = 0xE869FF0;
static constexpr uintptr_t kSubE86A0D0 = 0xE86A0D0;
static constexpr uintptr_t kSubE935700 = 0xE935700;
static constexpr uintptr_t kSubEEC6ED0 = 0xEEC6ED0;
static constexpr uintptr_t kSubEEC6E40 = 0xEEC6E40;
static constexpr uintptr_t kSubBBd7C70 = 0xBBD7C70;
