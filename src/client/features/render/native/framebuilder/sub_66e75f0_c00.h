// LIFT 0x66e75f0 size 0x1d0c 1.26.62.01 BlockSelectionOverlayBlockEntity extractor (Item tag 8 handler) chunk 1/2 (prologue+body)

#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Forward declarations for callees in the lift set (called via native symbol)
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_567db00(void* rcx);
void sub_675e440(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28);

// Boundary forward declarations (resolved via Sigs.json at runtime)
namespace boundary {
    void  sub_7e6d0(void* rcx);                          // 0x7E6D0
    void  sub_79580(void* rcx);                          // 0x79580 - stl
    void  sub_73150(void* rcx);                          // 0x73150 - stl
    void  sub_a40d0(void* rcx);                          // 0xA40D0
    void  sub_a45c0(void* rcx);                          // 0xA45C0
    void  sub_e86b370(void* rcx, void* rdx, void* r8);   // 0xE86B370
    void  sub_e869ff0(void* rcx);                        // 0xE869FF0
    void  sub_e938cb0(void* rcx);                        // 0xE938CB0 - os
    void  sub_e938d70(void* rcx);                        // 0xE938D70 - os
    void  sub_e938d30(void* rcx);                        // 0xE938D30
    void  sub_e935700();                                 // 0xE935700 - os
    void  sub_e935740(void* rcx);                        // 0xE935740 - os
    void  sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28); // 0xBCABA00
    void  sub_bbd7c70(void* rcx, void* rdx, void* r8);   // 0xBBD7C70
    void  sub_bbd7f70(void* rcx, void* rdx, void* r8);   // 0xBBD7F70
    void  sub_4dedd00(void* rcx, void* rdx);             // 0x4DEDD00
    void  sub_6698060(void* rcx, void* rdx);             // 0x6698060
    void  sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30); // 0x66A0F60
    void  sub_66a6470(void* rcx);                        // 0x66A6470
    void  sub_66b2b30(void* rcx);                        // 0x66B2B30
    void  sub_66e9dc0(void* rcx, void* rdx, void* r8, void* r9); // 0x66E9DC0
    void  sub_66ea020(void* rcx);                        // 0x66EA020
    void  sub_66ea1e0(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30); // 0x66EA1E0
    void  sub_67e07c0(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30, void* stack38); // 0x67E07C0
    void  sub_67e0fc0(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30, void* stack38); // 0x67E0FC0
    void  sub_6775700(void* rcx);                        // 0x6775700
    void  sub_67758c0(void* rcx, void* rdx, void* r8, void* r9, void* stack20, void* stack28, void* stack30, void* stack38); // 0x67758C0
    void  sub_6776020(void* rcx, void* rdx, void* r8, void* r9); // 0x6776020
    void  sub_56d56a0(void* rcx, void* rdx, void* r8);   // 0x56D56A0
    void  sub_56ae910(void* rcx);                        // 0x56AE910
    void  sub_5679db0(void* rcx, void* rdx);             // 0x5679DB0
    void  sub_5ab9970(void* rcx, void* rdx, void* r8);   // 0x5AB9970
    void  sub_1166e0();                                  // 0x1166E0 - crt
    void  sub_1a2800();                                  // 0x1A2800 - crt
    void  sub_17e9a0(void* rcx);                         // 0x17E9A0
    void  sub_78ed0();                                   // 0x78ED0 - crt
    void* sub_9bc830(uint64_t size);                     // 0x9BC830 - alloc
    using F99FFA0Fn = void(*)(void*);                    // 0xF99FFA0 - guard slot (target in RAX)
    extern F99FFA0Fn* f99ffa0_ptr;
    using F9A8C78Fn = void(*)(void*, void*, void*, void*, void*);
    extern F9A8C78Fn* f9a8c78_ptr;
}

