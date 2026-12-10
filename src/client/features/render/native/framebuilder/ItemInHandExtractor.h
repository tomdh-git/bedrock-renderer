#pragma once

namespace native::framebuilder {

// Forward declarations of argument types.
struct BuilderState;
struct FrameCtx;
struct ItemInHandDescription;

// Layout constants for the rbp-relative frame (0x2158 bytes) of 0x6698e30.
// Every offset is relative to the rbp frame pointer.
struct ItemInHandExtractorOffsets {
    static constexpr uint32_t FRAME_SIZE = 0x2158;

    // Prologue / argument spill slots
    static constexpr uint32_t FRAME_COOKIE  = 0x2088; // u64 0xFFFFFFFFFFFFFFFE
    static constexpr uint32_t SAVED_RCX     = 0x2078; // BuilderState* (incoming rcx)
    static constexpr uint32_t CTX_PTR       = 0x2060; // FrameCtx* (incoming rdx, saved via rdi)
    static constexpr uint32_t DESC_PTR      = 0x2068; // ItemInHandDescription* (incoming r8, saved via r14)
    static constexpr uint32_t BUILDER_PTR   = 0x2050; // builder state pointer
    static constexpr uint32_t XMM_SAVE_2090 = 0x2090;
    static constexpr uint32_t XMM_SAVE_20A0 = 0x20A0;
    static constexpr uint32_t XMM_SAVE_20B0 = 0x20B0;
    static constexpr uint32_t XMM_SAVE_20C0 = 0x20C0;

    // Description flag bytes
    static constexpr uint32_t ITEM_FLAGS_BYTE = 0x2087; // u8  d78 = desc+0x78
    static constexpr uint32_t FLAG_BYTE_2077  = 0x2077; // u8  d78 & 1

    // SSO material-name string built at rbp+0x1BB0
    static constexpr uint32_t SSO_BUF       = 0x1BB0; // 16-byte inline buffer
    static constexpr uint32_t SSO_PTR_SLOT  = 0x1BB8; // qword pointer slot
    static constexpr uint32_t SSO_LEN       = 0x1BC0; // qword length
    static constexpr uint32_t SSO_CAP       = 0x1BC8; // qword capacity

    // Material variant flag
    static constexpr uint32_t MAT_VAR_FLAG  = 0x1FB0; // u8

    // Shader-buffer write value block
    static constexpr uint32_t SHADER_STATE  = 0x1F30; // shader-buffer state input to sub_5679db0
    static constexpr uint32_t MAT_STATE     = 0x1F28; // per-draw material state pointer
    static constexpr uint32_t UNIF_TABLE    = 0x1F60; // ptr to material uniform table
    static constexpr uint32_t UNIF_COUNT    = 0x1F6A; // u16 material uniform count

    // Item texture parameter id
    static constexpr uint32_t ITEM_TEX_PARAM= 0x1EEC; // u32

    // Draw record
    static constexpr uint32_t DRAW_RECORD   = 0x1880; // 0x330-byte draw record

    // Latch byte
    static constexpr uint32_t LATCH_1798    = 0x1798; // u8 latch
};

// Exact x64 Microsoft ABI mirror of the original function.
// rcx = BuilderState* (stored, never dereferenced here)
// rdx = FrameCtx* (read at +0x70, +0x74, +0x75)
// r8  = ItemInHandDescription* (read at +0x28, +0x78..+0x7A, +0x38..+0x77, +0x80..+0x170)
// No return value.
// Stack frame 0x2158, 8 pushes (rbp,r15,r14,r13,r12,rsi,rdi,rbx), 4 saved xmm (xmm6-xmm9).
class ItemInHandExtractor {
public:
    static void extract(BuilderState* builderState, FrameCtx* frameCtx, ItemInHandDescription* desc);
};

static_assert(sizeof(ItemInHandExtractor) == 1, "ItemInHandExtractor is a stateless callable class");

} // namespace native::framebuilder
