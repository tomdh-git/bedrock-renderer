// LIFT 0xc26caa0 size 0x277a 1.26.62.01 material_bin_async_loader

#pragma once

#include "client/features/render/native/Lift.h"

namespace native {

// Forward declarations for lift-set callees (native symbols)
void sub_b2450(void* a0, void* a1);
uintptr_t sub_393660(void* dst, void* src);
void* sub_58f1b0(void* a0, void* a1);
void* sub_6ae330(void* a0);
void* sub_1751590(void* a0);
void* sub_24af560(void* a0, void* a1, void* a2);
void* sub_6611410(void* dst, void* src);
uintptr_t sub_6755280(void* container, void* src);
uintptr_t sub_6755820(void* a0);
uintptr_t sub_67559d0(void* self);
void* sub_6755b50(void* self, void* a1, void* a2);
uintptr_t sub_6755c40(void* self);
void* sub_67580d0(void* self, void* a1, void* a2);
void* sub_bc5f110(int level, const char* message);
void* sub_bcbf640(void* ptr);
void* sub_c25cb40(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);
void* sub_c25cd00(void* dst, const void* src, uint64_t size);
void* sub_c272e10(void* self);
void* sub_c273060(void* self);
void* sub_c283d50(void* ptr, uint64_t size);
void* sub_c283f10(void* self);
void* sub_c284020(void* self);
void* sub_c284720(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);
void* sub_c287b30(void* a0);
void* sub_e8fc640(void* self);
void* sub_e903290(void* a0, void* a1, void* a2, void* a3);
void* sub_e903360(void* a0);
void* sub_e9045b0(void* a0, void* a1);
void* sub_e935700(void* rcx, uint64_t rdx);
void* sub_ebce390(void* dst, void* src, uint32_t count);
void* sub_eec6de0(void* dst, const void* src, uint64_t size);
void* sub_eec6ec0(void* dst, const void* src, size_t n);

// UNRESOLVED: sub_eec5870 (0xeec5870) - thunk via slot [0xF9A75A0]
// Not in lift set nor boundary. Must be classified before this function can close.
void* sub_eec5870(void* obj, uint32_t val);

// Boundary callees (called through boundary wrappers)
void* sub_1166e0(void);
void* sub_75720(void);
void* sub_3946b0(void* a, uint64_t b);
void* sub_9bc830(void* ptr);
void* sub_9bd2e0(void* rcx);
void* sub_9d6d0(void* a, uint64_t b, void* c, void* d);
void* sub_b432e0(void);
void* sub_eec6d80(void* a0, uintptr_t a1, uintptr_t a2, uintptr_t a3);

// Vendor allocator thunk at [0xF99FFA0] - called via loaded function pointer
// The slot resolves to sub_eea6040 at runtime. We call through the loaded pointer.
using allocator_thunk_t = void*(*)(void*, size_t);
extern allocator_thunk_t g_allocator_thunk;

// Throw thunk at [0xF9A8C78]
using throw_thunk_t = void(*)();
extern throw_thunk_t g_throw_thunk;

// Global data references (imageBase + RVA)
inline void*& data_1233e1a8() { return native::gameData<void*>(0x1233E1A8); }
inline void*& data_128cbc00() { return native::gameData<void*>(0x128CBC00); }
inline void*& data_12ae16c0() { return native::gameData<void*>(0x12AE16C0); }
inline void*& data_12ae16d0() { return native::gameData<void*>(0x12AE16D0); }
inline void*& data_12ae1740() { return native::gameData<void*>(0x12AE1740); }
inline void*& data_12ae1748() { return native::gameData<void*>(0x12AE1748); }
inline void*& data_efd2d90() { return native::gameData<void*>(0xEFD2D90); }
inline void*& data_f440e10() { return native::gameData<void*>(0xF440E10); }
inline void*& data_f478980() { return native::gameData<void*>(0xF478980); }
inline void*& data_f478a50() { return native::gameData<void*>(0xF478A50); }
inline void*& data_f478a80() { return native::gameData<void*>(0xF478A80); }
inline void*& data_f478ab0() { return native::gameData<void*>(0xF478AB0); }
inline void*& data_f478d70() { return native::gameData<void*>(0xF478D70); }
inline void*& data_f478d80() { return native::gameData<void*>(0xF478D80); }
inline void*& data_f478d94() { return native::gameData<void*>(0xF478D94); }
inline void*& data_f478da8() { return native::gameData<void*>(0xF478DA8); }
inline void*& data_f478dbc() { return native::gameData<void*>(0xF478DBC); }
inline void*& data_f478dcc() { return native::gameData<void*>(0xF478DCC); }
inline void*& data_f478ddc() { return native::gameData<void*>(0xF478DDC); }
inline void*& data_f5831eb() { return native::gameData<void*>(0xF5831EB); }
inline void*& data_f593224() { return native::gameData<void*>(0xF593224); }
inline void*& data_f83e118() { return native::gameData<void*>(0xF83E118); }
inline void*& data_f9a8c78() { return native::gameData<void*>(0xF9A8C78); }
inline void*& data_f99ffa0() { return native::gameData<void*>(0xF99FFA0); }

// Frame layout constants (offsets from rbp established at 0xc26cab3: lea rbp,[rsp+0x80])
// Total frame below return address: 0x5D8 (0x598 + 0x40 pushes)
struct FrameLayout {
    // Saved registers / constants
    static constexpr std::ptrdiff_t SAVED_XMM6   = 0x4F0;
    static constexpr std::ptrdiff_t SAVED_XMM7   = 0x500;
    static constexpr std::ptrdiff_t EH_STATE     = 0x4E8;

