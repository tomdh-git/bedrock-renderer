// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722cb0..0x6722d79
// Unit X4.6722cb0.c00 -- chunk 1/207 (RenderChunkFogAlpha draw-builder part 1/207; 0xC9 bytes, 37 instructions, 1 call).
// Static inline step function; live state in ChunkState_6722cb0_c00 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c00.h"

namespace native {
namespace framebuilder {

// 0x6722cb0..0x6722d79 : RenderChunkFogAlpha draw-builder, chunk 1/207 (0xC9 bytes, 37 instructions).
// Live-in at 0x6722cb0 (docs/data/native_chunks/6722cb0.tsv line 1): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// r8/r9 carry the third/fourth arguments; xmm6..xmm15 are callee-saved. Stack = frame-live, 0x998-byte frame,
// rbp = post-prologue rsp + 0x80. This chunk writes the saved-register area, the saved xmm area and the frame
// slots [rbp+0x748], [rbp+0x808], [rbp+0x817], [rbp+0x828].
// Calls: 0x6722d48  call qword ptr [0xF99FFA0]. The slot holds sub_eea6040 (`jmp rax`), so the effective target is
// the vtable function pointer in rax, loaded from [*(uintptr_t*)0x1233E1B0 + 0x10]. The slot RVA is documented here;
// the call below invokes the effective target with rcx = object pointer and edx = incoming rdx with DL replaced by 0x3E.
// Branches: 0x6722d73  jg 0x672A350 -> function exit chunk 207 (outside this chunk); fallthrough is 0x6722d79 (chunk 2).
// The step returns the successor RVA of that conditional jump.
static inline uintptr_t sub_6722cb0_chunk_c00(ChunkState_6722cb0_c00& s) {
    // Incoming registers (s.rbp is overwritten with the frame pointer below).
    const uintptr_t rbp_in = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    const uintptr_t r8 = s.r8;
    const uintptr_t r9 = s.r9;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rdi;

    // The frame lives in the state; entry_rsp is its top (post-prologue rsp = entry_rsp - 0x998).
    char* const frame = reinterpret_cast<char*>(s.frame);
    const uintptr_t entry_rsp = reinterpret_cast<uintptr_t>(frame) + kFrame_6722cb0_c00_size;

    // 0x6722cb0  push rbp
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_rbp) = rbp_in;
    // 0x6722cb1  push r15
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_r15) = r15;
    // 0x6722cb3  push r14
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_r14) = r14;
    // 0x6722cb5  push r13
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_r13) = r13;
    // 0x6722cb7  push r12
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_r12) = r12;
    // 0x6722cb9  push rsi
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_rsi) = rsi;
    // 0x6722cba  push rdi
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_rdi) = rdi;
    // 0x6722cbb  push rbx
    *reinterpret_cast<uintptr_t*>(entry_rsp - kPush_6722cb0_c00_rbx) = rbx;

    // 0x6722cbc  sub rsp,0x958
    // 0x6722cc3  lea rbp,[rsp+0x80]
    const uintptr_t rbp = entry_rsp - kFrame_6722cb0_c00_rbp_from_entry;

    // 0x6722ccb  movaps [rbp+0x8C0],xmm15
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm15) = s.xmm15;
    // 0x6722cd3  movaps [rbp+0x8B0],xmm14
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm14) = s.xmm14;
    // 0x6722cdb  movaps [rbp+0x8A0],xmm13
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm13) = s.xmm13;
    // 0x6722ce3  movaps [rbp+0x890],xmm12
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm12) = s.xmm12;
    // 0x6722ceb  movaps [rbp+0x880],xmm11
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm11) = s.xmm11;
    // 0x6722cf3  movaps [rbp+0x870],xmm10
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm10) = s.xmm10;
    // 0x6722cfb  movaps [rbp+0x860],xmm9
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm9) = s.xmm9;
    // 0x6722d03  movaps [rbp+0x850],xmm8
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm8) = s.xmm8;
    // 0x6722d0b  movaps [rbp+0x840],xmm7
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm7) = s.xmm7;
    // 0x6722d12  movaps [rbp+0x830],xmm6
    *reinterpret_cast<Xmm128_6722cb0_c00*>(rbp + kStack_6722cb0_c00_slot_xmm6) = s.xmm6;

    // 0x6722d19  mov qword ptr [rbp+0x828],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c00_slot_828) = kConst_6722cb0_c00_FE;
    // 0x6722d24  mov rsi,r9
    rsi = r9;
    // 0x6722d27  mov ebx,r8d
    rbx = static_cast<uint32_t>(r8);
    // 0x6722d2a  mov [rbp+0x808],rdx
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c00_slot_808) = rdx;
    // 0x6722d31  mov [rbp+0x748],rcx
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c00_slot_748) = rcx;

    // 0x6722d38  mov rcx,[0x1233E1B0]
    const uintptr_t obj = gameData<uintptr_t>(kObj_6722cb0_c00);
    // 0x6722d3f  mov rax,[rcx]
    const uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    // 0x6722d42  mov rax,[rax+0x10]
    const uintptr_t fn = *reinterpret_cast<uintptr_t*>(vtable + kVtableSlot_6722cb0_c00);
    // 0x6722d46  mov dl,0x3E
    const uint32_t arg2 = (static_cast<uint32_t>(rdx) & ~0xFFu) | kByte_6722cb0_c00_3E;
    // 0x6722d48  call qword ptr [0xF99FFA0]
    // The slot holds the CFG thunk sub_eea6040 (`jmp rax`); the effective callee is `fn` (the value in rax),
    // called with the same arguments. The slot itself is dispatch machinery, not the callee.
    using SlotFn = uint8_t (*)(uintptr_t self, uint32_t value);
    const uint8_t ret = reinterpret_cast<SlotFn>(fn)(obj, arg2);
    // 0x6722d4e  mov [rbp+0x817],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c00_slot_817) = ret;

    // 0x6722d54  mov eax,[0x129FB3A8]
    const uint32_t eax = gameData<uint32_t>(kGlobal_6722cb0_c00_129FB3A8);
    // 0x6722d5a  mov ecx,[0x128767C8]
    const uint32_t ecx = gameData<uint32_t>(kTlsIndex_6722cb0_c00_128767C8);
    // 0x6722d60  mov rdx,gs:[0x58]
    const uintptr_t gs = __readgsqword(kGsTlsArray_6722cb0_c00);
    // 0x6722d69  mov rcx,[rdx+rcx*8]
    const uintptr_t tls = *reinterpret_cast<uintptr_t*>(gs + ecx * 8);
    // 0x6722d6d  cmp eax,[rcx+4]
    const int32_t lhs = static_cast<int32_t>(eax);
    const int32_t rhs = *reinterpret_cast<int32_t*>(tls + kTlsEntryOff_6722cb0_c00);

    // State out: rax = eax; rcx = TLS entry; rdx = gs:[0x58]; rbp = frame pointer; rbx = (uint32_t)r8;
    // rsi = r9; rdi and r12..r15 unchanged. The saved xmm6..xmm15 are in the frame.
    s.rbp = rbp;
    s.rbx = rbx;
    s.rsi = rsi;
    s.rdi = rdi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rcx = tls;
    s.rdx = gs;
    s.r8 = r8;
    s.r9 = r9;
    s.rax = eax;

    // 0x6722d73  jg 0x672A350
    if (lhs > rhs) {
        return kBranch_6722cb0_c00_exit;
    }
    return kNext_6722cb0_c00;
}

