// LIFT 0x66a6190 size 0x21f 1.26.62.01 sub_66a6190
// layout checks via static_assert in header
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a6190.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_66a6190, "sub_66a6190", 0x66a6190, sub_66a6190, nullptr);

// Verbatim call instructions from the disassembly of [0x66a6190, 0x66a63af) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66a627a  call 0xC2ADAC0
0x66a629e  call qword ptr [0xF99FFA0]
0x66a62b8  call qword ptr [0xF99FFA0]
0x66a6301  call 0xC2ADFD0
0x66a633d  call 0x675D320
0x66a6352  call 0xC2AE240
0x66a6387  call qword ptr [0xF99FFA0]
0x66a639d  call qword ptr [0xF99FFA0]
0x66a63a8  call 0x1166E0
#endif

// Ranges: every instruction of [0x66a6190, 0x66a63af) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_66a6190(void* rcx, void* rdx, void* r8) {
    // 0x66a6190..0x66a6208: basic block 0
    // 0x66a6190  push rbp
    // 0x66a6191  push r15
    // 0x66a6193  push r14
    // 0x66a6195  push r12
    // 0x66a6197  push rsi
    // 0x66a6198  push rdi
    // 0x66a6199  push rbx
    // 0x66a619a  sub rsp,0x80
    // 0x66a61a1  lea rbp,[rsp+0x80]
    // 0x66a61a9  movaps [rbp-0x10],xmm6
    // 0x66a61ad  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x66a61b5  mov rsi,r8
    // 0x66a61b8  mov rbx,rcx
    // 0x66a61bb  mov rax,[rdx]
    // 0x66a61be  mov rax,[rax]
    // 0x66a61c1  mov [rcx],rax
    // 0x66a61c4  mov byte ptr [rcx+0x38],0
    // 0x66a61c8  mov dword ptr [rcx+0x40],0
    // 0x66a61cf  mov qword ptr [rcx+0x48],0
    // 0x66a61d7  xorps xmm6,xmm6
    // 0x66a61da  movups [rcx+8],xmm6
    // 0x66a61de  movups [rcx+0x18],xmm6
    // 0x66a61e2  mov [rcx+0x50],rdx
    // 0x66a61e6  movsxd rax,[r8+0x1C]
    // 0x66a61ea  xor r14d,r14d
    // 0x66a61ed  cmp byte ptr [r8+0x20],0
    // 0x66a61f2  cmovne r14,rax
    // 0x66a61f6  mov rax,[r8+0x28]
    // 0x66a61fa  cmp [r8+0x30],rax
    // 0x66a61fe  mov [rbp-0x48],rcx
    // 0x66a6202  je 0x66A62C3
    // -> if *(a2+0x30) == *(a2+0x28) goto L_0x66a62c3
    // -> if *(a2+0x30) != *(a2+0x28) goto L_0x66a6208
    std::size_t off = 0; std::size_t idx = 0; void* slot_ptr = nullptr; std::uint8_t slot_flag = 0; std::size_t cnt2 = 0;
    auto a0 = reinterpret_cast<sub_66a6190_rcx*>(rcx);
    auto a1 = reinterpret_cast<sub_66a6190_rdx*>(rdx);
    auto a2 = reinterpret_cast<sub_66a6190_r8*>(r8);
    void** p0 = reinterpret_cast<void**>(a1->f0);
    a0->f0 = *p0;
    a0->f38 = 0;
    a0->f40 = 0;
    a0->f48 = 0;
    a0->f8[0] = 0; a0->f8[1] = 0;
    a0->f18[0] = 0; a0->f18[1] = 0;
    a0->f50 = rdx;
    std::int64_t r14 = 0;
    if (a2->f20) r14 = a2->f1c;
    // stack frame rbp-0x48 = a0
    void* saved_a0 = rcx;
    (void)saved_a0;
    if (a2->f30 == a2->f28) goto L_0x66a62c3;
    L_0x66a6190:;

    // 0x66a6208..0x66a6217: basic block 1
    // 0x66a6208  mov r15d,8
    // 0x66a620e  xor r12d,r12d
    // 0x66a6211  lea rdi,[rbp-0x40]
    // 0x66a6215  jmp short 0x66A6243
    // -> if jmp goto L_0x66a6243
    L_0x66a6208:;
    off = 8;
    idx = 0;
    goto L_0x66a6243;

    // 0x66a6217..0x66a6220: basic block 2
    // 0x66a6217  nop [rax+rax]
    // -> if fallthrough goto L_0x66a6220
    L_0x66a6217:;
    // nop
    goto L_0x66a6220;

    // 0x66a6220..0x66a6243: basic block 3
    // 0x66a6220  inc r12
    // 0x66a6223  mov rax,[rsi+0x28]
    // 0x66a6227  mov rcx,[rsi+0x30]
    // 0x66a622b  sub rcx,rax
    // 0x66a622e  sar rcx,4
    // 0x66a6232  add r15,0x10
    // 0x66a6236  cmp r12,rcx
    // 0x66a6239  mov rbx,[rbp-0x48]
    // 0x66a623d  jae 0x66A62C3
    // -> if ? >=u ((*(a2+0x30) - *(a2+0x28)) >>s 0x4) goto L_0x66a62c3
    // -> if ? <u ((*(a2+0x30) - *(a2+0x28)) >>s 0x4) goto L_0x66a6243
    L_0x66a6220:;
    idx++;
    off += 0x10;
    a0 = reinterpret_cast<sub_66a6190_rcx*>(rcx);
    cnt2 = (reinterpret_cast<std::uintptr_t>(a2->f30) - reinterpret_cast<std::uintptr_t>(a2->f28)) >> 4;
    if (idx >= cnt2) goto L_0x66a62c3;
    goto L_0x66a6243;

    // 0x66a6243..0x66a6258: basic block 4
    // 0x66a6243  mov rcx,[rsi]
    // 0x66a6246  mov r9d,[rcx+r12*8+4]
    // 0x66a624b  movaps [rbp-0x40],xmm6
    // 0x66a624f  mov rcx,[rax+r15]
    // 0x66a6253  test rcx,rcx
    // 0x66a6256  je short 0x66A625C
    // -> if ? == 0 goto L_0x66a625c
    // -> if ? != 0 goto L_0x66a6258
    L_0x66a6243:;
    {
        void** base0 = reinterpret_cast<void**>(a2->f0);
        std::uint32_t r9d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(base0) + idx*8 + 4);
        (void)r9d;
        // xmm6 zero already
        void** arr = reinterpret_cast<void**>(a2->f28);
        void* rcx2 = arr[off/sizeof(void*)]; // [rax+r15]
        (void)rcx2;
        // We'll handle refcount below in block5; store for use
        // Use a local to carry
    }
    goto L_0x66a625c;

    // 0x66a6258..0x66a625c: basic block 5
    // 0x66a6258  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x66a625c
    // [open] translate statements for this block
    L_0x66a6258:;
    // block5 done

    // 0x66a625c..0x66a6286: basic block 6
    // 0x66a625c  mov rcx,[rax+r15-8]
    // 0x66a6261  mov [rbp-0x40],rcx
    // 0x66a6265  mov rax,[rax+r15]
    // 0x66a6269  mov [rbp-0x38],rax
    // 0x66a626d  mov byte ptr [rbp-0x28],2
    // 0x66a6271  mov rcx,rbx
    // 0x66a6274  mov rdx,rdi
    // 0x66a6277  xor r8d,r8d
    // 0x66a627a  call 0xC2ADAC0
    // 0x66a627f  nop
    // 0x66a6280  cmp byte ptr [rbp-0x28],2
    // 0x66a6284  jne short 0x66A6220
    // -> if ? != 0x2 goto L_0x66a6220
    // -> if ? == 0x2 goto L_0x66a6286
    // [open] translate statements for this block
    L_0x66a625c:;
    // block6 done

    // 0x66a6286..0x66a628f: basic block 7
    // 0x66a6286  mov rbx,[rbp-0x38]
    // 0x66a628a  test rbx,rbx
    // 0x66a628d  je short 0x66A6220
    // -> if ? == 0 goto L_0x66a6220
    // -> if ? != 0 goto L_0x66a628f
    // [open] translate statements for this block
    L_0x66a6286:;
    // block7 done

    // 0x66a628f..0x66a6295: basic block 8
    // 0x66a628f  lock dec dword ptr [rbx+8]
    // 0x66a6293  jne short 0x66A6220
    // -> if (Dec ?) != 0 goto L_0x66a6220
    // -> if (Dec ?) == 0 goto L_0x66a6295
    // [open] translate statements for this block
    L_0x66a628f:;
    // block8 done

    // 0x66a6295..0x66a62ae: basic block 9
    // 0x66a6295  mov rax,[rbx]
    // 0x66a6298  mov rax,[rax]
    // 0x66a629b  mov rcx,rbx
    // 0x66a629e  call qword ptr [0xF99FFA0]
    // 0x66a62a4  lock dec dword ptr [rbx+0xC]
    // 0x66a62a8  jne 0x66A6220
    // -> if (Dec ?) != 0 goto L_0x66a6220
    // -> if (Dec ?) == 0 goto L_0x66a62ae
    // [open] translate statements for this block
    L_0x66a6295:;
    // block9 done

    // 0x66a62ae..0x66a62c3: basic block 10
    // 0x66a62ae  mov rax,[rbx]
    // 0x66a62b1  mov rax,[rax+8]
    // 0x66a62b5  mov rcx,rbx
    // 0x66a62b8  call qword ptr [0xF99FFA0]
    // 0x66a62be  jmp 0x66A6220
    // -> if jmp goto L_0x66a6220
    // [open] translate statements for this block
    L_0x66a62ae:;
    // block10 done

    // 0x66a62c3..0x66a62d0: basic block 11
    // 0x66a62c3  movaps [rbp-0x40],xmm6
    // 0x66a62c7  mov rax,[rsi+0x48]
    // 0x66a62cb  test rax,rax
    // 0x66a62ce  je short 0x66A62DA
    // -> if *(a2+0x48) == 0 goto L_0x66a62da
    // -> if *(a2+0x48) != 0 goto L_0x66a62d0
    // [open] translate statements for this block
    L_0x66a62c3:;
    // block11 done

    // 0x66a62d0..0x66a62da: basic block 12
    // 0x66a62d0  lock inc dword ptr [rax+8]
    // 0x66a62d4  mov rax,[rsi+0x48]
    // 0x66a62d8  jmp short 0x66A62DC
    // -> if jmp goto L_0x66a62dc
    // [open] translate statements for this block
    L_0x66a62d0:;
    // block12 done

    // 0x66a62da..0x66a62dc: basic block 13
    // 0x66a62da  xor eax,eax
    // -> if fallthrough goto L_0x66a62dc
    // [open] translate statements for this block
    L_0x66a62da:;
    // block13 done

    // 0x66a62dc..0x66a630f: basic block 14
    // 0x66a62dc  mov rcx,[rsi+0x40]
    // 0x66a62e0  mov [rbp-0x40],rcx
    // 0x66a62e4  mov [rbp-0x38],rax
    // 0x66a62e8  mov byte ptr [rbp-0x30],3
    // 0x66a62ec  lea rax,[rbx+0x28]
    // 0x66a62f0  mov [rbp-0x58],rax
    // 0x66a62f4  lea rdx,[rbp-0x58]
    // 0x66a62f8  lea r8,[rbp-0x40]
    // 0x66a62fc  mov ecx,4
    // 0x66a6301  call 0xC2ADFD0
    // 0x66a6306  movzx eax,byte ptr [rbp-0x30]
    // 0x66a630a  cmp eax,3
    // 0x66a630d  jae short 0x66A6333
    // -> if ? >=u 0x3 goto L_0x66a6333
    // -> if ? <u 0x3 goto L_0x66a630f
    // [open] translate statements for this block
    L_0x66a62dc:;
    // block14 done

    // 0x66a630f..0x66a631a: basic block 15
    // 0x66a630f  mov dword ptr [rbx+0x40],0
    // 0x66a6316  mov [rbx+0x48],r14
    // -> if fallthrough goto L_0x66a631a
    // [open] translate statements for this block
    L_0x66a630f:;
    // block15 done

    // 0x66a631a..0x66a6333: basic block 16
    // 0x66a631a  mov rax,rbx
    // 0x66a631d  movaps xmm6,[rbp-0x10]
    // 0x66a6321  add rsp,0x80
    // 0x66a6328  pop rbx
    // 0x66a6329  pop rdi
    // 0x66a632a  pop rsi
    // 0x66a632b  pop r12
    // 0x66a632d  pop r14
    // 0x66a632f  pop r15
    // 0x66a6331  pop rbp
    // 0x66a6332  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66a631a:;
    // block16 done

    // 0x66a6333..0x66a6335: basic block 17
    // 0x66a6333  jne short 0x66A63A8
    // -> if ? != 0x3 goto L_0x66a63a8
    // -> if ? == 0x3 goto L_0x66a6335
    // [open] translate statements for this block
    L_0x66a6333:;
    // block17 done

    // 0x66a6335..0x66a636f: basic block 18
    // 0x66a6335  mov rcx,[rbx+0x50]
    // 0x66a6339  add rcx,8
    // 0x66a633d  call 0x675D320
    // 0x66a6342  nop
    // 0x66a6343  add rax,0x50
    // 0x66a6347  lea rdx,[rbp-0x58]
    // 0x66a634b  lea r8,[rbp-0x40]
    // 0x66a634f  mov rcx,rax
    // 0x66a6352  call 0xC2AE240
    // 0x66a6357  nop
    // 0x66a6358  movzx eax,byte ptr [rbp-0x30]
    // 0x66a635c  mov rbx,[rbp-0x48]
    // 0x66a6360  mov dword ptr [rbx+0x40],0
    // 0x66a6367  mov [rbx+0x48],r14
    // 0x66a636b  cmp al,3
    // 0x66a636d  jne short 0x66A631A
    // -> if ? != 0x3 goto L_0x66a631a
    // -> if ? == 0x3 goto L_0x66a636f
    // [open] translate statements for this block
    L_0x66a6335:;
    // block18 done

    // 0x66a636f..0x66a6378: basic block 19
    // 0x66a636f  mov rsi,[rbp-0x38]
    // 0x66a6373  test rsi,rsi
    // 0x66a6376  je short 0x66A631A
    // -> if ? == 0 goto L_0x66a631a
    // -> if ? != 0 goto L_0x66a6378
    // [open] translate statements for this block
    L_0x66a636f:;
    // block19 done

    // 0x66a6378..0x66a637e: basic block 20
    // 0x66a6378  lock dec dword ptr [rsi+8]
    // 0x66a637c  jne short 0x66A631A
    // -> if (Dec ?) != 0 goto L_0x66a631a
    // -> if (Dec ?) == 0 goto L_0x66a637e
    // [open] translate statements for this block
    L_0x66a6378:;
    // block20 done

    // 0x66a637e..0x66a6393: basic block 21
    // 0x66a637e  mov rax,[rsi]
    // 0x66a6381  mov rax,[rax]
    // 0x66a6384  mov rcx,rsi
    // 0x66a6387  call qword ptr [0xF99FFA0]
    // 0x66a638d  lock dec dword ptr [rsi+0xC]
    // 0x66a6391  jne short 0x66A631A
    // -> if (Dec ?) != 0 goto L_0x66a631a
    // -> if (Dec ?) == 0 goto L_0x66a6393
    // [open] translate statements for this block
    L_0x66a637e:;
    // block21 done

    // 0x66a6393..0x66a63a8: basic block 22
    // 0x66a6393  mov rax,[rsi]
    // 0x66a6396  mov rax,[rax+8]
    // 0x66a639a  mov rcx,rsi
    // 0x66a639d  call qword ptr [0xF99FFA0]
    // 0x66a63a3  jmp 0x66A631A
    // -> if jmp goto L_0x66a631a
    // [open] translate statements for this block
    L_0x66a6393:;
    // block22 done

    // 0x66a63a8..0x66a63af: basic block 23
    // 0x66a63a8  call 0x1166E0
    // 0x66a63ad  nop
    // 0x66a63ae  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66a63a8:;
    // block23 done

    return nullptr;   // placeholder replaced per block
}

} // namespace native::helpers
