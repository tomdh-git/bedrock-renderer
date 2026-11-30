#pragma once
// LIFT 0xe82326d size 0xa276 1.26.62.01 sub_e82326d
// CHUNK 0xe826261..0xe827a40
struct ChunkState_e82326d_c02 {
    void* rbx_base;
    void* r9_base;
    void* r10_scratch;
    void* r11_scratch;
    void* rax_carry;    // CFG call target carried in RAX across chunk boundary
};
static inline void sub_e82326d_chunk_c02(ChunkState_e82326d_c02& s);