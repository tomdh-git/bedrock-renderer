#pragma once
// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0), chunk 5/10: 0x66292b0..0x662a9f1 (0x1741 bytes).
// Live-in at 0x66292b0: rbp = frame base (rsp = rbp-0x80), callee-saved {rbx,rdi,rsi,r12,r13,r14,r15} preserved,
//   rax = allocator entry (CFG target), rcx = allocation size 0xE0, rdx = object passed to `or [rdx+0xE0],dil`,
//   xmm6 = all-zero vector used for the 16-byte zero stores of inlined container code.
// The chunk is the inlined slow path (capacity growth) of six std::vector<16-byte shared_ptr-like element>
//   emplace_backs at this+0x2B8/0x2D0/0x2E8/0x300/0x318/0x330, plus one loop body over r13 in [0, r15)
//   that calls 0xBC55740 and 0xBC56C70 per element.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Frame slots (RBP-relative) used in chunk 0x66292b0..0x662a9f1.
constexpr uintptr_t kFrame_66232b0_c04_slot170 = 0x170;   // 3 floats (x/y/z) + 1 float, argument block of 0xBC55740
constexpr uintptr_t kFrame_66232b0_c04_slot178 = 0x178;   // saved shared_ptr control word (rbx), then float
constexpr uintptr_t kFrame_66232b0_c04_slot15B0 = 0x15B0; // dword copy of the per-element value, argument of 0xBC55740
constexpr uintptr_t kFrame_66232b0_c04_slot1950 = 0x1950; // pointer to the per-element array base
constexpr uintptr_t kFrame_66232b0_c04_slot1970 = 0x1970; // pointer to an object whose [0] holds a pointer, +0x18 used
constexpr uintptr_t kFrame_66232b0_c04_slot1980 = 0x1980; // aligned allocation size (saved before the allocator call)
constexpr uintptr_t kFrame_66232b0_c04_slot1990 = 0x1990; // pointer to the +0x330 vector's begin slot
constexpr uintptr_t kFrame_66232b0_c04_slot1998 = 0x1998; // rdx (arg2) homed in the prologue
constexpr uintptr_t kFrame_66232b0_c04_slot19A8 = 0x19A8; // pointer to a begin-pointer slot
constexpr uintptr_t kFrame_66232b0_c04_slot19B8 = 0x19B8; // loop end / element count (r15)
constexpr uintptr_t kFrame_66232b0_c04_slot19C0 = 0x19C0; // pointer to the +0x2B8 vector's begin slot
constexpr uintptr_t kFrame_66232b0_c04_slot19C8 = 0x19C8; // byte size of the new buffer / insertion offset temp
constexpr uintptr_t kFrame_66232b0_c04_slot19D0 = 0x19D0; // rcx (BgfxFrameBuilder* this) homed in the prologue

// BgfxFrameBuilder vector members touched by this chunk (begin, end, capacity_end).
constexpr uintptr_t kVec_66232b0_c04_v2B8 = 0x2B8;
constexpr uintptr_t kVec_66232b0_c04_v2D0 = 0x2D0;
constexpr uintptr_t kVec_66232b0_c04_v2E8 = 0x2E8;
constexpr uintptr_t kVec_66232b0_c04_v300 = 0x300;
constexpr uintptr_t kVec_66232b0_c04_v318 = 0x318;
constexpr uintptr_t kVec_66232b0_c04_v330 = 0x330;
constexpr uintptr_t kVec_66232b0_c04_elem = 0x10;      // sizeof(shared_ptr-like element)
constexpr uintptr_t kObj_66232b0_c04_size = 0xE0;      // object allocated at entry
constexpr uintptr_t kObj_66232b0_c04_vtbl = 0xF2BEB30; // vtable stored at [object+0]

// Data slots read in this chunk.
constexpr uintptr_t kData_66232b0_c04_1233E1A8 = 0x1233E1A8; // global pointer (allocator object)
constexpr uintptr_t kData_66232b0_c04_F99FFA0 = 0xF99FFA0;   // CFG indirect-call guard: real target in RAX

// A pointer to a begin-pointer slot, dereferenced once ([rax]) to get a vector's begin.
static_assert(sizeof(uintptr_t) == 8, "x64 only");
static_assert(kObj_66232b0_c04_size == 0xE0, "object size mismatch");
static_assert(kVec_66232b0_c04_v2D0 - kVec_66232b0_c04_v2B8 == 0x18, "vector member stride mismatch");
static_assert(kVec_66232b0_c04_v330 - kVec_66232b0_c04_v318 == 0x18, "vector member stride mismatch");

// Live state of chunk 5, passed in and out of the step function.
// Callee-saved registers plus the three argument registers that the chunk's entry block consumes.
struct alignas(8) ChunkState_66232b0_c04 {
    uintptr_t rbp;    // +0x00  frame base (rsp = rbp - 0x80)
    uintptr_t rbx;    // +0x08
    uintptr_t rsi;    // +0x10
    uintptr_t rdi;    // +0x18
    uintptr_t r12;    // +0x20
    uintptr_t r13;    // +0x28  loop index / in-flight element index
    uintptr_t r14;    // +0x30  vector end pointer (insertion address)
    uintptr_t r15;    // +0x38  loop end / element count
    uintptr_t rax;    // +0x40  allocator entry (CFG target) at 0x66292b0
    uintptr_t rcx;    // +0x48  allocation size at 0x66292b0
    uintptr_t rdx;    // +0x50  pointer used by `or [rdx+0xE0],dil`
};

static_assert(sizeof(ChunkState_66232b0_c04) == 0x58, "ChunkState_66232b0_c04 size mismatch");
static_assert(offsetof(ChunkState_66232b0_c04, r15) == 0x38, "ChunkState_66232b0_c04 r15 offset");
static_assert(offsetof(ChunkState_66232b0_c04, rdx) == 0x50, "ChunkState_66232b0_c04 rdx offset");

// Step function for chunk 5 (0x66292b0..0x662a9f1). Returns the next address to execute
// (an address outside the chunk, or an in-chunk label reached through the local dispatch).
static inline uintptr_t sub_66232b0_c04_step(ChunkState_66232b0_c04& s);

// Boundary callee (docs/data/native_boundary.tsv: 0x9bc830 class alloc). Never returns.
extern const Boundary<void, uintptr_t> boundary_alloc_fail_9bc830;

// Lift-set callees forward-declared with their native symbols.
void sub_bc55740(void* rcx, void* rdx, void* r8, void* r9, void* arg5, void* arg6); // 0xBC55740
void sub_bc56c70(void* rcx, void* rdx);                                             // 0xBC56C70
void sub_e935700(void* rcx);                                                        // 0xE935700 (lift, operator delete)

// Indirect call through [0xF99FFA0] (CFG guard): the real target is the function pointer in RAX.
using cfg_guard_fn = void (*)(void* rcx, void* rdx, void* r8, void* r9);
// Same guard where the target returns a pointer in RAX (allocator vtable entry).
using cfg_ret_fn = uintptr_t (*)(void* rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

} // namespace framebuilder
} // namespace native
