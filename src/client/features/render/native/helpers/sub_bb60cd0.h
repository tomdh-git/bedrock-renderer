#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Whole-function lift of sub_bb60cd0 (0xbb60cd0, size 0x359d).
// x64 ABI: rcx=a1, rdx=a2, r8=a3, r9=a4, stack args a5..a10 at
// entry rsp+0x28.. (rbp+0xC20..0xC48 with rbp = entry_rsp - 0xBF8).
// Returns rax from the single epilogue at 0xbb6117e.
void* sub_bb60cd0(void* a1, void* a2, void* a3, void* a4, void* a5,
                  void* a6, void* a7, void* a8, void* a9, void* a10);

using AllocFn = void*(void* this_ptr, void* arg);

// Function-pointer types resolved once from the image (chunk 3 exit paths).
using SubE935700Fn = void(void* a1, uint64_t a2, void* a3, void* a4);
using Sub655CEA0Fn = void(void* a1);
using Sub9BC830Fn = void*(uint64_t a1);
using Sub78ED0Fn = void(void);
using Sub75720Fn = void(void);
using Sub75B60Fn = void(void);
using Sub56A01F0Fn = void(void* a1, void* a2, uint64_t a3);
using ErrorHandlerFn = void(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);

// Packed live-state carried across the joined chunk bodies.
// frame[i] maps [rbp + i - 0x80]; frame[0] is rsp after the prologue sub.
#pragma pack(push, 1)
struct Sub_bb60cd0State {
    uintptr_t rcx;
    uintptr_t rdx;
    uintptr_t r8;
    uintptr_t r9;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint64_t rsp;
    uint8_t xmm6[16];
    uint8_t frame[0xD00];
};
#pragma pack(pop)

static_assert(offsetof(Sub_bb60cd0State, rcx) == 0x00);
static_assert(offsetof(Sub_bb60cd0State, rbx) == 0x20);
static_assert(offsetof(Sub_bb60cd0State, xmm6) == 0x68);
static_assert(offsetof(Sub_bb60cd0State, frame) == 0x78);
static_assert(sizeof(Sub_bb60cd0State) == 0x78 + 0xD00);

// Direct callees (declared with the chunk bodies' calling shape).
void sub_5697CC0(void* a1, void* a2, void* a3, void* a4);
void sub_E935700(void* a1, void* a2, void* a3, void* a4);
void sub_BB66E20(void* a1, void* a2, void* a3, void* a4);
void sub_9D6D0(void* a1, void* a2, void* a3, void* a4);
void sub_5669AE0(void* a1, void* a2, void* a3, void* a4);
void sub_5667E70(void* a1, void* a2, void* a3, void* a4);
void sub_A78940(void* a1, void* a2, void* a3, void* a4);
void sub_56894C0(void* a1, void* a2, void* a3, void* a4);
void sub_5689800(void* a1, void* a2, void* a3, void* a4);
void sub_EEC6DE0(void* a1, void* a2, void* a3, void* a4);
void sub_EEC6EC0(void* a1, void* a2, void* a3, void* a4);
void sub_76A8A0(void* a1, void* a2, void* a3, void* a4);
void sub_655CEA0(void* a1, void* a2, void* a3, void* a4);
void sub_E93B480(void* a1, void* a2, void* a3, void* a4);
void sub_56A01F0(void* a1, void* a2, void* a3, void* a4);
void sub_9BC830(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
