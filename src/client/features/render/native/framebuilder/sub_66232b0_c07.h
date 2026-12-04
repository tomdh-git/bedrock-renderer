// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0), chunk 8/10: 0x662c995..0x662d8d9 (0xf44 bytes).
// Live-in at 0x662c995: rbp = frame base, rax = jump-table index, callee-saved {rbx,rsi,rdi,r12,r13,r14,r15} preserved.
//   xmm6 (callee-saved) lives at [rbp+0x19E0]; jump-table base r9 = 0xF2BF2A0 (constant).
#pragma once
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x662c995..0x662d8d9.
constexpr uintptr_t kFrame_66232b0_this   = 0x19D0;  // rcx (BgfxFrameBuilder*)
constexpr uintptr_t kFrame_66232b0_arg2   = 0x1998;  // rdx (arg2)
constexpr uintptr_t kFrame_66232b0_slot3C0  = 0x3C0;
constexpr uintptr_t kFrame_66232b0_slot3C8  = 0x3C8;
constexpr uintptr_t kFrame_66232b0_slot3D0  = 0x3D0;
constexpr uintptr_t kFrame_66232b0_slot3D8  = 0x3D8;
constexpr uintptr_t kFrame_66232b0_slot3E0  = 0x3E0;
constexpr uintptr_t kFrame_66232b0_slot3E8  = 0x3E8;
constexpr uintptr_t kFrame_66232b0_slot3F0  = 0x3F0;
constexpr uintptr_t kFrame_66232b0_slot3F8  = 0x3F8;
constexpr uintptr_t kFrame_66232b0_slot400  = 0x400;
constexpr uintptr_t kFrame_66232b0_slot408  = 0x408;
constexpr uintptr_t kFrame_66232b0_slot410  = 0x410;
constexpr uintptr_t kFrame_66232b0_slot17A0 = 0x17A0;
constexpr uintptr_t kFrame_66232b0_slot1908 = 0x1908;
constexpr uintptr_t kFrame_66232b0_slot1930 = 0x1930;
constexpr uintptr_t kFrame_66232b0_slot1938 = 0x1938;
constexpr uintptr_t kFrame_66232b0_slot1950 = 0x1950;
constexpr uintptr_t kFrame_66232b0_slot1958 = 0x1958;
constexpr uintptr_t kFrame_66232b0_slot1970 = 0x1970;
constexpr uintptr_t kFrame_66232b0_slot180 = 0x180;
constexpr uintptr_t kFrame_66232b0_slot1B0 = 0x1B0;
constexpr uintptr_t kFrame_66232b0_slot1850 = 0x1850;
constexpr uintptr_t kFrame_66232b0_slot1858 = 0x1858;
constexpr uintptr_t kFrame_66232b0_slot1860 = 0x1860;
constexpr uintptr_t kFrame_66232b0_slot1870 = 0x1870;
constexpr uintptr_t kFrame_66232b0_slot188 = 0x188;
constexpr uintptr_t kFrame_66232b0_slot1672 = 0x1672;
constexpr uintptr_t kFrame_66232b0_xmm6   = 0x19E0;  // saved xmm6
constexpr uintptr_t kFrame_66232b0_slot11D0 = 0x11D0;
constexpr uintptr_t kFrame_66232b0_slot15B0 = 0x15B0;
constexpr uintptr_t kFrame_66232b0_slot15B8 = 0x15B8;
constexpr uintptr_t kFrame_66232b0_slot15C0 = 0x15C0;
constexpr uintptr_t kFrame_66232b0_slot15C8 = 0x15C8;
constexpr uintptr_t kFrame_66232b0_slot15D0 = 0x15D0;
constexpr uintptr_t kFrame_66232b0_slot19A0 = 0x19A0;
constexpr uintptr_t kFrame_66232b0_slot19C0 = 0x19C0;
constexpr uintptr_t kFrame_66232b0_slot19C8 = 0x19C8;
constexpr uintptr_t kFrame_66232b0_slot19A8 = 0x19A8;
constexpr uintptr_t kFrame_66232b0_slot178  = 0x178;
constexpr uintptr_t kFrame_66232b0_slot170  = 0x170;
constexpr uintptr_t kFrame_66232b0_slot1990 = 0x1990;
constexpr uintptr_t kFrame_66232b0_slot19B8 = 0x19B8;
constexpr uintptr_t kFrame_66232b0_slot236  = 0x236;
constexpr uintptr_t kFrame_66232b0_slot1880 = 0x1880;
constexpr uintptr_t kFrame_66232b0_slot1888 = 0x1888;
constexpr uintptr_t kFrame_66232b0_slot1890 = 0x1890;
constexpr uintptr_t kFrame_66232b0_slot1898 = 0x1898;
constexpr uintptr_t kFrame_66232b0_slot18A0 = 0x18A0;
constexpr uintptr_t kFrame_66232b0_slot18A8 = 0x18A8;
constexpr uintptr_t kFrame_66232b0_slot198  = 0x198;
constexpr uintptr_t kFrame_66232b0_slot1A0  = 0x1A0;
constexpr uintptr_t kFrame_66232b0_slot1A8  = 0x1A8;
constexpr uintptr_t kFrame_66232b0_slot18B8 = 0x18B8;
constexpr uintptr_t kFrame_66232b0_slot190  = 0x190;
constexpr uintptr_t kFrame_66232b0_slot15E8 = 0x15E8;
constexpr uintptr_t kFrame_66232b0_slot17D8 = 0x17D8;
constexpr uintptr_t kFrame_66232b0_slot14C8 = 0x14C8;
constexpr uintptr_t kFrame_66232b0_slot1518 = 0x1518;
constexpr uintptr_t kFrame_66232b0_slot1878 = 0x1878;
constexpr uintptr_t kFrame_66232b0_slot1C0  = 0x1C0;
constexpr uintptr_t kFrame_66232b0_slot1C8  = 0x1C8;
constexpr uintptr_t kFrame_66232b0_slot1D0  = 0x1D0;
constexpr uintptr_t kFrame_66232b0_slot1D8  = 0x1D8;
// this+field offsets (rcx == this at [rbp+0x19D0])
constexpr uintptr_t kThis_0x380  = 0x380;
constexpr uintptr_t kThis_0x388  = 0x388;
constexpr uintptr_t kThis_0x250  = 0x250;
constexpr uintptr_t kThis_0x1F8  = 0x1F8;
constexpr uintptr_t kThis_0x728  = 0x728;
constexpr uintptr_t kThis_0x738  = 0x738;
constexpr uintptr_t kThis_0xF8   = 0xF8;
constexpr uintptr_t kThis_0x880  = 0x880;
constexpr uintptr_t kThis_0x878  = 0x878;
constexpr uintptr_t kThis_0x858  = 0x858;
constexpr uintptr_t kThis_0x85C  = 0x85C;
constexpr uintptr_t kThis_0x860  = 0x860;
constexpr uintptr_t kThis_0x864  = 0x864;

