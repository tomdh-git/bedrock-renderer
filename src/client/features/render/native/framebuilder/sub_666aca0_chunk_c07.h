// Chunk header for sub_666aca0 chunk 0x6670032..0x6670c35 (part 8/9).
// Unit U-EX4.666aca0.c07 -- sub_666aca0, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_666aca0_c07, documented in
// docs/functions/0x666aca0.md section 'Chunk state' (see also docs/data/native_chunks/666aca0.tsv row 8).
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. Boundary rows (alloc/stl/os) and lift-set callees are all
// called with the ABI observed at the call sites below. 0xe86a0d0 is not present in
// docs/data/native_functions.tsv or native_boundary.tsv; the same copy-constructor
// helper is classified `lift` by the auto-unresolved->lift policy in
// docs/functions/6698e30.md line 382 and is forward-declared here as sub_e86a0d0.
extern "C" void* sub_9bc830(std::uint64_t size);                                 // 0x9bc830 alloc
extern "C" void  sub_e935700(void* ptr, std::uint64_t size);                     // 0xe935700 free
extern "C" void  sub_9b250(void* p);                                             // 0x9b250 stl
extern "C" void  sub_75b60();                                                    // 0x75b60 stl
extern "C" void  sub_eec6ed0(void* dst, int value, std::uint64_t count);         // 0xeec6ed0 memset
extern "C" int   sub_eec6eb0(const void* a, const char* b, std::uint64_t n);     // 0xeec6eb0 string compare
extern "C" void  sub_e938cb0(void* p);                                           // 0xe938cb0 os
extern "C" void  sub_e938d70(void* p);                                           // 0xe938d70 os
extern "C" void  sub_e935740(void* p);                                           // 0xe935740 os
extern "C" void  sub_567db00(void* p);                                           // 0x567db00
extern "C" void  sub_9b020(void* a, void* b, void* c);                          // 0x9b020
extern "C" void  sub_5668ac0(void* a, void* b, void* c);                         // 0x5668ac0
extern "C" void  sub_5679db0(void* a, void* b, void* c);                         // 0x5679db0
extern "C" void  sub_bcaba00(void* a, void* b, void* c, void* d, void* e);       // 0xbcaba00
extern "C" void  sub_bbd7f70(void* a, void* b, void* c, void* d);                // 0xbbd7f70
extern "C" void  sub_66e5c50(void* a, void* b);                                  // 0x66e5c50
extern "C" void  sub_66e5dc0(void* a, void* b);                                  // 0x66e5dc0
extern "C" void  sub_e869ff0(void* a, void* b);                                  // 0xe869ff0
extern "C" void  sub_e86a0d0(void* a, void* b);                                  // 0xe86a0d0
extern "C" void  sub_67db350(void* a, void* b);                                  // 0x67db350
extern "C" void  sub_67db7a0(void* a, void* b, void* c, void* d, void* e, void* f,
                             void* g, void* h, void* i, void* j, void* k, void* l); // 0x67db7a0
extern "C" void  sub_6774ed0(void* p);                                           // 0x6774ed0
extern "C" void  sub_67daa20(void* a, void* b, void* c, void* d, void* e, void* f); // 0x67daa20
extern "C" void  sub_66e5b10(void* p);                                           // 0x66e5b10
extern "C" void  sub_e86b370(void* a, void* b, void* c);                         // 0xe86b370

} // namespace native

