#pragma once

// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder

#include <cstdint>
#include <cstddef>

// Forward declarations
namespace native::boundary {
    void sub_e9e7970(uint32_t size);                    // 0xE9E7970 - stack probe
    void sub_eec58f0();                                 // 0xEEC58F0 - thread-safe static init
    void* sub_a784c0(void* reg);                        // 0xA784C0 - registry slot getter
    void sub_66f6f53();                                 // 0x66F6F53 - cold: TLS guard fail
    void sub_66f6f24();                                 // 0x66F6F24 - cold: init failure
    void sub_66f8160();                                 // 0x66F8160 - cold: index bounds check
    void sub_66f6fbc();                                 // 0x66F6FBC - cold: static init (material table 1)
    void sub_66f7706();                                 // 0x66F7706 - cold: static init (material table 2)
}

// Global data references (RIP-relative addresses from the exe)
extern "C" {
    extern uint8_t data_f2beee0[];      // 0xF2BEEE0 - vtable-like constant
    extern uint32_t data_128cc420;      // 0x128CC420 - TLS static guard
    extern uint32_t data_128767c8;      // 0x128767C8 - TLS index
    extern uint8_t data_128cc3d0[];     // 0x128CC3D0 - registry sentinel
    extern uint32_t data_129cfeac;      // 0x129CFEAC - bounds check limit
    extern uint32_t data_129f96d0;      // 0x129F96D0 - static guard (material table 1)
    extern uint32_t data_129f9918;      // 0x129F9918 - static guard (material table 2)
}

// Layout constants for ChunkGeometryDescription (r12)
namespace layout {
    constexpr std::ptrdiff_t kDesc_B8 = 0xB8;      // byte: mode selector
    constexpr std::ptrdiff_t kDesc_48 = 0x48;      // ptr to kind value (u64*)
    constexpr std::ptrdiff_t kDesc_50 = 0x50;      // byte: flag
    constexpr std::ptrdiff_t kDesc_54 = 0x54;      // vec4: FogColor
    constexpr std::ptrdiff_t kDesc_64 = 0x64;      // vec4: FogAndDistanceControl (B8==0 path)
    constexpr std::ptrdiff_t kDesc_74 = 0x74;      // float: time
    constexpr std::ptrdiff_t kDesc_D8 = 0xD8;      // byte: mode3 check
    constexpr std::ptrdiff_t kDesc_E0 = 0xE0;      // byte
    constexpr std::ptrdiff_t kDesc_E1 = 0xE1;      // byte
}

// Layout constants for FrameContext (rdx at entry, saved at rbp+0x16A8)
namespace layout {
    constexpr std::ptrdiff_t kCtx_00 = 0x00;       // ptr to owner (u64*)
    constexpr std::ptrdiff_t kCtx_30 = 0x30;       // registry A
    constexpr std::ptrdiff_t kCtx_40 = 0x40;       // registry C
    constexpr std::ptrdiff_t kCtx_48 = 0x48;       // registry B
    constexpr std::ptrdiff_t kCtx_68 = 0x68;       // material cache ptr
    constexpr std::ptrdiff_t kCtx_70 = 0x70;       // u32: mode (1 = ForwardPBR)
    constexpr std::ptrdiff_t kCtx_74 = 0x74;       // float: time
    constexpr std::ptrdiff_t kCtx_75 = 0x75;       // byte: flag
}

// Layout constants for BuilderState (rcx at entry, saved at rbp+0x16A0)
namespace layout {
    constexpr std::ptrdiff_t kBuilder_3B8 = 0x3B8; // ptr
    constexpr std::ptrdiff_t kBuilder_430 = 0x430; // ptr
    constexpr std::ptrdiff_t kBuilder_440 = 0x440; // ptr
    constexpr std::ptrdiff_t kBuilder_448 = 0x448; // ptr to struct with +0x10 byte
}

// Stack frame layout (relative to RBP)
namespace frame {
    constexpr std::ptrdiff_t kSavedXmm6   = 0x16E0; // 16 bytes each, up to xmm15 at 0x1770
    constexpr std::ptrdiff_t kSavedXmm15  = 0x1770;
    constexpr std::ptrdiff_t kGuardValue  = 0x16D8; // int64: 0xFFFFFFFFFFFFFFFE
    constexpr std::ptrdiff_t kVtableConst = 0xD00;  // ptr: rip+0x8BD4A70 (data_f2beee0)
    constexpr std::ptrdiff_t kPhase0Flag  = 0xD20;  // byte: 0/1
    constexpr std::ptrdiff_t kRegBSave    = 0xD08;  // registry B (rbx)
    constexpr std::ptrdiff_t kRegASave    = 0xD10;  // registry A (r14)
    constexpr std::ptrdiff_t kRegCSave    = 0xD18;  // registry C (r15)
    constexpr std::ptrdiff_t kDescB8Save  = 0x16B0; // byte: desc[+0xB8]
    constexpr std::ptrdiff_t kFogA        = 0x1388; // byte: (K==5 || K==9)
    constexpr std::ptrdiff_t kIsAB        = 0x1368; // byte: (K in {10,11})
    constexpr std::ptrdiff_t kF16CF       = 0x16CF; // byte: flag
    constexpr std::ptrdiff_t kF1658       = 0x1658; // dword: flag
    constexpr std::ptrdiff_t kF1688       = 0x1688; // byte: ctx[+0x75]
    constexpr std::ptrdiff_t kIsMode3     = 0x16D0; // byte: desc[+0xD8]==3
    constexpr std::ptrdiff_t kF16D4       = 0x16D4; // byte: builder[+0x448] check
    constexpr std::ptrdiff_t kR9Save      = 0x1690; // u64: K&~1
    constexpr std::ptrdiff_t kBuilderSave = 0x16A0; // ptr: builder (r13)
    constexpr std::ptrdiff_t kCtxSave     = 0x16A8; // ptr: ctx (rdx)
    constexpr std::ptrdiff_t kDescSave    = 0x16C0; // ptr: desc (r12)
    constexpr std::ptrdiff_t kR15dSave    = 0x1698; // dword: mode
    constexpr std::ptrdiff_t kR13bSave    = 0x1698; // byte (overlaps)
    constexpr std::ptrdiff_t kR14bSave    = 0x1698; // byte (overlaps)
    constexpr std::ptrdiff_t kR12bSave    = 0x16B0; // byte (overlaps kDescB8Save)
    constexpr std::ptrdiff_t kXmm0Save    = 0x12D0; // 16 bytes: zeroed
}

