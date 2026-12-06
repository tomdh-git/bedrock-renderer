// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder (chunk c15: body_c_item_emit_loop 0x66f38e0..0x66f4fcb)
#pragma once

#include <cstdint>
#include <cstddef>

// Frame layout constants (from prologue at 0x66ea3d0..0x66ea438)
static constexpr std::size_t kFrameSize_66ea3d0 = 0x1808;
static constexpr std::size_t kFrame_RbpOffset = 0x80; // lea rbp, [rsp+0x80]

// RBP-relative frame slots used in chunk c15 (0x66f38e0..0x66f4fcb)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_builder      = 0x16A0; // FrameBuilder*
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_ctx         = 0x16A8; // FrameContext*
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_desc        = 0x16C0; // ChunkGeometryDescription*
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_fogA        = 0x1388; // uint8_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_isAB        = 0x1368; // uint8_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_f16cf       = 0x16CF; // uint8_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_f1658       = 0x1658; // uint32_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_f16d4       = 0x16D4; // uint32_t (render-state word / feature flag result)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_isMode3     = 0x16D0; // uint8_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_f1688       = 0x1688; // uint8_t (mode)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_descB8      = 0x16B0; // uint8_t (desc[+0xB8])
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_passRecord  = 0x0EF0; // PassRecord (72 bytes)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_bindingArray= 0x0F20; // BindingEntry*
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_bindingCount= 0x0F2A; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_K           = 0x1698; // uint64_t (pass kind)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_fogAlphaBound= 0x16BE; // uint8_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_fogAlphaSlot = 0x16BC; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_clonedRec   = 0x0C80; // cloned PassRecord (72 bytes)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_vecResolved = 0x1670; // std::vector<ResolvedItem> (24 bytes: ptr, size, cap)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_modelMat    = 0x1440; // float[16] (mat4)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_drawItemStaging = 0x0EA8; // staging area for draw item
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_drawlist    = 0x0F70; // DrawList*
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_recPtr      = 0x1120; // PassRecord* (active record pointer)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_kindMask    = 0x1130; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_itemIndex   = 0x1140; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_startIndex  = 0x11BC; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_xmmSpill    = 0x16E0; // xmm6-xmm15 (160 bytes)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1008 = 0x1008; // vec4/float4 scratch
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1060 = 0x1060; // vec4/float4 scratch
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratchF80  = 0x0F80; // vec4/float4 scratch
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch10C4 = 0x10C4; // byte
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch10B4 = 0x10B4; // byte
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch10B8 = 0x10B8; // 16 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch10F8 = 0x10F8; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1440_alt = 0x1440; // modelMat (reused)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1444 = 0x1444; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1448 = 0x1448; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch144C = 0x144C; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1450 = 0x1450; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1458 = 0x1458; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch14A8 = 0x14A8; // vec3 (3 floats)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch14B0 = 0x14B0; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch14B8 = 0x14B8; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch14C0 = 0x14C0; // 8 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch14D0 = 0x14D0; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch14D8 = 0x14D8; // 48 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1528 = 0x1528; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1530 = 0x1530; // 48 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1538 = 0x1538; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1540 = 0x1540; // 48 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1580 = 0x1580; // 24 bytes (staging)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1588 = 0x1588; // 16 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1594 = 0x1594; // byte
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1598 = 0x1598; // 16 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15FC = 0x15FC; // byte
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1158 = 0x1158; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch115A = 0x115A; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch116E = 0x116E; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch159C = 0x159C; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15A0 = 0x15A0; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15A4 = 0x15A4; // float
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15A8 = 0x15A8; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15C8 = 0x15C8; // byte
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15D8 = 0x15D8; // 24 bytes (staging)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15E8 = 0x15E8; // 24 bytes (staging)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15EC = 0x15EC; // byte
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch15F0 = 0x15F0; // 16 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1600 = 0x1600; // 16 bytes (vec4)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1630 = 0x1630; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1640 = 0x1640; // uint16_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1660 = 0x1660; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1668 = 0x1668; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1690 = 0x1690; // uint64_t (map header)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch12E0 = 0x12E0; // shader binding block (80 bytes)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch12F0 = 0x12F0; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1308 = 0x1308; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1310 = 0x1310; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1318 = 0x1318; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1320 = 0x1320; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1328 = 0x1328; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1330 = 0x1330; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1338 = 0x1338; // shared_ptr pair
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1370 = 0x1370; // 8 bytes
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1378 = 0x1378; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1390 = 0x1390; // shared_ptr array (5 pairs = 80 bytes)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13A0 = 0x13A0; // descriptor block
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13D0 = 0x13D0; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13C0 = 0x13C0; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1398 = 0x1398; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13B8 = 0x13B8; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13C8 = 0x13C8; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13D8 = 0x13D8; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13E0 = 0x13E0; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch13E8 = 0x13E8; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1420 = 0x1420; // 5 shared_ptr pairs (80 bytes)
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratch1428 = 0x1428; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratchDC0  = 0x0DC0; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratchDC8  = 0x0DC8; // uint64_t
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratchDE8  = 0x0DE8; // shared_ptr
static constexpr std::ptrdiff_t kFrame_66ea3d0_c15_scratchDF0  = 0x0DF0; // byte

