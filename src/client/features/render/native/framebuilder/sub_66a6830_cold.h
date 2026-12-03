// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder cold chunk
// CHUNK 0x66a861f..0x66a88c7

#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {

// Frame layout for sub_66a6830 (full function frame size 0x668 bytes from rbp-0x80 to rbp+0x5E8)
// Offsets are relative to frame_base = rbp - 0x80
// Using pack(1) to match exact memory layout
#pragma pack(push, 1)
struct Sub66a6830Frame {
    // Saved callee-saved registers at frame_base+0x00..0x3F (8 registers * 8 bytes)
    uint64_t saved_rbx;    // frame_base+0x00 (rbp-0x80)
    uint64_t saved_rdi;    // frame_base+0x08 (rbp-0x78)
    uint64_t saved_rsi;    // frame_base+0x10 (rbp-0x70)
    uint64_t saved_r12;    // frame_base+0x18 (rbp-0x68)
    uint64_t saved_r13;    // frame_base+0x20 (rbp-0x60)
    uint64_t saved_r14;    // frame_base+0x28 (rbp-0x58)
    uint64_t saved_r15;    // frame_base+0x30 (rbp-0x50)
    uint64_t saved_rbp;    // frame_base+0x38 (rbp-0x48)

    // Padding from frame_base+0x40 to rbp (frame_base+0x80) = 0x40 bytes
    uint8_t pad_to_rbp[0x40];  // frame_base+0x40..0x7F

    // ===== Locals at rbp (frame_base+0x80) onwards =====
    // Padding from rbp to rbp+0x1E0 (frame_base+0x260) = 0x1E0 bytes
    uint8_t pad_rbp_to_0x1E0[0x1E0];  // frame_base+0x80..0x25F

    // rbp+0x1E0 = frame_base+0x260
    uint8_t magic_static_key_1[16];     // frame_base+0x260 (rbp+0x1E0)
    uint8_t magic_static_key_2[16];     // frame_base+0x270 (rbp+0x1F0)

    // Padding from rbp+0x200 to rbp+0x248 = 0x48 bytes (frame_base+0x280..0x2C7)
    uint8_t pad_0x280[0x48];            // frame_base+0x280..0x2C7

    // rbp+0x248 = frame_base+0x2C8
    const char* str_view_ptr_1;         // frame_base+0x2C8 (rbp+0x248)
    uint64_t str_view_len_1;            // frame_base+0x2D0 (rbp+0x250)

    // rbp+0x258 = frame_base+0x2D8
    const char* str_view_ptr_2;         // frame_base+0x2D8 (rbp+0x258)
    uint64_t str_view_len_2;            // frame_base+0x2E0 (rbp+0x260)

    // rbp+0x268 = frame_base+0x2E8
    void* a3_stored;                    // frame_base+0x2E8 (rbp+0x268)

    // Padding from rbp+0x270 to rbp+0x280 = 0x10 bytes (frame_base+0x2F0..0x2FF)
    uint8_t pad_0x2F0[0x10];            // frame_base+0x2F0..0x2FF

    // rbp+0x280 = frame_base+0x300
    const char* string_view_ptr;        // frame_base+0x300 (rbp+0x280)
    uint64_t string_view_len;           // frame_base+0x308 (rbp+0x288)

    // rbp+0x290 = frame_base+0x310
    uint64_t hash_variant_scratch;      // frame_base+0x310 (rbp+0x290)

    // Padding from rbp+0x298 to rbp+0x2A0 = 0x08 bytes (frame_base+0x318..0x31F)
    uint8_t pad_0x318[0x08];            // frame_base+0x318..0x31F

    // rbp+0x2A0..0x340 = frame_base+0x320..0x3C0 (output record fields, 0xA0 bytes)
    uint8_t output_record_fields[0xA0]; // frame_base+0x320..0x3BF

    // Padding from rbp+0x340 to rbp+0x358 = 0x18 bytes (frame_base+0x3C0..0x3D7)
    uint8_t pad_0x3C0[0x18];            // frame_base+0x3C0..0x3D7

    // rbp+0x358 = frame_base+0x3D8
    void* a2_stored;                    // frame_base+0x3D8 (rbp+0x358)

    // rbp+0x360 = frame_base+0x3E0 (std::string "ShadowColor")
    void* string_data_ptr;              // frame_base+0x3E0 (rbp+0x360)
    uint64_t string_unknown_0x368;      // frame_base+0x3E8 (rbp+0x368)
    uint64_t string_size;               // frame_base+0x3F0 (rbp+0x370)
    uint64_t string_capacity;           // frame_base+0x3F8 (rbp+0x378)

