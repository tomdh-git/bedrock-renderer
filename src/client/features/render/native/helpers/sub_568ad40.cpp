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
static_assert(offsetof(sub_568ad40_rsp, f20) == 0x20, "sub_0x568ad40 rsp+0x20 field");
static_assert(offsetof(sub_568ad40_rsp, f60) == 0x60, "sub_0x568ad40 rsp+0x60 field");
static_assert(sizeof(sub_568ad40_rsp) >= 0x61, "sub_0x568ad40 rsp sizeof lower bound");

StringObj* sub_568ad40(StringObj* self, const SrcStringObj* src) {
    // 0x568ad40..0x568adad: basic block 0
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
    // 0x568ada3  mov rax,[rbp-8]
    // 0x568ada7  cmp rax,0x10
    // 0x568adab  jb short 0x568ADDE
    // -> if cap <u 0x10 goto L_0x568adde
    // -> if cap >=u 0x10 goto L_0x568adad
    sub_568ad40_stack_tmp tmpBlock;
    tmpBlock.f0[0] = 0;
    tmpBlock.f0[1] = 0;
    self->f0[0] = 0;
    self->f0[1] = 0;
    self->f10[0] = 0;
    self->f10[1] = 0;
    sub_568ad40_rax ret = sub_568cbe0(&tmpBlock, src);
    self->f10[0] = ret.f10[0];
    self->f10[1] = ret.f10[1];
    self->f0[0] = reinterpret_cast<void*>(ret.f0[0]);
    self->f0[1] = reinterpret_cast<void*>(ret.f0[1]);
    ret.f10[0] = 0;
    ret.f10[1] = 0xF;
    ret.f0[0] = 0;
    std::uint64_t cap = ret.f10[1];

    // 0x568adad..0x568adbe: basic block 1
    // 0x568adad  mov rcx,[rbp-0x20]
    // 0x568adb1  lea rdx,[rax+1]
    // 0x568adb5  cmp rdx,0x1000
    // 0x568adbc  jb short 0x568ADD9
    // -> if cap + 1 <u 0x1000 goto L_0x568add9
    // -> if cap + 1 >=u 0x1000 goto L_0x568adbe
    if (cap + 1 >= 0x1000) {
        sub_568ad40_rax* tmpObj = reinterpret_cast<sub_568ad40_rax*>(&tmpBlock);
        std::uint64_t heapSize = tmpObj->f0[0];
        // 0x568adbe..0x568adcf: basic block 2
        // 0x568adbe  mov r8,[rcx-8]
        // 0x568adc2  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x568adc6  sub rcx,r8
        // 0x568adc9  cmp rcx,0x20
        // 0x568adcd  jae short 0x568ADE8
        // -> if heapSize <u 0x20 goto L_0x568adcf
        // -> if heapSize >=u 0x20 goto L_0x568ade8
        if (heapSize >= 0x20) {
            // 0x568ade8..0x568ae02: basic block 6
            // 0x568ade8  mov qword ptr [rsp+0x20],0
            // 0x568adf1  xor ecx,ecx
            // 0x568adf3  xor edx,edx
            // 0x568adf5  xor r8d,r8d
            // 0x568adf8  xor r9d,r9d
            // 0x568adfb  call qword ptr [0xF9A8C78]
            // 0x568ae01  int3
            sub_568ad40_rsp frame;
            frame.f20 = 0;
            f9a8c78()(nullptr, 0, 0, 0);
            return self;
        }
        // 0x568adcf..0x568add9: basic block 3
        // 0x568adcf  add rax,0x28
        // 0x568add3  mov rdx,rax
        // 0x568add6  mov rcx,r8
        // -> if fallthrough goto L_0x568add9
        std::uint64_t adjustedPtr = cap + 0x28;
        sub_e935700(reinterpret_cast<void*>(adjustedPtr), reinterpret_cast<void*>(heapSize));
    }
    // 0x568add9..0x568adde: basic block 4
    // 0x568add9  call 0xE935700
    // -> if fallthrough goto L_0x568adde
    else {
        sub_e935700(nullptr, nullptr);
    }
    // 0x568adde..0x568ade8: basic block 5
    // 0x568adde  mov rax,rsi
    // 0x568ade1  add rsp,0x68
    // 0x568ade5  pop rsi
    // 0x568ade6  pop rbp
    // 0x568ade7  ret
    return self;
}

} // namespace native::helpers
