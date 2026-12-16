#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4c2e0..0xbb4dad7

namespace native { namespace helpers {

// Callee declarations for this chunk
inline void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);
inline void* sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* s1, void* s2, void* s3, void* s4);

// Packed XMM register (16 bytes, packed to 8-byte boundary for stack layout)
struct XmmPacked {
    std::uint64_t low;
    std::uint64_t high;
    constexpr XmmPacked() : low(0), high(0) {}
    constexpr XmmPacked(std::uint64_t l, std::uint64_t h) : low(l), high(h) {}
};

// Conversion helpers
inline __m128 to_m128(const XmmPacked& x) {
    return *reinterpret_cast<const __m128*>(&x);
}
inline XmmPacked from_m128(const __m128& x) {
    return *reinterpret_cast<const XmmPacked*>(&x);
}

// --- Live state handed to the chunk step function ----------------------------
// Chunk c00: 0xbb4c2e0..0xbb4dad7
// Live at entry: rbp, rsp, rbx, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6
// Stack args at [rbp+0xDB8], [rbp+0xDB0], [rbp+0xDE0], [rbp+0xDE8]
// Data references: [0x1233E1A8], [0xF67D682], [0xF67D677], [0xF51B4B8], [0xF5BE057], [0xF5BE05E]
struct ChunkState_bb4c2e0_c00 {
    // Registers live at entry
    std::uintptr_t rbp;                    // +0x000
    std::uintptr_t rsp;                    // +0x008
    std::uintptr_t rbx;                    // +0x010
    std::uintptr_t rsi;                    // +0x018
    std::uintptr_t rdi;                    // +0x020
    std::uintptr_t r12;                    // +0x028
    std::uintptr_t r13;                    // +0x030
    std::uintptr_t r14;                    // +0x038
    std::uintptr_t r15;                    // +0x040

    // XMM registers (packed, no alignment padding)
    XmmPacked xmm0;                        // +0x048
    XmmPacked xmm1;                        // +0x058
    XmmPacked xmm2;                        // +0x068
    XmmPacked xmm3;                        // +0x078
    XmmPacked xmm6;                        // +0x088

    // Stack arguments
    void*        arg_stack_db8;            // +0x098: [rbp+0xDB8] arg5
    void*        arg_stack_db0;            // +0x0A0: [rbp+0xDB0] arg6
    void*        arg_stack_de0;            // +0x0A8: [rbp+0xDE0] arg7
    std::uintptr_t arg_stack_de8;          // +0x0B0: [rbp+0xDE8] arg8 (word)

    // Data pointers (from .data section)
    void*        data_1233e1a8;            // +0x0B8: [0x1233E1A8]
    void*        data_f67d682;             // +0x0C0: [0xF67D682]
    void*        data_f67d677;             // +0x0C8: [0xF67D677]
    void*        data_f51b4b8;             // +0x0D0: [0xF51B4B8]
    void*        data_f5be057;             // +0x0D8: [0xF5BE057]
    void*        data_f5be05e;             // +0x0E0: [0xF5BE05E]
    void*        data_f51b4c0;             // +0x0E8: [0xF51B4C0]

