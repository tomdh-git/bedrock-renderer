// Chunk header for sub_666aca0 chunk 0x666e5ac..0x666f327 (part 6/9).
// Unit U-EX4.666aca0.c05 -- sub_666aca0, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_666aca0_c05, documented in
// docs/functions/0x666aca0.md section 'Chunk state' (see also docs/data/native_chunks/666aca0.tsv row 6).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. All of them are classified `lift` in
// docs/data/native_functions.tsv or in the `lift` rows of docs/data/native_boundary.tsv;
// they are forward-declared with the ABI observed at the call sites.
extern "C" void  sub_67eab80(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7); // 0x67eab80
extern "C" void  sub_66a6470(void* a1);                                                            // 0x66a6470
extern "C" void  sub_e935700(void* ptr, std::uint64_t size);                                       // 0xe935700
extern "C" void  sub_e86b370(void* a1, void* a2, void* a3);                                        // 0xe86b370
extern "C" void  sub_bcaba00(void* a1, void* a2, void* a3, void* a4, void* a5);                    // 0xbcaba00
extern "C" void  sub_5679db0(void* a1, void* a2, void* a3);                                        // 0x5679db0
extern "C" void  sub_bbd7c70(void* a1, void* a2, void* a3);                                        // 0xbbd7c70
extern "C" void  sub_4dedd00(void* a1, void* a2);                                                  // 0x4dedd00
extern "C" void  sub_66a0f60(void* a1, void* a2, void* a3, void* a4, std::uint32_t a5,
                             std::uint32_t a6, std::uint32_t a7);                                  // 0x66a0f60
extern "C" void  sub_e869ff0(void* a1, void* a2);                                                  // 0xe869ff0
extern "C" void  sub_bbd7f70(void* a1, void* a2, void* a3, void* a4);                              // 0xbbd7f70
extern "C" void  sub_bcab8f0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);           // 0xbcab8f0
extern "C" void* sub_66a0820(void* a1);                                                            // 0x66a0820
extern "C" void  sub_6692d10(void* a1, void* a2);                                                  // 0x6692d10
extern "C" void  sub_bcac390(void* a1, void* a2, void* a3, void* a4, std::uint32_t a5,
                             std::uint32_t a6);                                                    // 0xbcac390
extern "C" void  sub_7e6d0(void* a1);                                                              // 0x7e6d0
extern "C" int   sub_eec6eb0(const void* a, const void* b, std::uint64_t n);                       // 0xeec6eb0
extern "C" float sub_eec73f0(float x);                                                             // 0xeec73f0
extern "C" void  sub_77d80(void* a1, void* a2);                                                    // 0x77d80
extern "C" void  sub_66a0ec0(void* a1, void* a2, void* a3, void* a4);                              // 0x66a0ec0

} // namespace native