// Stack frame layout constants for sub_66e75f0 (0x66e75f0) - offsets from rbp (ptrdiff_t, may be negative)
// Frame size 0x6D8, rbp = rsp + 0x80 after prologue (sub rsp,0x6D8 at 0x66e75fc)
struct Chunk1_66e75f0FrameOffsets {
    // Prologue saves
    static constexpr ptrdiff_t SLOT_NEG_60  = -0x60;   // [rbp-0x60] = [rsp+0x20] fail-slot home
    static constexpr ptrdiff_t SLOT_NEG_20  = -0x20;   // [rbp-0x20] xmm zero store
    static constexpr ptrdiff_t SLOT_NEG_10  = -0x10;   // [rbp-0x10] qword string pointer
    static constexpr ptrdiff_t SLOT_NEG_8   = -0x8;    // [rbp-0x8] qword constant
    
    // Body slots (rbp-relative)
    static constexpr ptrdiff_t SLOT_188     =  0x188;  // qword string pointer ("BlockSelectionOverlayBlockEntity")
    static constexpr ptrdiff_t SLOT_190     =  0x190;  // qword = 0x20
    static constexpr ptrdiff_t SLOT_198     =  0x198;  // qword from [rdi+0x50]
    static constexpr ptrdiff_t SLOT_1A0     =  0x1A0;  // qword from [rdi+0x58]
    static constexpr ptrdiff_t SLOT_1A8     =  0x1A8;  // qword/word for index
    static constexpr ptrdiff_t SLOT_1AA     =  0x1AA;  // byte flag
    static constexpr ptrdiff_t SLOT_1B0     =  0x1B0;  // qword
    static constexpr ptrdiff_t SLOT_1B8     =  0x1B8;  // qword
    static constexpr ptrdiff_t SLOT_1BC     =  0x1BC;  // byte
    static constexpr ptrdiff_t SLOT_1C0     =  0x1C0;  // xmm
    static constexpr ptrdiff_t SLOT_1D0     =  0x1D0;  // xmm
    static constexpr ptrdiff_t SLOT_1E0     =  0x1E0;  // xmm
    static constexpr ptrdiff_t SLOT_1EF     =  0x1EF;  // xmm (misaligned)
    static constexpr ptrdiff_t SLOT_200     =  0x200;  // 16-byte hash buffer (xmm0)
    static constexpr ptrdiff_t SLOT_208     =  0x208;  // qword
    static constexpr ptrdiff_t SLOT_20C     =  0x20C;  // byte
    static constexpr ptrdiff_t SLOT_210     =  0x210;  // qword count (MatColor string length)
    static constexpr ptrdiff_t SLOT_218     =  0x218;  // qword count limit (0x10 threshold)
    static constexpr ptrdiff_t SLOT_220     =  0x220;  // qword
    static constexpr ptrdiff_t SLOT_228     =  0x228;  // qword
    static constexpr ptrdiff_t SLOT_230     =  0x230;  // qword
    static constexpr ptrdiff_t SLOT_238     =  0x238;  // dword (float)
    static constexpr ptrdiff_t SLOT_240     =  0x240;  // xmm
    static constexpr ptrdiff_t SLOT_250     =  0x250;  // qword
    static constexpr ptrdiff_t SLOT_258     =  0x258;  // xmm
    static constexpr ptrdiff_t SLOT_268     =  0x268;  // qword
    static constexpr ptrdiff_t SLOT_27C     =  0x27C;  // qword (double)
    static constexpr ptrdiff_t SLOT_284     =  0x284;  // xmm
    static constexpr ptrdiff_t SLOT_294     =  0x294;  // dword (float)
    static constexpr ptrdiff_t SLOT_298     =  0x298;  // xmm
    static constexpr ptrdiff_t SLOT_2A8     =  0x2A8;  // dword (float)
    static constexpr ptrdiff_t SLOT_2AC     =  0x2AC;  // xmm
    static constexpr ptrdiff_t SLOT_2BC     =  0x2BC;  // qword (double)
    static constexpr ptrdiff_t SLOT_2C4     =  0x2C4;  // xmm
    static constexpr ptrdiff_t SLOT_2D4     =  0x2D4;  // dword (float)
    static constexpr ptrdiff_t SLOT_2D8     =  0x2D8;  // xmm
    static constexpr ptrdiff_t SLOT_2E8     =  0x2E8;  // dword (float)
    static constexpr ptrdiff_t SLOT_2EC     =  0x2EC;  // xmm
    static constexpr ptrdiff_t SLOT_2FC     =  0x2FC;  // qword (double)
    static constexpr ptrdiff_t SLOT_304     =  0x304;  // xmm
    static constexpr ptrdiff_t SLOT_314     =  0x314;  // dword (float)
    static constexpr ptrdiff_t SLOT_318     =  0x318;  // xmm
    static constexpr ptrdiff_t SLOT_328     =  0x328;  // dword (float)
    static constexpr ptrdiff_t SLOT_32C     =  0x32C;  // xmm
    static constexpr ptrdiff_t SLOT_33C     =  0x33C;  // qword (double)
    static constexpr ptrdiff_t SLOT_344     =  0x344;  // xmm
    static constexpr ptrdiff_t SLOT_354     =  0x354;  // dword (float)
    static constexpr ptrdiff_t SLOT_358     =  0x358;  // xmm
    static constexpr ptrdiff_t SLOT_368     =  0x368;  // dword (float)
    static constexpr ptrdiff_t SLOT_36C     =  0x36C;  // xmm
    static constexpr ptrdiff_t SLOT_37C     =  0x37C;  // qword (double)
    static constexpr ptrdiff_t SLOT_384     =  0x384;  // xmm
    static constexpr ptrdiff_t SLOT_394     =  0x394;  // dword (float)
    static constexpr ptrdiff_t SLOT_398     =  0x398;  // xmm
    static constexpr ptrdiff_t SLOT_3A8     =  0x3A8;  // dword (float)
    static constexpr ptrdiff_t SLOT_3AC     =  0x3AC;  // xmm
    static constexpr ptrdiff_t SLOT_3BC     =  0x3BC;  // qword (double)
    static constexpr ptrdiff_t SLOT_3C4     =  0x3C4;  // xmm
    static constexpr ptrdiff_t SLOT_3D4     =  0x3D4;  // dword (float)
    static constexpr ptrdiff_t SLOT_3D8     =  0x3D8;  // xmm
    static constexpr ptrdiff_t SLOT_3E8     =  0x3E8;  // dword (float)
    static constexpr ptrdiff_t SLOT_3EC     =  0x3EC;  // xmm
    static constexpr ptrdiff_t SLOT_3FC     =  0x3FC;  // dword (float)
    static constexpr ptrdiff_t SLOT_400     =  0x400;  // xmm zero
    static constexpr ptrdiff_t SLOT_408     =  0x408;  // qword
    static constexpr ptrdiff_t SLOT_410     =  0x410;  // 16-byte xmm zero store
    static constexpr ptrdiff_t SLOT_420     =  0x420;  // dword
    static constexpr ptrdiff_t SLOT_424     =  0x424;  // dword
    static constexpr ptrdiff_t SLOT_428     =  0x428;  // xmm
    static constexpr ptrdiff_t SLOT_430     =  0x430;  // qword
    static constexpr ptrdiff_t SLOT_440     =  0x440;  // word
    static constexpr ptrdiff_t SLOT_450     =  0x450;  // xmm (16 bytes)
    static constexpr ptrdiff_t SLOT_460     =  0x460;  // xmm
    static constexpr ptrdiff_t SLOT_470     =  0x470;  // xmm
    static constexpr ptrdiff_t SLOT_480     =  0x480;  // xmm
    static constexpr ptrdiff_t SLOT_490     =  0x490;  // byte
    static constexpr ptrdiff_t SLOT_4A0     =  0x4A0;  // qword
    static constexpr ptrdiff_t SLOT_4A8     =  0x4A8;  // qword list head (iterator start)
    static constexpr ptrdiff_t SLOT_4B0     =  0x4B0;  // qword list end (iterator limit)
    static constexpr ptrdiff_t SLOT_4C0     =  0x4C0;  // qword
    static constexpr ptrdiff_t SLOT_4C8     =  0x4C8;  // qword
    static constexpr ptrdiff_t SLOT_4D0     =  0x4D0;  // qword object ref (release candidate)
    static constexpr ptrdiff_t SLOT_4D8     =  0x4D8;  // byte flag (==3 check)
    static constexpr ptrdiff_t SLOT_4E0     =  0x4E0;  // xmm
    static constexpr ptrdiff_t SLOT_4E2     =  0x4E2;  // word
    static constexpr ptrdiff_t SLOT_4E8     =  0x4E8;  // qword
    static constexpr ptrdiff_t SLOT_4F0     =  0x4F0;  // qword
    static constexpr ptrdiff_t SLOT_4F2     =  0x4F2;  // word
    static constexpr ptrdiff_t SLOT_4F8     =  0x4F8;  // byte flag (==1 check)
    static constexpr ptrdiff_t SLOT_520     =  0x520;  // qword
    static constexpr ptrdiff_t SLOT_530     =  0x530;  // xmm
    static constexpr ptrdiff_t SLOT_538     =  0x538;  // qword
    static constexpr ptrdiff_t SLOT_540     =  0x540;  // xmm/dword
    static constexpr ptrdiff_t SLOT_548     =  0x548;  // xmm/qword
    static constexpr ptrdiff_t SLOT_550     =  0x550;  // xmm
    static constexpr ptrdiff_t SLOT_560     =  0x560;  // qword
    static constexpr ptrdiff_t SLOT_570     =  0x570;  // xmm/dword/word
    static constexpr ptrdiff_t SLOT_572     =  0x572;  // byte
    static constexpr ptrdiff_t SLOT_574     =  0x574;  // byte
    static constexpr ptrdiff_t SLOT_578     =  0x578;  // dword
    static constexpr ptrdiff_t SLOT_57C     =  0x57C;  // byte
    static constexpr ptrdiff_t SLOT_57D     =  0x57D;  // word
    static constexpr ptrdiff_t SLOT_580     =  0x580;  // dword
    static constexpr ptrdiff_t SLOT_584     =  0x584;  // byte
    static constexpr ptrdiff_t SLOT_588     =  0x588;  // xmm
    static constexpr ptrdiff_t SLOT_594     =  0x594;  // xmm
    static constexpr ptrdiff_t SLOT_5A4     =  0x5A4;  // byte
    static constexpr ptrdiff_t SLOT_5A8     =  0x5A8;  // qword
    static constexpr ptrdiff_t SLOT_5B0     =  0x5B0;  // dword
    static constexpr ptrdiff_t SLOT_5B4     =  0x5B4;  // byte
    static constexpr ptrdiff_t SLOT_5B8     =  0x5B8;  // qword
    static constexpr ptrdiff_t SLOT_5BE     =  0x5BE;  // qword
    static constexpr ptrdiff_t SLOT_5C6     =  0x5C6;  // byte
    static constexpr ptrdiff_t SLOT_5D0     =  0x5D0;  // qword string pointer ("BlockSelectionOverlay")
    static constexpr ptrdiff_t SLOT_5D8     =  0x5D8;  // qword = 0x15
    static constexpr ptrdiff_t SLOT_5E0     =  0x5E0;  // xmm/qword
    static constexpr ptrdiff_t SLOT_5E8     =  0x5E8;  // qword live-in rsi source (object ref from chunk 1)
    static constexpr ptrdiff_t SLOT_5F0     =  0x5F0;  // qword
    static constexpr ptrdiff_t SLOT_5F8     =  0x5F8;  // qword object ref (release candidate)
    static constexpr ptrdiff_t SAVED_XMM6   =  0x610;  // saved xmm6
    static constexpr ptrdiff_t SAVED_XMM7   =  0x620;  // saved xmm7
    static constexpr ptrdiff_t SAVED_XMM8   =  0x630;  // saved xmm8
    static constexpr ptrdiff_t SAVED_XMM9   =  0x640;  // saved xmm9
    static constexpr ptrdiff_t FRAME_SIZE   =  0x6D8;  // sub rsp,0x6D8
};

