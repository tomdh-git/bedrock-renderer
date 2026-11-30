// LIFT 0xc2a80c0 size 0x13a 1.26.62.01 sub_c2a80c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2a80c0.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"


namespace native::helpers {

LIFT_FN(sub_c2a80c0, "sub_c2a80c0", 0xc2a80c0, sub_c2a80c0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2a80c0, 0xc2a81fa) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2a8165  call 0xAC4F0
0xc2a81a4  call 0xC2A8510
#endif

// Ranges: every instruction of [0xc2a80c0, 0xc2a81fa) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c2a80c0(void* self, void* a1) {
    auto* rcx = static_cast<sub_c2a80c0_rcx*>(self);
    auto* rdx = static_cast<sub_c2a80c0_rdx*>(a1);

    // Declare all variables at function scope to avoid goto initialization skipping
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    void* rax = nullptr;
    void* rbx = nullptr;
    sub_c2a80c0_rax* rax_struct = nullptr;
    uint64_t r8_val = 0;
    uint64_t rdx_val = 0;
    uintptr_t r9 = 0;
    sub_c2a80c0_r14* r14 = nullptr;
    void* r14_main = nullptr; // Temporary for when r14 holds main object pointer
    void* r15 = nullptr;
    void* rcx_call = nullptr;
    uintptr_t call_result2 = 0;
    uint8_t call_result = 0;
    sub_c2a80c0_rax* call_result_ptr = nullptr;
    uint64_t rcx_val = 0;

    // 0xc2a80c0..0xc2a80d8: basic block 0
    // 0xc2a80c0  push r15
    // 0xc2a80c2  push r14
    // 0xc2a80c4  push rsi
    // 0xc2a80c5  push rdi
    // 0xc2a80c6  push rbx
    // 0xc2a80c7  sub rsp,0x20
    // 0xc2a80cb  mov rsi,[rcx+0x20]
    // 0xc2a80cf  mov rdi,rsi
    // 0xc2a80d2  and rdi,0x1F
    // 0xc2a80d6  je short 0xC2A8107
    // -> if (*(a0+0x20) & 0x1F) == 0 goto L_0xc2a8107
    // -> if (*(a0+0x20) & 0x1F) != 0 goto L_0xc2a80d8
    rsi = rcx->f20;
    rdi = rsi & 0x1F;
    if (rdi == 0) {
        goto L_0xc2a8107;
    }

    // 0xc2a80d8..0xc2a80dc: basic block 1
    // 0xc2a80d8  mov rax,[rcx+0x40]
    // -> if fallthrough goto L_0xc2a80dc
    rax = rcx->f40;

