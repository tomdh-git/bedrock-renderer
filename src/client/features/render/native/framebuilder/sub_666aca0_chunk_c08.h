#pragma once
#include <cstddef>
#include <cstdint>

namespace native {

// Callees of chunk 0x6670c35..0x667191c. Boundary rows (stl/alloc/os/crt) and
// lift-set callees are forward-declared here with the ABI observed at each call
// site. Every call target in the range is documented in
// docs/data/native_boundary.tsv or the function's callee list, so there are no
// UNRESOLVED calls in this chunk.
extern "C" void  sub_1166e0(void* rcx, void* rdx, void* r8);              // 0x1166e0 crt  (entry: rcx=builder, rdx=frame_ctx, r8=variant)
extern "C" void  sub_1a2800(void* rcx, void* rdx, void* r8);              // 0x1a2800 crt
extern "C" void  sub_75740(void* rcx, void* rdx);                         // 0x75740 stl
extern "C" void  sub_75720();                                             // 0x75720 stl
extern "C" void  sub_75b60();                                             // 0x75b60 stl (dead block 0x667118c)
extern "C" void  sub_79580(void* rcx, const char* rdx);                   // 0x79580 stl (material resolve by name)
extern "C" void* sub_9bc830(std::uint64_t size);                          // 0x9bc830 alloc
extern "C" void  sub_e935740(void* p);                                    // 0xe935740 os (shared_ptr release / ctor)
extern "C" void  sub_e938cb0(void* p);                                    // 0xe938cb0 os (profiler slot acquire)
extern "C" void  sub_e938d70(void* p);                                    // 0xe938d70 os (profiler slot release)
extern "C" void  sub_eec5850(void* rcx);                                  // 0xeec5850 lift ("unordered_map/set too long")
extern "C" void  sub_567db00(void* p);                                    // 0x567db00 lift
extern "C" void  sub_73150(void* p);                                      // 0x73150 stl (string buffer release)

} // namespace native

