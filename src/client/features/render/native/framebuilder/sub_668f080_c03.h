#pragma once

// LIFT 0x668f080 size 0x1c4a 1.26.62.01 sub_668f080
// CHUNK 0x66903aa..0x6690cca

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {
namespace framebuilder {

// Layout constants for the rbp stack frame (relative to rbp)
struct FrameLayout_668f080_c03 {
    // String field pointers (set at 0x66903ae/0x66903b6/0x66903be, read at 0x669041b/0x669043f/0x6690526)
    static constexpr std::ptrdiff_t kStringPtr0 = 0x70;   // &self+0x18
    static constexpr std::ptrdiff_t kStringPtr1 = 0x78;   // &self+0x30
    static constexpr std::ptrdiff_t kStringPtr2 = 0x80;   // &self+0x50

    // Temporary node payload (rbp+0x140..0x160 per dossier)
    static constexpr std::ptrdiff_t kTempNodePtr       = 0x140;
    static constexpr std::ptrdiff_t kTempNodeCtrl      = 0x148;
    static constexpr std::ptrdiff_t kTempNodeTag       = 0x150;
    static constexpr std::ptrdiff_t kTempNodeWord154   = 0x154;
    static constexpr std::ptrdiff_t kTempNodeWord156   = 0x156;
    static constexpr std::ptrdiff_t kTempNodeDouble    = 0x158;
    static constexpr std::ptrdiff_t kTempNodeFloat     = 0x160;

    // Second key build (rbp+0x164..0x180)
    static constexpr std::ptrdiff_t kKeyInt164         = 0x164;
    static constexpr std::ptrdiff_t kKeyInt168         = 0x168;
    static constexpr std::ptrdiff_t kKeyWord16A        = 0x16A;
    static constexpr std::ptrdiff_t kKeyWord16C        = 0x16C;
    static constexpr std::ptrdiff_t kKeyInt170         = 0x170;
    static constexpr std::ptrdiff_t kKeyStrPtr178      = 0x178;
    static constexpr std::ptrdiff_t kKeyStrCap180      = 0x180;

    // Key metadata words (rbp+0x190..0x194)
    static constexpr std::ptrdiff_t kMetaWord190       = 0x190;
    static constexpr std::ptrdiff_t kMetaWord192       = 0x192;
    static constexpr std::ptrdiff_t kMetaWord194       = 0x194;

    // Map base and self slots
    static constexpr std::ptrdiff_t kMapBaseSlot       = 0x210;  // self+0x338
    static constexpr std::ptrdiff_t kSelfSlot          = 0x218;  // self

    // EH state
    static constexpr std::ptrdiff_t kEhFlagByte        = 0x227;

    // Temp rax save (0x669070e)
    static constexpr std::ptrdiff_t kTempRaxSave       = 0x088;
};

// Chunk state for 0x66903aa..0x6690cca (component loops + marker 3 + convergence + cold region)
// Live-in at 0x66903aa: rbx=self, rdi=a1, [rbp+0x210]=map_base, [rbp+0x218]=self, xmm6=0
struct ChunkState_668f080_c03 {
    // General purpose registers
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rbp = 0;  // frame base pointer (real rbp value at entry)

    // XMM registers used in this chunk
    __m128 xmm6 = _mm_setzero_ps();

    // Stack slot accessors (relative to rbp)
    uint64_t& slot_string_ptr0() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kStringPtr0); }
    uint64_t& slot_string_ptr1() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kStringPtr1); }
    uint64_t& slot_string_ptr2() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kStringPtr2); }

    uint64_t& slot_temp_node_ptr()     { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kTempNodePtr); }
    uint64_t& slot_temp_node_ctrl()    { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kTempNodeCtrl); }
    uint64_t& slot_temp_node_tag()     { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kTempNodeTag); }
    uint32_t& slot_temp_node_w154()    { return *reinterpret_cast<uint32_t*>(rbp + FrameLayout_668f080_c03::kTempNodeWord154); }
    uint16_t& slot_temp_node_w156()    { return *reinterpret_cast<uint16_t*>(rbp + FrameLayout_668f080_c03::kTempNodeWord156); }
    double&   slot_temp_node_double()  { return *reinterpret_cast<double*>(rbp + FrameLayout_668f080_c03::kTempNodeDouble); }
    float&    slot_temp_node_float()   { return *reinterpret_cast<float*>(rbp + FrameLayout_668f080_c03::kTempNodeFloat); }

    uint32_t& slot_key_int164()   { return *reinterpret_cast<uint32_t*>(rbp + FrameLayout_668f080_c03::kKeyInt164); }
    uint32_t& slot_key_int168()   { return *reinterpret_cast<uint32_t*>(rbp + FrameLayout_668f080_c03::kKeyInt168); }
    uint16_t& slot_key_word16A()  { return *reinterpret_cast<uint16_t*>(rbp + FrameLayout_668f080_c03::kKeyWord16A); }
    uint16_t& slot_key_word16C()  { return *reinterpret_cast<uint16_t*>(rbp + FrameLayout_668f080_c03::kKeyWord16C); }
    uint32_t& slot_key_int170()   { return *reinterpret_cast<uint32_t*>(rbp + FrameLayout_668f080_c03::kKeyInt170); }
    uint64_t& slot_key_str_ptr()  { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kKeyStrPtr178); }
    uint64_t& slot_key_str_cap()  { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kKeyStrCap180); }

    uint16_t& slot_meta190() { return *reinterpret_cast<uint16_t*>(rbp + FrameLayout_668f080_c03::kMetaWord190); }
    uint16_t& slot_meta192() { return *reinterpret_cast<uint16_t*>(rbp + FrameLayout_668f080_c03::kMetaWord192); }
    uint16_t& slot_meta194() { return *reinterpret_cast<uint16_t*>(rbp + FrameLayout_668f080_c03::kMetaWord194); }

    uint64_t& slot_map_base() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kMapBaseSlot); }
    uint64_t& slot_self()     { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kSelfSlot); }

    uint8_t&  slot_eh_flag() { return *reinterpret_cast<uint8_t*>(rbp + FrameLayout_668f080_c03::kEhFlagByte); }

    uint64_t& slot_temp_rax() { return *reinterpret_cast<uint64_t*>(rbp + FrameLayout_668f080_c03::kTempRaxSave); }
};

