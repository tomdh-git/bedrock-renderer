#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <type_traits>
#include <immintrin.h>
#include <intrin.h>

namespace native::framebuilder {

// One 16-byte XMM value (movups / movaps / movlps pairs).
struct Xmm16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Xmm16) == 16, "Xmm16 must be 16 bytes");

// Layout constants for chunk 0x674a3a0..0x674bae0 of 0x674a3a0.
// Every offset is relative to the rbp frame pointer.
struct ChunkC00Offsets {
    static constexpr uint32_t FRAME_SIZE = 0xE98;

    // Prologue / argument spill slots
    static constexpr uint32_t FRAME_COOKIE      = 0xDF8;  // u64 0xFFFFFFFFFFFFFFFE
    static constexpr uint32_t SAVED_R9          = 0x788;  // qword arg3
    static constexpr uint32_t SAVED_R13         = 0xC08;  // qword BgfxFrameBuilder* (arg0)
    static constexpr uint32_t MAT_NAME_PTR      = 0xC10;  // qword material name pointer
    static constexpr uint32_t MAT_NAME_LEN      = 0xC18;  // qword material name length

    // Local draw record (rbp+0x890..0x8E6)
    static constexpr uint32_t DRAW_KIND         = 0x890;  // dword (3 default, 6 if clip present)
    static constexpr uint32_t DRAW_BYTE_894     = 0x894;  // byte 7
    static constexpr uint32_t DRAW_DWORD_898    = 0x898;  // dword 1
    static constexpr uint32_t DRAW_WORD_89C     = 0x89C;  // word (0 default, 0x101 if alt)
    static constexpr uint32_t DRAW_BYTE_89E     = 0x89E;  // byte (2 default, 4 if alt)
    static constexpr uint32_t DRAW_DWORD_8A0    = 0x8A0;  // dword 0
    static constexpr uint32_t DRAW_BYTE_8A4     = 0x8A4;  // byte (0 default, 1 if rect copied)
    static constexpr uint32_t DRAW_XMM_8A8      = 0x8A8;  // 16 bytes (xmm0, rect copy or zero)
    static constexpr uint32_t DRAW_XMM_8B4      = 0x8B4;  // 16 bytes (xmm0, zero)
    static constexpr uint32_t DRAW_DWORD_8B8    = 0x8B8;  // dword (0xFFFFFFF4/-12 if alt)
    static constexpr uint32_t DRAW_BYTE_8C4     = 0x8C4;  // byte 8
    static constexpr uint32_t DRAW_QWORD_8C8    = 0x8C8;  // qword 0
    static constexpr uint32_t DRAW_DWORD_8D0    = 0x8D0;  // dword 0
    static constexpr uint32_t DRAW_BYTE_8D4     = 0x8D4;  // byte 8
    static constexpr uint32_t DRAW_QWORD_8D8    = 0x8D8;  // qword 0
    static constexpr uint32_t DRAW_QWORD_8DE    = 0x8DE;  // qword 0
    static constexpr uint32_t DRAW_BYTE_8E6     = 0x8E6;  // byte 0xFF

    // Flag byte
    static constexpr uint32_t FLAG_BYTE_BF0     = 0xBF0;  // byte (cleared at 0x674a4d8)

    // Stack arguments (rbp-relative, frame at rsp+0x80, args start at rsp+0x28 = rbp+0xA8)
    static constexpr uint32_t ARG_R14           = 0xE80;  // item/pass owner (arg4)
    static constexpr uint32_t ARG_RBX           = 0xE88;  // optional clip object (arg5)
    static constexpr uint32_t ARG_UNUSED_6      = 0xE90;  // arg6
    static constexpr uint32_t ARG_SCISSOR       = 0xE98;  // scissor/rect ptr (arg7)
    static constexpr uint32_t ARG_TEX_BIND_0    = 0xEA0;  // TextureBind* for bcaba00 (arg8)
    static constexpr uint32_t ARG_TEX_BIND_1    = 0xEA8;  // TextureBind* for bcaba00 (arg9)
    static constexpr uint32_t ARG_R15           = 0xEB8;  // arg10
    static constexpr uint32_t ARG_HUD_OPACITY   = 0xEC8;  // float (arg11)
    static constexpr uint32_t ARG_ALT_FLAG      = 0xED0;  // byte -> edi (arg12)
    static constexpr uint32_t ARG_BYTE_13       = 0xEE8;  // byte (arg13)
    static constexpr uint32_t ARG_UNUSED_14     = 0xEF0;  // byte (arg14)
    static constexpr uint32_t ARG_UI_ITEM_DESC  = 0xEF8;  // UI item description struct (arg15)

    // XMM6 save slot
    static constexpr uint32_t XMM_SAVE_E00      = 0xE00;  // 16 bytes xmm6
};