namespace native { namespace framebuilder {

// --- Layout constants (all [V] from rdis dis 0x666e5ac 500 + tails) ----------
static constexpr std::uintptr_t kC05FnRva        = 0x666aca0;  // function RVA (LIFT marker)
static constexpr std::uintptr_t kC05ChunkStart   = 0x666e5ac;  // chunk range start (inclusive)
static constexpr std::uintptr_t kC05ChunkEnd     = 0x666f327;  // chunk range end (exclusive)
static constexpr std::uintptr_t kC05FrameBytes   = 0x738;      // function frame size (sub rsp,0x738)
static constexpr std::uintptr_t kC05RbpOff       = 0x80;       // rbp = rsp + 0x80

// Frame slots addressed through rbp (rbp+off == frame+kC05RbpOff+off).
static constexpr std::uintptr_t kC05Slot0        = 0x000;      // [rbp+0x000] temp pointer
static constexpr std::uintptr_t kC05Slot08       = 0x008;      // [rbp+0x008] string descriptor object
static constexpr std::uintptr_t kC05Slot38       = 0x038;      // [rbp+0x038] map/vector object
static constexpr std::uintptr_t kC05Slot42       = 0x042;      // [rbp+0x042] element count (u16)
static constexpr std::uintptr_t kC05Slot48       = 0x048;      // [rbp+0x048] map/vector data
static constexpr std::uintptr_t kC05Slot52       = 0x052;      // [rbp+0x052] element count (u16)
static constexpr std::uintptr_t kC05Slot80       = 0x080;      // [rbp+0x080] saved frame context
static constexpr std::uintptr_t kC05Slot1D0      = 0x1D0;      // [rbp+0x1D0] visitor key / record
static constexpr std::uintptr_t kC05Slot1D8      = 0x1D8;      // [rbp+0x1D8] vector begin
static constexpr std::uintptr_t kC05Slot1E0      = 0x1E0;      // [rbp+0x1E0] vector end
static constexpr std::uintptr_t kC05Slot1F0      = 0x1F0;      // [rbp+0x1F0] record tail qword
static constexpr std::uintptr_t kC05Slot1F8      = 0x1F8;      // [rbp+0x1F8] shared_ptr payload
static constexpr std::uintptr_t kC05Slot200      = 0x200;      // [rbp+0x200] shared_ptr control
static constexpr std::uintptr_t kC05Slot208      = 0x208;      // [rbp+0x208] variant tag
static constexpr std::uintptr_t kC05Slot210      = 0x210;      // [rbp+0x210] transform block
static constexpr std::uintptr_t kC05Slot220      = 0x220;      // [rbp+0x220] transform tail
static constexpr std::uintptr_t kC05Slot228      = 0x228;      // [rbp+0x228] material flag
static constexpr std::uintptr_t kC05Slot340      = 0x340;      // [rbp+0x340] key / render state
static constexpr std::uintptr_t kC05Slot342      = 0x342;      // [rbp+0x342] key ready byte
static constexpr std::uintptr_t kC05Slot380      = 0x380;      // [rbp+0x380] render-state variant
static constexpr std::uintptr_t kC05Slot3D0      = 0x3D0;      // [rbp+0x3D0] shared_ptr temp
static constexpr std::uintptr_t kC05Slot3E0      = 0x3E0;      // [rbp+0x3E0] lookup result
static constexpr std::uintptr_t kC05Slot3F0      = 0x3F0;      // [rbp+0x3F0] scratch / record
static constexpr std::uintptr_t kC05Slot3F8      = 0x3F8;      // [rbp+0x3F8] scratch control
static constexpr std::uintptr_t kC05Slot3FC      = 0x3FC;      // [rbp+0x3FC] stored float
static constexpr std::uintptr_t kC05Slot404      = 0x404;      // [rbp+0x404] render-state record
static constexpr std::uintptr_t kC05Slot568      = 0x568;      // [rbp+0x568] stored tag byte
static constexpr std::uintptr_t kC05Slot5C0      = 0x5C0;      // [rbp+0x5C0] material object
static constexpr std::uintptr_t kC05Slot5C8      = 0x5C8;      // [rbp+0x5C8] material gate
static constexpr std::uintptr_t kC05Slot5E0      = 0x5E0;      // [rbp+0x5E0] unordered_map control
static constexpr std::uintptr_t kC05Slot5E8      = 0x5E8;      // [rbp+0x5E8] unordered_map sentinel
static constexpr std::uintptr_t kC05Slot5F0      = 0x5F0;      // [rbp+0x5F0] unordered_map bucket count
static constexpr std::uintptr_t kC05Slot5F8      = 0x5F8;      // [rbp+0x5F8] unordered_map buckets
static constexpr std::uintptr_t kC05Slot610      = 0x610;      // [rbp+0x610] unordered_map mask
static constexpr std::uintptr_t kC05Slot618      = 0x618;      // [rbp+0x618] unordered_map size
static constexpr std::uintptr_t kC05Slot648      = 0x648;      // [rbp+0x648] pass object
static constexpr std::uintptr_t kC05Slot658      = 0x658;      // [rbp+0x658] key string base
static constexpr std::uintptr_t kC05Slot660      = 0x660;      // [rbp+0x660] key data pointer
static constexpr std::uintptr_t kC05Slot668      = 0x668;      // [rbp+0x668] saved description
static constexpr std::uintptr_t kC05Slot670      = 0x670;      // [rbp+0x670] profiler byte

// Data / constants referenced by the chunk.
static constexpr std::uintptr_t kC05Data129FA148 = 0x129FA148; // first key type tag
static constexpr std::uintptr_t kC05Data129FA158 = 0x129FA158; // second key type tag
static constexpr std::uintptr_t kC05Data129FA168 = 0x129FA168; // third key type tag
static constexpr std::uintptr_t kC05Data129F8318 = 0x129F8318; // second lookup hash
static constexpr std::uintptr_t kC05Data129F9278 = 0x129F9278; // first lookup hash
static constexpr std::uintptr_t kC05Data129F9280 = 0x129F9280; // profiler counter
static constexpr std::uintptr_t kC05Data129F9290 = 0x129F9290; // profiler counter
static constexpr std::uintptr_t kC05Data129F9288 = 0x129F9288; // profiler block
static constexpr std::uintptr_t kC05Data128767C8 = 0x128767C8; // TLS index
static constexpr std::uintptr_t kC05ConstEF40DE0 = 0xEF40DE0;  // 16-byte constant
static constexpr std::uintptr_t kC05ConstEEE6700 = 0xEEE6700;  // float constant (1.0f)
static constexpr std::uintptr_t kC05JtF2BF4E0   = 0xF2BF4E0;   // 4-entry tag jump table
static constexpr std::uintptr_t kC05IndirectSlot = 0xF99FFA0;  // call qword ptr [0xF99FFA0] (jmp-rax thunk)
static constexpr std::uint64_t  kC05HashSeed    = 0xCBF29CE484222325ull; // 0x666f03f
static constexpr std::uint64_t  kC05HashPrime   = 0x100000001B3ull;     // 0x666f061
static constexpr std::uint64_t  kC05MaxBuckets  = 0x0333333333333333ull; // 0x666f15d

// Entry points reachable from other chunks of the assembled function [V rdis dis]:
//   0x666e5ac (from 0x666d82a and 0x666d840), 0x666eed3 (from 0x666e13b),
//   0x666f03f (from 0x666e0db), 0x666f04e (from 0x666e0eb).
// Exit targets reported through nextRva: 0x666f327, 0x6670a7a, 0x666fb88,
//   0x6670032, 0x66708ee, 0x6671603, 0x666fc88, 0x66711ec, 0x666fc25,
//   0x666fc1b, 0x666fc1e, 0x6671675.

// --- Live state handed to the chunk step function ---------------------------
// The chunk sits in the shared shader/material tail of the assembled visitor. It
// is entered at several labels and never returns normally: every exit reports the
// target label in nextRva with transfer=true. RAX/RBX/RCX/RDX/R8-R15/RSI/RDI and
// XMM0/XMM6/XMM7/XMM8 are live.
//
// The frame image is the complete `sub rsp,0x738` region: frame[0] == [rsp] and
// [rbp+off] == frame + kC05RbpOff + off, so the stack-argument slots [rsp+0x20],
// [rsp+0x28] and [rsp+0x30] are `frame + 0x20`, `+0x28`, `+0x30`.
struct ChunkState_666aca0_c05 {
    std::uint64_t rax;             // +0x000 live RAX
    std::uint64_t rbx;             // +0x008 live RBX (builder context)
    std::uint64_t r12;             // +0x010 live R12 (frame context)
    std::uint64_t r15;             // +0x018 live R15 (description)
    std::uint64_t rsi;             // +0x020 live RSI (shader parameters / key length)
    std::uint64_t rdi;             // +0x028 live RDI (shader parameters)
    std::uint64_t r13;             // +0x030 live R13 (shader parameters / key data)
    std::uint64_t r14;             // +0x038 live R14 (shader parameters / key object)
    std::uint64_t r8;              // +0x040 live R8
    std::uint64_t r9;              // +0x048 live R9
    std::uint64_t rdx;             // +0x050 live RDX
    std::uint64_t r10;             // +0x058 live R10
    std::uint64_t r11;             // +0x060 live R11
    std::uint64_t rcx;             // +0x068 live RCX
    std::uint64_t xmm0[2];         // +0x070 live XMM0 (lo, hi)
    std::uint64_t xmm6[2];         // +0x080 live XMM6 (lo, hi)
    std::uint64_t xmm7[2];         // +0x090 live XMM7 (lo, hi)
    std::uint64_t xmm8[2];         // +0x0A0 live XMM8 (lo, hi)
    std::uint8_t  al;              // +0x0B0 live AL (tag byte at 0x666e5ac)
    std::uint8_t  _padB1[7];       // +0x0B1
    std::uintptr_t nextRva;        // +0x0B8 target of the control transfer out of this chunk
    bool transfer;                 // +0x0C0 true when the chunk ends in a transfer out
    std::uint8_t  _padC1[7];       // +0x0C1
    alignas(16) std::uint8_t frame[kC05FrameBytes]; // +0x0D0 [rsp+0x000..rsp+0x738)
};

static_assert(offsetof(ChunkState_666aca0_c05, rax)      == 0x000, "c05 state rax");
static_assert(offsetof(ChunkState_666aca0_c05, rbx)      == 0x008, "c05 state rbx");
static_assert(offsetof(ChunkState_666aca0_c05, r12)      == 0x010, "c05 state r12");
static_assert(offsetof(ChunkState_666aca0_c05, r15)      == 0x018, "c05 state r15");
static_assert(offsetof(ChunkState_666aca0_c05, rsi)      == 0x020, "c05 state rsi");
static_assert(offsetof(ChunkState_666aca0_c05, rdi)      == 0x028, "c05 state rdi");
static_assert(offsetof(ChunkState_666aca0_c05, r13)      == 0x030, "c05 state r13");
static_assert(offsetof(ChunkState_666aca0_c05, r14)      == 0x038, "c05 state r14");
static_assert(offsetof(ChunkState_666aca0_c05, r8)       == 0x040, "c05 state r8");
static_assert(offsetof(ChunkState_666aca0_c05, r9)       == 0x048, "c05 state r9");
static_assert(offsetof(ChunkState_666aca0_c05, rdx)      == 0x050, "c05 state rdx");
static_assert(offsetof(ChunkState_666aca0_c05, r10)      == 0x058, "c05 state r10");
static_assert(offsetof(ChunkState_666aca0_c05, r11)      == 0x060, "c05 state r11");
static_assert(offsetof(ChunkState_666aca0_c05, rcx)      == 0x068, "c05 state rcx");
static_assert(offsetof(ChunkState_666aca0_c05, xmm0)     == 0x070, "c05 state xmm0");
static_assert(offsetof(ChunkState_666aca0_c05, xmm6)     == 0x080, "c05 state xmm6");
static_assert(offsetof(ChunkState_666aca0_c05, xmm7)     == 0x090, "c05 state xmm7");
static_assert(offsetof(ChunkState_666aca0_c05, xmm8)     == 0x0A0, "c05 state xmm8");
static_assert(offsetof(ChunkState_666aca0_c05, al)       == 0x0B0, "c05 state al");
static_assert(offsetof(ChunkState_666aca0_c05, nextRva)  == 0x0B8, "c05 state nextRva");
static_assert(offsetof(ChunkState_666aca0_c05, transfer) == 0x0C0, "c05 state transfer");
static_assert(offsetof(ChunkState_666aca0_c05, frame)    == 0x0D0, "c05 state frame");
static_assert(sizeof(ChunkState_666aca0_c05) == 0x810, "c05 state size");
static_assert(kC05FrameBytes == 0x738, "c05 frame size");
static_assert(kC05RbpOff == 0x80, "c05 rbp offset");
static_assert(kC05Slot668 - kC05Slot568 == 0x100, "c05 frame slot distance");

// Chunk step function. Translates [0x666e5ac, 0x666f327) instruction for instruction.
static inline void sub_666aca0_chunk_c05_step(ChunkState_666aca0_c05* state);

} } // namespace native::framebuilder
