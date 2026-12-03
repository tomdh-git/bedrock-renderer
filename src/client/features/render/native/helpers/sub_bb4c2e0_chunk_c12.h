#pragma once

// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4f632..0xbb4f95e

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

#pragma pack(push, 1)
namespace native {

// Packed XMM register (16 bytes, no alignment requirement)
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
inline void store_m128(void* ptr, const XmmPacked& x) {
    *reinterpret_cast<__m128*>(ptr) = to_m128(x);
}

// Forward declarations for callees (lift set)
void sub_e935700(void* ptr, std::size_t size);
void sub_e93b480(void* rcx, void* rdx); // placeholder signature
void sub_56894c0(void* rcx, void* rdx); // placeholder signature
void sub_5689800(void* rcx, void* rdx, void* r8); // placeholder signature
void sub_eec6de0(void* rcx, void* rdx, void* r8); // placeholder signature
void sub_eec6ec0(void* rcx, void* rdx, void* r8); // placeholder signature
void sub_a78940(void* rcx, void* rdx, void* r8, void* r9); // placeholder signature
void sub_76a8a0(void* rcx, void* rdx); // placeholder signature
void sub_9d6d0(void* rcx, void* rdx, void* r8); // placeholder signature

// Boundary functions
void boundary_sub_655cea0(void* rcx);
void boundary_sub_eea6040(void* rcx, uint8_t dl);
void boundary_sub_bb5da6d();
void boundary_sub_bb5dae9();
void boundary_sub_bb5db4f();
void boundary_sub_bb5db55();
void boundary_sub_bb5d9b2();
void boundary_sub_bb5dab9();

enum class Bb4c2e0_c12_Exit : uint8_t {
    Exit_Error_Large_1     = 0, // jae 0xBB5DA6D at 0xbb4f6a6 (string 1 large)
    Exit_Error_Large_2     = 1, // jae 0xBB5DA6D at 0xbb4f708 (string 2 large)
    Exit_Error_Large_3     = 2, // jae 0xBB5DA6D at 0xbb4f74d (string 3 large)
    Exit_Error_Large_4     = 3, // jae 0xBB5DA6D at 0xbb4f7c3 (string 4 large)
    Exit_Error_Large_5     = 4, // jae 0xBB5DA6D at 0xbb4f853 (string 5 large)
    Exit_Error_Large_6     = 5, // jae 0xBB5DA6D at 0xbb4f8b5 (string 6 large)
    Exit_Error_Large_7     = 6, // jae 0xBB5DA6D at 0xbb4f8fa (string 7 large)
    Exit_To_BB4E840_Flag   = 7, // jne 0xBB4E840 at 0xbb4f933 ([rbp+0x990] != 1)
    Exit_To_BB4E840_Ptr    = 8, // je  0xBB4E840 at 0xbb4f941 ([rbp+0x978] == 0)
    Exit_To_BB4E840_Pass   = 9, // jmp 0xBB4E840 at 0xbb4f959 (after xmm6 store)
};

struct ChunkState_bb4c2e0_c12 {
    // Registers live at entry (per TSV)
    std::uintptr_t rbp;                    // +0x000: frame pointer
    std::uintptr_t rbx;                    // +0x008: used for [rbx+0x48], [rbx+0x58] and sub_655cea0
    std::uintptr_t rsi;                    // +0x010: used for [rsi-0x1D0], [rsi-0x1C0]
    std::uintptr_t rdi;                    // +0x018: used for [rdi+0x48], [rdi+0x58] and sub_655cea0
    std::uintptr_t r13;                    // +0x020
    std::uintptr_t r14;                    // +0x028
    std::uintptr_t r15;                    // +0x030
    XmmPacked    xmm6;                     // +0x038: for movups stores
    XmmPacked    xmm0;                     // +0x048: preserved across calls
    XmmPacked    xmm1;                     // +0x058: preserved across calls
    XmmPacked    xmm2;                     // +0x068: preserved across calls
    XmmPacked    xmm3;                     // +0x078: preserved across calls

    // Stack slots read/written in this chunk (rbp-relative offsets)
    // String at [rbp+0x590] (len), [rbp+0x598] (cap), [rbp+0x580] (data byte)
    std::uintptr_t mem_590;                // +0x088: [rbp+0x590] string len
    std::uintptr_t mem_598;                // +0x090: [rbp+0x598] string cap
    std::uint8_t   mem_580;                // +0x098: [rbp+0x580] string data byte
    std::uint8_t   pad_581[7];             // +0x099: padding

