// LIFT 0x6755db0 size 0xed 1.26.62.01 sub_6755db0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6755db0.h"
#include "client/features/render/native/helpers/sub_6754f80.h"
#include "client/features/render/native/helpers/sub_6755280.h"
#include "client/features/render/native/helpers/sub_67555e0.h"


namespace native::helpers {

LIFT_FN(sub_6755db0, "sub_6755db0", 0x6755db0, sub_6755db0, nullptr);

// Verbatim call instructions from the disassembly of [0x6755db0, 0x6755e9d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6755e3e  call 0x6754F80
0x6755e4a  call 0x6755280
0x6755e55  call 0x67555E0
#endif

// Layout assertions (verified against disassembly)
static_assert(offsetof(sub_6755db0_rcx, f0) == 0x0, "sub_6755db0 rcx+0x0");
static_assert(offsetof(sub_6755db0_rcx, f10) == 0x10, "sub_6755db0 rcx+0x10");
static_assert(offsetof(sub_6755db0_rcx, f20) == 0x20, "sub_6755db0 rcx+0x20");
static_assert(offsetof(sub_6755db0_rcx, f28) == 0x28, "sub_6755db0 rcx+0x28");
static_assert(offsetof(sub_6755db0_rcx, f30) == 0x30, "sub_6755db0 rcx+0x30");
static_assert(offsetof(sub_6755db0_rcx, f1f8) == 0x1f8, "sub_6755db0 rcx+0x1f8");
static_assert(offsetof(sub_6755db0_rcx, f200) == 0x200, "sub_6755db0 rcx+0x200");
static_assert(sizeof(sub_6755db0_rcx) >= 0x210, "sub_6755db0 rcx sizeof");

static_assert(offsetof(sub_6755db0_rdx, f0) == 0x0, "sub_6755db0 rdx+0x0");
static_assert(offsetof(sub_6755db0_rdx, f10) == 0x10, "sub_6755db0 rdx+0x10");
static_assert(offsetof(sub_6755db0_rdx, f20) == 0x20, "sub_6755db0 rdx+0x20");
static_assert(offsetof(sub_6755db0_rdx, f28) == 0x28, "sub_6755db0 rdx+0x28");
static_assert(offsetof(sub_6755db0_rdx, f30) == 0x30, "sub_6755db0 rdx+0x30");
static_assert(offsetof(sub_6755db0_rdx, f1f8) == 0x1f8, "sub_6755db0 rdx+0x1f8");
static_assert(offsetof(sub_6755db0_rdx, f200) == 0x200, "sub_6755db0 rdx+0x200");
static_assert(sizeof(sub_6755db0_rdx) >= 0x210, "sub_6755db0 rdx sizeof");

// Ranges: every instruction of [0x6755db0, 0x6755e9d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_6755db0_rcx* sub_6755db0(sub_6755db0_rcx* dst, sub_6755db0_rdx* src) {
    // Variables declared at function scope to avoid goto initialization skipping
    sub_6755db0_rcx* saved_dst = nullptr;
    std::uint8_t* dst_embedded = nullptr;
    std::uint8_t* src_embedded = nullptr;

    // 0x6755db0..0x6755dd1: basic block 0
    // 0x6755db0  push rbp
    // 0x6755db1  push rsi
    // 0x6755db2  push rdi
    // 0x6755db3  sub rsp,0x40
    // 0x6755db7  lea rbp,[rsp+0x40]
    // 0x6755dbc  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x6755dc4  mov rsi,rdx
    // 0x6755dc7  mov byte ptr [rcx+0x28],0
    // 0x6755dcb  cmp byte ptr [rdx+0x28],1
    // 0x6755dcf  jne short 0x6755E06
    // -> if src->f28 != 1 goto L_0x6755e06
    // -> if src->f28 == 1 goto L_0x6755dd1
    L_0x6755db0:;
    dst->f28 = 0;
    if (src->f28 != 1) {
        goto L_0x6755e06;
    }

    // 0x6755dd1..0x6755e06: basic block 1
    // 0x6755dd1  xorps xmm0,xmm0
    // 0x6755dd4  movups [rcx+0x10],xmm0
    // 0x6755dd8  movups [rcx],xmm0
    // 0x6755ddb  movups xmm0,[rsi]
    // 0x6755dde  movups xmm1,[rsi+0x10]
    // 0x6755de2  movups [rcx+0x10],xmm1
    // 0x6755de6  movups [rcx],xmm0
    // 0x6755de9  mov qword ptr [rsi+0x10],0
    // 0x6755df1  mov qword ptr [rsi+0x18],0xF
    // 0x6755df9  mov byte ptr [rsi],0
    // 0x6755dfc  mov eax,[rsi+0x20]
    // 0x6755dff  mov [rcx+0x20],eax
    // 0x6755e02  mov byte ptr [rcx+0x28],1
    // -> if fallthrough goto L_0x6755e06
    L_0x6755dd1:;
    // Zero dst f0 and f10 (16 bytes each)
    dst->f0[0] = 0;
    dst->f0[1] = 0;
    dst->f10[0] = 0;
    dst->f10[1] = 0;
    // Copy src f0 and f10 to dst
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f10[0] = src->f10[0];
    dst->f10[1] = src->f10[1];
    // Zero src f10[0] (offset 0x10), set src f10[1] (offset 0x18) to 0xF, zero only low byte of src f0[0] (offset 0x0)
    src->f10[0] = 0;
    src->f10[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&src->f0[0]) = 0;
    // Copy src f20 to dst f20, set dst f28 = 1
    dst->f20 = src->f20;
    dst->f28 = 1;

