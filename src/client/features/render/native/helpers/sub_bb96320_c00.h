// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbb96320..0xbb97a70
#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Chunk 1/19 of sub_bb96320 (0xbb96320, size 0x196ae), range
// 0xbb96320..0xbb97a70. See docs/functions/bb96320.md section
// "Chunk state" for the live state and the frame slots touched.

// ---------------------------------------------------------------------------
// rbp-relative frame window. rbp = rsp + 0x80 after `sub rsp,0xC78` at
// 0xbb9632c / `lea rbp,[rsp+0x80]` at 0xbb96333. The window starts at rbp;
// negative rbp offsets (rbp-0x38 .. rbp-0x01) are addressed as f[-0x38].
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct Sub_bb96320_c00_FrameWindow {
    std::uint8_t bytes[0xC78];
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c00_frame_size = 0xC78;

// Named frame offsets used by this chunk (all rbp-relative).
static constexpr std::ptrdiff_t kFrame_70     = 0x70;
static constexpr std::ptrdiff_t kFrame_78     = 0x78;
static constexpr std::ptrdiff_t kFrame_A0     = 0xA0;
static constexpr std::ptrdiff_t kFrame_158    = 0x158;
static constexpr std::ptrdiff_t kFrame_160    = 0x160;
static constexpr std::ptrdiff_t kFrame_1F0    = 0x1F0;
static constexpr std::ptrdiff_t kFrame_1F8    = 0x1F8;
static constexpr std::ptrdiff_t kFrame_200    = 0x200;
static constexpr std::ptrdiff_t kFrame_210    = 0x210;
static constexpr std::ptrdiff_t kFrame_218    = 0x218;
static constexpr std::ptrdiff_t kFrame_500    = 0x500;
static constexpr std::ptrdiff_t kFrame_508    = 0x508;
static constexpr std::ptrdiff_t kFrame_7E0    = 0x7E0;
static constexpr std::ptrdiff_t kFrame_B30    = 0xB30;
static constexpr std::ptrdiff_t kFrame_B80    = 0xB80;
static constexpr std::ptrdiff_t kFrame_B90    = 0xB90;
static constexpr std::ptrdiff_t kFrame_B98    = 0xB98;
static constexpr std::ptrdiff_t kFrame_BC8    = 0xBC8;
static constexpr std::ptrdiff_t kFrame_BD0    = 0xBD0;
static constexpr std::ptrdiff_t kFrame_BE0    = 0xBE0;
static constexpr std::ptrdiff_t kFrame_C60    = 0xC60;
static constexpr std::ptrdiff_t kFrame_C68    = 0xC68;
static constexpr std::ptrdiff_t kFrame_C70    = 0xC70;
static constexpr std::ptrdiff_t kFrame_C78    = 0xC78;

// ---------------------------------------------------------------------------
// Live state entering 0xbb96320 (the chunk starts at the function prologue).
// Registers are the x64 ABI entry arguments and the callee-saved registers
// the assembled function carries between chunk steps.
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct Sub_bb96320_c00_State {
    std::uint8_t* frame;      // +0x00: rbp frame base
    void* rcx;                // +0x08: arg1
    void* rdx;                // +0x10: arg2
    void* r8;                 // +0x18: arg3
    void* r9;                 // +0x20: arg4
    void* rbx;                // +0x28: live RBX
    void* rsi;                // +0x30: live RSI
    void* rdi;                // +0x38: live RDI
    void* r12;                // +0x40: live R12
    void* r13;                // +0x48: live R13
    void* r14;                // +0x50: live R14
    void* r15;                // +0x58: live R15
    void* stack_C78;          // +0x60: [rbp+0xC78] (caller stack argument)
    void* stack_20;           // +0x68: [rsp+0x20]
    void* stack_28;           // +0x70: [rsp+0x28]
    void* stack_30;           // +0x78: [rsp+0x30]
    void* stack_38;           // +0x80: [rsp+0x38]
    std::uint8_t xmm6[16];    // +0x88: saved xmm6
    std::uint8_t xmm7[16];    // +0x98: saved xmm7
};
#pragma pack(pop)

static constexpr std::size_t kSub_bb96320_c00_state_size = 0xA8;

static_assert(sizeof(Sub_bb96320_c00_FrameWindow) == kSub_bb96320_c00_frame_size,
              "sub_bb96320 c00 frame window covers the 0xC78-byte frame");
static_assert(sizeof(Sub_bb96320_c00_State) == kSub_bb96320_c00_state_size,
              "sub_bb96320 c00 state size");
static_assert(offsetof(Sub_bb96320_c00_State, frame) == 0x00,
              "sub_bb96320 c00 state frame");
static_assert(offsetof(Sub_bb96320_c00_State, stack_C78) == 0x60,
              "sub_bb96320 c00 state [rbp+0xC78]");
static_assert(offsetof(Sub_bb96320_c00_State, xmm7) == 0x98,
              "sub_bb96320 c00 state xmm7");

// Lift-set callees (docs/data/native_functions.tsv / native_boundary.tsv
// rows classified `lift`). They are lifted by their own units; forward
// declarations keep the ABI at the call sites.
extern "C" void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9,
                            void* s20, void* s28, void* s30);
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8);
extern "C" void sub_5669cf0(void* rcx, void* rdx, void* r8, void* r9, void* s20);
extern "C" void sub_5685ea0(void* rcx, void* rdx, void* r8, void* r9,
                            void* s20, std::uint8_t s28, void* s30, void* s38);
extern "C" void sub_568ad40(void* rcx, void* rdx);
extern "C" void sub_a78940(void* rcx, void* rdx, std::uint64_t r8, std::uint32_t r9d);
extern "C" void* sub_e93b480(void* rcx, void* rdx, std::uint32_t r8d);
extern "C" void* sub_56894c0(void* rcx, void* rdx);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);
extern "C" void sub_5689800(void* rcx, void* rdx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);

// Boundary callees (docs/data/native_boundary.tsv).
namespace boundary {
extern "C" void sub_9d6d0(void* rcx, std::size_t rdx);   // stl
extern "C" void sub_76a8a0(void* rcx, void* rdx);        // stl
extern "C" void sub_655cea0(void* rcx);                  // stl
extern "C" void sub_9bc830(std::size_t size);            // alloc (noreturn)
} // namespace boundary

// Game globals touched by the chunk are read through native::gameData<T>(rva)
// at each use site (Lift.h); nothing defines an extern for game data.

// Step function for chunk 1/19; the assembled sub_bb96320 calls it with the
// live state above.
void sub_bb96320_c00_step(Sub_bb96320_c00_State* state);

} // namespace native::helpers