// XMM constants (from Phase 1/Body A setup)
static constexpr float kXmm7_1_0f = 1.0f;
static constexpr float kXmm13_8_0f = 8.0f;
static constexpr uint64_t kXmm8_low = 0x3F80000000000000ULL; // {0, 1.0f} as double bits (0.0078125 = 1/128)
static constexpr uint64_t kXmm8_high = 0x3F80000000000000ULL;
static constexpr uint64_t kXmm14_lo = 0x4020000040200000ULL; // {8.0f, 8.0f} as two floats
static constexpr uint64_t kXmm14_hi = 0x0000000000000000ULL;
static constexpr uint64_t kXmm9_lo = 0x8000000080000000ULL; // {-0.0f, -0.0f}
static constexpr uint64_t kXmm9_hi = 0x8000000080000000ULL;

// FNV-1a 64 constants
static constexpr uint64_t kFnvOffset_66ea3d0 = 0xCBF29CE484222325ULL;
static constexpr uint64_t kFnvPrime_66ea3d0  = 0x100000001B3ULL;

// Data addresses referenced in this chunk
static constexpr uintptr_t kData_1233E1B0 = 0x1233E1B0; // thread-local feature flag object
static constexpr uintptr_t kSlot_F99FFA0  = 0xF99FFA0;  // CFG guard slot (holds sub_eea6040)

// Successor RVAs
static constexpr uintptr_t kNext_66ea3d0_c15_end        = 0x66F4FCB; // fall through to body_d_prologue_pass1
static constexpr uintptr_t kNext_66ea3d0_c15_guard_fail = 0x66F82BB; // large allocation guard failure

// Forward declarations for callees in the lift set
namespace native {
    // Lift-set callees (forward-declared with exact ABI)
    uintptr_t sub_678dce0(void* rcx, void* rdx, void* r8, void* r9); // 0x678DCE0
    void*     sub_5aba5c0(void* rcx);                                  // 0x5ABA5C0
    void      sub_1ef6f90(void* rcx, void* r8);                        // 0x1EF6F90
    void      sub_6760a80(void* rcx, void* r8);                        // 0x6760A80
    void      sub_675fb30(void* rcx, void* rdx);                       // 0x675FB30
    void      sub_675f3b0(void* rcx, void* rdx);                       // 0x675F3B0
    void      sub_6760710(void* rcx, void* rdx, void* r8);             // 0x6760710
    void      sub_e869ff0(void* rcx, void* rdx);                       // 0xE869FF0
    void      sub_6760e60(void* rcx);                                  // 0x6760E60
    void      sub_1770a70(void* rcx, void* r8);                        // 0x1770A70
    void      sub_678d690(void* rcx, void* rdx);                       // 0x678D690
    void      sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d);         // 0xEEC6EC0
    void      sub_5aba6d0(void* rcx, void* r8);                        // 0x5ABA6D0
    void      sub_e935700(void* rcx);                                  // 0xE935700
    void      sub_678e020(void* rcx);                                  // 0x678E020
    void      sub_67e1660(void* rcx);                                  // 0x67E1660
    void      sub_678f260(void* rcx);                                  // 0x678F260
    void      sub_67e23f0(void* rcx);                                  // 0x67E23F0
    void      sub_673cc80(void* rcx, void* rdx, uint8_t r8b, int64_t r9, void* stack20, void* stack28, uint16_t stack30, void* stack38, uint32_t stack40, uint32_t stack48); // 0x673CC80
    void      sub_678ef40(void* rcx, void* rdx, void* r8, void* r9);   // 0x678EF40
    // Boundary callees (via boundary namespace)
    // sub_eea6040 is called via the slot at 0xF99FFA0 with RAX as target -- we call the RAX target directly
    // sub_66f82bb is a cold guard failure path (boundary::sub_66f82bb)
}

