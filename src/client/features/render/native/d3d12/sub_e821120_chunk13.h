#pragma once
#include <cstdint>
#include <cstddef>
struct ID3D12GraphicsCommandList;
namespace native {
struct Chunk13State {
    uint8_t* frame = nullptr;
    uint8_t* ctx = nullptr;
    void* cmd_list = nullptr;
    void* batch = nullptr;
    void* cmd_wrapper = nullptr;
    void* draw_rec = nullptr;
};
static_assert(sizeof(Chunk13State) >= 8);
void execute_chunk13_predef_uniform_cases67891013_indirect(Chunk13State& state);
}