// Layout assertions - verify offsets are as expected
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_NEG_60  == -0x60, "SLOT_NEG_60 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_NEG_20  == -0x20, "SLOT_NEG_20 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_NEG_10  == -0x10, "SLOT_NEG_10 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_NEG_8   == -0x8, "SLOT_NEG_8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_188     ==  0x188, "SLOT_188 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_200     ==  0x200, "SLOT_200 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_4A8     ==  0x4A8, "SLOT_4A8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_4B0     ==  0x4B0, "SLOT_4B0 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_4D0     ==  0x4D0, "SLOT_4D0 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_4D8     ==  0x4D8, "SLOT_4D8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_4F8     ==  0x4F8, "SLOT_4F8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_5D0     ==  0x5D0, "SLOT_5D0 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_5D8     ==  0x5D8, "SLOT_5D8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_5E8     ==  0x5E8, "SLOT_5E8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SLOT_5F8     ==  0x5F8, "SLOT_5F8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SAVED_XMM6   ==  0x610, "SAVED_XMM6 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SAVED_XMM7   ==  0x620, "SAVED_XMM7 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SAVED_XMM8   ==  0x630, "SAVED_XMM8 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::SAVED_XMM9   ==  0x640, "SAVED_XMM9 mismatch");
static_assert(Chunk1_66e75f0FrameOffsets::FRAME_SIZE   ==  0x6D8, "FRAME_SIZE mismatch");

