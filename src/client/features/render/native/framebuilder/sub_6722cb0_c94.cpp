// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67268d4..0x67269a4
#include "sub_6722cb0_c94.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (verify_oc matches these lines exactly).
// Each line: "0xRVA  mnemonic operands" with two spaces after the address.
#if 0
0x67268d4  mov rcx,[0x1233E1B0]
0x67268db  mov rax,[rcx]
0x67268de  mov rax,[rax+0x10]
0x67268e2  movzx edx,byte ptr [rbp+0x818]
0x67268e9  call qword ptr [0xF99FFA0]
0x67268ef  nop
0x67268f0  mov qword ptr [rbp+0x110],0x6C07009
0x67268fb  mov eax,[r15+0x638]
0x6726902  sub eax,[r15+0x630]
0x6726909  shr eax,2
0x672690c  dec eax
0x672690e  mov [rbp+0x154],ax
0x6726915  mov rcx,r15
0x6726918  add rcx,0x108
0x672691f  lea rdx,[rbp+0x560]
0x6726926  call 0x67693F0
0x672692b  nop
0x672692c  mov qword ptr [rbp+0x118],0x20000
0x6726937  mov eax,[r15+0x110]
0x672693e  sub eax,[r15+0x108]
0x6726945  shr eax,3
0x6726948  imul eax,0x6DB7
0x672694e  dec eax
0x6726950  mov [rbp+0x1C2],ax
0x6726957  mov rcx,[0x1233E1B0]
0x672695e  mov rax,[rcx]
0x6726961  mov rax,[rax+0x10]
0x6726965  mov dl,0x4A
0x6726967  call qword ptr [0xF99FFA0]
0x672696d  nop
0x672696e  mov [rbp+0x818],al
0x6726974  mov rdx,[r15+8]
0x6726978  cmp rdx,[r15+0x10]
0x672697c  je 0x6726B1A
0x6726982  mov r8d,0xC8
0x6726988  mov rcx,rdx
0x672698b  lea rdx,[rbp+0x110]
0x6726992  call 0xEEC6EC0
0x6726997  add qword ptr [r15+8],0xC8
0x672699f  jmp 0x6726B2A
#endif

// 0x67268d4..0x67269a4: Chunk 95/207 body.
// Live-in: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (in s), rsp implicit (frame-live, rbp = rsp + 0x80).
// Reads:  [0x1233E1B0] (global object), [rcx] (vtable), [rax+0x10] (vtable slot),
//         [rbp+0x818] (u8), [rbp+0x560], [r15+0x638], [r15+0x630], [r15+0x110], [r15+0x108], [r15+8], [r15+0x10].
// Writes: [rbp+0x110] (u64), [rbp+0x154] (u16), [rbp+0x118] (u64), [rbp+0x1C2] (u16), [rbp+0x818] (u8), [r15+8] (u64).
// Calls:  vtable slot +0x10 x2 (guarded via CFG slot 0xF99FFA0), sub_67693f0, sub_eec6ec0.
// Branches: je 0x6726B1A (chunk 101), jmp 0x6726B2A (chunk 102).
// Live-out: rax (result of 2nd vtable call), rcx (global object reloaded), rdx ([r15+8] or +0xC8), rbp,r12,r13,r14,r15,rbx,rdi,rsi unchanged.
//           s.rcx, s.rdx, s.rax updated; s.r15 (points to object with modified [r15+8]).