    // Output register state / stack slots
    void*        rbp_out;                  // +0x0F0: rbp after prologue
    std::uint64_t pad_d30_align;           // +0x0F8: padding to align slot_d30 to 16 bytes
    XmmPacked    slot_d30;                 // +0x100: [rbp+0xD30] xmm6 save
    void*        slot_310;                 // +0x110: [rbp+0x310] r9 spill
    void*        slot_318;                 // +0x118: [rbp+0x318] rdx spill
    std::uint8_t slot_cf7;                 // +0x120: [rbp+0xCF7] byte
    std::uint8_t pad_cf7[7];               // +0x121: padding
    std::uintptr_t slot_630;               // +0x128: [rbp+0x630] rcx << 4
    void*        slot_640;                 // +0x130: [rbp+0x640] computed ptr
    std::uint32_t slot_648;                // +0x138: [rbp+0x648] 0x3F800000
    std::uint32_t pad_648;                 // +0x13C: padding
    void*        slot_348;                 // +0x140: [rbp+0x348] zero init
    void*        slot_340;                 // +0x148: [rbp+0x340] alloc result
    std::uintptr_t slot_350;               // +0x150: [rbp+0x350] string len (0x1B)
    std::uintptr_t slot_358;               // +0x158: [rbp+0x358] string cap (0x1F)
    void*        slot_cc0;                 // +0x160: [rbp+0xCC0] rbx save
    void*        slot_cb0;                 // +0x168: [rbp+0xCB0] computed ptr
    void*        slot_cd0;                 // +0x170: [rbp+0xCD0] data ptr
    std::uintptr_t slot_cd8;               // +0x178: [rbp+0xCD8] byte/len
    std::uintptr_t slot_ce0;               // +0x180: [rbp+0xCE0] const 9
    std::uintptr_t slot_ce8;               // +0x188: [rbp+0xCE8] const 0xF
    XmmPacked    slot_bc0;                 // +0x190: [rbp+0xBC0] xmm6 zero
    XmmPacked    slot_bb0;                 // +0x1A0: [rbp+0xBB0] xmm6 zero/const
    std::uintptr_t slot_bd0;               // +0x1B0: [rbp+0xBD0] const 0xF
    std::uintptr_t slot_bd8;               // +0x1B8: [rbp+0xBD8] zero
    std::uintptr_t slot_bc8;               // +0x1C0: [rbp+0xBC8] const 0xF
    void*        slot_bb8;                 // +0x1C8: [rbp+0xBB8] data ptr
    void*        slot_bbf;                 // +0x1D0: [rbp+0xBBF] data ptr
    std::uint8_t slot_bc7;                 // +0x1D8: [rbp+0xBC7] byte
    std::uint8_t pad_bc7[7];               // +0x1D9: padding
    void*        slot_278;                 // +0x1E0: [rbp+0x278]
    void*        slot_280;                 // +0x1E8: [rbp+0x280]
    void*        slot_638;                 // +0x1F0: [rbp+0x638]
    std::uintptr_t slot_330;               // +0x1F8: [rbp+0x330] zero
    std::uint32_t slot_338;                // +0x200: [rbp+0x338] zero
    std::uint32_t pad_338;                 // +0x204: padding
    std::uintptr_t slot_320;               // +0x208: [rbp+0x320] const 1
    void*        slot_328;                 // +0x210: [rbp+0x328] rdx save

    // Exit tracking
    enum class Exit : uint8_t {
        Exit_Error_Alloc         = 0, // je 0xBB5DA86 at 0xbb4c38d (alloc failed)
        Exit_Error_Large         = 1, // jae 0xBB5DA6D at 0xbb4c428 (string large)
        Exit_Alt_DepthOnly       = 2, // je 0xBB4DE20 at 0xbb4c466 (depth-only path)
        Exit_Normal              = 3, // fall through to loop check
    };
    Exit exit_taken;                     // +0x218
    std::uint8_t pad_exit[7];            // +0x219: padding to 8-byte boundary

    // Write-back register state
    void*        rcx;                    // +0x220
    void*        rdx;                    // +0x228
    void*        r8;                     // +0x230
    void*        r9;                     // +0x238
};

