#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <immintrin.h>
#include <intrin.h>

namespace native {

// Lift-set callees of 0x66d0a00 reached from chunk 0x66d0a00..0x66d21c1.
// Signatures are the call-site ABI (rcx, rdx, r8, r9, then stack).
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_66d8f60(void* rcx, void* rdx, void* r8);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_67da040(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6);
uintptr_t sub_4df8370(void* rcx, void* rdx, void* r8, uint32_t r9d);
uintptr_t sub_bb68930(void* rcx, void* rdx);

} // namespace native

// 0x4e019a0 is a boundary (class stl) callee; the lifts that call it use the
// global symbol, so keep the same declaration here.
extern "C" void sub_4e019a0(void* rcx, uint32_t rdx, void* r8, void* r9);

namespace native::framebuilder {

struct Xmm16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Xmm16) == 16, "Xmm16 must be 16 bytes");

// Layout constants for chunk 0x66d0a00..0x66d21c1 of 0x66d0a00.
// Every offset is relative to the rbp frame pointer; frame[off] == [rbp+off].
struct ChunkC00Offsets {
    static constexpr uint32_t FRAME_SIZE = 0xE38;

    static constexpr uint32_t S_18   = 0x18;
    static constexpr uint32_t S_20   = 0x20;
    static constexpr uint32_t S_28   = 0x28;
    static constexpr uint32_t S_108  = 0x108;
    static constexpr uint32_t S_118  = 0x118;
    static constexpr uint32_t S_120  = 0x120;
    static constexpr uint32_t S_3D0  = 0x3D0;
    static constexpr uint32_t S_3E0  = 0x3E0;
    static constexpr uint32_t S_460  = 0x460;
    static constexpr uint32_t S_4D0  = 0x4D0;
    static constexpr uint32_t S_4D2  = 0x4D2;
    static constexpr uint32_t S_75C  = 0x75C;
    static constexpr uint32_t S_7E0  = 0x7E0;
    static constexpr uint32_t S_7E2  = 0x7E2;
    static constexpr uint32_t S_7E8  = 0x7E8;
    static constexpr uint32_t S_A50  = 0xA50;
    static constexpr uint32_t S_A58  = 0xA58;
    static constexpr uint32_t S_CD4  = 0xCD4;
    static constexpr uint32_t S_CD8  = 0xCD8;
    static constexpr uint32_t S_CE0  = 0xCE0;
    static constexpr uint32_t S_CE8  = 0xCE8;
    static constexpr uint32_t S_D18  = 0xD18;
    static constexpr uint32_t S_D22  = 0xD22;
    static constexpr uint32_t S_D60  = 0xD60;
    static constexpr uint32_t S_D68  = 0xD68;
    static constexpr uint32_t S_D6C  = 0xD6C;
    static constexpr uint32_t S_D70  = 0xD70;
    static constexpr uint32_t S_D78  = 0xD78;
    static constexpr uint32_t S_D80  = 0xD80;
    static constexpr uint32_t S_D8B  = 0xD8B;
    static constexpr uint32_t S_D90  = 0xD90;
    static constexpr uint32_t S_D98  = 0xD98;
    static constexpr uint32_t S_DA0  = 0xDA0;
    static constexpr uint32_t S_E20  = 0xE20;
};

// Live state for the chunk.  The step runs with the callee-saved registers of
// the assembled function; frame holds the rbp-relative stack image.
struct ChunkC00State {
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    Xmm16 xmm6;
    uint8_t frame[ChunkC00Offsets::FRAME_SIZE];

    template <class T>
    T ld(uint32_t off) const {
        T v;
        std::memcpy(&v, frame + off, sizeof(T));
        return v;
    }

    template <class T>
    void st(uint32_t off, T v) {
        std::memcpy(frame + off, &v, sizeof(T));
    }

    uint8_t* addr(uint32_t off) { return frame + off; }
};

static_assert(sizeof(ChunkC00State) % 8 == 0, "state stays 8-byte aligned");
static_assert(offsetof(ChunkC00State, frame) % 8 == 0,
              "frame must start 8-byte aligned");
static_assert(ChunkC00Offsets::FRAME_SIZE == 0xE38, "frame size");
static_assert(ChunkC00Offsets::S_A50 == 0xA50, "A50 offset");
static_assert(ChunkC00Offsets::S_D90 == 0xD90, "D90 offset");
static_assert(ChunkC00Offsets::S_E20 == 0xE20, "arg5 slot offset");

// Returns 0 to continue at 0x66d21c1 (chunk c01), otherwise the RVA of the
// cross-chunk continuation that the original jumps to.
uint64_t chunk_c00_step(ChunkC00State& s, uintptr_t rcx, uintptr_t rdx,
                        uintptr_t r8, uintptr_t r9, uintptr_t a5);

// The assembled function.  The call site at 0x664b7bc passes a fifth argument
// in the stack slot [rsp+0x20] (a pointer to the caller's frame), read here as
// [rbp+0xE20].
void sub_66d0a00(void* a1, void* a2, void* a3, void* a4, void* a5);

} // namespace native::framebuilder
