#pragma once
#include <cstdint>
#include <cstddef>
struct ID3D12GraphicsCommandList;
namespace native {
struct Chunk14State {
    uint8_t* frame = nullptr;
    uint8_t* ctx = nullptr;
    void* cmd_list = nullptr;
    void* batch = nullptr;
    void* cmd_wrapper = nullptr;
    void* draw_rec = nullptr;
};
static_assert(sizeof(Chunk14State) >= 8);
void execute_chunk14_indirect_draws_batch_append(Chunk14State& state);
}
