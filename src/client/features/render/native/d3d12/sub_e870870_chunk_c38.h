// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// Chunk c38: 0xe873431..0xe87345d

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration for the lift-set callee 0xEEC6D80 (classified lift in native_boundary.tsv line 521)
// Signature: noreturn void sub_eec6d80(void* exceptionObject, void* throwInfo)
void sub_eec6d80(void* exceptionObject, void* throwInfo);

struct ChunkState_e870870_c38 {
    void* r13_this = nullptr;               // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;             // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;           // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint8_t pad_11[7] = {};                 // +0x11 alignment
    uint64_t r14 = 0;                       // +0x18 loop index (r14d), preserved across the chunk [V]
    uint8_t local_340[0x18] = {};           // +0x20 model of frame slot [rbp+0x340]: exception object
                                            //      vtable@+0x00 (8 bytes), xmm0 save@+0x08 (16 bytes) [V]
    void* rcx_call_arg = nullptr;           // +0x38 rcx at 0xe873450: &local_340 == &frame slot [rbp+0x340],
                                            //      written by 0xe873450 lea rcx,[rbp+0x340], read by sub_eec6d80
    void* rdx_call_arg = nullptr;           // +0x40 rdx at 0xe873457: imageBase()+0xFB3B080 (_ThrowInfo),
                                            //      written by 0xe873449 lea rdx,[0xFB3B080], read by sub_eec6d80
};

static_assert(offsetof(ChunkState_e870870_c38, r13_this) == 0x00, "ChunkState_e870870_c38::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c38, rsi_stream) == 0x08, "ChunkState_e870870_c38::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c38, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c38::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c38, r14) == 0x18, "ChunkState_e870870_c38::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c38, local_340) == 0x20, "ChunkState_e870870_c38::local_340 at +0x20");
static_assert(offsetof(ChunkState_e870870_c38, rcx_call_arg) == 0x38, "ChunkState_e870870_c38::rcx_call_arg at +0x38");
static_assert(offsetof(ChunkState_e870870_c38, rdx_call_arg) == 0x40, "ChunkState_e870870_c38::rdx_call_arg at +0x40");
static_assert(sizeof(ChunkState_e870870_c38) == 0x48, "ChunkState_e870870_c38 size");

} // namespace native
