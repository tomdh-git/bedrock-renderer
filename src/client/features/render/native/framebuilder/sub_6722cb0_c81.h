#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 83/207: range 0x6726553..0x6726623 (0xD0 bytes, 39 instructions; docs/data/native_chunks/6722cb0.tsv line 83).
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Offsets addressed by chunk 83/207 (range 0x6726553..0x6726623).
constexpr uint64_t kObj_6722cb0_c81 = 0x1233E1B0;          // 0x6726553/0x67265d6  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c81 = 0x10;         // 0x672655d/0x67265e0  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c81 = 0xF99FFA0;      // 0x6726568/0x67265e6  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kStack_6722cb0_c81_slot_818 = 0x818;    // 0x6726561  movzx edx,byte ptr [rbp+0x818] / 0x67265ed  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c81_slot_110 = 0x110;    // 0x672656f  mov qword ptr [rbp+0x110],0x6407009 / 0x672660a  lea rdx,[rbp+0x110]
constexpr uint64_t kStack_6722cb0_c81_slot_154 = 0x154;    // 0x672658d  mov [rbp+0x154],ax
constexpr uint64_t kStack_6722cb0_c81_slot_560 = 0x560;    // 0x672659e  lea rdx,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c81_slot_118 = 0x118;    // 0x67265ab  mov qword ptr [rbp+0x118],0x20000
constexpr uint64_t kStack_6722cb0_c81_slot_1c2 = 0x1C2;    // 0x67265cf  mov [rbp+0x1C2],ax
constexpr uint64_t kOff_6722cb0_c81_8 = 0x8;               // 0x67265f3  mov rdx,[r15+8] / 0x6726616  add qword ptr [r15+8],0xC8
constexpr uint64_t kOff_6722cb0_c81_10 = 0x10;             // 0x67265f7  cmp rdx,[r15+0x10]
constexpr uint64_t kOff_6722cb0_c81_630 = 0x630;           // 0x6726581  sub eax,[r15+0x630]
constexpr uint64_t kOff_6722cb0_c81_638 = 0x638;           // 0x672657a  mov eax,[r15+0x638]
constexpr uint64_t kOff_6722cb0_c81_108 = 0x108;           // 0x6726597  add rcx,0x108 / 0x67265bd  sub eax,[r15+0x108]
constexpr uint64_t kOff_6722cb0_c81_110 = 0x110;           // 0x67265b6  mov eax,[r15+0x110]
constexpr uint64_t kConst_6722cb0_c81_6407009 = 0x6407009; // 0x672656f  mov qword ptr [rbp+0x110],0x6407009
constexpr uint64_t kConst_6722cb0_c81_20000 = 0x20000;     // 0x67265ab  mov qword ptr [rbp+0x118],0x20000
constexpr uint32_t kMul_6722cb0_c81_6DB7 = 0x6DB7u;        // 0x67265c7  imul eax,0x6DB7
constexpr uint8_t  kByte_6722cb0_c81_4A = 0x4A;            // 0x67265e4  mov dl,0x4A
constexpr uint32_t kCount_6722cb0_c81_C8 = 0xC8;           // 0x6726601  mov r8d,0xC8
constexpr uintptr_t kBranchJe_6722cb0_c81 = 0x6726813;     // 0x67265fb  je 0x6726813  (chunk 92, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c81 = 0x6726823;    // 0x672661e  jmp 0x6726823  (chunk 93, outside this chunk)

// Chunk state passed to the step function of chunk 83/207 (range 0x6726553..0x6726623).
// Live-in registers at 0x6726553 (docs/data/native_chunks/6722cb0.tsv line 83):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [r15+0x638], [r15+0x630], [r15+0x110], [r15+0x108], [r15+8], [r15+0x10] and writes
// [rbp+0x110], [rbp+0x154], [rbp+0x118], [rbp+0x1C2], [rbp+0x818], [r15+8]; it also passes [rbp+0x560]
// and [rbp+0x110] as arguments.
struct alignas(8) ChunkState_6722cb0_c81 {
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
    // rsp is implicit (machine stack pointer); not part of the passed state
};

static_assert(sizeof(ChunkState_6722cb0_c81) == 0x58, "ChunkState_6722cb0_c81 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, r12) == 0x00, "ChunkState_6722cb0_c81 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, r13) == 0x08, "ChunkState_6722cb0_c81 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, r14) == 0x10, "ChunkState_6722cb0_c81 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, r15) == 0x18, "ChunkState_6722cb0_c81 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, rax) == 0x20, "ChunkState_6722cb0_c81 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, rbp) == 0x28, "ChunkState_6722cb0_c81 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, rbx) == 0x30, "ChunkState_6722cb0_c81 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, rcx) == 0x38, "ChunkState_6722cb0_c81 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, rdi) == 0x40, "ChunkState_6722cb0_c81 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, rdx) == 0x48, "ChunkState_6722cb0_c81 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c81, rsi) == 0x50, "ChunkState_6722cb0_c81 rsi offset mismatch");

// Step function signature: reads the live-in registers, executes [0x6726553, 0x6726623),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c81(ChunkState_6722cb0_c81& s);

} // namespace framebuilder
} // namespace native

namespace native { namespace helpers {
// Lift-set callee (docs/data/native_chunks/6722cb0.tsv callees, 0x67693F0): pool +0x108 push.
// Called at 0x67265a5 with rcx = r15 + 0x108 and rdx = rbp + 0x560; result in rax.
uintptr_t sub_67693f0(void* a0, void* a1);
// 0xEEC6EC0 is classified `lift` in docs/data/native_boundary.tsv (memcpy thunk, jmp [0xF9A8A98]).
// Called at 0x6726611 with rcx = dst, rdx = src, r8 = 0xC8; returns dst in rax.
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
} } // namespace native::helpers
