// LIFT 0xc26caa0 size 0x277a 1.26.62.01 .material.bin async loader (state machine) chunk 1/2

#pragma once


namespace native {

// Forward declarations for callees in the lift set
void* sub_b2450(void*, void*, void*);
void* sub_393660(void*, void*, void*);
void* sub_58f1b0(void*, void*);
void* sub_6ae330(void*, void*, void*);
void* sub_1751590(void*, void*, void*);
void* sub_24af560(void*, void*, void*);
void* sub_6611410(void*, void*);
void* sub_6755280(void*, void*, void*);
void* sub_6755820(void*, void*);
void* sub_67559d0(void*, void*);
void* sub_6755b50(void*, void*, void*);
void* sub_6755c40(void*, void*);
void* sub_67580d0(void*, void*, void*);
void* sub_bc5f110(void*, void*, void*);
void* sub_bcbf640(void*, void*, void*);
void* sub_c25cb40(void*, void*, void*, void*, void*, void*, void*, void*);
void* sub_c25cd00(void*, void*, void*);
void* sub_c272e10(void*, void*, void*);
void* sub_c273060(void*, void*, void*);
void* sub_c283d50(void*, void*, void*);
void* sub_c283f10(void*, void*, void*);
void* sub_c284020(void*, void*, void*);
void* sub_c284720(void*, void*, void*);
void* sub_c287b30(void*, void*, void*);
void* sub_e8fc640(void*);
void* sub_e903290(void*, void*, void*, void*);
void* sub_e903360(void*);
void* sub_e9045b0(void*, void*, void*);
void* sub_e935700(void*, void*);
void* sub_ebce390(void*, void*, void*);
void* sub_eec6de0(void*, void*, void*);
void* sub_eec6ec0(void*, void*, void*, void*);

// Boundary functions (called through boundary wrappers)
void* sub_1166e0(void*);           // crt
void* sub_75720(void*);            // stl
void* sub_3946b0(void*, void*);    // stl
void* sub_9bc830(void*, void*);    // alloc
void* sub_9bd2e0(void*);           // os
void* sub_9d6d0(void*, void*, void*, void*); // stl
void* sub_b432e0(void*);           // crt

// UNRESOLVED: sub_eec5870 (0xeec5870) - thunk via slot [0xF9A75A0]
// Not in lift set nor boundary. Must be classified before chunk can close.
void* sub_eec5870(void*);          // UNRESOLVED

// Vendor allocator thunk at [0xF99FFA0] - called via loaded function pointer
// The slot resolves to sub_eea6040 at runtime. We call through the loaded pointer.
using allocator_thunk_t = void*(*)(void*, size_t);
extern allocator_thunk_t g_allocator_thunk;

// Global data references
extern uint64_t g_data_1233e1a8;
extern uint64_t g_data_12ae16c0;
extern uint64_t g_data_12ae16d0;
extern uint64_t g_data_12ae1740;
extern uint64_t g_data_12ae1748;
extern uint64_t g_data_efd2d90;
extern uint64_t g_data_f440e10;
extern uint64_t g_data_f478980;
extern uint64_t g_data_f478a50;
extern uint64_t g_data_f478a80;
extern uint64_t g_data_f478ab0;
extern uint64_t g_data_f478d70;
extern uint64_t g_data_f478d80;
extern uint64_t g_data_f478d94;
extern uint64_t g_data_f478da8;
extern uint64_t g_data_f478dbc;
extern uint64_t g_data_f478dcc;
extern uint64_t g_data_f478ddc;
extern uint64_t g_data_f5831eb;  // "materials.index.json"
extern uint64_t g_data_f593224;  // ".material.bin"
extern uint64_t g_data_f83e118;  // "Only backbuffer pointer and native window handle can be chan..."

// Frame layout constants (offsets from rbp)
struct FrameLayout {
    static constexpr intptr_t SAVED_XMM6   = 0x4F0;
    static constexpr intptr_t SAVED_XMM7   = 0x500;
    static constexpr intptr_t EH_STATE     = 0x4E8;
    static constexpr intptr_t A1_SPILL     = 0x1D8;
    static constexpr intptr_t A2_SPILL     = 0x4D8;
    static constexpr intptr_t A2_PLUS_B0   = 0x3C8;
    static constexpr intptr_t A2_PLUS_30   = 0x1A0;
    static constexpr intptr_t A2_PLUS_170  = 0x1D0;
    static constexpr intptr_t A2_PLUS_68   = 0x478;
    static constexpr intptr_t A2_PLUS_118  = 0x1C8;
    static constexpr intptr_t R14_BASE     = 0x228;  // r14 = rbp + 0x228
    // String/key objects
    static constexpr intptr_t KEY_STR      = 0x220;  // 0x30 bytes: data, size@+8, cap@+10, flag@+18
    static constexpr intptr_t KEY_SIZE     = 0x240;
    static constexpr intptr_t STR2         = 0x250;  // 0x30 bytes
    static constexpr intptr_t ALLOC1       = 0x288;
    static constexpr intptr_t STR3         = 0x290;  // 0x30 bytes
    static constexpr intptr_t ALLOC2       = 0x2C8;
    static constexpr intptr_t STR4         = 0x2D0;  // 0x30 bytes
    static constexpr intptr_t RESULT_OBJ   = 0x3D0;  // 0x38 bytes
    static constexpr intptr_t INNER_SEL    = 0x410;
    static constexpr intptr_t STR5         = 0x418;  // 0x30 bytes
    static constexpr intptr_t ALLOC_BASE   = 0x448;
    static constexpr intptr_t ALLOC_SIZE   = 0x458;
    static constexpr intptr_t ALLOC_CAP    = 0x460;
    static constexpr intptr_t A2_20_COPY   = 0x468;
    static constexpr intptr_t FLAG_470     = 0x470;
    static constexpr intptr_t STR6         = 0x480;  // 0x30 bytes (chunk 2)
    static constexpr intptr_t RESULT_KIND  = 0x4C0;
    static constexpr intptr_t PTR_RSI_58   = 0x4D0;
    static constexpr intptr_t RESULT_ALLOC = 0x4E0;
    // Temporaries
    static constexpr intptr_t TMP_STR_SMALL  = -0x40; // 0x20 bytes
    static constexpr intptr_t TMP_STR_HDR    = -0x30; // 0x10 bytes
    static constexpr intptr_t TMP_DWORD      = -0x20;
    static constexpr intptr_t TMP_FLAG       = -0x18;
    static constexpr intptr_t TMP_PTR        = 0x28;
    static constexpr intptr_t STEP_TAG       = 0x188;
    static constexpr intptr_t PTR_480_STR    = 0x1B8;
    static constexpr intptr_t LEN_480_STR    = 0x1C0;
    static constexpr intptr_t SEED_STR       = 0x1E0; // 0x20 bytes
};

// Chunk state passed between chunk 1 and chunk 2
struct ChunkState {
    // Preserved registers
    void* rdi;      // a0 (preserved across chunk boundary)
    void* r14;      // rbp + 0x228 (preserved)
    __m128 xmm6;    // zero constant
    __m128 xmm7;    // all-ones constant
    
