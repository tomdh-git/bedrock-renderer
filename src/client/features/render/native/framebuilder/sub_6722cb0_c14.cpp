// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724a43..0x6724b3a
// Unit U-EX4.6722cb0.c14 -- chunk 15/207 (RenderChunkFogAlpha draw-builder part 15/207; 0xF7 bytes, 46 instructions).
// Static inline step function; live state passed in ChunkState_6722cb0_c14 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c14.h"

namespace native {
namespace framebuilder {

// 0x6724a43..0x6724b3a : RenderChunkFogAlpha draw-builder, chunk 15/207.
// Live-in at 0x6724a43 (docs/data/native_chunks/6722cb0.tsv line 15): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Frame-live, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// The chunk opens with a guarded vtable call (slot +0x10 of the object at [0x1233E1B0]) whose argument is the
// stack byte [rbp+0x818], builds a 0x58-byte draw record on the stack and copies it to the cursor [r14+0x758]
// when that cursor is not at its limit [r14+0x760]. A second guarded vtable call passes dl = 0x4A and stores
// the returned AL to [rbp+0x818].
// Calls: two indirect calls through data slot 0xF99FFA0 (holds the vendor boundary thunk sub_eea6040, `jmp rax`;
//        the effective callee is the vtable slot +0x10 pointer loaded into rax). No direct call in this range.
// Branches: je 0x6725053 (chunk 26/207) when the cursor equals the limit; jmp 0x6725067 (chunk 27/207) after
//        the record is stored. Both targets are outside this chunk; the step returns the successor RVA.
// First instruction of the range: 0x6724a43  mov rcx,[0x1233E1B0]
// Last instruction of the range: 0x6724b35  jmp 0x6725067

static inline uintptr_t sub_6722cb0_chunk_c14(ChunkState_6722cb0_c14& s) {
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

    // 0x6724a43..0x6724a5e
    //   0x6724a43  mov rcx,[0x1233E1B0]       rcx = *(uintptr_t*)kObj_6722cb0_c14 (global object)
    //   0x6724a4a  mov rax,[rcx]              rax = *(uintptr_t*)rcx (vtable)
    //   0x6724a4d  mov rax,[rax+0x10]         rax = vtable slot +kVtableSlot_6722cb0_c14
    //   0x6724a51  movzx edx,byte ptr [rbp+0x818]  edx = zero-extended byte at [rbp+slot_818]
    //   0x6724a58  call qword ptr [0xF99FFA0]  guarded call rax(rcx, rdx) through the data slot
    //   0x6724a5e  nop                        no architectural effect
    rcx = gameData<uintptr_t>(kObj_6722cb0_c14);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c14);

    const uint8_t arg0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c14_slot_818);
    using SlotFn = uint8_t (*)(uintptr_t self, uint32_t value);
    rax = static_cast<uintptr_t>(reinterpret_cast<SlotFn>(rax)(rcx, arg0));