    // 0x6755e06..0x6755e1a: basic block 2
    // 0x6755e06  mov byte ptr [rcx+0x1F8],0xFF
    // 0x6755e0d  movzx edi,byte ptr [rsi+0x1F8]
    // 0x6755e14  cmp rdi,3
    // 0x6755e18  ja short 0x6755E65
    // -> if src->f1f8 > 3 goto L_0x6755e65
    // -> if src->f1f8 <= 3 goto L_0x6755e1a
    L_0x6755e06:;
    dst->f1f8 = 0xFF;
    uint8_t index = src->f1f8;
    if (index > 3) {
        goto L_0x6755e65;
    }

    // 0x6755e1a..0x6755e3a: basic block 3
    // 0x6755e1a  mov [rbp-0x18],rcx
    // 0x6755e1e  lea rax,[rcx+0x30]
    // 0x6755e22  mov [rbp-0x10],rax
    // 0x6755e26  lea rdx,[rsi+0x30]
    // 0x6755e2a  lea rax,[0xF2BFCD4]
    // 0x6755e31  movsxd rcx,[rax+rdi*4]
    // 0x6755e35  add rcx,rax
    // 0x6755e38  jmp rcx
    // -> switch on index: 0->L_0x6755e3a, 1->L_0x6755e46, 2->L_0x6755e51, 3->L_0x6755e5a
    L_0x6755e1a:;
    saved_dst = dst;
    dst_embedded = reinterpret_cast<std::uint8_t*>(dst) + 0x30;
    src_embedded = reinterpret_cast<std::uint8_t*>(src) + 0x30;

    switch (index) {
        case 0: goto L_0x6755e3a;
        case 1: goto L_0x6755e46;
        case 2: goto L_0x6755e51;
        case 3: goto L_0x6755e5a;
    }

    // 0x6755e3a..0x6755e46: basic block 4 (index 0)
    // 0x6755e3a  mov rcx,[rbp-0x10]
    // 0x6755e3e  call 0x6754F80
    // 0x6755e43  nop
    // 0x6755e44  jmp short 0x6755E5A
    // -> if jmp goto L_0x6755e5a
    L_0x6755e3a:;
    sub_6754f80(
        reinterpret_cast<sub_6754f80_rcx*>(dst_embedded),
        reinterpret_cast<const sub_6754f80_rdx*>(src_embedded)
    );
    goto L_0x6755e5a;

    // 0x6755e46..0x6755e51: basic block 5 (index 1)
    // 0x6755e46  mov rcx,[rbp-0x10]
    // 0x6755e4a  call 0x6755280
    // 0x6755e4f  jmp short 0x6755E5A
    // -> if jmp goto L_0x6755e5a
    L_0x6755e46:;
    sub_6755280(dst_embedded, src_embedded);
    goto L_0x6755e5a;

    // 0x6755e51..0x6755e5a: basic block 6 (index 2)
    // 0x6755e51  mov rcx,[rbp-0x10]
    // 0x6755e55  call 0x67555E0
    // -> if fallthrough goto L_0x6755e5a
    L_0x6755e51:;
    sub_67555e0(
        reinterpret_cast<sub_67555e0_rcx*>(dst_embedded),
        reinterpret_cast<sub_67555e0_rdx*>(src_embedded)
    );
    // fallthrough

    // 0x6755e5a..0x6755e65: basic block 7 (index 3 or fallthrough from 0,1,2)
    // 0x6755e5a  mov rcx,[rbp-0x18]
    // 0x6755e5e  mov [rcx+0x1F8],dil
    // -> if fallthrough goto L_0x6755e65
    L_0x6755e5a:;
    saved_dst->f1f8 = static_cast<uint8_t>(index);

    // 0x6755e65..0x6755e9d: basic block 8
    // 0x6755e65  xorps xmm0,xmm0
    // 0x6755e68  movups [rcx+0x200],xmm0
    // 0x6755e6f  mov rax,[rsi+0x200]
    // 0x6755e76  mov [rcx+0x200],rax
    // 0x6755e7d  mov rax,[rsi+0x208]
    // 0x6755e84  mov [rcx+0x208],rax
    // 0x6755e8b  movups [rsi+0x200],xmm0
    // 0x6755e92  mov rax,rcx
    // 0x6755e95  add rsp,0x40
    // 0x6755e99  pop rdi
    // 0x6755e9a  pop rsi
    // 0x6755e9b  pop rbp
    // 0x6755e9c  ret
    // -> (fall-through / ret / end)
    L_0x6755e65:;
    // Zero dst f200 (16 bytes)
    dst->f200[0] = 0;
    dst->f200[1] = 0;
    // Copy src f200[0] to dst f200[0], src f200[1] to dst f200[1]
    dst->f200[0] = src->f200[0];
    dst->f200[1] = src->f200[1];
    // Zero src f200 (16 bytes)
    src->f200[0] = 0;
    src->f200[1] = 0;

    return dst;
}

} // namespace native::helpers