namespace native { namespace framebuilder {

// --- Layout constants (all [V] from rdis dis 0x6670032 800) -----------------
static constexpr std::uintptr_t kC07FnRva        = 0x666aca0;  // function RVA (LIFT marker)
static constexpr std::uintptr_t kC07ChunkStart   = 0x6670032;  // chunk range start (inclusive)
static constexpr std::uintptr_t kC07ChunkEnd     = 0x6670c35;  // chunk range end (exclusive)
static constexpr std::uintptr_t kC07FrameBytes   = 0x738;      // function frame size (sub rsp,0x738)
static constexpr std::uintptr_t kC07Slot1D0      = 0x1D0;      // [rbp+0x1D0] visitor key / record
static constexpr std::uintptr_t kC07Slot1D8      = 0x1D8;      // [rbp+0x1D8] constructed visitor arg
static constexpr std::uintptr_t kC07Slot3E0      = 0x3E0;      // [rbp+0x3E0] shared_ptr payload
static constexpr std::uintptr_t kC07Slot3E8      = 0x3E8;      // [rbp+0x3E8] shared_ptr control
static constexpr std::uintptr_t kC07Slot3F0      = 0x3F0;      // [rbp+0x3F0] scratch block base
static constexpr std::uintptr_t kC07Slot668      = 0x668;      // [rbp+0x668] saved description
static constexpr std::uintptr_t kC07Slot670      = 0x670;      // [rbp+0x670] profiler byte
static constexpr std::uintptr_t kC07Data129F92A0 = 0x129F92A0; // profiler recursion counter
static constexpr std::uintptr_t kC07Data128767C8 = 0x128767C8; // TLS index for the counter
static constexpr std::uintptr_t kC07Data129F9298 = 0x129F9298; // first lookup hash
static constexpr std::uintptr_t kC07Data129F8318 = 0x129F8318; // second lookup hash
static constexpr std::uintptr_t kC07Data129FA0E0 = 0x129FA0E0; // profiler key (Flipbook)
static constexpr std::uintptr_t kC07Data129FA0D0 = 0x129FA0D0; // profiler block (Flipbook)
static constexpr std::uintptr_t kC07Data129FA118 = 0x129FA118; // profiler key (UI/Base)
static constexpr std::uintptr_t kC07Data129FA108 = 0x129FA108; // profiler block (UI/Base)
static constexpr std::uintptr_t kC07Data129FB1B0 = 0x129FB1B0; // profiler key (0x9B020 site)
static constexpr std::uintptr_t kC07Data129FB170 = 0x129FB170; // profiler block (0x9B020 site)
static constexpr std::uintptr_t kC07Data129FA140 = 0x129FA140; // profiler key (CameraAimAssistHighlight)
static constexpr std::uintptr_t kC07Data129FA130 = 0x129FA130; // profiler block (CameraAimAssistHighlight)
static constexpr std::uintptr_t kC07DataF2BEEC0  = 0xF2BEEC0;  // visitor vtable for the record
static constexpr std::uintptr_t kC07IndirectSlot = 0xF99FFA0;  // call qword ptr [0xF99FFA0] (jmp-rax thunk)
static constexpr std::uintptr_t kC07ThrowSlot    = 0xF9A8C78;  // call qword ptr [0xF9A8C78] (bad_alloc throw helper)
static constexpr std::size_t    kC07EntrySize    = 0x10;       // stride of the first lookup table
static constexpr std::size_t    kC07EntrySize2   = 0x30;       // stride of the second lookup table

// Entry points reachable from other chunks of the assembled function [V rdis dis]:
//   0x6670032 (epilogue, chunk 7), 0x6670021 (shared epilogue tail, chunk 7),
//   0x667005c, 0x66700de, 0x6670103, 0x667017d, 0x667020f, 0x66702b8,
//   0x66706a8, 0x6670771, 0x6670781, 0x667079f, 0x66707a2, 0x66707b7,
//   0x6670847, 0x6670894, 0x66708a9, 0x66708ad, 0x66708ee, 0x6670925,
//   0x6670973, 0x6670991, 0x66709b7 ... 0x6670a6c (alloc-return stubs),
//   0x6670a7a (bad_alloc), 0x6670a9a, 0x6670b02, 0x6670b6a, 0x6670bcd.

// --- Live state handed to the chunk step function ---------------------------
// The chunk is entered at the labels above and leaves only through
// nextRva/transfer (nextRva == 0 means `ret` at 0x667005b: return from the
// assembled function). RBX/R10/R11/R12/R13/R14/R15/RSI/RDI/XMM0/XMM6-8 are live;
// the frame bytes are the original [rbp+0x000..rbp+0x738) image.
struct ChunkState_666aca0_c07 {
    void* rax;                     // +0x000 live RAX
    void* rbx;                     // +0x008 live RBX (builder)
    void* r12;                     // +0x010 live R12 (frame context)
    void* r15;                     // +0x018 live R15 (description / visitor arg)
    void* rsi;                     // +0x020 live RSI
    void* rdi;                     // +0x028 live RDI
    std::uint64_t r13;             // +0x030 live R13
    std::uint64_t r14;             // +0x038 live R14 (record base)
    std::uint64_t r8;              // +0x040 live R8
    std::uint64_t r9;              // +0x048 live R9
    void* rdx;                     // +0x050 live RDX (0x67DAA20 argument)
    void* r10;                     // +0x058 live R10
    void* r11;                     // +0x060 live R11 (shared_ptr destination)
    std::uint64_t xmm0[2];         // +0x068 live XMM0 (lo, hi)
    std::uint64_t xmm6[2];         // +0x078 live XMM6 (lo, hi)
    std::uint64_t xmm7[2];         // +0x088 live XMM7 (lo, hi)
    std::uint64_t xmm8[2];         // +0x098 live XMM8 (lo, hi)
    std::uintptr_t nextRva;        // +0x0A8 target of the control transfer out of this chunk
    bool transfer;                 // +0x0B0 true when the chunk ends in a transfer out
    std::uint8_t cl;               // +0x0B1 live CL byte used at 0x66707b7
    std::uint8_t _padB2[6];        // +0x0B2
    void* rcx;                     // +0x0B8 live RCX (handler entry 0x6670b6a)
    alignas(16) std::uint8_t frame[kC07FrameBytes]; // +0x0C0 [rbp+0x000..rbp+0x738)
};

static_assert(offsetof(ChunkState_666aca0_c07, rax)      == 0x000, "c07 state rax");
static_assert(offsetof(ChunkState_666aca0_c07, rbx)      == 0x008, "c07 state rbx");
static_assert(offsetof(ChunkState_666aca0_c07, r12)      == 0x010, "c07 state r12");
static_assert(offsetof(ChunkState_666aca0_c07, r15)      == 0x018, "c07 state r15");
static_assert(offsetof(ChunkState_666aca0_c07, rsi)      == 0x020, "c07 state rsi");
static_assert(offsetof(ChunkState_666aca0_c07, rdi)      == 0x028, "c07 state rdi");
static_assert(offsetof(ChunkState_666aca0_c07, r13)      == 0x030, "c07 state r13");
static_assert(offsetof(ChunkState_666aca0_c07, r14)      == 0x038, "c07 state r14");
static_assert(offsetof(ChunkState_666aca0_c07, r8)       == 0x040, "c07 state r8");
static_assert(offsetof(ChunkState_666aca0_c07, r9)       == 0x048, "c07 state r9");
static_assert(offsetof(ChunkState_666aca0_c07, rdx)      == 0x050, "c07 state rdx");
static_assert(offsetof(ChunkState_666aca0_c07, r10)      == 0x058, "c07 state r10");
static_assert(offsetof(ChunkState_666aca0_c07, r11)      == 0x060, "c07 state r11");
static_assert(offsetof(ChunkState_666aca0_c07, xmm0)     == 0x068, "c07 state xmm0");
static_assert(offsetof(ChunkState_666aca0_c07, xmm6)     == 0x078, "c07 state xmm6");
static_assert(offsetof(ChunkState_666aca0_c07, xmm7)     == 0x088, "c07 state xmm7");
static_assert(offsetof(ChunkState_666aca0_c07, xmm8)     == 0x098, "c07 state xmm8");
static_assert(offsetof(ChunkState_666aca0_c07, nextRva)  == 0x0A8, "c07 state nextRva");
static_assert(offsetof(ChunkState_666aca0_c07, transfer) == 0x0B0, "c07 state transfer");
static_assert(offsetof(ChunkState_666aca0_c07, cl)       == 0x0B1, "c07 state cl");
static_assert(offsetof(ChunkState_666aca0_c07, rcx)      == 0x0B8, "c07 state rcx");
static_assert(offsetof(ChunkState_666aca0_c07, frame)    == 0x0C0, "c07 state frame");
static_assert(sizeof(ChunkState_666aca0_c07) == 0x800, "c07 state size");
static_assert(kC07FrameBytes == 0x738, "c07 frame size");
static_assert(kC07EntrySize == 0x10 && kC07EntrySize2 == 0x30, "c07 lookup strides");

// Chunk step function. Translates [0x6670032, 0x6670c35) instruction for instruction.
static inline void sub_666aca0_chunk_c07_step(ChunkState_666aca0_c07* state);

} } // namespace native::framebuilder