    // Argument spills (prologue)
    static constexpr std::ptrdiff_t A1_SPILL     = 0x1D8;
    static constexpr std::ptrdiff_t A2_SPILL     = 0x4D8;
    static constexpr std::ptrdiff_t A2_PLUS_B0   = 0x3C8;
    static constexpr std::ptrdiff_t A2_PLUS_30   = 0x1A0;
    static constexpr std::ptrdiff_t A2_PLUS_170  = 0x1D0;
    static constexpr std::ptrdiff_t A2_PLUS_68   = 0x478;
    static constexpr std::ptrdiff_t A2_PLUS_118  = 0x1C8;

    // Steady registers
    static constexpr std::ptrdiff_t R14_BASE     = 0x228;

    // String/key objects (0x30 bytes each: data at base, size at +8, cap at +10, small-flag at +18)
    static constexpr std::ptrdiff_t KEY_STR      = 0x220;
    static constexpr std::ptrdiff_t KEY_SIZE     = 0x240;
    static constexpr std::ptrdiff_t STR2         = 0x250;
    static constexpr std::ptrdiff_t ALLOC1       = 0x288;
    static constexpr std::ptrdiff_t STR3         = 0x290;
    static constexpr std::ptrdiff_t ALLOC2       = 0x2C8;
    static constexpr std::ptrdiff_t STR4         = 0x2D0;
    static constexpr std::ptrdiff_t RESULT_OBJ   = 0x3D0;
    static constexpr std::ptrdiff_t INNER_SEL    = 0x410;
    static constexpr std::ptrdiff_t STR5         = 0x418;
    static constexpr std::ptrdiff_t ALLOC_BASE   = 0x448;
    static constexpr std::ptrdiff_t ALLOC_SIZE   = 0x458;
    static constexpr std::ptrdiff_t ALLOC_CAP    = 0x460;
    static constexpr std::ptrdiff_t A2_20_COPY   = 0x468;
    static constexpr std::ptrdiff_t FLAG_470     = 0x470;
    static constexpr std::ptrdiff_t STR6         = 0x480;
    static constexpr std::ptrdiff_t RESULT_KIND  = 0x4C0;
    static constexpr std::ptrdiff_t PTR_RSI_58   = 0x4D0;
    static constexpr std::ptrdiff_t RESULT_ALLOC = 0x4E0;

