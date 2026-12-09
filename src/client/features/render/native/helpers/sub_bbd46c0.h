#pragma once
// LIFT 0xbbd46c0 size 0x2e89 1.26.62.01 sub_bbd46c0

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

namespace native {

// Frame layout constants (offsets from rbp after prologue 0xbbd46c0..0xbbd46e9)
// rbp = entry_rsp - 0x458; local frame [rbp-0x80 .. rbp+0x410] = 0x490 bytes
// Saved GPR image at [rbp+0x418 .. rbp+0x458]; xmm6/xmm7 at [rbp+0x3F0], [rbp+0x400]
struct Sub_bbd46c0_FrameOffsets {
    // Negative local (below rbp)
    static constexpr std::ptrdiff_t FR_TMP_OUT_PTR = -0x58;        // [rbp-0x58] temporary output pointer

    // Scratch slots
    static constexpr std::ptrdiff_t FR_SCRATCH_48  = 0x48;
    static constexpr std::ptrdiff_t FR_SCRATCH_50  = 0x50;
    static constexpr std::ptrdiff_t FR_SCRATCH_58  = 0x58;
    static constexpr std::ptrdiff_t FR_SCRATCH_60  = 0x60;
    static constexpr std::ptrdiff_t FR_SCRATCH_68  = 0x68;
    static constexpr std::ptrdiff_t FR_SCRATCH_70  = 0x70;
    static constexpr std::ptrdiff_t FR_SCRATCH_B0  = 0xB0;
    static constexpr std::ptrdiff_t FR_SCRATCH_C0  = 0xC0;
    static constexpr std::ptrdiff_t FR_SCRATCH_D0  = 0xD0;
    static constexpr std::ptrdiff_t FR_SCRATCH_D8  = 0xD8;  // receives r13 (a2+0xE0)

    // Shader define/key array: 5 entries of 0x20 bytes at [rbp+0xE0..0x17F]
    //   +0x00: name ptr, +0x08: name len, +0x10: value ptr, +0x18: value len
    static constexpr std::ptrdiff_t FR_KEY_ARRAY     = 0xE0;
    static constexpr std::ptrdiff_t FR_KEY_STRIDE    = 0x20;
    static constexpr std::ptrdiff_t FR_KEY_COUNT     = 0x180;  // element count (qword at [rbp+0x180])

    // Argument spills
    static constexpr std::ptrdiff_t FR_A1_SPILL      = 0x1A8;  // a1 (rdx at entry)
    static constexpr std::ptrdiff_t FR_FLAG_1A4      = 0x1A4;  // byte flag set to 1
    static constexpr std::ptrdiff_t FR_STR_SRC_PTR   = 0x1B0;  // pointer used as string/object source
    // Scratch record at 0x1B8..0x1D0
    static constexpr std::ptrdiff_t FR_SCRATCH_1B8   = 0x1B8;  // dword
    static constexpr std::ptrdiff_t FR_SCRATCH_1BA   = 0x1BA;  // byte
    static constexpr std::ptrdiff_t FR_SCRATCH_1BC   = 0x1BC;  // float
    static constexpr std::ptrdiff_t FR_SCRATCH_1C0   = 0x1C0;  // qword
    static constexpr std::ptrdiff_t FR_SCRATCH_1C8   = 0x1C8;  // qword
    static constexpr std::ptrdiff_t FR_SCRATCH_1D0   = 0x1D0;  // qword

    // Scratch triple at 0x230..0x248
    static constexpr std::ptrdiff_t FR_SCRATCH_230   = 0x230;  // pointer
    static constexpr std::ptrdiff_t FR_SCRATCH_240   = 0x240;  // 0xA
    static constexpr std::ptrdiff_t FR_SCRATCH_248   = 0x248;  // 0xF

    // String/span metadata pairs
    static constexpr std::ptrdiff_t FR_STR_META_268  = 0x268;
    static constexpr std::ptrdiff_t FR_STR_META_272  = 0x272;
    static constexpr std::ptrdiff_t FR_STR_META_278  = 0x278;
    static constexpr std::ptrdiff_t FR_STR_META_282  = 0x282;

