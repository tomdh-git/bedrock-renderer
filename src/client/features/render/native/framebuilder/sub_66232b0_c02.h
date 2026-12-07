#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0), chunk 3/10: 0x66262b0..0x6627ab0 (0x1800 bytes).
// Live-in at 0x66262b0: rbp = frame base (rsp = rbp-0x80), callee-saved {rbx,rsi,rdi,r12,r13,r14,r15} preserved,
//   xmm6-xmm9 saved at [rbp+0x19E0..0x1A10], r12 holds a context pointer.
// This chunk sets up 8 deferred-transaction containers (vector<shared_ptr-like, 0x10> each with a name string),
//   then processes each container: calls 0x12893D0, iterates elements releasing via [0xF99FFA0]+8 or +0/edx=1,
//   frees buffers via 0xE935700, then runs a second pass over 8 more containers, finally processes
//   r12+0x18 calling 0x67594C0/0x6759EA0/0x67BF2C0.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x66262b0..0x6627ab0.
// Deferred-transaction container slots (8 containers, each: begin, end, capacity, name string):
constexpr uintptr_t kTxn0_begin = 0x11D0; constexpr uintptr_t kTxn0_end = 0x11D8; constexpr uintptr_t kTxn0_cap = 0x11E0; constexpr uintptr_t kTxn0_name = 0x11E8;
constexpr uintptr_t kTxn1_begin = 0x1420; constexpr uintptr_t kTxn1_end = 0x1428; constexpr uintptr_t kTxn1_cap = 0x1430; constexpr uintptr_t kTxn1_name = 0x1438;
constexpr uintptr_t kTxn2_begin = 0x15B0; constexpr uintptr_t kTxn2_end = 0x15B8; constexpr uintptr_t kTxn2_cap = 0x15C0; constexpr uintptr_t kTxn2_name = 0x15C8;
constexpr uintptr_t kTxn3_begin = 0x16E0; constexpr uintptr_t kTxn3_end = 0x16E8; constexpr uintptr_t kTxn3_cap = 0x16F0; constexpr uintptr_t kTxn3_name = 0x16F8;
constexpr uintptr_t kTxn4_begin = 0x1710; constexpr uintptr_t kTxn4_end = 0x1718; constexpr uintptr_t kTxn4_cap = 0x1720; constexpr uintptr_t kTxn4_name = 0x1728;
constexpr uintptr_t kTxn5_begin = 0x17A0; constexpr uintptr_t kTxn5_end = 0x17A8; constexpr uintptr_t kTxn5_cap = 0x17B0; constexpr uintptr_t kTxn5_name = 0x17B8;
constexpr uintptr_t kTxn6_begin = 0x1800; constexpr uintptr_t kTxn6_end = 0x1808; constexpr uintptr_t kTxn6_cap = 0x1810; constexpr uintptr_t kTxn6_name = 0x1818;
constexpr uintptr_t kTxn7_begin = 0x1840; constexpr uintptr_t kTxn7_end = 0x1848; constexpr uintptr_t kTxn7_cap = 0x1850; constexpr uintptr_t kTxn7_name = 0x1858;
// Second-pass container slots (8 containers, each: begin, end, capacity):
constexpr uintptr_t kTxn2_0_begin = 0x16E0; constexpr uintptr_t kTxn2_0_end = 0x16E8; constexpr uintptr_t kTxn2_0_cap = 0x16F0;
constexpr uintptr_t kTxn2_1_begin = 0x1710; constexpr uintptr_t kTxn2_1_end = 0x1718; constexpr uintptr_t kTxn2_1_cap = 0x1720;
constexpr uintptr_t kTxn2_2_begin = 0x17A0; constexpr uintptr_t kTxn2_2_end = 0x17A8; constexpr uintptr_t kTxn2_2_cap = 0x17B0;
constexpr uintptr_t kTxn2_3_begin = 0x1800; constexpr uintptr_t kTxn2_3_end = 0x1808; constexpr uintptr_t kTxn2_3_cap = 0x1810;
constexpr uintptr_t kTxn2_4_begin = 0x1840; constexpr uintptr_t kTxn2_4_end = 0x1848; constexpr uintptr_t kTxn2_4_cap = 0x1850;
constexpr uintptr_t kTxn2_5_begin = 0x1880; constexpr uintptr_t kTxn2_5_end = 0x1888; constexpr uintptr_t kTxn2_5_cap = 0x1890;
constexpr uintptr_t kTxn2_6_begin = 0x17A0; constexpr uintptr_t kTxn2_6_end = 0x17A8; constexpr uintptr_t kTxn2_6_cap = 0x17B0; // reused
constexpr uintptr_t kTxn2_7_begin = 0x15B0; constexpr uintptr_t kTxn2_7_end = 0x15B8; constexpr uintptr_t kTxn2_7_cap = 0x15C0; // reused
// r12/r13 loop vector at [rbp+0x18E0..0x18F0]:
constexpr uintptr_t kLoopVec_begin = 0x18E0; constexpr uintptr_t kLoopVec_end = 0x18E8; constexpr uintptr_t kLoopVec_cap = 0x18F0;
// Scratch / temporaries:
constexpr uintptr_t kScratch170 = 0x170;   // 16-byte zero scratch, then 3 floats, then loop counter
constexpr uintptr_t kScratch178 = 0x178;   // saved vector begin / element pointer
constexpr uintptr_t kScratch180 = 0x180;   // saved vector end
constexpr uintptr_t kScratch188 = 0x188;   // saved vector capacity
constexpr uintptr_t kScratch1988 = 0x1988; // temporary pointer for 0x12893D0 result
constexpr uintptr_t kSlot1928 = 0x1928; constexpr uintptr_t kSlot1930 = 0x1930; constexpr uintptr_t kSlot1940 = 0x1940;
constexpr uintptr_t kSlot1948 = 0x1948; constexpr uintptr_t kSlot1950 = 0x1950; constexpr uintptr_t kSlot1970 = 0x1970;
constexpr uintptr_t kSlot1978 = 0x1978; constexpr uintptr_t kSlot1980 = 0x1980; constexpr uintptr_t kSlot1990 = 0x1990;
constexpr uintptr_t kSlot1998 = 0x1998; constexpr uintptr_t kSlot19A0 = 0x19A0; constexpr uintptr_t kSlot19A8 = 0x19A8;
constexpr uintptr_t kSlot19B8 = 0x19B8; constexpr uintptr_t kSlot19C0 = 0x19C0; constexpr uintptr_t kSlot19C8 = 0x19C8;
constexpr uintptr_t kSlot19D0 = 0x19D0; // this (BgfxFrameBuilder*)
// String pointers (from .rdata, written to frame slots):
constexpr uintptr_t kStr_AccelStruct = 0xF54E8CD; // "Deferred Acceleration Structure Transactions"
constexpr uintptr_t kStr_DragonImage = 0xF54E8FA; // "Deferred Dragon Image Transactions"
constexpr uintptr_t kStr_DragonMat   = 0xF54E864; // "Deferred Dragon Material Transactions"
constexpr uintptr_t kStr_DragonTex   = 0xF54E88A; // "Deferred Dragon Texture Transactions"
constexpr uintptr_t kStr_DragonSB    = 0xF54E847; // "Deferred Dragon ShaderBuffer Transactions"
constexpr uintptr_t kStr_DragonIB    = 0xF54E81D; // "Deferred Dragon IndexBuffer Transactions"
constexpr uintptr_t kStr_DragonVB    = 0xF54E7F4; // "Deferred Dragon VertexBuffer Transactions"
constexpr uintptr_t kStr_Texture     = 0xF54E7CA; // "Deferred Texture Transactions"
constexpr uintptr_t kStr_Buffer      = 0xF54E8AF; // "Deferred Buffer Transactions"

