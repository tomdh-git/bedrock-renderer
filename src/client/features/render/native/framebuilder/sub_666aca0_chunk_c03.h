// Chunk header for sub_666aca0 chunk 0x666c846..0x666ce59 (part 4/9).
// Unit U-EX4.666aca0.c03 -- sub_666aca0, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_666aca0_c03, documented in
// docs/functions/0x666aca0.md section 'Chunk state' (see also docs/data/native_chunks/666aca0.tsv row 4).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. 0x9bc830 (alloc) and 0x5aba6d0 (stl) are boundary rows;
// 0xeec6de0, 0xe935700 and 0xeec6ec0 are classified `lift` and are forward-declared
// with the ABI their call sites use (same declarations as the other lifted files).
extern "C" void* sub_9bc830(std::uint64_t size);                                    // 0x9bc830 alloc
extern "C" void  sub_eec6de0(void* dst, const void* src, std::uint64_t count);      // 0xeec6de0 memmove
extern "C" void  sub_e935700(void* ptr, std::uint64_t size);                        // 0xe935700 allocator free
extern "C" void  sub_eec6ec0(void* dst, const void* src, std::uint64_t count);      // 0xeec6ec0 memcpy
extern "C" void  sub_5aba6d0(void* vec, void* where, void* src);                    // 0x5aba6d0 stl vector append

} // namespace native

