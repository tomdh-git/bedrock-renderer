#pragma once

// LIFT 0x4e36150 size 0x17fc 1.26.62.01 sub_4e36150_chunk_c00
// CHUNK 0x4e36150..0x4e3794c

namespace native::helpers {

// Layout constants (RVAs of the 1.26.62.01 image base).
static constexpr std::uintptr_t kChunkStart         = 0x4E36150;
static constexpr std::uintptr_t kChunkEnd           = 0x4E3794C;
static constexpr std::uintptr_t kData_1233E1A8      = 0x1233E1A8;   // allocator vtable pointer
static constexpr std::uintptr_t kData_F99FFA0       = 0xF99FFA0;    // allocator CFG thunk slot (vtable[1])

// Allocator function-pointer type: the real target is vtable[1] loaded into rax
// at each call site; `call qword ptr [0xF99FFA0]` is a CFG guard, not a callee.
// Signature: void* allocate(void* this_ptr, size_t size)
using AllocFn = void*(void* this_ptr, size_t size);

// Boundary function declarations (from native_boundary.tsv)
extern "C" void* sub_75740(void*);                  // alloc
extern "C" void  sub_75b60(void);                   // crt (abort/terminate)
extern "C" void  sub_9bc830(void*, size_t);         // alloc (deallocator)
extern "C" void  sub_eaa30(uint8_t, uint32_t, uint32_t, const char*); // logging/assert
extern "C" void* sub_2fb1c0(void*, void*);          // stl (vector grow)
extern "C" void* sub_74c870(void*, void*);          // stl
extern "C" void* sub_74c9c0(void*);                 // other-subsystem
extern "C" void* sub_a4ec0(void*);                  // stl
extern "C" void* sub_116730(void*);                 // other-subsystem
extern "C" void* sub_1197a0(void*);                 // other-subsystem
extern "C" void* sub_ec1ed0(void*, void*);          // alloc
extern "C" void* sub_4e3ae80(void*);                // in lift set
extern "C" void* sub_4e698d0(void*);                // in lift set
extern "C" void* sub_4e6ba90(void*, void*, void*);  // in lift set
extern "C" void* sub_4e6bb90(void*);                // in lift set
extern "C" void* sub_4e6c130(void*);                // in lift set
extern "C" void* sub_6c339d0(void*);                // in lift set
extern "C" void* sub_6c35d60(void*);                // in lift set
extern "C" void* sub_6c35ea0(void*, void*, void*, uint32_t, uint32_t); // in lift set
extern "C" void* sub_eec6de0(void*, void*, void*);  // lift (memmove)
extern "C" void* sub_e935700(void*, size_t);        // lift (deallocate)

// Lifted callees (native symbols)
extern "C" void* sub_4e3b020(void*);                // called at 0x4e36b33, 0x4e37655
extern "C" void* sub_4e69050(void*, void*);         // called at 0x4e36d60
extern "C" void* sub_4e698d0(void*);                // called at 0x4e361fb
extern "C" void* sub_4e6ba90(void*, void*, void*);  // called at 0x4e36903
extern "C" void* sub_4e6c130(void*);                // called multiple
extern "C" void* sub_6c339d0(void*);                // called at 0x4e36203
extern "C" void* sub_6c35ea0(void*, void*, void*, uint32_t, uint32_t); // called at 0x4e3776f

// Live-in register state at chunk entry 0x4e36150.
// The step function copies entry general registers into locals, runs the
// prologue and chunk body, and updates callee-saved fields plus frame buffer
// at each chunk exit so the next chunk can resume.
struct alignas(16) ChunkState_c00 {
    // Live-in general registers (Microsoft x64 ABI entry values + callee-saved)
    std::uint64_t rax;   // +0x00
    std::uint64_t rcx;   // +0x08  arg0 (a1): render context (this)
    std::uint64_t rdx;   // +0x10  arg1 (a2): pointer to vector<Entity>
    std::uint64_t rbx;   // +0x18
    std::uint64_t rsp;   // +0x20
    std::uint64_t rbp;   // +0x28
    std::uint64_t rsi;   // +0x30
    std::uint64_t rdi;   // +0x38
    std::uint64_t r8;    // +0x40  arg2 (a3): pointer to render state struct
    std::uint64_t r9;    // +0x48  arg3 (a4): pointer to light/particle data
    std::uint64_t r10;   // +0x50
    std::uint64_t r11;   // +0x58
    std::uint64_t r12;   // +0x60
    std::uint64_t r13;   // +0x68
    std::uint64_t r14;   // +0x70
    std::uint64_t r15;   // +0x78
    // Saved XMM6..XMM15 (callee-saved, spilled at [rbp+0x180..0x200] in prologue)
    // Stored as 10 xmm registers = 160 bytes at +0x80..0x11F
    __m128 xmm6;    // +0x80
    __m128 xmm7;    // +0x90
    __m128 xmm8;    // +0xA0
    __m128 xmm9;    // +0xB0
    __m128 xmm10;   // +0xC0
    __m128 xmm11;   // +0xD0
    __m128 xmm12;   // +0xE0
    __m128 xmm13;   // +0xF0
    __m128 xmm14;   // +0x100
    __m128 xmm15;   // +0x110
    // Flat frame buffer: rbp+offset -> frame[offset + FRAME_BASE].
    // Covers [rbp-0x60 .. rbp+0x110] inclusive (every stack slot this chunk touches).
    // Size = 0x170 bytes. Total struct size = 0x80 (GPRs) + 0xA0 (XMMs) + 0x170 (frame) = 0x290.
    static constexpr std::ptrdiff_t FRAME_BASE = 0x60;
    static constexpr std::size_t FRAME_SIZE  = 0x170;
    std::uint8_t frame[FRAME_SIZE]; // +0x120
};

// Frame buffer index helper: rbp+offset -> &state->frame[offset + FRAME_BASE]
#define FR(off) (&state->frame[static_cast<std::size_t>((off) + ChunkState_c00::FRAME_BASE)])

static_assert(offsetof(ChunkState_c00, rax) == 0x00, "state rax at +0x00");
static_assert(offsetof(ChunkState_c00, rcx) == 0x08, "state rcx at +0x08");
static_assert(offsetof(ChunkState_c00, rdx) == 0x10, "state rdx at +0x10");
static_assert(offsetof(ChunkState_c00, rbx) == 0x18, "state rbx at +0x18");
static_assert(offsetof(ChunkState_c00, rsp) == 0x20, "state rsp at +0x20");
static_assert(offsetof(ChunkState_c00, rbp) == 0x28, "state rbp at +0x28");
static_assert(offsetof(ChunkState_c00, rsi) == 0x30, "state rsi at +0x30");
static_assert(offsetof(ChunkState_c00, rdi) == 0x38, "state rdi at +0x38");
static_assert(offsetof(ChunkState_c00, r8)  == 0x40, "state r8 at +0x40");
static_assert(offsetof(ChunkState_c00, r9)  == 0x48, "state r9 at +0x48");
static_assert(offsetof(ChunkState_c00, r10) == 0x50, "state r10 at +0x50");
static_assert(offsetof(ChunkState_c00, r11) == 0x58, "state r11 at +0x58");
static_assert(offsetof(ChunkState_c00, r12) == 0x60, "state r12 at +0x60");
static_assert(offsetof(ChunkState_c00, r13) == 0x68, "state r13 at +0x68");
static_assert(offsetof(ChunkState_c00, r14) == 0x70, "state r14 at +0x70");
static_assert(offsetof(ChunkState_c00, r15) == 0x78, "state r15 at +0x78");
static_assert(offsetof(ChunkState_c00, xmm6) == 0x80, "state xmm6 at +0x80");
static_assert(offsetof(ChunkState_c00, frame) == 0x120, "state frame at +0x120");
static_assert(sizeof(ChunkState_c00) == 0x290, "ChunkState_c00 size mismatch");

// Chunk step function. Entered at function entry (0x4e36150) with 'state'
// holding the live-in register values. Executes the prologue and chunk body
// up to 0x4e3794c; returns when control leaves the chunk (to chunk 2).
void sub_4e36150_chunk_c00_step(ChunkState_c00* state);

} // namespace native::helpers
