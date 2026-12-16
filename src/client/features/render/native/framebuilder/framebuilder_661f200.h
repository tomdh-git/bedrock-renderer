#pragma once
#include <cstdint>
#include <cstddef>
#include "client/features/render/native/framebuilder/sub_661f200_chunk1.h"
#include "client/features/render/native/framebuilder/sub_661f200_chunk2.h"
#include "client/features/render/native/framebuilder/sub_661f200_chunk3.h"

namespace native::framebuilder {

struct Chunk661f200UnifiedState {
    uint8_t stack_space[0x400];
    uint64_t rbp;
    uint64_t rsi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbx;
    uint64_t rdi;
    Xmm16 xmm6;
    Xmm16 xmm7;
    uint8_t guard_byte;
};

static_assert(sizeof(Chunk661f200UnifiedState) >= 0x100, "unified state layout");

} // namespace native::framebuilder
