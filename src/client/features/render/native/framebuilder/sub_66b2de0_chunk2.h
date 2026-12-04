#pragma once

// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// CHUNK 0x66b3b7a..0x66b4855 first_switch_dispatch

#include <cstdint>
#include <cstddef>

namespace native::framebuilder::sub_66b2de0 {

// Frame layout constants (rbp-relative offsets from sub_66b2de0 prologue)
constexpr std::ptrdiff_t kFrameShadowBase     = -0xB48; // sub rsp,0xB48; lea rbp,[rsp+0x80]
constexpr std::ptrdiff_t kFrameMatrices       = +0x68;  // 12 matrices
constexpr std::ptrdiff_t kFramePtrPair        = +0x268; // pointer pair
constexpr std::ptrdiff_t kFrameSharedPtr      = +0x2C0; // shared pointer
constexpr std::ptrdiff_t kFrameVec4_1         = +0x328; // vec4 / small struct
constexpr std::ptrdiff_t kFrameTransformData  = +0x500; // vec4 array / transform data
constexpr std::ptrdiff_t kFrameStructPtrFlags = +0x7A0; // struct with ptr + u16 + u8 flags
constexpr std::ptrdiff_t kFrameStructPtrSize  = +0x990; // struct with ptr + u64 size
constexpr std::ptrdiff_t kFrameSavedA2        = +0xA10; // saved a2 (rdx at entry)
constexpr std::ptrdiff_t kFrameExceptionCookie = +0xA18; // exception cookie
constexpr std::ptrdiff_t kFrameSavedXMM       = +0xA20; // saved XMM8..XMM15
constexpr std::ptrdiff_t kFrameExtPtrFlags    = +0xB30; // pointer + flags from external
constexpr std::ptrdiff_t kFrameFlagB38        = +0xB38; // flag byte
constexpr std::ptrdiff_t kFrameFlagB40        = +0xB40; // flag byte
constexpr std::ptrdiff_t kFrameFlagB48        = +0xB48; // flag byte

// Chunk 2 live state (all non-volatile regs + frame slots preserved across chunk boundaries)
struct ChunkState2 {
    // Non-volatile GPRs (preserved across chunk entry)
    void* rbp;        // frame base (rbp)
    void* rbx;        // a2-derived pointer
    void* rsi;        // general pointer
    void* rdi;        // iterator pointer
    void* r12;        // flag/control
    void* r14;        // pointer

    // Volatile register live-in (rax holds switch index at chunk entry)
    uint8_t al;       // low byte of rax = switch case index

    // Explicit frame pointer for convenience
    uint8_t* frameBase() const { return reinterpret_cast<uint8_t*>(rbp);
    }
};

// Layout static_asserts for chunk 2 (0x66b3b7a..0x66b4855)
static_assert(kFrameVec4_1 == 0x328, "kFrameVec4_1 offset mismatch");
static_assert(kFrameStructPtrFlags == 0x7A0, "kFrameStructPtrFlags offset mismatch");
static_assert(kFrameStructPtrSize == 0x990, "kFrameStructPtrSize offset mismatch");
static_assert(kFrameSavedA2 == 0xA10, "kFrameSavedA2 offset mismatch");
static_assert(kFrameExtPtrFlags == 0xB30, "kFrameExtPtrFlags offset mismatch");
static_assert(kFrameFlagB38 == 0xB38, "kFrameFlagB38 offset mismatch");

// Forward declarations for callees (lift-set functions called via native symbol)
extern "C" void sub_66c1400(void* rcx, void* rdx);                              // 0x66C1400
extern "C" void sub_66cc400(void* rcx, void* rdx, void* r8);                    // 0x66CC400
extern "C" void sub_66cba10(void* rcx, void* rdx);                              // 0x66CBA10
extern "C" void sub_66cc660(void* rcx);                                         // 0x66CC660
extern "C" void sub_66c97b0(void* rcx, void* rdx, void* r8);                    // 0x66C97B0
extern "C" void sub_66a17c0(void* rcx, void* rdx);                              // 0x66A17C0
extern "C" void sub_66a1820(void* rcx, void* rdx);                              // 0x66A1820
extern "C" void sub_66c7680(void* rcx, void* rdx, void* r8, void* r9);          // 0x66C7680
extern "C" void sub_66c17e0(void* rcx);                                         // 0x66C17E0
extern "C" void sub_66c11b0(void* rcx, void* rdx);                              // 0x66C11B0
extern "C" void sub_66c3840(void* rcx, void* rdx, void* r8, void* r9);          // 0x66C3840
extern "C" void sub_6769b00(void* rcx, void* rdx);                              // 0x6769B00
extern "C" void sub_676c540(void* rcx, void* rdx, void* r8, void* r9,           // 0x676C540
                            void* stack1, void* stack2);
extern "C" void sub_67d0750(void* rcx, void* rdx);                              // 0x67D0750
extern "C" void sub_67d0b00(void* rcx, void* rdx);                              // 0x67D0B00
extern "C" void sub_e935700(void* rcx, void* rdx);                              // 0xE935700
extern "C" void sub_e869ff0(void* rcx, void* rdx);                              // 0xE869FF0
extern "C" void sub_66bf150(void* rcx);                                         // 0x66BF150
extern "C" void sub_66c1920(void* rcx, void* rdx, void* r8, void* r9,           // 0x66C1920
                            void* stack1, void* stack2, void* stack3);
extern "C" void sub_66c5760(void* rcx);                                         // 0x66C5760
extern "C" void sub_67d7e70(void* rcx, void* rdx, void* r8, void* r9,           // 0x67D7E70
                            void* s5, void* s6, void* s7, void* s8,
                            void* s9, void* s10, void* s11, void* s12);
extern "C" void sub_66c98e0(void* rcx, void* rdx, void* r8, void* r9);          // 0x66C98E0
extern "C" void sub_6769910(void* rcx);                                         // 0x6769910

// Chunk 2: first_switch_dispatch (0x66b3b7a..0x66b4855)
// Entry: jmp from 0x66b3b74 (ja not taken); all frame slots live
// Exit: fallthrough to 0x66b4855 or jumps to other chunks / outside
static inline void chunk_2_first_switch_dispatch(ChunkState2& s);

} // namespace native::framebuilder::sub_66b2de0
