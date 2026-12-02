#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// CHUNK 0xe87211a..0xe872123
// Live-in at 0xe87211a: r13=this(Material*), rsi=stream(std::istream&), r15d=maxPlatform(u8);
// frame [rsp,rsp+0x4a8], rbp=rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410],
// gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved; loop-carried r14d index at header.
// Writes rcx (call argument for chunk c08 at 0xe87212a).

struct ChunkState_e870870_c06 {
    void* r13_this = nullptr;           // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;         // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;       // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint64_t r14 = 0;                   // +0x18 loop index (r14d), preserved across the chunk [V]
    uint8_t local_340[0x20] = {};       // +0x20 model of frame slot [rbp+0x340]: SSO string object,
                                        //      ptr@+0x00, size@+0x10, cap@+0x18 [V boundary line 2];
                                        //      0x20 bytes; covers sub_73150's writes [+0x00],[+0x10],[+0x18]
    void* rcx_call_arg = nullptr;       // +0x40 rcx at 0xe87212a: &local_340 == &frame slot [rbp+0x340],
                                        //      written by 0xe87211a lea rcx,[rbp+0x340], read by chunk c08
                                        //      (0xe87212a call 0x73150) [V 0xe87211a]
};

static_assert(offsetof(ChunkState_e870870_c06, r13_this) == 0x00, "ChunkState_e870870_c06::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c06, rsi_stream) == 0x08, "ChunkState_e870870_c06::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c06, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c06::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c06, r14) == 0x18, "ChunkState_e870870_c06::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c06, local_340) == 0x20, "ChunkState_e870870_c06::local_340 at +0x20");
static_assert(offsetof(ChunkState_e870870_c06, rcx_call_arg) == 0x40, "ChunkState_e870870_c06::rcx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c06) == 0x48, "ChunkState_e870870_c06 size");

// Step function for chunk c06 (0xe87211a..0xe872123)
void step_e870870_c06(ChunkState_e870870_c06* state);

} // namespace native