// Static asserts for layout verification (matching updated struct layout with data_f51b4c0 and slot_d30)
static_assert(offsetof(ChunkState_bb4c2e0_c00, rbp)              == 0x000, "bb4c2e0 c00 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rsp)              == 0x008, "bb4c2e0 c00 rsp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rbx)              == 0x010, "bb4c2e0 c00 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rsi)              == 0x018, "bb4c2e0 c00 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rdi)              == 0x020, "bb4c2e0 c00 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r12)              == 0x028, "bb4c2e0 c00 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r13)              == 0x030, "bb4c2e0 c00 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r14)              == 0x038, "bb4c2e0 c00 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r15)              == 0x040, "bb4c2e0 c00 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm0)             == 0x048, "bb4c2e0 c00 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm1)             == 0x058, "bb4c2e0 c00 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm2)             == 0x068, "bb4c2e0 c00 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm3)             == 0x078, "bb4c2e0 c00 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm6)             == 0x088, "bb4c2e0 c00 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_db8)    == 0x098, "bb4c2e0 c00 arg_stack_db8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_db0)    == 0x0A0, "bb4c2e0 c00 arg_stack_db0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_de0)    == 0x0A8, "bb4c2e0 c00 arg_stack_de0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_de8)    == 0x0B0, "bb4c2e0 c00 arg_stack_de8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_1233e1a8)    == 0x0B8, "bb4c2e0 c00 data_1233e1a8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f67d682)     == 0x0C0, "bb4c2e0 c00 data_f67d682 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f67d677)     == 0x0C8, "bb4c2e0 c00 data_f67d677 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f51b4b8)     == 0x0D0, "bb4c2e0 c00 data_f51b4b8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f5be057)     == 0x0D8, "bb4c2e0 c00 data_f5be057 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f5be05e)     == 0x0E0, "bb4c2e0 c00 data_f5be05e offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f51b4c0)     == 0x0E8, "bb4c2e0 c00 data_f51b4c0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rbp_out)          == 0x0F0, "bb4c2e0 c00 rbp_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_d30)         == 0x100, "bb4c2e0 c00 slot_d30 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_310)         == 0x110, "bb4c2e0 c00 slot_310 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_318)         == 0x118, "bb4c2e0 c00 slot_318 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cf7)         == 0x120, "bb4c2e0 c00 slot_cf7 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_630)         == 0x128, "bb4c2e0 c00 slot_630 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_640)         == 0x130, "bb4c2e0 c00 slot_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_648)         == 0x138, "bb4c2e0 c00 slot_648 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_348)         == 0x140, "bb4c2e0 c00 slot_348 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_340)         == 0x148, "bb4c2e0 c00 slot_340 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_350)         == 0x150, "bb4c2e0 c00 slot_350 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_358)         == 0x158, "bb4c2e0 c00 slot_358 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cc0)         == 0x160, "bb4c2e0 c00 slot_cc0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cb0)         == 0x168, "bb4c2e0 c00 slot_cb0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cd0)         == 0x170, "bb4c2e0 c00 slot_cd0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cd8)         == 0x178, "bb4c2e0 c00 slot_cd8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_ce0)         == 0x180, "bb4c2e0 c00 slot_ce0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_ce8)         == 0x188, "bb4c2e0 c00 slot_ce8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bc0)         == 0x190, "bb4c2e0 c00 slot_bc0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bb0)         == 0x1A0, "bb4c2e0 c00 slot_bb0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bd0)         == 0x1B0, "bb4c2e0 c00 slot_bd0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bd8)         == 0x1B8, "bb4c2e0 c00 slot_bd8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bc8)         == 0x1C0, "bb4c2e0 c00 slot_bc8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bb8)         == 0x1C8, "bb4c2e0 c00 slot_bb8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bbf)         == 0x1D0, "bb4c2e0 c00 slot_bbf offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bc7)         == 0x1D8, "bb4c2e0 c00 slot_bc7 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_278)         == 0x1E0, "bb4c2e0 c00 slot_278 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_280)         == 0x1E8, "bb4c2e0 c00 slot_280 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_638)         == 0x1F0, "bb4c2e0 c00 slot_638 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_330)         == 0x1F8, "bb4c2e0 c00 slot_330 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_338)         == 0x200, "bb4c2e0 c00 slot_338 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_320)         == 0x208, "bb4c2e0 c00 slot_320 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_328)         == 0x210, "bb4c2e0 c00 slot_328 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, exit_taken)       == 0x218, "bb4c2e0 c00 exit_taken offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rcx)              == 0x220, "bb4c2e0 c00 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rdx)              == 0x228, "bb4c2e0 c00 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r8)               == 0x230, "bb4c2e0 c00 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r9)               == 0x238, "bb4c2e0 c00 r9 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c00) == 0x240, "bb4c2e0 c00 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c00_step(ChunkState_bb4c2e0_c00& s);

}} // namespace native::helpers