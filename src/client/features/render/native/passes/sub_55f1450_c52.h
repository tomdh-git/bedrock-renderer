#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph),
// range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 53/54: range [0x563de8d, 0x563f567).
// Frame: prologue 0x55f1450 pushes rbp,r15,r14,r13,r12,rsi,rdi,rbx, mov eax,0x3398,
// call 0xE9E7970, sub rsp,rax, lea rbp,[rsp+0x80]; saved xmm6..xmm15 at
// [rbp+0x3270..0x3300]; arg0 (this) at [rbp+0x3140], arg1 at [rbp+0x3260],
// arg2 object at [rbp+0x3238], arg3 at [rbp+0x22F0].
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Stack slots referenced by this chunk (rbp-relative). All are named so the
// layout assertions below pin the frame offsets the lifted code uses.
constexpr uint64_t kOff_55f1450_arg1        = 0x3260;  // [rbp+0x3260] rdx save (arg1)
constexpr uint64_t kOff_55f1450_arg2obj     = 0x3238;  // [rbp+0x3238] r8 save (object)
constexpr uint64_t kOff_55f1450_arg3        = 0x22F0;  // [rbp+0x22F0] r9 save
constexpr uint64_t kOff_55f1450_ctx         = 0x3258;  // [rbp+0x3258] context pointer
constexpr uint64_t kOff_55f1450_xmm6        = 0x3270;  // [rbp+0x3270] saved xmm6
constexpr uint64_t kOff_55f1450_xmm15       = 0x3300;  // [rbp+0x3300] saved xmm15
constexpr uint64_t kOff_55f1450_str_2c00    = 0x2C00;  // [rbp+0x2C00] std::string object
constexpr uint64_t kOff_55f1450_str_26d0    = 0x26D0;  // [rbp+0x26D0] "Draw" string
constexpr uint64_t kOff_55f1450_str_1060    = 0x1060;  // [rbp+0x1060] "Blit" string
constexpr uint64_t kOff_55f1450_obj_2440    = 0x2440;  // [rbp+0x2440] render item block
constexpr uint64_t kOff_55f1450_obj_2100    = 0x2100;  // [rbp+0x2100] shared_ptr block
constexpr uint64_t kOff_55f1450_obj_1ec8    = 0x1EC8;  // [rbp+0x1EC8] argument block
constexpr uint64_t kOff_55f1450_mat_2c00    = 0x2C00;  // [rbp+0x2C00] matrix (identity)
constexpr uint64_t kOff_55f1450_scratch_1300= 0x1300;  // [rbp+0x1300] count (branch A)
constexpr uint64_t kOff_55f1450_scratch_1310= 0x1310;  // [rbp+0x1310] count (branch B)

static_assert(kFrame_55f1450_size == 0x3398, "sub_55f1450_c52: frame size");
static_assert(kFrame_55f1450_rbp_rsp_off == 0x80, "sub_55f1450_c52: rbp = rsp + 0x80");
static_assert(kOff_55f1450_arg1 == 0x3260, "sub_55f1450_c52: arg1 save slot");
static_assert(kOff_55f1450_arg2obj == 0x3238, "sub_55f1450_c52: arg2 save slot");
static_assert(kOff_55f1450_arg3 == 0x22F0, "sub_55f1450_c52: arg3 save slot");
static_assert(kOff_55f1450_ctx == 0x3258, "sub_55f1450_c52: context slot");
static_assert(kOff_55f1450_xmm6 == 0x3270, "sub_55f1450_c52: xmm6 save slot");
static_assert(kOff_55f1450_xmm15 == 0x3300, "sub_55f1450_c52: xmm15 save slot");
static_assert(kOff_55f1450_str_2c00 == 0x2C00, "sub_55f1450_c52: string slot");
static_assert(kOff_55f1450_obj_2440 == 0x2440, "sub_55f1450_c52: render item slot");