    // 0x6724a5f
    //   0x6724a5f  mov qword ptr [rbp+0x110],1  *(uint64_t*)(rbp + slot_110) = 1
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c14_slot_110) = kConst_6722cb0_c14_1;

    // 0x6724a6a..0x6724a7c
    //   0x6724a6a  mov eax,[r14+0x8A8]        eax = *(uint32_t*)(r14 + kOff_8a8)
    //   0x6724a71  sub eax,[r14+0x8A0]        eax -= *(uint32_t*)(r14 + kOff_8a0)
    //   0x6724a78  shr eax,1                  eax = (uint32_t)eax >> 1
    //   0x6724a7a  dec eax                    eax -= 1
    //   0x6724a7c  mov [rbp+0x120],ax         *(uint16_t*)(rbp + slot_120) = (uint16_t)eax
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c14_8a8);
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c14_8a0);
    eax >>= 1;
    eax -= 1;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c14_slot_120) = static_cast<uint16_t>(eax);

    // 0x6724a83..0x6724a99
    //   0x6724a83  mov rcx,[0x1233E1B0]       rcx = global object (reload)
    //   0x6724a8a  mov rax,[rcx]              rax = *(uintptr_t*)rcx (vtable)
    //   0x6724a8d  mov rax,[rax+0x10]         rax = vtable slot +kVtableSlot_6722cb0_c14
    //   0x6724a91  mov dl,0x4A                low byte of rdx = kByte_6722cb0_c14_4A
    //   0x6724a93  call qword ptr [0xF99FFA0] guarded call rax(rcx, rdx) through the data slot
    //   0x6724a99  nop                        no architectural effect
    rcx = gameData<uintptr_t>(kObj_6722cb0_c14);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c14);
    const uint32_t arg1 = (static_cast<uint32_t>(rdx) & ~0xFFu) | kByte_6722cb0_c14_4A;
    rax = static_cast<uintptr_t>(reinterpret_cast<SlotFn>(rax)(rcx, arg1));

    // 0x6724a9a
    //   0x6724a9a  mov [rbp+0x818],al         *(uint8_t*)(rbp + slot_818) = (uint8_t)rax
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c14_slot_818) = static_cast<uint8_t>(rax);

    // 0x6724aa0..0x6724aae
    //   0x6724aa0  mov rdx,[r14+0x758]        rdx = *(uintptr_t*)(r14 + kOff_758) (cursor)
    //   0x6724aa7  cmp rdx,[r14+0x760]        compare cursor with *(uintptr_t*)(r14 + kOff_760) (limit)
    //   0x6724aae  je 0x6725053               if cursor == limit jump to kBranch_6722cb0_c14_je
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_758);
    const uintptr_t limit = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_760);
    if (rdx == limit) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
        return kBranch_6722cb0_c14_je;
    }

    // 0x6724ab4..0x6724ac4
    //   0x6724ab4  lea rcx,[rbp+0x698]        rcx = rbp + slot_698 (source record)
    //   0x6724abb  mov eax,[rcx+0x10]         eax = *(uint32_t*)(rcx + 0x10)
    //   0x6724abe  mov [rdx+0x10],eax         *(uint32_t*)(rdx + dst_10) = eax
    //   0x6724ac1  movups xmm0,[rcx]          xmm0 = 16 bytes at [rcx]
    //   0x6724ac4  movups [rdx],xmm0          *(xmm128*)(rdx + dst_00) = xmm0
    rcx = rbp + kStack_6722cb0_c14_slot_698;
    *reinterpret_cast<uint32_t*>(rdx + kDst_6722cb0_c14_off_10) =
        *reinterpret_cast<uint32_t*>(rcx + 0x10);
    *reinterpret_cast<__m128i*>(rdx + kDst_6722cb0_c14_off_00) =
        *reinterpret_cast<__m128i*>(rcx);

    // 0x6724ac7..0x6724ace
    //   0x6724ac7  movzx eax,byte ptr [rbp+0x6AC]  eax = zero-extended byte at [rbp+slot_6ac]
    //   0x6724ace  mov [rdx+0x14],al              *(uint8_t*)(rdx + dst_14) = (uint8_t)eax
    *reinterpret_cast<uint8_t*>(rdx + kDst_6722cb0_c14_off_14) =
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c14_slot_6ac);

    // 0x6724ad1..0x6724b00: four float moves.
    //   0x6724ad1  movss xmm0,[rbp+0x6B0]     xmm0 = *(float*)(rbp + slot_6b0)
    //   0x6724ad9  movss [rdx+0x18],xmm0      *(float*)(rdx + dst_18) = xmm0
    //   0x6724ade  movss xmm0,[rbp+0x6B4]     xmm0 = *(float*)(rbp + slot_6b4)
    //   0x6724ae6  movss [rdx+0x1C],xmm0      *(float*)(rdx + dst_1c) = xmm0
    //   0x6724aeb  movss xmm0,[rbp+0x6B8]     xmm0 = *(float*)(rbp + slot_6b8)
    //   0x6724af3  movss [rdx+0x20],xmm0      *(float*)(rdx + dst_20) = xmm0
    //   0x6724af8  movss xmm0,[rbp+0x6BC]     xmm0 = *(float*)(rbp + slot_6bc)
    //   0x6724b00  movss [rdx+0x24],xmm0      *(float*)(rdx + dst_24) = xmm0
    *reinterpret_cast<float*>(rdx + kDst_6722cb0_c14_off_18) =
        *reinterpret_cast<float*>(rbp + kStack_6722cb0_c14_slot_6b0);
    *reinterpret_cast<float*>(rdx + kDst_6722cb0_c14_off_1c) =
        *reinterpret_cast<float*>(rbp + kStack_6722cb0_c14_slot_6b4);
    *reinterpret_cast<float*>(rdx + kDst_6722cb0_c14_off_20) =
        *reinterpret_cast<float*>(rbp + kStack_6722cb0_c14_slot_6b8);
    *reinterpret_cast<float*>(rdx + kDst_6722cb0_c14_off_24) =
        *reinterpret_cast<float*>(rbp + kStack_6722cb0_c14_slot_6bc);

    // 0x6724b05..0x6724b29: overlapping 16-byte tail copy from [rbp+0x564].
    //   0x6724b05  lea rax,[rbp+0x564]        rax = rbp + slot_564
    //   0x6724b0c  movups xmm0,[rax+0x15C]    xmm0 = 16 bytes at [rax + off_15c]
    //   0x6724b13  movups xmm1,[rax+0x16C]    xmm1 = 16 bytes at [rax + off_16c]
    //   0x6724b1a  movups xmm2,[rax+0x17B]    xmm2 = 16 bytes at [rax + off_17b]
    //   0x6724b21  movups [rdx+0x28],xmm0     *(xmm128*)(rdx + dst_28) = xmm0
    //   0x6724b25  movups [rdx+0x38],xmm1     *(xmm128*)(rdx + dst_38) = xmm1
    //   0x6724b29  movups [rdx+0x47],xmm2     *(xmm128*)(rdx + dst_47) = xmm2
    rax = rbp + kStack_6722cb0_c14_slot_564;
    *reinterpret_cast<__m128i*>(rdx + kDst_6722cb0_c14_off_28) =
        *reinterpret_cast<__m128i*>(rax + kSrc_6722cb0_c14_off_15c);
    *reinterpret_cast<__m128i*>(rdx + kDst_6722cb0_c14_off_38) =
        *reinterpret_cast<__m128i*>(rax + kSrc_6722cb0_c14_off_16c);
    *reinterpret_cast<__m128i*>(rdx + kDst_6722cb0_c14_off_47) =
        *reinterpret_cast<__m128i*>(rax + kSrc_6722cb0_c14_off_17b);

    // 0x6724b2d
    //   0x6724b2d  add qword ptr [r14+0x758],0x58  *(uint64_t*)(r14 + kOff_758) += kRecord_size
    *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c14_758) += kRecord_6722cb0_c14_size;

    // 0x6724b35
    //   0x6724b35  jmp 0x6725067              jmp kBranch_6722cb0_c14_jmp (chunk 27/207, outside this range)
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
    return kBranch_6722cb0_c14_jmp;
}

