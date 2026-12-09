#pragma once

#include <cstdint>
#include <intrin.h>

namespace native {

// Forward declarations of lift-set callees
extern "C" void sub_bb66e20(void* a1, void* a2, void* a3, void* a4);
extern "C" void sub_5697cc0(void* a1, void* a2, void* a3);
extern "C" void sub_5669ae0(void* a1);
extern "C" void sub_a78940(void* a1, void* a2, void* a3, void* a4, uint32_t a5);
extern "C" void sub_5689800(void* a1, void* a2, void* a3, uint64_t a4);
extern "C" void sub_56a01f0(void* a1, void* a2, void* a3);
extern "C" void sub_e935700(void* a1, uintptr_t size);
extern "C" void sub_e93b480(void* a1, void* a2, void* a3);
extern "C" void sub_eec6de0(void* a1, void* a2, void* a3);
extern "C" void sub_eec6ec0(void* a1, void* a2, void* a3);

// Boundary callees (stl/alloc/crt)
extern "C" void sub_9d6d0(void* a1, void* a2, uint32_t a3);
extern "C" void sub_76a8a0(void* a1, void* a2);
extern "C" void sub_655cea0(void* a1);
extern "C" void sub_75720();
extern "C" void sub_75b60();
extern "C" void sub_78ed0();
extern "C" void sub_9bc830(void* a1);

// Data addresses
constexpr uintptr_t kData_1233E1A8 = 0x1233E1A8;
constexpr uintptr_t kData_F61455E = 0xF61455E;
constexpr uintptr_t kData_F61454F = 0xF61454F;
constexpr uintptr_t kData_F51B4B8 = 0xF51B4B8;
constexpr uintptr_t kData_F51B4C0 = 0xF51B4C0;
constexpr uintptr_t kData_F52CF20 = 0xF52CF20;
constexpr uintptr_t kData_F25B278 = 0xF25B278;
constexpr uintptr_t kData_F43EA10 = 0xF43EA10;
constexpr uintptr_t kData_F43EA40 = 0xF43EA40;
constexpr uintptr_t kData_F99FFA0 = 0xF99FFA0;  // CFG dispatch slot
constexpr uintptr_t kData_F9A8C78 = 0xF9A8C78;
constexpr uintptr_t kData_F9A8AA0 = 0xF9A8AA0;

// Chunk state for chunk 1 (0xbb64cd0..0xbb664cb) - exact layout 0x70 bytes
#pragma pack(push, 1)
struct sub_bb64cd0_chunk1_state {
    uintptr_t rbp;                    // frame base
    uint64_t rax, rcx, rdx, r8;       // live registers
    uint64_t rsi, rdi, rbx, r12, r13, r14, r15; // callee-saved
    uint64_t xmm6_lo, xmm6_hi;        // xmm6 (zeroed at 0xbb64f3e), stored as 2x u64
};
#pragma pack(pop)
static_assert(sizeof(sub_bb64cd0_chunk1_state) == 0x70, "chunk1_state layout mismatch");

// Chunk state for chunk 2 (0xbb664cb..0xbb66875) - exact layout 0x28 bytes
#pragma pack(push, 1)
struct sub_bb64cd0_chunk2_state {
    uint64_t rdi;     // &[rbp+0x4B0]
    uint64_t rsi;     // &[rbp+0x958]
    uint64_t r12;     // outer cursor
    uint64_t xmm6_lo; // xmm6 low (zero)
    uint64_t xmm6_hi; // xmm6 high (zero)
};
#pragma pack(pop)
static_assert(sizeof(sub_bb64cd0_chunk2_state) == 0x28, "chunk2_state layout mismatch");

// Function signature (exact x64 Microsoft ABI)
extern "C" void sub_bb64cd0(
    void* a1,           // rcx: self
    void* a2,           // rdx: forwarded to sub_bb66e20
    void* a3,           // r8: unused (overwritten)
    void* a4,           // r9: forwarded to sub_bb66e20
    uint64_t a5,        // [rbp+0xC20]: unused
    void* a6,           // [rbp+0xC28]: gate flag source (byte[0x120]==1)
    const void* a7,     // [rbp+0xC30]: pointer used as {ptr, 1.0f} and 16-byte copy source
    uint64_t a8,        // [rbp+0xC38]: unused
    void* a9,           // [rbp+0xC40]: stored in {1, a9} local at [rbp+0xA00]
    uint16_t a10        // [rbp+0xC48]: word, scaled by 0x1000100000000
);

// Chunk 1 step function: processes 0xbb64cd0..0xbb664cb
// Returns true if chunk 2 should continue, false if early exit (gate fail)
bool sub_bb64cd0_chunk1_step(sub_bb64cd0_chunk1_state& state, void* a1, void* a2, void* a3, void* a4,
                              uint64_t a5, void* a6, const void* a7, uint64_t a8,
                              void* a9, uint16_t a10);

// Chunk 2 step function: processes 0xbb664cb..0xbb66875
void sub_bb64cd0_chunk2_step(sub_bb64cd0_chunk2_state& state);

} // namespace native
