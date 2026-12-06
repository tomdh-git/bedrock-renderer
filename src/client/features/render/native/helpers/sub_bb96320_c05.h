// CHUNK 0xbb9d7e4..0xbb9ef92
#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Chunk 6/19 of sub_bb96320 (0xbb96320, size 0x196ae). See the
// docs/functions/bb96320.md section "Chunk state" for the live state.
//
// Live state entering 0xbb9d7e4: the rbp frame base, the [rsp+0x20] scratch
// slot, and the live RBX/RSI/RDI/R12/R13/R14/R15 registers. XMM6 is the zero
// vector spilled by the prologue. XMM7 is the saved non-volatile register.
#pragma pack(push, 1)
struct Sub_bb96320_c05_State {
    std::uint8_t* frame;    // +0x00: rbp frame base
    std::uint64_t stack_20; // +0x08: [rsp+0x20] scratch slot
    std::uint64_t rbx;      // +0x10: live RBX (arg2)
    std::uint64_t rsi;      // +0x18: live RSI (arg4, repointed at [rbp+0x9F8])
    std::uint64_t rdi;      // +0x20: live RDI (arg3)
    std::uint64_t r12;      // +0x28: live R12
    std::uint64_t r13;      // +0x30: live R13
    std::uint64_t r14;      // +0x38: live R14
    std::uint64_t r15;      // +0x40: live R15
    std::uint8_t xmm6[16];  // +0x48: zero vector (prologue spill)
    std::uint8_t xmm7[16];  // +0x58: saved non-volatile register
};
#pragma pack(pop)

// rbp-relative frame window for chunk 6. The chunk addresses the frame with
// raw byte offsets because several 16-byte vector copies overlap string
// headers and neighbouring fields.
#pragma pack(push, 1)
struct Sub_bb96320_c05_FrameWindow {
    std::uint8_t bytes[0xC78];
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c05_frame    = 0x00;
static constexpr std::size_t kSub_bb96320_c05_stack_20 = 0x08;
static constexpr std::size_t kSub_bb96320_c05_rbx      = 0x10;
static constexpr std::size_t kSub_bb96320_c05_rsi      = 0x18;
static constexpr std::size_t kSub_bb96320_c05_rdi      = 0x20;
static constexpr std::size_t kSub_bb96320_c05_r12      = 0x28;
static constexpr std::size_t kSub_bb96320_c05_r13      = 0x30;
static constexpr std::size_t kSub_bb96320_c05_r14      = 0x38;
static constexpr std::size_t kSub_bb96320_c05_r15      = 0x40;
static constexpr std::size_t kSub_bb96320_c05_xmm6     = 0x48;
static constexpr std::size_t kSub_bb96320_c05_xmm7     = 0x58;
static constexpr std::size_t kSub_bb96320_c05_frame_bytes = 0xC78;

static_assert(offsetof(Sub_bb96320_c05_State, frame)    == kSub_bb96320_c05_frame,
              "sub_bb96320 c05 state frame offset");
static_assert(offsetof(Sub_bb96320_c05_State, stack_20) == kSub_bb96320_c05_stack_20,
              "sub_bb96320 c05 state stack_20 offset");
static_assert(offsetof(Sub_bb96320_c05_State, rbx)      == kSub_bb96320_c05_rbx,
              "sub_bb96320 c05 state rbx offset");
static_assert(offsetof(Sub_bb96320_c05_State, rsi)      == kSub_bb96320_c05_rsi,
              "sub_bb96320 c05 state rsi offset");
static_assert(offsetof(Sub_bb96320_c05_State, rdi)      == kSub_bb96320_c05_rdi,
              "sub_bb96320 c05 state rdi offset");
static_assert(offsetof(Sub_bb96320_c05_State, r12)      == kSub_bb96320_c05_r12,
              "sub_bb96320 c05 state r12 offset");
static_assert(offsetof(Sub_bb96320_c05_State, r13)      == kSub_bb96320_c05_r13,
              "sub_bb96320 c05 state r13 offset");
static_assert(offsetof(Sub_bb96320_c05_State, r14)      == kSub_bb96320_c05_r14,
              "sub_bb96320 c05 state r14 offset");
static_assert(offsetof(Sub_bb96320_c05_State, r15)      == kSub_bb96320_c05_r15,
              "sub_bb96320 c05 state r15 offset");
static_assert(offsetof(Sub_bb96320_c05_State, xmm6)     == kSub_bb96320_c05_xmm6,
              "sub_bb96320 c05 state xmm6 offset");
static_assert(offsetof(Sub_bb96320_c05_State, xmm7)     == kSub_bb96320_c05_xmm7,
              "sub_bb96320 c05 state xmm7 offset");
static_assert(sizeof(Sub_bb96320_c05_State) == 0x68,
              "sub_bb96320 c05 state size");
static_assert(sizeof(Sub_bb96320_c05_FrameWindow) == kSub_bb96320_c05_frame_bytes,
              "sub_bb96320 c05 frame window size");

// Lift-set callees (docs/data/native_functions.tsv), native symbols.
void sub_eec6de0(void* dst, const void* src, std::uint64_t size);
void sub_eec6ec0(void* dst, const void* src, std::uint64_t size);
void sub_e935700(void* ptr, std::uint64_t size);
void sub_568b0d0(void* a0, void* a1, std::uint64_t a2);
void sub_5696540(void* a0, void* a1, void* a2, void* a3, void* a4);
void sub_a78940(void* a0, void* a1, std::uint64_t a2, std::uint64_t a3);

// Boundary callees (docs/data/native_boundary.tsv).
// 0x9d6d0 stl: string grow/copy helper; 0x76a8a0 stl string copy;
// 0x655cea0 stl string dtor; 0x9bc830 alloc: allocation-failure throw.
void sub_9d6d0(void* dst, std::uint64_t size, std::uint64_t unused_r8,
               const void* src);
void sub_76a8a0(void* dst, const void* src);
void sub_655cea0(void* obj);
[[noreturn]] void sub_9bc830(std::uint64_t size);

// Step function for chunk 6/19; called by the assembled sub_bb96320 with the
// live state above.
void sub_bb96320_c05_step(Sub_bb96320_c05_State* state);

} // namespace native::helpers