namespace native { namespace framebuilder {

// --- Layout constants (all [V] from rdis dis 0x6670c35) ----------------------
static constexpr std::uintptr_t kC08FnRva        = 0x666aca0;  // function RVA (LIFT marker)
static constexpr std::uintptr_t kC08ChunkStart   = 0x6670c35;  // chunk range start (inclusive)
static constexpr std::uintptr_t kC08ChunkEnd     = 0x667191c;  // chunk range end (exclusive)
static constexpr std::uintptr_t kC08FrameBytes   = 0x738;      // function frame size (sub rsp,0x738)

// Frame slots used by this chunk [rbp+0x..]
static constexpr std::uintptr_t kC08Slot3F0      = 0x3F0;      // [rbp+0x3F0] char* buffer / string record
static constexpr std::uintptr_t kC08Slot400      = 0x400;      // [rbp+0x400] size u64
static constexpr std::uintptr_t kC08Slot408      = 0x408;      // [rbp+0x408] capacity u64
static constexpr std::uintptr_t kC08Slot648      = 0x648;      // [rbp+0x648] element count
static constexpr std::uintptr_t kC08Slot650      = 0x650;      // [rbp+0x650] reserved value

// FNV-1a 64-bit parameters used by the per-key hash loops
static constexpr std::uint64_t kC08FnvBasis      = 0xCBF29CE484222325ull;
static constexpr std::uint64_t kC08FnvPrime      = 0x100000001B3ull;

// Game data slots (profiler / hash storage)
static constexpr std::uintptr_t kC08Data129CA5E0 = 0x129CA5E0;
static constexpr std::uintptr_t kC08Data129CA568 = 0x129CA568;
static constexpr std::uintptr_t kC08Data567DBA0  = 0x567DBA0;
static constexpr std::uintptr_t kC08Data129F9248 = 0x129F9248;
static constexpr std::uintptr_t kC08Data129F9228 = 0x129F9228;
static constexpr std::uintptr_t kC08Data129FA0F0 = 0x129FA0F0;
static constexpr std::uintptr_t kC08Data129FA100 = 0x129FA100;
static constexpr std::uintptr_t kC08Data129FA150 = 0x129FA150;
static constexpr std::uintptr_t kC08Data129FA160 = 0x129FA160;
static constexpr std::uintptr_t kC08Data129FA170 = 0x129FA170;
static constexpr std::uintptr_t kC08Data129F9270 = 0x129F9270;
static constexpr std::uintptr_t kC08Data129F9250 = 0x129F9250;
static constexpr std::uintptr_t kC08Data129FA128 = 0x129FA128;
static constexpr std::uintptr_t kC08Data129F9280 = 0x129F9280;
static constexpr std::uintptr_t kC08Data129F9290 = 0x129F9290;
static constexpr std::uintptr_t kC08Data129F92A0 = 0x129F92A0;
static constexpr std::uintptr_t kC08Data129FA0E8 = 0x129FA0E8;
static constexpr std::uintptr_t kC08Data129FA0F8 = 0x129FA0F8;
static constexpr std::uintptr_t kC08Data129FA148 = 0x129FA148;
static constexpr std::uintptr_t kC08Data129FA158 = 0x129FA158;
static constexpr std::uintptr_t kC08Data129FA168 = 0x129FA168;
static constexpr std::uintptr_t kC08Data129FA120 = 0x129FA120;
static constexpr std::uintptr_t kC08Data129F9298 = 0x129F9298;
static constexpr std::uintptr_t kC08Data129F9278 = 0x129F9278;
static constexpr std::uintptr_t kC08Data129F9288 = 0x129F9288;

// String constants (RVAs into .rdata of 1.26.62.01)
static constexpr std::uintptr_t kC08StrF540FFD = 0xF540FFD;  // "FullscreenEffect"
static constexpr std::uintptr_t kC08StrF5C6B83 = 0xF5C6B83;  // "BlitTexture"
static constexpr std::uintptr_t kC08StrF5A0883 = 0xF5A0883;  // "VBlendControl"
static constexpr std::uintptr_t kC08StrF5C6BAE = 0xF5C6BAE;  // "MatTexture"
static constexpr std::uintptr_t kC08StrF563982 = 0xF563982;  // "TintColor"
static constexpr std::uintptr_t kC08StrF516F7D = 0xF516F7D;  // "TextureOpacity"
static constexpr std::uintptr_t kC08StrF7CA278 = 0xF7CA278;  // "SingleBlockForwardPBR"
static constexpr std::uintptr_t kC08StrF56398C = 0xF56398C;  // "CurrentColor"
static constexpr std::uintptr_t kC08StrF5B2BCD = 0xF5B2BCD;  // "unordered_map/set too long"
static constexpr std::uintptr_t kC08StrF60CFF6 = 0xF60CFF6;  // "PBRData"

// Entry points reachable from outside this chunk (all [V] rdis dis):
//   0x6670c35  (from c00: tag>8 / late error handler)
//   0x667110f  (from c07 profiler gate taken)
//   0x6670fe4  (fall-through into the "too long" handler block)
//   0x66710f6  ("too long" block: double call 0x75740 + error string)
//   0x66715f7  (call 0x1A2800 then 0x75740 then "PBRData" path)
// Internal labels (loc_*) are also exposed as switch cases so the dispatcher
// can re-enter at any point within the chunk.

// --- Live state handed to the chunk step function ----------------------------
// The chunk is entered from outside (callee-saved regs live) and leaves only
// through nextRva/transfer. nextRva == 0 means `ret` from the assembled
// function; this chunk itself is noreturn at 0x667191b (int3 trap).
struct ChunkState_666aca0_c08 {
    std::uint64_t rax;                     // +0x000 live RAX
    std::uint64_t rcx;                     // +0x008 live RCX (builder / scratch)
    std::uint64_t rdx;                     // +0x010 live RDX (frame context / length)
    std::uint64_t r8;                      // +0x018 live R8 (variant / hash offset)
    std::uint64_t r9;                      // +0x020 live R9 (hash / prime)
    std::uint64_t r10;                     // +0x028 live R10 (hash temp)
    std::uint64_t r12;                     // +0x030 live R12
    std::uint64_t r13;                     // +0x038 live R13 (buffer base)
    std::uint64_t r14;                     // +0x040 live R14
    std::uint64_t r15;                     // +0x048 live R15
    void* rsi;                             // +0x050 live RSI (string pointer)
    void* rdi;                             // +0x058 live RDI
    void* rbp;                             // +0x060 live RBP (frame base)
    std::uintptr_t nextRva;                // +0x068 target of the control transfer out of this chunk
    bool transfer;                         // +0x070 true when the chunk ends in a transfer out
    std::uint8_t _pad071[7];               // +0x071
    std::uint8_t frame[kC08FrameBytes];    // +0x078 [rbp+0x000..rbp+0x738)
};

static_assert(offsetof(ChunkState_666aca0_c08, rax)      == 0x000, "c08 state rax");
static_assert(offsetof(ChunkState_666aca0_c08, rcx)      == 0x008, "c08 state rcx");
static_assert(offsetof(ChunkState_666aca0_c08, rdx)      == 0x010, "c08 state rdx");
static_assert(offsetof(ChunkState_666aca0_c08, r8)       == 0x018, "c08 state r8");
static_assert(offsetof(ChunkState_666aca0_c08, r9)       == 0x020, "c08 state r9");
static_assert(offsetof(ChunkState_666aca0_c08, r10)      == 0x028, "c08 state r10");
static_assert(offsetof(ChunkState_666aca0_c08, r12)      == 0x030, "c08 state r12");
static_assert(offsetof(ChunkState_666aca0_c08, r13)      == 0x038, "c08 state r13");
static_assert(offsetof(ChunkState_666aca0_c08, r14)      == 0x040, "c08 state r14");
static_assert(offsetof(ChunkState_666aca0_c08, r15)      == 0x048, "c08 state r15");
static_assert(offsetof(ChunkState_666aca0_c08, rsi)      == 0x050, "c08 state rsi");
static_assert(offsetof(ChunkState_666aca0_c08, rdi)      == 0x058, "c08 state rdi");
static_assert(offsetof(ChunkState_666aca0_c08, rbp)      == 0x060, "c08 state rbp");
static_assert(offsetof(ChunkState_666aca0_c08, nextRva)  == 0x068, "c08 state nextRva");
static_assert(offsetof(ChunkState_666aca0_c08, transfer) == 0x070, "c08 state transfer");
static_assert(offsetof(ChunkState_666aca0_c08, frame)    == 0x078, "c08 state frame");
static_assert(sizeof(ChunkState_666aca0_c08) == 0x7B0, "c08 state size");
static_assert(kC08FrameBytes == 0x738, "c08 frame size");

// Chunk step function. Translates [0x6670c35, 0x667191c) instruction for instruction.
static inline void sub_666aca0_chunk_c08_step(ChunkState_666aca0_c08* state);

} } // namespace native::framebuilder
