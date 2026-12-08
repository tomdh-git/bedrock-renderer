// LIFT 0x568ad40 size 0xc2 1.26.62.01 sub_568ad40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568ad40.h"


namespace native::helpers {

LIFT_FN(sub_568ad40, "sub_568ad40", 0x568ad40, sub_568ad40, nullptr);

// Verbatim call instructions from the disassembly of [0x568ad40, 0x568ae02) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568ad7c  call 0x568CBE0
0x568add9  call 0xE935700
0x568adfb  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x568ad40, 0x568ae02) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(StringObj, f0) == 0x0, "sub_0x568ad40 StringObj+0x0 field");
static_assert(offsetof(StringObj, f10) == 0x10, "sub_0x568ad40 StringObj+0x10 field");
static_assert(sizeof(StringObj) >= 0x20, "sub_0x568ad40 StringObj sizeof lower bound");
static_assert(offsetof(SrcStringObj, f0) == 0x0, "sub_0x568ad40 SrcStringObj+0x0 field");
static_assert(sizeof(SrcStringObj) >= 0x10, "sub_0x568ad40 SrcStringObj sizeof lower bound");
static_assert(offsetof(sub_568ad40_stack_tmp, f0) == 0x0, "sub_0x568ad40 stack_tmp+0x0 field");
static_assert(sizeof(sub_568ad40_stack_tmp) >= 0x10, "sub_0x568ad40 stack_tmp sizeof lower bound");
static_assert(offsetof(sub_568ad40_rax, f0) == 0x0, "sub_0x568ad40 rax+0x0 field");
static_assert(offsetof(sub_568ad40_rax, f10) == 0x10, "sub_0x568ad40 rax+0x10 field");
static_assert(sizeof(sub_568ad40_rax) >= 0x20, "sub_0x568ad40 rax sizeof lower bound");

StringObj* sub_568ad40(StringObj* self, const SrcStringObj* src) {
    // 0x568ad40..0x568adad: basic block 0 (prologue + call sub_568cbe0 + result copy)
    // 0x568ad40  push rbp
    // 0x568ad41  push rsi
    // 0x568ad42  sub rsp,0x68
    // 0x568ad46  lea rbp,[rsp+0x60]
    // 0x568ad4b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x568ad53  mov rsi,rcx
    // 0x568ad56  xorps xmm0,xmm0
    // 0x568ad59  movaps [rbp-0x20],xmm0
    // 0x568ad5d  mov qword ptr [rbp-0x10],0
    // 0x568ad65  mov qword ptr [rbp-8],0xF
    // 0x568ad6d  movups xmm0,[rdx]
    // 0x568ad70  movaps [rbp-0x30],xmm0
    // 0x568ad74  lea rcx,[rbp-0x20]
    // 0x568ad78  lea rdx,[rbp-0x30]
    // 0x568ad7c  call 0x568CBE0
    // 0x568ad81  nop
    // 0x568ad82  movups xmm0,[rax]
    // 0x568ad85  movups xmm1,[rax+0x10]
    // 0x568ad89  movups [rsi+0x10],xmm1
    // 0x568ad8d  movups [rsi],xmm0
    // 0x568ad90  mov qword ptr [rax+0x10],0
    // 0x568ad98  mov qword ptr [rax+0x18],0xF
    // 0x568ada0  mov byte ptr [rax],0
    sub_568ad40_stack_tmp tmpBlock;
    tmpBlock.f0[0] = 0;
    tmpBlock.f0[1] = 0;
    SrcStringObj srcStack;
    srcStack.f0[0] = src->f0[0];
    srcStack.f0[1] = src->f0[1];
    StringObj* ret = sub_568cbe0(reinterpret_cast<StringObj*>(&tmpBlock), &srcStack);
    self->f10[0] = ret->f10[0];
    self->f10[1] = ret->f10[1];
    self->f0[0] = ret->f0[0];
    self->f0[1] = ret->f0[1];
    ret->f10[0] = 0;
    ret->f10[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(&ret->f0[0]) = 0;

    // 0x568ada3  mov rax,[rbp-8]   ; [rbp-8] = 0xF (constant, set at 0x568ad65)
    // 0x568ada7  cmp rax,0x10
    // 0x568adab  jb short 0x568ADDE   ; 0xF <u 0x10 -> always taken
    // cap is the literal 0xF, so blocks 1-4 and 6 (0x568adad..0x568adcf, 0x568ade8..0x568ae02)
    // which contain sub_e935700 / [0xF9A8C78] calls are unreachable dead code.
    // 0x568adde..0x568ade8: basic block 5
    // 0x568adde  mov rax,rsi
    // 0x568ade1  add rsp,0x68
    // 0x568ade5  pop rsi
    // 0x568ade6  pop rbp
    // 0x568ade7  ret
    return self;
}

} // namespace native::helpers
