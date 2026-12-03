#pragma once

// LIFT 0xe870870 chunk c04 0xe871a39..0xe872101
// Material::parseBody main loop body: buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees (lift-set or boundary)
void sub_e8706b0(void* rcx, void* rdx, void* r8);                    // 0xE8706B0 string reader
void sub_e874ea0(void* rcx, void* rdx);                               // 0xE874EA0 u16 reader
void sub_e874f20(void* rcx, void* rdx, void* r8);                     // 0xE874F20 optional string reader
void sub_e877960(void* rcx, void* rdx, void* r8);                     // 0xE877960 map insert
void sub_e935700(void* rcx);                                          // 0xE935700 string free
void sub_3643b0(void* rcx, void* rdx, void* r8);                      // 0x3643B0 pair construct
void sub_3dc0e0(void* rcx, void* rdx, void* r8);                      // 0x3DC0E0 emplace
void sub_73150(void* rcx);                                            // 0x73150 string dtor (boundary stl)
void sub_bcd3f50(void* rcx);                                          // 0xBCD3F50 string op (lift)
void sub_e875050(void* rcx);                                          // 0xE875050 property post-process
// Data slot calls through 0xF9A7480 (stream read vtable)
using StreamReadFn = void(*)(void*, void*, void*, void*, void*);

// Chunk state for 0xe871a39..0xe872101 (part 5/48)
// Live-in at chunk entry [V docs/data/native_chunks/e870870.tsv line 5]:
//   r13 = this (Material*)
//   rsi = stream (std::istream&)
//   r15d = maxPlatform (u8)
//   r14d = loop index (loop-carried)
//   frame [rsp, rsp+0x4a8], rbp = rsp+0x80
//   callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410]
//   gprs rbp/r15/r14/r13/r12/rsi/rdi/rbx preserved
struct ChunkState_e870870_c04 {
    // ABI live-ins preserved across the chunk
    void* r13_this = nullptr;           // +0x00 Material* this (ABI rcx) [V 0xe8708aa mov r13,rcx]
    void* rsi_stream = nullptr;         // +0x08 std::istream& stream (ABI rdx) [V 0xe8708a7 mov rsi,rdx]
    uint8_t r15d_maxPlatform = 0;       // +0x10 maxPlatform u8 (ABI r8b) [V 0xe8708a4 mov r15d,r8d]
    uint64_t r14 = 0;                   // +0x18 loop index (r14d) [V loop-carried]
    uint8_t pad_1c[4] = {};             // +0x1c alignment

    // Frame slots modeled as byte arrays (matching exe layout at rbp offsets)
    // [rbp+0x100] SSO string object (ptr@+0x00, size@+0x10, cap@+0x18) - 0x20 bytes
    uint8_t local_100[0x20] = {};
    // [rbp+0x110] qword (string size)
    uint64_t local_110 = 0;
    // [rbp+0x118] qword (string capacity)
    uint64_t local_118 = 0;

    // [rbp+0x1C0] SSO string object - 0x20 bytes
    uint8_t local_1c0[0x20] = {};
    // [rbp+0x1D0] byte
    uint8_t local_1d0 = 0;
    // [rbp+0x1D4] byte
    uint8_t local_1d4 = 0;
    // [rbp+0x1D8] byte
    uint8_t local_1d8 = 0;
    // [rbp+0x1DA] byte
    uint8_t local_1da = 0;
    uint8_t pad_1db[2] = {};

    // [rbp+0x1E0] qword (ptr)
    uint64_t local_1e0 = 0;
    // [rbp+0x1E8] byte
    uint8_t local_1e8 = 0;
    // [rbp+0x1EC] byte
    uint8_t local_1ec = 0;
    // [rbp+0x1EE] byte
    uint8_t local_1ee = 0;
    uint8_t pad_1ef[1] = {};

    // [rbp+0x1F0] qword
    uint64_t local_1f0 = 0;
    // [rbp+0x1F8] qword
    uint64_t local_1f8 = 0;

    // [rbp+0x2D0] SSO string / xmm data - 0x20 bytes
    uint8_t local_2d0[0x20] = {};
    // [rbp+0x2D4] float/dword
    uint32_t local_2d4 = 0;
    // [rbp+0x2D8] byte
    uint8_t local_2d8 = 0;
    uint8_t pad_2d9[3] = {};
    // [rbp+0x2DC] float/dword
    uint32_t local_2dc = 0;

    // [rbp+0x31E] word (loop count, u16)
    uint16_t local_31e = 0;
    uint8_t pad_320[2] = {};

    // [rbp+0x320] word (u16 count)
    uint16_t local_320 = 0;
    uint8_t pad_322[2] = {};

    // [rbp+0x340] SSO string / uniform data - 0x90 bytes (covers up to +0x7C accessed)
    uint8_t local_340[0x90] = {};
    // [rbp+0x350] qword
    uint64_t local_350 = 0;
    // [rbp+0x358] qword
    uint64_t local_358 = 0;

    // [rbp+0x3D0] qword (pointer)
    uint64_t local_3d0 = 0;

    // [rbp+0x3E8] qword (pointer, map)
    uint64_t local_3e8 = 0;

    // xmm6/xmm7 save slots [V 0xe87088b, 0xe870892]
    // These are at [rbp+0x400] and [rbp+0x410] - 16 bytes each
    // Not directly accessed in this chunk but preserved
    uint8_t xmm6_save[16] = {};
    uint8_t xmm7_save[16] = {};

    // Data slot address for stream read indirect calls [V 0xe871a86 call qword ptr [0xF9A7480]]
    static constexpr std::uintptr_t DataSlot_StreamRead = 0xF9A7480;
};

static_assert(sizeof(ChunkState_e870870_c04) > 0, "ChunkState_e870870_c04 non-empty");

// Step function for chunk c04: implements 0xe871a39..0xe872101
// This is the main loop body parsing buffers, uniforms, properties, passes, variants, shaders
void sub_e870870_chunk_c04_step(ChunkState_e870870_c04* state);

} // namespace native