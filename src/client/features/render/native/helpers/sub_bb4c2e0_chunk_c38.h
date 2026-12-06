// LIFT header for sub_bb4c2e0 chunk 0xbb575bc..0xbb58dab (part 39/101)
// Unit U-EX7.bb4c2e0.c38 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {

// --- Callee forward declarations (lift set) -----------------------------------
// x64 MSVC ABI signatures verified against disassembly
void sub_e935700(void* ptr, std::size_t size);           // 0xE935700: string/buffer free
void sub_a78940(void* ptr, std::size_t size, void* ctx, int flag); // 0xA78940: allocation
void sub_eec6de0(void* dst, void* src, std::size_t count); // 0xEEC6DE0: vector copy
void sub_eec6ec0(void* dst, void* src, std::size_t count); // 0xEEC6EC0: vector copy
void sub_e93b480(void* ptr, std::size_t size);           // 0xE93B480: string operation
void sub_56894c0(void* ctx, void* data, std::size_t size); // 0x56894C0: vector operation
void sub_5689800(void* dst, void* src, std::size_t count); // 0x5689800: vector copy
void sub_56a01f0(void* ctx, void* data, int flag);       // 0x56A01F0: vector operation
void sub_76a8a0(void* a, void* b);                       // 0x76A8A0: string operation
void sub_5669ae0(void* self);                            // 0x5669AE0: init
void sub_bb66e20(void* a, void* b);                      // 0xBB66E20: string op
void sub_5667c80(void* a);                               // 0x5667C80
void sub_5667e70(void* a);                               // 0x5667E70

// --- Boundary callee forward declarations -------------------------------------
void boundary_sub_eea6040(void* rcx, std::uint8_t rdx_dl); // via [0xF99FFA0], vendor thunk
void boundary_sub_9d6d0(void* rcx, void* rdx, std::size_t r8, void* r9); // 0x9D6D0, STL
void boundary_sub_655cea0(void* rcx);                    // 0x655CEA0, STL
void boundary_sub_75720(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1); // 0x75720, STL
void boundary_sub_75b60(void* rcx, void* rdx, void* r8, void* r9, __m128 xmm0, __m128 xmm1); // 0x75B60, STL
void boundary_sub_9bc830(void* rcx);                     // 0x9BC830, alloc
void boundary_sub_bb5da6d();                             // 0xBB5DA6D, error handler
void boundary_sub_bb5daef();                             // 0xBB5DAEF, error handler
void boundary_sub_bb5db5b();                             // 0xBB5DB5B, error handler
void boundary_sub_bb5db61();                             // 0xBB5DB61, error handler
void boundary_sub_bb5db8b();                             // 0xBB5DB8B, error handler
void boundary_sub_bb5dabf();                             // 0xBB5DABF, error handler
void boundary_sub_bb5d9b2();                             // 0xBB5D9B2, error handler
void boundary_sub_bb5c22d();                             // 0xBB5C22D, alt path
void boundary_sub_bb54b70();                             // 0xBB54B70, alt path
void boundary_sub_bb4c605();                             // 0xBB4C605, merge
void boundary_sub_bb4cbb0();                             // 0xBB4CBB0, merge
void boundary_sub_bb4e112();                             // 0xBB4E112, merge
void boundary_sub_bb4e260();                             // 0xBB4E260, merge
void boundary_sub_bb4e274();                             // 0xBB4E274, merge
void boundary_sub_bb4dfc5();                             // 0xBB4DFC5, merge
void boundary_sub_bb511c0();                             // 0xBB511C0, merge
void boundary_sub_bb54575();                             // 0xBB54575, merge
void boundary_sub_bb57710();                             // 0xBB57710, loop header
void boundary_sub_bb5798e();                             // 0xBB5798E, loop header
void boundary_sub_bb57a04();                             // 0xBB57A04, loop header
void boundary_sub_bb57ca0();                             // 0xBB57CA0, merge
void boundary_sub_bb57d10();                             // 0xBB57D10, merge
void boundary_sub_bb57ecf();                             // 0xBB57ECF, merge
void boundary_sub_bb58e60();                             // 0xBB58E60, merge
void boundary_sub_bb58ead();                             // 0xBB58EAD, merge
void boundary_sub_bb58edc();                             // 0xBB58EDC, merge
void boundary_sub_bb58f99();                             // 0xBB58F99, merge
void boundary_sub_bb590ed();                             // 0xBB590ED, merge
void boundary_sub_bb5aa54();                             // 0xBB5AA54, merge
void boundary_sub_bb5aa02();                             // 0xBB5AA02, merge
void boundary_sub_bb597a0();                             // 0xBB597A0, merge
void boundary_sub_bb596c0();                             // 0xBB596C0, merge
void boundary_sub_bb5947f();                             // 0xBB5947F, merge
void boundary_sub_bb59460();                             // 0xBB59460, merge
void boundary_sub_bb59240();                             // 0xBB59240, merge
void boundary_sub_bb592c0();                             // 0xBB592C0, merge
void boundary_sub_bb5933b();                             // 0xBB5933B, merge
void boundary_sub_bb59440();                             // 0xBB59440, merge