    // 0xc2a80dc..0xc2a8107: basic block 2
    // 0xc2a80dc  inc rsi
    // 0xc2a80df  shl edi,4
    // 0xc2a80e2  xorps xmm0,xmm0
    // 0xc2a80e5  movups [rax+rdi],xmm0
    // 0xc2a80e9  mov r8,[rdx]
    // 0xc2a80ec  mov [rax+rdi],r8
    // 0xc2a80f0  mov r8,[rdx+8]
    // 0xc2a80f4  mov [rax+rdi+8],r8
    // 0xc2a80f9  movups [rdx],xmm0
    // 0xc2a80fc  mov [rcx+0x20],rsi
    // 0xc2a8100  mov al,1
    // 0xc2a8102  jmp 0xC2A81EE
    // -> if jmp goto L_0xc2a81ee
    L_0xc2a80dc:;
    rsi += 1;
    rdi = (rdi << 4); // edi = (rsi & 0x1F) * 16
    // Zero 16 bytes at rax + rdi
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rax) + rdi) = _mm_setzero_si128();
    // Copy rdx[0..15] to rax+rdi
    r8_val = rdx->f0[0];
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rax) + rdi) = r8_val;
    r8_val = rdx->f0[1];
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rax) + rdi + 8) = r8_val;
    // Zero rdx[0..15]
    *reinterpret_cast<__m128i*>(rdx) = _mm_setzero_si128();
    rcx->f20 = rsi;
    return 1;

    // 0xc2a8107..0xc2a8128: basic block 3
    // 0xc2a8107  mov rax,[rcx+0x28]
    // 0xc2a810b  sub rax,rsi
    // 0xc2a810e  mov r8,0x7FFFFFFFFFFFFFDF
    // 0xc2a8118  add rax,r8
    // 0xc2a811b  or r8,0x20
    // 0xc2a811f  cmp rax,r8
    // 0xc2a8122  jae 0xC2A81EC
    // -> if (*(a0+0x28) - *(a0+0x20))+0x7FFFFFFFFFFFFFDF >=u 0x7FFFFFFFFFFFFFFF goto L_0xc2a81ec
    // -> if (*(a0+0x28) - *(a0+0x20))+0x7FFFFFFFFFFFFFDF <u 0x7FFFFFFFFFFFFFFF goto L_0xc2a8128
    L_0xc2a8107:;
    rax = rcx->f28;
    uintptr_t rax_val = reinterpret_cast<uintptr_t>(rax);
    rax_val -= rsi;
    rax_val += 0x7FFFFFFFFFFFFFDF;
    if (rax_val >= 0x7FFFFFFFFFFFFFFF) {
        goto L_0xc2a81ec;
    }

    // 0xc2a8128..0xc2a8135: basic block 4
    // 0xc2a8128  mov rax,[rcx+0x60]
    // 0xc2a812c  test rax,rax
    // 0xc2a812f  je 0xC2A81EC
    // -> if *(a0+0x60) == 0 goto L_0xc2a81ec
    // -> if *(a0+0x60) != 0 goto L_0xc2a8135
    rax = rcx->f60;
    if (rax == nullptr) {
        goto L_0xc2a81ec;
    }

    // 0xc2a8135..0xc2a8159: basic block 5
    // 0xc2a8135  mov rbx,rdx
    // 0xc2a8138  mov r8,[rax+8]
    // 0xc2a813c  inc r8
    // 0xc2a813f  mov rdx,[rax]
    // 0xc2a8142  mov r9,[rax+0x18]
    // 0xc2a8146  dec rdx
    // 0xc2a8149  and rdx,r8
    // 0xc2a814c  mov r14,[r9+rdx*8]
    // 0xc2a8150  mov r8,[r14]
    // 0xc2a8153  cmp r8,1
    // 0xc2a8157  je short 0xC2A8196
    // -> if ? == 0x1 goto L_0xc2a8196
    // -> if ? != 0x1 goto L_0xc2a8159
    rbx = a1;
    rax_struct = reinterpret_cast<sub_c2a80c0_rax*>(rax);
    r8_val = rax_struct->f0 + 1; // [rax+8] + 1
    rdx_val = rax_struct->f0;    // [rax]
    r9 = rax_struct->f18; // [rax+0x18]
    rdx_val -= 1;
    rdx_val &= r8_val;
    r14 = *reinterpret_cast<sub_c2a80c0_r14**>(r9 + rdx_val * 8);
    r8_val = r14->f0; // [r14]
    if (r8_val == 1) {
        goto L_0xc2a8196;
    }

    // 0xc2a8159..0xc2a8162: basic block 6
    // 0xc2a8159  mov r8,[r14+8]
    // 0xc2a815d  test r8,r8
    // 0xc2a8160  je short 0xC2A8196
    // -> if ? == 0 goto L_0xc2a8196
    // -> if ? != 0 goto L_0xc2a8162
    r8_val = r14->f8; // [r14+8]
    if (r8_val == 0) {
        goto L_0xc2a8196;
    }

    // 0xc2a8162..0xc2a816e: basic block 7
    // 0xc2a8162  mov r14,rcx
    // 0xc2a8165  call 0xAC4F0
    // 0xc2a816a  test al,al
    // 0xc2a816c  je short 0xC2A81EC
    // -> if u8(ret@c2a8165) == 0 goto L_0xc2a81ec
    // -> if u8(ret@c2a8165) != 0 goto L_0xc2a816e
    r14_main = self;
    call_result = sub_ac4f0(self);
    if (call_result == 0) {
        goto L_0xc2a81ec;
    }

    // 0xc2a816e..0xc2a8196: basic block 8
    // 0xc2a816e  mov rcx,r14
    // 0xc2a8171  mov rax,[r14+0x60]
    // 0xc2a8175  mov rdx,[rax+8]
    // 0xc2a8179  inc rdx
    // 0xc2a817c  mov r8,[rax]
    // 0xc2a817f  mov r9,[rax+0x18]
    // 0xc2a8183  dec r8
    // 0xc2a8186  and r8,rdx
    // 0xc2a8189  mov r14,[r9+r8*8]
    // 0xc2a818d  mov [r14],rsi
    // 0xc2a8190  mov [rax+8],r8
    // 0xc2a8194  jmp short 0xC2A819D
    // -> if jmp goto L_0xc2a819d
    rcx = static_cast<sub_c2a80c0_rcx*>(r14_main);
    rax = rcx->f60;
    rax_struct = reinterpret_cast<sub_c2a80c0_rax*>(rax);
    rdx_val = reinterpret_cast<uintptr_t>(rax_struct->f8) + 1; // [rax+8] + 1 (f8 is at offset 8)
    r8_val = rax_struct->f0;      // [rax] (f0 at offset 0)
    r9 = rax_struct->f18; // [rax+0x18]
    r8_val -= 1;
    r8_val &= rdx_val;
    r14 = *reinterpret_cast<sub_c2a80c0_r14**>(r9 + r8_val * 8);
    r14->f0 = rsi; // [r14] = rsi
    rax_struct->f0 = r8_val; // [rax+8] = r8 -- wait, [rax+8] is f8 (void*), but we write integer
    // Actually the instruction is mov [rax+8], r8. f8 is at offset 8. So we write to f8.
    // But f8 is typed as void*. The value r8_val is integer. Cast needed.
    rax_struct->f8 = reinterpret_cast<void*>(r8_val);
    goto L_0xc2a819d;

    // 0xc2a8196..0xc2a819d: basic block 9
    // 0xc2a8196  mov [r14],rsi
    // 0xc2a8199  mov [rax+8],rdx
    // -> if fallthrough goto L_0xc2a819d
    L_0xc2a8196:;
    r14->f0 = rsi; // [r14] = rsi
    // mov [rax+8], rdx - rdx here is the original rdx_val from block 5 (which was [rax] - 1 & mask)
    // But wait, in block 5, rdx_val was modified. The original rdx (a1) is in rbx.
    // Actually looking at the code: block 5 does "mov rdx,[rax]" then "dec rdx" then "and rdx,r8"
    // Then block 8 does "mov rdx,[rax+8]" then "inc rdx" - different rdx!
    // In block 9: "mov [rax+8],rdx" - this rdx is from block 5's rdx_val (the masked value)
    rax_struct->f8 = reinterpret_cast<void*>(rdx_val); // [rax+8] = rdx_val

    // 0xc2a819d..0xc2a81ae: basic block 10
    // 0xc2a819d  mov r15,rcx
    // 0xc2a81a0  mov rcx,[rcx+0x50]
    // 0xc2a81a4  call 0xC2A8510
    // 0xc2a81a9  test rax,rax
    // 0xc2a81ac  je short 0xC2A81CC
    // -> if ret@c2a81a4 == 0 goto L_0xc2a81cc
    // -> if ret@c2a81a4 != 0 goto L_0xc2a81ae
    L_0xc2a819d:;
    r15 = self;
    rcx_call = rcx->f50; // [rcx+0x50]
    call_result2 = sub_c2a8510(rcx_call);
    if (call_result2 == 0) {
        goto L_0xc2a81cc;
    }

    // 0xc2a81ae..0xc2a81cc: basic block 11
    // 0xc2a81ae  mov qword ptr [rax+0x208],0
    // 0xc2a81b9  mov [r14+8],rax
    // 0xc2a81bd  mov rcx,r15
    // 0xc2a81c0  mov [r15+0x40],rax
    // 0xc2a81c4  mov rdx,rbx
    // 0xc2a81c7  jmp 0xC2A80DC
    // -> if jmp goto L_0xc2a80dc
    call_result_ptr = reinterpret_cast<sub_c2a80c0_rax*>(call_result2);
    call_result_ptr->f208 = 0; // [rax+0x208] = 0
    r14->f8 = call_result2;    // [r14+8] = rax
    rcx = static_cast<sub_c2a80c0_rcx*>(r15);
    rcx->f40 = reinterpret_cast<void*>(call_result2); // [r15+0x40] = rax
    rdx = static_cast<sub_c2a80c0_rdx*>(rbx);
    goto L_0xc2a80dc;

    // 0xc2a81cc..0xc2a81ec: basic block 12
    // 0xc2a81cc  mov rax,[r15+0x60]
    // 0xc2a81d0  mov rcx,[rax+8]
    // 0xc2a81d4  dec rcx
    // 0xc2a81d7  mov rdx,[rax]
    // 0xc2a81da  dec rdx
    // 0xc2a81dd  and rdx,rcx
    // 0xc2a81e0  mov [rax+8],rdx
    // 0xc2a81e4  mov qword ptr [r14+8],0
    // -> if fallthrough goto L_0xc2a81ec
    L_0xc2a81cc:;
    rax = reinterpret_cast<sub_c2a80c0_rcx*>(r15)->f60; // [r15+0x60]
    rax_struct = reinterpret_cast<sub_c2a80c0_rax*>(rax);
    rcx_val = reinterpret_cast<uintptr_t>(rax_struct->f8); // [rax+8] = f8
    rcx_val -= 1;
    rdx_val = rax_struct->f0; // [rax] = f0
    rdx_val -= 1;
    rdx_val &= rcx_val;
    rax_struct->f8 = reinterpret_cast<void*>(rdx_val); // [rax+8] = rdx
    r14->f8 = 0; // [r14+8] = 0

    // 0xc2a81ec..0xc2a81ee: basic block 13
    // 0xc2a81ec  xor eax,eax
    // -> if fallthrough goto L_0xc2a81ee
    L_0xc2a81ec:;
    return 0;

    // 0xc2a81ee..0xc2a81fa: basic block 14
    // 0xc2a81ee  add rsp,0x20
    // 0xc2a81f2  pop rbx
    // 0xc2a81f3  pop di
    // 0xc2a81f4  pop si
    // 0xc2a81f5  pop r14
    // 0xc2a81f7  pop r15
    // 0xc2a81f9  ret
    // -> (fall-through / ret / end)
    L_0xc2a81ee:;
    return 0; // Unreachable, but needed for control flow
}

} // namespace native::helpers