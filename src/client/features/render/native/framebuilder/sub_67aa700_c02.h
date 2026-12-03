#pragma once
// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aa937..0x67aaa25

#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

// Chunk 3/50 of sub_67aa700 (docs/data/native_chunks/67aa700.tsv line 4):
// range 0x67aa937..0x67aaa25, loop-header chunk; regs CFG-merged (no fixed entry
// annotation); stack live-in: none. rsp is implicit (frame-live, rbp = rsp + 0x80).
// Carries every GP register except rsp because the live-in set is CFG-merged.
struct ChunkState_67aa700_c02 {
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rax;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t rdi;
    uint64_t rsi;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    // rsp implicit: frame-live, rbp = rsp + 0x80
};

static_assert(sizeof(ChunkState_67aa700_c02) == 0x68, "ChunkState_67aa700_c02 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, rsi) == 0x40, "rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, r8) == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c02, r9) == 0x60, "r9 offset mismatch");

// Global data read in this chunk (absolute RVAs, 1.26.62.01).
constexpr uintptr_t kData_67aa700_c02_eCaptureTex      = 0xF5C6AE8;  // 0x67aa937  movups xmm0,[0xF5C6AE8] "eCapture texture"
constexpr uintptr_t kData_67aa700_c02_uiStructVolCapTex = 0xF5C6AD8; // 0x67aa942  movups xmm0,[0xF5C6AD8] "UIStructureVolumeCapture texture"
constexpr uintptr_t kData_67aa700_c02_f275e70          = 0xF275E70;  // 0x67aa968  movaps xmm0,[0xF275E70]

// Stack slots relative to rbp (frame-live; rbp = rsp + 0x80 established in chunk 0).
constexpr uint64_t kStack_67aa700_c02_74C = 0x74C;  // 0x67aa950  mov eax,[rbp+0x74C]
constexpr uint64_t kStack_67aa700_c02_748 = 0x748;  // 0x67aa95C  mov eax,[rbp+0x748]
constexpr uint64_t kStack_67aa700_c02_490 = 0x490;  // 0x67aa956  mov [rbp+0x490],eax; 0x67aa9a5  lea r8,[rbp+0x490]
constexpr uint64_t kStack_67aa700_c02_494 = 0x494;  // 0x67aa962  mov [rbp+0x494],eax
constexpr uint64_t kStack_67aa700_c02_498 = 0x498;  // 0x67aa96F  movups [rbp+0x498],xmm0
constexpr uint64_t kStack_67aa700_c02_4A8 = 0x4A8;  // 0x67aa976  mov [rbp+0x4A8],rdi; 0x67aa9E1  mov rcx,[rbp+0x4A8]
constexpr uint64_t kStack_67aa700_c02_4B0 = 0x4B0;  // 0x67aa97D  mov qword ptr [rbp+0x4B0],0
constexpr uint64_t kStack_67aa700_c02_4B8 = 0x4B8;  // 0x67aa988  mov qword ptr [rbp+0x4B8],0x20
constexpr uint64_t kStack_67aa700_c02_4C0 = 0x4C0;  // 0x67aa993  mov qword ptr [rbp+0x4C0],0x2F; 0x67aa9CD  mov rax,[rbp+0x4C0]
constexpr uint64_t kStack_67aa700_c02_0E0 = 0x0E0;  // 0x67aa99E  lea rdx,[rbp+0xE0]; 0x67aa9B5/0x67aa9BF; 0x67aa9C6
constexpr uint64_t kStack_67aa700_c02_720 = 0x720;  // 0x67aa9C6  movaps [rbp+0x720],xmm0
constexpr uint64_t kStack_67aa700_c02_730 = 0x730;  // 0x67aa9D8  mov rsi,[rbp+0x730]
constexpr uint64_t kStack_67aa700_c02_73C = 0x73C;  // 0x67aaa19  mov dword ptr [rbp+0x73C],0x1C

// Callees in this chunk (both classified lift in docs/data/native_functions.tsv).
constexpr uintptr_t kCallee_67aa700_c02_5ab9970 = 0x5AB9970;  // 0x67aa9AF  call 0x5AB9970 -> native::helpers::sub_5ab9970
constexpr uintptr_t kCallee_67aa700_c02_e935700 = 0xE935700;  // 0x67aaa14  call 0xE935700 -> native::sub_e935700

// Branch targets leaving this chunk.
constexpr uintptr_t kBranch_67aa700_c02_aaa19 = 0x67AAA19;  // 0x67aa9DF  jb short 0x67AAA19 (inside chunk)
constexpr uintptr_t kBranch_67aa700_c02_aaa14 = 0x67AAA14;  // 0x67aa9F3  jb short 0x67AAA14 (inside chunk)
constexpr uintptr_t kBranch_67aa700_c02_ad2f0 = 0x67AD2F0;  // 0x67aaa04  jae 0x67AD2F0 (chunk 46/50)
constexpr uintptr_t kBranch_67aa700_c02_aaa3c = 0x67AAA3C;  // 0x67aaa23  jmp short 0x67AAA3C (chunk 5/50)

static inline void sub_67aa700_chunk_c02(ChunkState_67aa700_c02& s);

} // namespace framebuilder
} // namespace native
