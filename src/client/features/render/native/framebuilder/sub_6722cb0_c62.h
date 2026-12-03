#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {

// Forward declaration of lift callee 0xEEC6EC0 (docs/data/native_boundary.tsv line 512, class lift;
// docs/data/native_functions.tsv row 0xeec6ec0). memcpy-like: rcx=dst, rdx=src, r8=count.
void sub_eec6ec0(void* dst, const void* src, size_t count);

} // namespace native

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Offsets addressed by chunk 63/207 (range 0x6725ff8..0x6726079).
constexpr uintptr_t kData_6722cb0_c62_allocator_1233E1B0 = 0x1233E1B0; // 0x6725ff8 / 0x6726030  mov rcx,[0x1233E1B0]  (game global: allocator object)
constexpr uint64_t kVtable_6722cb0_c62_slot_0x10 = 0x10;                // 0x6726002 / 0x672603a  mov rax,[rax+0x10]  (allocator vtable slot +0x10)
constexpr uint64_t kStack_6722cb0_c62_slot_0x118 = 0x118;               // 0x6726014  mov qword ptr [rbp+0x118],0x1000000
constexpr uint64_t kStack_6722cb0_c62_slot_0x1D0 = 0x1D0;               // 0x6726029  mov [rbp+0x1D0],ax
constexpr uint64_t kStack_6722cb0_c62_slot_0x818 = 0x818;               // 0x6726006  movzx edx,byte ptr [rbp+0x818] ; 0x6726047  mov [rbp+0x818],al
constexpr uint64_t kObj_6722cb0_c62_off_0x08 = 0x08;                    // 0x672604d  mov rdx,[r14+8] ; 0x672606c  add qword ptr [r14+8],0xC8  (u64 cursor)
constexpr uint64_t kObj_6722cb0_c62_off_0x10 = 0x10;                    // 0x6726051  cmp rdx,[r14+0x10]  (u64 end)
constexpr uint64_t kObj_6722cb0_c62_off_0x60 = 0x60;                    // 0x672601f  mov eax,[r14+0x60]  (u32)
constexpr uint64_t kObj_6722cb0_c62_off_0x68 = 0x68;                    // 0x6726025  add eax,[r14+0x68]  (u32)
constexpr uintptr_t kCount_6722cb0_c62_0xC8 = 0xC8;                     // 0x672605b  mov r8d,0xC8  (byte count for sub_eec6ec0)
constexpr uint8_t kByte_6722cb0_c62_0x4A = 0x4A;                        // 0x672603e  mov dl,0x4A

// Chunk state passed to the step function of chunk 63/207 (range 0x6725ff8..0x6726079).
// Live-in registers at 0x6725ff8 (docs/data/native_chunks/6722cb0.tsv line 63):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c62 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c62) == 0x58, "ChunkState_6722cb0_c62 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, r12) == 0x00, "ChunkState_6722cb0_c62 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, r13) == 0x08, "ChunkState_6722cb0_c62 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, r14) == 0x10, "ChunkState_6722cb0_c62 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, r15) == 0x18, "ChunkState_6722cb0_c62 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, rax) == 0x20, "ChunkState_6722cb0_c62 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, rbp) == 0x28, "ChunkState_6722cb0_c62 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, rbx) == 0x30, "ChunkState_6722cb0_c62 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, rcx) == 0x38, "ChunkState_6722cb0_c62 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, rdi) == 0x40, "ChunkState_6722cb0_c62 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, rdx) == 0x48, "ChunkState_6722cb0_c62 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c62, rsi) == 0x50, "ChunkState_6722cb0_c62 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725ff8, 0x6726079),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Branches leave the chunk: je 0x6726358 (taken; target outside this range) and jmp 0x6726364
// (fall-through tail jump; target outside this range).
static inline void sub_6722cb0_chunk_c62(ChunkState_6722cb0_c62& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 63 (0x6725ff8..0x6726079). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
