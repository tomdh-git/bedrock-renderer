#pragma once

// LIFT 0xc26caa0 chunk 0xc26dfb5..0xc26f21a size 0x1265 1.26.62.01 .material.bin async loader (state machine) part 2/2

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in the lift set
namespace native {
    void* sub_393660(void*, void*, uint32_t);
    void* sub_9d6d0(void*, void*, void*, void*);
    void* sub_6611410(void*, void*);
    void* sub_c284720(void*, void*, void*, void*, void*);
    void* sub_c287b30(void*);
    void* sub_1751590(void*);
    void* sub_e935700(void*, uint32_t);
    void* sub_eec5870(void*, uint32_t);
    void* sub_9bd2e0(void*);
    void* sub_bcbf640(void*);
    void* sub_6ae330(void*);
    void* sub_c273060(void*);
    void* sub_c283d50(void*);
    void* sub_e9045b0(void*, void*);
    void* sub_c284020(void*);
    void* sub_c283f10(void*);
    void* sub_c272e10(void*);
    void* sub_67580d0(void*, void*, void*);
    void* sub_6755820(void*);
    void* sub_67559d0(void*);
    void* sub_6755c40(void*);
    void* sub_6755280(void*, void*);
    void* sub_b432e0(void);
    void* sub_eec6d80(void*, void*);
    void* sub_1166e0(void);
    void* sub_75720(void);
    void* sub_eec6de0(void*, void*, void*, void*);
    void* sub_eec6ec0(void*);
}

// Boundary callees (called through boundary wrappers)
namespace native::boundary {
    void* alloc(void*, uint32_t);           // 0x9bc830
    void* stl_string_assign(void*, void*);   // 0x3946b0
    void* stl_string_ctor(void*);            // 0x9d6d0
    void* crt_terminate(void);               // 0x1166e0
    void* crt_unexpected(void);              // 0xb432e0
    void* os_InitializeCriticalSection(void*); // 0x9bd2e0
    void* stl_throw(void);                   // 0x75720
}

// Indirect allocator slot
inline void* (*g_allocator_thunk)(void*, uint32_t) = reinterpret_cast<void* (*)(void*, uint32_t)>(0xF99FFA0);
inline void* (*g_throw_thunk)() = reinterpret_cast<void* (*())>(0xF9A8C78);

// Data references
extern "C" {
    extern uint8_t data_128cbc00[];
    extern uint8_t data_efd2d90[];
    extern uint32_t data_12adf818;
    extern uint8_t data_1233e1a8[];
    extern uint8_t data_f478ee0[];
    extern uint8_t data_f478f10[];
    extern uint8_t data_f478f40[];
    extern uint8_t data_f479040[];
    extern uint8_t data_f479070[];
    extern uint8_t data_f4790a0[];
    extern uint8_t data_f478dbc[];
    extern uint8_t data_f478dcc[];
    extern uint8_t data_f478ddc[];
    extern uint8_t data_f08e738[];
    extern uint8_t data_fb3b080[];
}

// Chunk state struct - live state at 0xc26dfb5
struct Chunk2State {
    // Frame base
    uint8_t* rbp;
    
    // Steady registers
    void* rdi_a0;           // a0 (rdi)
    void* r14_rbp_228;      // rbp + 0x228 (r14)
    
    // Frame slots (key ones)
    void* a2;               // [rbp+0x4D8]
    void* a1;               // [rbp+0x1D8]
    uint8_t step_byte;      // [rbp+0x188]
    uint8_t inner_selector; // [rbp+0x410]
    
    // String/key objects at [rbp+0x220..0x260]
    // std::string at [rbp+0x220] (0x30 bytes: data ptr at +0x228, size at +0x230, cap at +0x238)
    void* key_data;         // [rbp+0x228]
    size_t key_size;        // [rbp+0x230]
    size_t key_cap;         // [rbp+0x238]
    
    // String at [rbp+0x250] (0x30 bytes)
    void* str2_data;        // [rbp+0x258]
    size_t str2_size;       // [rbp+0x260]
    size_t str2_cap;        // [rbp+0x268]
    
    // String at [rbp+0x290] (0x30 bytes)
    void* str3_data;        // [rbp+0x298]
    size_t str3_size;       // [rbp+0x2a0]
    size_t str3_cap;        // [rbp+0x2a8]
    
