#pragma once
// Layout constants for chunk 0xe87216f..0xe8730eb of 0xe870870 (Material::parseBody, part 15/48).
// The chunk is the per-pass parsing block: buffers, uniforms, properties, passes, variants, shaders;
// per-stage platform pick. Entered at 0xe87216f (lea rdx,[rbp+0x320]) from chunk c12 (0xe872147..0xe87214a).
// Exits via 0xe8730e6 jmp 0xE87214A (chunk c13 epilogue) on the success path, and via internal jumps
// to 0xe872147 (chunk c12) on read failure. Range end 0xe8730eb is exclusive; the next instruction
// 0xe8730eb mov rcx,r12 belongs to chunk c15 (part 16/48).
// Live-in [V] plan row 0x0E87216F 0x0E8730EB (docs/data/native_chunks/e870870.tsv line 15):
//   r13 = this (Material*), rsi = stream (std::istream&), r15d = maxPlatform (u8), r14 = loop index (loop-carried)
// Frame [rsp,rsp+0x4a8], rbp = rsp+0x80; callee-saved xmm6@[rbp+0x400], xmm7@[rbp+0x410] and gprs preserved.
// The frame model below covers [rbp-0x80 .. rbp-0x80+0x480): &frame[0x80+X] aliases [rbp+X],
// so [rbp+0x340] = frame[0x80+0x340], [rbp-0x10] = frame[0x80-0x10]. [V]
// Documented in docs/functions/e870870.md section 'Chunk state' (chunk c14).
#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Live state passed into the chunk step function.
struct ChunkState_e870870_c14 {
    void* r13_this = nullptr;      // +0x00 Material* this (ABI rcx), preserved across the chunk [V]
    void* rsi_stream = nullptr;    // +0x08 std::istream& stream (ABI rdx), preserved across the chunk [V]
    uint8_t r15d_maxPlatform = 0;  // +0x10 maxPlatform u8 (ABI r8b), preserved across the chunk [V]
    uint8_t pad_11[7] = {};        // +0x11 alignment padding
    uint64_t r14 = 0;              // +0x18 loop index (r14d); live-in and live-out [V]
    uint64_t r12 = 0;              // +0x20 r12 scratch register [V]
    uint64_t rdi = 0;              // +0x28 rdi scratch register [V]
    uint64_t rbx = 0;              // +0x30 rbx scratch register [V]
    // +0x38 model of parseBody's frame [rbp-0x80 .. rbp-0x80+0x480); &frame[0x80+X] aliases [rbp+X]
    std::uint8_t frame[0x480] = {}; // +0x38
};

static_assert(offsetof(ChunkState_e870870_c14, r13_this) == 0x00, "ChunkState_e870870_c14::r13_this at +0x00");
static_assert(offsetof(ChunkState_e870870_c14, rsi_stream) == 0x08, "ChunkState_e870870_c14::rsi_stream at +0x08");
static_assert(offsetof(ChunkState_e870870_c14, r15d_maxPlatform) == 0x10, "ChunkState_e870870_c14::r15d_maxPlatform at +0x10");
static_assert(offsetof(ChunkState_e870870_c14, r14) == 0x18, "ChunkState_e870870_c14::r14 at +0x18");
static_assert(offsetof(ChunkState_e870870_c14, r12) == 0x20, "ChunkState_e870870_c14::r12 at +0x20");
static_assert(offsetof(ChunkState_e870870_c14, rdi) == 0x28, "ChunkState_e870870_c14::rdi at +0x28");
static_assert(offsetof(ChunkState_e870870_c14, rbx) == 0x30, "ChunkState_e870870_c14::rbx at +0x30");
static_assert(offsetof(ChunkState_e870870_c14, frame) == 0x38, "ChunkState_e870870_c14::frame at +0x38");
static_assert(sizeof(ChunkState_e870870_c14) == 0x4B8, "ChunkState_e870870_c14 size 0x4B8");

// Step function for chunk c14 (0xe87216f..0xe8730eb).
// Implements the full per-pass parsing block. Translates every instruction in the range.
static inline void chunk_e870870_c14_step(ChunkState_e870870_c14* state);

// Forward declarations for lift-set callees called from this chunk (native symbols).
bool sub_e874ea0(void* rcx, void* rdx);                              // 0xE874EA0 u16 stream reader
bool sub_e8706b0(void* rcx, void* rdx);                              // 0xE8706B0 length-prefixed string reader
bool sub_e875050(void* rcx);                                         // 0xE875050
bool sub_e874d80(void* rcx, void* rdx);                              // 0xE874D80 bool stream reader
uint64_t sub_e8707f0(void* rcx, void* rdx);                          // 0xE8707F0 u32 stream reader
void sub_e875790(void* rcx, void* rdx, void* r8, void* r9);          // 0xE875790
void sub_e874e20(void* rcx, void* rdx);                                 // 0xE874E20
void sub_e8760c0(void* rcx);                                         // 0xE8760C0
uint8_t sub_e8762d0(void* rcx);                                         // 0xE8762D0 (returns al for test/je)
void sub_e870630(void* rcx, void* rdx);                              // 0xE870630
void sub_e876380(void* rcx);                                         // 0xE876380
bool sub_e876420(void* rcx, void* rdx);                              // 0xE876420 optional<u8> reader
bool sub_e8764f0(void* rcx, void* rdx);                              // 0xE8764F0 byte blob reader
void sub_e876600(void* rcx, void* rdx);                              // 0xE876600 shader stage slot move
void sub_e877670(void* rcx, void* rdx);                              // 0xE877670 pass data move
void sub_e879100(void* rcx, void* rdx, void* r8, void* r9);          // 0xE879100 pass store by name
bool sub_e87ac30(void* rcx, void* rdx, void* r8);                    // 0xE87AC30 variant lookup build
void sub_e874e20(void* rcx, void* rdx);                              // 0xE874E20
void sub_e878800(void* rcx, void* rdx, void* r8);                    // 0xE878800
void sub_e876760(void* rcx, void* rdx);                              // 0xE876760 vec copy (lift)
void sub_e878010(void* rcx, void* rdx, void* r8);                    // 0xE878010 variant builder (lift)
void sub_bcbe100(void* rcx, void* rdx);                              // 0xBCBE100 supportedPlatforms bitset
void sub_bcd4630(void* rcx);                                         // 0xBCD4630
void sub_bcd4740(void* rcx);                                         // 0xBCD4740
void sub_e935700(void* rcx);                                         // 0xE935700 string free (lift, boundary.tsv auto-unresolved->lift)
uint8_t sub_c25a1c0(void);                                           // 0xC25A1C0 currentShaderPlatform (not in lift set or boundary.tsv; UNRESOLVED for full-function lift)

// Boundary callees (stl/alloc, called through native::Boundary): 0x73150, 0x75c10, 0x9b250,
// 0x1336d0, 0x15c7b0, 0x3643b0, 0x3dc0e0, 0x9bc830, 0x11cc4b0, 0x11cd340, 0xe934970.

} // namespace d3d12
} // namespace native