// Layout assertions
static_assert(kFrame_66ea3d0_c15_builder      == 0x16A0, "builder slot");
static_assert(kFrame_66ea3d0_c15_ctx          == 0x16A8, "ctx slot");
static_assert(kFrame_66ea3d0_c15_desc         == 0x16C0, "desc slot");
static_assert(kFrame_66ea3d0_c15_passRecord   == 0x0EF0, "passRecord slot");
static_assert(kFrame_66ea3d0_c15_clonedRec    == 0x0C80, "clonedRec slot");
static_assert(kFrame_66ea3d0_c15_modelMat     == 0x1440, "modelMat slot");
static_assert(kFrame_66ea3d0_c15_drawlist     == 0x0F70, "drawlist slot");
static_assert(kFrame_66ea3d0_c15_kindMask     == 0x1130, "kindMask slot");
static_assert(kFrame_66ea3d0_c15_itemIndex    == 0x1140, "itemIndex slot");
static_assert(kFrame_66ea3d0_c15_startIndex   == 0x11BC, "startIndex slot");
static_assert(kFrame_66ea3d0_c15_xmmSpill     == 0x16E0, "xmmSpill slot");
static_assert(kFrameSize_66ea3d0 == 0x1808, "total frame size");

// Chunk state structure for 0x66f38e0..0x66f4fcb (body_c_item_emit_loop)
struct ChunkState_66ea3d0_c15 {
    // Live general-purpose registers at chunk entry
    uintptr_t r12; // desc (ChunkGeometryDescription*)
    uintptr_t r13; // builder (FrameBuilder*)
    uintptr_t rbx; // ctx+0x48 (repurposed as drawlist base / pool owner)
    uintptr_t r14; // ctx+0x30 (scratch / staging base)
    uintptr_t r15; // ctx+0x40 (pass/pool owner)
    uintptr_t rsi; // *ctx (owner)
    uintptr_t rbp; // frame base
    uintptr_t rdi; // draw item staging base (r13 - 0x28 area)
    uintptr_t rcx; // scratch
    uintptr_t rdx; // scratch
    uintptr_t r8;  // scratch
    uintptr_t r9;  // scratch
    uintptr_t rax; // scratch

    // Live XMM registers at chunk entry (xmm6-xmm15 spilled at rbp+0x16E0)
    // xmm7, xmm10 = 1.0f
    // xmm8, xmm11 = {0, 0.0078125}
    // xmm9 = {-0, -0, 0, 0}
    // xmm13 = 8.0f
    // xmm14 = {8, 8, 0, 0}
    // xmm12 = shiftAccum (float)
    // xmm15 = vec2Accum (vec2)

    // Constructor from raw frame pointer
    explicit ChunkState_66ea3d0_c15(uintptr_t frameBase) : rbp(frameBase) {
        // The caller must populate register fields from the live state
    }
};

// Step function signature: returns successor RVA
uintptr_t sub_66ea3d0_c15_step(ChunkState_66ea3d0_c15& s);