    // Flags for first conditional xmm6 store
    std::uint8_t   mem_3C0;                // +0x0A0: [rbp+0x3C0] flag byte
    std::uint8_t   pad_3C1[7];             // +0x0A1: padding
    std::uintptr_t mem_3A8;                // +0x0A8: [rbp+0x3A8] pointer

    // String 1 at [rbp+0x358] (len), [rbp+0x340] (ptr), [rbp+0x350] (data)
    std::uintptr_t mem_358;                // +0x0B0: [rbp+0x358] string 1 len
    std::uintptr_t mem_340;                // +0x0B8: [rbp+0x340] string 1 ptr
    std::uintptr_t mem_350;                // +0x0C0: [rbp+0x350] string 1 data
    std::uintptr_t mem_358_out;            // +0x0C8: [rbp+0x358] output (0xF on SSO)
    std::uintptr_t mem_340_out;            // +0x0D0: [rbp+0x340] output (0 on SSO)
    std::uintptr_t mem_350_out;            // +0x0D8: [rbp+0x350] output (0 on SSO)

    // String 2 at [rbp+0xCA0] (len), [rbp+0xC88] (ptr)
    std::uintptr_t mem_CA0;                // +0x0E0: [rbp+0xCA0] string 2 len
    std::uintptr_t mem_C88;                // +0x0E8: [rbp+0xC88] string 2 ptr
    std::uintptr_t mem_CA0_out;            // +0x0F0: [rbp+0xCA0] output (0xF on SSO)
    std::uintptr_t mem_C88_out;            // +0x0F8: [rbp+0xC88] output (0 on SSO)

    // String 3 at [rbp+0xC00] (len), [rbp+0xBE8] (ptr)
    std::uintptr_t mem_C00;                // +0x100: [rbp+0xC00] string 3 len
    std::uintptr_t mem_BE8;                // +0x108: [rbp+0xBE8] string 3 ptr
    std::uintptr_t mem_C00_out;            // +0x110: [rbp+0xC00] output (0xF on SSO)
    std::uintptr_t mem_BE8_out;            // +0x118: [rbp+0xBE8] output (0 on SSO)

    // Refcount cleanup at [rbp+0x8E0], local [rbp+0x8A8]
    std::uintptr_t mem_8E0;                // +0x120: [rbp+0x8E0] refcount pointer
    std::uintptr_t mem_8A8;                // +0x128: [rbp+0x8A8] local address
    std::uintptr_t mem_8E0_out;            // +0x130: [rbp+0x8E0] zeroed after cleanup

    // String 4 at [rbp+0x898] (len), [rbp+0x880] (ptr), [rbp+0x890] (data)
    std::uintptr_t mem_898;                // +0x138: [rbp+0x898] string 4 len
    std::uintptr_t mem_880;                // +0x140: [rbp+0x880] string 4 ptr
    std::uintptr_t mem_890;                // +0x148: [rbp+0x890] string 4 data
    std::uintptr_t mem_898_out;            // +0x150: [rbp+0x898] output (0xF on SSO)
    std::uint8_t   mem_880_out;            // +0x158: [rbp+0x880] output (0 on SSO)
    std::uint8_t   pad_881[7];             // +0x159: padding
    std::uintptr_t mem_890_out;            // +0x160: [rbp+0x890] output (0 on SSO)

    // Flags for second conditional xmm6 store
    std::uint8_t   mem_6C0;                // +0x168: [rbp+0x6C0] flag byte
    std::uint8_t   pad_6C1[7];             // +0x169: padding
    std::uintptr_t mem_6A8;                // +0x170: [rbp+0x6A8] pointer

    // String 5 at [rbp+0x658] (len), [rbp+0x640] (ptr), [rbp+0x650] (data)
    std::uintptr_t mem_658;                // +0x178: [rbp+0x658] string 5 len
    std::uintptr_t mem_640;                // +0x180: [rbp+0x640] string 5 ptr
    std::uintptr_t mem_650;                // +0x188: [rbp+0x650] string 5 data
    std::uintptr_t mem_658_out;            // +0x190: [rbp+0x658] output (0xF on SSO)
    std::uint8_t   mem_640_out;            // +0x198: [rbp+0x640] output (0 on SSO)
    std::uint8_t   pad_641[7];             // +0x199: padding
    std::uintptr_t mem_650_out;            // +0x1A0: [rbp+0x650] output (0 on SSO)

