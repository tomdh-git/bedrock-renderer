// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 87/207
// CHUNK 0x67266c6..0x6726741
// Unit X4.6722cb0.c86 -- chunk 87/207 (RenderChunkFogAlpha draw-builder part 87/207; 0x7B bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c86 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c86.h"

namespace native {
namespace framebuilder {

// 0x67266c6..0x6726741 : RenderChunkFogAlpha draw-builder, chunk 87/207 (0x7B bytes, 25 instructions).
// Live-in state at 0x67266c6 (docs/data/native_chunks/6722cb0.tsv line 87): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads/writes the frame bytes [rbp+0x818], [rbp+0x14C], [rbp+0x560]).
//   0x67266c6  mov rcx,[0x1233E1B0]            rcx = u64 at global 0x1233E1B0 (object)
//   0x67266cd  mov rax,[rcx]                  rax = u64 at [rcx] (vtable)
//   0x67266d0  mov rax,[rax+0x10]             rax = u64 at [vtable+0x10] (method)
//   0x67266d4  movzx edx,byte ptr [rbp+0x818] edx = zero-extend(byte at [rbp+0x818]); rdx upper 32 = 0
//   0x67266db  call qword ptr [0xF99FFA0]     indirect call via data slot 0xF99FFA0 (target sub_eea6040 at analysis time)
//   0x67266e1  nop                            no architectural effect
//   0x67266e2  mov eax,[r14+0x698]            eax = u32 at [r14+0x698] (array end)
//   0x67266e9  sub eax,[r14+0x690]            eax -= u32 at [r14+0x690] (array begin)
//   0x67266f0  shr eax,1                      eax >>= 1 (element count)
//   0x67266f2  dec eax                        eax -= 1
//   0x67266f4  mov [rbp+0x14C],ax             u16 at [rbp+0x14C] = ax (low 16 bits)
//   0x67266fb  mov rcx,[0x1233E1B0]           rcx = u64 at global 0x1233E1B0 (reload)
//   0x6726702  mov rax,[rcx]                  rax = u64 at [rcx] (vtable)
//   0x6726705  mov rax,[rax+0x10]             rax = u64 at [vtable+0x10] (method)
//   0x6726709  mov dl,0x4A                    dl = 0x4A (rdx upper 56 bits preserved)
//   0x672670b  call qword ptr [0xF99FFA0]     indirect call via data slot 0xF99FFA0
//   0x6726711  nop                            no architectural effect
//   0x6726712  mov [rbp+0x818],al             u8 at [rbp+0x818] = al (low byte of the call return)
//   0x6726718  mov rdx,[r14+0x638]            rdx = u64 at [r14+0x638] (write cursor)
//   0x672671f  cmp rdx,[r14+0x640]            compare with u64 at [r14+0x640] (capacity end); sets ZF if equal
//   0x6726726  je 0x67269A4                   if ZF: jump to 0x67269A4 (chunk 96/207); else fall through
//   0x672672c  mov eax,[rbp+0x560]            eax = u32 at [rbp+0x560] (value to append); fall-through only
//   0x6726732  mov [rdx],eax                  u32 at [rdx] = eax; fall-through only
//   0x6726734  add qword ptr [r14+0x638],4    u64 at [r14+0x638] += 4; fall-through only
//   0x672673c  jmp 0x67269BB                  jump to 0x67269BB (chunk 97/207); end of chunk range
// Branches: je 0x67269A4 (0x6726726, exits chunk), jmp 0x67269BB (0x672673c, exits chunk).
// Calls: 0x67266db call qword ptr [0xF99FFA0] (args: rcx=object, rdx=byte@[rbp+0x818], r8=0, r9=0);
//        0x672670b call qword ptr [0xF99FFA0] (args: rcx=object, rdx=0x4A in DL, r8=0, r9=0).
// First instruction of the range: 0x67266c6  mov rcx,[0x1233E1B0]
// Last instruction of the range: 0x672673c  jmp 0x67269BB (5 bytes, covers 0x672673c..0x6726741)
static inline void sub_6722cb0_chunk_c86(ChunkState_6722cb0_c86& s) {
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

    // 0x67266c6..0x6726741
    // 0x67266c6  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    // 0x67266cd  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67266d0  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x67266d4  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kChunk_6722cb0_c86_flag_off));
    // 0x67266db  call qword ptr [0xF99FFA0]
    // CFG dispatch: slot 0xF99FFA0 holds the loader-resolved thunk sub_eea6040, whose body is exactly
    // `jmp rax` (boundary, docs/data/native_boundary.tsv line 506, class vendor). The real callee is the
    // vtable method already in rax, so it is called directly. Arguments: rcx=object, rdx=zero-extended
    // byte from [rbp+0x818], r8=0, r9=0 (r8/r9 not live-in at chunk entry, not set before this call).
    {
        using SlotFn = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
        SlotFn target = reinterpret_cast<SlotFn>(rax);
        target(rcx, rdx, 0, 0);
    }
    // 0x67266e1  nop
    // no architectural effect
    // 0x67266e2  mov eax,[r14+0x698]
    // 0x67266e9  sub eax,[r14+0x690]
    // 0x67266f0  shr eax,1
    // 0x67266f2  dec eax
    // 0x67266f4  mov [rbp+0x14C],ax
    {
        uint32_t eax32 = *reinterpret_cast<uint32_t*>(r14 + kChunk_6722cb0_c86_record_last_off);
        eax32 -= *reinterpret_cast<uint32_t*>(r14 + kChunk_6722cb0_c86_record_first_off);
        eax32 >>= 1;
        eax32 -= 1;
        *reinterpret_cast<uint16_t*>(rbp + kChunk_6722cb0_c86_count_off) = static_cast<uint16_t>(eax32);
        rax = (rax & ~0xFFFFFFFFull) | static_cast<uintptr_t>(eax32);
    }
    // 0x67266fb  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    // 0x6726702  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726705  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6726709  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4Aull;
    // 0x672670b  call qword ptr [0xF99FFA0]
    // CFG dispatch through slot 0xF99FFA0 (sub_eea6040, `jmp rax`, boundary tsv line 506); the real callee
    // is the vtable method already in rax. Arguments: rcx=object, rdx=0x4A (DL set), r8=0, r9=0.
    {
        using SlotFn = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
        SlotFn target = reinterpret_cast<SlotFn>(rax);
        rax = target(rcx, rdx, 0, 0);
    }
    // 0x6726711  nop
    // no architectural effect
    // 0x6726712  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kChunk_6722cb0_c86_flag_off) = static_cast<uint8_t>(rax);
    // 0x6726718  mov rdx,[r14+0x638]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kChunk_6722cb0_c86_array_begin_off);
    // 0x672671f  cmp rdx,[r14+0x640]
    // 0x6726726  je 0x67269A4
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kChunk_6722cb0_c86_array_end_off)) {
        // branch taken: jump to 0x67269A4 (chunk 96/207); rax, rdx and memory unchanged
    } else {
        // branch not taken: fall through
        // 0x672672c  mov eax,[rbp+0x560]
        uint32_t eax32 = *reinterpret_cast<uint32_t*>(rbp + kChunk_6722cb0_c86_value_off);
        rax = (rax & ~0xFFFFFFFFull) | static_cast<uintptr_t>(eax32);
        // 0x6726732  mov [rdx],eax
        *reinterpret_cast<uint32_t*>(rdx) = eax32;
        // 0x6726734  add qword ptr [r14+0x638],4
        *reinterpret_cast<uintptr_t*>(r14 + kChunk_6722cb0_c86_array_begin_off) += 4;
        // 0x672673c  jmp 0x67269BB (chunk 97/207)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67266c6..0x6726741; 25 instructions, two calls;
// first instruction: 0x67266c6  mov rcx,[0x1233E1B0]; last instruction: 0x672673c  jmp 0x67269BB):
0x67266c6  mov rcx,[0x1233E1B0]
0x67266cd  mov rax,[rcx]
0x67266d0  mov rax,[rax+0x10]
0x67266d4  movzx edx,byte ptr [rbp+0x818]
0x67266db  call qword ptr [0xF99FFA0]
0x67266e1  nop
0x67266e2  mov eax,[r14+0x698]
0x67266e9  sub eax,[r14+0x690]
0x67266f0  shr eax,1
0x67266f2  dec eax
0x67266f4  mov [rbp+0x14C],ax
0x67266fb  mov rcx,[0x1233E1B0]
0x6726702  mov rax,[rcx]
0x6726705  mov rax,[rax+0x10]
0x6726709  mov dl,0x4A
0x672670b  call qword ptr [0xF99FFA0]
0x6726711  nop
0x6726712  mov [rbp+0x818],al
0x6726718  mov rdx,[r14+0x638]
0x672671f  cmp rdx,[r14+0x640]
0x6726726  je 0x67269A4
0x672672c  mov eax,[rbp+0x560]
0x6726732  mov [rdx],eax
0x6726734  add qword ptr [r14+0x638],4
0x672673c  jmp 0x67269BB
#endif
