#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

struct ChunkU_EX4_67762e0_c05_State {
    uint64_t rbp;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rdi;
    uint64_t rsi;
    uint64_t rbx;
    // r14-relative ring buffers
    uint64_t off_750; uint64_t off_758;
    uint64_t off_768; uint64_t off_770; uint64_t off_778;
    uint64_t off_780; uint64_t off_788;
    uint64_t off_798; uint64_t off_7A0; uint64_t off_7A8;
    uint64_t off_648; uint64_t off_650;
    uint64_t off_6A8; uint64_t off_6B0; uint64_t off_6B8;
    uint64_t off_2D0; uint64_t off_2D8; uint64_t off_2E0;
    uint64_t off_888; uint64_t off_890;
    uint64_t off_8;
    uint64_t off_10;
    // rbp stack slots
    uint64_t slot_118; uint64_t slot_120; uint64_t slot_198;
    uint64_t slot_570; uint16_t slot_596; uint16_t slot_598;
    uint16_t slot_59A; uint16_t slot_5AA; uint16_t slot_5B2;
    uint16_t slot_5FC; uint64_t slot_50; uint64_t slot_58;
    uint64_t slot_78; uint8_t slot_80; uint8_t slot_837; uint8_t slot_838;
    uint64_t slot_2F8;
    uint64_t slot_110; uint64_t slot_1A0; uint64_t slot_1F8;
};

static_assert(sizeof(ChunkU_EX4_67762e0_c05_State) > 0);
static_assert(offsetof(ChunkU_EX4_67762e0_c05_State, rbp) == 0);

enum class ChunkU_EX4_67762e0_c05_Exit : uint8_t { Done, Continue };

static inline ChunkU_EX4_67762e0_c05_Exit ChunkU_EX4_67762e0_c05_Execute(ChunkU_EX4_67762e0_c05_State& s);
} // namespace native
