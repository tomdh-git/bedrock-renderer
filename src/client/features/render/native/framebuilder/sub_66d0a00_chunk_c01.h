#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {

// Lift-set callees of 0x66d0a00 called from chunk 0x66d21c1..0x66d38c0,
// with signatures taken from the call sites (register arguments rcx/rdx/r8/r9
// then stack). Exact argument semantics are per the disassembly.
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_56d56a0(void* rcx, void* rdx, void* r8);
void sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6);
void sub_bbd7c70(void* rcx, void* rdx, void* r8);
void sub_4dedd00(void* rcx, void* rdx, void* r8);
void sub_66b2b30(void* rcx, void* rdx);
void sub_6698060(void* rcx, void* rdx);
void sub_6694660(void* rcx);
void sub_66b2de0(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6, void* a7, void* a8);
void sub_66d93c0(void* rcx, void* rdx, void* r8);
void sub_67747b0(void* rcx);
void sub_5ac2420(void* rcx, void* rdx);
void sub_66d6108(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6);
void sub_66d5f14(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6);

// Boundary callees (not lifted; called via the original address resolved from
// Sigs.json at the detour boundary).
uint64_t sub_73150(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
uint64_t sub_79580(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
uint64_t sub_e938cb0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
uint64_t sub_e938d70(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
uint64_t sub_e935700(void* rcx);
uint64_t sub_e935740(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_66d65dc(void* rcx);
uint64_t sub_66d69e3(void* rcx);
uint64_t sub_66d6a60(void* rcx);
uint64_t sub_66d6414(void* rcx);
uint64_t sub_66d6486(void* rcx);
uint64_t sub_66d64f8(void* rcx);
uint64_t sub_66d68ff(void* rcx);
uint64_t sub_66d6c33(void* rcx);
uint64_t sub_66d6add(void* rcx);

struct ChunkC01Offsets {
    static constexpr uint32_t FRAME_SIZE = 0xE38;

    static constexpr uint32_t S_18   = 0x18;
    static constexpr uint32_t S_20   = 0x20;
    static constexpr uint32_t S_118  = 0x118;
    static constexpr uint32_t S_120  = 0x120;
    static constexpr uint32_t S_3D0  = 0x3D0;
    static constexpr uint32_t S_3E0  = 0x3E0;
    static constexpr uint32_t S_208  = 0x208;
    static constexpr uint32_t S_20A  = 0x20A;
    static constexpr uint32_t S_400  = 0x400;
    static constexpr uint32_t S_470  = 0x470;
    static constexpr uint32_t S_460  = 0x460;
    static constexpr uint32_t S_4D0  = 0x4D0;
    static constexpr uint32_t S_4D2  = 0x4D2;
    static constexpr uint32_t S_75C  = 0x75C;
    static constexpr uint32_t S_7E0  = 0x7E0;
    static constexpr uint32_t S_7E2  = 0x7E2;
    static constexpr uint32_t S_7E8  = 0x7E8;
    static constexpr uint32_t S_A50  = 0xA50;
    static constexpr uint32_t S_A58  = 0xA58;
    static constexpr uint32_t S_A5C  = 0xA5C;
    static constexpr uint32_t S_A68  = 0xA68;
    static constexpr uint32_t S_A78  = 0xA78;
    static constexpr uint32_t S_CD4  = 0xCD4;
    static constexpr uint32_t S_CD8  = 0xCD8;
    static constexpr uint32_t S_CE0  = 0xCE0;
    static constexpr uint32_t S_CE8  = 0xCE8;
    static constexpr uint32_t S_D18  = 0xD18;
    static constexpr uint32_t S_D22  = 0xD22;
    static constexpr uint32_t S_D28  = 0xD28;
    static constexpr uint32_t S_D32  = 0xD32;
    static constexpr uint32_t S_D68  = 0xD68;
    static constexpr uint32_t S_D6C  = 0xD6C;
    static constexpr uint32_t S_D70  = 0xD70;
    static constexpr uint32_t S_D78  = 0xD78;
    static constexpr uint32_t S_D80  = 0xD80;
    static constexpr uint32_t S_D8B  = 0xD8B;
    static constexpr uint32_t S_D90  = 0xD90;
    static constexpr uint32_t S_E20  = 0xE20;
};

struct Xmm16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Xmm16) == 16, "Xmm16 must be 16 bytes");

// Live state for the chunk.  frame[off] is [rbp+off].  The callee-saved
// registers that cross chunk boundaries live in the state fields.
struct ChunkC01State {
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    Xmm16 xmm6;
    uint8_t frame[ChunkC01Offsets::FRAME_SIZE];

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

static_assert(sizeof(ChunkC01State) % 8 == 0, "state stays 8-byte aligned");
static_assert(offsetof(ChunkC01State, frame) % 8 == 0,
              "frame must start 8-byte aligned");
static_assert(ChunkC01Offsets::FRAME_SIZE == 0xE38, "frame size");
static_assert(ChunkC01Offsets::S_A50 == 0xA50, "A50 offset");
static_assert(ChunkC01Offsets::S_D90 == 0xD90, "D90 offset");
static_assert(ChunkC01Offsets::S_E20 == 0xE20, "arg5 slot offset");
static_assert(ChunkC01Offsets::S_D18 == 0xD18, "D18 offset");

// Returns 0 to continue at 0x66d38c0 (chunk c02), otherwise the RVA of the
// cross-chunk continuation that the original jumps to.
uint64_t chunk_c01_step(ChunkC01State& s, uintptr_t rcx, uintptr_t rdx,
                        uintptr_t r8, uintptr_t r9, uintptr_t a5);

void sub_66d0a00(void* a1, void* a2, void* a3, void* a4, void* a5);

} // namespace native::framebuilder