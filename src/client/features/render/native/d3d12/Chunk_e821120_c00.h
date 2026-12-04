#pragma once


namespace native {

// Chunk state for sub_e821120 chunk 0 (0xe821120..0xe8221f5).
// Mirrors the job-local frame at rbx produced by sub_e821120's prologue.
// Only the slots this chunk reads/writes are named; the full frame is 0xE238 bytes.
struct ChunkState_e821120_c00 {
    void* rbx = nullptr;   // job state base (frame at rsp+0x80, rbx==rsp after prologue)
    void* rbp = nullptr;   // frame base (rbp = rsp+0x80 .. actually rbp saved value)
    uint64_t rdi = 0;      // binding index / descriptor pointer at entry
    uint64_t rsi = 0;      // binding record pointer at entry
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint32_t eax = 0;
    uint8_t al = 0;
    uint8_t cl = 0;
    uint8_t dl = 0;
    uint8_t sil = 0;
    uint8_t dil = 0;
    uint8_t r8l = 0;
    uint8_t r9l = 0;
    uint8_t r10l = 0;
    uint8_t r11l = 0;
    uint8_t r12l = 0;
    uint8_t r13l = 0;
    uint8_t r14l = 0;
    uint8_t r15l = 0;
};

static_assert(offsetof(ChunkState_e821120_c00, rbx) == 0, "rbx at offset 0");
static_assert(offsetof(ChunkState_e821120_c00, rbp) == 8, "rbp at offset 8");
static_assert(offsetof(ChunkState_e821120_c00, rdi) == 16, "rdi at offset 16");
static_assert(offsetof(ChunkState_e821120_c00, r15) == 112, "r15 at offset 112");
static_assert(sizeof(ChunkState_e821120_c00) == 144, "state struct size");
static_assert(offsetof(ChunkState_e821120_c00, eax) == 120, "eax at offset 120");

} // namespace native
