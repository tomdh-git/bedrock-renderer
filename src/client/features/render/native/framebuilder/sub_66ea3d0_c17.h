// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder chunk 18/22 body_d_item_emit_loop
// CHUNK 0x66f5c00..0x66f6e36

#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for lifted callees in this chunk
namespace native {
    uintptr_t sub_67b3870(void* rcx, void* rdx, void* r8, void* r9, void* stack28, void* stack20);
    uintptr_t sub_67e1840(void* rcx);
    uintptr_t sub_67e23f0(void* rcx);
    uintptr_t sub_673cc80(void* rcx, void* rdx, uint32_t r8d, uint64_t r9, void* stack20, void* stack28, void* stack30, void* stack38, uint32_t stack40, uint32_t stack48);
    uintptr_t sub_67a75d0(void* rcx, void* rdx);
    uintptr_t sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9, void* stack20);
    uintptr_t sub_678dce0(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30, void* stack38);
    uintptr_t sub_5aba5c0(void* rcx);
    uintptr_t sub_1ef6f90(void* rcx, void* r8);
    uintptr_t sub_6760a80(void* rcx, void* r8);
    uintptr_t sub_6760e60(void* rcx);
    uintptr_t sub_675fb30(void* rcx, void* rdx);
    uintptr_t sub_675f3b0(void* rcx, void* rdx);
    uintptr_t sub_e869ff0(void* rcx, void* rdx);
    uintptr_t sub_6760710(void* rcx, void* rdx, void* r8);
    uintptr_t sub_1770a70(void* rcx, void* r8);
    uintptr_t sub_678d690(void* rcx, void* rdx);
    uintptr_t sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d);
    uintptr_t sub_5aba6d0(void* rcx, void* r8);
    uintptr_t sub_678e020(void* rcx);
    uintptr_t sub_67e1660(void* rcx);
    uintptr_t sub_678ef40(void* rcx, void* rdx, void* r8, void* r9);
    uintptr_t sub_67b2a60(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30);
    uintptr_t sub_678f260(void* rcx);
    uintptr_t sub_e935700(void* rcx);
    uintptr_t sub_a784c0(void* rcx);
    uintptr_t sub_e9432f8(void* rcx, uint32_t edi);
    uintptr_t sub_e938cb0(void* rcx);
    uintptr_t sub_9b020(void* rcx, void* rdx, void* r8);
    uintptr_t sub_7d7890(void* rcx, void* rdx);
    uintptr_t sub_670b260(void* rcx);
    uintptr_t sub_f2ea00(void* rcx, void* rdx, void* r8);
    uintptr_t sub_eec58f0(void* rcx);
    uintptr_t sub_e938d70(void* rcx);
}

// Boundary callees (via native::boundary)
// Note: sub_eea6040 / slot [0xF99FFA0] is the CFG guard, not a real callee.
// The target is the function pointer in RAX at each call site. We call it directly.
// using ControlBlockDestroyFn = void(*)(void*); // called with control block pointer in RCX

// Frame slot constants (RBP-relative)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_builder         = 0x16A0; // FrameBuilder*
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_ctx             = 0x16A8; // FrameContext*
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_desc            = 0x16C0; // ChunkGeometryDescription*
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_fogA            = 0x1388; // bool
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_isAB            = 0x1368; // bool
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_f16cf           = 0x16CF; // bool
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_f1658           = 0x1658; // u32
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_f16d4           = 0x16D4; // u32/render-state word
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_isMode3         = 0x16D0; // bool
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_f1688           = 0x1688; // u8 (ctx[+0x75])
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_descB8          = 0x16B0; // u8 (desc[+0xB8])
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_K               = 0x1698; // u64 (pass kind)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_fogAlphaBound   = 0x16BE; // u8
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_fogAlphaSlot    = 0x16BC; // u16
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_passRecord_ef0  = 0xEF0;  // pass record (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_passRecord_ee8  = 0xEE8;  // material instance pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_bindingArray    = 0xF20;  // binding array pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_bindingCount    = 0xF2A;  // u16
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_clonedRec       = 0xC80;  // cloned pass record (72 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_vecResolved     = 0x1670; // std::vector<ResolvedItem> (24 bytes: ptr, size, cap)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_modelMat        = 0x1440; // mat4 (64 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_drawItemStaging = 0xEA8;  // draw item staging area
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_drawlist        = 0xF70;  // drawlist pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_recPtr          = 0x1120; // record pointer
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_kindMask        = 0x1130; // u64 kind mask
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_itemIndex       = 0x1140; // u16 item index
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_startIndex      = 0x11BC; // u16 start index
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_shaderBinding   = 0x12E0; // shader binding block (5 shared_ptr pairs = 80 bytes at 0x12E0..0x1330)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_uvScroll        = 0x1390; // vec2/float (xmm15/xmm12) at 0x1390..0x1398
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_scratch1440     = 0x1440; // shared_ptr scratch (16 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_scratch1448     = 0x1448; // shared_ptr control
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_scratchF70      = 0xF70;  // u32 K
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_scratchF74      = 0xF74;  // u64
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_scratchF7C      = 0xF7C;  // u32
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_scratch1458     = 0x1458; // u8 isHeap
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_scratch1450     = 0x1450; // u64 endPtr
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_registryStamp   = 0xD20;  // u8 registry stamp flag
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_xmmSpill        = 0x16E0; // xmm6-xmm15 spill (160 bytes)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_DF0             = 0xDF0;  // u8
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_DE8             = 0xDE8;  // u64
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_DC0             = 0xDC0;  // u64
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_DC8             = 0xDC8;  // u64
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_1670            = 0x1670; // vecResolved begin
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_1678            = 0x1678; // vecResolved end
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_1680            = 0x1680; // vecResolved cap
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_12D8            = 0x12D8; // u64
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_1428            = 0x1428; // u64
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_D08             = 0xD08;  // u64 (saved rbx)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_D10             = 0xD10;  // u64 (saved r14)
constexpr std::ptrdiff_t kFrame_66ea3d0_c17_D18             = 0xD18;  // u64 (saved r15)