    // String 6 at [rbp+0xC28] (len), [rbp+0xC10] (ptr)
    std::uintptr_t mem_C28;                // +0x1A8: [rbp+0xC28] string 6 len
    std::uintptr_t mem_C10;                // +0x1B0: [rbp+0xC10] string 6 ptr
    std::uintptr_t mem_C28_out;            // +0x1B8: [rbp+0xC28] output (0xF on SSO)
    std::uintptr_t mem_C10_out;            // +0x1C0: [rbp+0xC10] output (0 on SSO)

    // String 7 at [rbp+0xB68] (len), [rbp+0xB50] (ptr), [rbp+0xB60] (data)
    std::uintptr_t mem_B68;                // +0x1C8: [rbp+0xB68] string 7 len
    std::uintptr_t mem_B50;                // +0x1D0: [rbp+0xB50] string 7 ptr
    std::uintptr_t mem_B60;                // +0x1D8: [rbp+0xB60] string 7 data
    std::uintptr_t mem_B68_out;            // +0x1E0: [rbp+0xB68] output (0xF on SSO)
    std::uint8_t   mem_B50_out;            // +0x1E8: [rbp+0xB50] output (0 on SSO)
    std::uint8_t   pad_B51[7];             // +0x1E9: padding
    std::uintptr_t mem_B60_out;            // +0x1F0: [rbp+0xB60] output (0 on SSO)

    // Final flag checks
    std::uint8_t   mem_990;                // +0x1F8: [rbp+0x990] flag byte
    std::uint8_t   pad_991[7];             // +0x1F9: padding
    std::uintptr_t mem_978;                // +0x200: [rbp+0x978] pointer

    // Memory stores for xmm6/zero
    std::uintptr_t mem_rbx_48_xmm6;        // +0x208: [rbx+0x48] = xmm6 address
    std::uintptr_t mem_rbx_58_zero;        // +0x210: [rbx+0x58] = 0 address
    std::uintptr_t mem_rdi_48_xmm6;        // +0x218: [rdi+0x48] = xmm6 address
    std::uintptr_t mem_rdi_58_zero;        // +0x220: [rdi+0x58] = 0 address
    std::uintptr_t mem_rsi_1D0_xmm6;       // +0x228: [rsi-0x1D0] = xmm6 address
    std::uintptr_t mem_rsi_1C0_zero;       // +0x230: [rsi-0x1C0] = 0 address