// Data slots referenced by this chunk.
//   0x1233E1A8: allocator object; [obj] -> vtable, [vtable+8] -> allocate(size in edx)
//   0xF99FFA0: compiler indirect-call guard; the real target is the rax loaded just before
//   0xF9A8C78: fail-fast handler (no return)
//   0xF25CB70: vtable stored into the allocated 0x30-byte object
constexpr std::uintptr_t kRvaAllocObj_55f1450   = 0x1233E1A8;
constexpr std::uintptr_t kRvaGuardSlot_55f1450  = 0xF99FFA0;
constexpr std::uintptr_t kRvaFailSlot_55f1450   = 0xF9A8C78;
constexpr std::uintptr_t kRvaVtable_55f1450     = 0xF25CB70;
static_assert(kRvaAllocObj_55f1450 == 0x1233E1A8, "sub_55f1450_c52: allocator object RVA");
static_assert(kRvaGuardSlot_55f1450 == 0xF99FFA0, "sub_55f1450_c52: guard slot RVA");
static_assert(kRvaFailSlot_55f1450 == 0xF9A8C78, "sub_55f1450_c52: fail slot RVA");
static_assert(kRvaVtable_55f1450 == 0xF25CB70, "sub_55f1450_c52: vtable RVA");

// Chunk state passed to the step function of chunk 53/54 (range 0x563de8d..0x563f567).
// Live-in registers: rbx, rbp, rdi, rsi, r12, r13, r14, r15 (callee-saved); rax, rcx,
// rdx, r8, r9, r10 are scratch/live values. The chunk reads and writes rbp-relative
// memory only through the frame base in `rbp`.
// The chunk contains the function epilogue and `ret` at 0x563e937: the step sets
// `finished` to 1 and stores the return value in `rax`; the assembled function returns.
struct alignas(8) ChunkState_55f1450_c52 {
    uintptr_t rbx;      // +0x00
    uintptr_t rbp;      // +0x08
    uintptr_t rdi;      // +0x10
    uintptr_t rsi;      // +0x18
    uintptr_t r12;      // +0x20
    uintptr_t r13;      // +0x28
    uintptr_t r14;      // +0x30
    uintptr_t r15;      // +0x38
    uintptr_t rax;      // +0x40
    uintptr_t rcx;      // +0x48
    uintptr_t rdx;      // +0x50
    uintptr_t r8;       // +0x58
    uintptr_t r9;       // +0x60
    uintptr_t r10;      // +0x68
    uintptr_t finished; // +0x70  1 = the epilogue ran (assembled function returns); 2 = resume in sibling chunk
    uintptr_t resume;   // +0x78  RVA to resume at when finished == 2
};

static_assert(sizeof(ChunkState_55f1450_c52) == 0x80, "ChunkState_55f1450_c52 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c52, rbx) == 0x00, "ChunkState_55f1450_c52 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c52, r10) == 0x68, "ChunkState_55f1450_c52 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c52, finished) == 0x70, "ChunkState_55f1450_c52 finished offset");
static_assert(offsetof(ChunkState_55f1450_c52, resume) == 0x78, "ChunkState_55f1450_c52 resume offset");

static inline void sub_55f1450_chunk_c52(ChunkState_55f1450_c52& s);

} // namespace passes

// Forward declarations for the chunk's direct callees.
// Boundary callees (docs/data/native_boundary.tsv): 0x73150 stl, 0x75720 stl,
// 0x75740 stl, 0x75B60 stl, 0x78ED0 crt, 0x79580 stl, 0x1166E0 crt, 0x1A2800 crt,
// 0x655CEA0 stl, 0x9BC830 alloc, 0xE935740 os, 0xE938CB0 os, 0xE938D70 os.
namespace boundary {
void sub_73150(void* rcx);
void sub_75720(void);
void sub_75740(void);
void sub_75b60(void);
void sub_78ed0(void);
void sub_79580(void* rcx, void* rdx);
void sub_1166e0(void);
void sub_1a2800(void);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void sub_e935740(void* rcx);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);
} // namespace boundary

// Lift-set callees (forward declarations; lifted by their own units).
void sub_566a880(void* rcx, void* rdx, void* r8, void* r9);
void sub_566adb0(void* rcx, void* rdx, void* r8, void* r9);
void sub_bbc9db0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40);
void sub_bbbfc50(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38, void* s40, void* s48);
void sub_bb47e50(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28);
void sub_bb49f10(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_56ba620(void* rcx, void* rdx, void* r8);
void sub_56c73f0(void* rcx, void* rdx, void* r8, void* r9,
                 void* s20, void* s28, void* s30, void* s38);
void sub_5667e70(void* rcx);
void sub_56b68c0(void* rcx, void* r8);
void sub_5667c80(void* rcx, void* rdx);
void sub_566b010(void* rcx);
void sub_e935700(void* rcx, void* rdx);
void sub_eec6d80(void* rcx, void* rdx);

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native