// Next-address constant: chunk ends at 0x662d8d9, falls into chunk 9 (c08).
constexpr uintptr_t kNext_66232b0_c07_end = 0x662D8D9;

// Jump-table base (constant) used at 0x662c995: movsxd r8,[r9+rax*4]; add r8,r9; jmp r8.
constexpr uintptr_t kJumpTable_66232b0 = 0xF2BF2A0;

// Data slots (absolute RVAs) read in this chunk.
constexpr uintptr_t kData_0x1233E1B0 = 0x1233E1B0;
constexpr uintptr_t kData_0x1233E1A8 = 0x1233E1A8;
// Read-only global doubles (RIP-relative disp shown as [rva]).
constexpr uintptr_t kData_0xEF1D410 = 0xEF1D410;
constexpr uintptr_t kData_0xEF06FA0 = 0xEF06FA0;

// Live state of chunk 8 (0x662c995..0x662d8d9), passed in and out of the step function.
struct alignas(8) ChunkState_66232b0_c07 {
    void* rbx;    // +0x00
    void* rsi;    // +0x08
    void* rdi;    // +0x10
    void* rbp;    // +0x18 frame base
    void* r12;    // +0x20
    void* r13;    // +0x28
    void* r14;    // +0x30
    void* r15;    // +0x38
    uint64_t jump_index;  // +0x40  = rax at chunk entry
};
static_assert(sizeof(ChunkState_66232b0_c07) == 0x48, "ChunkState_66232b0_c07 size mismatch");

// Step function for chunk 8 (0x662c995..0x662d8d9). Returns the next address to continue at.
static inline uintptr_t sub_66232b0_c07_step(ChunkState_66232b0_c07& s);

// Lifted callees (native symbols from the lift set / boundary.tsv lift rows).
void sub_566cb20(void* rcx, void* rdx);                                     // 0x566CB20
void sub_566d350(void* rcx);                                                // 0x566D350
void sub_67c73d0(void* rcx, void* rdx);                                     // 0x67C73D0
void sub_abd50(void* rcx);                                                  // 0xABD50 (lift row)
void sub_5f6920(void* rcx);                                                 // 0x5F6920
void sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);                       // 0xEEC6EC0 (lift row)
void sub_e935700(void* rcx);                                                // 0xE935700
void sub_56b7030(void* rcx, void* rdx, void* r8, void* r9);                 // 0x56B7030
void sub_67c7140(void* rcx, void* rdx, void* r8, void* r9);                 // 0x67C7140
void sub_56b7a80(void* rcx);                                                // 0x56B7A80

// Boundary callees (docs/data/native_boundary.tsv).
extern "C" void sub_9bc830(void* rcx);                                      // 0x9BC830 - alloc
extern "C" void sub_a10cc0(void* rcx);                                      // 0xA10CC0 - stl
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);                // 0x5ABA6D0 - stl

// CFG indirect-call guard at [0xF99FFA0]: real target is the pointer in RAX at the call site.
using cfg_guard_fn = void(*)(void* rcx, void* rdx, void* r8, void* r9);

} // namespace framebuilder
} // namespace native
