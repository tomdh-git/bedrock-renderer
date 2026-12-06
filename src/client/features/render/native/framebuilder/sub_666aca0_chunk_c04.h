// Chunk header for sub_666aca0 chunk 0x666ce59..0x666e5ac (part 5/9).
// Unit U-EX4.666aca0.c04 -- sub_666aca0, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_666aca0_c04, documented in
// docs/functions/0x666aca0.md section 'Chunk state' (c04) and docs/data/native_chunks/666aca0.tsv row 5.
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. 0x5aba6d0 and 0x9b250 are boundary rows (stl); the rest are
// classified `lift` in docs/data/native_boundary.tsv / docs/data/native_functions.tsv and
// are forward-declared with the ABI their call sites use.
extern "C" void* sub_358c40(void* a0, void* a1);                                   // 0x358c40 stl binding helper
extern "C" void  sub_4dedd00(void* a0, void* a1);                                  // 0x4dedd00
extern "C" void  sub_5aba6d0(void* vec, void* where, void* src);                   // 0x5aba6d0 stl vector append
extern "C" void  sub_5679db0(void* a0, void* a1, void* a2);                        // 0x5679db0
extern "C" void  sub_66a02d0(void* a0, void* a1, void* a2);                        // 0x66a02d0
extern "C" void  sub_66a0f60(void* a0, void* a1, void* a2, void* a3,
                              std::uint32_t a4, std::uint32_t a5, std::uint32_t a6); // 0x66a0f60
extern "C" void  sub_67cfd80(void* a0, void* a1, void* a2, void* a3,
                              void* a4, void* a5);                                 // 0x67cfd80
extern "C" void  sub_76b30(void* a0, std::uint64_t a1, void* a2);                  // 0x76b30
extern "C" void  sub_77d80(void* a0, std::uint64_t a1);                            // 0x77d80
extern "C" std::uint64_t sub_9b020(void* a0, void* a1, void* a2);                  // 0x9b020 (flag observed in the low return byte)
extern "C" void  sub_9b250(void* a0);                                              // 0x9b250 stl string dtor
extern "C" void  sub_aa840(void* a0, void* a1, void* a2);                          // 0xaa840
extern "C" void  sub_bbd7c70(void* a0, void* a1, void* a2);                        // 0xbbd7c70
extern "C" void  sub_bbd7f70(void* a0, void* a1, void* a2, void* a3);              // 0xbbd7f70
extern "C" void  sub_bcaba00(void* a0, void* a1, void* a2, void* a3, void* a4);    // 0xbcaba00
extern "C" void  sub_e869ff0(void* a0, void* a1);                                  // 0xe869ff0
extern "C" void  sub_e86b370(void* a0, void* a1, void* a2);                        // 0xe86b370
extern "C" std::uint64_t sub_e93bf00(void* a0, void* a1, void* a2, void* a3);      // 0xe93bf00 (neither table; verbatim call)
extern "C" void  sub_e935700(void* a0, std::uint64_t a1);                          // 0xe935700 allocator free
extern "C" void  sub_eec6ec0(void* a0, const void* a1, std::uint64_t a2);          // 0xeec6ec0 memcpy
extern "C" int   sub_eec6eb0(const void* a0, const void* a1, std::uint64_t a2);    // 0xeec6eb0 memcmp
extern "C" float sub_eec73f0(float x);                                             // 0xeec73f0 float helper

} // namespace native

