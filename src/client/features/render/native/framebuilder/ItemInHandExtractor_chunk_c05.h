#pragma once
#include <cstddef>
#include <cstdint>

namespace native::framebuilder {

// A 16-byte XMM register slot (movups/movaps load/store).
struct Xmm {
    uint64_t lo;
    uint64_t hi;
};

// Layout constants for chunk 0x669d983..0x669e78d of 0x6698e30 (static-init-late).
// The chunk builds the six non-Textured ItemInHand static material-hash families:
// Color / Prepass / ForwardPBR and their Glint variants. Each family is eight
// 0x40-byte key/value slots plus eight {char*, uint64_t} name descriptors whose
// FNV-1a 64 result is stored in the static hash table.
// All slot offsets are relative to the rbp frame pointer; LiveState::frame[off]
// is the byte at [rbp+off].
struct ChunkC05Offsets {
    static constexpr uint32_t FRAME_SIZE       = 0x2158;

    // scratch byte used as the third argument (r8) of sub_AA710
    static constexpr uint32_t SCRATCH_1BB0     = 0x1BB0;

    // MSVC magic-static guard words
    static constexpr uint32_t GUARD_COLOR      = 0x129F88A0;
    static constexpr uint32_t GUARD_GLINT      = 0x129F8A28;

    // key tables, one per slot (same eight tables in every family)
    static constexpr uint32_t KEY_0            = 0x129F8390;
    static constexpr uint32_t KEY_1            = 0x129F83D0;
    static constexpr uint32_t KEY_2            = 0x129F8410;
    static constexpr uint32_t KEY_3            = 0x129F8450;
    static constexpr uint32_t KEY_4            = 0x129F8490;
    static constexpr uint32_t KEY_5            = 0x129F84D0;
    static constexpr uint32_t KEY_6            = 0x129F8510;
    static constexpr uint32_t KEY_7            = 0x129F8550;
    static constexpr uint32_t KEY_COUNT        = 8;

    // 0x40-byte destination elements, eight per family
    static constexpr uint32_t DEST_COLOR_BASE        = 0x640;
    static constexpr uint32_t DEST_PREPASS_BASE      = 0x840;
    static constexpr uint32_t DEST_FORWARD_BASE      = 0xA40;
    static constexpr uint32_t DEST_COLORGLINT_BASE   = 0xC40;
    static constexpr uint32_t DEST_PREPASSGLINT_BASE = 0xE40;
    static constexpr uint32_t DEST_FORWARDGLINT_BASE = 0x1040;
    static constexpr uint32_t DEST_STRIDE            = 0x40;

    // {char* text; uint64_t length} descriptors, eight per family
    static constexpr uint32_t STRP_COLOR_BASE        = 0x1498;
    static constexpr uint32_t STRP_PREPASS_BASE      = 0x1518;
    static constexpr uint32_t STRP_FORWARD_BASE      = 0x1598;
    static constexpr uint32_t STRP_COLORGLINT_BASE   = 0x1618;
    static constexpr uint32_t STRP_PREPASSGLINT_BASE = 0x1698;
    static constexpr uint32_t STRP_FORWARDGLINT_BASE = 0x1718;
    static constexpr uint32_t STRP_STRIDE            = 0x10;

    // static FNV-1a 64 result slots, eight per family, 0x10 bytes apart
    static constexpr uint32_t HASH_COLOR_BASE        = 0x129F8720;
    static constexpr uint32_t HASH_PREPASS_BASE      = 0x129F87A0;
    static constexpr uint32_t HASH_FORWARD_BASE      = 0x129F8820;
    static constexpr uint32_t HASH_COLORGLINT_BASE   = 0x129F88A8;
    static constexpr uint32_t HASH_PREPASSGLINT_BASE = 0x129F8928;
    static constexpr uint32_t HASH_FORWARDGLINT_BASE = 0x129F89A8;
    static constexpr uint32_t HASH_STRIDE            = 0x10;

    // material-name literals and their lengths
    static constexpr uint32_t LIT_COLOR              = 0xF563CEF; // "ItemInHandColor"
    static constexpr uint32_t LIT_COLOR_LEN          = 0x0F;
    static constexpr uint32_t LIT_PREPASS            = 0xF5491B0; // "ItemInHandPrepass"
    static constexpr uint32_t LIT_PREPASS_LEN        = 0x11;
    static constexpr uint32_t LIT_FORWARD            = 0xF7CA2D4; // "ItemInHandForwardPBR"
    static constexpr uint32_t LIT_FORWARD_LEN        = 0x14;
    static constexpr uint32_t LIT_COLORGLINT         = 0xF531D45; // "ItemInHandColorGlint"
    static constexpr uint32_t LIT_COLORGLINT_LEN     = 0x14;
    static constexpr uint32_t LIT_PREPASSGLINT       = 0xF531D23; // "ItemInHandPrepassGlint"
    static constexpr uint32_t LIT_PREPASSGLINT_LEN   = 0x16;
    static constexpr uint32_t LIT_FORWARDGLINT       = 0xF531D6C; // "ItemInHandForwardPBRGlint"
    static constexpr uint32_t LIT_FORWARDGLINT_LEN   = 0x19;

