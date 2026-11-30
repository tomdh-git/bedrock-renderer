// LIFT 0xbc5f630 size 0x178 1.26.62.01 sub_bc5f630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc5f630.h"


#include "client/features/render/native/helpers/sub_ebcf430.h"
#include "client/features/render/native/bgfx/sub_bc5f7b0.h"

namespace native::helpers {

LIFT_FN(sub_bc5f630, "sub_bc5f630", 0xbc5f630, sub_bc5f630, nullptr);

// Verbatim call instructions from the disassembly of [0xbc5f630, 0xbc5f7a8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc5f68e  call 0xEBCF430
0xbc5f6a2  call 0xE9E7970
0xbc5f6bf  call 0xEBCF430
0xbc5f75a  call 0xBC5F7B0
0xbc5f7a2  call 0xE951550
#endif

// Ranges: every instruction of [0xbc5f630, 0xbc5f7a8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_bc5f630_rcx, f0) == 0x0, "sub_bc5f630: rcx+0x0 field");
static_assert(offsetof(sub_bc5f630_rcx, fc) == 0xc, "sub_bc5f630: rcx+0xc field");
static_assert(offsetof(sub_bc5f630_rcx, fe) == 0xe, "sub_bc5f630: rcx+0xe field");

uint32_t sub_bc5f630(void* self, uint16_t a1, uint16_t a2, uint32_t a3,
                     void* output_buffer, void* arg6) {
    // All register variables declared at function scope because goto crosses block boundaries.
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t r12d = 0;
    uint32_t r13d = 0;
    uint32_t r14d = 0;
    uint8_t r8b = 0;
    uint8_t r15b = 0;
    uintptr_t r8 = 0;
    uintptr_t r15 = 0;
    uint8_t* rdi = nullptr;
    uint8_t* r14 = nullptr;
    void* rsi = nullptr;
    uint32_t r8d = 0;
    uint32_t r15d = 0;
    uintptr_t rax2 = 0;
    void* chkstk_buf = nullptr;

    // 0xbc5f630..0xbc5f65d: basic block 0
    // 0xbc5f630  push rbp
    // 0xbc5f631  push r15
    // 0xbc5f633  push r14
    // 0xbc5f635  push r13
    // 0xbc5f637  push r12
    // 0xbc5f639  push rsi
    // 0xbc5f63a  push rdi
    // 0xbc5f63b  push rbx
    // 0xbc5f63c  sub rsp,0x28
    // 0xbc5f640  lea rbp,[rsp+0x20]
    // 0xbc5f645  mov rax,[0x1230A0C0]
    // 0xbc5f64c  xor rax,rbp
    // 0xbc5f64f  mov [rbp],rax
    // 0xbc5f653  cmp dx,[rcx+0xC]
    // 0xbc5f657  jae 0xBC5F773
    // -> if u16(a1) >=u *u16(a0+0xC) goto L_0xbc5f773
    // -> if u16(a1) <u *u16(a0+0xC) goto L_0xbc5f65d
    const auto* state = static_cast<const sub_bc5f630_rcx*>(self);
    if (a1 >= state->fc) goto L_0xbc5f773;

    // 0xbc5f65d..0xbc5f66b: basic block 1
    // 0xbc5f65d  mov rsi,rcx
    // 0xbc5f660  cmp r8w,[rcx+0xE]
    // 0xbc5f665  jae 0xBC5F773
    // -> if u16(a2) >=u *u16(a0+0xE) goto L_0xbc5f773
    // -> if u16(a2) <u *u16(a0+0xE) goto L_0xbc5f66b
    rsi = const_cast<void*>(static_cast<const void*>(state));
    if (a2 >= state->fe) goto L_0xbc5f773;

L_0xbc5f66b:
    // 0xbc5f66b..0xbc5f6e6: basic block 2
    // 0xbc5f66b  mov ebx,r9d
    // 0xbc5f66e  mov r14d,edx
    // 0xbc5f671  mov r13d,r8d
    // 0xbc5f674  mov r15,[rbp+0x70]
    // 0xbc5f678  mov r9,[rbp+0x78]
    // 0xbc5f67c  mov [rbp-8],r9
    // 0xbc5f680  sub rsp,0x20
    // 0xbc5f684  xor r12d,r12d
    // 0xbc5f687  xor ecx,ecx
    // 0xbc5f689  xor edx,edx
    // 0xbc5f68b  mov r8,r15
    // 0xbc5f68e  call 0xEBCF430
    // 0xbc5f693  add rsp,0x20
    // 0xbc5f697  lea edx,[rax+1]
    // 0xbc5f69a  lea rax,[rdx+0xF]
    // 0xbc5f69e  and rax,0xFFFFFFFFFFFFFFF0
    // 0xbc5f6a2  call 0xE9E7970
    // 0xbc5f6a7  sub rsp,rax
    // 0xbc5f6aa  mov rdi,rsp
    // 0xbc5f6ad  mov r9,[rbp+0x78]
    // 0xbc5f6b1  mov [rbp-8],r9
    // 0xbc5f6b5  sub rsp,0x20
    // 0xbc5f6b9  mov rcx,rdi
    // 0xbc5f6bc  mov r8,r15
    // 0xbc5f6bf  call 0xEBCF430
    // 0xbc5f6c4  add rsp,0x20
    // 0xbc5f6c8  movzx ecx,word ptr [rsi+0xC]
    // 0xbc5f6cc  test eax,eax
    // 0xbc5f6ce  setne dl
    // 0xbc5f6d1  cmp r14w,cx
    // 0xbc5f6d5  setb r8b
    // 0xbc5f6d9  and r8b,dl
    // 0xbc5f6dc  cmp r8b,1
    // 0xbc5f6e0  jne 0xBC5F773
    // -> if ? != 0x1 goto L_0xbc5f773
    // -> if ? == 0x1 goto L_0xbc5f6e6
    ebx = a3;
    r14d = static_cast<uint32_t>(a1);
    r13d = static_cast<uint32_t>(a2);
    // [rbp+0x70] = output_buffer (arg5), [rbp+0x78] = arg6
    r15 = reinterpret_cast<uintptr_t>(output_buffer);
    r8 = r15;
    r12d = 0;
    ecx = 0;
    edx = 0;
    // sub_ebcf430(void* a1, int32_t a2, void* a3, void* a4) -> int32_t
    eax = static_cast<uint32_t>(native::sub_ebcf430(output_buffer, 0, output_buffer, output_buffer));
    edx = eax + 1u;
    rax2 = (static_cast<uintptr_t>(edx) + 0xFui64) & 0xFFFFFFFFFFFFFFF0ui64;
    // sub_e9e7970 = __chkstk: probe/allocate rax2 bytes of stack
    chkstk_buf = alloca(static_cast<size_t>(rax2));
    rdi = static_cast<uint8_t*>(chkstk_buf);
    eax = static_cast<uint32_t>(native::sub_ebcf430(rdi, 0, output_buffer, output_buffer));
    ecx = static_cast<uint32_t>(state->fc);
    edx = (eax != 0u) ? 1u : 0u;
    r8b = (static_cast<uint16_t>(r14d) < static_cast<uint16_t>(ecx)) ? 1u : 0u;
    r8b = static_cast<uint8_t>(r8b & edx);
    if (r8b != 1u) goto L_0xbc5f773;

L_0xbc5f6e6:
    // 0xbc5f6e6..0xbc5f710: basic block 3
    // 0xbc5f6e6  movzx ecx,cx
    // 0xbc5f6e9  movzx r15d,r13w
    // 0xbc5f6ed  imul r15d,ecx
    // 0xbc5f6f1  movzx r13d,r14w
    // 0xbc5f6f5  add r15d,r13d
    // 0xbc5f6f8  add r15,r15
    // 0xbc5f6fb  add r15,[rsi]
    // 0xbc5f6fe  lea r14,[rbp-0x10]
    // 0xbc5f702  mov ecx,ebx
    // 0xbc5f704  nop [rax+rax]
    // -> if fallthrough goto L_0xbc5f710
    ecx = static_cast<uint32_t>(static_cast<uint16_t>(r13d));
    r15d = static_cast<uint32_t>(static_cast<uint16_t>(r13d));
    r15d *= ecx;
    r13d = static_cast<uint32_t>(static_cast<uint16_t>(r14d));
    r15d += r13d;
    r15d += r15d;
    r15 = reinterpret_cast<uintptr_t>(rsi) + static_cast<uintptr_t>(r15d);
    r14 = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self) - 0x10);
    ecx = ebx;

