// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672567e..0x67257d0
#include "sub_6722cb0_c42.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (verify_oc matches these lines exactly).
// Each line: "0xRVA  mnemonic operands" with two spaces after the address.
#if 0
0x672567e  mov rcx,[0x1233E1B0]
0x6725685  mov rax,[rcx]
0x6725688  mov rax,[rax+0x10]
0x672568c  movzx edx,byte ptr [rbp+0x818]
0x6725693  call qword ptr [0xF99FFA0]
0x6725699  nop
0x672569a  mov eax,[r14+0x858]
0x67256a1  not eax
0x67256a3  add eax,[r14+0x860]
0x67256aa  mov [rbp+0x126],ax
0x67256b1  mov rcx,[0x1233E1B0]
0x67256b8  mov rax,[rcx]
0x67256bb  mov rax,[rax+0x10]
0x67256bf  mov dl,0x4A
0x67256c1  call qword ptr [0xF99FFA0]
0x67256c7  mov [rbp+0x818],al
0x67256cd  lea rcx,[r14+0x648]
0x67256d4  lea rdx,[rbp+0x650]
0x67256db  call 0x675FB30
0x67256e0  nop
0x67256e1  mov rcx,[0x1233E1B0]
0x67256e8  mov rax,[rcx]
0x67256eb  mov rax,[rax+0x10]
0x67256ef  movzx edx,byte ptr [rbp+0x818]
0x67256f6  call qword ptr [0xF99FFA0]
0x67256fc  nop
0x67256fd  mov eax,[r14+0x650]
0x6725704  sub eax,[r14+0x648]
0x672570b  shr eax,3
0x672570e  imul eax,0xFFFF8E39
0x6725714  dec eax
0x6725716  mov [rbp+0x152],ax
0x672571d  lea rcx,[r14+0x780]
0x6725724  lea rdx,[rbp+0x5F8]
0x672572b  call 0x675F3B0
0x6725730  nop
0x6725731  mov qword ptr [rbp+0x110],0x2005009
0x672573c  mov eax,[r14+0x788]
0x6725743  sub eax,[r14+0x780]
0x672574a  shr eax,3
0x672574d  imul eax,0xFFFF8BA3
0x6725753  dec eax
0x6725755  mov [rbp+0x138],ax
0x672575c  mov rcx,[0x1233E1B0]
0x6725763  mov rax,[rcx]
0x6725766  mov rax,[rax+0x10]
0x672576a  mov dl,0x4A
0x672576c  call qword ptr [0xF99FFA0]
0x6725772  mov [rbp+0x818],al
0x6725778  mov rdi,[r14+0x770]
0x672577f  cmp rdi,[r14+0x778]
0x6725786  je 0x6725D20
0x672578c  mov rax,[rbp+0x570]
0x6725793  mov [rdi],rax
0x6725796  lea rcx,[rdi+8]
0x672579a  lea rdx,[rbp+0x578]
0x67257a1  call 0xE869FF0
0x67257a6  nop
0x67257a7  mov rax,[rbp+0x5F0]
0x67257ae  mov [rdi+0x80],rax
0x67257b5  mov qword ptr [rbp+0x5F0],0
0x67257c0  add qword ptr [r14+0x770],0x88
0x67257cb  jmp 0x6725D37
#endif

