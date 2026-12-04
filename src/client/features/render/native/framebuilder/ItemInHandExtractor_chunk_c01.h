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

// Layout constants for chunk 0x669a40a..0x669b4b9 of 0x6698e30.
// Every offset is relative to the rbp frame pointer.
struct ChunkC01Offsets {
    static constexpr uint32_t FRAME_SIZE = 0x2158;

    // Prologue / argument spill slots
    static constexpr uint32_t SAVED_RCX        = 0x2078; // BuilderState*
    static constexpr uint32_t BUILDER_STATE    = 0x2060; // builder state pointer
    static constexpr uint32_t DESC_PTR         = 0x2068; // ItemInHandDescription*
    static constexpr uint32_t ITEM_FLAGS       = 0x2050; // u32
    static constexpr uint32_t FLAG_BYTE_2077   = 0x2077; // desc+0x78 & 1

    // PrevWorld cache key / hash / mask
    static constexpr uint32_t CACHE_KEY_LO     = 0x1FC0; // u64
    static constexpr uint32_t CACHE_KEY_HI     = 0x1FC8; // u64 (hash)
    static constexpr uint32_t CACHE_MASK       = 0x1FD8; // u64

    // FNV-1a byte extracts
    static constexpr uint32_t FNV_BYTE_LO      = 0x1F10; // u8 (sil)
    static constexpr uint32_t FNV_BYTE_MID     = 0x1F18; // u8 (dil)

    // Saved ptr / material state / shader state
    static constexpr uint32_t SAVED_PTR_1F20   = 0x1F20; // value+0x28 / material-state source
    static constexpr uint32_t MATERIAL_STATE   = 0x1F28; // per-draw material state pointer
    static constexpr uint32_t SHADER_STATE     = 0x1F30; // shader-buffer state (input to sub_56d55e0)

    // Mesh-binding output / prevWorld cache value / shared_ptr control
    static constexpr uint32_t MESH_BIND_OUT    = 0x1BB0; // xmm block (overlap: qword/ptr cast)
    static constexpr uint32_t CACHE_VAL_PTR    = 0x1BB8; // prevWorld cache value ptr / mesh-binding result ptr
    static constexpr uint32_t MESH_BIND_TAG_1BE8 = 0x1BE8; // mesh-binding result tag byte (also 0xFF sentinel)
    static constexpr uint32_t SHARED_CTRL_1BE0 = 0x1BE0; // shared_ptr control / qword
    static constexpr uint32_t XMM_1BD0         = 0x1BD0; // transform/xmm block (overlap: qword cast)
    static constexpr uint32_t JT_PAYLOAD       = 0x1BD8; // jump-table case-0/1 payload qword
    static constexpr uint32_t XMM_1BF0         = 0x1BF0; // xmm block / byte validity (overlap: byte cast)

    // Latch byte
    static constexpr uint32_t LATCH_1798       = 0x1798; // latch byte

    // Texture-pair shared_ptr
    static constexpr uint32_t TEX_PAIR_XMM     = 0x17E0; // texture-pair shared ptr / xmm (overlap: qword cast)
    static constexpr uint32_t TEX_PAIR_CTRL    = 0x17E8; // shared_ptr control

    // Reconstructed 128-bit map key qwords
    static constexpr uint32_t KEY_Q0           = 0x1810;
    static constexpr uint32_t KEY_Q1           = 0x1818;
    static constexpr uint32_t KEY_Q2           = 0x1820;
    static constexpr uint32_t KEY_Q3           = 0x1828;

    // Draw record (0x330 bytes, zeroed by sub_eec6ed0)
    static constexpr uint32_t DRAW_REC         = 0x1880;
    static constexpr uint32_t DRAW_CTRL        = 0x1888; // record control qword

    // Transform packet fields from desc+0x38..0x77
    static constexpr uint32_t TRANS_XMM0       = 0x1830;
    static constexpr uint32_t TRANS_XMM1       = 0x1840;
    static constexpr uint32_t TRANS_XMM2       = 0x1850;
    static constexpr uint32_t TRANS_XMM3       = 0x1860;
    static constexpr uint32_t TRANS_TAIL       = 0x1870; // render-state tail byte

    // Draw record colour/tint blocks
    static constexpr uint32_t REC_COL_19C8     = 0x19C8; // 16B movups
    static constexpr uint32_t REC_COL_19D8     = 0x19D8; // 8B movsd
    static constexpr uint32_t REC_COL_19E4     = 0x19E4; // 16B movups
    static constexpr uint32_t REC_FLAG_19F4    = 0x19F4; // byte
    static constexpr uint32_t REC_TAG_19F8     = 0x19F8; // u16
    static constexpr uint32_t REC_FLAG_19FA    = 0x19FA; // byte