    // Exit taken
    Bb4c2e0_c12_Exit exit_taken;           // +0x238: which exit was taken
    std::uint8_t   pad_239[7];             // +0x239: padding to 16-byte boundary
};

static_assert(offsetof(ChunkState_bb4c2e0_c12, rbp)             == 0x000, "bb4c2e0 c12 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, rbx)             == 0x008, "bb4c2e0 c12 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, rsi)             == 0x010, "bb4c2e0 c12 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, rdi)             == 0x018, "bb4c2e0 c12 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, r13)             == 0x020, "bb4c2e0 c12 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, r14)             == 0x028, "bb4c2e0 c12 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, r15)             == 0x030, "bb4c2e0 c12 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, xmm6)            == 0x038, "bb4c2e0 c12 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, xmm0)            == 0x048, "bb4c2e0 c12 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, xmm1)            == 0x058, "bb4c2e0 c12 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, xmm2)            == 0x068, "bb4c2e0 c12 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, xmm3)            == 0x078, "bb4c2e0 c12 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_590)         == 0x088, "bb4c2e0 c12 mem_590 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_598)         == 0x090, "bb4c2e0 c12 mem_598 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_580)         == 0x098, "bb4c2e0 c12 mem_580 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_3C0)         == 0x0A0, "bb4c2e0 c12 mem_3C0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_3A8)         == 0x0A8, "bb4c2e0 c12 mem_3A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_358)         == 0x0B0, "bb4c2e0 c12 mem_358 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_340)         == 0x0B8, "bb4c2e0 c12 mem_340 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_350)         == 0x0C0, "bb4c2e0 c12 mem_350 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_358_out)      == 0x0C8, "bb4c2e0 c12 mem_358_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_340_out)      == 0x0D0, "bb4c2e0 c12 mem_340_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_350_out)      == 0x0D8, "bb4c2e0 c12 mem_350_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_CA0)         == 0x0E0, "bb4c2e0 c12 mem_CA0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C88)         == 0x0E8, "bb4c2e0 c12 mem_C88 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_CA0_out)      == 0x0F0, "bb4c2e0 c12 mem_CA0_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C88_out)      == 0x0F8, "bb4c2e0 c12 mem_C88_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C00)         == 0x100, "bb4c2e0 c12 mem_C00 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_BE8)         == 0x108, "bb4c2e0 c12 mem_BE8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C00_out)      == 0x110, "bb4c2e0 c12 mem_C00_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_BE8_out)      == 0x118, "bb4c2e0 c12 mem_BE8_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_8E0)         == 0x120, "bb4c2e0 c12 mem_8E0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_8A8)         == 0x128, "bb4c2e0 c12 mem_8A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_8E0_out)      == 0x130, "bb4c2e0 c12 mem_8E0_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_898)         == 0x138, "bb4c2e0 c12 mem_898 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_880)         == 0x140, "bb4c2e0 c12 mem_880 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_890)         == 0x148, "bb4c2e0 c12 mem_890 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_898_out)      == 0x150, "bb4c2e0 c12 mem_898_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_880_out)      == 0x158, "bb4c2e0 c12 mem_880_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_890_out)      == 0x160, "bb4c2e0 c12 mem_890_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_6C0)         == 0x168, "bb4c2e0 c12 mem_6C0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_6A8)         == 0x170, "bb4c2e0 c12 mem_6A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_658)         == 0x178, "bb4c2e0 c12 mem_658 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_640)         == 0x180, "bb4c2e0 c12 mem_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_650)         == 0x188, "bb4c2e0 c12 mem_650 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_658_out)      == 0x190, "bb4c2e0 c12 mem_658_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_640_out)      == 0x198, "bb4c2e0 c12 mem_640_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_650_out)      == 0x1A0, "bb4c2e0 c12 mem_650_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C28)         == 0x1A8, "bb4c2e0 c12 mem_C28 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C10)         == 0x1B0, "bb4c2e0 c12 mem_C10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C28_out)      == 0x1B8, "bb4c2e0 c12 mem_C28_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_C10_out)      == 0x1C0, "bb4c2e0 c12 mem_C10_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_B68)         == 0x1C8, "bb4c2e0 c12 mem_B68 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_B50)         == 0x1D0, "bb4c2e0 c12 mem_B50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_B60)         == 0x1D8, "bb4c2e0 c12 mem_B60 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_B68_out)      == 0x1E0, "bb4c2e0 c12 mem_B68_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_B50_out)      == 0x1E8, "bb4c2e0 c12 mem_B50_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_B60_out)      == 0x1F0, "bb4c2e0 c12 mem_B60_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_990)         == 0x1F8, "bb4c2e0 c12 mem_990 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_978)         == 0x200, "bb4c2e0 c12 mem_978 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_rbx_48_xmm6)  == 0x208, "bb4c2e0 c12 mem_rbx_48_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_rbx_58_zero)  == 0x210, "bb4c2e0 c12 mem_rbx_58_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_rdi_48_xmm6)  == 0x218, "bb4c2e0 c12 mem_rdi_48_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_rdi_58_zero)  == 0x220, "bb4c2e0 c12 mem_rdi_58_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_rsi_1D0_xmm6) == 0x228, "bb4c2e0 c12 mem_rsi_1D0_xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, mem_rsi_1C0_zero) == 0x230, "bb4c2e0 c12 mem_rsi_1C0_zero offset");
static_assert(offsetof(ChunkState_bb4c2e0_c12, exit_taken)       == 0x238, "bb4c2e0 c12 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c12) == 0x240, "bb4c2e0 c12 sizeof");

// Step function declaration
static inline void sub_bb4c2e0_chunk_c12_step(ChunkState_bb4c2e0_c12& s);

} // namespace native
#pragma pack(pop)