    // Padding from rbp+0x380 to rbp+0x3C0 = 0x40 bytes (frame_base+0x400..0x43F)
    uint8_t pad_0x400[0x40];            // frame_base+0x400..0x43F

    // rbp+0x3C0 = frame_base+0x440
    void* record_ptr_1;                 // frame_base+0x440 (rbp+0x3C0)
    void* record_ptr_2;                 // frame_base+0x448 (rbp+0x3C8)

    // Padding from rbp+0x3D0 to rbp+0x3D8 = 0x08 bytes (frame_base+0x450..0x457)
    uint8_t pad_0x450[0x08];            // frame_base+0x450..0x457

    // rbp+0x3D8 = frame_base+0x458 (0x88-byte record)
    uint8_t record_0x88[0x88];          // frame_base+0x458..0x4DF (rbp+0x3D8..0x45F)

    // Padding from rbp+0x460 to rbp+0x4A8 = 0x48 bytes (frame_base+0x4E0..0x527)
    uint8_t pad_0x4E0[0x48];            // frame_base+0x4E0..0x527

    // rbp+0x4A8 = frame_base+0x528 (shadow record, 0x38 bytes)
    uint8_t shadow_record[0x38];        // frame_base+0x528..0x55F (rbp+0x4A8..0x4DF)

    // Padding from rbp+0x4E0 to rbp+0x500 = 0x20 bytes (frame_base+0x560..0x57F)
    uint8_t pad_0x560[0x20];            // frame_base+0x560..0x57F

    // rbp+0x500 = frame_base+0x580 (0x38-byte sub-record)
    uint8_t sub_record_0x38[0x38];      // frame_base+0x580..0x5B7 (rbp+0x500..0x537)

    // rbp+0x538 = frame_base+0x5B8
    uint8_t variant_byte;               // frame_base+0x5B8 (rbp+0x538)

    // Padding from rbp+0x539 to rbp+0x560 = 0x27 bytes (frame_base+0x5B9..0x5DF)
    uint8_t pad_0x5B9[0x27];            // frame_base+0x5B9..0x5DF

    // rbp+0x560 = frame_base+0x5E0
    void* vector_begin;                 // frame_base+0x5E0 (rbp+0x560)
    void* vector_end;                   // frame_base+0x5E8 (rbp+0x568) - frame top

    // Padding from rbp+0x570 to rbp+0x578 = 0x08 bytes (frame_base+0x5F0..0x5F7)
    uint8_t pad_0x5F0[0x08];            // frame_base+0x5F0..0x5F7

    // Past frame top (rbp+0x5E8 = frame_base+0x668) - not in frame but accessed
    // rbp+0x578 = frame_base+0x5F8
    void* a0_stored;                    // frame_base+0x5F8 (rbp+0x578)
    // rbp+0x580 = frame_base+0x600
    uint8_t a1_flag;                    // frame_base+0x600 (rbp+0x580)
    uint8_t pad_0x601[0x07];            // frame_base+0x601..0x607
    // rbp+0x588 = frame_base+0x608
    int64_t eh_state;                   // frame_base+0x608 (rbp+0x588)

    // rbp+0x590..0x5D0 = frame_base+0x610..0x650 (saved XMM)
    uint8_t saved_xmm6[16];             // frame_base+0x610 (rbp+0x590)
    uint8_t saved_xmm7[16];             // frame_base+0x620 (rbp+0x5A0)
    uint8_t saved_xmm8[16];             // frame_base+0x630 (rbp+0x5B0)
    uint8_t saved_xmm9[16];             // frame_base+0x640 (rbp+0x5C0)
    uint8_t saved_xmm10[16];            // frame_base+0x650 (rbp+0x5D0)

    // Padding to frame size 0x668 (frame_base+0x660..0x667)
    uint8_t pad_end[0x08];              // frame_base+0x660..0x667

    // rbp+0x650 = frame_base+0x6D0 (5th stack arg, in caller's frame)
    // Not included in this frame struct
};
#pragma pack(pop)

// Chunk state passed to cold chunk entry point
// Live at 0x66a861f: rbp, rsp, rbx, rsi, rdi, r12, r13, r14, r15, whole frame rbp-0x80..rbp+0x5E8
struct Sub66a6830ColdChunkState {
    uint64_t rbp;
    uint64_t rsp;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    Sub66a6830Frame* frame;  // Points to frame_base = rbp - 0x80
};

