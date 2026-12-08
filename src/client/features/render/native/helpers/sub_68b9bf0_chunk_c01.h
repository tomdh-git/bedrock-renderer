#pragma once
// Chunk state header for sub_68b9bf0 part 2/2 [0x68ba77b..0x68bb6fb)
// Unit U-EX7.68b9bf0.c01 -- Minecraft Windows 1.26.62.01.
// Layout constants are declared once in sub_68b9bf0.h (included below)
// to avoid redefinition across the former chunk headers.

#include <cstddef>
#include <cstdint>
#include "client/features/render/native/helpers/sub_68b9bf0.h"

namespace native::helpers {

// Lift-set callees used by this chunk (forward declarations; called directly
// through their native symbols, never boundary wrappers).
extern "C" void sub_e935700(void* a1, std::uint64_t a2);          // destroy node buffer
extern "C" void sub_a89240(void* a1);                              // destroy node payload
extern "C" void sub_68c7720(void* a1, std::int32_t a2, void* a3);  // node init
extern "C" void sub_68c7860(void* a1, void* a2);                   // node init with payload
extern "C" void sub_68cad30(void* a1, void* a2, void* a3);         // tree node copy
extern "C" void sub_68ca110(void* a1);                             // container cleanup
extern "C" void sub_2844d0(void* a1, std::int32_t a2);             // tree rebalance
extern "C" void* sub_9bc830(void* size);                           // fallback allocation

// Boundary callees (not in the lift set; classified stl in native_boundary.tsv).
extern "C" void sub_75740(void);                                  // stl (0x75740)
extern "C" void sub_75b60(void);                                  // stl (0x75b60)
extern "C" void sub_eec59e0(void* a1);                            // UNRESOLVED CALL (0xEEC59E0)

struct Sub68b9bf0ChunkC01State {
    std::uint64_t rax, rcx, rdx, rbx, rsp, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15;
    std::uint64_t xmm6_lo, xmm6_hi;
    std::uint8_t frame[0x188];
};

static_assert(offsetof(Sub68b9bf0ChunkC01State, rax) == 0x00, "state rax at +0x00");
static_assert(sizeof(Sub68b9bf0ChunkC01State) == 0x90 + 0x188, "chunk c01 state layout");

void sub_68b9bf0_chunk_c01_step(Sub68b9bf0ChunkC01State* state);

} // namespace native::helpers