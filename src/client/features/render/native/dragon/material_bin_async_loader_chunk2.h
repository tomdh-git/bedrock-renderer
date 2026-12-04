// LIFT 0xc26caa0 size 0x277a 1.26.62.01 .material.bin async loader (state machine) - chunk 2 header

#pragma once

#include <cstdint>
#include <cstddef>

// Frame layout constants for chunk 2 (0xc26dfb5..0xc26f21a)
// All offsets relative to RBP established at 0xc26cab3: lea rbp,[rsp+0x80]
// Total frame below return address: 0x5D8 (0x598 + 0x40 pushes)

namespace dragon::material_bin_async_loader {

// Steady frame-wide constants (set in prologue 0xc26cb0d..0xc26cb10)
// These are runtime values loaded from frame slots, not compile-time constants
// constexpr __m128i XMM6_ZERO = _mm_setzero_si128();        // 0xc26cb0d  xorps xmm6,xmm6
// constexpr __m128i XMM7_ONES = _mm_set1_epi32(-1);         // 0xc26cb10  pcmpeqd xmm7,xmm7

// Argument-derived pointers (spilled in prologue)
constexpr std::ptrdiff_t A2_SLOT          = 0x4D8;  // [rbp+0x4D8] = a2 (0xc26cb2d)
constexpr std::ptrdiff_t A1_SLOT          = 0x1D8;  // [rbp+0x1D8] = a1 (0xc26cad5)
constexpr std::ptrdiff_t A2_PLUS_B0       = 0x3C8;  // [rbp+0x3C8] = a2+0xB0 (0xc26cae6..0xc26caed)
constexpr std::ptrdiff_t A2_PLUS_30       = 0x1A0;  // [rbp+0x1A0] = a2+0x30 (0xc26caf4..0xc26caf8)
constexpr std::ptrdiff_t A2_PLUS_170      = 0x1D0;  // [rbp+0x1D0] = a2+0x170 (0xc26caff..0xc26cb06)
constexpr std::ptrdiff_t A2_PLUS_68       = 0x478;  // [rbp+0x478] = a2+0x68 (0xc26cb14..0xc26cb18)
constexpr std::ptrdiff_t A2_PLUS_118      = 0x1C8;  // [rbp+0x1C8] = a2+0x118 (0xc26cb1f..0xc26cb26)

// State bytes
constexpr std::ptrdiff_t STATE_BYTE_SLOT  = 0x188;  // [rbp+0x188] step byte 0..3 (0xc26d190, 0xc26dd48, 0xc26ef37)
constexpr std::ptrdiff_t INNER_SEL_SLOT   = 0x410;  // [rbp+0x410] inner selector byte (0xc26d143, 0xc26d157, 0xc26df3f)
constexpr std::ptrdiff_t RESULT_KIND_SLOT = 0x4C0;  // [rbp+0x4C0] result-kind byte (0xc26d1a4, 0xc26daa0)

// String / lookup key at [rbp+0x220] (0x30 bytes: data ptr at +0x228, size at +0x230, cap at +0x238, small-flag at +0x238)
constexpr std::ptrdiff_t KEY_STR_BASE     = 0x220;
constexpr std::ptrdiff_t KEY_STR_DATA     = 0x228;
constexpr std::ptrdiff_t KEY_STR_SIZE     = 0x230;
constexpr std::ptrdiff_t KEY_STR_CAP      = 0x238;
constexpr std::ptrdiff_t KEY_STR_SMALL    = 0x238;

// String at [rbp+0x250] (0x30 bytes)
constexpr std::ptrdiff_t STR2_BASE        = 0x250;

// String at [rbp+0x290] (0x30 bytes)
constexpr std::ptrdiff_t STR3_BASE        = 0x290;

// Allocation slot / string at [rbp+0x2C8] / [rbp+0x2D0]
constexpr std::ptrdiff_t ALLOC_SLOT1      = 0x2C8;
constexpr std::ptrdiff_t STR4_BASE        = 0x2D0;

// Result string/cache object at [rbp+0x3D0] (0x38 bytes: header, cap at +0x3E0, size at +0x3E8, data at +0x3F0..+0x408)
constexpr std::ptrdiff_t RESULT_STR_BASE  = 0x3D0;
constexpr std::ptrdiff_t RESULT_STR_CAP   = 0x3E0;
constexpr std::ptrdiff_t RESULT_STR_SIZE  = 0x3E8;
constexpr std::ptrdiff_t RESULT_STR_DATA  = 0x3F0;

// String seeded from 0xEFD2D90 at [rbp+0x1E0] (0x20 bytes)
constexpr std::ptrdiff_t SEED_STR_BASE    = 0x1E0;

// String used by chunk-2 lookup at [rbp+0x480] (0x30 bytes)
constexpr std::ptrdiff_t LOOKUP_STR_BASE  = 0x480;
constexpr std::ptrdiff_t LOOKUP_STR_DATA  = 0x488;
constexpr std::ptrdiff_t LOOKUP_STR_SIZE  = 0x490;
constexpr std::ptrdiff_t LOOKUP_STR_CAP   = 0x498;

// Pointer to 0x480 string image at [rbp+0x1B8]
constexpr std::ptrdiff_t LOOKUP_STR_PTR   = 0x1B8;
// Length scratch for that image at [rbp+0x1C0]
constexpr std::ptrdiff_t LOOKUP_STR_LEN   = 0x1C0;

// Temporary std::string image at [rbp-0x40] (0x20 bytes: data/cap/size)
constexpr std::ptrdiff_t TEMP_STR_BASE    = -0x40;

// Copy of 0x220 string header at [rbp-0x30] (0x10 bytes)
constexpr std::ptrdiff_t KEY_STR_COPY     = -0x30;

// Dword from [rbp+0x240] at [rbp-0x20]
constexpr std::ptrdiff_t KEY_STR_SIZE_COPY = -0x20;

// Bool/flag for temporary at [rbp-0x18]
constexpr std::ptrdiff_t TEMP_STR_FLAG    = -0x18;

// Pointer scratch at [rbp+0x28]
constexpr std::ptrdiff_t PTR_SCRATCH      = 0x28;

// String at [rbp+0x418] (0x30 bytes)
constexpr std::ptrdiff_t STR5_BASE        = 0x418;

// Allocation base pointer at [rbp+0x448]
constexpr std::ptrdiff_t ALLOC_BASE_PTR   = 0x448;
// Allocation size/end at [rbp+0x458]
constexpr std::ptrdiff_t ALLOC_END_PTR    = 0x458;

// Dword from [a2+0x20] at [rbp+0x468]
constexpr std::ptrdiff_t A2_20_DWORD      = 0x468;

// Flag at [rbp+0x470]
constexpr std::ptrdiff_t FLAG_470         = 0x470;

// Pointer to [rsi+0x58] at [rbp+0x4D0]
constexpr std::ptrdiff_t RSI_58_PTR       = 0x4D0;

// Allocated result object at [rbp+0x4E0]
constexpr std::ptrdiff_t RESULT_ALLOC     = 0x4E0;

// EH state init at [rbp+0x4E8] = 0xFFFFFFFFFFFFFFFE
constexpr std::ptrdiff_t EH_STATE         = 0x4E8;

// Saved xmm6/xmm7 at [rbp+0x4F0] / [rbp+0x500]
constexpr std::ptrdiff_t SAVED_XMM6       = 0x4F0;
constexpr std::ptrdiff_t SAVED_XMM7       = 0x500;

// Extra option dwords
constexpr std::ptrdiff_t OPT_DWORD_210    = 0x210;  // 0x20000000 when [0x12ADF818]==2
constexpr std::ptrdiff_t OPT_DWORD_218    = 0x218;  // 0x8000000 when [0x12ADF818]==2
constexpr std::ptrdiff_t OPT_FLAG_214     = 0x214;
constexpr std::ptrdiff_t OPT_FLAG_21C     = 0x21C;

// r14 = rbp+0x228 (set at 0xc26cadf)
constexpr std::ptrdiff_t R14_OFFSET       = 0x228;

// Chunk state struct passed to the lifted chunk function
struct ChunkState {
    // Registers live at chunk entry (0xc26dfb5)
    void* rdi_a0;           // a0 (kept in rdi for whole body)
    void* r14_ptr;          // == rbp + 0x228
    __m128i xmm6;           // zero constant
    __m128i xmm7;           // all-ones constant
    