    // Scratch slots
    static constexpr uint32_t SCRATCH_1C00     = 0x1C00;
    static constexpr uint32_t XMM_2010         = 0x2010;
    static constexpr uint32_t SCRATCH_2020     = 0x2020;

    // Item texture param id / mesh-binding result tag / scratch
    static constexpr uint32_t ITEM_TEX_PARAM   = 0x1EEC; // u32
    static constexpr uint32_t MESH_BIND_TAG    = 0x2008; // u8
    static constexpr uint32_t SCRATCH_2000     = 0x2000; // qword

    // Geometry packet input/output
    static constexpr uint32_t GEO_PKT_IN       = 0x1BB0;
    static constexpr uint32_t GEO_PKT_OUT      = 0x1B50;

    // Transform packet output (for next chunk)
    static constexpr uint32_t TRANS_PKT_OUT    = 0x1A70;

    // Additional offsets used in c01
    static constexpr uint32_t XMM_1FE0         = 0x1FE0; // xmm block
    static constexpr uint32_t SCRATCH_1FD8     = 0x1FD8; // qword scratch
    static constexpr uint32_t XMM_1BC0         = 0x1BC0; // xmm block
    static constexpr uint32_t SCRATCH_1FF0     = 0x1FF0; // qword scratch
    static constexpr uint32_t SCRATCH_1FF8     = 0x1FF8; // qword scratch
};

// Live state handed between the chunks of 0x6698e30.
// The frame array is the complete rbp-relative image, so overlapping views
// (byte/word/dword/qword/xmm at the same address) are exact.
struct LiveState {
    alignas(16) uint8_t frame[ChunkC01Offsets::FRAME_SIZE];
    uint64_t rbx; // builder state pointer
    uint64_t rsi; // state mask / scratch
    uint64_t rdi; // ctx byte / scratch
    uint64_t r12; // pass mask / scratch
    uint64_t r13; // builder+0x1B0 source pointer
    uint64_t r14; // pass kind / scratch
    uint64_t r15; // secondary-geometry gate / scratch
    uint64_t rbp; // frame pointer
};

// Layout static assertions
static_assert(sizeof(LiveState::frame) == 0x2158, "frame image must match the 0x2158-byte rbp frame");
static_assert(offsetof(LiveState, frame) == 0, "frame must be first");
static_assert(alignof(LiveState) >= 16, "frame must be 16-byte aligned for movaps");
static_assert(ChunkC01Offsets::MESH_BIND_OUT % 16 == 0, "movaps slot");
static_assert(ChunkC01Offsets::XMM_1BD0 % 16 == 0, "movaps slot");
static_assert(ChunkC01Offsets::XMM_1BF0 % 16 == 0, "movaps slot");
static_assert(ChunkC01Offsets::TEX_PAIR_XMM % 16 == 0, "movaps slot");
static_assert(ChunkC01Offsets::XMM_1FE0 % 16 == 0, "movaps slot");
static_assert(ChunkC01Offsets::XMM_1BC0 % 16 == 0, "movaps slot");
static_assert(ChunkC01Offsets::DRAW_REC == 0x1880, "draw record offset");
static_assert(ChunkC01Offsets::TRANS_PKT_OUT == 0x1A70, "transform packet offset");

// Lift-set callees used by this chunk (exact x64 ABI at each call site).
uintptr_t sub_eec59f0(uintptr_t rcx);
void      sub_eec73f0(double);
void      sub_bcac390(uint64_t* out, uint64_t* ctrl, uint64_t* keyLo, uint64_t* recordBase);
uintptr_t sub_e935700(uint64_t size);
void      sub_56d55e0(uint64_t* state, void* tmp, const char* name, uint64_t* value);
void      sub_eec5a10(uint64_t* builder);
void*     sub_eec6ed0(void* dst, int c, uint64_t n);
uint64_t  sub_66a0f60(uint64_t* out, uint64_t* builder3b8, void* ctx,
                      void* pair, uint32_t texParamId, uint64_t a5, uint64_t a6);
void      sub_67d0750(uint64_t* geoPacket, uint64_t* src);
void      sub_67d0b00(uint64_t* transformPacket, uint64_t* src);

// Step function for 0x669a40a..0x669b4b9.
// Returns the RVA at which the assembled function continues (0x669b4b9 when the
// chunk falls through to the next chunk, otherwise the out-of-chunk branch target).
uint64_t chunk_c01(LiveState& s);

} // namespace native::framebuilder