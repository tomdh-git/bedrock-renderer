// Chunk header for sub_666aca0 chunk 0x666f327..0x6670032 (part 7/9).
// Unit U-EX4.666aca0.c06 -- sub_666aca0, 1.26.62.01, framebuilder.
// Static inline step function; live state in ChunkState_666aca0_c06, documented in
// docs/functions/0x666aca0.md section 'Chunk state (unit c06)'.
#pragma once

#include <cstddef>
#include <cstdint>

namespace native {

// Callees of this chunk. All are rows of docs/data/native_functions.tsv or
// docs/data/native_boundary.tsv (checked with Select-String over both tables); the
// ABI below is the one observed at the call sites in the chunk listing.
extern "C" void* sub_5aba5c0(void* p);                                      // 0x5aba5c0 lift (pass object)
extern "C" void  sub_e869ff0(void* dst, void* src);                         // 0xe869ff0 lift (copy ctor)
extern "C" void  sub_675f3b0(void* p);                                      // 0x675f3b0 lift
extern "C" void  sub_6760710(void* vec, void* end, void* value);            // 0x6760710 lift (0x88 grow)
extern "C" void  sub_6760a80(void* vec);                                    // 0x6760a80 lift (0x58 grow)
extern "C" void  sub_675fb30(void* dst, void* src);                         // 0x675fb30 lift
extern "C" void  sub_1ef6f90(void* vec, void* value);                       // 0x1ef6f90 stl (u16 grow)
extern "C" void* sub_9bc830(std::uint64_t size);                            // 0x9bc830 alloc
extern "C" void  sub_eec6de0(void* dst, void* src, std::uint64_t n);        // 0xeec6de0 lift (memmove)
extern "C" void  sub_eec6ec0(void* dst, void* src, std::uint64_t n);        // 0xeec6ec0 lift (memmove)
extern "C" void  sub_e935700(void* p, std::uint64_t size);                  // 0xe935700 lift (free)
extern "C" void  sub_5aba6d0(void* vec, void* end, void* value);            // 0x5aba6d0 stl (0xC8 grow)
extern "C" void  sub_66e5b10(void* p);                                      // 0x66e5b10 lift
extern "C" void  sub_76b30(void* a, void* b, void* c);                      // 0x76b30 lift
extern "C" void  sub_aa840(void* a, void* b, void* c);                      // 0xaa840 lift
extern "C" void  sub_66a02d0(void* out, void* key, void* map);              // 0x66a02d0 lift
extern "C" void  sub_67cfd80(void* a, void* b, void* c, void* d,
                             void* e, void* f);                            // 0x67cfd80 lift
extern "C" void  sub_9b250(void* p);                                        // 0x9b250 stl

} // namespace native

