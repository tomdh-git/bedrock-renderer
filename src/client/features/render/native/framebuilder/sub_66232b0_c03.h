#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0), chunk 4/10: 0x6627ab0..0x66292b0 (0x1800 bytes).
// Live-in at 0x6627ab0: rbp = frame base (rsp = rbp-0x80), callee-saved {rbx,rdi,rsi,r12,r13,r14,r15} preserved,
//   xmm6-9 saved at [rbp+0x19E0..0x1A10], rdx@[rbp+0x1998], rcx@[rbp+0x19D0] homed,
//   screenshot pointers@[rbp+0x16E0..0x1810], resource arrays@[rbp+0x1950..0x19C0].
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x6627ab0..0x66292b0.
constexpr uintptr_t kFrame_66232b0_c03_slot170 = 0x170;   // temporary storage (16 bytes)
constexpr uintptr_t kFrame_66232b0_c03_slot178 = 0x178;   // temporary storage
constexpr uintptr_t kFrame_66232b0_c03_slot180 = 0x180;   // stack allocation base
constexpr uintptr_t kFrame_66232b0_c03_slot11D0 = 0x11D0; // deferred-txn container 1
constexpr uintptr_t kFrame_66232b0_c03_slot12E0 = 0x12E0; // deferred-txn container 2
constexpr uintptr_t kFrame_66232b0_c03_slot13F0 = 0x13F0; // deferred-txn container 3
constexpr uintptr_t kFrame_66232b0_c03_slot1500 = 0x1500; // deferred-txn container 4
constexpr uintptr_t kFrame_66232b0_c03_slot1610 = 0x1610; // deferred-txn container 5
constexpr uintptr_t kFrame_66232b0_c03_slot1720 = 0x1720; // deferred-txn container 6
constexpr uintptr_t kFrame_66232b0_c03_slot1830 = 0x1830; // deferred-txn container 7
constexpr uintptr_t kFrame_66232b0_c03_slot1940 = 0x1940; // deferred-txn container 8
constexpr uintptr_t kFrame_66232b0_c03_slot1950 = 0x1950; // pointer to element array base
constexpr uintptr_t kFrame_66232b0_c03_slot1970 = 0x1970; // per-frame module pointer
constexpr uintptr_t kFrame_66232b0_c03_slot1998 = 0x1998; // rdx (arg2) homed in prologue
constexpr uintptr_t kFrame_66232b0_c03_slot19C0 = 0x19C0; // pointer to vector begin slot
constexpr uintptr_t kFrame_66232b0_c03_slot19C8 = 0x19C8; // allocation size / new buffer
constexpr uintptr_t kFrame_66232b0_c03_slot19D0 = 0x19D0; // rcx (BgfxFrameBuilder* this) homed
constexpr uintptr_t kFrame_66232b0_c03_slot19E0 = 0x19E0; // saved xmm6
constexpr uintptr_t kFrame_66232b0_c03_slot19F0 = 0x19F0; // saved xmm7
constexpr uintptr_t kFrame_66232b0_c03_slot1A00 = 0x1A00; // saved xmm8
constexpr uintptr_t kFrame_66232b0_c03_slot1A10 = 0x1A10; // saved xmm9

