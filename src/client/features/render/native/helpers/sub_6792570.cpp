// LIFT 0x6792570 size 0x262 1.26.62.01 sub_6792570
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6792570.h"
#include "client/features/render/native/helpers/sub_6764990.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

LIFT_FN(sub_6792570, "sub_6792570", 0x6792570, sub_6792570, nullptr);

// Layout assertions (offsetof verification)
static_assert(offsetof(DrawItem, buffer_ptr) == 0x00, "DrawItem+0x00");
static_assert(offsetof(DrawItem, buffer_capacity) == 0x08, "DrawItem+0x08");
static_assert(offsetof(DrawItem, inline_buffer) == 0x10, "DrawItem+0x10");
static_assert(offsetof(DrawItem, field_48) == 0x48, "DrawItem+0x48");
static_assert(offsetof(DrawItem, field_50) == 0x50, "DrawItem+0x50");
static_assert(offsetof(DrawItem, field_c8) == 0xC8, "DrawItem+0xC8");
static_assert(offsetof(DrawItem, vec_d0) == 0xD0, "DrawItem+0xD0");
static_assert(offsetof(DrawItem, vec_e0) == 0xE0, "DrawItem+0xE0");
static_assert(offsetof(DrawItem, field_f0) == 0xF0, "DrawItem+0xF0");
static_assert(offsetof(DrawItem, switch_data) == 0xF8, "DrawItem+0xF8");
static_assert(offsetof(DrawItem, type_flags_108) == 0x108, "DrawItem+0x108");
static_assert(offsetof(DrawItem, vec_110) == 0x110, "DrawItem+0x110");
static_assert(offsetof(DrawItem, field_120) == 0x120, "DrawItem+0x120");
static_assert(offsetof(DrawItem, f128) == 0x128, "DrawItem+0x128");
static_assert(offsetof(DrawItem, f12c) == 0x12C, "DrawItem+0x12C");
static_assert(offsetof(DrawItem, f130) == 0x130, "DrawItem+0x130");
static_assert(offsetof(DrawItem, f134) == 0x134, "DrawItem+0x134");
static_assert(offsetof(DrawItem, f138) == 0x138, "DrawItem+0x138");
static_assert(offsetof(DrawItem, f13c) == 0x13C, "DrawItem+0x13C");
static_assert(offsetof(DrawItem, f140) == 0x140, "DrawItem+0x140");
static_assert(offsetof(DrawItem, f144) == 0x144, "DrawItem+0x144");
static_assert(offsetof(DrawItem, f148) == 0x148, "DrawItem+0x148");
static_assert(offsetof(DrawItem, f14c) == 0x14C, "DrawItem+0x14C");
static_assert(offsetof(DrawItem, f150) == 0x150, "DrawItem+0x150");
static_assert(offsetof(DrawItem, f154) == 0x154, "DrawItem+0x154");
static_assert(offsetof(DrawItem, f158) == 0x158, "DrawItem+0x158");
static_assert(offsetof(DrawItem, f15c) == 0x15C, "DrawItem+0x15C");
static_assert(offsetof(DrawItem, f160) == 0x160, "DrawItem+0x160");
static_assert(offsetof(DrawItem, f164) == 0x164, "DrawItem+0x164");
static_assert(offsetof(DrawItem, flags_168) == 0x168, "DrawItem+0x168");
static_assert(sizeof(DrawItem) >= 0x170, "DrawItem sizeof lower bound");

static_assert(offsetof(Source1, vtable_slots) == 0x00, "Source1+0x00");
static_assert(offsetof(Source1, field_10) == 0x10, "Source1+0x10");
static_assert(offsetof(Source1, f18) == 0x18, "Source1+0x18");
static_assert(offsetof(Source1, f1c) == 0x1C, "Source1+0x1C");
static_assert(offsetof(Source1, f20) == 0x20, "Source1+0x20");
static_assert(offsetof(Source1, f24) == 0x24, "Source1+0x24");
static_assert(offsetof(Source1, f28) == 0x28, "Source1+0x28");
static_assert(offsetof(Source1, f2c) == 0x2C, "Source1+0x2C");
static_assert(offsetof(Source1, f30) == 0x30, "Source1+0x30");
static_assert(offsetof(Source1, f34) == 0x34, "Source1+0x34");
static_assert(offsetof(Source1, f38) == 0x38, "Source1+0x38");
static_assert(offsetof(Source1, f3c) == 0x3C, "Source1+0x3C");
static_assert(offsetof(Source1, selector_40) == 0x40, "Source1+0x40");
static_assert(sizeof(Source1) >= 0x41, "Source1 sizeof lower bound");