// Live state handed between the chunks of 0x674a3a0.
// The frame array is the complete rbp-relative image, so overlapping views
// (byte/word/dword/qword/xmm at the same address) are exact.
struct LiveState {
    alignas(16) uint8_t frame[ChunkC00Offsets::FRAME_SIZE];
    uint64_t rbx; // callee-saved
    uint64_t rsi; // callee-saved
    uint64_t rdi; // callee-saved
    uint64_t r12; // callee-saved
    uint64_t r13; // callee-saved
    uint64_t r14; // callee-saved
    uint64_t r15; // callee-saved
    uint64_t rbp; // frame pointer
};

// Layout static assertions
static_assert(sizeof(LiveState::frame) == 0xE98, "frame image must match the 0xE98-byte rbp frame");
static_assert(offsetof(LiveState, frame) == 0, "frame must be first");
static_assert(alignof(LiveState) >= 16, "frame must be 16-byte aligned for movaps");
static_assert(ChunkC00Offsets::XMM_SAVE_E00 % 16 == 0, "XMM_SAVE_E00 is a movaps slot");

// Forward declarations of lift-set callees called by this chunk.
// Exact x64 ABI at each call site (rcx, rdx, r8, r9 then stack). Named sub_<rva>, namespace native::framebuilder.
// Lift-set callees (from the function row):
uintptr_t sub_7e6d0(uintptr_t rcx);                                          // 0x7E6D0
uintptr_t sub_9b020(uintptr_t rcx);                                          // 0x9B020
uintptr_t sub_aa710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);             // 0xAA710
uintptr_t sub_7d7890(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);            // 0x7D7890
uintptr_t sub_5668ac0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);           // 0x5668AC0
uintptr_t sub_5679db0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x5679DB0
uintptr_t sub_567db00(uintptr_t rcx);                                        // 0x567DB00
uintptr_t sub_5ab9970(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);           // 0x5AB9970
uintptr_t sub_66a02d0(uintptr_t rcx, uintptr_t rdx);                         // 0x66A02D0
uintptr_t sub_66a0760(uintptr_t rcx);                                        // 0x66A0760
uintptr_t sub_66a0ec0(uintptr_t rcx);                                        // 0x66A0EC0
uintptr_t sub_66b2310(uintptr_t rcx);                                        // 0x66B2310
uintptr_t sub_675dd80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x675DD80
uintptr_t sub_6764990(uintptr_t rcx);                                        // 0x6764990
uintptr_t sub_67b9c90(uintptr_t rcx, uintptr_t rdx);                         // 0x67B9C90
uintptr_t sub_67ba750(uintptr_t rcx, uintptr_t rdx);                         // 0x67BA750
uintptr_t sub_67baa90(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67BAA90
uintptr_t sub_67bb680(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67BB680
uintptr_t sub_67bc2c0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67BC2C0
uintptr_t sub_67bc400(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);           // 0x67BC400
uintptr_t sub_67bcc80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67BCC80
uintptr_t sub_67bd4b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);           // 0x67BD4B0
uintptr_t sub_67bdb70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67BDB70
uintptr_t sub_67beb70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67BEB70
uintptr_t sub_67cfd80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67CFD80
uintptr_t sub_67d6d70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0x67D6D70
uintptr_t sub_bbd7f70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0xBBD7F70
uintptr_t sub_bcab880(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0xBCAB880
uintptr_t sub_bcaba00(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0xBCABA00
uintptr_t sub_bcac2b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9); // 0xBCAC2B0

// Boundary callees (from the function row):
uintptr_t sub_73150(uintptr_t rcx);                                          // 0x73150 stl
uintptr_t sub_79580(uintptr_t rcx);                                          // 0x79580 stl
uintptr_t sub_9b250(uintptr_t rcx);                                          // 0x9B250 stl
uintptr_t sub_a40d0(uintptr_t rcx);                                          // 0xA40D0 other-subsystem
uintptr_t sub_1166e0(uintptr_t rcx);                                         // 0x1166E0 crt
uintptr_t sub_9bc830(uintptr_t rcx);                                         // 0x9BC830 stl/crt
uintptr_t sub_f2ea00(uintptr_t rcx);                                         // 0xF2EA00 os
uintptr_t sub_e935740(uintptr_t rcx);                                        // 0xE935740 os
uintptr_t sub_e938cb0(uintptr_t rcx);                                        // 0xE938CB0 os (TLS guard check)
uintptr_t sub_e938d70(uintptr_t rcx);                                        // 0xE938D70 os (TLS guard release)

// Step function for chunk 0x674a3a0..0x674bae0 (entry chunk: prologue + text/glint path init).
// rcx/rdx/r8/r9 are the incoming x64 arguments (BgfxFrameBuilder*, FrameContext*, textPathFlag, qword arg3).
// Stack args are already in s.frame at their rbp-relative offsets per ChunkC00Offsets.
// Returns the RVA at which the assembled function continues (0x674bae0 when falling through
// to chunk c01, otherwise an out-of-chunk branch target such as a TLS guard block).
uint64_t chunk_c00(LiveState& s, uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

} // namespace native::framebuilder