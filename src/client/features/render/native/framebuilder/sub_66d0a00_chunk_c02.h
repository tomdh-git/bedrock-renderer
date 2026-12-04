#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {

// Lift-set callees of 0x66d0a00 called from chunk 0x66d38c0..0x66d4cb3,
// with signatures taken from the call sites (register arguments rcx/rdx/r8/r9
// then stack). Exact argument semantics are per the disassembly.
void sub_5679db0(void* rcx, void* rdx, void* r8);
void* sub_67612a0(void* rcx, void* rdx);
void sub_6761590(void* rcx, void* rdx);
void sub_6761970(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6, void* a7, void* a8);
void* sub_67627d0(void* rcx);
void* sub_5ab9970(void* rcx, void* rdx = nullptr, void* r8 = nullptr);
void* sub_e935700(void* rcx);
void sub_6762900(void* rcx, void* rdx);
void sub_6765c00(void* rcx, void* rdx = nullptr);
void sub_6764990(void* rcx, void* rdx = nullptr);
void sub_6764400(void* rcx, void* rdx = nullptr, void* r8 = nullptr,
                 void* r9 = nullptr, void* a5 = nullptr);
void sub_6765020(void* rcx, void* rdx = nullptr, void* r8 = nullptr, void* r9 = nullptr);
void sub_6768c70(void* rcx);
void sub_56d56a0(void* rcx);
void* sub_eec6ed0(void* rcx);

struct ChunkC02Offsets {
    static constexpr uint32_t FRAME_SIZE = 0xE38;

    static constexpr uint32_t S_18 = 0x18;
    static constexpr uint32_t S_20 = 0x20;
    static constexpr uint32_t S_208 = 0x208;
    static constexpr uint32_t S_20A = 0x20A;
    static constexpr uint32_t S_420 = 0x420;
    static constexpr uint32_t S_428 = 0x428;
    static constexpr uint32_t S_430 = 0x430;
    static constexpr uint32_t S_438 = 0x438;
    static constexpr uint32_t S_440 = 0x440;
    static constexpr uint32_t S_448 = 0x448;
    static constexpr uint32_t S_450 = 0x450;
    static constexpr uint32_t S_458 = 0x458;
    static constexpr uint32_t S_754 = 0x754;
    static constexpr uint32_t S_758 = 0x758;
    static constexpr uint32_t S_7E0 = 0x7E0;
    static constexpr uint32_t S_7E8 = 0x7E8;
    static constexpr uint32_t S_A50 = 0xA50;
    static constexpr uint32_t S_A58 = 0xA58;
    static constexpr uint32_t S_AB0 = 0xAB0;
    static constexpr uint32_t S_AF8 = 0xAF8;
    static constexpr uint32_t S_B28 = 0xB28;
    static constexpr uint32_t S_BB0 = 0xBB0;
    static constexpr uint32_t S_C08 = 0xC08;
    static constexpr uint32_t S_C10 = 0xC10;
    static constexpr uint32_t S_C18 = 0xC18;
    static constexpr uint32_t S_C20 = 0xC20;
    static constexpr uint32_t S_C28 = 0xC28;
    static constexpr uint32_t S_CD8 = 0xCD8;
    static constexpr uint32_t S_CE0 = 0xCE0;
    static constexpr uint32_t S_CE8 = 0xCE8;
    static constexpr uint32_t S_D18 = 0xD18;
    static constexpr uint32_t S_D22 = 0xD22;
    static constexpr uint32_t S_D68 = 0xD68;
    static constexpr uint32_t S_D6C = 0xD6C;
    static constexpr uint32_t S_D70 = 0xD70;
    static constexpr uint32_t S_D90 = 0xD90;
};

// Live state for the chunk.  frame[off] is [rbp+off].  The callee-saved
// registers that cross chunk boundaries live in the fields.
struct ChunkC02State {
    uint64_t rax;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint64_t xmm6_lo;
    uint64_t xmm6_hi;
    uint8_t frame[ChunkC02Offsets::FRAME_SIZE];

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

static_assert(sizeof(ChunkC02State) % 8 == 0, "state stays 8-byte aligned");
static_assert(offsetof(ChunkC02State, frame) % 8 == 0,
              "frame must start 8-byte aligned");
static_assert(ChunkC02Offsets::FRAME_SIZE == 0xE38, "frame size");

void chunk_c02_body(ChunkC02State& s);
void sub_66d0a00(void* a, void* b, void* c, void* d);

} // namespace native
