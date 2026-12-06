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

// Layout constants for chunk 0x6698e30..0x669a40a of 0x6698e30.
// Every offset is relative to the rbp frame pointer.
struct ChunkC00Offsets {
    static constexpr uint32_t FRAME_SIZE = 0x2158;

    // Prologue / argument spill slots
    static constexpr uint32_t FRAME_COOKIE  = 0x2088; // u64 0xFFFFFFFFFFFFFFFE
    static constexpr uint32_t SAVED_RCX     = 0x2078; // BuilderState* (incoming rcx)
    static constexpr uint32_t CTX_PTR       = 0x2060; // FrameCtx* (incoming rdx, saved via rdi)
    static constexpr uint32_t DESC_PTR      = 0x2068; // ItemInHandDescription* (incoming r8, saved via r14)
    static constexpr uint32_t BUILDER_PTR   = 0x2050; // builder state pointer (rsi)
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
    static constexpr uint32_t SSO_NULL      = 0x1BBF; // u8 null terminator
    static constexpr uint32_t SSO_FIELD4    = 0x1BB4; // u32 field after inline buf
    static constexpr uint32_t SSO_FLAG2     = 0x1BBC; // u8 flag byte

    // Material variant flag
    static constexpr uint32_t MAT_VAR_FLAG  = 0x1FB0; // u8

    // Shader-buffer write value block (index/valid + pointer)
    static constexpr uint32_t PKT_FIELD0    = 0x1880; // u32 index / u16 value
    static constexpr uint32_t PKT_FIELD0_B  = 0x1882; // u8 valid byte
    static constexpr uint32_t PKT_FIELD1    = 0x1888; // qword pointer

    // Uniform write index/valid
    static constexpr uint32_t UNIF_IDX      = 0x1FD0; // u16 uniform index
    static constexpr uint32_t UNIF_IDX_VALID= 0x1FD2; // u8 valid byte

    // Material uniform table and shader-buffer state
    static constexpr uint32_t UNIF_TABLE    = 0x1F60; // ptr to uniform table
    static constexpr uint32_t UNIF_COUNT    = 0x1F6A; // u16 uniform count
    static constexpr uint32_t SHADER_STATE  = 0x1F30; // shader-buffer state input to sub_5679db0
    static constexpr uint32_t MAT_STATE     = 0x1F28; // per-draw material state pointer

    // UVAnimation uniform table (desc+0x68 family)
    static constexpr uint32_t UV_TAB        = 0x1F70; // ptr to uniform table
    static constexpr uint32_t UV_COUNT      = 0x1F7A; // u16 uniform count

    // Per-draw material state chain pointer (sub_675DD80 input/output)
    static constexpr uint32_t MAT_CHAIN     = 0x1FD8; // qword chain pointer

    // Item texture parameter id
    static constexpr uint32_t ITEM_TEX_PARAM= 0x1EEC; // u32

    // Latch byte
    static constexpr uint32_t LATCH_1798    = 0x1798; // u8 latch
};

// Live state handed between the chunks of 0x6698e30.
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
static_assert(sizeof(LiveState::frame) == 0x2158, "frame image must match the 0x2158-byte rbp frame");
static_assert(offsetof(LiveState, frame) == 0, "frame must be first");
static_assert(alignof(LiveState) >= 16, "frame must be 16-byte aligned for movaps");
static_assert(ChunkC00Offsets::SSO_BUF % 16 == 0, "SSO buffer is a movaps slot");

// Forward declarations of lift-set callees called by this chunk.
// Exact x64 ABI at each call site (rcx, rdx, r8, r9 then stack). Named sub_<rva>, namespace native::framebuilder.
uintptr_t sub_bb68930(uintptr_t rcx, uintptr_t rdx);                    // 0xBB68930 string construct
uintptr_t sub_9d6d0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);  // 0x9D6D0 string copy
uintptr_t sub_67cfd80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);  // 0x67CFD80 material variant lookup
void      sub_675dd80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);  // 0x675DD80 per-draw material state
uintptr_t sub_e935700(uintptr_t rcx, uintptr_t rdx);                    // 0xE935700 allocator slot
uintptr_t sub_bbd7c70(uintptr_t rcx, uintptr_t rdx);                    // 0xBBD7C70
uintptr_t sub_4dedd00(uintptr_t rcx, uintptr_t rdx);                    // 0x4DEDD00
uintptr_t sub_bcaba00(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);  // 0xBCABA00 GlintTexture binding
uintptr_t sub_66a08b0(uintptr_t rcx);                                   // 0x66A08B0
uintptr_t sub_5679db0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);  // 0x5679DB0 shader-buffer slot write

// Step function for chunk 0x6698e30..0x669a40a (entry chunk: prologue + material lookup).
// rcx/rdx/r8 are the incoming x64 arguments (BuilderState*, FrameCtx*, ItemInHandDescription*).
// Returns the RVA at which the assembled function continues (0x669a40a when falling through
// to chunk c01, otherwise an out-of-chunk branch target such as a static-init block).
uint64_t chunk_c00(LiveState& s, uintptr_t rcx, uintptr_t rdx, uintptr_t r8);

} // namespace native::framebuilder