    // Result object at [rbp+0x3D0] (0x38 bytes)
    void* result_data;      // [rbp+0x3f0]
    size_t result_size;     // [rbp+0x3e8]
    size_t result_cap;      // [rbp+0x3e0]
    
    // Allocation pointers
    void* alloc_288;        // [rbp+0x288]
    void* alloc_2c8;        // [rbp+0x2c8]
    void* alloc_4e0;        // [rbp+0x4e0] - result allocation
    void* alloc_4b8;        // [rbp+0x4b8]
    void* alloc_4c8;        // [rbp+0x4c8]
    void* alloc_4d0;        // [rbp+0x4d0]
    
    // Other frame slots - use void* for pointers, size_t for sizes, uint32_t/uint8_t for small values
    void* slot_1b8;         // [rbp+0x1b8]
    size_t slot_1c0;        // [rbp+0x1c0]
    void* slot_1e0_data;    // [rbp+0x1e0]
    size_t slot_1e0_size;   // [rbp+0x1e8]
    size_t slot_1e0_cap;    // [rbp+0x1f0]
    void* slot_1f8;         // [rbp+0x1f8]
    uint32_t slot_210;      // [rbp+0x210]
    uint8_t slot_214;       // [rbp+0x214]
    uint32_t slot_218;      // [rbp+0x218]
    uint8_t slot_21c;       // [rbp+0x21c]
    void* slot_230;         // [rbp+0x230]
    void* slot_240;         // [rbp+0x240] - size dword
    void* slot_248;         // [rbp+0x248]
    void* slot_258;         // [rbp+0x258]
    void* slot_260;         // [rbp+0x260]
    void* slot_268;         // [rbp+0x268]
    void* slot_270;         // [rbp+0x270]
    void* slot_278;         // [rbp+0x278]
    void* slot_280;         // [rbp+0x280]
    void* slot_298;         // [rbp+0x298]
    void* slot_2a0;         // [rbp+0x2a0]
    void* slot_2a8;         // [rbp+0x2a8]
    void* slot_2e8;         // [rbp+0x2e8]
    void* slot_2f8;         // [rbp+0x2f8]
    void* slot_300;         // [rbp+0x300]
    void* slot_3c0;         // [rbp+0x3c0]
    void* slot_3c8;         // [rbp+0x3c8] (a2+0x30)
    void* slot_3d0;         // [rbp+0x3d0] (result object header)
    void* slot_3e0;         // [rbp+0x3e0] (result cap)
    void* slot_3e8;         // [rbp+0x3e8] (result size)
    void* slot_3f0;         // [rbp+0x3f0] (result data)
    void* slot_400;         // [rbp+0x400]
    void* slot_408;         // [rbp+0x408]
    void* slot_410;         // [rbp+0x410] (inner_selector)
    void* slot_418;         // [rbp+0x418] (string object)
    void* slot_428;         // [rbp+0x428]
    void* slot_430;         // [rbp+0x430]
    void* slot_448;         // [rbp+0x448] (allocation base)
    void* slot_458;         // [rbp+0x458] (allocation size/end)
    uint32_t slot_468;      // [rbp+0x468] (dword from [a2+0x20])
    uint8_t slot_470;       // [rbp+0x470] (flag)
    void* slot_480_data;    // [rbp+0x480] (string used by chunk-2 lookup)
    size_t slot_480_size;   // [rbp+0x488]
    size_t slot_490;        // [rbp+0x490]
    size_t slot_498;        // [rbp+0x498]
    uint8_t slot_4c0;       // [rbp+0x4c0] (result-kind byte)
    void* slot_4d0;         // [rbp+0x4d0] (pointer to [rsi+0x58])
    void* slot_4e0;         // [rbp+0x4e0] (result allocation)
    void* slot_4b8;         // [rbp+0x4b8]
    void* slot_4c8;         // [rbp+0x4c8]
    void* slot_4e8;         // [rbp+0x4e8] (EH state)
    void* slot_1a0;         // [rbp+0x1a0] (a2+0x30)
};

// Layout static asserts
static_assert(sizeof(Chunk2State) > 0, "Chunk2State must have size");

// The chunk function signature - called with the live state at 0xc26dfb5
extern "C" void* chunk2_material_bin_loader(Chunk2State* state);

// Registry entry (in .cpp)
#define LIFT_FN_CHUNK2_MATERIAL_BIN_LOADER LIFT_FN(chunk2_material_bin_loader, "chunk2_material_bin_loader", 0xc26dfb5, native::chunk2_material_bin_loader, nullptr)