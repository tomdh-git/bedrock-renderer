#pragma once
#include <cstddef>
#include <cstdint>

namespace native::framebuilder {

// A 16-byte XMM register slot (movups/movaps load/store).
struct Xmm {
    uint64_t lo;
    uint64_t hi;
};

// A {begin,end} pointer pair handed to sub_7D7890 (0x7D7890 reads [range] and
// [range+8] and walks 0x40-byte elements). Built at [rbp+0x12xx] in this chunk.
struct RangePair {
    void* begin;
    void* end;
};
static_assert(offsetof(RangePair, begin) == 0x00, "RangePair.begin offset");
static_assert(offsetof(RangePair, end) == 0x08, "RangePair.end offset");
static_assert(sizeof(RangePair) == 0x10, "RangePair size");

// Layout constants for chunk 0x669cc4b..0x669d983 of 0x6698e30 (static-init-early).
// All slot offsets are relative to the rbp frame pointer; LiveState::frame[off]
// is the byte at [rbp+off].
struct ChunkC04Offsets {
    static constexpr uint32_t FRAME_SIZE      = 0x2158;

    // ---- block A (0x669cc4b..0x669d27f): six static-property maps ----
    // map key tables (rcx for sub_9B020 / rdx for sub_AA710)
    static constexpr uint32_t KEY_MULTI        = 0x129F8390;
    static constexpr uint32_t KEY_FANCY_A      = 0x129F83D0;
    static constexpr uint32_t KEY_FANCY_B      = 0x129F8410;
    static constexpr uint32_t KEY_FANCY_MULTI  = 0x129F8450;
    static constexpr uint32_t KEY_PLS_A        = 0x129F8490;
    static constexpr uint32_t KEY_PLS_MULTI    = 0x129F84D0;
    static constexpr uint32_t KEY_PLS_FANCY    = 0x129F8510;
    static constexpr uint32_t KEY_PLS_FANCY_MULTI = 0x129F8550;

    // stable strings / literals
    static constexpr uint32_t STR_MULTICOLORTINT = 0x6C6F4369746C754Dull; // "MultiCol"
    static constexpr uint32_t STR_TINT_TAIL      = 0x746E6954726F6C6Full; // "olorTint" at +6
    static constexpr uint32_t STR_ON             = 0x6E4F;                // "On"
    static constexpr uint32_t LIT_FANCY          = 0xF51D099;             // "Fancy"
    static constexpr uint32_t LIT_FANCY_TAIL     = 0xF51D09D;
    static constexpr uint32_t LIT_POINTLIGHTSHADING = 0xF5B7E07;         // "PointLightShading"
    static constexpr uint32_t LIT_PLS_TAIL       = 0xF598D3A;
    static constexpr uint32_t LIT_ITEMTEXTURED   = 0xF5F4EA7;             // "ItemInHandTextured"
    static constexpr uint32_t LIT_ITEMTEXTURED_LEN   = 0x12;
    static constexpr uint32_t LIT_ITEMPREPASS    = 0xF5F4E8D;             // "ItemInHandPrepassTextured"
    static constexpr uint32_t LIT_ITEMPREPASS_LEN    = 0x19;
    static constexpr uint32_t LIT_ITEMFORWARDPBR = 0xF5F4EBA;             // "ItemInHandForwardPBRTextured"
    static constexpr uint32_t LIT_ITEMFORWARDPBR_LEN = 0x1C;

    // static-init guards (magic-static state words)
    static constexpr uint32_t GUARD_A          = 0x129F8590;
    static constexpr uint32_t GUARD_B          = 0x129F8718;
    static constexpr uint32_t INIT_FN_A        = 0x66A0130;

    // block A scratch: 0x40-byte {key,value} elements and their range pairs
    static constexpr uint32_t ELEM_1830        = 0x1830; // MultiColorTint / On
    static constexpr uint32_t ELEM_17A0        = 0x17A0; // Fancy / On
    static constexpr uint32_t ELEM_1880        = 0x1880; // Fancy / On
    static constexpr uint32_t ELEM_18C0        = 0x18C0; // MultiColorTint / On
    static constexpr uint32_t ELEM_1260        = 0x1260; // PointLightShading (from sub_F2EA00)
    static constexpr uint32_t ELEM_1F28        = 0x1F28; // PointLightShading (from sub_F2EA00)
    static constexpr uint32_t ELEM_1F68        = 0x1F68; // MultiColorTint / On
    static constexpr uint32_t ELEM_1FD0        = 0x1FD0; // PointLightShading (from sub_F2EA00)
    static constexpr uint32_t ELEM_2010        = 0x2010; // Fancy / On
    static constexpr uint32_t ELEM_1BB0        = 0x1BB0; // PointLightShading (from sub_F2EA00)
    static constexpr uint32_t ELEM_1BF0        = 0x1BF0; // Fancy / On
    static constexpr uint32_t ELEM_1C30        = 0x1C30; // MultiColorTint / On

    static constexpr uint32_t RANGE_12A8       = 0x12A8;
    static constexpr uint32_t RANGE_12B8       = 0x12B8;
    static constexpr uint32_t RANGE_12C8       = 0x12C8;
    static constexpr uint32_t RANGE_12D8       = 0x12D8;
    static constexpr uint32_t RANGE_12E8       = 0x12E8;
    static constexpr uint32_t RANGE_12F8       = 0x12F8;
    static constexpr uint32_t RANGE_1308       = 0x1308;