// Vector members touched by this chunk (this+offset: begin, end, capacity).
constexpr uintptr_t kVec_66232b0_c03_vBF0 = 0xBF0;  // vector of shared_ptr-like (0x10 elements)
constexpr uintptr_t kVec_66232b0_c03_v1308 = 0x1308; // vector in nested object
constexpr uintptr_t kVec_66232b0_c03_v1310 = 0x1310; // vector in nested object
constexpr uintptr_t kVec_66232b0_c03_v1590 = 0x1590; // vector at rbp+0x1590
constexpr uintptr_t kVec_66232b0_c03_v16C0 = 0x16C0; // vector at rbp+0x16C0
constexpr uintptr_t kVec_66232b0_c03_v16A0 = 0x16A0; // vector at rbp+0x16A0
constexpr uintptr_t kVec_66232b0_c03_v1680 = 0x1680; // vector at rbp+0x1680
constexpr uintptr_t kVec_66232b0_c03_v1760 = 0x1760; // vector at rbp+0x1760
constexpr uintptr_t kVec_66232b0_c03_v1780 = 0x1780; // vector at rbp+0x1780
constexpr uintptr_t kVec_66232b0_c03_v1930 = 0x1930; // vector at rbp+0x1930
constexpr uintptr_t kVec_66232b0_c03_elem = 0x10;     // sizeof(shared_ptr-like element)
constexpr uintptr_t kVec_66232b0_c03_elem2 = 0x18;    // sizeof(other vector element)

// Data slots read in this chunk.
constexpr uintptr_t kData_66232b0_c03_1233E1A8 = 0x1233E1A8; // global allocator object
constexpr uintptr_t kData_66232b0_c03_F99FFA0 = 0xF99FFA0;     // CFG indirect-call guard
constexpr uintptr_t kData_66232b0_c03_EECC260 = 0xEECC260;     // global pointer
constexpr uintptr_t kData_66232b0_c03_12ADF818 = 0x12ADF818;   // global dword
constexpr uintptr_t kData_66232b0_c03_1233E1B0 = 0x1233E1B0;   // global pointer
constexpr uintptr_t kData_66232b0_c03_F5C6F05 = 0xF5C6F05;     // string "RenderDragon Screenshot Texture"
constexpr uintptr_t kData_66232b0_c03_F2BEB30 = 0xF2BEB30;     // vtable pointer
constexpr uintptr_t kData_66232b0_c03_F2BEA90 = 0xF2BEA90;     // vtable pointer
constexpr uintptr_t kData_66232b0_c03_F2BEAB0 = 0xF2BEAB0;     // vtable pointer
constexpr uintptr_t kData_66232b0_c03_F2BEAD0 = 0xF2BEAD0;     // vtable pointer
constexpr uintptr_t kData_66232b0_c03_F2BEAF0 = 0xF2BEAF0;     // vtable pointer
constexpr uintptr_t kData_66232b0_c03_F2BEB10 = 0xF2BEB10;     // vtable pointer
constexpr uintptr_t kData_66232b0_c03_F2BE000 = 0xF2BE000;     // string data area
constexpr uintptr_t kData_66232b0_c03_EF06FA0 = 0xEF06FA0;     // double constant
constexpr uintptr_t kData_66232b0_c03_EFC13AC = 0xEFC13AC;     // float constant
constexpr uintptr_t kData_66232b0_c03_EFD3400 = 0xEFD3400;     // double constant
constexpr uintptr_t kData_66232b0_c03_F0FD5A0 = 0xF0FD5A0;     // double constant
constexpr uintptr_t kData_66232b0_c03_F27B3B0 = 0xF27B3B0;     // float constant mask
constexpr uintptr_t kData_66232b0_c03_F090C14 = 0xF090C14;     // float constant
constexpr uintptr_t kData_66232b0_c03_EEC8068 = 0xEEC8068;     // double constant
constexpr uintptr_t kData_66232b0_c03_12A37DEC = 0x12A37DEC;   // dword flag

static_assert(sizeof(uintptr_t) == 8, "x64 only");
static_assert(kVec_66232b0_c03_vBF0 + 0x10 == 0xC00, "vector member layout");