static_assert(offsetof(Source2, vec_0) == 0x00, "Source2+0x00");
static_assert(offsetof(Source2, vec_10) == 0x10, "Source2+0x10");
static_assert(offsetof(Source2, field_20) == 0x20, "Source2+0x20");
static_assert(offsetof(Source2, field_28) == 0x28, "Source2+0x28");
static_assert(offsetof(Source2, field_30) == 0x30, "Source2+0x30");
static_assert(offsetof(Source2, switch_idx_38) == 0x38, "Source2+0x38");
static_assert(offsetof(Source2, vec_40) == 0x40, "Source2+0x40");
static_assert(offsetof(Source2, field_50) == 0x50, "Source2+0x50");
static_assert(sizeof(Source2) >= 0x58, "Source2 sizeof lower bound");

static_assert(offsetof(Source3, field_0) == 0x00, "Source3+0x00");
static_assert(offsetof(Source3, field_8) == 0x08, "Source3+0x08");
static_assert(offsetof(Source3, field_80) == 0x80, "Source3+0x80");
static_assert(sizeof(Source3) >= 0x88, "Source3 sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x6792570, 0x67927d2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x67925ac  call 0x6764990
0x67925c4  call 0xE869FF0
#endif

// Ranges: every instruction of [0x6792570, 0x67927d2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

DrawItem* sub_6792570(DrawItem* rcx, Source1* rdx, Source2* r8, Source3* r9, void* arg5) {
    // 0x6792570..0x679262b: basic block 0
    // 0x6792570  push rbp
    // 0x6792571  push r14
    // 0x6792573  push rsi
    // 0x6792574  push rdi
    // 0x6792575  push rbx
    // 0x6792576  sub rsp,0x30
    // 0x679257a  lea rbp,[rsp+0x30]
    // 0x679257f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x6792587  mov rbx,r9
    // 0x679258a  mov rdi,r8
    // 0x679258d  mov rsi,rdx
    // 0x6792590  mov r14,rcx
    // 0x6792593  mov rdx,[rbp+0x50]
    // 0x6792597  lea rax,[rcx+0x10]
    // 0x679259b  mov [rcx],rax
    // 0x679259e  mov rax,0x100000000
    // 0x67925a8  mov [rcx+8],rax
    // 0x67925ac  call 0x6764990
    // 0x67925b1  mov rax,[rbx]
    // 0x67925b4  mov [r14+0x48],rax
    // 0x67925b8  mov [rbp-0x10],r14
    // 0x67925bc  lea rcx,[r14+0x50]
    // 0x67925c0  lea rdx,[rbx+8]
    // 0x67925c4  call 0xE869FF0
    // 0x67925c9  nop
    // 0x67925ca  mov rax,[rbx+0x80]
    // 0x67925d1  mov rcx,[rbp-0x10]
    // 0x67925d5  mov [rcx+0xC8],rax
    // 0x67925dc  mov qword ptr [rbx+0x80],0
    // 0x67925e7  movups xmm0,[rdi]
    // 0x67925ea  movups xmm1,[rdi+0x10]
    // 0x67925ee  mov qword ptr [rdi+8],0
    // 0x67925f6  xorps xmm2,xmm2
    // 0x67925f9  movups [rdi+0x10],xmm2
    // 0x67925fd  movups [rcx+0xD0],xmm0
    // 0x6792604  movups [rcx+0xE0],xmm1
    // 0x679260b  mov rax,[rdi+0x20]
    // 0x679260f  mov [rcx+0xF0],rax
    // 0x6792616  mov byte ptr [rcx+0x108],0xFF
    // 0x679261d  movzx r10d,byte ptr [rdi+0x38]
    // 0x6792622  cmp r10,3
    // 0x6792626  mov rax,rcx
    // 0x6792629  ja short 0x6792687
    // -> if *u8(a2+0x38) >u 0x3 goto L_0x6792687
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x679262b
    L_0x6792570:;
    rcx->buffer_ptr = reinterpret_cast<std::uint64_t>(&rcx->inline_buffer[0]);
    rcx->buffer_capacity = 0x100000000;
    sub_6764990(rcx, arg5, r8, r9);
    rcx->field_48 = r9->field_0;
    sub_e869ff0(&rcx->field_50, &r9->field_8);
    rcx->field_c8 = r9->field_80;
    r9->field_80 = 0;
    // xmm0 = r8->vec_0 (16 bytes)
    std::uint64_t vec0[2];
    std::memcpy(vec0, r8->vec_0, 16);
    // xmm1 = r8->vec_10 (16 bytes)
    std::uint64_t vec10[2];
    std::memcpy(vec10, r8->vec_10, 16);
    // zero r8->vec_0[1] (qword at +0x8)
    r8->vec_0[1] = 0;
    // zero r8->vec_10 (16 bytes at +0x10)
    r8->vec_10[0] = 0;
    r8->vec_10[1] = 0;
    // rcx->vec_d0 = vec0
    std::memcpy(rcx->vec_d0, vec0, 16);
    // rcx->vec_e0 = vec10
    std::memcpy(rcx->vec_e0, vec10, 16);
    rcx->field_f0 = r8->field_20;
    rcx->type_flags_108 = 0xFF;
    std::uint32_t r10 = r8->switch_idx_38;
    if (r10 > 3) {
        goto L_0x6792687;
    }
    // fallthrough to switch dispatch (L_0x679262b)

    // 0x679262b..0x6792647: basic block 1 (switch dispatch)
    // 0x679262b  lea rcx,[rax+0xF8]
    // 0x6792632  lea rdx,[rdi+0x28]
    // 0x6792636  lea r8,[0xF2BFF6C]
    // 0x679263d  movsxd r9,[r8+r10*4]
    // 0x6792641  add r9,r8
    // 0x6792644  jmp r9
    // -> if switch@6792644 index in [1] goto L_0x6792647
    // -> if switch@6792644 index in [2] goto L_0x679264f
    // -> if switch@6792644 index in [3] goto L_0x6792657
    // -> if switch@6792644 index in [0] goto L_0x6792680
    L_0x679262b:;
    switch (r10) {
        case 0: goto L_0x6792680;
        case 1: goto L_0x6792647;
        case 2: goto L_0x679264f;
        case 3: goto L_0x6792657;
    }

    // 0x6792647..0x679264f: basic block 2 (case 1)
    // 0x6792647  mov rdx,[rdx]
    // 0x679264a  mov [rcx],rdx
    // 0x679264d  jmp short 0x6792680
    // -> if jmp goto L_0x6792680
    L_0x6792647:;
    rcx->switch_data[0] = *reinterpret_cast<std::uint64_t*>(r8->field_28);
    goto L_0x6792680;

    // 0x679264f..0x6792657: basic block 3 (case 2)
    // 0x679264f  movups xmm0,[rdx]
    // 0x6792652  movups [rcx],xmm0
    // 0x6792655  jmp short 0x6792680
    // -> if jmp goto L_0x6792680
    L_0x679264f:;
    std::memcpy(&rcx->switch_data[0], reinterpret_cast<void*>(r8->field_28), 16);
    goto L_0x6792680;

    // 0x6792657..0x6792666: basic block 4 (case 3)
    // 0x6792657  xorps xmm0,xmm0
    // 0x679265a  movups [rcx],xmm0
    // 0x679265d  mov rcx,[rdi+0x30]
    // 0x6792661  test rcx,rcx
    // 0x6792664  je short 0x679266A
    // -> if *(a2+0x30) == 0 goto L_0x679266a
    // -> if *(a2+0x30) != 0 goto L_0x6792666
    L_0x6792657:;
    rcx->switch_data[0] = 0;
    rcx->switch_data[1] = 0;
    if (r8->field_30 != 0) {
        goto L_0x6792666;
    }
    goto L_0x679266a;

    // 0x6792666..0x679266a: basic block 5 (refcount inc)
    // 0x6792666  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x679266a
    L_0x6792666:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r8->field_30) + 8));
    // fallthrough

    // 0x679266a..0x6792680: basic block 6 (cases 1/2/3 common)
    // 0x679266a  mov rcx,[rdi+0x28]
    // 0x679266e  mov [rax+0xF8],rcx
    // 0x6792675  mov rcx,[rdi+0x30]
    // 0x6792679  mov [rax+0x100],rcx
    // -> if fallthrough goto L_0x6792680
    L_0x679266a:;
    rcx->switch_data[0] = r8->field_28;
    rcx->switch_data[1] = r8->field_30;
    // fallthrough

    // 0x6792680..0x6792687: basic block 7 (store switch index)
    // 0x6792680  mov [rax+0x108],r10b
    // -> if fallthrough goto L_0x6792687
    L_0x6792680:;
    rcx->type_flags_108 = static_cast<std::uint8_t>(r10);
    // fallthrough

    // 0x6792687..0x67926b4: basic block 8 (common after first switch)
    // 0x6792687  mov rcx,[rdi+0x50]
    // 0x679268b  mov [rax+0x120],rcx
    // 0x6792692  movups xmm0,[rdi+0x40]
    // 0x6792696  movups [rax+0x110],xmm0
    // 0x679269d  mov byte ptr [rax+0x168],0xFF
    // 0x67926a4  movzx edx,byte ptr [rsi+0x40]
    // 0x67926a8  movzx ecx,dl
    // 0x67926ab  cmp ecx,1
    // 0x67926ae  jg 0x679278D
    // -> if u32(u32(u8(*u8(a1+0x40)))) >s 0x1 goto L_0x679278d
    // -> if u32(u32(u8(*u8(a1+0x40)))) <=s 0x1 goto L_0x67926b4
    L_0x6792687:;
    rcx->field_120 = r8->field_50;
    std::memcpy(rcx->vec_110, r8->vec_40, 16);
    rcx->flags_168 = 0xFF;
    std::uint32_t ecx = rdx->selector_40;
    if (ecx > 1) {
        goto L_0x679278d;
    }
    // fallthrough to L_0x67926b4

    // 0x67926b4..0x67926bc: basic block 9 (test ecx)
    // 0x67926b4  test ecx,ecx
    // 0x67926b6  jne 0x679279E
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0 goto L_0x679279e
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0 goto L_0x67926bc
    L_0x67926b4:;
    if (ecx != 0) {
        goto L_0x679279e;
    }
    // fallthrough to L_0x67926bc (case 0)

    // 0x67926bc..0x679278d: basic block 10 (case 0: copy 16 floats)
    // 0x67926bc  movss xmm0,[rsi]
    // 0x67926c0  movss [rax+0x128],xmm0
    // 0x67926c8  movss xmm0,[rsi+4]
    // 0x67926cd  movss [rax+0x12C],xmm0
    // 0x67926d5  movss xmm0,[rsi+8]
    // 0x67926da  movss [rax+0x130],xmm0
    // 0x67926e2  movss xmm0,[rsi+0xC]
    // 0x67926e7  movss [rax+0x134],xmm0
    // 0x67926ef  movss xmm0,[rsi+0x10]
    // 0x67926f4  movss [rax+0x138],xmm0
    // 0x67926fc  movss xmm0,[rsi+0x14]
    // 0x6792701  movss [rax+0x13C],xmm0
    // 0x6792709  movss xmm0,[rsi+0x18]
    // 0x679270e  movss [rax+0x140],xmm0
    // 0x6792716  movss xmm0,[rsi+0x1C]
    // 0x679271b  movss [rax+0x144],xmm0
    // 0x6792723  movss xmm0,[rsi+0x20]
    // 0x6792728  movss [rax+0x148],xmm0
    // 0x6792730  movss xmm0,[rsi+0x24]
    // 0x6792735  movss [rax+0x14C],xmm0
    // 0x679273d  movss xmm0,[rsi+0x28]
    // 0x6792742  movss [rax+0x150],xmm0
    // 0x679274a  movss xmm0,[rsi+0x2C]
    // 0x679274f  movss [rax+0x154],xmm0
    // 0x6792757  movss xmm0,[rsi+0x30]
    // 0x679275c  movss [rax+0x158],xmm0
    // 0x6792764  movss xmm0,[rsi+0x34]
    // 0x6792769  movss [rax+0x15C],xmm0
    // 0x6792771  movss xmm0,[rsi+0x38]
    // 0x6792776  movss [rax+0x160],xmm0
    // 0x679277e  movss xmm0,[rsi+0x3C]
    // 0x6792783  movss [rax+0x164],xmm0
    // 0x679278b  jmp short 0x67927C1
    // -> if jmp goto L_0x67927c1
    L_0x67926bc:;
    {
        const float* src_floats = reinterpret_cast<const float*>(rdx);
        rcx->f128 = src_floats[0];
        rcx->f12c = src_floats[1];
        rcx->f130 = src_floats[2];
        rcx->f134 = src_floats[3];
        rcx->f138 = src_floats[4];
        rcx->f13c = src_floats[5];
        rcx->f140 = src_floats[6];
        rcx->f144 = src_floats[7];
        rcx->f148 = src_floats[8];
        rcx->f14c = src_floats[9];
        rcx->f150 = src_floats[10];
        rcx->f154 = src_floats[11];
        rcx->f158 = src_floats[12];
        rcx->f15c = src_floats[13];
        rcx->f160 = src_floats[14];
        rcx->f164 = src_floats[15];
    }
    goto L_0x67927c1;

    // 0x679278d..0x6792792: basic block 11 (check ecx==2)
    // 0x679278d  cmp ecx,2
    // 0x6792790  jne short 0x67927C7
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0x2 goto L_0x67927c7
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0x2 goto L_0x6792792
    L_0x679278d:;
    if (ecx != 2) {
        goto L_0x67927c7;
    }
    // fallthrough to L_0x6792792 (case 2)

    // 0x6792792..0x679279e: basic block 12 (case 2: copy ptr)
    // 0x6792792  mov rcx,[rsi]
    // 0x6792795  mov [rax+0x128],rcx
    // 0x679279c  jmp short 0x67927C1
    // -> if jmp goto L_0x67927c1
    L_0x6792792:;
    *reinterpret_cast<std::uint64_t*>(&rcx->f128) = *reinterpret_cast<const std::uint64_t*>(rdx);
    goto L_0x67927c1;

    // 0x679279e..0x67927c1: basic block 13 (case 1: move ptr and zero source)
    // 0x679279e  mov rcx,[rsi+0x10]
    // 0x67927a2  mov qword ptr [rsi+0x10],0
    // 0x67927aa  movups xmm0,[rsi]
    // 0x67927ad  xorps xmm1,xmm1
    // 0x67927b0  movups [rsi],xmm1
    // 0x67927b3  movups [rax+0x128],xmm0
    // 0x67927ba  mov [rax+0x138],rcx
    // -> if fallthrough goto L_0x67927c1
    L_0x679279e:;
    {
        std::uint64_t saved_ptr = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10) = 0;
        std::uint64_t xmm0_lo, xmm0_hi;
        std::memcpy(&xmm0_lo, rdx, 16);
        // zero first 16 bytes of rdx
        *reinterpret_cast<std::uint64_t*>(rdx) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 8) = 0;
        // store xmm0 to rcx+0x128 (16 bytes)
        std::memcpy(&rcx->f128, &xmm0_lo, 16);
        // store saved_ptr to rcx+0x138 (8 bytes)
        *reinterpret_cast<std::uint64_t*>(&rcx->f138) = saved_ptr;
    }
    // fallthrough

    // 0x67927c1..0x67927c7: basic block 14 (store selector byte)
    // 0x67927c1  mov [rax+0x168],dl
    // -> if fallthrough goto L_0x67927c7
    L_0x67927c1:;
    rcx->flags_168 = static_cast<std::uint8_t>(rdx->selector_40);
    // fallthrough

    // 0x67927c7..0x67927d2: basic block 15 (epilog)
    // 0x67927c7  add rsp,0x30
    // 0x67927cb  pop rbx
    // 0x67927cc  pop rdi
    // 0x67927cd  pop rsi
    // 0x67927ce  pop r14
    // 0x67927d0  pop rbp
    // 0x67927d1  ret
    // -> (fall-through / ret / end)
    L_0x67927c7:;
    return rcx;
}

} // namespace native::helpers