    // Temporaries
    static constexpr std::ptrdiff_t TMP_STR_SMALL  = -0x40;
    static constexpr std::ptrdiff_t TMP_STR_HDR    = -0x30;
    static constexpr std::ptrdiff_t TMP_DWORD      = -0x20;
    static constexpr std::ptrdiff_t TMP_FLAG       = -0x18;
    static constexpr std::ptrdiff_t TMP_PTR        = 0x28;
    static constexpr std::ptrdiff_t STEP_TAG       = 0x188;
    static constexpr std::ptrdiff_t PTR_480_STR    = 0x1B8;
    static constexpr std::ptrdiff_t LEN_480_STR    = 0x1C0;
    static constexpr std::ptrdiff_t SEED_STR       = 0x1E0;

    // Extra option dwords (set when [0x12ADF818] == 2)
    static constexpr std::ptrdiff_t OPT_DWORD_210  = 0x210;
    static constexpr std::ptrdiff_t OPT_DWORD_218  = 0x218;
    static constexpr std::ptrdiff_t OPT_FLAG_214   = 0x214;
    static constexpr std::ptrdiff_t OPT_FLAG_21C   = 0x21C;
};

// Frame state struct - models the entire stack frame for the lifted function
struct FrameState {
    // Preserved registers
    void* rdi = nullptr;
    void* r14 = nullptr;
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_castsi128_ps(_mm_set1_epi32(-1));

    // Frame pointer
    uint8_t* rbp = nullptr;

    // Argument-derived pointers (stable across function)
    void* a1 = nullptr;
    void* a2 = nullptr;
    void* a2_plus_b0 = nullptr;
    void* a2_plus_30 = nullptr;
    void* a2_plus_170 = nullptr;
    void* a2_plus_68 = nullptr;
    void* a2_plus_118 = nullptr;

    // State machine state
    uint8_t state_byte = 0;
    uint8_t inner_selector = 0;
    uint8_t step_tag = 0;
    uint8_t result_kind = 0;
    uint8_t flag_470 = 0;
    uint8_t tmp_flag = 0;
    uint32_t tmp_dword = 0;
    uint32_t a2_20_copy = 0;
    uint32_t opt_dword_210 = 0;
    uint32_t opt_dword_218 = 0;
    uint8_t opt_flag_214 = 0;
    uint8_t opt_flag_21c = 0;

    // String/key objects (0x30 bytes each: data, size, cap)
    struct StrObj { void* data = nullptr; size_t size = 0; size_t cap = 0; };
    StrObj key_str;
    StrObj str2;
    StrObj str3;
    StrObj str4;
    StrObj str5;
    StrObj str6;
    StrObj tmp_str_small;
    StrObj key_str_copy;
    StrObj seed_str;

    // Allocation tracking
    void* alloc1 = nullptr;
    void* alloc2 = nullptr;
    void* alloc_base = nullptr;
    void* alloc_size = nullptr;
    void* alloc_cap = nullptr;
    void* result_alloc = nullptr;
    void* ptr_rsi_58 = nullptr;
    void* ptr_480_str = nullptr;
    size_t len_480_str = 0;
    void* tmp_ptr = nullptr;

    // Result object (0x38 bytes at [rbp+0x3D0])
    struct ResultObj {
        __m128 hdr[2];
        void* data = nullptr;
        size_t cap = 0;
        __m128 buf[2];
    } result_obj;

    // Saved register values across chunk edges
    void* rsi_save = nullptr;
    void* r15_save = nullptr;
    void* r12_save = nullptr;
    void* rbx_save = nullptr;
    uint32_t r15d_val = 0;
    uint32_t ebx_val = 0;
    uint32_t sil_val = 0;
    void* r15_ptr = nullptr;
    void* r13 = nullptr;
};

// Helper to access frame slots relative to rbp
inline void*& slot_ptr(FrameState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<void**>(s.rbp + off);
}
inline uint8_t& slot_u8(FrameState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint8_t*>(s.rbp + off);
}
inline uint32_t& slot_u32(FrameState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint32_t*>(s.rbp + off);
}
inline uint64_t& slot_u64(FrameState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint64_t*>(s.rbp + off);
}
inline __m128& slot_xmm(FrameState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<__m128*>(s.rbp + off);
}

// Layout assertions
static_assert(sizeof(FrameState) > 0, "FrameState must be non-empty");
static_assert(offsetof(FrameState, rdi) == 0, "rdi at offset 0");
static_assert(offsetof(FrameState, r13) != 0, "r13 present");

} // namespace native