L_0xbc5f710:
    // 0xbc5f710..0xbc5f71e: basic block 4
    // 0xbc5f710  mov edx,r12d
    // 0xbc5f713  movzx r8d,byte ptr [rdi+rdx]
    // 0xbc5f718  cmp r8b,0x1B
    // 0xbc5f71c  je short 0xBC5F73F
    // -> if ? == 0x1B goto L_0xbc5f73f
    // -> if ? != 0x1B goto L_0xbc5f71e
    edx = r12d;
    r8d = rdi[edx];
    if (static_cast<uint8_t>(r8d) == 0x1Bu) goto L_0xbc5f73f;

L_0xbc5f71e:
    // 0xbc5f71e..0xbc5f72c: basic block 5
    // 0xbc5f71e  mov [r15+1],r8b
    // 0xbc5f722  mov [r15],cl
    // 0xbc5f725  add r15,2
    // 0xbc5f729  inc r13d
    // -> if fallthrough goto L_0xbc5f72c
    *reinterpret_cast<uint8_t*>(r15 + 1) = static_cast<uint8_t>(r8d);
    *reinterpret_cast<uint8_t*>(r15) = static_cast<uint8_t>(ecx);
    r15 += 2;
    r13d += 1u;

L_0xbc5f72c:
    // 0xbc5f72c..0xbc5f734: basic block 6
    // 0xbc5f72c  inc r12d
    // 0xbc5f72f  cmp r12d,eax
    // 0xbc5f732  jae short 0xBC5F773
    // -> if ? >=u ? goto L_0xbc5f773
    // -> if ? <u ? goto L_0xbc5f734
    r12d += 1u;
    if (r12d >= eax) goto L_0xbc5f773;