// 0x672567e..0x67257d0: Chunk 43/207 body.
// Live-in: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (in s), rsp implicit (frame-live, rbp = rsp + 0x80).
// Reads:  [0x1233E1B0] (global object), [rcx] (vtable), [rax+0x10] (vtable slot),
//         [rbp+0x818] (u8 x3), [rbp+0x570] (u64), [rbp+0x578] (u64*), [rbp+0x5F0] (u64), [rbp+0x5F8] (u64*), [rbp+0x650] (u64*),
//         [r14+0x858] (u32), [r14+0x860] (u32), [r14+0x648] (u64*), [r14+0x650] (u32),
//         [r14+0x788] (u32), [r14+0x780] (u32), [r14+0x770] (u64), [r14+0x778] (u64).
// Writes: [rbp+0x818] (u8 x2), [rbp+0x110] (u64), [rbp+0x126] (u16), [rbp+0x138] (u16), [rbp+0x152] (u16), [rbp+0x5F0] (u64=0),
//         [r14+0x770] (u64 += 0x88), rdi (from [r14+0x770]).
// Calls:  vtable slot +0x10 x4 (guarded via CFG slot 0xF99FFA0), sub_675fb30, sub_675f3b0, sub_e869ff0.
// Branches: je 0x6725D20, jmp 0x6725D37.
// Live-out: s.rax, s.rcx, s.rdx, s.rbp, s.r12, s.r13, s.r14, s.r15, s.rbx, s.rdi, s.rsi updated per path.
//           Returns successor RVA (branch target or 0 for fallthrough to next chunk 0x67257d0).

using VtableSlotFn = uint8_t(*)(uintptr_t, uint32_t);