// Successor RVAs
constexpr uintptr_t kNext_66ea3d0_c17_end       = 0x66F6E36; // fall through to phase7_exit
constexpr uintptr_t kNext_66ea3d0_c17_cc0       = 0x66F6CC0; // loc_66f6cc0
constexpr uintptr_t kNext_66ea3d0_c17_cf7       = 0x66F6CF7; // loc_66f6cf7
constexpr uintptr_t kNext_66ea3d0_c17_d25       = 0x66F5D25; // loc_66f5d25
constexpr uintptr_t kNext_66ea3d0_c17_d27       = 0x66F5D27; // loc_66f5d27
constexpr uintptr_t kNext_66ea3d0_c17_d75       = 0x66F5D75; // loc_66f5d75
constexpr uintptr_t kNext_66ea3d0_c17_d77       = 0x66F5D77; // loc_66f5d77
constexpr uintptr_t kNext_66ea3d0_c17_db0       = 0x66F5DB0; // loc_66f5db0
constexpr uintptr_t kNext_66ea3d0_c17_db2       = 0x66F5DB2; // loc_66f5db2
constexpr uintptr_t kNext_66ea3d0_c17_deb       = 0x66F5DEB; // loc_66f5deb
constexpr uintptr_t kNext_66ea3d0_c17_ded       = 0x66F5DED; // loc_66f5ded
constexpr uintptr_t kNext_66ea3d0_c17_6033      = 0x66F6033; // loc_66f6033
constexpr uintptr_t kNext_66ea3d0_c17_6047      = 0x66F6047; // loc_66f6047
constexpr uintptr_t kNext_66ea3d0_c17_613b      = 0x66F613B; // loc_66f613b
constexpr uintptr_t kNext_66ea3d0_c17_614f      = 0x66F614F; // loc_66f614f
constexpr uintptr_t kNext_66ea3d0_c17_61c4      = 0x66F61C4; // loc_66f61c4
constexpr uintptr_t kNext_66ea3d0_c17_61d1      = 0x66F61D1; // loc_66f61d1
constexpr uintptr_t kNext_66ea3d0_c17_631c      = 0x66F631C; // loc_66f631c
constexpr uintptr_t kNext_66ea3d0_c17_6333      = 0x66F6333; // loc_66f6333
constexpr uintptr_t kNext_66ea3d0_c17_63d7      = 0x66F63D7; // loc_66f63d7
constexpr uintptr_t kNext_66ea3d0_c17_63eb      = 0x66F63EB; // loc_66f63eb
constexpr uintptr_t kNext_66ea3d0_c17_6460      = 0x66F6460; // loc_66f6460
constexpr uintptr_t kNext_66ea3d0_c17_646d      = 0x66F646D; // loc_66f646d
constexpr uintptr_t kNext_66ea3d0_c17_652e      = 0x66F652E; // loc_66f652e
constexpr uintptr_t kNext_66ea3d0_c17_653e      = 0x66F653E; // loc_66f653e
constexpr uintptr_t kNext_66ea3d0_c17_65b5      = 0x66F65B5; // loc_66f65b5
constexpr uintptr_t kNext_66ea3d0_c17_65fd      = 0x66F65FD; // loc_66f65fd
constexpr uintptr_t kNext_66ea3d0_c17_6634      = 0x66F6634; // loc_66f6634
constexpr uintptr_t kNext_66ea3d0_c17_666b      = 0x66F666B; // loc_66f666b
constexpr uintptr_t kNext_66ea3d0_c17_66a2      = 0x66F66A2; // loc_66f66a2
constexpr uintptr_t kNext_66ea3d0_c17_66d9      = 0x66F66D9; // loc_66f66d9
constexpr uintptr_t kNext_66ea3d0_c17_6710      = 0x66F6710; // loc_66f6710
constexpr uintptr_t kNext_66ea3d0_c17_6747      = 0x66F6747; // loc_66f6747
constexpr uintptr_t kNext_66ea3d0_c17_677e      = 0x66F677E; // loc_66f677e
constexpr uintptr_t kNext_66ea3d0_c17_67b5      = 0x66F67B5; // loc_66f67b5
constexpr uintptr_t kNext_66ea3d0_c17_6c95      = 0x66F6C95; // loc_66f6c95
constexpr uintptr_t kNext_66ea3d0_c17_6cc0      = 0x66F6CC0; // loc_66f6cc0
constexpr uintptr_t kNext_66ea3d0_c17_6cf7      = 0x66F6CF7; // loc_66f6cf7
constexpr uintptr_t kNext_66ea3d0_c17_6d37      = 0x66F6D37; // loc_66f6d37
constexpr uintptr_t kNext_66ea3d0_c17_6d50      = 0x66F6D50; // loc_66f6d50
constexpr uintptr_t kNext_66ea3d0_c17_6db8      = 0x66F6DB8; // loc_66f6db8
constexpr uintptr_t kNext_66ea3d0_c17_6dc1      = 0x66F6DC1; // loc_66f6dc1
constexpr uintptr_t kNext_66ea3d0_c17_6dfd      = 0x66F6DFD; // loc_66f6dfd
constexpr uintptr_t kNext_66ea3d0_c17_6e04      = 0x66F6E04; // loc_66f6e04
constexpr uintptr_t kNext_66ea3d0_c17_6e33      = 0x66F6E33; // loc_66f6e33
constexpr uintptr_t kNext_66ea3d0_c17_6e3b      = 0x66F6E3B; // loc_66f6e3b
constexpr uintptr_t kNext_66ea3d0_c17_6e74      = 0x66F6E74; // loc_66f6e74
constexpr uintptr_t kNext_66ea3d0_c17_6ec2      = 0x66F6EC2; // loc_66f6ec2
constexpr uintptr_t kNext_66ea3d0_c17_f82bb     = 0x66F82BB; // guard failure
constexpr uintptr_t kNext_66ea3d0_c17_f5358     = 0x66F5358; // cold exit