    // Saved rdi at 0x2B0; lock-guard pair at 0x310/0x318; scratch at 0x300..
    static constexpr std::ptrdiff_t FR_RDI_2B0       = 0x2B0;
    static constexpr std::ptrdiff_t FR_A0_SPILL      = 0x308;  // a0 (rcx at entry, out pointer)
    static constexpr std::ptrdiff_t FR_LOCK_GUARD_1  = 0x310;
    static constexpr std::ptrdiff_t FR_LOCK_GUARD_2  = 0x318;
    static constexpr std::ptrdiff_t FR_SCRATCH_320   = 0x320;  // 0xB
    static constexpr std::ptrdiff_t FR_SCRATCH_328   = 0x328;  // 0xF
    static constexpr std::ptrdiff_t FR_SCRATCH_330   = 0x330;  // qword

    // Byte flag at 0x388
    static constexpr std::ptrdiff_t FR_BYTE_388      = 0x388;

    // String/span pointers at 0x398..
    static constexpr std::ptrdiff_t FR_STR_PTR       = 0x398;  // rdi+0xF0
    static constexpr std::ptrdiff_t FR_HASH_ACC      = 0x3A0;  // FNV hash accumulator
    static constexpr std::ptrdiff_t FR_HASH_BYTE     = 0x3A8;  // byte from hash (read individually ..0x3AF)

    // Scratch at 0x3BC..
    static constexpr std::ptrdiff_t FR_DWORD_3BC     = 0x3BC;
    static constexpr std::ptrdiff_t FR_BYTE_3CF      = 0x3CF;
    static constexpr std::ptrdiff_t FR_QWORD_3D0     = 0x3D0;
    static constexpr std::ptrdiff_t FR_BYTE_3D2      = 0x3D2;
    static constexpr std::ptrdiff_t FR_QWORD_3D8     = 0x3D8;
    static constexpr std::ptrdiff_t FR_A2_SPILL      = 0x3C0;  // a2 spill [rbp+0x3C0]

    // Prologue marker / saved XMM
    static constexpr std::ptrdiff_t FR_MARKER        = 0x3E8;  // -2
    static constexpr std::ptrdiff_t FR_SAVED_XMM6    = 0x3F0;
    static constexpr std::ptrdiff_t FR_SAVED_XMM7    = 0x400;

