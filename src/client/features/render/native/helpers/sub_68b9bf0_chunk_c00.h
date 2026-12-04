#pragma once
// Chunk state header for sub_68b9bf0 part 1/2 [0x68b9bf0..0x68ba77b)
// Unit U-EX7.68b9bf0.c00 -- Minecraft Windows 1.26.62.01.
// Full function marker (written in the .cpp): // LIFT 0x68b9bf0 size 0x1b0b 1.26.62.01 sub_68b9bf0

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::helpers {

// Layout constants (RVAs of the 1.26.62.01 image base).
static constexpr std::uintptr_t kChunkStart      = 0x68B9BF0;
static constexpr std::uintptr_t kChunkEnd        = 0x68BA77B;
static constexpr std::uintptr_t kFnvOffsetBasis  = 0xBF29CE484222325ULL;
static constexpr std::uintptr_t kFnvPrime        = 0x100000001B3ULL;
static constexpr std::uintptr_t kStackCookie     = 0xFFFFFFFFFFFFFFFEULL;
static constexpr std::uintptr_t kData_1233E1A8   = 0x1233E1A8;   // allocator vtable pointer
static constexpr std::uintptr_t kData_F99FFA0    = 0xF99FFA0;    // allocator CFG thunk slot
static constexpr std::uintptr_t kData_F9A8C78    = 0xF9A8C78;    // data slot (error handler)

// Allocator function-pointer type: the real target is vtable[1] loaded into rax
// at each call site; `call qword ptr [0xF99FFA0]` is a CFG guard, not a callee.
using AllocFn = void*(void* this_ptr, void* arg);
// Data-slot function-pointer type: target read from slot 0xF9A8C78 at call time.
using SlotF9A8C78Fn = void(void*, void*, void*, void*, void*);

// Lift-set callees used by this chunk (forward declarations; called directly
// through their native symbols, never boundary wrappers).
extern "C" void sub_e935700(void* a1, std::uint64_t a2);
extern "C" void sub_a89240(void* a1);
extern "C" void sub_68c7720(void* a1, std::int32_t a2, void* a3);

// Full function (x64 Microsoft ABI): returns pointer to inserted/found node.
extern "C" void* sub_68b9bf0(void* this_ptr, void* arg2, void* arg3);

// Live-in register state at function entry 0x68b9bf0. The step function copies
// the entry general registers into scratch locals, runs the prologue and chunk
// body, and updates the callee-saved fields plus frame buffer at each chunk
// exit so the next chunk can resume.
struct Sub68b9bf0ChunkC00State {
    // Live-in general registers (Microsoft x64 ABI entry values)
    std::uint64_t rax;   // +0x00
    std::uint64_t rcx;   // +0x08  arg0: this
    std::uint64_t rdx;   // +0x10  arg1: value
    std::uint64_t rbx;   // +0x18
    std::uint64_t rsp;   // +0x20
    std::uint64_t rbp;   // +0x28
    std::uint64_t rsi;   // +0x30
    std::uint64_t rdi;   // +0x38
    std::uint64_t r8;    // +0x40  arg2: context
    std::uint64_t r9;    // +0x48
    std::uint64_t r10;   // +0x50
    std::uint64_t r11;   // +0x58
    std::uint64_t r12;   // +0x60
    std::uint64_t r13;   // +0x68
    std::uint64_t r14;   // +0x70
    std::uint64_t r15;   // +0x78
    // xmm6 (callee-saved zero vector, saved at [rbp+0x70] in the prologue)
    std::uint64_t xmm6_lo; // +0x80
    std::uint64_t xmm6_hi; // +0x88
    // Flat frame buffer: rbp+offset -> frame[offset + 0x108].
    // Covers [rbp-0x108 .. rbp+0x7F] inclusive (every stack slot the chunk touches).
    std::uint8_t frame[0x188]; // +0x90
};

static_assert(offsetof(Sub68b9bf0ChunkC00State, rax) == 0x00, "state rax at +0x00");
static_assert(offsetof(Sub68b9bf0ChunkC00State, rcx) == 0x08, "state rcx at +0x08");
static_assert(offsetof(Sub68b9bf0ChunkC00State, rdx) == 0x10, "state rdx at +0x10");
static_assert(offsetof(Sub68b9bf0ChunkC00State, frame) == 0x90, "state frame at +0x90");
static_assert(sizeof(Sub68b9bf0ChunkC00State) == 0x90 + 0x188, "chunk c00 state layout");

// Chunk step function. Entered at function entry (0x68b9bf0) with 'state'
// holding the live-in register values. Executes the prologue and chunk body
// up to 0x68ba77b; returns when control leaves the chunk (to chunk 2).
void sub_68b9bf0_chunk_c00_step(Sub68b9bf0ChunkC00State* state);

} // namespace native::helpers
