// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
#pragma once

#include <cstdint>
#include <cstddef>

namespace native::passes::sky_probe_deferred_shading {

// Frame layout constants (from prologue analysis)
static constexpr std::size_t FRAME_SIZE = 0x12E8;
static constexpr std::size_t RBP_OFFSET = 0x80;  // lea rbp, [rsp+0x80]

// Saved register offsets from RBP
static constexpr std::ptrdiff_t SAVED_RBX   = 0x00;  // push order: RBX, RSI, RDI, R12, R13, R14, R15, RBP
static constexpr std::ptrdiff_t SAVED_RSI   = 0x08;
static constexpr std::ptrdiff_t SAVED_RDI   = 0x10;
static constexpr std::ptrdiff_t SAVED_R12   = 0x18;
static constexpr std::ptrdiff_t SAVED_R13   = 0x20;
static constexpr std::ptrdiff_t SAVED_R14   = 0x28;
static constexpr std::ptrdiff_t SAVED_R15   = 0x30;
static constexpr std::ptrdiff_t SAVED_RBP   = 0x38;

// Saved XMM6-XMM15 at [RBP+0x11C0..0x125F] (10 * 16 = 0xA0 bytes)
static constexpr std::ptrdiff_t SAVED_XMM_BASE = 0x11C0;

// Stack cookie
static constexpr std::ptrdiff_t STACK_COOKIE = 0x11B8;
static constexpr uint64_t STACK_COOKIE_VALUE = 0xFFFFFFFFFFFFFFFE;

// Argument save slots
static constexpr std::ptrdiff_t SLOT_CTX         = 0x11B0;  // RCX
static constexpr std::ptrdiff_t SLOT_VIEW_PARAMS = 0x12E0;  // RDX
static constexpr std::ptrdiff_t SLOT_FRAME_DATA  = 0x12F0;  // R8
static constexpr std::ptrdiff_t SLOT_FACE_INDEX  = 0x12D0;  // R9W (zero-extended)

// Key local slots (RBP-relative)
static constexpr std::ptrdiff_t LOCAL_TEMP_VEC4        = 0x138;  // 16 bytes
static constexpr std::ptrdiff_t LOCAL_RT_DESC          = 0x250;  // 24 bytes
static constexpr std::ptrdiff_t LOCAL_MATRIX           = 0x330;  // 32 bytes
static constexpr std::ptrdiff_t LOCAL_SHADER_CONSTS    = 0x350;  // 64 bytes (4x vec4)
static constexpr std::ptrdiff_t LOCAL_PIPELINE_STATE   = 0x390;  // 32 bytes
static constexpr std::ptrdiff_t LOCAL_RESOURCE_BINDING = 0x460;  // 32 bytes
static constexpr std::ptrdiff_t LOCAL_DRAW_ARGS        = 0x4F0;  // 32 bytes
static constexpr std::ptrdiff_t LOCAL_STRING_VEC_BUF   = 0x510;  // 48 bytes (reused)
static constexpr std::ptrdiff_t LOCAL_CLEANUP_STATE    = 0x748;  // 40 bytes
static constexpr std::ptrdiff_t LOCAL_FORMAT_DESC      = 0x778;  // 56 bytes
static constexpr std::ptrdiff_t LOCAL_RESOURCE_HANDLE  = 0x800;  // 32 bytes
static constexpr std::ptrdiff_t LOCAL_SKY_PROBE_RESULT = 0x850;  // 32 bytes
static constexpr std::ptrdiff_t LOCAL_VECTOR_DATA      = 0x880;  // 48 bytes
static constexpr std::ptrdiff_t LOCAL_SSO_STRING_BUF   = 0x910;  // 48 bytes (ptr/len/cap) - vector<string> or string
static constexpr std::ptrdiff_t LOCAL_RENDER_PASS_CFG  = 0xCFC;  // 160 bytes
static constexpr std::ptrdiff_t LOCAL_REFCOUNT_HANDLE  = 0xD50;  // 64 bytes
static constexpr std::ptrdiff_t LOCAL_STR_VEC_1        = 0x10A0; // 64 bytes
static constexpr std::ptrdiff_t LOCAL_STR_VEC_2        = 0x10E0; // 48 bytes
static constexpr std::ptrdiff_t LOCAL_STR_VEC_3        = 0x1110; // 48 bytes
static constexpr std::ptrdiff_t LOCAL_STR_VEC_4        = 0x1140; // 48 bytes
static constexpr std::ptrdiff_t LOCAL_LOOP_BOUNDS      = 0x1170; // 64 bytes

// FNV-1a 64-bit constants
static constexpr uint64_t FNV1A_64_OFFSET_BASIS = 0xCBF29CE484222325ULL;
static constexpr uint64_t FNV1A_64_PRIME        = 0x100000001B3ULL;

// Global data addresses (RIP-relative in asm)
static constexpr uintptr_t GLOBAL_HASH_0 = 0x129CA410;
static constexpr uintptr_t GLOBAL_SEM_0  = 0x129CA418;
static constexpr uintptr_t GLOBAL_HASH_1 = 0x129CA438;
static constexpr uintptr_t GLOBAL_SEM_1  = 0x129CA440;
static constexpr uintptr_t GLOBAL_HASH_2 = 0x129CA448;
static constexpr uintptr_t GLOBAL_SEM_2  = 0x129CA450;
static constexpr uintptr_t GLOBAL_HASH_3 = 0x129CA458;
static constexpr uintptr_t GLOBAL_SEM_3  = 0x129CA460;
static constexpr uintptr_t GLOBAL_HASH_4 = 0x129CA468;
static constexpr uintptr_t GLOBAL_SEM_4  = 0x129CA470;
static constexpr uintptr_t GLOBAL_HASH_5 = 0x129CA478;
static constexpr uintptr_t GLOBAL_SEM_5  = 0x129CA480;

// Boundary function declarations
extern "C" void sub_73150(void* rcx);                    // vector dtor
extern "C" void sub_75740(void* rcx);                    // string dtor
extern "C" void sub_e938d70(uintptr_t rcx);              // ReleaseSemaphore

// Forward declarations for jump targets (other chunks)
extern "C" void sub_56a1168(void);  // 0x56A1168
extern "C" void sub_56a1412(void);  // 0x56A1412
extern "C" void sub_56a1437(void);  // 0x56A1437
extern "C" void sub_56a145c(void);  // 0x56A145C
extern "C" void sub_56a1481(void);  // 0x56A1481
extern "C" void sub_56a15bd(void);  // 0x56A15BD

// Chunk state passed between chunks (live at entry to c03)
struct ChunkState_c03 {
    void* ctx;              // r12 = [RBP+0x11B0]
    void* viewParams;       // r13 = [RBP+0x12E0]
    void* frameData;        // r14 = [RBP+0x12F0]
    uint16_t faceIndex;     // r15 = [RBP+0x12D0]
    uint8_t* rbp;           // RBP frame base
};

// Compute FNV-1a 64-bit hash of a byte buffer
static inline uint64_t fnv1a_64(const uint8_t* data, std::size_t len, uint64_t hash = FNV1A_64_OFFSET_BASIS) {
    for (std::size_t i = 0; i < len; ++i) {
        hash ^= data[i];
        hash *= FNV1A_64_PRIME;
    }
    return hash;
}

// Lifted chunk function (epilogue-cleanup: 0x56a4e87..0x56a5234)
void chunk_c03_epilogue_cleanup(ChunkState_c03& s);

} // namespace native::passes::sky_probe_deferred_shading