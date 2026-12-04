#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {

// Lift-set callees of 0x66d0a00 chunk c05, exact ABI taken from call sites.
void sub_73150(void* rcx);
void sub_e938d70(void* rcx);

namespace framebuilder {

struct XmmC05 {
    uint64_t lo;
    uint64_t hi;
};

struct ChunkC05Offsets {
    static constexpr uint32_t FRAME_SIZE = 0xE38;
    static constexpr uint32_t S_A50 = 0xA50;
    static constexpr uint32_t S_A58 = 0xA58;
    static constexpr uint32_t S_A60 = 0xA60;
    static constexpr uint32_t S_A68 = 0xA68;
    static constexpr uint32_t S_7D8 = 0x7D8;
    static constexpr uint32_t S_7E0 = 0x7E0;
    static constexpr uint32_t S_D80 = 0xD80;
    static constexpr uint32_t S_D90 = 0xD90;
    static constexpr uint32_t S_E20 = 0xE20;
    static constexpr uint32_t S_DA0 = 0xDA0;
    static constexpr uint32_t S_CD4 = 0xCD4;
    static constexpr uint32_t S_75C = 0x75C;
};

static_assert(ChunkC05Offsets::FRAME_SIZE >= 0xDA0,
              "frame must cover the saved xmm6 slot at rbp+0xDA0");
static_assert(ChunkC05Offsets::S_A50 == 0xA50, "A50 slot");
static_assert(ChunkC05Offsets::S_A68 == 0xA68, "A68 slot");
static_assert(ChunkC05Offsets::S_D80 == 0xD80, "D80 slot");

struct ChunkC05State {
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    XmmC05 xmm6;
    uint8_t frame[ChunkC05Offsets::FRAME_SIZE];

    template <class T>
    T ld(uint32_t off) const {
        T v;
        std::memcpy(&v, frame + off, sizeof(T));
        return v;
    }
    template <class T>
    void st(uint32_t off, T v) {
        std::memcpy(frame + off, &v, sizeof(v));
    }
    uint8_t* addr(uint32_t off) { return frame + off; }
};

static_assert(sizeof(XmmC05) == 16, "xmm value is 16 bytes");
static_assert(sizeof(ChunkC05State) % 8 == 0, "state stays 8-byte aligned");
static_assert(offsetof(ChunkC05State, frame) % 8 == 0,
              "frame must start 8-byte aligned");

}  // namespace framebuilder
}  // namespace native