// CHUNK 0xbbac5ee..0xbbadde5
#pragma once


namespace native::helpers {

// Chunk 16/19 of sub_bb96320 (0xbb96320, size 0x196ae). Range
// [0xbbac5ee, 0xbbadde5): final pass state - element list iteration with
// predicate filtering, vector growth, string setup, and cleanup state.
//
// Live state entering 0xbbac5ee: the rbp frame base and the live RBX/RSI/RDI/
// R12/R13/R14/R15 registers. xmm6 and xmm7 are carried as double (low 64 bits).
#pragma pack(push, 1)
struct Sub_bb96320_c15_State {
    std::uint8_t* frame;   // +0x00: rbp frame base
    std::uint64_t rbx;     // +0x08: live RBX
    std::uint64_t rsi;     // +0x10: live RSI
    std::uint64_t rdi;     // +0x18: live RDI
    std::uint64_t r12;     // +0x20: live R12
    std::uint64_t r13;     // +0x28: live R13
    std::uint64_t r14;     // +0x30: live R14
    std::uint64_t r15;     // +0x38: live R15
    double xmm6;           // +0x40: xmm6 low 64 bits
    double xmm7;           // +0x48: xmm7 low 64 bits
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c15_frame = 0x00;
static constexpr std::size_t kSub_bb96320_c15_rbx   = 0x08;
static constexpr std::size_t kSub_bb96320_c15_rsi   = 0x10;
static constexpr std::size_t kSub_bb96320_c15_rdi   = 0x18;
static constexpr std::size_t kSub_bb96320_c15_r12   = 0x20;
static constexpr std::size_t kSub_bb96320_c15_r13   = 0x28;
static constexpr std::size_t kSub_bb96320_c15_r14   = 0x30;
static constexpr std::size_t kSub_bb96320_c15_r15   = 0x38;
static constexpr std::size_t kSub_bb96320_c15_xmm6  = 0x40;
static constexpr std::size_t kSub_bb96320_c15_xmm7  = 0x48;

static_assert(offsetof(Sub_bb96320_c15_State, frame) == kSub_bb96320_c15_frame,
              "sub_bb96320 c15 state frame offset");
static_assert(offsetof(Sub_bb96320_c15_State, rbx)   == kSub_bb96320_c15_rbx,
              "sub_bb96320 c15 state rbx offset");
static_assert(offsetof(Sub_bb96320_c15_State, rsi)   == kSub_bb96320_c15_rsi,
              "sub_bb96320 c15 state rsi offset");
static_assert(offsetof(Sub_bb96320_c15_State, rdi)   == kSub_bb96320_c15_rdi,
              "sub_bb96320 c15 state rdi offset");
static_assert(offsetof(Sub_bb96320_c15_State, r12)   == kSub_bb96320_c15_r12,
              "sub_bb96320 c15 state r12 offset");
static_assert(offsetof(Sub_bb96320_c15_State, r13)   == kSub_bb96320_c15_r13,
              "sub_bb96320 c15 state r13 offset");
static_assert(offsetof(Sub_bb96320_c15_State, r14)   == kSub_bb96320_c15_r14,
              "sub_bb96320 c15 state r14 offset");
static_assert(offsetof(Sub_bb96320_c15_State, r15)   == kSub_bb96320_c15_r15,
              "sub_bb96320 c15 state r15 offset");
static_assert(offsetof(Sub_bb96320_c15_State, xmm6)  == kSub_bb96320_c15_xmm6,
              "sub_bb96320 c15 state xmm6 offset");
static_assert(offsetof(Sub_bb96320_c15_State, xmm7)  == kSub_bb96320_c15_xmm7,
              "sub_bb96320 c15 state xmm7 offset");
static_assert(sizeof(Sub_bb96320_c15_State) == 0x50,
              "sub_bb96320 c15 state size");

// rbp-relative frame window for slots touched in this chunk.
#pragma pack(push, 1)
struct Sub_bb96320_c15_FrameWindow {
    std::uint8_t bytes[0xC78];
};
#pragma pack(pop)

static_assert(sizeof(Sub_bb96320_c15_FrameWindow) == 0xC78,
              "sub_bb96320 c15 frame window size");

// Forward declarations of callees in this chunk.
// Lift-set callees (call via native symbol):
extern "C" std::uint64_t sub_e93b480(std::uint64_t, std::uint64_t, std::uint32_t);
extern "C" void sub_a78940(std::uint64_t, std::uint64_t, std::uint64_t, int);
extern "C" void sub_eec6de0(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_5689800(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_76a8a0(std::uint64_t, std::uint64_t);
extern "C" void sub_655cea0(std::uint64_t);
extern "C" void sub_9d6d0(std::uint64_t, std::uint64_t);
extern "C" void sub_eec6ec0(std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_568b0d0(std::uint64_t, std::uint64_t, int);
extern "C" void sub_bbb4ab0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
extern "C" void sub_e935700();

// Boundary callees (docs/data/native_boundary.tsv):
namespace boundary {
extern "C" void sub_75720();                             // stl
extern "C" void sub_bbaf53c();                           // stl
extern "C" void sub_bbaf65b();                           // os/error
extern "C" void sub_bbaf765();                           // os/error
extern "C" void sub_bbaf77f();                           // os/error
extern "C" void sub_bbaf785();                           // os/error
extern "C" void sub_bbaf791();                           // os/error
extern "C" void sub_bbaf9af();                           // os/error
extern "C" void sub_bbaf9b5();                           // os/error
extern "C" void sub_bbaf541();                           // stl
extern "C" void sub_bbaf50d();                           // stl
}

// Indirect calls through data slot 0xF99FFA0 (vendor CFG thunk -> sub_eea6040).
// The real target is the function pointer loaded into RAX at each call site.
using AllocFn   = void* (*)(void* self, std::size_t size);
using PredFn    = bool (*)(void* self, void* arg);
using ReleaseFn = void (*)(void* self, bool destroy);
using DestroyFn = void (*)(void* self);

// Step function for chunk 16/19; called by the assembled sub_bb96320 with the
// live state above.
void sub_bb96320_c15_step(Sub_bb96320_c15_State* state);

} // namespace native::helpers