    // Frame slots (union over four predecessors)
    void* a2;               // [rbp+0x4D8]
    void* a1;               // [rbp+0x1D8]
    uint8_t step_byte;      // [rbp+0x188]
    uint8_t inner_selector; // [rbp+0x410]
    
    // String objects (we model as opaque byte arrays matching the frame layout)
    alignas(16) uint8_t key_str[0x30];      // [rbp+0x220..0x24F]
    alignas(16) uint8_t str2[0x30];         // [rbp+0x250..0x27F]
    alignas(16) uint8_t str3[0x30];         // [rbp+0x290..0x2BF]
    alignas(16) uint8_t alloc_slot1[8];     // [rbp+0x2C8]
    alignas(16) uint8_t str4[0x30];         // [rbp+0x2D0..0x2FF]
    alignas(16) uint8_t result_str[0x38];   // [rbp+0x3D0..0x407]
    alignas(16) uint8_t seed_str[0x20];     // [rbp+0x1E0..0x1FF]
    alignas(16) uint8_t lookup_str[0x30];   // [rbp+0x480..0x4AF]
    alignas(16) uint8_t str5[0x30];         // [rbp+0x418..0x447]
    
    // Scalars
    void* lookup_str_ptr;   // [rbp+0x1B8]
    uint64_t lookup_str_len;// [rbp+0x1C0]
    void* ptr_scratch;      // [rbp+0x28]
    void* alloc_base;       // [rbp+0x448]
    void* alloc_end;        // [rbp+0x458]
    uint32_t a2_20_dword;   // [rbp+0x468]
    uint8_t flag_470;       // [rbp+0x470]
    void* rsi_58_ptr;       // [rbp+0x4D0]
    void* result_alloc;     // [rbp+0x4E0]
    uint32_t opt_dword_210; // [rbp+0x210]
    uint32_t opt_dword_218; // [rbp+0x218]
    uint8_t opt_flag_214;   // [rbp+0x214]
    uint8_t opt_flag_21c;   // [rbp+0x21C]
    uint8_t temp_str_flag;  // [rbp-0x18]
    uint32_t key_str_size_copy; // [rbp-0x20]
    alignas(16) uint8_t temp_str[0x20];   // [rbp-0x40..-0x21]
    alignas(16) uint8_t key_str_copy[0x10]; // [rbp-0x30..-0x21]
    
