// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726a5f..0x6726ada
// Unit X4.6722cb0.c98 -- chunk 99/207 (RenderChunkFogAlpha draw-builder part 99/207; 0x7B bytes, 26 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c98 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c98.h"

namespace native {
namespace framebuilder {

// 0x6726a5f..0x6726ada : RenderChunkFogAlpha draw-builder, chunk 99/207 (0x7B bytes, 26 instructions).
// Live-in state at 0x6726a5f (docs/data/native_chunks/6722cb0.tsv line 99): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
// Two compiler CFG-guard indirect calls go through slot 0xF99FFA0 (0xEEA6040  jmp rax); the real
// target is the virtual function pointer loaded from [vtable+0x10] into rax. Both calls pass the
// object loaded from global 0x1233E1B0 in rcx and the byte flag [rbp+0x818] in the low byte of rdx;
// r8/r9 are not live-in (r8 = r9 = 0).
static inline void sub_6722cb0_chunk_c98(ChunkState_6722cb0_c98& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x6726a5f..0x6726a7a
    // 0x6726a5f  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<const uintptr_t*>(kGlobal_6722cb0_c98_dispatch_obj);
    // 0x6726a66  mov rax,[rcx]
    rax = *reinterpret_cast<const uintptr_t*>(rcx);
    // 0x6726a69  mov rax,[rax+0x10]
    rax = *reinterpret_cast<const uintptr_t*>(rax + 0x10);
    // 0x6726a6d  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c98_flag));
    // 0x6726a74  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (jmp rax); call the virtual target now in rax.
    rax = reinterpret_cast<VtableFn_6722cb0_c98>(rax)(rcx, rdx, 0, 0);
    // 0x6726a7a  nop
    // nop has no architectural effect.

    // 0x6726a7b..0x6726a8d
    // 0x6726a7b  mov eax,[r14+0x698]
    uint32_t eax = *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c98_span_hi);
    // 0x6726a82  sub eax,[r14+0x690]
    eax -= *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c98_span_lo);
    // 0x6726a89  shr eax,1
    eax >>= 1;
    // 0x6726a8b  dec eax
    --eax;
    // 0x6726a8d  mov [rbp+0x14C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c98_half) = static_cast<uint16_t>(eax);
    rax = eax; // mov eax,... zero-extends rax

    // 0x6726a94..0x6726aaa
    // 0x6726a94  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<const uintptr_t*>(kGlobal_6722cb0_c98_dispatch_obj);
    // 0x6726a9b  mov rax,[rcx]
    rax = *reinterpret_cast<const uintptr_t*>(rcx);
    // 0x6726a9e  mov rax,[rax+0x10]
    rax = *reinterpret_cast<const uintptr_t*>(rax + 0x10);
    // 0x6726aa2  mov dl,0x4A
    // Partial register write: only the low byte of rdx changes.
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    // 0x6726aa4  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (jmp rax); call the virtual target now in rax.
    rax = reinterpret_cast<VtableFn_6722cb0_c98>(rax)(rcx, rdx, 0, 0);
    // 0x6726aaa  nop
    // nop has no architectural effect.

    // 0x6726aab..0x6726ab8
    // 0x6726aab  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c98_flag) = static_cast<uint8_t>(rax);
    // 0x6726ab1  mov rdx,[r14+0x638]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c98_vec_cur);
    // 0x6726ab8  cmp rdx,[r14+0x640]
    // 0x6726abf  je 0x6726CE5
    if (rdx == *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c98_vec_end)) {
        // Branch taken: exit to 0x6726ce5 (chunk 105, the vector-full flush path:
        // mov rcx,r14 / add rcx,0x630 / lea r8,[rbp+0x560] / call 0x14DB710).
        // That code lies outside this chunk's range; rax still holds the second call result,
        // rcx/rdx are dead at 0x6726ce5 (it starts with mov rcx,r14).
    } else {
        // 0x6726ac5  mov eax,[rbp+0x560]
        eax = *reinterpret_cast<const uint32_t*>(rbp + kStack_6722cb0_c98_value);
        rax = eax; // mov eax,... zero-extends rax
        // 0x6726acb  mov [rdx],eax
        *reinterpret_cast<uint32_t*>(rdx) = eax;
        // 0x6726acd  add qword ptr [r14+0x638],4
        *reinterpret_cast<uintptr_t*>(r14 + kObj_6722cb0_c98_vec_cur) += 4;
        // 0x6726ad5  jmp 0x6726CFC
        // Unconditional exit to 0x6726cfc (chunk 106); that code reloads rcx and rax before use.
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rax = rax; s.rbp = rbp;
    s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726a5f..0x6726ada; 26 instructions, two
// indirect calls through the CFG guard dispatch slot 0xF99FFA0, quoted as the source lines show).
// First instruction of the range:
0x6726a5f  mov rcx,[0x1233E1B0]
0x6726a66  mov rax,[rcx]
0x6726a69  mov rax,[rax+0x10]
0x6726a6d  movzx edx,byte ptr [rbp+0x818]
0x6726a74  call qword ptr [0xF99FFA0]
0x6726a7a  nop
0x6726a7b  mov eax,[r14+0x698]
0x6726a82  sub eax,[r14+0x690]
0x6726a89  shr eax,1
0x6726a8b  dec eax
0x6726a8d  mov [rbp+0x14C],ax
0x6726a94  mov rcx,[0x1233E1B0]
0x6726a9b  mov rax,[rcx]
0x6726a9e  mov rax,[rax+0x10]
0x6726aa2  mov dl,0x4A
0x6726aa4  call qword ptr [0xF99FFA0]
0x6726aaa  nop
0x6726aab  mov [rbp+0x818],al
0x6726ab1  mov rdx,[r14+0x638]
0x6726ab8  cmp rdx,[r14+0x640]
0x6726abf  je 0x6726CE5
0x6726ac5  mov eax,[rbp+0x560]
0x6726acb  mov [rdx],eax
0x6726acd  add qword ptr [r14+0x638],4
// Last instruction of the range:
0x6726ad5  jmp 0x6726CFC
#endif
