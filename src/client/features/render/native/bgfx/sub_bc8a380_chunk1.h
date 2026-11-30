#pragma once
#include "sub_bc8a380_chunk0.h"

// LIFT 0xbc8a380 size 0x1afc 1.26.62.01 sub_bc8a380
// CHUNK 0xbc8bb76..0xbc8be7c

namespace native {

struct State {
    uint64_t rcx = 0, rdx = 0, rax = 0, r8 = 0, r9 = 0, r10 = 0;
    uint64_t rsi = 0, r15 = 0;
    uint64_t saved_rcx = 0, saved_r9 = 0;
    uint8_t mem[0x2000] = {};
    uint8_t frame[0x2000] = {};
    void mem_store64(uint64_t rva, uint64_t v) {
        *reinterpret_cast<uint64_t*>(native::imageBase() + rva) = v;
    }
};

void sub_75740(State& s);
void sub_73150(State& s, void* p);
void sub_e938d70(State& s, void* p);

static_assert(sizeof(void*) == 8, "64-bit target required");

} // namespace native