    // Result kind byte
    uint8_t result_kind;    // [rbp+0x4C0]
};

static_assert(sizeof(ChunkState) > 0, "ChunkState must be non-empty");
static_assert(offsetof(ChunkState, rdi_a0) == 0, "rdi_a0 at offset 0");

// Forward declarations for callees (native symbols)
extern "C" {
    void* sub_393660(void* rcx, void* rdx, uint32_t r8d);
    void* sub_e935700(void* rcx, uint64_t rdx, void* r8);
    void* sub_9d6d0(void* rcx, void* rdx);
    void* sub_eec6de0(void* rcx, void* rdx, uint64_t r8);
    void* sub_c284720(void* rcx, void* rdx, void* r8, void* r9, void* stack30, void* stack28, void* stack20);
    void* sub_c287b30(void* rcx);
    void* sub_1751590(void* rcx);
    void* sub_6ae330(void* rcx);
    void* sub_c273060(void* rcx);
    void* sub_e9045b0(void* rcx, void* rdx);
    void* sub_bcbf640(void* rcx);
    void* sub_c283d50(void* rcx);
    void* sub_c283f10(void* rcx);
    void* sub_c284020(void* rcx);
    void* sub_c272e10(void* rcx);
    void* sub_67580d0(void* rcx, void* rdx, void* r8);
    void* sub_6755820(void* rcx);
    void* sub_67559d0(void* rcx);
    void* sub_6755c40(void* rcx);
    void* sub_6755280(void* rcx, void* rdx, void* rsi);
    void* sub_6611410(void* rcx, void* rdx);
    void* sub_9bd2e0(void* rcx);
    void* sub_9bc830(uint32_t ecx);
    void* sub_eec5870(void* rcx, uint32_t edx);
    // Allocator thunk via [0xF99FFA0] - call through function pointer
    using alloc_thunk_t = void*(*)(void* rcx, uint32_t edx);
    // Throw thunk via [0xF9A8C78]
    using throw_thunk_t = void(*)();
}

// Chunk 2 entry point
// Returns the updated rdi (a0 or a1) and updates ChunkState in place
void* lift_chunk2_material_bin_async_loader(ChunkState& state);

} // namespace dragon::material_bin_async_loader