static inline uintptr_t sub_6722cb0_chunk_c42(ChunkState_6722cb0_c42& s) {
    // Stack base: rbp = s.rbp. The frame is at [rbp-0xC0 .. rbp+0x970].
    uint8_t* stack = reinterpret_cast<uint8_t*>(s.rbp);
    uint8_t* r14_base = reinterpret_cast<uint8_t*>(s.r14);

    // 0x672567e..0x6725699
    //   0x672567e  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c42 (global object)
    //   0x6725685  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6725688  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c42)
    //   0x672568c  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp+kStack_6722cb0_c42_slot_818]
    //   0x6725693  call qword ptr [0xF99FFA0]     CFG guard call: the slot holds a `jmp rax` thunk; real target is the vtable slot +0x10 value already in rax.
    //   0x6725699  nop
    uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c42);
    uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c42);
    uint8_t dl = stack[kStack_6722cb0_c42_slot_818];
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    // nop: no architectural effect

    // 0x672569a..0x67256aa
    //   0x672569a  mov eax,[r14+0x858]            eax = *(u32*)(r14 + kOff_6722cb0_c42_858)
    //   0x67256a1  not eax                         eax = ~eax (bitwise not)
    //   0x67256a3  add eax,[r14+0x860]            eax += *(u32*)(r14 + kOff_6722cb0_c42_860)
    //   0x67256aa  mov [rbp+0x126],ax              *(u16*)(rbp + kStack_6722cb0_c42_slot_126) = (u16)eax
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c42_858);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c42_860);
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c42_slot_126) = static_cast<uint16_t>(eax);

    // 0x67256b1..0x67256c7
    //   0x67256b1  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c42 (reload global object)
    //   0x67256b8  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x67256bb  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c42)
    //   0x67256bf  mov dl,0x4A                    low byte of rdx = kConst_6722cb0_c42_4A
    //   0x67256c1  call qword ptr [0xF99FFA0]     CFG guard call: the slot holds a `jmp rax` thunk; real target is the vtable slot +0x10 value already in rax.
    //   0x67256c7  mov [rbp+0x818],al              *(u8*)(rbp + kStack_6722cb0_c42_slot_818) = (u8)rax
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c42);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c42);
    dl = static_cast<uint8_t>(kConst_6722cb0_c42_4A);
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    stack[kStack_6722cb0_c42_slot_818] = static_cast<uint8_t>(rax);

    // 0x67256cd..0x67256e0
    //   0x67256cd  lea rcx,[r14+0x648]            rcx = r14 + kOff_6722cb0_c42_648
    //   0x67256d4  lea rdx,[rbp+0x650]            rdx = rbp + kStack_6722cb0_c42_slot_650
    //   0x67256db  call 0x675FB30                 sub_675fb30(rcx, rdx)
    //   0x67256e0  nop
    rcx = s.r14 + kOff_6722cb0_c42_648;
    uintptr_t rdx = s.rbp + kStack_6722cb0_c42_slot_650;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // nop: no architectural effect

    // 0x67256e1..0x67256fc
    //   0x67256e1  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c42 (reload global object)
    //   0x67256e8  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x67256eb  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c42)
    //   0x67256ef  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp+kStack_6722cb0_c42_slot_818]
    //   0x67256f6  call qword ptr [0xF99FFA0]     CFG guard call: the slot holds a `jmp rax` thunk; real target is the vtable slot +0x10 value already in rax.
    //   0x67256fc  nop
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c42);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c42);
    dl = stack[kStack_6722cb0_c42_slot_818];
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    // nop: no architectural effect

    // 0x67256fd..0x6725716
    //   0x67256fd  mov eax,[r14+0x650]            eax = *(u32*)(r14 + kOff_6722cb0_c42_650)
    //   0x6725704  sub eax,[r14+0x648]            eax -= *(u32*)(r14 + kOff_6722cb0_c42_648) -- wait, 0x648 is a u64* per lea, but here used as u32?
    //   0x672570b  shr eax,3                       eax >>>= kShr_6722cb0_c42_3 (logical)
    //   0x672570e  imul eax,0xFFFF8E39             eax = (u32)(eax * kMul_6722cb0_c42_FFFF8E39) (low 32 bits)
    //   0x6725714  dec eax                         eax -= kDec_6722cb0_c42_1
    //   0x6725716  mov [rbp+0x152],ax              *(u16*)(rbp + kStack_6722cb0_c42_slot_152) = (u16)eax
    // NOTE: At 0x6725704, the source is [r14+0x648] which is a u32 load from the same address used as u64* for lea at 0x67256cd.
    // This is consistent with the original: the field at r14+0x648 is a 32-bit integer.
    eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c42_650);
    eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c42_648);
    eax >>= kShr_6722cb0_c42_3;
    eax = static_cast<uint32_t>(eax * kMul_6722cb0_c42_FFFF8E39);
    eax -= kDec_6722cb0_c42_1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c42_slot_152) = static_cast<uint16_t>(eax);

    // 0x672571d..0x6725730
    //   0x672571d  lea rcx,[r14+0x780]            rcx = r14 + kOff_6722cb0_c42_780
    //   0x6725724  lea rdx,[rbp+0x5F8]            rdx = rbp + kStack_6722cb0_c42_slot_5F8
    //   0x672572b  call 0x675F3B0                 sub_675f3b0(rcx, rdx)
    //   0x6725730  nop
    rcx = s.r14 + kOff_6722cb0_c42_780;
    rdx = s.rbp + kStack_6722cb0_c42_slot_5F8;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // nop: no architectural effect

    // 0x6725731..0x6725755
    //   0x6725731  mov qword ptr [rbp+0x110],0x2005009  *(u64*)(rbp + kStack_6722cb0_c42_slot_110) = kConst_6722cb0_c42_2005009
    //   0x672573c  mov eax,[r14+0x788]            eax = *(u32*)(r14 + kOff_6722cb0_c42_788)
    //   0x6725743  sub eax,[r14+0x780]            eax -= *(u32*)(r14 + kOff_6722cb0_c42_780)
    //   0x672574a  shr eax,3                       eax >>>= kShr_6722cb0_c42_3 (logical)
    //   0x672574d  imul eax,0xFFFF8BA3             eax = (u32)(eax * kMul_6722cb0_c42_FFFF8BA3) (low 32 bits)
    //   0x6725753  dec eax                         eax -= kDec_6722cb0_c42_1
    //   0x6725755  mov [rbp+0x138],ax              *(u16*)(rbp + kStack_6722cb0_c42_slot_138) = (u16)eax
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c42_slot_110) = kConst_6722cb0_c42_2005009;
    eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c42_788);
    eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c42_780);
    eax >>= kShr_6722cb0_c42_3;
    eax = static_cast<uint32_t>(eax * kMul_6722cb0_c42_FFFF8BA3);
    eax -= kDec_6722cb0_c42_1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c42_slot_138) = static_cast<uint16_t>(eax);

    // 0x672575c..0x6725772
    //   0x672575c  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c42 (reload global object)
    //   0x6725763  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6725766  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c42)
    //   0x672576a  mov dl,0x4A                    low byte of rdx = kConst_6722cb0_c42_4A
    //   0x672576c  call qword ptr [0xF99FFA0]     CFG guard call: the slot holds a `jmp rax` thunk; real target is the vtable slot +0x10 value already in rax.
    //   0x6725772  mov [rbp+0x818],al              *(u8*)(rbp + kStack_6722cb0_c42_slot_818) = (u8)rax
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c42);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c42);
    dl = static_cast<uint8_t>(kConst_6722cb0_c42_4A);
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    stack[kStack_6722cb0_c42_slot_818] = static_cast<uint8_t>(rax);

    // 0x6725778..0x6725786
    //   0x6725778  mov rdi,[r14+0x770]            rdi = *(u64*)(r14 + kOff_6722cb0_c42_770)
    //   0x672577f  cmp rdi,[r14+0x778]            compare rdi with *(u64*)(r14 + kOff_6722cb0_c42_778)
    //   0x6725786  je 0x6725D20                   if equal jump to kBranchJe_6722cb0_c42_d20 (outside this chunk)
    s.rdi = *reinterpret_cast<uint64_t*>(r14_base + kOff_6722cb0_c42_770);
    uint64_t r14_778 = *reinterpret_cast<uint64_t*>(r14_base + kOff_6722cb0_c42_778);
    if (s.rdi == r14_778) {
        // je 0x6725D20 - target is outside this chunk
        s.rax = rax; // preserve rax from last vtable call
        return kBranchJe_6722cb0_c42_d20;
    }

    // 0x672578c..0x67257cb (fall-through: rdi != r14+0x778)
    //   0x672578c  mov rax,[rbp+0x570]            rax = *(u64*)(rbp + kStack_6722cb0_c42_slot_570)
    //   0x6725793  mov [rdi],rax                  *(u64*)rdi = rax
    //   0x6725796  lea rcx,[rdi+8]                rcx = rdi + 8
    //   0x672579a  lea rdx,[rbp+0x578]            rdx = rbp + kStack_6722cb0_c42_slot_578
    //   0x67257a1  call 0xE869FF0                 sub_e869ff0(rcx, rdx)
    //   0x67257a6  nop
    //   0x67257a7  mov rax,[rbp+0x5F0]            rax = *(u64*)(rbp + kStack_6722cb0_c42_slot_5F0)
    //   0x67257ae  mov [rdi+0x80],rax             *(u64*)(rdi + 0x80) = rax
    //   0x67257b5  mov qword ptr [rbp+0x5F0],0    *(u64*)(rbp + kStack_6722cb0_c42_slot_5F0) = 0
    //   0x67257c0  add qword ptr [r14+0x770],0x88 *(u64*)(r14 + kOff_6722cb0_c42_770) += kAdd_6722cb0_c42_88
    //   0x67257cb  jmp 0x6725D37                  jump to kBranchJmp_6722cb0_c42_d37 (outside this chunk)
    rax = *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c42_slot_570);
    *reinterpret_cast<uint64_t*>(s.rdi) = rax;
    rcx = s.rdi + 8;
    rdx = s.rbp + kStack_6722cb0_c42_slot_578;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // nop: no architectural effect
    rax = *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c42_slot_5F0);
    *reinterpret_cast<uint64_t*>(s.rdi + 0x80) = rax;
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c42_slot_5F0) = 0;
    *reinterpret_cast<uint64_t*>(r14_base + kOff_6722cb0_c42_770) += kAdd_6722cb0_c42_88;

    // jmp 0x6725D37 - target is outside this chunk
    return kBranchJmp_6722cb0_c42_d37;
}

} // namespace framebuilder
} // namespace native