    // Frame pointer
    uint8_t* rbp;
    
    // Argument-derived pointers (stable across chunk)
    void* a1;       // [rbp+0x1D8]
    void* a2;       // [rbp+0x4D8]
    void* a2_plus_b0;     // [rbp+0x3C8]
    void* a2_plus_30;     // [rbp+0x1A0]
    void* a2_plus_170;    // [rbp+0x1D0]
    void* a2_plus_68;     // [rbp+0x478]
    void* a2_plus_118;    // [rbp+0x1C8]
    
    // State machine state
    uint8_t state_byte;       // a2+0x1C8 (0..3)
    uint8_t inner_selector;   // [rbp+0x410]
    uint8_t step_tag;         // [rbp+0x188] 0..3
    uint8_t result_kind;      // [rbp+0x4C0]
    uint8_t flag_470;         // [rbp+0x470]
    uint8_t tmp_flag;         // [rbp-0x18]
    uint32_t tmp_dword;       // [rbp-0x20]
    uint32_t a2_20_copy;      // [rbp+0x468]
    
    // String/key objects (0x30 bytes each: ptr, size, cap)
    struct StrObj { void* data; size_t size; size_t cap; };
    StrObj key_str;      // [rbp+0x220]
    StrObj str2;         // [rbp+0x250]
    StrObj str3;         // [rbp+0x290]
    StrObj str4;         // [rbp+0x2D0]
    StrObj str5;         // [rbp+0x418]
    StrObj str6;         // [rbp+0x480] (used by chunk 2)
    StrObj tmp_str_small; // [rbp-0x40] (0x20 bytes)
    StrObj key_str_copy;   // [rbp-0x30] (0x10 bytes)
    
    // Allocation tracking
    void* alloc1;        // [rbp+0x288]
    void* alloc2;        // [rbp+0x2C8]
    void* alloc_base;    // [rbp+0x448]
    void* alloc_size;    // [rbp+0x458]
    void* alloc_cap;     // [rbp+0x460]
    void* result_alloc;  // [rbp+0x4E0]
    void* ptr_rsi_58;    // [rbp+0x4D0]
    void* ptr_480_str;   // [rbp+0x1B8]
    size_t len_480_str;  // [rbp+0x1C0]
    void* seed_str_data; // [rbp+0x1E0]
    
    // Result object (0x38 bytes at [rbp+0x3D0])
    struct ResultObj {
        __m128 hdr[2];   // 0x3D0..0x3DF
        void* data;      // 0x3E0
        size_t cap;      // 0x3E8
        __m128 buf[2];   // 0x3F0..0x40F
    } result_obj;
    
    // Other temps
    void* tmp_ptr;       // [rbp+0x28]
    void* rsi_save;      // used in state-0 alloc path
    void* r15_save;      // used in state-0 alloc path
    void* r12_save;      // used in state-0 alloc path
    void* rbx_save;      // used in state-0 alloc path
    uint32_t r15d_val;   // r15d at various points
    uint32_t ebx_val;    // ebx at various points
    uint32_t sil_val;    // sil from a2+0x60
    void* r15_ptr;       // r15 from a2+0x58
};

// Lifted chunk 1 entry point
// Processes range 0xc26caa0..0xc26dfb5
// Returns the next chunk entry label (or nullptr for exit)
const char* material_bin_async_loader_chunk1(ChunkState& state);

static_assert(sizeof(ChunkState) > 0, "ChunkState must be non-empty");
static_assert(offsetof(ChunkState, rdi) == 0, "rdi at offset 0");

} // namespace native