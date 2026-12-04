#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <type_traits>

namespace native::framebuilder {

// One 16-byte XMM value (movups / movaps / movlps pairs).
struct Xmm16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Xmm16) == 16, "Xmm16 must be 16 bytes");

// Layout constants for chunk 0x669b4b9..0x669c2a6 of 0x6698e30.
// Every offset is relative to the rbp frame pointer.
struct ChunkC02Offsets {
    static constexpr uint32_t FRAME_SIZE = 0x2158;

    // Secondary-geometry shared_ptr pair built for the 0x673cc80 call.
    static constexpr uint32_t GEO_SRC_PTR      = 0x1260;
    static constexpr uint32_t GEO_SRC_CTRL     = 0x1268;
    static constexpr uint32_t GEO_ALT_PTR      = 0x17A0;
    static constexpr uint32_t GEO_ALT_CTRL     = 0x17A8;
    static constexpr uint32_t GEO_OUT_PTR      = 0x1830;
    static constexpr uint32_t GEO_OUT_TAG      = 0x1832;
    static constexpr uint32_t GEO_OUT_CTRL     = 0x1838;

    // Draw record at 0x1880..0x18B8.
    static constexpr uint32_t DRAW_BASE        = 0x1880;
    static constexpr uint32_t DRAW_CTRL_A      = 0x1888;
    static constexpr uint32_t DRAW_STR_PTR     = 0x1890;
    static constexpr uint32_t DRAW_STR_CTRL    = 0x1898;
    static constexpr uint32_t DRAW_KIND        = 0x18A0;
    static constexpr uint32_t DRAW_MASK        = 0x18A4;
    static constexpr uint32_t DRAW_TAG         = 0x18A8;
    static constexpr uint32_t DRAW_KEY_WORD    = 0x18AC;
    static constexpr uint32_t DRAW_KEY_BYTE    = 0x18AE;
    static constexpr uint32_t DRAW_BUILDER     = 0x18B0;
    static constexpr uint32_t DRAW_VALID       = 0x18B8;

    // Pass-kind latches and the pass serial.
    static constexpr uint32_t LATCH_18C2       = 0x18C2;
    static constexpr uint32_t SERIAL_18C0      = 0x18C0;
    static constexpr uint32_t LATCH_18C9       = 0x18C9;
    static constexpr uint32_t RESULT_PTR       = 0x1910;
    static constexpr uint32_t RESULT_CTRL      = 0x1918;
    static constexpr uint32_t RESULT_BC0       = 0x1920;
    static constexpr uint32_t RESULT_BD0       = 0x1930;
    static constexpr uint32_t RESULT_BD8_PTR   = 0x1938;
    static constexpr uint32_t RESULT_BE0_CTRL  = 0x1940;
    static constexpr uint32_t RESULT_BE8_PTR   = 0x1948;
    static constexpr uint32_t RESULT_BF0_CTRL  = 0x1950;
    static constexpr uint32_t RESULT_BF8_PTR   = 0x1958;
    static constexpr uint32_t RESULT_C00_CTRL  = 0x1960;
    static constexpr uint32_t RESULT_C08       = 0x1968;
    static constexpr uint32_t RESULT_VALID     = 0x1970;

    static constexpr uint32_t PASS_TAG_1978    = 0x1978;
    static constexpr uint32_t LATCH_197C       = 0x197C;
    static constexpr uint32_t LATCH_1981       = 0x1981;
    static constexpr uint32_t LATCH_1991       = 0x1991;
    static constexpr uint32_t LATCH_1999       = 0x1999;
    static constexpr uint32_t LATCH_19A1       = 0x19A1;
    static constexpr uint32_t LATCH_19A9       = 0x19A9;
    static constexpr uint32_t LATCH_19B1       = 0x19B1;
    static constexpr uint32_t LATCH_19B9       = 0x19B9;
    static constexpr uint32_t LATCH_19C1       = 0x19C1;

    // UV pair copied from the description.
    static constexpr uint32_t UV_FLOAT         = 0x1A00;
    static constexpr uint32_t UV_DOUBLE        = 0x1A04;
    static constexpr uint32_t UV_VALID         = 0x1A0C;

    // Render-state block initialised at 0x669b515..0x669b5e3.
    static constexpr uint32_t RS_MASK          = 0x1A10;
    static constexpr uint32_t RS_TAG_1A14      = 0x1A14;
    static constexpr uint32_t RS_ID_1A18       = 0x1A18;
    static constexpr uint32_t RS_BYTE_1A1C     = 0x1A1C;
    static constexpr uint32_t RS_BYTE_1A1D     = 0x1A1D;
    static constexpr uint32_t RS_BYTE_1A1E     = 0x1A1E;
    static constexpr uint32_t RS_DWORD_1A20    = 0x1A20;
    static constexpr uint32_t RS_BYTE_1A24     = 0x1A24;
    static constexpr uint32_t RS_XMM_1A28      = 0x1A28;
    static constexpr uint32_t RS_DWORD_1A38    = 0x1A38;
    static constexpr uint32_t RS_QWORD_1A3C    = 0x1A3C;
    static constexpr uint32_t RS_BYTE_1A44     = 0x1A44;
    static constexpr uint32_t RS_QWORD_1A48    = 0x1A48;
    static constexpr uint32_t RS_DWORD_1A50    = 0x1A50;
    static constexpr uint32_t RS_BYTE_1A54     = 0x1A54;
    static constexpr uint32_t RS_QWORD_1A58    = 0x1A58;
    static constexpr uint32_t RS_QWORD_1A5E    = 0x1A5E;
    static constexpr uint32_t RS_BYTE_1A66     = 0x1A66;
    static constexpr uint32_t RS_VALID_1A68    = 0x1A68;
    static constexpr uint32_t TRANSFORM_PACKET = 0x1A70;

