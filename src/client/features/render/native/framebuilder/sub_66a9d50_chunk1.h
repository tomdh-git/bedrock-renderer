// LIFT 0x66a9d50 size 0x19fd 1.26.62.01 sub_66a9d50 chunk 1/2
#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in lift set
namespace native {
    void sub_675e440(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
    void sub_e86b370(void* rcx, void* rdx, void* r8);
    void sub_4def080(void* rcx);
    void sub_4def2b0(void* rcx);
    void sub_bbd7c70(void* rcx, void* rdx, void* r8);
    void sub_4dedd00(void* rcx, void* rdx);
    void sub_4de9fa0(void* rcx, void* rdx);
    void sub_66a6190(void* rcx, void* rdx, void* r8);
    void sub_1751590(void* rcx, void* rdx);
    void sub_aa6580(void* rcx, void* rdx, void* r8);
    void sub_e869ff0(void* rcx, void* rdx);
    void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);
    void sub_675f3b0(void* rcx, void* rdx);
    void sub_675fb30(void* rcx, void* rdx);
    void sub_6760710(void* rcx, void* rdx, void* r8);
    void sub_6760e60(void* rcx);
    void sub_6760a80(void* rcx, void* r8);
    void sub_eec6de0(void* rcx, void* rdx, void* r8);
    void sub_66a9ad0(void* rcx);
    void sub_5aba5c0(void* rcx);
    void sub_1ef6f90(void* rcx, void* r8);
}

// Forward declarations for boundary callees
namespace native::boundary {
    void sub_9bc830(void* rcx);
    void sub_e935700(void* rcx, void* rdx);
    void sub_eec6ec0(void* rcx, void* rdx, void* r8);
    void sub_5aba6d0(void* rcx, void* r8);
    void RaiseException(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9); // via [0xF9A8C78]
    void sub_75b60();
    void sub_75740();
}

// Chunk state struct holding all live state across chunk boundary
// Offsets match the original frame layout (rbp-relative)
struct Sub66a9d50ChunkState {
    // Callee-saved registers
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rsi;
    uint64_t rdi;

    // Stack slots (rbp-relative offsets from original frame)
    // Using a byte array for the frame, accessed via offset constants
    alignas(16) uint8_t frame[0x568]; // Full frame size 0x568

    // Helper to get rbp-relative pointer
    uint8_t* at_rbp(int32_t offset) { return frame + (offset + 0x80); } // rbp = frame + 0x80
    const uint8_t* at_rbp(int32_t offset) const { return frame + (offset + 0x80); }

