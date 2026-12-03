#pragma once

// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder
// Chunk 3 (cold): 0x66a861f..0x66a88c7

#include <cstdint>
#include <cstddef>

namespace native {

// Frame layout constants for sub_66a6830 (shadow volume builder)
struct Sub66a6830Frame {
    // Saved GPRs at rbp-0x80 .. rbp-0x08 (8 registers * 8 bytes)
    uint64_t saved_rbx;   // rbp-0x80
    uint64_t saved_rdi;   // rbp-0x78
    uint64_t saved_rsi;   // rbp-0x70
    uint64_t saved_r12;   // rbp-0x68
    uint64_t saved_r13;   // rbp-0x60
    uint64_t saved_r14;   // rbp-0x58
    uint64_t saved_r15;   // rbp-0x50
    uint64_t saved_rbp;   // rbp-0x48 (actually rbp-0x08 in original, but we model sequentially)

    // Saved XMM registers at rbp+0x590 .. rbp+0x5D0 (5 registers * 16 bytes)
    // xmm6 at rbp+0x590
    // xmm7 at rbp+0x5A0
    // xmm8 at rbp+0x5B0
    // xmm9 at rbp+0x5C0
    // xmm10 at rbp+0x5D0 (zeroed at entry)

    // Argument/local slots (from dossier)
    // rbp-0x48: 32-byte temporary object (ctor 0xaa6580, dtor 0x1751590)
    // rbp+0x150, rbp+0x158, rbp+0xD0: pointer/param temporaries
    // rbp+0x1D8: owned pointer (moved to rbp+0x450)
    // rbp+0x1E0, rbp+0x1F0: 16-byte magic-static key temporaries
    // rbp+0x200..0x240: copy of record from rbp+0x268 (64 bytes)
    // rbp+0x240: byte ownership flag
    // rbp+0x248/0x250: string_view "ShadowVolume" (key for 0x129F8CB8)
    // rbp+0x258/0x260: string_view "ShadowOverlay" (key for 0x129F8CD0)
    // rbp+0x268: a3/r12 stored
    // rbp+0x280/0x288: string_view "ShadowVolume" / later output record
    // rbp+0x290: hash/variant scratch
    // rbp+0x2A0..0x340: output record fields (96 bytes)
    // rbp+0x358: a2/r15 stored
    // rbp+0x360..0x378: std::string "ShadowColor" (data/size/capacity)
    // rbp+0x3C0, rbp+0x3D0: record pointers
    // rbp+0x3D8..0x450: 0x88-byte record (built by 0xE869FF0)
    // rbp+0x4A8..0x4E0: shadow record with switch destinations
    // rbp+0x500..0x538: 0x38-byte sub-record (xmm save area)
    // rbp+0x540: variant byte
    // rbp+0x560/0x568: vector begin/end (freed at 0x66a85ae)
    // rbp+0x578: a0/r14 stored (builder object)
    // rbp+0x580: a1 (later reused as byte out-flag)
    // rbp+0x588: EH state (0xFFFFFFFFFFFFFFFE)
    // rbp+0x590..0x5D0: saved xmm6..xmm10
    // rbp+0x650: 5th argument (const float*)

    // Cold chunk (0x66a861f..0x66a88c7) live state per native_chunks/66a6830.tsv:
    // rbp, rsp, rbx, rsi, rdi, r12, r13, r14, r15, frame rbp-0x80..rbp+0x5E8

    // Magic static globals (from disassembly)
    static constexpr uintptr_t g_magic_static_1 = 0x129F8CC8;  // ShadowVolume init guard
    static constexpr uintptr_t g_magic_static_2 = 0x129F8CE0;  // ShadowOverlay init guard
    static constexpr uintptr_t g_magic_static_3 = 0x129CA5E0;  // Another init guard
    static constexpr uintptr_t g_magic_static_4 = 0x129F8CF0;  // ShadowColor init guard
    static constexpr uintptr_t g_magic_static_5 = 0x129F8CB8;  // ShadowVolume key storage
    static constexpr uintptr_t g_magic_static_6 = 0x129F8CD0;  // ShadowOverlay key storage
    static constexpr uintptr_t g_magic_static_7 = 0x129CA568;  // Related to magic_static_3
    static constexpr uintptr_t g_fn_567dba0 = 0x567DBA0;       // Function pointer for magic_static_3
    static constexpr uintptr_t g_hash_store = 0x129F8CE8;      // FNV-1a hash of "ShadowColor"
    static constexpr uintptr_t g_tls_slot = 0xF9A8C78;         // TLS callback slot for OOM

    // String literals
    static constexpr uintptr_t str_ShadowVolume = 0xF5CF1BF;
    static constexpr uintptr_t str_ShadowOverlay = 0xF51E40C;
    static constexpr uintptr_t str_ShadowColor = 0xF5638D6;

    // FNV-1a 64-bit constants
    static constexpr uint64_t fnv_offset_basis = 0xCBF29CE484222325ULL;
    static constexpr uint64_t fnv_prime = 0x100000001B3ULL;
};

// Chunk state for cold chunk (0x66a861f..0x66a88c7)
struct Sub66a6830ColdChunkState {
    // Callee-saved registers preserved across the chunk
    uint64_t rbp;
    uint64_t rsp;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Frame pointer to access frame slots [rbp-0x80..rbp+0x5E8]
    uint8_t* frame_base;  // = rbp

    // Constructor from raw register state
    Sub66a6830ColdChunkState(uint64_t rbp_, uint64_t rsp_, uint64_t rbx_, uint64_t rsi_,
                              uint64_t rdi_, uint64_t r12_, uint64_t r13_, uint64_t r14_,
                              uint64_t r15_, uint8_t* frame_base_)
        : rbp(rbp_), rsp(rsp_), rbx(rbx_), rsi(rsi_), rdi(rdi_),
          r12(r12_), r13(r13_), r14(r14_), r15(r15_), frame_base(frame_base_) {}
};

// Forward declarations for callees in the lift set
void sub_5668ac0(uint64_t rcx, uint64_t rdx, uint64_t r8);
void sub_567db00(uint64_t rcx);
void sub_e869ff0(uint64_t rdi, uint64_t r9);

// Boundary function forward declarations (resolved via native::boundary at call time)
namespace boundary {
    void sub_9bc830(uint64_t rcx);                           // alloc
    void sub_e938cb0(uint64_t rcx);                           // os - magic static guard enter
    void sub_e938d70(uint64_t rcx);                           // os - magic static guard exit
    void sub_e935740(uint64_t rcx);                           // os
    void sub_79580(uint64_t rcx, uint64_t rdx);               // stl - std::string ctor
    void sub_73150(uint64_t rcx);                             // stl - std::string dtor
    void sub_75b60();                                         // stl - OOM handler
    void sub_75740();                                         // stl - terminate/int3 path
    void* tls_callback_slot();                                // [0xF9A8C78] - indirect call
}

// Cold chunk entry point (static inline step function)
void sub_66a6830_cold_chunk_3(Sub66a6830ColdChunkState& state);

} // namespace native