// Frame accessor: base points to rbp; offsets are rbp-relative (ptrdiff_t, may be negative)
struct Chunk1_66e75f0Frame {
    uint8_t* base; // points to rbp

    explicit Chunk1_66e75f0Frame(uint8_t* rbp) : base(rbp) {}

    template <typename T>
    T& at(ptrdiff_t off) { return *reinterpret_cast<T*>(base + off); }

    template <typename T>
    const T& at(ptrdiff_t off) const { return *reinterpret_cast<const T*>(base + off); }
};

// Chunk 1 live state - captures all registers live across the chunk boundary at 0x66e8de7
// Live-in at function entry: rcx, rdx, r8, r9 (Microsoft x64 ABI)
// Live-out at 0x66e8de7: rsi = object ref (from [rbp+0x5E8]), rbp = frame base
struct ChunkState_66e75f0_c00 {
    // General purpose registers
    uintptr_t rax;
    uintptr_t rcx;
    uintptr_t rdx;
    uintptr_t rbx;
    uintptr_t rsi;
    uintptr_t rdi;
    uintptr_t r8;
    uintptr_t r9;
    uintptr_t r10;
    uintptr_t r11;
    uintptr_t r12;
    uintptr_t r13;
    uintptr_t r14;
    uintptr_t r15;