// Live state of chunk 4, passed in and out of the step function.
struct alignas(8) ChunkState_66232b0_c03 {
    uintptr_t rbp;    // +0x00  frame base (rsp = rbp - 0x80)
    uintptr_t rbx;    // +0x08
    uintptr_t rsi;    // +0x10
    uintptr_t rdi;    // +0x18
    uintptr_t r12;    // +0x20
    uintptr_t r13;    // +0x28
    uintptr_t r14;    // +0x30
    uintptr_t r15;    // +0x38
    uintptr_t rax;    // +0x40
    uintptr_t rcx;    // +0x48
    uintptr_t rdx;    // +0x50
    uintptr_t r8;     // +0x58
    uintptr_t r9;     // +0x60
    uintptr_t r10;    // +0x68
    uintptr_t r11;    // +0x70
    // xmm6-xmm9 would be here but are not modified in this chunk
};

static_assert(sizeof(ChunkState_66232b0_c03) == 0x78, "ChunkState_66232b0_c03 size mismatch");
static_assert(offsetof(ChunkState_66232b0_c03, r15) == 0x38, "ChunkState_66232b0_c03 r15 offset");
static_assert(offsetof(ChunkState_66232b0_c03, rdx) == 0x50, "ChunkState_66232b0_c03 rdx offset");

// Step function for chunk 4 (0x6627ab0..0x66292b0). Returns the next address to execute.
static inline uintptr_t sub_66232b0_c03_step(ChunkState_66232b0_c03& s);

// Boundary callee (0x9bc830 class alloc). Never returns.
extern const Boundary<void, uintptr_t> boundary_alloc_fail_9bc830;

// Lift-set callees forward-declared with their native symbols.
void sub_e935700(void* rcx);                                                 // 0xE935700 (lift, operator delete)
void sub_e9425f0(void* rcx, uintptr_t rdx, void* r8, void* r9);             // 0xE9425F0
void sub_6759740(void* rcx, void* rdx, void* r8, void* r9, void* arg5, void* arg6); // 0x6759740
void sub_88ad710(void* rcx, void* rdx);                                     // 0x88AD710
void sub_5ab9970(void* rcx, void* rdx, void* r8);                           // 0x5AB9970
void sub_6622610(void* rcx, void* rdx);                                     // 0x6622610
void sub_6637830(void* rcx, void* rdx, void* r8, void* r9, void* arg5, void* arg6, void* arg7, void* arg8, void* arg9, void* arg10); // 0x6637830
void sub_bbd3a90(void* rcx, void* rdx, void* r8, void* r9, void* arg5, void* arg6, void* arg7, void* arg8, void* arg9, void* arg10); // 0xBBD3A90
void sub_6622840(void* rcx, void* rdx, void* r8);                           // 0x6622840
void sub_566cb20(void* rcx, void* rdx);                                     // 0x566CB20
void sub_5aba5c0(void* rcx);                                                // 0x5ABA5C0
void sub_159eb70(void* rcx);                                                // 0x159EB70
void sub_a45c0(void* rcx, void* rdx);                                       // 0xA45C0
void sub_7e6d0(void* rcx);                                                  // 0x7E6D0
void sub_6637a70(void* rcx);                                                // 0x6637A70
void sub_6637b70(void* rcx);                                                // 0x6637B70
void sub_6637c40(void* rcx);                                                // 0x6637C40
void sub_6637ea0(void* rcx);                                                // 0x6637EA0
void sub_6638020(void* rcx);                                                // 0x6638020
void sub_66385e0(void* rcx);                                                // 0x66385E0
void sub_6619e90(void* rcx);                                                // 0x6619E90
void sub_eec7470(void* rcx);                                                // 0xEEC7470
void sub_eec6ed0(void* rcx, uintptr_t rdx, uint8_t r8);                    // 0xEEC6ED0
void sub_6634db0(void* rcx, void* rdx);                                     // 0x6634DB0 (lifted in boundary)

// Indirect call through [0xF99FFA0] (CFG guard): the real target is the function pointer in RAX.
using cfg_guard_fn = void (*)(void* rcx, void* rdx, void* r8, void* r9);
// Same guard where the target returns a pointer in RAX (allocator vtable entry).
using cfg_ret_fn = uintptr_t (*)(void* rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

} // namespace framebuilder
} // namespace native