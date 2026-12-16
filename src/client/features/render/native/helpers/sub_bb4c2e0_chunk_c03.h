#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4dae6..0xbb4dcdb

namespace native { namespace helpers {

// Packed XMM register (16 bytes, no alignment requirement beyond 8)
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
// Chunk c03: 0xbb4dae6..0xbb4dcdb
// Live at entry: rdi, rsi, xmm6
// Stack slots: [rbp+0x8E0], [rbp+0x8A8], [rbp+0x898], [rbp+0x880], [rbp+0x890],
//              [rbp+0x6C0], [rbp+0x6A8], [rbp+0x658], [rbp+0x640], [rbp+0x650],
//              [rbp+0xC28], [rbp+0xC10], [rbp+0xB68], [rbp+0xB50], [rbp+0xB60],
//              [rbp+0x990], [rbp+0x978]
struct ChunkState_bb4c2e0_c03 {
    // Registers live at entry
    std::uintptr_t rdi;                    // +0x000
    std::uintptr_t rsi;                    // +0x008

    // XMM register (packed, no alignment padding)
    XmmPacked xmm6;                        // +0x010

    // String 1 at [rbp+0x8E0] (refcount cleanup)
    std::uintptr_t mem_8E0;                // +0x020: [rbp+0x8E0] input ptr
    std::uintptr_t mem_8A8;                // +0x028: [rbp+0x8A8] compare ptr
    std::uintptr_t mem_8E0_out;            // +0x030: [rbp+0x8E0] output (0 or unchanged)

    // String 1 at [rbp+0x898] (len), [rbp+0x880] (ptr), [rbp+0x890] (data)
    std::uintptr_t mem_898;                // +0x038: [rbp+0x898] string 1 len
    std::uintptr_t mem_880;                // +0x040: [rbp+0x880] string 1 ptr
    std::uintptr_t mem_890_out;            // +0x048: [rbp+0x890] output (0 on SSO)
    std::uintptr_t mem_898_out;            // +0x050: [rbp+0x898] output (0xF on SSO)
    std::uint8_t   mem_880_out;            // +0x058: [rbp+0x880] output (0 on SSO)
    std::uint8_t   pad_880[7];             // +0x059: padding

    // Conditional xmm6 store flags
    std::uint8_t   mem_6C0;                // +0x060: [rbp+0x6C0] flag byte
    std::uint8_t   pad_6C0[7];             // +0x061: padding
    std::uintptr_t mem_6A8;                // +0x068: [rbp+0x6A8] pointer check

    // xmm6 store destinations (computed, not stack slots)
    std::uintptr_t mem_rdi_48_xmm6;        // +0x070: rdi+0x48 destination
    std::uintptr_t mem_rdi_58_zero;        // +0x078: rdi+0x58 destination

    // String 2 at [rbp+0x658] (len), [rbp+0x640] (ptr), [rbp+0x650] (data)
    std::uintptr_t mem_658;                // +0x080: [rbp+0x658] string 2 len
    std::uintptr_t mem_640;                // +0x088: [rbp+0x640] string 2 ptr
    std::uintptr_t mem_650_out;            // +0x090: [rbp+0x650] output (0 on SSO)
    std::uintptr_t mem_658_out;            // +0x098: [rbp+0x658] output (0xF on SSO)
    std::uint8_t   mem_640_out;            // +0x0A0: [rbp+0x640] output (0 on SSO)
    std::uint8_t   pad_640[7];             // +0x0A1: padding

    // String 3 at [rbp+0xC28] (len), [rbp+0xC10] (ptr)
    std::uintptr_t mem_C28;                // +0x0A8: [rbp+0xC28] string 3 len
    std::uintptr_t mem_C10;                // +0x0B0: [rbp+0xC10] string 3 ptr

    // String 4 at [rbp+0xB68] (len), [rbp+0xB50] (ptr), [rbp+0xB60] (data)
    std::uintptr_t mem_B68;                // +0x0B8: [rbp+0xB68] string 4 len
    std::uintptr_t mem_B50;                // +0x0C0: [rbp+0xB50] string 4 ptr
    std::uintptr_t mem_B60_out;            // +0x0C8: [rbp+0xB60] output (0 on SSO)
    std::uintptr_t mem_B68_out;            // +0x0D0: [rbp+0xB68] output (0xF on SSO)
    std::uint8_t   mem_B50_out;            // +0x0D8: [rbp+0xB50] output (0 on SSO)
    std::uint8_t   pad_B50[7];             // +0x0D9: padding