static inline void sub_6722cb0_chunk_c94(ChunkState_6722cb0_c94& s) {
    // Stack base: rbp = s.rbp. The frame is at [rbp-0xC0 .. rbp+0x970].
    uint8_t* stack = reinterpret_cast<uint8_t*>(s.rbp);
    uint8_t* r15_base = reinterpret_cast<uint8_t*>(s.r15);

    // 0x67268d4..0x67268de
    //   0x67268d4  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c94 (global object)
    //   0x67268db  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x67268de  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c94)
    uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c94);
    uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c94);

    // 0x67268e2..0x67268ef
    //   0x67268e2  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp+kStack_6722cb0_c94_slot_818]
    //   0x67268e9  call qword ptr [0xF99FFA0]     CFG guard call: the slot holds a `jmp rax` thunk; real target is the vtable slot +0x10 value already in rax.
    //   0x67268ef  nop
    uint8_t dl = stack[kStack_6722cb0_c94_slot_818];
    using VtableSlotFn = uint8_t(*)(uintptr_t, uint32_t);
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    // nop: no architectural effect

    // 0x67268f0
    //   0x67268f0  mov qword ptr [rbp+0x110],0x6C07009  *(u64*)(rbp + kStack_6722cb0_c94_slot_110) = kConst_6722cb0_c94_6C07009
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c94_slot_110) = kConst_6722cb0_c94_6C07009;

    // 0x67268fb..0x672690e
    //   0x67268fb  mov eax,[r15+0x638]            eax = *(u32*)(r15 + kOff_6722cb0_c94_638)
    //   0x6726902  sub eax,[r15+0x630]            eax -= *(u32*)(r15 + kOff_6722cb0_c94_630)
    //   0x6726909  shr eax,2                       eax >>>= 2 (logical)
    //   0x672690c  dec eax                         eax -= 1
    //   0x672690e  mov [rbp+0x154],ax              *(u16*)(rbp + kStack_6722cb0_c94_slot_154) = (u16)eax
    uint32_t eax = *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c94_638);
    eax -= *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c94_630);
    eax >>= 2;
    eax -= 1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c94_slot_154) = static_cast<uint16_t>(eax);

    // 0x6726915..0x672692b
    //   0x6726915  mov rcx,r15                    rcx = r15
    //   0x6726918  add rcx,0x108                  rcx = r15 + kOff_6722cb0_c94_108
    //   0x672691f  lea rdx,[rbp+0x560]            rdx = rbp + kStack_6722cb0_c94_slot_560
    //   0x6726926  call 0x67693F0                 sub_67693f0(rcx, rdx)
    //   0x672692b  nop
    rcx = s.r15 + kOff_6722cb0_c94_108;
    uintptr_t rdx = s.rbp + kStack_6722cb0_c94_slot_560;
    sub_67693f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // nop: no architectural effect

    // 0x672692c
    //   0x672692c  mov qword ptr [rbp+0x118],0x20000  *(u64*)(rbp + kStack_6722cb0_c94_slot_118) = kConst_6722cb0_c94_20000
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c94_slot_118) = kConst_6722cb0_c94_20000;

    // 0x6726937..0x6726950
    //   0x6726937  mov eax,[r15+0x110]            eax = *(u32*)(r15 + kOff_6722cb0_c94_110)
    //   0x672693e  sub eax,[r15+0x108]            eax -= *(u32*)(r15 + kOff_6722cb0_c94_108)
    //   0x6726945  shr eax,3                       eax >>>= 3 (logical)
    //   0x6726948  imul eax,0x6DB7                 eax = (u32)(eax * kMul_6722cb0_c94_6DB7) (low 32 bits)
    //   0x672694e  dec eax                         eax -= 1
    //   0x6726950  mov [rbp+0x1C2],ax              *(u16*)(rbp + kStack_6722cb0_c94_slot_1c2) = (u16)eax
    eax = *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c94_110);
    eax -= *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c94_108);
    eax >>= 3;
    eax = static_cast<uint32_t>(eax * kMul_6722cb0_c94_6DB7);
    eax -= 1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c94_slot_1c2) = static_cast<uint16_t>(eax);

    // 0x6726957..0x672696d
    //   0x6726957  mov rcx,[0x1233E1B0]           rcx = *(uintptr_t*)kObj_6722cb0_c94 (reload global object)
    //   0x672695e  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6726961  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c94)
    //   0x6726965  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c94_4A
    //   0x6726967  call qword ptr [0xF99FFA0]     CFG guard call: the slot holds a `jmp rax` thunk; real target is the vtable slot +0x10 value already in rax.
    //   0x672696d  nop
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c94);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c94);
    dl = kByte_6722cb0_c94_4A;
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    // nop: no architectural effect

    // 0x672696e
    //   0x672696e  mov [rbp+0x818],al              *(u8*)(rbp + kStack_6722cb0_c94_slot_818) = (u8)rax
    stack[kStack_6722cb0_c94_slot_818] = static_cast<uint8_t>(rax);

    // 0x6726974..0x672697c
    //   0x6726974  mov rdx,[r15+8]                rdx = *(u64*)(r15 + kOff_6722cb0_c94_8) (cursor)
    //   0x6726978  cmp rdx,[r15+0x10]             compare cursor with *(u64*)(r15 + kOff_6722cb0_c94_10) (end)
    //   0x672697c  je 0x6726B1A                   if cursor == end jump to kBranchJe_6722cb0_c94 (chunk 101, outside this chunk)
    rdx = *reinterpret_cast<uint64_t*>(r15_base + kOff_6722cb0_c94_8);
    uint64_t r15_10 = *reinterpret_cast<uint64_t*>(r15_base + kOff_6722cb0_c94_10);
    if (rdx == r15_10) {
        // je 0x6726B1A - target is outside this chunk; the assembled function will handle the branch.
        // We record the branch target in s.rax (convention: non-zero rax = branch taken, value = target).
        s.rax = kBranchJe_6722cb0_c94;
        s.rcx = rcx;
        s.rdx = rdx;
        return;
    }

    // 0x6726982..0x672699f (fall-through: cursor != end)
    //   0x6726982  mov r8d,0xC8                   r8d = kImm_6722cb0_c94_C8
    //   0x6726988  mov rcx,rdx                    rcx = rdx (cursor)
    //   0x672698b  lea rdx,[rbp+0x110]            rdx = rbp + kStack_6722cb0_c94_slot_110
    //   0x6726992  call 0xEEC6EC0                 sub_eec6ec0(rcx, rdx, r8d)
    //   0x6726997  add qword ptr [r15+8],0xC8     *(u64*)(r15 + kOff_6722cb0_c94_8) += kImm_6722cb0_c94_C8
    //   0x672699f  jmp 0x6726B2A                  jump to kBranchJmp_6722cb0_c94 (chunk 102, outside this chunk)
    uint32_t r8d = kImm_6722cb0_c94_C8;
    rcx = rdx;
    rdx = s.rbp + kStack_6722cb0_c94_slot_110;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8d);
    *reinterpret_cast<uint64_t*>(r15_base + kOff_6722cb0_c94_8) += kImm_6722cb0_c94_C8;

    // jmp 0x6726B2A - target is outside this chunk
    s.rax = kBranchJmp_6722cb0_c94;
    s.rcx = rcx;
    s.rdx = *reinterpret_cast<uint64_t*>(r15_base + kOff_6722cb0_c94_8); // updated cursor
}

} // namespace framebuilder
} // namespace native