namespace native { namespace framebuilder {

// --- Layout constants (all [V] from rdis dis 0x666c846 400) -----------------
static constexpr std::uintptr_t kC03FnRva        = 0x666aca0;  // function RVA (LIFT marker)
static constexpr std::uintptr_t kC03ChunkStart   = 0x666c846;  // chunk range start (inclusive)
static constexpr std::uintptr_t kC03ChunkEnd     = 0x666ce59;  // chunk range end (exclusive)
static constexpr std::uintptr_t kC03FrameBytes   = 0x738;      // function frame size (sub rsp,0x738)
static constexpr std::uintptr_t kC03Slot3E8      = 0x3E8;      // [rbp+0x3E8] shared_ptr (0x666c846)
static constexpr std::uintptr_t kC03Slot3F0      = 0x3F0;      // [rbp+0x3F0] shared_ptr temp / 0xC8 string record
static constexpr std::uintptr_t kC03Slot3F8      = 0x3F8;      // [rbp+0x3F8] previous control block
static constexpr std::uintptr_t kC03Slot474      = 0x474;      // [rbp+0x474] element-count-1 (u16)
static constexpr std::uintptr_t kC03Slot5C0      = 0x5C0;      // [rbp+0x5C0] material shared_ptr
static constexpr std::uintptr_t kC03Slot630      = 0x630;      // [rbp+0x630] material shared_ptr
static constexpr std::uintptr_t kC03Slot648      = 0x648;      // [rbp+0x648] element count
static constexpr std::uintptr_t kC03Slot668      = 0x668;      // [rbp+0x668] saved description
static constexpr std::uintptr_t kC03Slot670      = 0x670;      // [rbp+0x670] profiler byte
static constexpr std::uintptr_t kC03Data1233E1A8 = 0x1233E1A8; // global object (vtable slot 1)
static constexpr std::uintptr_t kC03Data1233E1B0 = 0x1233E1B0; // global object (vtable slot 2)
static constexpr std::uintptr_t kC03Data129FA150 = 0x129FA150; // profiler counter
static constexpr std::uintptr_t kC03Data129FA160 = 0x129FA160; // profiler counter
static constexpr std::uintptr_t kC03Data129FA170 = 0x129FA170; // profiler counter
static constexpr std::uintptr_t kC03Data128767C8 = 0x128767C8; // TLS index
static constexpr std::uintptr_t kC03IndirectSlot  = 0xF99FFA0; // call qword ptr [0xF99FFA0] (jmp-rax thunk)
static constexpr std::size_t    kC03ElementSize  = 0x58;       // vector element stride
static constexpr std::size_t    kC03ElementPayload = 0x40;     // bytes copied as 4 x 16 at +0x10

// Entry points reachable from other chunks of the assembled function [V rdis dis]:
//   0x666c846 (chunk 3 / c01), 0x666c85b (c01), 0x666c8e6 (c01), 0x666c8f0 (c01),
//   0x666c9f5 (chunk 3), 0x666ca1e (chunk 3), 0x666ca21 (chunk 3),
//   0x666cbab (chunk 3), 0x666cbd4 (chunk 3), 0x666cbd7 (chunk 3).

// --- Live state handed to the chunk step function ---------------------------
// The chunk occupies the tail of the assembled visitor; it is entered at several
// labels and never returns normally: every exit reports the target label in
// nextRva with transfer=true. RAX/RBX/R12/R13/R14/R15/RSI/RDI/XMM6 are live.
struct ChunkState_666aca0_c03 {
    void* rax;                     // +0x000 live RAX
    void* rbx;                     // +0x008 live RBX (builder context / element source)
    void* r12;                     // +0x010 live R12 (frame context / byte count)
    void* r15;                     // +0x018 live R15 (description / vector iterator)
    void* rsi;                     // +0x020 live RSI (vector object / control block)
    void* rdi;                     // +0x028 live RDI (vector iterator / control block)
    std::uint64_t r13;             // +0x030 live R13 (element byte offset)
    std::uint64_t r14;             // +0x038 live R14 (new buffer base)
    std::uint64_t r8;              // +0x040 live R8
    std::uint64_t r9;              // +0x048 live R9
    std::uint64_t xmm6[2];         // +0x050 live XMM6 (lo, hi)
    std::uint64_t xmm8[2];         // +0x060 live XMM8 (lo, hi)
    std::uintptr_t nextRva;        // +0x070 target of the control transfer out of this chunk
    bool transfer;                 // +0x078 true when the chunk ends in a transfer out
    std::uint8_t _pad79[7];        // +0x079
    alignas(16) std::uint8_t frame[kC03FrameBytes]; // +0x080 [rbp+0x000..rbp+0x738)
};

static_assert(offsetof(ChunkState_666aca0_c03, rax)      == 0x000, "c03 state rax");
static_assert(offsetof(ChunkState_666aca0_c03, rbx)      == 0x008, "c03 state rbx");
static_assert(offsetof(ChunkState_666aca0_c03, r12)      == 0x010, "c03 state r12");
static_assert(offsetof(ChunkState_666aca0_c03, r15)      == 0x018, "c03 state r15");
static_assert(offsetof(ChunkState_666aca0_c03, rsi)      == 0x020, "c03 state rsi");
static_assert(offsetof(ChunkState_666aca0_c03, rdi)      == 0x028, "c03 state rdi");
static_assert(offsetof(ChunkState_666aca0_c03, r13)      == 0x030, "c03 state r13");
static_assert(offsetof(ChunkState_666aca0_c03, r14)      == 0x038, "c03 state r14");
static_assert(offsetof(ChunkState_666aca0_c03, r8)       == 0x040, "c03 state r8");
static_assert(offsetof(ChunkState_666aca0_c03, r9)       == 0x048, "c03 state r9");
static_assert(offsetof(ChunkState_666aca0_c03, xmm6)     == 0x050, "c03 state xmm6");
static_assert(offsetof(ChunkState_666aca0_c03, xmm8)     == 0x060, "c03 state xmm8");
static_assert(offsetof(ChunkState_666aca0_c03, nextRva)  == 0x070, "c03 state nextRva");
static_assert(offsetof(ChunkState_666aca0_c03, transfer) == 0x078, "c03 state transfer");
static_assert(offsetof(ChunkState_666aca0_c03, frame)    == 0x080, "c03 state frame");
static_assert(sizeof(ChunkState_666aca0_c03) == 0x7C0, "c03 state size");
static_assert(kC03ElementSize == 0x58, "c03 element stride");
static_assert(kC03ElementPayload == 0x40, "c03 element payload");

// Chunk step function. Translates [0x666c846, 0x666ce59) instruction for instruction.
static inline void sub_666aca0_chunk_c03_step(ChunkState_666aca0_c03* state);

} } // namespace native::framebuilder