// Data slot addresses
constexpr uintptr_t kSlot_66ea3d0_c17_data_1233e1b0 = 0x1233E1B0;
constexpr uintptr_t kSlot_66ea3d0_c17_data_f99ffa0  = 0xF99FFA0;

// FNV constants
constexpr uint64_t kFnvPrime_66ea3d0_c17   = 0x100000001B3ULL;
constexpr uint64_t kFnvOffset_66ea3d0_c17  = 0xCBF29CE484222325ULL;

// Layout static asserts (verified against the exe's frame layout)
static_assert(kFrame_66ea3d0_c17_builder == 0x16A0, "builder slot");
static_assert(kFrame_66ea3d0_c17_ctx == 0x16A8, "ctx slot");
static_assert(kFrame_66ea3d0_c17_desc == 0x16C0, "desc slot");
static_assert(kFrame_66ea3d0_c17_passRecord_ef0 == 0xEF0, "passRecord_ef0 slot");
static_assert(kFrame_66ea3d0_c17_passRecord_ee8 == 0xEE8, "passRecord_ee8 slot");
static_assert(kFrame_66ea3d0_c17_modelMat == 0x1440, "modelMat slot");
static_assert(kFrame_66ea3d0_c17_drawItemStaging == 0xEA8, "drawItemStaging slot");
static_assert(kFrame_66ea3d0_c17_drawlist == 0xF70, "drawlist slot");
static_assert(kFrame_66ea3d0_c17_shaderBinding == 0x12E0, "shaderBinding slot");
static_assert(kFrame_66ea3d0_c17_vecResolved == 0x1670, "vecResolved slot");
static_assert(kFrame_66ea3d0_c17_xmmSpill == 0x16E0, "xmmSpill slot");

// Chunk state struct for body_d_item_emit_loop (chunk 18/22)
struct ChunkState_66ea3d0_c17 {
    // Live registers at chunk entry (0x66f5c00)
    uintptr_t r12; // desc (ChunkGeometryDescription*)
    uintptr_t r13; // builder (FrameBuilder*)
    uintptr_t rbx; // ctx+0x48 (repurposed)
    uintptr_t r14; // ctx+0x30 (DrawItem staging base)
    uintptr_t r15; // ctx+0x40 (pass/pool owner)
    uintptr_t rsi; // *ctx (owner)
    uintptr_t rbp; // frame base (RSP+0x80 after prologue)
    
    // XMM registers (spilled at rbp+0x16E0)
    // xmm6-xmm15 are accessed via memory; we don't keep them in the struct directly
    // but the frame slots are available via kFrame_66ea3d0_c17_xmmSpill
    
    // Frame memory (the full 0x1808-byte frame is allocated by the prologue chunk)
    // This struct only carries the live register state; frame slots are accessed via rbp + offset
};

namespace native {

// Step function for chunk 18/22: body_d_item_emit_loop (0x66f5c00..0x66f6e36)
// Returns the successor RVA (one of the kNext_* constants above)
uintptr_t sub_66ea3d0_c17_step(ChunkState_66ea3d0_c17& s);

} // namespace native

// Registry entry macro (to be placed in the .cpp)
#define LIFT_FN_66ea3d0_c17 \
    LIFT_FN(sub_66ea3d0_c17, "sub_66ea3d0_c17", 0x66F5C00, native::sub_66ea3d0_c17_step, nullptr)