    static constexpr uint32_t MATERIAL_PTR     = 0x1AC0;
    static constexpr uint32_t MATERIAL_BLOB    = 0x1AC8;
    static constexpr uint32_t BLOB_DST         = 0x1B40;
    static constexpr uint32_t BLOB_TAG         = 0x1B48;

    // Key/scratch block at 0x1BB0.
    static constexpr uint32_t KEY_BASE         = 0x1BB0;
    static constexpr uint32_t KEY_DWORD_1BB0   = 0x1BB0;
    static constexpr uint32_t KEY_DWORD_1BB4   = 0x1BB4;
    static constexpr uint32_t KEY_DWORD_1BB8   = 0x1BB8;
    static constexpr uint32_t KEY_QWORD_1BB8   = 0x1BB8;
    static constexpr uint32_t KEY_WORD_1BBC    = 0x1BBC;
    static constexpr uint32_t KEY_BYTE_1BBE    = 0x1BBE;
    static constexpr uint32_t KEY_QWORD_1BC0   = 0x1BC0;
    static constexpr uint32_t KEY_QWORD_1BC8   = 0x1BC8;
    static constexpr uint32_t KEY_QWORD_1BD0   = 0x1BD0;
    static constexpr uint32_t KEY_QWORD_1BD8   = 0x1BD8;
    static constexpr uint32_t KEY_QWORD_1BE0   = 0x1BE0;
    static constexpr uint32_t KEY_QWORD_1BE8   = 0x1BE8;
    static constexpr uint32_t KEY_VALID_1BF0   = 0x1BF0;
    static constexpr uint32_t KEY_QWORD_1BF8   = 0x1BF8;
    static constexpr uint32_t KEY_QWORD_1C00   = 0x1C00;
    static constexpr uint32_t KEY_QWORD_1C08   = 0x1C08;

    static constexpr uint32_t TMP_1C30         = 0x1C30;
    static constexpr uint32_t TMP_1FA8         = 0x1FA8;
    static constexpr uint32_t MATERIAL_STATE   = 0x1F28;
    static constexpr uint32_t SHADER_STATE     = 0x1F30;
    static constexpr uint32_t LOOKUP_OUT_PTR   = 0x1FD0;
    static constexpr uint32_t LOOKUP_OUT_TAG   = 0x1FD2;
    static constexpr uint32_t LOOKUP_OUT_CTRL  = 0x1FD8;
    static constexpr uint32_t LOOKUP_OUT_END   = 0x1FE0;

    static constexpr uint32_t SRC_PTR_2000     = 0x2000;
    static constexpr uint32_t SRC_TAG_2008     = 0x2008;
    static constexpr uint32_t ITEM_FLAGS_2050  = 0x2050;
    static constexpr uint32_t BUILDER_2060     = 0x2060;
    static constexpr uint32_t DESC_2068        = 0x2068;
    static constexpr uint32_t BUILDER_ARG_2078 = 0x2078;
    static constexpr uint32_t GATE_2086        = 0x2086;
    static constexpr uint32_t FLAGS_2087       = 0x2087;
};

// Live state handed between the chunks of 0x6698e30.
// The frame array is the complete rbp-relative image, so overlapping views
// (byte/word/dword/qword/xmm at the same address) are exact.
struct LiveState {
    alignas(16) uint8_t frame[ChunkC02Offsets::FRAME_SIZE];
    uint64_t rbx; // builder state pointer
    uint64_t rsi; // state mask / scratch
    uint64_t rdi; // ctx byte / scratch
    uint64_t r12; // pass mask / scratch
    uint64_t r13; // builder+0x1B0 source pointer
    uint64_t r14; // pass kind / scratch
    uint64_t r15; // secondary-geometry gate / scratch
};

static_assert(sizeof(LiveState::frame) == 0x2158, "frame image must match the 0x2158-byte rbp frame");
static_assert(offsetof(LiveState, frame) == 0, "frame must be first");
static_assert(alignof(LiveState) >= 16, "frame must be 16-byte aligned for movaps");
static_assert(ChunkC02Offsets::GEO_OUT_PTR % 16 == 0, "movaps slot");
static_assert(ChunkC02Offsets::RESULT_PTR % 16 == 0, "movups/movaps slot");
static_assert(ChunkC02Offsets::TRANSFORM_PACKET == 0x1A70, "transform packet offset");

// Lift-set callees used by this chunk (exact x64 ABI at each call site).
void sub_67d0b00(void* rcx, void* rdx);
void sub_e869ff0(void* rcx, void* rdx);
void sub_e86a0d0(void* rcx, void* rdx);
void sub_e935700(void* rcx, uint64_t rdx);
void sub_5ab9970(void* rcx, void* rdx, void* r8);
void* sub_6693850(void* rcx, void* rdx, void* r8);
void sub_673cc80(void* rcx, void* rdx, uint32_t r8d, uint64_t r9,
                 void* a5, uint16_t a6, void* a7, void* a8,
                 uint32_t a9, uint32_t a10);
void sub_67d1120(void* rcx, void* rdx);

// Step function for 0x669b4b9..0x669c2a6.
// Returns the RVA at which the assembled function continues (0x669c2a6 when the
// chunk falls through to the next chunk, otherwise the out-of-chunk branch target).
uint64_t chunk_c02(LiveState& s);

} // namespace native::framebuilder