    // Layout constants for stack slots used in chunk 1
    static constexpr int32_t OFF_m8   = -8;     // qword: temporary pointer
    static constexpr int32_t OFF_78   = 0x78;   // qword: saved rdi
    static constexpr int32_t OFF_80   = 0x80;   // xmm save (16 bytes)
    static constexpr int32_t OFF_90   = 0x90;   // 64 bytes: four xmm registers
    static constexpr int32_t OFF_D0   = 0xD0;   // 16 bytes: string/object "SimpleOccluder"
    static constexpr int32_t OFF_D8   = 0xD8;   // qword: variable
    static constexpr int32_t OFF_E0   = 0xE0;   // word: rbx+0x8A8 - rbx+0x8A0 shr 1 dec
    static constexpr int32_t OFF_E6   = 0xE6;   // word: ~rbx+0x858 + rbx+0x860
    static constexpr int32_t OFF_F8   = 0xF8;   // word: rbx+0x788 - rbx+0x780 shr 3 imul 0xFFFF8BA3 dec
    static constexpr int32_t OFF_FA   = 0xFA;   // word: rbx+0x770 - rbx+0x768 shr 3 imul 0xFFFFF0F1 dec
    static constexpr int32_t OFF_FC   = 0xFC;   // word: rbx+0x758 - rbx+0x750 shr 3 imul 0xFFFF8BA3 dec
    static constexpr int32_t OFF_112  = 0x112;  // word: rbx+0x650 - rbx+0x648 shr 3 imul 0xFFFF8E39 dec
    static constexpr int32_t OFF_168  = 0x168;  // word: ~rbx+0x240 + rbx+0x248
    static constexpr int32_t OFF_16A  = 0x16A;  // word: ~rbx+0x228 + rbx+0x230
    static constexpr int32_t OFF_1A8  = 0x1A8;  // qword: saved [rbx+0x18] (loop limit)
    static constexpr int32_t OFF_1B0  = 0x1B0;  // 64 bytes: primary xmm workspace
    static constexpr int32_t OFF_1B4  = 0x1B4;  // dword: flags / constants
    static constexpr int32_t OFF_1B8  = 0x1B8;  // byte: state flag
    static constexpr int32_t OFF_1BC  = 0x1BC;  // dword: counter
    static constexpr int32_t OFF_1C0  = 0x1C0;  // word: 0x101
    static constexpr int32_t OFF_1C2  = 0x1C2;  // byte: 2
    static constexpr int32_t OFF_1C4  = 0x1C4;  // dword: 0x3F800000 (1.0f)
    static constexpr int32_t OFF_1C8  = 0x1C8;  // byte: from [rbp+0x39F]
    static constexpr int32_t OFF_1CC  = 0x1CC;  // float
    static constexpr int32_t OFF_1D0  = 0x1D0;  // float
    static constexpr int32_t OFF_1D4  = 0x1D4;  // float
    static constexpr int32_t OFF_1D8  = 0x1D8;  // float
    static constexpr int32_t OFF_1E8  = 0x1E8;  // byte: 8
    static constexpr int32_t OFF_1EC  = 0x1EC;  // qword: 0
    static constexpr int32_t OFF_1F4  = 0x1F4;  // dword: 0
    static constexpr int32_t OFF_1F8  = 0x1F8;  // byte: 8
    static constexpr int32_t OFF_20A  = 0x20A;  // byte: 0xFF
    static constexpr int32_t OFF_210  = 0x210;  // qword: from [rbp-8]
    static constexpr int32_t OFF_218  = 0x218;  // 128 bytes: buffer for sub_e869ff0
    static constexpr int32_t OFF_290  = 0x290;  // qword: saved [rbp+0x78]
    static constexpr int32_t OFF_298  = 0x298;  // 64 bytes: four xmm registers
    static constexpr int32_t OFF_2A8  = 0x2A8;  // 16 bytes: xmm register
    static constexpr int32_t OFF_2B8  = 0x2B8;  // 16 bytes: xmm register
    static constexpr int32_t OFF_2C8  = 0x2C8;  // 16 bytes: xmm register
    static constexpr int32_t OFF_2D8  = 0x2D8;  // byte: 0
    static constexpr int32_t OFF_2E0  = 0x2E0;  // word: from [r12+0x18]
    static constexpr int32_t OFF_2E8  = 0x2E8;  // qword: from [rbp+0x3A0]
    static constexpr int32_t OFF_308  = 0x308;  // qword: from [rbp+0x3C0]
    static constexpr int32_t OFF_310  = 0x310;  // qword: from [rbp+0x3C8] or [rbp+0x3D0]
    static constexpr int32_t OFF_318  = 0x318;  // qword: rcx from shared_ptr inc/dec
    static constexpr int32_t OFF_320  = 0x320;  // byte: al (switch case result)
    static constexpr int32_t OFF_340  = 0x340;  // 64 bytes: four xmm registers (matrix rows)
    static constexpr int32_t OFF_344  = 0x344;  // 16 bytes: xmm6
    static constexpr int32_t OFF_350  = 0x350;  // 16 bytes: xmm register
    static constexpr int32_t OFF_354  = 0x354;  // 16 bytes: xmm6
    static constexpr int32_t OFF_360  = 0x360;  // 16 bytes: xmm register
    static constexpr int32_t OFF_368  = 0x368;  // qword: xmm7 low
    static constexpr int32_t OFF_370  = 0x370;  // 16 bytes: xmm1 result
    static constexpr int32_t OFF_380  = 0x380;  // byte: flag
    static constexpr int32_t OFF_38F  = 0x38F;  // 16 bytes: xmm buffer
    static constexpr int32_t OFF_392  = 0x392;  // qword: 0
    static constexpr int32_t OFF_398  = 0x398;  // qword: 0
    static constexpr int32_t OFF_39F  = 0x39F;  // byte: source for [rbp+0x1C8]
    static constexpr int32_t OFF_3A0  = 0x3A0;  // qword: from sub_66a6190 result
    static constexpr int32_t OFF_3A8  = 0x3A8;  // qword: pointer into rbx array
    static constexpr int32_t OFF_3B0  = 0x3B0;  // qword: end pointer
    static constexpr int32_t OFF_3C0  = 0x3C0;  // qword: saved for later
    static constexpr int32_t OFF_3C8  = 0x3C8;  // qword: shared_ptr target
    static constexpr int32_t OFF_3D0  = 0x3D0;  // qword: shared_ptr target (alternate)
    static constexpr int32_t OFF_3D8  = 0x3D8;  // byte: switch index (0..3)
    static constexpr int32_t OFF_3E8  = 0x3E8;  // (unused gap)
    static constexpr int32_t OFF_3F8  = 0x3F8;  // qword: result from sub_675e440
    static constexpr int32_t OFF_400  = 0x400;  // qword: shared_ptr target for cleanup
    static constexpr int32_t OFF_408  = 0x408;  // Saved r12 (arg3)
    static constexpr int32_t OFF_410  = 0x410;  // Saved r15 (arg1)
    static constexpr int32_t OFF_418  = 0x418;  // qword: 0
    static constexpr int32_t OFF_420  = 0x420;  // dword: 0
    static constexpr int32_t OFF_428  = 0x428;  // qword: rdi saved for alloc retry
    static constexpr int32_t OFF_437  = 0x437;  // byte: result from sub_eea6040
    static constexpr int32_t OFF_438  = 0x438;  // qword: stack cookie
    static constexpr int32_t OFF_440  = 0x440;  // 160 bytes: xmm6..xmm15 save area