    static constexpr uint32_t SLOT_17F8        = 0x17F8; // key table copy
    static constexpr uint32_t SLOT_1800        = 0x1800; // map object
    static constexpr uint32_t SLOT_1808        = 0x1808; // map object
    static constexpr uint32_t SLOT_1EF0        = 0x1EF0; // map object (0x129F8490 / 0x129F8450)
    static constexpr uint32_t SLOT_1EF8        = 0x1EF8; // map object
    static constexpr uint32_t SLOT_1F00        = 0x1F00; // map object
    static constexpr uint32_t SLOT_1F08        = 0x1F08; // map object
    static constexpr uint32_t SLOT_2060        = 0x2060; // saved rdi (restored at 0x669d271)
    static constexpr uint32_t SLOT_2050        = 0x2050; // saved rsi (restored at 0x669d278)

    // ---- block B (0x669d284..0x669d97e): three static hash-table families ----
    // destination slots, 0x40 bytes apart (dest = 0x40 + 0x40*rep)
    static constexpr uint32_t DEST_BASE        = 0x40;
    static constexpr uint32_t DEST_STRIDE      = 0x40;
    static constexpr uint32_t DEST_COUNT       = 24;
    // {char*, length} scratch descriptors (strp = base + 0x10*rep, len at +8)
    static constexpr uint32_t STRP_FAMILY1     = 0x1318;
    static constexpr uint32_t STRP_FAMILY2     = 0x1398;
    static constexpr uint32_t STRP_FAMILY3     = 0x1418;
    static constexpr uint32_t STRP_STRIDE      = 0x10;
    // hash destinations (8 per family, 0x10 bytes apart)
    static constexpr uint32_t HASH_FAMILY1     = 0x129F8598;
    static constexpr uint32_t HASH_FAMILY2     = 0x129F8618;
    static constexpr uint32_t HASH_FAMILY3     = 0x129F8698;
    static constexpr uint32_t HASH_STRIDE      = 0x10;
    static constexpr uint32_t HASH_COUNT       = 8;
};

static_assert(ChunkC04Offsets::FRAME_SIZE == 0x2158, "frame size");
static_assert(ChunkC04Offsets::ELEM_1830 + 0x40 == 0x1870, "block A element is 0x40 bytes");
static_assert(ChunkC04Offsets::ELEM_1880 + 2 * 0x40 == 0x1900, "two elements at 0x1880");
static_assert(ChunkC04Offsets::ELEM_1BB0 + 3 * 0x40 == 0x1C70, "three elements at 0x1BB0");
static_assert(ChunkC04Offsets::DEST_BASE + ChunkC04Offsets::DEST_STRIDE * (ChunkC04Offsets::DEST_COUNT - 1) == 0x600, "last destination slot");
static_assert(ChunkC04Offsets::STRP_FAMILY1 + ChunkC04Offsets::STRP_STRIDE * 8 == 0x1398, "family 1 slots end at family 2");
static_assert(ChunkC04Offsets::STRP_FAMILY3 + ChunkC04Offsets::STRP_STRIDE * 8 == 0x1498, "family 3 slots end");
static_assert(ChunkC04Offsets::HASH_FAMILY3 + ChunkC04Offsets::HASH_STRIDE * 8 == 0x129F8718, "family 3 hashes end at guard B");

// Forward declarations of lift callees used in this chunk (signatures match the call sites).
void sub_aa710(void* rcx, void* rdx, void* r8);
void sub_66a02d0(void* rcx, void* rdx, void* r8);
void sub_7d7890(void* rcx, void* rdx);
void sub_9b020(void* rcx, void* rdx, void* r8);

namespace boundary {
    void sub_e938cb0(void* rcx);                    // 0xE938CB0 - os (Init_thread_header)
    void sub_e938d70(void* rcx);                    // 0xE938D70 - os (Init_thread_footer)
    void sub_e935740(void* rcx);                    // 0xE935740 - crt
    void sub_f2ea00(void* rcx, const void* rdx, const void* r8); // 0xF2EA00 - stl (string ctor)
    void sub_9b250(void* rcx);                      // 0x9B250 - stl (string dtor)
}

// Chunk live state: callee-saved registers plus the raw rbp frame bytes.
// frame[off] is exactly [rbp+off]; overlapping SSO string stores in the exe are
// reproduced byte-for-byte through the raw frame (the stores intentionally overlap).
struct LiveState {
    uint64_t rbx;   // +0x00
    uint64_t rsi;   // +0x08
    uint64_t rdi;   // +0x10
    uint64_t r12;   // +0x18
    uint64_t r13;   // +0x20
    uint64_t r14;   // +0x28
    uint64_t r15;   // +0x30
    uint64_t rbp;   // +0x38
    alignas(8) uint8_t frame[ChunkC04Offsets::FRAME_SIZE];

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
//   Block A (guard 0x129F8590) builds six property maps:
//     0x129F83D0 <- [MultiColorTint=On]
//     0x129F8410 <- [Fancy=On]
//     0x129F8450 <- [Fancy=On, MultiColorTint=On]
//     0x129F8490 <- [PointLightShading...]
//     0x129F84D0 <- [PointLightShading..., MultiColorTint=On]
//     0x129F8510 <- [PointLightShading..., Fancy=On]
//     0x129F8550 <- [PointLightShading..., Fancy=On, MultiColorTint=On]
//   Block B (guard 0x129F8718) fills 24 hash slots from the same 8 key tables,
//     with names ItemInHandTextured / ItemInHandPrepassTextured /
//     ItemInHandForwardPBRTextured (8 slots each).
//   Both blocks save/restore nothing here; they leave to 0x6698F94 / 0x6698FCA.

} // namespace native::framebuilder