// --- Layout constants (frame slots and thresholds) ----------------------------
static constexpr std::uintptr_t kChunkC38String1LenOffset     = 0xBD0;  // [rbp+0xBD0]: string 1 length
static constexpr std::uintptr_t kChunkC38String1PtrOffset     = 0xBB8;  // [rbp+0xBB8]: string 1 data pointer
static constexpr std::uintptr_t kChunkC38String2LenOffset     = 0xCE8;  // [rbp+0xCE8]: string 2 length
static constexpr std::uintptr_t kChunkC38String2PtrOffset     = 0xCD0;  // [rbp+0xCD0]: string 2 data pointer
static constexpr std::uintptr_t kChunkC38DepthOnlyStr         = 0xF51B4B8; // "DepthOnly"
static constexpr std::uintptr_t kChunkC38DepthOnlyAlphaTestStr = 0xF52CF20; // "DepthOnlyAlphaTest"
static constexpr std::uintptr_t kChunkC38DepthOnlyOpaqueStr   = 0xF5BE057; // "DepthOnlyOpaque"
static constexpr std::uintptr_t kChunkC38LyOpaqueStr          = 0xF5BE05E; // "lyOpaque"
static constexpr std::uint64_t  kChunkC38BigAllocThreshold    = 0x1000;  // cmp rdx,0x1000
static constexpr std::uint64_t  kChunkC38AllocAlignThreshold  = 0x20;    // cmp rcx,0x20
static constexpr std::uint64_t  kChunkC38AllocOverhead        = 0x28;    // add rax,0x28
static constexpr std::uintptr_t kChunkC38ErrorTarget1         = 0xBB5DA6D; // large alloc error
static constexpr std::uintptr_t kChunkC38ErrorTarget2         = 0xBB5DAEF; // large alloc error
static constexpr std::uintptr_t kChunkC38ErrorTarget3         = 0xBB5DB5B; // allocation error
static constexpr std::uintptr_t kChunkC38ErrorTarget4         = 0xBB5DB61; // allocation error
static constexpr std::uintptr_t kChunkC38ErrorTarget5         = 0xBB5DB8B; // allocation error
static constexpr std::uintptr_t kChunkC38ErrorTarget6         = 0xBB5DABF; // allocation error
static constexpr std::uintptr_t kChunkC38ErrorTarget7         = 0xBB5D9B2; // allocation error
static constexpr std::uintptr_t kChunkC38GlobalDataPtr        = 0x1233E1A8; // global data pointer
static constexpr std::uintptr_t kChunkC38VendorThunkSlot      = 0xF99FFA0;  // sub_eea6040 via data slot
static constexpr std::uint64_t  kChunkC38Magic1               = 0x400080002;
static constexpr std::uint64_t  kChunkC38Magic2               = 0x402087002;
static constexpr std::uint64_t  kChunkC38Magic3               = 0x2D9D2EAC17667206;
static constexpr std::uint64_t  kChunkC38Magic4               = 0xB4F7A29EE293E6DB;
static constexpr std::uint64_t  kChunkC38MulConst             = 0x8F5C28F5C28F5C29;
static constexpr std::uint64_t  kChunkC38DivConst             = 0xAAAAAAAAAAAAAAAB;
static constexpr std::uint64_t  kChunkC38SSOCapacity          = 0xF;       // SSO capacity
static constexpr std::uint64_t  kChunkC38MaxSmallString       = 0x10;      // SSO threshold