// Global data RVAs (use native::gameData<T>(rva) to access)
static constexpr uint32_t kRVA_129F8CC8 = 0x129F8CC8;
static constexpr uint32_t kRVA_129F8CE0 = 0x129F8CE0;
static constexpr uint32_t kRVA_129CA5E0 = 0x129CA5E0;
static constexpr uint32_t kRVA_129F8CF0 = 0x129F8CF0;
static constexpr uint32_t kRVA_129F8CB8 = 0x129F8CB8;
static constexpr uint32_t kRVA_129F8CD0 = 0x129F8CD0;
static constexpr uint32_t kRVA_129CA568 = 0x129CA568;
static constexpr uint32_t kRVA_567DBA0  = 0x567DBA0;
static constexpr uint32_t kRVA_1233E1B0 = 0x1233E1B0;
static constexpr uint32_t kRVA_F9A8C78  = 0xF9A8C78;
static constexpr uint32_t kRVA_F99FFA0  = 0xF99FFA0;
static constexpr uint32_t kRVA_129F8CE8 = 0x129F8CE8;

// String literal RVAs (use native::gameData<char>(rva) to access)
static constexpr uint32_t kRVA_Str_ShadowVolume = 0xF5CF1BF;  // "ShadowVolume" (len 0xC)
static constexpr uint32_t kRVA_Str_ShadowOverlay = 0xF51E40C; // "ShadowOverlay" (len 0xD)
static constexpr uint32_t kRVA_Str_ShadowColor   = 0xF5638D6; // "ShadowColor"

// FNV-1a 64 constants
static constexpr uint64_t kFnvOffsetBasis = 0xCBF29CE484222325ULL;
static constexpr uint64_t kFnvPrime       = 0x100000001B3ULL;

// Callees (forward declarations for lifted functions)
void sub_9bc830(void* rcx);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_567db00(void* rcx);
void sub_e935740(void* rcx);
void sub_79580(void* rcx, void* rdx);
void sub_75b60(void);
void* sub_73150(void* rcx);
void sub_75740(void);
void sub_eec6e40(void);

// Callees (boundary - not lifted yet)
using sub_eea6040_t = void(*)(void*, void*, uint8_t);
extern sub_eea6040_t g_sub_eea6040;