namespace native { namespace framebuilder {

// --- Layout constants (all [V] from rdis dis 0x666ce59 0x1753) ----------------
static constexpr std::uintptr_t kC04FnRva        = 0x666aca0;  // function RVA (LIFT marker)
static constexpr std::uintptr_t kC04ChunkStart   = 0x666ce59;  // chunk range start (inclusive)
static constexpr std::uintptr_t kC04ChunkEnd     = 0x666e5ac;  // chunk range end (exclusive)
static constexpr std::uintptr_t kC04FrameBytes   = 0x738;      // function frame size (sub rsp,0x738)
static constexpr std::uintptr_t kC04Slot3F0      = 0x3F0;      // temp shared_ptr / 0xC8 record / string buffer
static constexpr std::uintptr_t kC04Slot3F8      = 0x3F8;      // temp shared_ptr control block / string size
static constexpr std::uintptr_t kC04Slot4AE      = 0x4AE;      // element count - 1 (u16)
static constexpr std::uintptr_t kC04Slot668      = 0x668;      // saved description
static constexpr std::uintptr_t kC04Slot670      = 0x670;      // profiler byte / saved cache pointer
static constexpr std::uintptr_t kC04Slot5C0      = 0x5C0;      // key string object
static constexpr std::uintptr_t kC04Slot5E0      = 0x5E0;      // material table object
static constexpr std::uintptr_t kC04Data1233E1A8 = 0x1233E1A8; // global object (vtable slot 1 = allocate)
static constexpr std::uintptr_t kC04Data1233E1B0 = 0x1233E1B0; // global object (vtable slot 2 = profiler event)
static constexpr std::uintptr_t kC04Data128767C8 = 0x128767C8; // TLS index
static constexpr std::uintptr_t kC04IndirectSlot  = 0xF99FFA0; // call qword ptr [0xF99FFA0] (jmp-rax thunk)
static constexpr std::uintptr_t kC04JumpTableA    = 0xF2BF4F0; // 4-entry phase table
static constexpr std::uintptr_t kC04JumpTableB    = 0xF2BF4D0; // 4-entry tag table
static constexpr std::size_t    kC04KeySeed      = 0xCBF29CE484222325ull; // FNV-1a 64 offset basis
static constexpr std::size_t    kC04KeyPrime     = 0x100000001B3ull;     // FNV-1a 64 prime

// Entry points reachable from other chunks of the assembled function [V rdis dis + chunk sources]:
//   0x666ce59 (c02 0x666b5c8 jmp + c03 fall-through), 0x666cf0c (c02 0x666b650 jae),
//   0x666cf20 / 0x666cf35 (c03 release fall-throughs), 0x666cfe1 (c08 unwind 0x6670fe9),
//   0x666d254 / 0x666d269 (c03), 0x666d9c0 / 0x666da01 / 0x666dd67 (c08 unwinds),
//   0x666dae3 / 0x666dc05 / 0x666de0a / 0x666def1 / 0x666df68 / 0x666e01b / 0x666e092
//   (c07 allocate continuations), 0x666e261 (c07 list teardown); 0x666d241, 0x666e2bf,
//   0x666e2d1 via the in-chunk jump tables.

// --- Live state handed to the chunk step function ---------------------------
// The chunk is the shared dispatch/teardown tail. It is entered at several labels and
// never returns normally: every exit reports the target label in nextRva with
// transfer=true. RAX/RBX/RCX/RDX/RSI/RDI/R8-R15/XMM0-3/XMM6/XMM7 are live.
struct ChunkState_666aca0_c04 {
    void* rax;                     // +0x000 live RAX
    void* rbx;                     // +0x008 live RBX (builder / description)
    void* rcx;                     // +0x010 live RCX
    void* rdx;                     // +0x018 live RDX
    void* rsi;                     // +0x020 live RSI (shader_data / list node)
    void* rdi;                     // +0x028 live RDI (alloc_ptr / iterator)
    std::uint64_t r8;              // +0x030 live R8
    std::uint64_t r9;              // +0x038 live R9
    std::uint64_t r10;             // +0x040 live R10
    std::uint64_t r11;             // +0x048 live R11
    void* r12;                     // +0x050 live R12 (frame context)
    std::uint64_t r13;             // +0x058 live R13
    std::uint64_t r14;             // +0x060 live R14 (vector base / count)
    void* r15;                     // +0x068 live R15 (description)
    std::uint64_t xmm0[2];         // +0x070 live XMM0 (lo, hi)
    std::uint64_t xmm1[2];         // +0x080 live XMM1
    std::uint64_t xmm2[2];         // +0x090 live XMM2
    std::uint64_t xmm3[2];         // +0x0A0 live XMM3
    std::uint64_t xmm6[2];         // +0x0B0 live XMM6
    std::uint64_t xmm7[2];         // +0x0C0 live XMM7
    std::uintptr_t nextRva;        // +0x0D0 target of the control transfer out of this chunk
    bool transfer;                 // +0x0D8 true when the chunk ends in a transfer out
    std::uint8_t _padD9[7];        // +0x0D9
    alignas(16) std::uint8_t frame[kC04FrameBytes]; // +0x0E0 [rbp+0x000..rbp+0x738)
};

static_assert(offsetof(ChunkState_666aca0_c04, rax)      == 0x000, "c04 state rax");
static_assert(offsetof(ChunkState_666aca0_c04, rbx)      == 0x008, "c04 state rbx");
static_assert(offsetof(ChunkState_666aca0_c04, rcx)      == 0x010, "c04 state rcx");
static_assert(offsetof(ChunkState_666aca0_c04, rdx)      == 0x018, "c04 state rdx");
static_assert(offsetof(ChunkState_666aca0_c04, rsi)      == 0x020, "c04 state rsi");
static_assert(offsetof(ChunkState_666aca0_c04, rdi)      == 0x028, "c04 state rdi");
static_assert(offsetof(ChunkState_666aca0_c04, r8)       == 0x030, "c04 state r8");
static_assert(offsetof(ChunkState_666aca0_c04, r9)       == 0x038, "c04 state r9");
static_assert(offsetof(ChunkState_666aca0_c04, r10)      == 0x040, "c04 state r10");
static_assert(offsetof(ChunkState_666aca0_c04, r11)      == 0x048, "c04 state r11");
static_assert(offsetof(ChunkState_666aca0_c04, r12)      == 0x050, "c04 state r12");
static_assert(offsetof(ChunkState_666aca0_c04, r13)      == 0x058, "c04 state r13");
static_assert(offsetof(ChunkState_666aca0_c04, r14)      == 0x060, "c04 state r14");
static_assert(offsetof(ChunkState_666aca0_c04, r15)      == 0x068, "c04 state r15");
static_assert(offsetof(ChunkState_666aca0_c04, xmm0)     == 0x070, "c04 state xmm0");
static_assert(offsetof(ChunkState_666aca0_c04, xmm1)     == 0x080, "c04 state xmm1");
static_assert(offsetof(ChunkState_666aca0_c04, xmm2)     == 0x090, "c04 state xmm2");
static_assert(offsetof(ChunkState_666aca0_c04, xmm3)     == 0x0A0, "c04 state xmm3");
static_assert(offsetof(ChunkState_666aca0_c04, xmm6)     == 0x0B0, "c04 state xmm6");
static_assert(offsetof(ChunkState_666aca0_c04, xmm7)     == 0x0C0, "c04 state xmm7");
static_assert(offsetof(ChunkState_666aca0_c04, nextRva)  == 0x0D0, "c04 state nextRva");
static_assert(offsetof(ChunkState_666aca0_c04, transfer) == 0x0D8, "c04 state transfer");
static_assert(offsetof(ChunkState_666aca0_c04, frame)    == 0x0E0, "c04 state frame");
static_assert(sizeof(ChunkState_666aca0_c04) == 0x820, "c04 state size");
static_assert(kC04FrameBytes == 0x738, "c04 frame size");
static_assert(alignof(ChunkState_666aca0_c04) == 16, "c04 state alignment");
static_assert(kC04JumpTableA - kC04JumpTableB == 0x20, "c04 phase/tag tables are adjacent");

// Chunk step function. Translates [0x666ce59, 0x666e5ac) instruction for instruction.
static inline void sub_666aca0_chunk_c04_step(ChunkState_666aca0_c04* state);

} } // namespace native::framebuilder