namespace native { namespace framebuilder {

// --- Layout constants (all [V] from the chunk listing 0x666f327..0x6670032) -------
static constexpr std::uintptr_t kC06FnRva        = 0x666aca0;   // function RVA (LIFT marker)
static constexpr std::uintptr_t kC06ChunkStart   = 0x666f327;   // chunk range start (inclusive)
static constexpr std::uintptr_t kC06ChunkEnd     = 0x6670032;   // chunk range end (exclusive)
static constexpr std::uintptr_t kC06FrameBytes   = 0x738;       // function frame (sub rsp,0x738)
static constexpr std::uintptr_t kC06RbpOff       = 0x80;        // rbp == frame + 0x80
static constexpr std::uintptr_t kC06Slot668      = 0x668;       // saved description (c05 wrote it)
static constexpr std::uintptr_t kC06Slot670      = 0x670;       // profiler cookie byte
static constexpr std::uintptr_t kC06Slot4F8      = 0x4F8;       // byte vector begin
static constexpr std::uintptr_t kC06Slot500      = 0x500;       // byte vector end
static constexpr std::uintptr_t kC06Slot508      = 0x508;       // byte vector capacity
static constexpr std::uintptr_t kC06Slot5C0      = 0x5C0;       // shared_ptr payload
static constexpr std::uintptr_t kC06Slot5C8      = 0x5C8;       // shared_ptr control block
static constexpr std::uintptr_t kC06Slot5E0      = 0x5E0;       // u32 result word
static constexpr std::uintptr_t kC06Slot5E8      = 0x5E8;       // hash map sentinel
static constexpr std::uintptr_t kC06Slot5F0      = 0x5F0;       // hash map element count
static constexpr std::uintptr_t kC06Slot5F8      = 0x5F8;       // hash map bucket array
static constexpr std::uintptr_t kC06Slot610      = 0x610;       // hash bucket mask
static constexpr std::uintptr_t kC06Slot630      = 0x630;       // key string_view {data,len}
static constexpr std::uintptr_t kC06Slot650      = 0x650;       // frame resources pointer
static constexpr std::uintptr_t kC06Slot658      = 0x658;       // node storage pointer
static constexpr std::uintptr_t kC06Slot660      = 0x660;       // saved key length
static constexpr std::uintptr_t kC06Slot750      = 0x750;       // vector (0x58 stride)
static constexpr std::uintptr_t kC06Slot758      = 0x758;       //   its end
static constexpr std::uintptr_t kC06Slot760      = 0x760;       //   its capacity
static constexpr std::uintptr_t kC06Slot768      = 0x768;       // vector (0x88 stride)
static constexpr std::uintptr_t kC06Slot770      = 0x770;       //   its end
static constexpr std::uintptr_t kC06Slot778      = 0x778;       //   its capacity
static constexpr std::uintptr_t kC06Slot8A0      = 0x8A0;       // vector (u16 stride)
static constexpr std::uintptr_t kC06Slot8A8      = 0x8A8;       //   its end
static constexpr std::uintptr_t kC06Slot8B0      = 0x8B0;       //   its capacity
static constexpr std::uintptr_t kC06Slot648      = 0x648;       // vector (8 byte stride)
static constexpr std::uintptr_t kC06DataProfiler = 0x1233E1B0;  // profiler singleton cell
static constexpr std::uintptr_t kC06DataAlloc    = 0x1233E1A8;  // allocator singleton cell
static constexpr std::uintptr_t kC06DataStrSize  = 0x129F9240;  // std::string size
static constexpr std::uintptr_t kC06DataStrData  = 0x129F9228;  // std::string buffer / SSO
static constexpr std::uintptr_t kC06DataStrLen   = 0x129F9238;  // std::string length
static constexpr std::uintptr_t kC06Data129CA5E0 = 0x129CA5E0;  // profiler TLS counter value
static constexpr std::uintptr_t kC06Data128767C8 = 0x128767C8;  // profiler TLS index
static constexpr std::uintptr_t kC06JmpTable     = 0xF2BF4C0;   // 4 x s32 variant table
static constexpr std::uintptr_t kC06IndirectSlot = 0xF99FFA0;   // jmp-rax thunk slot

// Entry points reachable from other chunks (all [V] from the whole-function listing;
// each is a jump target from outside this range):
//   0x666f327 (0x666f03a), 0x666f4d6 (0x666e2e1), 0x666f4d8 (0x666e2f2),
//   0x666f4ed (0x666d24f, 0x666e2cc), 0x666f4f3 (0x666d223),
//   0x666fb78 (0x666b0ae, 0x666b0dd, 0x666c868, 0x666d08a), 0x666fb88 (0x666c850, 0x666eec8),
//   0x666fbc0 (0x666e562, 0x666e582), 0x666fbc3 (0x666e590), 0x666fbca (0x666e47d, 0x666e50e),
//   0x666fc1b (0x666f2bd, 0x666f2d2), 0x666fc1e (0x666f2e6), 0x666fc25 (0x666f1d3, 0x666f264),
//   0x666fc88 (0x666e3d1, 0x666e3f8, 0x666f128, 0x666f148),
//   0x666fc9e (0x666db20), 0x666fd0a (0x66709d2), 0x666f8ef (0x6670a75),
//   0x666fe83 (0x66710b8, 0x66710f1), 0x6670021 (0x6670745, 0x667076c),
//   0x667002d (0x666e295, 0x666e2ba).
// Transfers out of this chunk (reported through nextRva):
//   0x6670032 (fall-through / shared_ptr releases), 0x66715F7, 0x66715FD, 0x66710A5,
//   0x667118C, 0x6670A6C, 0x6670A7A, 0x66707BD, 0x66707B7, 0x6670771, 0x6670781,
//   0x667005C, 0x6670071, 0x6670021.

// --- Live state handed to the chunk step function ---------------------------
// Same shape as ChunkState_666aca0_c07 (the chunk that follows), plus AL (live at
// entry 0x666f4d6) and RCX (live at entry 0x667002d). RBX/R12/R15 are live-in from
// the earlier chunks; RSI/RDI/R8/R9/RDX/R10/R11 are set here before use. The frame
// bytes are the original [rbp+0x000..rbp+0x738) image, so frame[0] == [rsp].
struct ChunkState_666aca0_c06 {
    void* rax;                     // +0x000 live RAX
    void* rbx;                     // +0x008 live RBX (builder)
    void* r12;                     // +0x010 live R12 (frame context)
    void* r15;                     // +0x018 live R15 (description / frame resources)
    void* rsi;                     // +0x020 live RSI
    void* rdi;                     // +0x028 live RDI (vector iterator copy source)
    std::uint64_t r13;             // +0x030 live R13
    std::uint64_t r14;             // +0x038 live R14
    std::uint64_t r8;              // +0x040 live R8
    std::uint64_t r9;              // +0x048 live R9
    void* rdx;                     // +0x050 live RDX
    void* r10;                     // +0x058 live R10
    void* r11;                     // +0x060 live R11
    std::uint64_t xmm0[2];         // +0x068 live XMM0 (not read by this chunk)
    std::uint64_t xmm6[2];         // +0x078 live XMM6 (callee-saved, not read here)
    std::uint64_t xmm7[2];         // +0x088 live XMM7 (callee-saved, not read here)
    std::uint64_t xmm8[2];         // +0x098 live XMM8 (callee-saved, not read here)
    std::uintptr_t nextRva;        // +0x0A8 target of the control transfer out of this chunk
    bool transfer;                 // +0x0B0 true when the chunk ends in a transfer out
    std::uint8_t cl;               // +0x0B1 live CL byte (mirrors c07)
    std::uint8_t al;               // +0x0B2 live AL byte (entry 0x666f4d6)
    std::uint8_t _padB3[5];        // +0x0B3
    void* rcx;                     // +0x0B8 live RCX (entry 0x667002d)
    alignas(16) std::uint8_t frame[kC06FrameBytes]; // +0x0C0 [rbp+0x000..rbp+0x738)
};

static_assert(offsetof(ChunkState_666aca0_c06, rax)      == 0x000, "c06 state rax");
static_assert(offsetof(ChunkState_666aca0_c06, rbx)      == 0x008, "c06 state rbx");
static_assert(offsetof(ChunkState_666aca0_c06, r12)      == 0x010, "c06 state r12");
static_assert(offsetof(ChunkState_666aca0_c06, r15)      == 0x018, "c06 state r15");
static_assert(offsetof(ChunkState_666aca0_c06, rsi)      == 0x020, "c06 state rsi");
static_assert(offsetof(ChunkState_666aca0_c06, rdi)      == 0x028, "c06 state rdi");
static_assert(offsetof(ChunkState_666aca0_c06, r13)      == 0x030, "c06 state r13");
static_assert(offsetof(ChunkState_666aca0_c06, r14)      == 0x038, "c06 state r14");
static_assert(offsetof(ChunkState_666aca0_c06, r8)       == 0x040, "c06 state r8");
static_assert(offsetof(ChunkState_666aca0_c06, r9)       == 0x048, "c06 state r9");
static_assert(offsetof(ChunkState_666aca0_c06, rdx)      == 0x050, "c06 state rdx");
static_assert(offsetof(ChunkState_666aca0_c06, r10)      == 0x058, "c06 state r10");
static_assert(offsetof(ChunkState_666aca0_c06, r11)      == 0x060, "c06 state r11");
static_assert(offsetof(ChunkState_666aca0_c06, xmm0)     == 0x068, "c06 state xmm0");
static_assert(offsetof(ChunkState_666aca0_c06, xmm6)     == 0x078, "c06 state xmm6");
static_assert(offsetof(ChunkState_666aca0_c06, xmm7)     == 0x088, "c06 state xmm7");
static_assert(offsetof(ChunkState_666aca0_c06, xmm8)     == 0x098, "c06 state xmm8");
static_assert(offsetof(ChunkState_666aca0_c06, nextRva)  == 0x0A8, "c06 state nextRva");
static_assert(offsetof(ChunkState_666aca0_c06, transfer) == 0x0B0, "c06 state transfer");
static_assert(offsetof(ChunkState_666aca0_c06, cl)       == 0x0B1, "c06 state cl");
static_assert(offsetof(ChunkState_666aca0_c06, al)       == 0x0B2, "c06 state al");
static_assert(offsetof(ChunkState_666aca0_c06, rcx)      == 0x0B8, "c06 state rcx");
static_assert(offsetof(ChunkState_666aca0_c06, frame)    == 0x0C0, "c06 state frame");
static_assert(sizeof(ChunkState_666aca0_c06) == 0x800, "c06 state size");
static_assert(kC06FrameBytes == 0x738, "c06 frame size");
static_assert(kC06Slot4F8 == 0x4F8 && kC06Slot770 == 0x770 && kC06Slot8A0 == 0x8A0,
              "c06 pass-object slot layout");

// Chunk step function. Translates [0x666f327, 0x6670032) instruction for instruction.
static inline void sub_666aca0_chunk_c06_step(ChunkState_666aca0_c06* state);

} } // namespace native::framebuilder