// Chunk state structure passed to the step function
struct ChunkState_66ea3d0_c00 {
    // Callee-saved registers preserved across the chunk
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rsi;
    uint64_t rdi;
    
    // Volatile registers that are live across the chunk boundary
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    
    // XMM registers saved in prologue (xmm6-xmm15)
    // Stored as 16-byte aligned values
    alignas(16) uint8_t xmm6[16];
    alignas(16) uint8_t xmm7[16];
    alignas(16) uint8_t xmm8[16];
    alignas(16) uint8_t xmm9[16];
    alignas(16) uint8_t xmm10[16];
    alignas(16) uint8_t xmm11[16];
    alignas(16) uint8_t xmm12[16];
    alignas(16) uint8_t xmm13[16];
    alignas(16) uint8_t xmm14[16];
    alignas(16) uint8_t xmm15[16];
    
    // Live-in stack pointer at chunk entry; RBP = RSP + 0x80 after the
    // 0x1808-byte stack probe (0x66ea3dc..0x66ea3e9).
    uint64_t rsp;
    
    // Stack frame base (RBP value after prologue)
    uint64_t frame_base;  // = rsp + 0x80 after sub rsp, rax
    
    // Constructor zeros everything
    ChunkState_66ea3d0_c00() = default;
};

// Static assertions for layout constants
static_assert(layout::kDesc_B8 == 0xB8, "Desc +0xB8 offset");
static_assert(layout::kDesc_48 == 0x48, "Desc +0x48 offset");
static_assert(layout::kDesc_50 == 0x50, "Desc +0x50 offset");
static_assert(layout::kDesc_54 == 0x54, "Desc +0x54 offset");
static_assert(layout::kDesc_64 == 0x64, "Desc +0x64 offset");
static_assert(layout::kDesc_74 == 0x74, "Desc +0x74 offset");
static_assert(layout::kDesc_D8 == 0xD8, "Desc +0xD8 offset");
static_assert(layout::kDesc_E0 == 0xE0, "Desc +0xE0 offset");
static_assert(layout::kDesc_E1 == 0xE1, "Desc +0xE1 offset");

static_assert(layout::kCtx_00 == 0x00, "Ctx +0x00 offset");
static_assert(layout::kCtx_30 == 0x30, "Ctx +0x30 offset");
static_assert(layout::kCtx_40 == 0x40, "Ctx +0x40 offset");
static_assert(layout::kCtx_48 == 0x48, "Ctx +0x48 offset");
static_assert(layout::kCtx_68 == 0x68, "Ctx +0x68 offset");
static_assert(layout::kCtx_70 == 0x70, "Ctx +0x70 offset");
static_assert(layout::kCtx_74 == 0x74, "Ctx +0x74 offset");
static_assert(layout::kCtx_75 == 0x75, "Ctx +0x75 offset");

static_assert(layout::kBuilder_3B8 == 0x3B8, "Builder +0x3B8 offset");
static_assert(layout::kBuilder_430 == 0x430, "Builder +0x430 offset");
static_assert(layout::kBuilder_440 == 0x440, "Builder +0x440 offset");
static_assert(layout::kBuilder_448 == 0x448, "Builder +0x448 offset");

static_assert(frame::kSavedXmm6 == 0x16E0, "Saved xmm6 offset");
static_assert(frame::kSavedXmm15 == 0x1770, "Saved xmm15 offset");
static_assert(frame::kGuardValue == 0x16D8, "Guard value offset");
static_assert(frame::kVtableConst == 0xD00, "Vtable constant offset");
static_assert(frame::kPhase0Flag == 0xD20, "Phase0 flag offset");
static_assert(frame::kRegBSave == 0xD08, "Registry B save offset");
static_assert(frame::kRegASave == 0xD10, "Registry A save offset");
static_assert(frame::kRegCSave == 0xD18, "Registry C save offset");
static_assert(frame::kDescB8Save == 0x16B0, "Desc B8 save offset");
static_assert(frame::kFogA == 0x1388, "FogA offset");
static_assert(frame::kIsAB == 0x1368, "IsAB offset");
static_assert(frame::kF16CF == 0x16CF, "F16CF offset");
static_assert(frame::kF1658 == 0x1658, "F1658 offset");
static_assert(frame::kF1688 == 0x1688, "F1688 offset");
static_assert(frame::kIsMode3 == 0x16D0, "IsMode3 offset");
static_assert(frame::kF16D4 == 0x16D4, "F16D4 offset");
static_assert(frame::kR9Save == 0x1690, "R9 save offset");
static_assert(frame::kBuilderSave == 0x16A0, "Builder save offset");
static_assert(frame::kCtxSave == 0x16A8, "Ctx save offset");
static_assert(frame::kDescSave == 0x16C0, "Desc save offset");
static_assert(frame::kR15dSave == 0x1698, "R15d save offset");
static_assert(frame::kXmm0Save == 0x12D0, "XMM0 save offset");
