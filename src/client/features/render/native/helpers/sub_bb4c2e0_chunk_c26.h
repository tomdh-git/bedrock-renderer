// LIFT header for sub_bb4c2e0 chunk 0xbb542d3..0xbb54302 (part 27/101)
// Unit U-EX7.bb4c2e0.c26 -- sub_bb4c2e0, 1.26.62.01
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// Data slot 0xF99FFA0 holds 0xEEA6040, whose body is `jmp rax` (verified:
//   0xeea6040  jmp rax
// ). The original instruction `call qword ptr [0xF99FFA0]` therefore jumps to
// the function pointer in rax, which this chunk loaded from the object's vtable
// slot +0x20. The lifted code calls that pointer directly (same effect).
static constexpr std::uint32_t kCfgDispatchThunkSlotRva   = 0xF99FFA0;
static constexpr std::uint32_t kCfgDispatchThunkTargetRva = 0xEEA6040;

// Calling shape of the virtual scalar-deleting destructor at vtable slot +0x20
// (MSVC x64): rcx = this, rdx = deleting flag. The original sets only dl
// (`setne dl`), so the lifted call passes the same 64-bit rdx image.
using ScalarDeletingDtorFn = void (*)(void* self, std::uint64_t flags);

// Live state handed to the chunk step function (documented in
// docs/functions/bb4c2e0.md section 'Chunk state').
struct ChunkState_bb4c2e0_c26 {
    std::uint8_t pad0x000[0x8F0];   // +0x000..0x8EF: frame bytes not read by this chunk
    void*        f8f0;              // +0x8F0: [rbp+0x8F0], first qword (vtable) of the inline object storage
    std::uint8_t pad0x8F8[0x30];    // +0x8F8..0x927: inline object body up to the next tracked slot
    void*        f928;              // +0x928: [rbp+0x928], pointer to the object to destroy
};

static_assert(offsetof(ChunkState_bb4c2e0_c26, f8f0) == 0x8F0, "bb4c2e0 c26 f8f0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c26, f928) == 0x928, "bb4c2e0 c26 f928 offset");
static_assert(sizeof(ChunkState_bb4c2e0_c26) == 0x930, "bb4c2e0 c26 sizeof");

// Chunk step signature
static inline void sub_bb4c2e0_chunk_c26_step(ChunkState_bb4c2e0_c26& state);

} } // namespace native::helpers
