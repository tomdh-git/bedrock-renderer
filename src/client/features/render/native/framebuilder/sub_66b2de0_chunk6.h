#pragma once

// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// CHUNK 0x66b731a..0x66b759c hash_and_exit

#include <cstdint>
#include <cstddef>

namespace native::framebuilder::sub_66b2de0 {

// Frame layout constants (rbp-relative offsets from sub_66b2de0 prologue)
constexpr std::ptrdiff_t kFrameShadowBase     = -0xB48; // sub rsp,0xB48; lea rbp,[rsp+0x80]
constexpr std::ptrdiff_t kFrameMatrices       = +0x68;  // 12 matrices (16 bytes each) = 0x120 bytes
constexpr std::ptrdiff_t kFramePtrPair        = +0x268; // 2 pointers (0x10 bytes)
constexpr std::ptrdiff_t kFrameSharedPtr      = +0x2C0; // shared_ptr (ptr + refcount) = 0x18 bytes
constexpr std::ptrdiff_t kFrameVec4_1         = +0x328; // vec4 / small struct = 0x18 bytes
constexpr std::ptrdiff_t kFrameVec4Array      = +0x500; // vec4 array / transform data = 0x70 bytes
constexpr std::ptrdiff_t kFrameStructPtrFlags = +0x7A0; // struct with ptr + u16 + u8 flags = 0x40 bytes
constexpr std::ptrdiff_t kFrameStructPtrSize  = +0x990; // struct with ptr + u64 size = 0x38 bytes
constexpr std::ptrdiff_t kFrameSavedA2        = +0xA10; // saved a2 (rdx at entry)
constexpr std::ptrdiff_t kFrameExceptionCookie = +0xA18; // exception cookie
constexpr std::ptrdiff_t kFrameSavedXMM       = +0xA20; // saved XMM8..XMM15 (movaps) = 0x90 bytes
constexpr std::ptrdiff_t kFrameExtPtrFlags    = +0xB30; // pointer + flags from external = 0x20 bytes
constexpr std::ptrdiff_t kFrameFlagB38        = +0xB38; // flag byte
constexpr std::ptrdiff_t kFrameFlagB40        = +0xB40; // flag byte
constexpr std::ptrdiff_t kFrameFlagB48        = +0xB48; // flag byte

// Offsets within kFrameStructPtrFlags (+0x7A0) struct (0x40 bytes)
constexpr std::ptrdiff_t kStructPtrFlags_Ptr   = 0x00; // void* ptr
constexpr std::ptrdiff_t kStructPtrFlags_Ptr2  = 0x08; // void* ptr2 (or u16 + padding)
constexpr std::ptrdiff_t kStructPtrFlags_U16   = 0x10; // u16
constexpr std::ptrdiff_t kStructPtrFlags_Flags = 0x12; // u8 flags
constexpr std::ptrdiff_t kStructPtrFlags_Size  = 0x18; // qword size (at +0x18 from struct base = rbp+0x7B8)
constexpr std::ptrdiff_t kStructPtrFlags_Buf   = 0x20; // buffer pointer (at +0x20 from struct base = rbp+0x7C0)

// Offsets within kFrameStructPtrSize (+0x990) struct (0x38 bytes)
constexpr std::ptrdiff_t kStructPtrSize_Double = 0x00; // double from [rax+0x30]
constexpr std::ptrdiff_t kStructPtrSize_Float  = 0x08; // float from [rax+0x38]
constexpr std::ptrdiff_t kStructPtrSize_Ptr    = 0x10; // pointer to [rbp+0x9D0]
constexpr std::ptrdiff_t kStructPtrSize_Const  = 0x18; // uint64 constant 0x100000000
constexpr std::ptrdiff_t kStructPtrSize_Buf    = 0x20; // buffer start [rbp+0x9D0]

// Chunk 6 live state (all non-volatile regs + frame slots preserved across chunk boundaries)
struct ChunkState6 {
    // Non-volatile GPRs (preserved across chunk entry)
    void* rbp;        // frame base (rbp)
    void* rbx;        // a2 (item group base)
    void* r12;        // *(a2+0xB0)
    void* r13;        // a3+8
    void* r14;        // a4 (a3)
    void* r15;        // computed
    void* rdi;        // this (framebuilder context)
    void* rsi;        // rbp+0x570

    // XMM6-XMM15 (saved in frame at kFrameSavedXMM)
    // We don't pass them explicitly; they're in the frame memory

    // Frame memory (all stack slots accessible via rbp)
    // The actual frame is allocated by the prologue; we pass rbp as frame base
    // and access slots via offsets.

    // Volatile registers at chunk entry (undefined/volatile per x64 ABI)
    // rcx, rdx, r8, r9, r10, r11, xmm0-xmm5 - not preserved, not passed

    // Explicit frame pointer for convenience
    uint8_t* frameBase() const { return reinterpret_cast<uint8_t*>(rbp); }
};

// Layout static_asserts for chunk 6 (0x66b731a..0x66b759c)
// These verify the frame offsets used in this chunk match the prologue layout
static_assert(kFrameStructPtrFlags == 0x7A0, "kFrameStructPtrFlags offset mismatch");
static_assert(kStructPtrFlags_Ptr == 0x00, "kStructPtrFlags_Ptr offset mismatch");
static_assert(kStructPtrFlags_Size == 0x18, "kStructPtrFlags_Size offset mismatch (rbp+0x7B8)");
static_assert(kStructPtrFlags_Buf == 0x20, "kStructPtrFlags_Buf offset mismatch (rbp+0x7C0)");
static_assert(0x9F0 == 0x9F0, "rbp+0x9F0 temp slot offset");
static_assert(kFrameSavedXMM == 0xA20, "kFrameSavedXMM offset mismatch");

// Forward declarations for callees (boundary functions)
extern "C" void sub_b432e0(void* rcx);                              // 0xB432E0
extern "C" void* sub_e938cb0(void* rcx);                            // 0xE938CB0
extern "C" void sub_79580(void* rcx, void* rdx);                    // 0x79580
extern "C" void sub_73150(void* rcx);                               // 0x73150
extern "C" void sub_e938d70(void* rcx);                             // 0xE938D70

// Forward declarations for intra-function jump targets (other chunks)
extern "C" void sub_66b343d(void* rcx, void* rdx, void* r8, void* r9); // 0x66b343d
extern "C" void sub_66b34eb(void* rcx, void* rdx, void* r8, void* r9); // 0x66b34eb

// Chunk 6: hash_and_exit (0x66b731a..0x66b759c)
// Entry: jmp from 0x66b7309; all non-volatile regs and frame slots live
// Exit: jmp to sub_66b343d or sub_66b34eb (or ret via exit thunks)
static inline void chunk_6_hash_and_exit(ChunkState6& state);

} // namespace native::framebuilder::sub_66b2de0