// Registry entry for the assembled function (this file lifts chunk 15/207 only;
// the full 0x77b4-byte function is assembled from its 207 chunks).
LIFT_FN(sub_6722cb0_c14, "RenderChunkFogAlpha draw-builder chunk 15/207 (0x6724a43..0x6724b3a)", 0x6722cb0, sub_6722cb0_chunk_c14, nullptr);

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724a43..0x6724b3a; 46 instructions, two calls through data slot 0xF99FFA0):
0x6724a43  mov rcx,[0x1233E1B0]
0x6724a4a  mov rax,[rcx]
0x6724a4d  mov rax,[rax+0x10]
0x6724a51  movzx edx,byte ptr [rbp+0x818]
0x6724a58  call qword ptr [0xF99FFA0]
0x6724a5e  nop
0x6724a5f  mov qword ptr [rbp+0x110],1
0x6724a6a  mov eax,[r14+0x8A8]
0x6724a71  sub eax,[r14+0x8A0]
0x6724a78  shr eax,1
0x6724a7a  dec eax
0x6724a7c  mov [rbp+0x120],ax
0x6724a83  mov rcx,[0x1233E1B0]
0x6724a8a  mov rax,[rcx]
0x6724a8d  mov rax,[rax+0x10]
0x6724a91  mov dl,0x4A
0x6724a93  call qword ptr [0xF99FFA0]
0x6724a99  nop
0x6724a9a  mov [rbp+0x818],al
0x6724aa0  mov rdx,[r14+0x758]
0x6724aa7  cmp rdx,[r14+0x760]
0x6724aae  je 0x6725053
0x6724ab4  lea rcx,[rbp+0x698]
0x6724abb  mov eax,[rcx+0x10]
0x6724abe  mov [rdx+0x10],eax
0x6724ac1  movups xmm0,[rcx]
0x6724ac4  movups [rdx],xmm0
0x6724ac7  movzx eax,byte ptr [rbp+0x6AC]
0x6724ace  mov [rdx+0x14],al
0x6724ad1  movss xmm0,[rbp+0x6B0]
0x6724ad9  movss [rdx+0x18],xmm0
0x6724ade  movss xmm0,[rbp+0x6B4]
0x6724ae6  movss [rdx+0x1C],xmm0
0x6724aeb  movss xmm0,[rbp+0x6B8]
0x6724af3  movss [rdx+0x20],xmm0
0x6724af8  movss xmm0,[rbp+0x6BC]
0x6724b00  movss [rdx+0x24],xmm0
0x6724b05  lea rax,[rbp+0x564]
0x6724b0c  movups xmm0,[rax+0x15C]
0x6724b13  movups xmm1,[rax+0x16C]
0x6724b1a  movups xmm2,[rax+0x17B]
0x6724b21  movups [rdx+0x28],xmm0
0x6724b25  movups [rdx+0x38],xmm1
0x6724b29  movups [rdx+0x47],xmm2
0x6724b2d  add qword ptr [r14+0x758],0x58
0x6724b35  jmp 0x6725067
#endif