// Layout assertions
static_assert(FrameLayout_668f080_c03::kStringPtr0 == 0x70, "string ptr 0 offset");
static_assert(FrameLayout_668f080_c03::kStringPtr1 == 0x78, "string ptr 1 offset");
static_assert(FrameLayout_668f080_c03::kStringPtr2 == 0x80, "string ptr 2 offset");
static_assert(FrameLayout_668f080_c03::kTempNodePtr == 0x140, "temp node ptr offset");
static_assert(FrameLayout_668f080_c03::kMapBaseSlot == 0x210, "map base slot offset");
static_assert(FrameLayout_668f080_c03::kSelfSlot == 0x218, "self slot offset");
static_assert(FrameLayout_668f080_c03::kEhFlagByte == 0x227, "EH flag byte offset");
static_assert(offsetof(ChunkState_668f080_c03, rbp) == offsetof(ChunkState_668f080_c03, rax) + 8 * 14, "ChunkState rbp offset");

// Forward declarations for lift-set callees
void sub_675b650(void* map, uint32_t hint);
void sub_eec6ec0(void* dst, const void* src, uint64_t len);

// Boundary callees (from native_boundary.tsv)
namespace boundary {
    void* sub_9bc830(uint64_t size);                         // alloc
    void sub_e935740(void* rcx);                              // os
    void sub_e938cb0(void* rcx);                              // os
    void sub_e938d70(void* rcx);                              // os
    void sub_75720(void* rcx);                                // stl
    // std::terminate via IAT slot 0xF9A8C78: called as function pointer with 4 zero args
}

// Step function for chunk 3/3: 0x66903aa..0x6690cca
static inline void sub_668f080_c03_step(ChunkState_668f080_c03& s);

} // namespace framebuilder
} // namespace native
