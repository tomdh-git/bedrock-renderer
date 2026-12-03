// LIFT 0x66a9d50 size 0x19fd 1.26.62.01 sub_66a9d50 chunk 2/2
#pragma once

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in lift set
namespace native {
    void sub_eec6ec0(void* rcx, void* rdx, void* r8);
    void sub_66a9ad0(void* rcx);
}

// Forward declarations for boundary callees
namespace native::boundary {
    void sub_5aba6d0(void* rcx, void* r8);
    void sub_9bc830(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_5668ac0(void* rcx, void* rdx, void* r8);
    void sub_e938d70(void* rcx);
    void sub_567db00(void* rcx);
    void sub_e935740(void* rcx);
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

    // XMM6..XMM15 save area at rbp+0x440 (10 registers * 16 bytes)
    // These are part of frame but called out separately for clarity
    // frame[0x440..0x4D0] = xmm6..xmm15

    // Stack cookie at rbp+0x437 (byte result from sub_eea6040)
    // frame[0x437] = cookie byte

    // Helper to get rbp-relative pointer
    uint8_t* at_rbp(int32_t offset) { return frame + (offset + 0x80); } // rbp = frame + 0x80
    const uint8_t* at_rbp(int32_t offset) const { return frame + (offset + 0x80); }

    // Layout constants for stack slots used in this chunk
    static constexpr int32_t OFF_437 = 0x437; // byte: result from sub_eea6040
    static constexpr int32_t OFF_D8  = 0xD8;  // qword: variable (0x10 here)
    static constexpr int32_t OFF_168 = 0x168; // word: ~rbx+0x240 + rbx+0x248
    static constexpr int32_t OFF_D0  = 0xD0;  // 16-byte string/object "SimpleOccluder"
    static constexpr int32_t OFF_380 = 0x380; // byte: flag
    static constexpr int32_t OFF_340 = 0x340; // qword: pointer
    static constexpr int32_t OFF_350 = 0x350; // qword: pointer
    static constexpr int32_t OFF_1B0 = 0x1B0; // xmm workspace (16-byte aligned)
    static constexpr int32_t OFF_198 = 0x198; // qword: "SimpleOccluder" string ptr
    static constexpr int32_t OFF_1A0 = 0x1A0; // qword: string length (0xE)
    static constexpr int32_t OFF_80  = 0x80;  // xmm save (16 bytes)
    static constexpr int32_t OFF_3D8 = 0x3D8; // byte: switch index (0..3)
    static constexpr int32_t OFF_3C8 = 0x3C8; // qword: shared_ptr target
    static constexpr int32_t OFF_3D0 = 0x3D0; // qword: shared_ptr target (alternate)
    static constexpr int32_t OFF_3A8 = 0x3A8; // qword: pointer into rbx array
    static constexpr int32_t OFF_3B0 = 0x3B0; // qword: end pointer
    static constexpr int32_t OFF_3C0 = 0x3C0; // qword: saved for later
    static constexpr int32_t OFF_3F8 = 0x3F8; // qword: result from sub_675e440
    static constexpr int32_t OFF_400 = 0x400; // qword: shared_ptr target for cleanup
    static constexpr int32_t OFF_408 = 0x408; // Saved r12 (arg3)
    static constexpr int32_t OFF_410 = 0x410; // Saved r15 (arg1)
    static constexpr int32_t OFF_418 = 0x418; // qword: 0
    static constexpr int32_t OFF_420 = 0x420; // dword: 0
    static constexpr int32_t OFF_428 = 0x428; // qword: rdi saved for alloc retry

    // Static assertions for frame layout (matching original)
};
static_assert(sizeof(Sub66a9d50ChunkState) >= 0x568 + 8*8, "Chunk state must hold frame + registers");

// Static inline step function for chunk 2 (0x66ab544..0x66ab74d)
// entry_rva: the RVA at which this chunk is entered (0x66ab544 for normal entry,
// or one of the jump targets from chunk 1: 0x66ab653, 0x66ab661, 0x66ab66f, 0x66ab6d7)
// The function updates state in place. Jumps to chunk 1 are signaled by returning
// the target RVA; 0 means continue/fall through to next chunk (not applicable here).
static inline uint64_t sub_66a9d50_chunk2(Sub66a9d50ChunkState& state, uint64_t entry_rva);
