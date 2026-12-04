#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {

// Lift-set callees of 0x66d0a00, exact ABI taken from the call sites in
// chunk 0x66d4cb3..0x66d5a00.
void sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9,
                 uint32_t a5, uint64_t a6, uint64_t a7);
void sub_67d0750(void* rcx, void* rdx);
void sub_67d0b00(void* rcx, void* rdx);
void sub_67d1120(void* rcx, void* rdx);
void sub_e869ff0(void* rcx, void* rdx);
void sub_e86a0d0(void* rcx, void* rdx);
void* sub_e935700(void* rcx);
void sub_673cc80(void* rcx, void* rdx, uint8_t r8, uint64_t r9,
                 void* a5, uint16_t a6, void* a7, void* a8,
                 uint32_t a9, uint32_t a10);

namespace framebuilder {

struct XmmC03 {
    uint64_t lo;
    uint64_t hi;
};

struct ChunkC03Offsets {
    static constexpr uint32_t FRAME_SIZE = 0xE38;

    static constexpr uint32_t S_208 = 0x208;
    static constexpr uint32_t S_20C = 0x20C;
    static constexpr uint32_t S_20D = 0x20D;
    static constexpr uint32_t S_210 = 0x210;
    static constexpr uint32_t S_214 = 0x214;
    static constexpr uint32_t S_218 = 0x218;
    static constexpr uint32_t S_21C = 0x21C;
    static constexpr uint32_t S_220 = 0x220;
    static constexpr uint32_t S_230 = 0x230;
    static constexpr uint32_t S_420 = 0x420;
    static constexpr uint32_t S_470 = 0x470;
    static constexpr uint32_t S_478 = 0x478;
    static constexpr uint32_t S_480 = 0x480;
    static constexpr uint32_t S_490 = 0x490;
    static constexpr uint32_t S_498 = 0x498;
    static constexpr uint32_t S_4A0 = 0x4A0;
    static constexpr uint32_t S_4A8 = 0x4A8;
    static constexpr uint32_t S_4B0 = 0x4B0;
    static constexpr uint32_t S_4C0 = 0x4C0;
    static constexpr uint32_t S_500 = 0x500;
    static constexpr uint32_t S_504 = 0x504;
    static constexpr uint32_t S_7E1 = 0x7E1;
    static constexpr uint32_t S_7E3 = 0x7E3;
    static constexpr uint32_t S_7E5 = 0x7E5;
    static constexpr uint32_t S_7E7 = 0x7E7;
    static constexpr uint32_t S_7E9 = 0x7E9;
    static constexpr uint32_t S_7EB = 0x7EB;
    static constexpr uint32_t S_7EC = 0x7EC;
    static constexpr uint32_t S_7EE = 0x7EE;
    static constexpr uint32_t S_7F0 = 0x7F0;
    static constexpr uint32_t S_840 = 0x840;
    static constexpr uint32_t S_844 = 0x844;
    static constexpr uint32_t S_84C = 0x84C;
    static constexpr uint32_t S_850 = 0x850;
    static constexpr uint32_t S_852 = 0x852;
    static constexpr uint32_t S_859 = 0x859;
    static constexpr uint32_t S_868 = 0x868;
    static constexpr uint32_t S_870 = 0x870;
    static constexpr uint32_t S_878 = 0x878;
    static constexpr uint32_t S_888 = 0x888;
    static constexpr uint32_t S_890 = 0x890;
    static constexpr uint32_t S_898 = 0x898;
    static constexpr uint32_t S_8A0 = 0x8A0;
    static constexpr uint32_t S_8A8 = 0x8A8;
    static constexpr uint32_t S_8B0 = 0x8B0;
    static constexpr uint32_t S_8C8 = 0x8C8;
    static constexpr uint32_t S_8D0 = 0x8D0;
    static constexpr uint32_t S_8D4 = 0x8D4;
    static constexpr uint32_t S_8D5 = 0x8D5;
    static constexpr uint32_t S_8D8 = 0x8D8;
    static constexpr uint32_t S_8DC = 0x8DC;
    static constexpr uint32_t S_8E0 = 0x8E0;
    static constexpr uint32_t S_8E4 = 0x8E4;
    static constexpr uint32_t S_8E8 = 0x8E8;
    static constexpr uint32_t S_8F8 = 0x8F8;
    static constexpr uint32_t S_928 = 0x928;
    static constexpr uint32_t S_930 = 0x930;
    static constexpr uint32_t S_990 = 0x990;
    static constexpr uint32_t S_998 = 0x998;
    static constexpr uint32_t S_A10 = 0xA10;
    static constexpr uint32_t S_A18 = 0xA18;
    static constexpr uint32_t S_A20 = 0xA20;
    static constexpr uint32_t S_A30 = 0xA30;
    static constexpr uint32_t S_A38 = 0xA38;
    static constexpr uint32_t S_A3C = 0xA3C;
    static constexpr uint32_t S_A4C = 0xA4C;
    static constexpr uint32_t S_A50 = 0xA50;
    static constexpr uint32_t S_A58 = 0xA58;
    static constexpr uint32_t S_A60 = 0xA60;
    static constexpr uint32_t S_A70 = 0xA70;
    static constexpr uint32_t S_A78 = 0xA78;
    static constexpr uint32_t S_A80 = 0xA80;
    static constexpr uint32_t S_A88 = 0xA88;
    static constexpr uint32_t S_A90 = 0xA90;
    static constexpr uint32_t S_A98 = 0xA98;
    static constexpr uint32_t S_AA0 = 0xAA0;
    static constexpr uint32_t S_AA8 = 0xAA8;
    static constexpr uint32_t S_AD0 = 0xAD0;
    static constexpr uint32_t S_CD4 = 0xCD4;
    static constexpr uint32_t S_CE0 = 0xCE0;
    static constexpr uint32_t S_CE8 = 0xCE8;
    static constexpr uint32_t S_D60 = 0xD60;
    static constexpr uint32_t S_D68 = 0xD68;
    static constexpr uint32_t S_D6C = 0xD6C;
    static constexpr uint32_t S_D70 = 0xD70;
    static constexpr uint32_t S_D78 = 0xD78;
    static constexpr uint32_t S_D80 = 0xD80;
    static constexpr uint32_t S_D90 = 0xD90;
};

static_assert(ChunkC03Offsets::FRAME_SIZE >= 0xDA0,
              "frame must cover the saved xmm6 slot at rbp+0xDA0");
static_assert(ChunkC03Offsets::S_A50 == 0xA50, "A50 slot");
static_assert(ChunkC03Offsets::S_A88 == 0xA88, "A88 slot");
static_assert(ChunkC03Offsets::S_D80 == 0xD80, "D80 slot");
static_assert(ChunkC03Offsets::S_8F8 == 0x8F8, "8F8 slot");
static_assert(ChunkC03Offsets::S_998 == 0x998, "998 slot");

// Live state for the chunk.  frame[0] is rbp, frame[off] is [rbp+off].
// rax carries the 0x66d59fe load into the next chunk (c04 stores it at
// [rbp+0x8B0]); the remaining fields are the callee-saved registers.
struct ChunkC03State {
    uint64_t rax;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    XmmC03 xmm6;
    uint8_t frame[ChunkC03Offsets::FRAME_SIZE];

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

    XmmC03 ldx(uint32_t off) const {
        XmmC03 v;
        std::memcpy(&v, frame + off, sizeof(v));
        return v;
    }

    void stx(uint32_t off, XmmC03 v) {
        std::memcpy(frame + off, &v, sizeof(v));
    }

    uint8_t* addr(uint32_t off) { return frame + off; }
};

static_assert(sizeof(XmmC03) == 16, "xmm value is 16 bytes");
static_assert(sizeof(ChunkC03State) % 8 == 0, "state stays 8-byte aligned");
static_assert(offsetof(ChunkC03State, frame) % 8 == 0,
              "frame must start 8-byte aligned");

}  // namespace framebuilder
}  // namespace native