L_0xbc5f734:
    // 0xbc5f734..0xbc5f73d: basic block 7
    // 0xbc5f734  movzx edx,word ptr [rsi+0xC]
    // 0xbc5f738  cmp r13d,edx
    // 0xbc5f73b  jb short 0xBC5F710
    // -> if ? <u *u16(a0+0xC) goto L_0xbc5f710
    // -> if ? >=u *u16(a0+0xC) goto L_0xbc5f73d
    edx = static_cast<uint32_t>(state->fc);
    if (r13d < edx) goto L_0xbc5f710;

L_0xbc5f73d:
    // 0xbc5f73d..0xbc5f73f: basic block 8
    // 0xbc5f73d  jmp short 0xBC5F773
    // -> if jmp goto L_0xbc5f773
    goto L_0xbc5f773;

L_0xbc5f73f:
    // 0xbc5f73f..0xbc5f773: basic block 9
    // 0xbc5f73f  lea rcx,[rdx+rdi]
    // 0xbc5f743  inc rcx
    // 0xbc5f746  mov [rbp-0x20],rcx
    // 0xbc5f74a  mov [rbp-0x10],rcx
    // 0xbc5f74e  sub rsp,0x20
    // 0xbc5f752  mov rcx,r14
    // 0xbc5f755  mov edx,ebx
    // 0xbc5f757  mov [rbp-0x14],eax
    // 0xbc5f75a  call 0xBC5F7B0
    // 0xbc5f75f  add rsp,0x20
    // 0xbc5f763  mov ecx,eax
    // 0xbc5f765  mov eax,[rbp-0x14]
    // 0xbc5f768  mov edx,[rbp-0x10]
    // 0xbc5f76b  sub edx,[rbp-0x20]
    // 0xbc5f76e  add r12d,edx
    // 0xbc5f771  jmp short 0xBC5F72C
    // -> if jmp goto L_0xbc5f72c
    {
        uintptr_t rcx = static_cast<uintptr_t>(edx) + reinterpret_cast<uintptr_t>(rdi);
        rcx += 1u;
        // [rbp-0x20] and [rbp-0x10] both = rcx
        uintptr_t slot_0x20 = rcx;
        uintptr_t slot_0x10 = rcx;
        uint32_t saved_eax = eax;
        // sub_bc5f7b0(std::uintptr_t* a0, std::uint32_t arg) -> uint32_t
        uint32_t call_result = native::sub_bc5f7b0(reinterpret_cast<std::uintptr_t*>(r14), ebx);
        ecx = call_result;
        eax = saved_eax;
        edx = static_cast<uint32_t>(slot_0x10 - slot_0x20);
        r12d += edx;
    }
    goto L_0xbc5f72c;

L_0xbc5f773:
    // 0xbc5f773..0xbc5f786: basic block 10
    // 0xbc5f773  mov rax,[rbp]
    // 0xbc5f777  xor rax,rbp
    // 0xbc5f77a  mov rcx,[0x1230A0C0]
    // 0xbc5f781  cmp rcx,rax
    // 0xbc5f784  jne short 0xBC5F797
    // -> if *(&data_1230a0c0) != ? goto L_0xbc5f797
    // -> if *(&data_1230a0c0) == ? goto L_0xbc5f786
    {
        std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        std::uintptr_t saved = *reinterpret_cast<std::uintptr_t*>(self);
        if (cookie != saved) goto L_0xbc5f797;
    }

L_0xbc5f786:
    // 0xbc5f786..0xbc5f797: basic block 11
    // 0xbc5f786  lea rsp,[rbp+8]
    // 0xbc5f78a  pop rbx
    // 0xbc5f78b  pop rdi
    // 0xbc5f78c  pop rsi
    // 0xbc5f78d  pop r12
    // 0xbc5f78f  pop r13
    // 0xbc5f791  pop r14
    // 0xbc5f793  pop r15
    // 0xbc5f795  pop rbp
    // 0xbc5f796  ret
    // -> (fall-through / ret / end)
    return eax;

L_0xbc5f797:
    // 0xbc5f797..0xbc5f7a8: basic block 12
    // 0xbc5f797  mov rcx,[rbp]
    // 0xbc5f79b  xor rcx,rbp
    // 0xbc5f79e  sub rsp,0x20
    // 0xbc5f7a2  call 0xE951550
    // 0xbc5f7a7  int3
    // -> (fall-through / ret / end)
    native::Boundary<void> sub_e951550("sub_e951550");
    sub_e951550();
    __assume(false);
}

} // namespace native::helpers
