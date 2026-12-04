#pragma once

// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder (chunk c14: body_c_prologue_pass1 0x66f2820..0x66f38e0)

#include <cstdint>
#include <cstddef>

namespace native {

// Frame layout constants for 0x66ea3d0 (total frame 0x1808, RBP = RSP + 0x80 after probe)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_RBP             = 0x00;   // Frame base (RBP)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_savedRBX        = 0xD08;  // saved rbx (ctx+0x48)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_savedR14        = 0xD10;  // saved r14 (ctx+0x30)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_savedR15        = 0xD18;  // saved r15 (ctx+0x40)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_vtableConst     = 0xD00;  // vtable-like constant
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_registryStamp   = 0xD20;  // registry stamp flag
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_builder         = 0x16A0; // FrameBuilder*
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_ctx             = 0x16A8; // FrameContext*
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_desc            = 0x16C0; // ChunkGeometryDescription*
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_fogA            = 0x1388; // fogA flag (K in {5,9})
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_isAB            = 0x1368; // isAB flag (K in {10,11})
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_f16cf           = 0x16CF; // f16cf flag
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_f1658           = 0x1658; // f1658 flag (u32)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_f16d4           = 0x16D4; // f16d4 / render-state word
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_isMode3         = 0x16D0; // isMode3 flag
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_f1688           = 0x1688; // f1688 (ctx[+0x75], mode)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_descB8          = 0x16B0; // desc[+0xB8] (mode selector)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_passRecord      = 0xEF0;  // pass record (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_bindingArray    = 0xF20;  // binding array pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_bindingCount    = 0xF2A;  // binding count (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_K               = 0x1698; // pass kind value
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_fogAlphaBound   = 0x16BE; // fogAlpha bound flag
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_fogAlphaSlot    = 0x16BC; // fogAlpha slot (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_clonedRec       = 0xC80;  // cloned pass record (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_clonedRecPrefix = 0xC78;  // cloned rec prefix (material instance)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_vecResolved     = 0x1670; // std::vector<ResolvedItem> (24 bytes: ptr, size, cap)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_vecResolvedEnd  = 0x1680; // vecResolved end pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_modelMat        = 0x1440; // model matrix (mat4, 64 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_matTemp         = 0xE10;  // temp matrix (mat4)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_drawItemStaging = 0x1050; // draw item staging area
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_drawlist        = 0xDB8;  // drawlist output
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_UVscroll        = 0x1410; // UV scroll vec2+float
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_scratchF70      = 0xF70;  // scratch space for lookup
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_scratch1440     = 0x1440; // scratch (overlaps modelMat)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_xmmSpill        = 0x16E0; // xmm6-xmm15 spill (160 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_stackCookie     = 0x16D8; // stack cookie
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_K_and_flag50    = 0x1690; // K | (flag50<<32) / mutex ptr during pass 1
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_v               = 0x16D0; // v (kind class) - overlaps isMode3
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_renderStateWord = 0x1688; // render state word - overlaps f1688
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_desc78          = 0x1388; // desc+0x78 pointer - overlaps fogA
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_vecResolvedPtr  = 0x1690; // vecResolved.ptr during pass 2 - overlaps K_and_flag50
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_entryEnd        = 0x16A0; // entry end pointer - overlaps builder
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_entryBase       = 0x16C0; // entry base (rsi) - overlaps desc
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_r12_desc        = 0x1050; // r12 = &drawItemStaging
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_r13_vecBase     = 0x1210; // r13 = vecResolved base during pass 2
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_rbx_index       = 0x00;   // rbx = loop index (pass 2)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_rdi_drawlist    = 0xDB8;  // rdi = drawlist ptr
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_matTrans        = 0x1440; // translation matrix (overlaps modelMat)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_matScale        = 0x1440; // scale matrix (overlaps modelMat)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_matResult       = 0xF70;  // matmul result (scratchF70)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_vecResolvedEntry= 0x1440; // vecResolved entry (ptr, ctrl, valid) - overlaps modelMat
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_validFlag       = 0x1450; // valid byte - overlaps modelMat+0x10
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_lookupResult    = 0x1678; // lookup result pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_hasResolved     = 0x1430; // hasResolved flag
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_resolvedPtr     = 0x1420; // resolved shared_ptr ptr
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_resolvedCtrl    = 0x1428; // resolved shared_ptr ctrl
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_materialInst    = 0x1650; // material instance pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_fogAlphaVec4    = 0x1440; // fogAlpha vec4 (overlaps modelMat)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_itemEmitBase    = 0xEA8;  // item emit staging base
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_kindMask        = 0x1130; // kind mask
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_itemIndex       = 0x1140; // item index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_startIndex      = 0x11BC; // start index (u16)
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_shaderBinding   = 0x12E0; // shader binding block
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_UVscrollOut     = 0x1390; // UV scroll output
constexpr std::ptrdiff_t kFrame_66ea3d0_c14_poolPush        = 0x15D0; // pool push u16

// Data references
constexpr uintptr_t kData_EEC8060      = 0xEEC8060; // 1.0f
constexpr uintptr_t kData_EFD32F0      = 0xEFD32F0; // 0.0078125
constexpr uintptr_t kData_F0A4080      = 0xF0A4080; // {-0,-0,-0,-0}
constexpr uintptr_t kData_EFC13A4      = 0xEFC13A4; // 8.0f
constexpr uintptr_t kData_F0B8740      = 0xF0B8740; // {8,8,0,0}
constexpr uintptr_t kData_1233E1B0     = 0x1233E1B0; // feature flag manager

// Callees (lift set, forward declared)
void sub_e86b370(void* outClonedRec, void* passRecord);
void sub_678d170(void* vec, void* count);
void sub_eec59f0(void* mutex);
void sub_bc090b0(void* out, void* valuePtr, void* keyPair);
void sub_678d3f0(void* vec, void* vecBase);
void sub_eec5a10(void* mutex);
void sub_aa6580(void* dst, void* srcA, void* srcB);
void sub_678c4c0(void* drawlist, void* ctx, uint64_t K, void* materialInst);
void sub_5679db0(void* passRecord, void* slotInfo, void* valueInfo);
void sub_67a75d0(void* staging);
void sub_678f640(void* model, void* desc, void* unk, void* drawlist);
void sub_67a8030(void* pass, void* unk1, void* unk2, void* unk3);
void sub_67a8720(void* pass);
void sub_67e1840(void* model);
void sub_67e23f0(void* drawlist);
void sub_673cc80(void* out, void* desc, uint8_t v, int64_t unk);
void sub_678e1d0(void* drawlist, void* desc, void* unk1, void* unk2);
void sub_678e420(void* model, void* unk1, void* unk2, void* unk3);
void sub_67a7830(void* pass, void* unk1, void* unk2, void* unk3);
void sub_67e1660(void* model);
void sub_678ef40(void* model, void* desc, void* unk1, void* unk2);
void sub_678dce0(void* model, void* unk1, void* unk2, void* unk3);
void sub_5aba5c0(void* pool);
void sub_1ef6f90(void* pool, void* index);
void sub_6760a80(void* pool, void* item);
void sub_eec6ec0(void* pool, void* kindMask);
void sub_5aba6d0(void* pool, void* kindMask);
void sub_675fb30(void* pool, void* item);
void sub_675f3b0(void* pool, void* item);
void sub_6760710(void* pool, void* item, void* src);
void sub_1770a70(void* pool, void* src);
void sub_6760e60(void* pool);
void sub_678d690(void* framePass, void* model);
void sub_678e020(void* model);
void sub_e935700(void* ptr);

// Boundary callees (via boundary namespace)
namespace boundary {
    void sub_66f82bb(void* guard);        // Large block guard
    void sub_66f84b0(void* guard);        // Tag validation
    void sub_66f862c(void* guard);        // Tag validation
    void sub_66f9210(void* guard);        // Size overflow
    void sub_66f8fb0(void* guard);        // Lock failure
    void sub_66f8fbb(void* guard);        // Recursion limit
}

// Chunk state for 0x66f2820..0x66f38e0 (body_c_prologue_pass1)
struct ChunkState_66ea3d0_c14 {
    uintptr_t r12; // desc (ChunkGeometryDescription*)
    uintptr_t r13; // builder (FrameBuilder*)
    uintptr_t rbx; // ctx+0x48
    uintptr_t r14; // ctx+0x30
    uintptr_t r15; // ctx+0x40
    uintptr_t rsi; // *ctx (owner)
    uintptr_t rbp; // frame base
    uintptr_t rdi; // drawlist / scratch
    uintptr_t r8;  // scratch
    uintptr_t r9;  // scratch
    uintptr_t rcx; // scratch
    uintptr_t rdx; // scratch
    // XMM state (xmm6-xmm15 at rbp+0x16E0)
    // xmm7=xmm10=1.0f, xmm8=xmm11={0,0.0078125}, xmm9={-0}, xmm13=8.0f, xmm14={8,8,0,0}
    // We track key XMM values as needed
    float xmm7_1;      // 1.0f
    float xmm10_1;     // 1.0f
    double xmm8_0078;  // 0.0078125
    double xmm11_0078; // 0.0078125
    // xmm9 = {-0,-0,-0,-0} (sign mask)
    float xmm13_8;     // 8.0f
    // xmm14 = {8,8,0,0}
};

// Successor RVAs
constexpr uintptr_t kNext_66ea3d0_c14_body_c_item_emit = 0x66F38E0; // Next chunk: body_c_item_emit_loop
constexpr uintptr_t kExit_66ea3d0_c14_phase7             = 0x66F6E3B; // Phase 7 exit (from K==10 fast path)

// Layout assertions
static_assert(sizeof(ChunkState_66ea3d0_c14) > 0, "ChunkState_66ea3d0_c14 must be non-empty");

} // namespace native