    // Final flags
    std::uint8_t   mem_990;                // +0x0E0: [rbp+0x990] flag byte
    std::uint8_t   pad_990[7];             // +0x0E1: padding
    std::uintptr_t mem_978;                // +0x0E8: [rbp+0x978] pointer

    // xmm6 store destinations (computed, not stack slots)
    std::uintptr_t mem_rsi_1D0_xmm6;       // +0x0F0: rsi-0x1D0 destination
    std::uintptr_t mem_rsi_1C0_zero;       // +0x0F8: rsi-0x1C0 destination

    // Exit tracking
    enum class Exit : uint8_t {
        Exit_Error_Large_1       = 0, // jae 0xBB5DA6D at 0xbb4db47 (string 1 large)
        Exit_Error_Large_2       = 1, // jae 0xBB5DA6D at 0xbb4dbd0 (string 2 large)
        Exit_Error_Large_3       = 2, // jae 0xBB5DA6D at 0xbb4dc32 (string 3 large)
        Exit_Error_Large_4       = 3, // jae 0xBB5DA6D at 0xbb4dc77 (string 4 large)
        Exit_To_BB4CBB0_Flag     = 4, // jne 0xBB4CBB0 at 0xbb4dcb0 ([rbp+0x990] != 1)
        Exit_To_BB4CBB0_Ptr      = 5, // je  0xBB4CBB0 at 0xbb4dcbe ([rbp+0x978] == 0)
        Exit_To_BB4CBB0_Pass     = 6, // jmp 0xBB4CBB0 at 0xbb4dcd6 (after xmm6 store)
    };
    Exit exit_taken;                     // +0x100
    std::uint8_t pad_exit[15];           // +0x101: padding to 16-byte boundary (struct align 16)
};

// Static asserts for layout verification
static_assert(offsetof(ChunkState_bb4c2e0_c03, rdi)              == 0x000, "bb4c2e0 c03 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, rsi)              == 0x008, "bb4c2e0 c03 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, xmm6)             == 0x010, "bb4c2e0 c03 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8E0)          == 0x020, "bb4c2e0 c03 mem_8E0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8A8)          == 0x028, "bb4c2e0 c03 mem_8A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_8E0_out)      == 0x030, "bb4c2e0 c03 mem_8E0_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_898)          == 0x038, "bb4c2e0 c03 mem_898 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_880)          == 0x040, "bb4c2e0 c03 mem_880 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_890_out)      == 0x048, "bb4c2e0 c03 mem_890_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_898_out)      == 0x050, "bb4c2e0 c03 mem_898_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_880_out)      == 0x058, "bb4c2e0 c03 mem_880_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_6C0)          == 0x060, "bb4c2e0 c03 mem_6C0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_6A8)          == 0x068, "bb4c2e0 c03 mem_6A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rdi_48_xmm6)  == 0x070, "bb4c2e0 c03 mem_rdi_48_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rdi_58_zero)  == 0x078, "bb4c2e0 c03 mem_rdi_58_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_658)          == 0x080, "bb4c2e0 c03 mem_658 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_640)          == 0x088, "bb4c2e0 c03 mem_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_650_out)      == 0x090, "bb4c2e0 c03 mem_650_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_658_out)      == 0x098, "bb4c2e0 c03 mem_658_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_640_out)      == 0x0A0, "bb4c2e0 c03 mem_640_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_C28)          == 0x0A8, "bb4c2e0 c03 mem_C28 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_C10)          == 0x0B0, "bb4c2e0 c03 mem_C10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B68)          == 0x0B8, "bb4c2e0 c03 mem_B68 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B50)          == 0x0C0, "bb4c2e0 c03 mem_B50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B60_out)      == 0x0C8, "bb4c2e0 c03 mem_B60_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B68_out)      == 0x0D0, "bb4c2e0 c03 mem_B68_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_B50_out)      == 0x0D8, "bb4c2e0 c03 mem_B50_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_990)          == 0x0E0, "bb4c2e0 c03 mem_990 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_978)          == 0x0E8, "bb4c2e0 c03 mem_978 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rsi_1D0_xmm6) == 0x0F0, "bb4c2e0 c03 mem_rsi_1D0_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, mem_rsi_1C0_zero) == 0x0F8, "bb4c2e0 c03 mem_rsi_1C0_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c03, exit_taken)       == 0x100, "bb4c2e0 c03 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c03) == 0x110, "bb4c2e0 c03 sizeof");

// Callee declarations for this chunk
inline void sub_655cea0(void* rcx);
inline void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c03_step(ChunkState_bb4c2e0_c03& s);

}} // namespace native::helpers