// --- Exit paths for this chunk ------------------------------------------------
enum class Bb4c2e0_c38_Exit : uint8_t {
    Exit_Fallthrough_NextChunk  = 0, // Falls through to 0xbb58dab (chunk c39 entry)
    Exit_Jump_NextChunk_0xDE3   = 1, // Jumps to 0xbb58de3 (within chunk c39)
    Exit_Error_DA6D_Str1        = 2, // jae 0xBB5DA6D at 0xbb575ec (string 1 large)
    Exit_Error_DA6D_Str2        = 3, // jae 0xBB5DA6D at 0xbb57631 (string 2 large)
    Exit_Error_DA6D_Loop1       = 4, // jae 0xBB5DA6D at 0xbb578ab (loop allocation)
    Exit_Error_DA6D_Loop2       = 5, // jae 0xBB5DA6D at 0xbb57e0f (loop allocation)
    Exit_Error_DA6D_Loop3       = 6, // jae 0xBB5DA6D at 0xbb5828b (string dealloc)
    Exit_Error_DA6D_Loop4       = 7, // jae 0xBB5DA6D at 0xbb58a5d (string dealloc)
    Exit_Error_DA6D_Loop5       = 8, // jae 0xBB5DA6D at 0xbb58af0 (string dealloc)
    Exit_Error_DA6D_Loop6       = 9, // jae 0xBB5DA6D at 0xbb58b7a (string dealloc)
    Exit_Error_DA6D_Loop7       = 10, // jae 0xBB5DA6D at 0xbb58bdc (string dealloc)
    Exit_Error_DA6D_Loop8       = 11, // jae 0xBB5DA6D at 0xbb58c21 (string dealloc)
    Exit_Error_DA6D_Loop9       = 12, // jae 0xBB5DA6D at 0xbb58c97 (string dealloc)
    Exit_Error_DA6D_Loop10      = 13, // jae 0xBB5DA6D at 0xbb58d27 (string dealloc)
    Exit_Error_DA6D_Loop11      = 14, // jae 0xBB5DA6D at 0xbb58d89 (string dealloc)
    Exit_Error_DA6D_Loop12      = 15, // jae 0xBB5DA6D at 0xbb58dce (string dealloc)
    Exit_Error_DB5B             = 16, // jae 0xBB5DB5B at 0xbb578ab
    Exit_Error_DB61             = 17, // jae 0xBB5DB61 at 0xbb57c04
    Exit_Error_DB8B             = 18, // jae 0xBB5DB8B at 0xbb593bb
    Exit_Error_DABF             = 19, // js 0xBB5DABF at 0xbb58172
    Exit_Error_D9B2             = 20, // je 0xBB5D9B2 at 0xbb5815e
    Exit_Error_DAEF             = 21, // jae 0xBB5DAEF at 0xbb57e0f
    Exit_Loop_Continue_7710     = 22, // jmp 0xBB57710 (loop continue)
    Exit_Loop_Continue_798E     = 23, // jmp 0xBB5798E (loop continue)
    Exit_Loop_Continue_7A04     = 24, // jmp 0xBB57A04 (loop continue)
    Exit_Loop_Exit_8EAD         = 25, // je 0xBB58EAD (loop exit)
    Exit_Loop_Exit_8E60         = 26, // je 0xBB58E60 (loop exit)
    Exit_Loop_Exit_8EDC         = 27, // je 0xBB58EDC (loop exit)
    Exit_Loop_Exit_7CA0         = 28, // jmp 0xBB57CA0 (merge)
    Exit_Loop_Exit_7BC0         = 29, // je 0xBB57BC0 (merge)
    Exit_Merge_7D10             = 30, // jmp 0xBB57D10 (merge)
    Exit_Merge_7ECF             = 31, // jmp/je 0xBB57ECF (merge)
    Exit_Merge_8F99             = 32, // je 0xBB58F99 (merge)
    Exit_Merge_90ED             = 33, // jmp 0xBB590ED (merge)
    Exit_Merge_AA54             = 34, // jne 0xBB5AA54 (merge)
    Exit_Merge_AA02             = 35, // je 0xBB5AA02 (merge)
    Exit_Merge_97A0             = 36, // jmp 0xBB597A0 (merge)
    Exit_Merge_96C0             = 37, // je 0xBB596C0 (merge)
    Exit_Merge_947F             = 38, // jmp 0xBB5947F (merge)
    Exit_Merge_9460             = 39, // je 0xBB59460 (merge)
    Exit_Merge_9240             = 40, // jmp 0xBB59240 (merge)
    Exit_Merge_92C0             = 41, // jmp 0xBB592C0 (merge)
    Exit_Merge_933B             = 42, // je 0xBB5933B (merge)
    Exit_Merge_9440             = 43, // je 0xBB59440 (merge)
};

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bb4c2e0.md section 'Chunk state (unit c38)'.
// Live at entry (0xbb575bc, TSV row 0xbb575bc..0xbb58dab, role body):
// regs: rcx, rdx, rbx, rsp, rbp, rsi, r8, r9, r13, r14, rflags, xmm0, xmm1, xmm2, xmm3, xmm6
// This chunk reads/writes many frame slots and has complex control flow with
// multiple exit paths. The state struct captures all live registers at entry
// and the exit path taken.
struct SubBb4c2e0ChunkC38State {
    // Frame pointer and preserved non-volatile registers
    std::uintptr_t rbp;                    // +0x000: frame pointer
    std::uintptr_t rbx;                    // +0x008
    std::uintptr_t rsi;                    // +0x010
    std::uintptr_t rdi;                    // +0x018: read/written in loop
    std::uintptr_t r8;                     // +0x020
    std::uintptr_t r9;                     // +0x028
    std::uintptr_t r12;                    // +0x030
    std::uintptr_t r13;                    // +0x038: loop counter
    std::uintptr_t r14;                    // +0x040
    std::uintptr_t r15;                    // +0x048
    // XMM registers (16-byte aligned)
    std::uint8_t   pad_xmm0[8];            // +0x050: padding to 16-byte align
    __m128         xmm0;                   // +0x058
    __m128         xmm1;                   // +0x068
    __m128         xmm2;                   // +0x078
    __m128         xmm3;                   // +0x088
    std::uint8_t   pad_xmm6[8];            // +0x098: padding to 16-byte align
    __m128         xmm6;                   // +0x0A0
    // Input register values (rcx, rdx at entry)
    std::uintptr_t rcx_in;                 // +0x0B0
    std::uintptr_t rdx_in;                 // +0x0B8
    // Key frame slots read/written (mirror of [rbp+offset])
    std::uintptr_t slot_bd0;               // +0x0C0: [rbp+0xBD0] string 1 length
    std::uintptr_t slot_bb8;               // +0x0C8: [rbp+0xBB8] string 1 data ptr
    std::uintptr_t slot_ce8;               // +0x0D0: [rbp+0xCE8] string 2 length
    std::uintptr_t slot_cd0;               // +0x0D8: [rbp+0xCD0] string 2 data ptr
    std::uintptr_t slot_270;               // +0x0E0: [rbp+0x270] base pointer
    std::uintptr_t slot_278;               // +0x0E8: [rbp+0x278] loop start
    std::uintptr_t slot_280;               // +0x0F0: [rbp+0x280] loop end
    std::uintptr_t slot_630;               // +0x0F8: [rbp+0x630] shifted index
    std::uintptr_t slot_638;               // +0x100: [rbp+0x638] loop limit
    std::uintptr_t slot_640;               // +0x108: [rbp+0x640] current pointer
    std::uintptr_t slot_648;               // +0x110: [rbp+0x648] float const / ptr
    std::uintptr_t slot_8f0;               // +0x118: [rbp+0x8F0] local var
    std::uintptr_t slot_928;               // +0x120: [rbp+0x928] vtable ptr
    std::uintptr_t slot_978;               // +0x128: [rbp+0x978] pointer
    std::uintptr_t slot_990;               // +0x130: [rbp+0x990] flag byte
    std::uintptr_t slot_998;               // +0x138: [rbp+0x998] computed
    std::uintptr_t slot_a10;               // +0x140: [rbp+0xA10] iterator
    std::uintptr_t slot_b48;               // +0x148: [rbp+0xB48] string buf
    std::uintptr_t slot_b50;               // +0x150: [rbp+0xB50] string data
    std::uintptr_t slot_b60;               // +0x158: [rbp+0xB60] string data
    std::uintptr_t slot_b68;               // +0x160: [rbp+0xB68] string len
    std::uintptr_t slot_b80;               // +0x168: [rbp+0xB80] string buf
    std::uintptr_t slot_b88;               // +0x170: [rbp+0xB88] string ptr
    std::uintptr_t slot_b98;               // +0x178: [rbp+0xB98] string len
    std::uintptr_t slot_ba0;               // +0x180: [rbp+0xBA0] string len
    std::uintptr_t slot_bb0;               // +0x188: [rbp+0xBB0] xmm save
    std::uintptr_t slot_bb8_2;             // +0x190: [rbp+0xBB8] string ptr (alias)
    std::uintptr_t slot_bbf;               // +0x198: [rbp+0xBBF] string ptr
    std::uintptr_t slot_bc0;               // +0x1A0: [rbp+0xBC0] xmm save
    std::uintptr_t slot_bc7;               // +0x1A8: [rbp+0xBC7] flags byte
    std::uintptr_t slot_bc8;               // +0x1B0: [rbp+0xBC8] capacity
    std::uintptr_t slot_bd0_2;             // +0x1B8: [rbp+0xBD0] string len (alias)
    std::uintptr_t slot_bd8;               // +0x1C0: [rbp+0xBD8] zero
    std::uintptr_t slot_c10;               // +0x1C8: [rbp+0xC10] string ptr
    std::uintptr_t slot_c28;               // +0x1D0: [rbp+0xC28] string len
    std::uintptr_t slot_c30;               // +0x1D8: [rbp+0xC30] xmm save
    std::uintptr_t slot_c38;               // +0x1E0: [rbp+0xC38] pointer
    std::uintptr_t slot_c40;               // +0x1E8: [rbp+0xC40] length
    std::uintptr_t slot_c48;               // +0x1F0: [rbp+0xC48] flag
    std::uintptr_t slot_c78;               // +0x1F8: [rbp+0xC78] loop end
    std::uintptr_t slot_c80;               // +0x200: [rbp+0xC80] xmm save
    std::uintptr_t slot_c88;               // +0x208: [rbp+0xC88] pointer
    std::uintptr_t slot_c90;               // +0x210: [rbp+0xC90] zero
    std::uintptr_t slot_c98;               // +0x218: [rbp+0xC98] capacity
    std::uintptr_t slot_ca0;               // +0x220: [rbp+0xCA0] length
    std::uintptr_t slot_ca8;               // +0x228: [rbp+0xCA8] zero
    std::uintptr_t slot_cb0;               // +0x230: [rbp+0xCB0] pointer
    std::uintptr_t slot_cb8;               // +0x238: [rbp+0xCB8] counter
    std::uintptr_t slot_cc0;               // +0x240: [rbp+0xCC0] data ptr
    std::uintptr_t slot_cc8;               // +0x248: [rbp+0xCC8] pointer
    std::uintptr_t slot_cd0_2;             // +0x250: [rbp+0xCD0] string ptr (alias)
    std::uintptr_t slot_cd8;               // +0x258: [rbp+0xCD8] flags
    std::uintptr_t slot_ce0;               // +0x260: [rbp+0xCE0] length
    std::uintptr_t slot_ce8_2;             // +0x268: [rbp+0xCE8] capacity (alias)
    std::uintptr_t slot_cf0;               // +0x270: [rbp+0xCF0] data
    std::uintptr_t slot_cf8;               // +0x278: [rbp+0xCF8] loop index
    std::uintptr_t slot_d00;               // +0x280: [rbp+0xD00] loop end
    std::uintptr_t slot_d08;               // +0x288: [rbp+0xD08] r15/r13
    std::uintptr_t slot_d10;               // +0x290: [rbp+0xD10] r12+0x28
    std::uintptr_t slot_d18;               // +0x298: [rbp+0xD18] base ptr
    std::uintptr_t slot_d20;               // +0x2A0: [rbp+0xD20] base ptr
    // Outputs
    Bb4c2e0_c38_Exit exit_taken;           // +0x2A8: which exit path
    std::uint8_t   pad_exit[7];            // +0x2A9: padding to 8-byte
    // Register state at exit (for fallthrough/merge paths)
    std::uintptr_t rcx_out;                // +0x2B0
    std::uintptr_t rdx_out;                // +0x2B8
    std::uintptr_t rax_out;                // +0x2C0
    std::uintptr_t r8_out;                 // +0x2C8
    std::uintptr_t r9_out;                 // +0x2D0
    std::uintptr_t r13_out;                // +0x2D8
    std::uintptr_t rdi_out;                // +0x2E0
    std::uintptr_t rsi_out;                // +0x2E8
    __m128         xmm6_out;               // +0x2F0 (16-byte aligned)
    std::uint8_t   pad_end[8];             // +0x300
};