static_assert(sizeof(ChunkState_6722cb0_c00) == 0xAB0, "chunk state size");

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6722cb0..0x6722d79; 37 instructions, 1 call):
// First instruction of the range: 0x6722cb0  push rbp
0x6722cb0  push rbp
0x6722cb1  push r15
0x6722cb3  push r14
0x6722cb5  push r13
0x6722cb7  push r12
0x6722cb9  push rsi
0x6722cba  push rdi
0x6722cbb  push rbx
0x6722cbc  sub rsp,0x958
0x6722cc3  lea rbp,[rsp+0x80]
0x6722ccb  movaps [rbp+0x8C0],xmm15
0x6722cd3  movaps [rbp+0x8B0],xmm14
0x6722cdb  movaps [rbp+0x8A0],xmm13
0x6722ce3  movaps [rbp+0x890],xmm12
0x6722ceb  movaps [rbp+0x880],xmm11
0x6722cf3  movaps [rbp+0x870],xmm10
0x6722cfb  movaps [rbp+0x860],xmm9
0x6722d03  movaps [rbp+0x850],xmm8
0x6722d0b  movaps [rbp+0x840],xmm7
0x6722d12  movaps [rbp+0x830],xmm6
0x6722d19  mov qword ptr [rbp+0x828],0xFFFFFFFFFFFFFFFE
0x6722d24  mov rsi,r9
0x6722d27  mov ebx,r8d
0x6722d2a  mov [rbp+0x808],rdx
0x6722d31  mov [rbp+0x748],rcx
0x6722d38  mov rcx,[0x1233E1B0]
0x6722d3f  mov rax,[rcx]
0x6722d42  mov rax,[rax+0x10]
0x6722d46  mov dl,0x3E
0x6722d48  call qword ptr [0xF99FFA0]
0x6722d4e  mov [rbp+0x817],al
0x6722d54  mov eax,[0x129FB3A8]
0x6722d5a  mov ecx,[0x128767C8]
0x6722d60  mov rdx,gs:[0x58]
0x6722d69  mov rcx,[rdx+rcx*8]
0x6722d6d  cmp eax,[rcx+4]
0x6722d73  jg 0x672A350
// Last instruction of the range: 0x6722d73  jg 0x672A350
#endif
