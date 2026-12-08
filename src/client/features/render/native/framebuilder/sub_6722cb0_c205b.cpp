// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672a337..0x672a350
// Unit X4.6722cb0.c205 -- chunk 206/207 (RenderChunkFogAlpha draw-builder part 206/207; 0x19 bytes, 6 instructions, 1 indirect call).
// Static inline step function; live state in ChunkState_6722cb0_c205b (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c205b.h"

namespace native {
namespace framebuilder {

// 0x672a337..0x672a350 : RenderChunkFogAlpha draw-builder, chunk 206/207 (0x19 bytes, 6 instructions).
// Live-in state at 0x672a337: r14,rbp,rbx,rsi; rsp implicit (frame-live, 0x998-byte frame, rbp = rsp + 0x80).
// rcx,rdx,r8,r9,rax are dead at entry: this chunk sets them and the indirect call's return is dead.
//   0x672a337  mov qword ptr [rsp+0x20],0   -> *[rbp-0x60] = 0   ([rsp+0x20] == [rbp-0x60] because rbp = rsp + 0x80)
//   0x672a340  xor ecx,ecx; 0x672a342  xor edx,edx; 0x672a344  xor r8d,r8d; 0x672a347  xor r9d,r9d  -> arguments = 0
//   0x672a34a  call qword ptr [0xF9A8C78]  -> indirect call through data slot 0xF9A8C78, args (0,0,0,0), return dead
//   State out: r14,rbp,rbx,rsi unchanged; rsp unchanged (call returns). No registers modified that successor 0x672a350 reads.
// Memory reads: none. Memory writes: [rbp-0x60] (8 bytes, zeroed).
// Calls: 0x672a34a  call qword ptr [0xF9A8C78] (slot 0xF9A8C78; pointer read from the slot at call time, per rule #69).
// First instruction of the range: 0x672a337  mov qword ptr [rsp+0x20],0
// Last instruction of the range: 0x672a34a  call qword ptr [0xF9A8C78]
static inline void sub_6722cb0_chunk_c205b(ChunkState_6722cb0_c205b& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;

    // 0x672a337..0x672a350
    // 0x672a337  mov qword ptr [rsp+0x20],0
    *reinterpret_cast<uint64_t*>(rbp - kStack_6722cb0_c205b_slot_60) = 0;   // 0x672a337  mov qword ptr [rsp+0x20],0  (rsp = rbp - 0x80)

    // 0x672a340  xor ecx,ecx
    // 0x672a342  xor edx,edx
    // 0x672a344  xor r8d,r8d
    // 0x672a347  xor r9d,r9d
    uint32_t ecx = 0;   // 0x672a340  xor ecx,ecx
    uint32_t edx = 0;   // 0x672a342  xor edx,edx
    uint32_t r8d = 0;   // 0x672a344  xor r8d,r8d
    uint32_t r9d = 0;   // 0x672a347  xor r9d,r9d
    (void)ecx; (void)edx; (void)r8d; (void)r9d;

    // 0x672a34a  call qword ptr [0xF9A8C78]
    // Indirect call through data slot 0xF9A8C78 ([data_f9a8c78]): read the pointer from the slot at call time
    // (native::imageBase() + 0xF9A8C78) and call it with the same arguments (rcx=rdx=r8=r9=0); return value dead.
    using IndirectFn_6722cb0_c205b = void(__cdecl*)(uint64_t, uint64_t, uint64_t, uint64_t);
    reinterpret_cast<IndirectFn_6722cb0_c205b>(gameData<uintptr_t>(kSlot_6722cb0_c205b_F9A8C78))(0, 0, 0, 0);

    // State out: r14,rbp,rbx,rsi unchanged (all dead-argument registers pass through).
    s.r14 = r14; s.rbp = rbp; s.rbx = rbx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a337..0x672a350; first instruction of the range: 0x672a337 mov qword ptr [rsp+0x20],0; last instruction of the range: 0x672a34a call qword ptr [0xF9A8C78]):
0x672a337  mov qword ptr [rsp+0x20],0
0x672a340  xor ecx,ecx
0x672a342  xor edx,edx
0x672a344  xor r8d,r8d
0x672a347  xor r9d,r9d
0x672a34a  call qword ptr [0xF9A8C78]
#endif