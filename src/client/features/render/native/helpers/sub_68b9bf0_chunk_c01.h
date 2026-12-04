#pragma once
// Chunk state header for sub_68b9bf0 part 2/2 [0x68ba77b..0x68bb6fb)
// Unit U-EX7.68b9bf0.c01 -- Minecraft Windows 1.26.62.01.

#include <cstddef>
#include <cstdint>

namespace native::helpers {

static constexpr std::uintptr_t kChunkStart = 0x68BA77B;
static constexpr std::uintptr_t kChunkEnd   = 0x68BB6FB;
static constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8; // allocator object data slot

// Lift-set callees used by this chunk (forward declarations; called directly
// through their native symbols). Direct calls to addresses that are neither
// in the lift set nor in docs/data/native_boundary.tsv are listed as
// UNRESOLVED CALL in docs/progress/oc_U-EX7.68b9bf0.c01.md.
extern "C" void sub_e935700(void* a1, std::uint64_t a2);          // destroy node buffer
extern "C" void sub_a89240(void* a1);                              // destroy node payload
extern "C" void sub_68c7720(void* a1, std::int32_t a2, void* a3);  // node init
extern "C" void sub_68c7860(void* a1, void* a2);                   // node init with payload
extern "C" void sub_68cad30(void* a1, void* a2, void* a3);         // tree node copy
extern "C" void sub_68ca110(void* a1);                             // container cleanup
extern "C" void sub_2844d0(void* a1, std::int32_t a2);             // tree rebalance
extern "C" void* sub_9bc830(void* size);                           // fallback allocation
extern "C" void sub_75740(void);                                   // boundary-classified stl callee (0x75740)
extern "C" void sub_75b60(void);                                   // UNRESOLVED: not in lift set or boundary table
extern "C" void sub_eec59e0(void* a1);                             // UNRESOLVED: not in lift set or boundary table

struct Sub68b9bf0ChunkC01State {
    std::uint64_t rax, rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15;
    std::uint64_t xmm6_lo, xmm6_hi;
    std::uint8_t frame[0x188];
};

static_assert(offsetof(Sub68b9bf0ChunkC01State, rax) == 0x00, "state rax at +0x00");
static_assert(sizeof(Sub68b9bf0ChunkC01State) == 0x90 + 0x188, "chunk c01 state layout");

void sub_68b9bf0_chunk_c01_step(Sub68b9bf0ChunkC01State* state);

} // namespace native::helpers