    // Frame base pointer (rbp)
    uint8_t* rbp_ptr;

    // Control flow return: 0 = function returned (ret reached), non-zero = jump to that RVA (into chunk 2)
    uint64_t next_rva;

    // Frame accessor
    Chunk1_66e75f0Frame frame() { return Chunk1_66e75f0Frame(rbp_ptr); }
    const Chunk1_66e75f0Frame frame() const { return Chunk1_66e75f0Frame(rbp_ptr); }
};

// Chunk 1 step function: 0x66e75f0..0x66e8de7 (prologue+body)
// Returns next_rva: 0 for ret, non-zero RVA to jump into chunk 2 (0x66e8de7), or noreturn on int3
static inline uint64_t sub_66e75f0_chunk_c00(ChunkState_66e75f0_c00& s);

// Helper to get image base (for data references)
inline uintptr_t imageBase() {
    // The image base is the module handle of Minecraft.Windows.exe
    // In practice this would be resolved at runtime via GetModuleHandle(nullptr)
    // For static analysis we use a placeholder; the actual value is filled in by the detour framework
    extern uintptr_t g_imageBase;
    return g_imageBase;
}

// Helper to access game data by RVA (relative to image base)
template <typename T>
T& gameData(uintptr_t rva) {
    return *reinterpret_cast<T*>(imageBase() + rva);
}

} // namespace native