// Static assertions for frame layout (offsets from frame_base = rbp-0x80)
static_assert(offsetof(Sub66a6830Frame, saved_rbx) == 0x00, "saved_rbx offset");
static_assert(offsetof(Sub66a6830Frame, saved_rdi) == 0x08, "saved_rdi offset");
static_assert(offsetof(Sub66a6830Frame, saved_rsi) == 0x10, "saved_rsi offset");
static_assert(offsetof(Sub66a6830Frame, saved_r12) == 0x18, "saved_r12 offset");
static_assert(offsetof(Sub66a6830Frame, saved_r13) == 0x20, "saved_r13 offset");
static_assert(offsetof(Sub66a6830Frame, saved_r14) == 0x28, "saved_r14 offset");
static_assert(offsetof(Sub66a6830Frame, saved_r15) == 0x30, "saved_r15 offset");
static_assert(offsetof(Sub66a6830Frame, saved_rbp) == 0x38, "saved_rbp offset");
static_assert(offsetof(Sub66a6830Frame, magic_static_key_1) == 0x260, "magic_static_key_1 offset");
static_assert(offsetof(Sub66a6830Frame, magic_static_key_2) == 0x270, "magic_static_key_2 offset");
static_assert(offsetof(Sub66a6830Frame, str_view_ptr_1) == 0x2C8, "str_view_ptr_1 offset");
static_assert(offsetof(Sub66a6830Frame, str_view_len_1) == 0x2D0, "str_view_len_1 offset");
static_assert(offsetof(Sub66a6830Frame, str_view_ptr_2) == 0x2D8, "str_view_ptr_2 offset");
static_assert(offsetof(Sub66a6830Frame, str_view_len_2) == 0x2E0, "str_view_len_2 offset");
static_assert(offsetof(Sub66a6830Frame, a3_stored) == 0x2E8, "a3_stored offset");
static_assert(offsetof(Sub66a6830Frame, string_view_ptr) == 0x300, "string_view_ptr offset");
static_assert(offsetof(Sub66a6830Frame, string_view_len) == 0x308, "string_view_len offset");
static_assert(offsetof(Sub66a6830Frame, hash_variant_scratch) == 0x310, "hash_variant_scratch offset");
static_assert(offsetof(Sub66a6830Frame, output_record_fields[0]) == 0x320, "output_record_fields offset");
static_assert(offsetof(Sub66a6830Frame, a2_stored) == 0x3D8, "a2_stored offset");
static_assert(offsetof(Sub66a6830Frame, string_data_ptr) == 0x3E0, "string_data_ptr offset");
static_assert(offsetof(Sub66a6830Frame, string_unknown_0x368) == 0x3E8, "string_unknown_0x368 offset");
static_assert(offsetof(Sub66a6830Frame, string_size) == 0x3F0, "string_size offset");
static_assert(offsetof(Sub66a6830Frame, string_capacity) == 0x3F8, "string_capacity offset");
static_assert(offsetof(Sub66a6830Frame, record_ptr_1) == 0x440, "record_ptr_1 offset");
static_assert(offsetof(Sub66a6830Frame, record_ptr_2) == 0x448, "record_ptr_2 offset");
static_assert(offsetof(Sub66a6830Frame, record_0x88[0]) == 0x458, "record_0x88 offset");
static_assert(offsetof(Sub66a6830Frame, shadow_record[0]) == 0x528, "shadow_record offset");
static_assert(offsetof(Sub66a6830Frame, sub_record_0x38[0]) == 0x580, "sub_record_0x38 offset");
static_assert(offsetof(Sub66a6830Frame, variant_byte) == 0x5B8, "variant_byte offset");
static_assert(offsetof(Sub66a6830Frame, vector_begin) == 0x5E0, "vector_begin offset");
static_assert(offsetof(Sub66a6830Frame, vector_end) == 0x5E8, "vector_end offset");
static_assert(offsetof(Sub66a6830Frame, a0_stored) == 0x5F8, "a0_stored offset");
static_assert(offsetof(Sub66a6830Frame, a1_flag) == 0x600, "a1_flag offset");
static_assert(offsetof(Sub66a6830Frame, eh_state) == 0x608, "eh_state offset");
static_assert(offsetof(Sub66a6830Frame, saved_xmm6) == 0x610, "saved_xmm6 offset");
static_assert(offsetof(Sub66a6830Frame, saved_xmm7) == 0x620, "saved_xmm7 offset");
static_assert(offsetof(Sub66a6830Frame, saved_xmm8) == 0x630, "saved_xmm8 offset");
static_assert(offsetof(Sub66a6830Frame, saved_xmm9) == 0x640, "saved_xmm9 offset");
static_assert(offsetof(Sub66a6830Frame, saved_xmm10) == 0x650, "saved_xmm10 offset");
static_assert(sizeof(Sub66a6830Frame) == 0x668, "Sub66a6830Frame size");

// Cold chunk entry points (matching cross-chunk edges from hot code)
enum class ColdEntryPoint : uint32_t {
    AllocFailure = 0,        // 0x66a861f: from chunk2 at 0x66a827b
    MagicStatic_129F8CC8 = 1, // 0x66a862d: from chunk1 at 0x66a6830
    MagicStatic_129F8CE0 = 2, // 0x66a8695: from chunk1 at 0x66a68b1
    MagicStatic_129CA5E0_a = 3, // 0x66a86fd: from chunk1 at 0x66a6981
    MagicStatic_129CA5E0_b = 4, // 0x66a8740: from chunk1 at 0x66a6a28
    MagicStatic_129F8CF0 = 5,  // 0x66a8783: from chunk1 at 0x66a6bc9
    OOM_Path1 = 6,             // 0x66a87f8: from chunk2 at 0x66a748e, 0x66a78ce, chunk1 at 0x66a834b, 0x66a850d, 0x66a8556
    OOM_Path2 = 7,             // 0x66a8812: from chunk2 at 0x66a821f
    OOM_Path3 = 8,             // 0x66a8818: from chunk2 at 0x66a8271
    Final_75740 = 9,           // 0x66a88c0: from chunk2 at 0x66a8271 (other edge)
};

// Cold chunk implementation
void sub_66a6830_cold_chunk_impl(Sub66a6830ColdChunkState* state, ColdEntryPoint entry);

// Public entry point for the cold chunk (default: AllocFailure)
void sub_66a6830_cold_chunk(Sub66a6830ColdChunkState* state);

} // namespace native