// Vector element size and data pointers:
constexpr uintptr_t kVecElemSize = 0x10; // {pointer, control_block}
constexpr uintptr_t kData_1233E1A8 = 0x1233E1A8; // allocator global
constexpr uintptr_t kCfgGuard = 0xF99FFA0;       // CFG guard slot

// Live state of chunk 3, passed in and out of the step function.
// Callee-saved registers plus r12 (context), xmm6 (zero vector).
struct alignas(16) ChunkState_66232b0_c02 {
    uintptr_t rbp;    // +0x00  frame base (rsp = rbp - 0x80)
    uintptr_t rbx;    // +0x08
    uintptr_t rsi;    // +0x10
    uintptr_t rdi;    // +0x18
    uintptr_t r12;    // +0x20  context pointer (used at entry: lea rdx,[r12+0x1198])
    uintptr_t r13;    // +0x28
    uintptr_t r14;    // +0x30
    uintptr_t r15;    // +0x38
    // xmm6-xmm9 are saved in the frame at [rbp+0x19E0..0x1A10]; not passed in struct (read from frame when needed)
};

// 0x40 = 64 bytes = 8 registers * 8
static_assert(sizeof(ChunkState_66232b0_c02) == 0x40, "ChunkState_66232b0_c02 size mismatch");
static_assert(offsetof(ChunkState_66232b0_c02, r12) == 0x20, "ChunkState_66232b0_c02 r12 offset");
static_assert(offsetof(ChunkState_66232b0_c02, r15) == 0x38, "ChunkState_66232b0_c02 r15 offset");

// Step function for chunk 3 (0x66262b0..0x6627ab0). Returns the next address to execute
// (an address outside the chunk, or 0x6627AB0 for fallthrough to next chunk).
static inline uintptr_t sub_66232b0_c02_step(ChunkState_66232b0_c02& s);

// Lift-set callees forward-declared with their native symbols.
void sub_67591e0(void* rdx, void* r8);                                 // 0x67591E0
void sub_12893d0(void* rcx, void* rdx);                                // 0x12893D0
void sub_42a4c0(void* rcx, void* rdx, void* r8);                       // 0x42A4C0 (boundary)
void sub_67594c0(void* rcx, void* rdx);                                // 0x67594C0
void sub_6759ea0(void* rcx, void* rdx);                                // 0x6759EA0
void sub_67bf2c0(void* rcx, void* rdx);                                // 0x67BF2C0
void sub_e935700(void* rcx);                                           // 0xE935700 (lift, operator delete)

// Indirect call through [0xF99FFA0] (CFG guard): the real target is the function pointer in RAX.
using cfg_guard_fn = void (*)(void* rcx, void* rdx, void* r8, void* r9);
// Same guard where the target returns a pointer in RAX (allocator vtable entry).
using cfg_ret_fn = uintptr_t (*)(void* rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// Boundary callee (docs/data/native_boundary.tsv: 0x42a4c0, 0x9bc830, 0xe935740 etc.)
// 0x42A4C0 is called directly (not through guard).
extern const Boundary<void, void*, void*, void*> boundary_42a4c0;

} // namespace framebuilder
} // namespace native