    // Data addresses (RVAs) - use native::gameData<T>(rva) or native::imageBase() + rva to access
    static constexpr uint32_t RVA_129F8D08 = 0x129F8D08;
    static constexpr uint32_t RVA_128767C8 = 0x128767C8;
    static constexpr uint32_t RVA_129CA5E0 = 0x129CA5E0;
    static constexpr uint32_t RVA_F56F38F  = 0xF56F38F;  // "SimpleOccluder"
    static constexpr uint32_t RVA_129F8CF8 = 0x129F8CF8;
    static constexpr uint32_t RVA_F99FFA0  = 0xF99FFA0;  // slot for shared_ptr destroy thunk
    static constexpr uint32_t RVA_F0A4080  = 0xF0A4080;
    static constexpr uint32_t RVA_EF5EAAC  = 0xEF5EAAC;
    static constexpr uint32_t RVA_EFD32F0  = 0xEFD32F0;
    static constexpr uint32_t RVA_EEC8060  = 0xEEC8060;
    static constexpr uint32_t RVA_F08EF60  = 0xF08EF60;
    static constexpr uint32_t RVA_F0A9630  = 0xF0A9630;
    static constexpr uint32_t RVA_EEE7C00  = 0xEEE7C00;
    static constexpr uint32_t RVA_1233E1B0 = 0x1233E1B0;
    static constexpr uint32_t RVA_1233E1A8 = 0x1233E1A8;
    static constexpr uint32_t RVA_F2BF858  = 0xF2BF858; // jump table 1
    static constexpr uint32_t RVA_F2BF848  = 0xF2BF848; // jump table 2
    static constexpr uint32_t RVA_F9A8C78  = 0xF9A8C78; // RaiseException
};

// Static assertions for frame layout
static_assert(sizeof(Sub66a9d50ChunkState) >= 0x568 + 8*8, "Chunk state must hold frame + registers");
static_assert(alignof(Sub66a9d50ChunkState) >= 16, "Chunk state must be 16-byte aligned");

// Atomic helpers for shared_ptr refcounting (MSVC intrinsics)
inline int32_t atomic_inc(int32_t* ptr) { return _InterlockedIncrement(reinterpret_cast<long*>(ptr)); }
inline int32_t atomic_dec(int32_t* ptr) { return _InterlockedDecrement(reinterpret_cast<long*>(ptr)); }

// Shared_ptr control block release: matches the compiler's thunk at [0xF99FFA0]
// Decrements strong refcount (at +8), if zero calls vtable[0] (object destructor),
// then decrements weak refcount (at +0xC), if zero calls vtable[1] (control block free).
inline void shared_ptr_release(void* cb) {
    if (cb == nullptr) return;
    uint8_t* p = reinterpret_cast<uint8_t*>(cb);
    if (atomic_dec(reinterpret_cast<int32_t*>(p + 8)) != 0) return;
    // Strong refcount hit zero: destroy managed object via vtable[0]
    void* vtable = *reinterpret_cast<void**>(p);
    using DestroyFn = void (*)(void*);
    reinterpret_cast<DestroyFn*>(vtable)[0](cb);
    if (atomic_dec(reinterpret_cast<int32_t*>(p + 0xC)) != 0) return;
    // Weak refcount hit zero: free control block via vtable[1]
    reinterpret_cast<DestroyFn*>(vtable)[1](cb);
}

// Static inline step function for chunk 1 (0x66a9d50..0x66ab544)
// entry_rva: must be 0x66a9d50 (function entry)
// Returns next RVA to execute (0x66ab544 for normal exit to chunk 2,
// or one of the error/early-exit RVAs that jump to chunk 2 error handlers)
static inline uint64_t sub_66a9d50_chunk1(Sub66a9d50ChunkState& state, uint64_t entry_rva);