    // control leaves the two independent magic-static blocks to
    static constexpr uint32_t EXIT_COLOR             = 0x6698FEF;
    static constexpr uint32_t EXIT_GLINT             = 0x6699014;
};

static_assert(ChunkC05Offsets::FRAME_SIZE == 0x2158, "frame size");
static_assert(ChunkC05Offsets::DEST_STRIDE == 0x40, "destination element stride");
static_assert(ChunkC05Offsets::STRP_STRIDE == 0x10, "name descriptor stride");
static_assert(ChunkC05Offsets::HASH_STRIDE == 0x10, "hash result stride");
static_assert(ChunkC05Offsets::DEST_FORWARDGLINT_BASE + ChunkC05Offsets::DEST_STRIDE * 8 <=
                  ChunkC05Offsets::FRAME_SIZE,
              "forward-glint destination slots stay inside the frame");
static_assert(ChunkC05Offsets::STRP_FORWARDGLINT_BASE + ChunkC05Offsets::STRP_STRIDE * 8 <=
                  ChunkC05Offsets::FRAME_SIZE,
              "forward-glint name descriptors stay inside the frame");
static_assert(ChunkC05Offsets::HASH_COLORGLINT_BASE == ChunkC05Offsets::GUARD_COLOR + 8,
              "first glint hash slot follows guard 0x129F88A0");
static_assert(ChunkC05Offsets::HASH_FORWARDGLINT_BASE + ChunkC05Offsets::HASH_STRIDE * 8 ==
                  ChunkC05Offsets::GUARD_GLINT,
              "last glint hash slot ends at guard 0x129F8A28");

// Forward declarations of lift callees used in this chunk (signatures match the call sites).
void sub_aa710(void* rcx, void* rdx, void* r8);
void sub_66a02d0(void* rcx, void* rdx, void* r8);

namespace boundary {
    void sub_e938cb0(void* rcx); // 0xE938CB0 - os (Init_thread_header)
    void sub_e938d70(void* rcx); // 0xE938D70 - os (Init_thread_footer)
}

// Chunk live state: callee-saved registers plus the raw rbp frame bytes.
// frame[off] is exactly [rbp+off].
struct LiveState {
    uint64_t rbx;   // +0x00
    uint64_t rsi;   // +0x08
    uint64_t rdi;   // +0x10
    uint64_t r12;   // +0x18
    uint64_t r13;   // +0x20
    uint64_t r14;   // +0x28
    uint64_t r15;   // +0x30
    uint64_t rbp;   // +0x38
    alignas(8) uint8_t frame[ChunkC05Offsets::FRAME_SIZE];

    template <typename T>
    T& at(uint32_t off) {
        return *reinterpret_cast<T*>(frame + off);
    }
    uint8_t* addr(uint32_t off) {
        return frame + off;
    }
};
static_assert(offsetof(LiveState, rbp) == 0x38, "callee-saved register block layout");
static_assert(offsetof(LiveState, frame) == 0x40, "frame starts after the register block");
static_assert(sizeof(LiveState::frame) == 0x2158, "frame byte count equals the prologue frame size");
static_assert(sizeof(LiveState) >= 0x40 + 0x2158, "LiveState covers registers and frame");

// Chunk state documentation (see docs/functions/6698e30.md 'Chunk state'):
//   Incoming: rbx/rsi/rdi/r12/r13/r14/r15/rbp are the callee-saved registers.
//   Block 1 (guard 0x129F88A0): rdi := rsi; build ItemInHandColor,
//     ItemInHandPrepass and ItemInHandForwardPBR slots; rsi := rdi; leave to 0x6698FEF.
//   Block 2 (guard 0x129F8A28): rdi := rsi; build ItemInHandColorGlint,
//     ItemInHandPrepassGlint and ItemInHandForwardPBRGlint slots; rsi := rdi; leave to 0x6699014.
//   Both blocks are independent and are entered directly at 0x669d983 / 0x669e088.

} // namespace native::framebuilder