    // Saved GPR image (relative to rbp)
    static constexpr std::ptrdiff_t FR_SAVED_RBX     = 0x418;
    static constexpr std::ptrdiff_t FR_SAVED_RDI     = 0x420;
    static constexpr std::ptrdiff_t FR_SAVED_RSI     = 0x428;
    static constexpr std::ptrdiff_t FR_SAVED_R12     = 0x430;
    static constexpr std::ptrdiff_t FR_SAVED_R13     = 0x438;
    static constexpr std::ptrdiff_t FR_SAVED_R14     = 0x440;
    static constexpr std::ptrdiff_t FR_SAVED_R15     = 0x448;
    static constexpr std::ptrdiff_t FR_SAVED_RBP     = 0x450;
};

// Layout assertions for critical offsets
static_assert(Sub_bbd46c0_FrameOffsets::FR_KEY_ARRAY == 0xE0, "FR_KEY_ARRAY offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_KEY_STRIDE == 0x20, "FR_KEY_STRIDE");
static_assert(Sub_bbd46c0_FrameOffsets::FR_KEY_COUNT == 0x180, "FR_KEY_COUNT offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_A0_SPILL == 0x308, "FR_A0_SPILL offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_A1_SPILL == 0x1A8, "FR_A1_SPILL offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_MARKER == 0x3E8, "FR_MARKER offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_SAVED_XMM6 == 0x3F0, "FR_SAVED_XMM6 offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_SAVED_XMM7 == 0x400, "FR_SAVED_XMM7 offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_SAVED_RBP == 0x450, "FR_SAVED_RBP offset");
static_assert(Sub_bbd46c0_FrameOffsets::FR_A2_SPILL == 0x3C0, "FR_A2_SPILL offset");

// Backward-compatible top-level constants for existing .cpp body (match old chunk_c00.h names)
static constexpr std::size_t kSlotTmpOutPtr   = Sub_bbd46c0_FrameOffsets::FR_TMP_OUT_PTR;
static constexpr std::size_t kSlotKeyArray    = Sub_bbd46c0_FrameOffsets::FR_KEY_ARRAY;
static constexpr std::size_t kSlotKeyStride   = Sub_bbd46c0_FrameOffsets::FR_KEY_STRIDE;
static constexpr std::size_t kSlotKeyCount    = Sub_bbd46c0_FrameOffsets::FR_KEY_COUNT;
static constexpr std::size_t kSlotA1Spill     = Sub_bbd46c0_FrameOffsets::FR_A1_SPILL;
static constexpr std::size_t kSlotA0Spill     = Sub_bbd46c0_FrameOffsets::FR_A0_SPILL;
static constexpr std::size_t kSlotA2Spill     = Sub_bbd46c0_FrameOffsets::FR_A2_SPILL;
static constexpr std::size_t kSlotFlag1A4     = Sub_bbd46c0_FrameOffsets::FR_FLAG_1A4;
static constexpr std::size_t kSlotStrPtr      = Sub_bbd46c0_FrameOffsets::FR_STR_PTR;
static constexpr std::size_t kSlotHashState   = Sub_bbd46c0_FrameOffsets::FR_HASH_ACC;
static constexpr std::size_t kSlotHashByte    = Sub_bbd46c0_FrameOffsets::FR_HASH_BYTE;
static constexpr std::size_t kSlot3BC         = Sub_bbd46c0_FrameOffsets::FR_DWORD_3BC;
static constexpr std::size_t kSlot3CF         = Sub_bbd46c0_FrameOffsets::FR_BYTE_3CF;
static constexpr std::size_t kSlot3D0         = Sub_bbd46c0_FrameOffsets::FR_QWORD_3D0;
static constexpr std::size_t kSlot3D2         = Sub_bbd46c0_FrameOffsets::FR_BYTE_3D2;
static constexpr std::size_t kSlot3D8         = Sub_bbd46c0_FrameOffsets::FR_QWORD_3D8;
static constexpr std::size_t kSlotScratch230  = Sub_bbd46c0_FrameOffsets::FR_SCRATCH_230;
static constexpr std::size_t kSlotScratch2E0  = Sub_bbd46c0_FrameOffsets::FR_SCRATCH_1C0; // approx
static constexpr std::size_t kSavedMarker     = Sub_bbd46c0_FrameOffsets::FR_MARKER;
static constexpr std::size_t kSavedXmm7       = Sub_bbd46c0_FrameOffsets::FR_SAVED_XMM7;
static constexpr std::size_t kSavedXmm6       = Sub_bbd46c0_FrameOffsets::FR_SAVED_XMM6;

// Global data addresses (RVAs, accessed via native::imageBase() + rva)
static constexpr uint32_t kGlobalF7C86B5   = 0xF7C86B5;
static constexpr uint32_t kGlobalF7C86BD   = 0xF7C86BD;
static constexpr uint32_t kGlobal1232E708  = 0x1232E708;
static constexpr uint32_t kGlobalF51E3D7   = 0xF51E3D7;
static constexpr uint32_t kGlobalF7CB19C   = 0xF7CB19C;
static constexpr uint32_t kGlobalF7CB18D   = 0xF7CB18D;
static constexpr uint32_t kGlobal1233E1A8  = 0x1233E1A8;
static constexpr uint32_t kGlobalF99FFA0   = 0xF99FFA0;   // data slot -> sub_eea6040 (indirect call guard)
static constexpr uint32_t kGlobalF52CF6A   = 0xF52CF6A;
static constexpr uint32_t kGlobalF5F4D16   = 0xF5F4D16;
static constexpr uint32_t kGlobalF5F4CFF   = 0xF5F4CFF;
static constexpr uint32_t kGlobalF531E40   = 0xF531E40;
static constexpr uint32_t kGlobalF598D3A   = 0xF598D3A;
static constexpr uint32_t kGlobalF557304   = 0xF557304;
static constexpr uint32_t kGlobalF5BAC48   = 0xF5BAC48;
static constexpr uint32_t kGlobalF7C8894   = 0xF7C8894;   // "MULTI_COLOR_TINT" (xmm6 constant)
static constexpr uint32_t kGlobalF5A9E64   = 0xF5A9E64;
static constexpr uint32_t kGlobalF7CA278   = 0xF7CA278;
static constexpr uint32_t kGlobalF549139   = 0xF549139;
static constexpr uint32_t kGlobalF563B37   = 0xF563B37;
static constexpr uint32_t kGlobalF7CA28E   = 0xF7CA28E;
static constexpr uint32_t kGlobalF54914C   = 0xF54914C;
static constexpr uint32_t kGlobalF51FE15   = 0xF51FE15;
static constexpr uint32_t kGlobalF51FE6C   = 0xF51FE6C;
static constexpr uint32_t kGlobalF53A332   = 0xF53A332;
static constexpr uint32_t kGlobalF5B7E07   = 0xF5B7E07;
static constexpr uint32_t kGlobal1233E1B0  = 0x1233E1B0;
static constexpr uint32_t kGlobal129CA5E0  = 0x129CA5E0;
static constexpr uint32_t kGlobal128767C8  = 0x128767C8;
static constexpr uint32_t kGlobal128C4FD0  = 0x128C4FD0;
static constexpr uint32_t kGlobal128C5030  = 0x128C5030;
static constexpr uint32_t kGlobal128C5038  = 0x128C5038;
static constexpr uint32_t kGlobal12ADF300  = 0x12ADF300;
static constexpr uint32_t kGlobal12ADF308  = 0x12ADF308;
static constexpr uint32_t kGlobalF09AA70   = 0xF09AA70;
static constexpr uint32_t kGlobalF536651   = 0xF536651;
static constexpr uint32_t kGlobalF536667   = 0xF536667;
static constexpr uint32_t kGlobalF536687   = 0xF536687;
static constexpr uint32_t kGlobalF5366A7   = 0xF5366A7;
static constexpr uint32_t kGlobalF5366C6   = 0xF5366C6;

// Unresolved callees (in neither native_functions.tsv nor native_boundary.tsv)
static constexpr uint32_t kGlobalE93BF00   = 0xE93BF00;  // UNRESOLVED
static constexpr uint32_t kGlobalEEC7570   = 0xEEC7570;  // UNRESOLVED
static constexpr uint32_t kGlobalE943178   = 0xE943178;  // UNRESOLVED
static constexpr uint32_t kGlobalE94319C   = 0xE94319C;  // UNRESOLVED
static constexpr uint32_t kGlobal16F1A20   = 0x16F1A20;  // UNRESOLVED

// Boundary callees
static constexpr uint32_t kGlobalE935700   = 0xE935700;  // boundary (os)
static constexpr uint32_t kGlobal9D6D0     = 0x9D6D0;    // boundary (stl)
static constexpr uint32_t kGlobal58F330    = 0x58F330;   // boundary (stl)
static constexpr uint32_t kGlobal82BE0     = 0x82BE0;    // boundary (stl)
static constexpr uint32_t kGlobal9BC830    = 0x9BC830;   // boundary (alloc)
static constexpr uint32_t kGlobalE935740   = 0xE935740;  // boundary (os)
static constexpr uint32_t kGlobalE938CB0   = 0xE938CB0;  // boundary (os)
static constexpr uint32_t kGlobalE938D70   = 0xE938D70;  // boundary (os)
static constexpr uint32_t kGlobal79580     = 0x79580;    // boundary (stl)
static constexpr uint32_t kGlobal73150     = 0x73150;    // boundary (stl)
static constexpr uint32_t kGlobal75720     = 0x75720;    // boundary (stl)
static constexpr uint32_t kGlobalEEC5A00   = 0xEEC5A00;  // boundary (stl)

// Lift-set callees
static constexpr uint32_t kGlobalEEC6EC0   = 0xEEC6EC0;  // lift
static constexpr uint32_t kGlobalEEC6EB0   = 0xEEC6EB0;  // lift
static constexpr uint32_t kGlobalEEC5A10   = 0xEEC5A10;  // lift
static constexpr uint32_t kGlobalEEC59F0   = 0xEEC59F0;  // lift
static constexpr uint32_t kGlobal3B2020    = 0x3B2020;   // lift
static constexpr uint32_t kGlobal567D280   = 0x567D280;  // lift
static constexpr uint32_t kGlobal567CF50   = 0x567CF50;  // lift
static constexpr uint32_t kGlobal567D9F0   = 0x567D9F0;  // lift
static constexpr uint32_t kGlobal567DBB0   = 0x567DBB0;  // lift
static constexpr uint32_t kGlobal567E2B0   = 0x567E2B0;  // lift
static constexpr uint32_t kGlobal9B020     = 0x9B020;    // lift
static constexpr uint32_t kGlobalBCBF730   = 0xBCBF730;  // lift
static constexpr uint32_t kGlobalE86B370   = 0xE86B370;  // lift
static constexpr uint32_t kGlobal5679DB0   = 0x5679DB0;  // lift
static constexpr uint32_t kGlobalE869FF0   = 0xE869FF0;  // lift
static constexpr uint32_t kGlobal7E6D0     = 0x7E6D0;    // lift
static constexpr uint32_t kGlobal66A0EC0   = 0x66A0EC0;  // lift
static constexpr uint32_t kGlobalBCABA00   = 0xBCABA00;  // lift
static constexpr uint32_t kGlobal567DB00   = 0x567DB00;  // lift

// FNV-1a constants
static constexpr uint64_t kFnvBasis        = 0xCBF29CE484222325ULL;
static constexpr uint64_t kFnvPrime        = 0x100000001B3ULL;

// Forward declarations for callees (lift set)
extern "C" void sub_358c40(void* a, void* b);
extern "C" void sub_9b020(void* a, void* b, void* c);
extern "C" void sub_5679db0(void* a, void* b, void* c);
extern "C" void sub_567cf50(void* a, void* b);
extern "C" void sub_567d280(void* a, void* b, void* c);
extern "C" void sub_567d9f0(void* a, void* b);
extern "C" void sub_567db00(void* a);
extern "C" void sub_567dbb0(void* a, void* b, void* c, void* d);
extern "C" void sub_567e2b0(void* a, void* b);
extern "C" void sub_82be0(void* a);
extern "C" void sub_9d6d0(void* a, uint64_t b, void* c, void* d);
extern "C" void sub_bcaba00(void* a, void* b, void* c, void* d);
extern "C" void sub_bcbf730(void* a, void* b, void* c);
extern "C" void sub_e86b370(void* a, void* b, void* c);
extern "C" void sub_eec59f0(void* a);
extern "C" void sub_58f330(void* a);
extern "C" void sub_eec6eb0(void* a, void* b, uint64_t c);
extern "C" void sub_eec6ec0(void* a, void* b, uint64_t c);
extern "C" void sub_eec5a10(void* a);
extern "C" void sub_9bc830(uint64_t a);
extern "C" void sub_e935700(void* a, uint64_t b);
extern "C" void sub_3b2020(uint64_t a);
extern "C" void sub_e869ff0(uint64_t a, uint64_t b);
extern "C" void sub_7e6d0(uint64_t a);
extern "C" void sub_66a0ec0(uint64_t a, uint64_t b, uint64_t c, uint64_t d);

// Unresolved callees (forward-declared; called via imageBase() + rva in source)
extern "C" void sub_e93bf00(void* a, void* b, uint64_t c, uint64_t d);
extern "C" void sub_eec7570(void* a);
extern "C" void sub_e943178(void* a);
extern "C" void sub_e94319c(void* a);
extern "C" void sub_16f1a20(uint64_t a, uint64_t b);

// Function signature: void sub_bbd46c0(void* a0, void* a1, void* a2, uint32_t a3)
// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2, R9D=a3
void sub_bbd46c0(void* a0, void* a1, void* a2, std::uint32_t a3);

} // namespace native