// Static asserts for layout verification
static_assert(offsetof(SubBb4c2e0ChunkC38State, rbp)        == 0x000, "bb4c2e0 c38 rbp offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, rbx)        == 0x008, "bb4c2e0 c38 rbx offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, rsi)        == 0x010, "bb4c2e0 c38 rsi offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, rdi)        == 0x018, "bb4c2e0 c38 rdi offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, r8)         == 0x020, "bb4c2e0 c38 r8 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, r9)         == 0x028, "bb4c2e0 c38 r9 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, r12)        == 0x030, "bb4c2e0 c38 r12 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, r13)        == 0x038, "bb4c2e0 c38 r13 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, r14)        == 0x040, "bb4c2e0 c38 r14 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, r15)        == 0x048, "bb4c2e0 c38 r15 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, xmm0)       == 0x058, "bb4c2e0 c38 xmm0 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, xmm1)       == 0x068, "bb4c2e0 c38 xmm1 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, xmm2)       == 0x078, "bb4c2e0 c38 xmm2 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, xmm3)       == 0x088, "bb4c2e0 c38 xmm3 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, xmm6)       == 0x0A0, "bb4c2e0 c38 xmm6 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, rcx_in)     == 0x0B0, "bb4c2e0 c38 rcx_in offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, rdx_in)     == 0x0B8, "bb4c2e0 c38 rdx_in offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_bd0)   == 0x0C0, "bb4c2e0 c38 slot_bd0 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_bb8)   == 0x0C8, "bb4c2e0 c38 slot_bb8 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_ce8)   == 0x0D0, "bb4c2e0 c38 slot_ce8 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_cd0)   == 0x0D8, "bb4c2e0 c38 slot_cd0 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_270)   == 0x0E0, "bb4c2e0 c38 slot_270 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_278)   == 0x0E8, "bb4c2e0 c38 slot_278 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_280)   == 0x0F0, "bb4c2e0 c38 slot_280 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_630)   == 0x0F8, "bb4c2e0 c38 slot_630 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_638)   == 0x100, "bb4c2e0 c38 slot_638 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_640)   == 0x108, "bb4c2e0 c38 slot_640 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_648)   == 0x110, "bb4c2e0 c38 slot_648 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_8f0)   == 0x118, "bb4c2e0 c38 slot_8f0 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_928)   == 0x120, "bb4c2e0 c38 slot_928 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_978)   == 0x128, "bb4c2e0 c38 slot_978 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, slot_990)   == 0x130, "bb4c2e0 c38 slot_990 offset");
static_assert(offsetof(SubBb4c2e0ChunkC38State, exit_taken) == 0x2A8, "bb4c2e0 c38 exit_taken offset");
static_assert(sizeof(SubBb4c2e0ChunkC38State) == 0x308, "bb4c2e0 c38 sizeof");

// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c38_step(SubBb4c2e0ChunkC38State& state);

}} // namespace native::helpers