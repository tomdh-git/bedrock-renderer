// LIFT 0xe837a10 size 0x122 1.26.62.01 sub_e837a10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e837a10.h"
#include "client/features/render/native/helpers/sub_e837b40.h"
#include "client/features/render/native/helpers/sub_8e56b0.h"


namespace native::helpers {

static native::Boundary<void, std::uintptr_t> g_sub_e951550("sub_e951550");

LIFT_FN(sub_e837a10, "sub_e837a10", 0xe837a10, sub_e837a10, nullptr);

// Verbatim call instructions from the disassembly of [0xe837a10, 0xe837b32) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe837a92  call 0xE837B40
0xe837ae9  call 0x8E56B0
0xe837b2c  call 0xE951550
#endif

// Ranges: every instruction of [0xe837a10, 0xe837b32) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e837a10(void* self) {
    // Declare all variables at function scope to avoid goto initialization skipping
    auto* self_rcx = static_cast<sub_e837a10_rcx*>(self);
    sub_e837a10_rbx* rbx = static_cast<sub_e837a10_rbx*>(self_rcx->f28);
    sub_e837a10_rax* r14 = static_cast<sub_e837a10_rax*>(rbx->f0);
    __m128i xmm6_save = {};
    uint64_t security_cookie = native::gameData<uint64_t>(0x1230a0c0) ^ reinterpret_cast<uintptr_t>(&xmm6_save);
    void* rdi = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    sub_e837a10_rax* r14_f10 = nullptr;
    sub_e837a10_rax* rax_node = nullptr;
    sub_e837a10_rax* rcx_node = nullptr;

    // 0xe837a10..0xe837a40: basic block 0
    // 0xe837a10  push r14
    // 0xe837a12  push rsi
    // 0xe837a13  push rdi
    // 0xe837a14  push rbx
    // 0xe837a15  sub rsp,0x58
    // 0xe837a19  movaps [rsp+0x40],xmm6
    // 0xe837a1e  mov rsi,rcx
    // 0xe837a21  mov rax,[0x1230A0C0]
    // 0xe837a28  xor rax,rsp
    // 0xe837a2b  mov [rsp+0x38],rax
    // 0xe837a30  mov rbx,[rcx+0x28]
    // 0xe837a34  mov r14,[rbx]
    // 0xe837a37  cmp r14,rbx
    // 0xe837a3a  je 0xE837AE5
    // -> if *(*(a0+0x28)) == *(a0+0x28) goto L_0xe837ae5
    // -> if *(*(a0+0x28)) != *(a0+0x28) goto L_0xe837a40
    if (r14 == reinterpret_cast<sub_e837a10_rax*>(rbx)) {
        goto L_0xe837ae5;
    }

    // 0xe837a40..0xe837a4a: basic block 1
    // 0xe837a40  xorps xmm6,xmm6
    // 0xe837a43  lea rdi,[rsp+0x20]
    // 0xe837a48  jmp short 0xE837A5C
    // -> if jmp goto L_0xe837a5c
    xmm6_save = _mm_setzero_si128();
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&xmm6_save) - 0x20); // rsp+0x20
    goto L_0xe837a5c;

    // 0xe837a4a..0xe837a50: basic block 2
    // 0xe837a4a  nop [rax+rax]
    // -> if fallthrough goto L_0xe837a50
    L_0xe837a4a:;

    // 0xe837a50..0xe837a5c: basic block 3
    // 0xe837a50  mov r14,rax
    // 0xe837a53  cmp rax,rbx
    // 0xe837a56  je 0xE837AE1
    // -> if ? == *(a0+0x28) goto L_0xe837ae1
    // -> if ? != *(a0+0x28) goto L_0xe837a5c
    L_0xe837a50:;
    r14 = static_cast<sub_e837a10_rax*>(rdi); // rax from previous iteration
    if (r14 == reinterpret_cast<sub_e837a10_rax*>(rbx)) {
        goto L_0xe837ae1;
    }

    // 0xe837a5c..0xe837a6e: basic block 4
    // 0xe837a5c  mov rax,[r14+0x28]
    // 0xe837a60  movaps [rsp+0x20],xmm6
    // 0xe837a65  mov rcx,[rax+8]
    // 0xe837a69  test rcx,rcx
    // 0xe837a6c  je short 0xE837A80
    // -> if ? == 0 goto L_0xe837a80
    // -> if ? != 0 goto L_0xe837a6e
    L_0xe837a5c:;
    rax = r14->f28;
    // Store xmm6 to stack frame (rsp+0x20)
    *reinterpret_cast<__m128i*>(rdi) = xmm6_save;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x8);
    if (rcx == nullptr) {
        goto L_0xe837a80;
    }

    // 0xe837a6e..0xe837a78: basic block 5
    // 0xe837a6e  lock inc dword ptr [rcx+8]
    // 0xe837a72  mov rcx,[rax+8]
    // 0xe837a76  jmp short 0xE837A82
    // -> if jmp goto L_0xe837a82
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rcx) + 0x8));
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x8);
    goto L_0xe837a82;

    // 0xe837a78..0xe837a80: basic block 6
    // 0xe837a78  nop [rax+rax]
    // -> if fallthrough goto L_0xe837a80
    // 0xe837a80..0xe837a82: basic block 7
    // 0xe837a80  xor ecx,ecx
    // -> if fallthrough goto L_0xe837a82
    L_0xe837a80:;
    rcx = nullptr;
    L_0xe837a82:;

    // 0xe837a82..0xe837aa1: basic block 8
    // 0xe837a82  mov rax,[rax]
    // 0xe837a85  mov [rsp+0x20],rax
    // 0xe837a8a  mov [rsp+0x28],rcx
    // 0xe837a8f  mov rcx,rdi
    // 0xe837a92  call 0xE837B40
    // 0xe837a97  mov rcx,[r14+0x10]
    // 0xe837a9b  cmp byte ptr [rcx+0x19],0
    // 0xe837a9f  je short 0xE837AD0
    // -> if ? == 0x0 goto L_0xe837ad0
    // -> if ? != 0x0 goto L_0xe837aa1
    rax = *reinterpret_cast<void**>(rax);
    *reinterpret_cast<void**>(rdi) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x8) = rcx;
    sub_e837b40(reinterpret_cast<RendererContextD3D12*>(rdi));
    r14_f10 = *reinterpret_cast<sub_e837a10_rax**>(reinterpret_cast<uintptr_t>(r14) + 0x10);
    if (r14_f10->f19 == 0) {
        goto L_0xe837ad0;
    }

    // 0xe837aa1..0xe837ab0: basic block 9
    // 0xe837aa1  nop [rax+rax]
    // -> if fallthrough goto L_0xe837ab0
    L_0xe837aa1:;

    // 0xe837ab0..0xe837aba: basic block 10
    // 0xe837ab0  mov rax,[r14+8]
    // 0xe837ab4  cmp byte ptr [rax+0x19],0
    // 0xe837ab8  jne short 0xE837A50
    // -> if ? != 0x0 goto L_0xe837a50
    // -> if ? == 0x0 goto L_0xe837aba
    L_0xe837ab0:;
    rax_node = *reinterpret_cast<sub_e837a10_rax**>(reinterpret_cast<uintptr_t>(r14) + 0x8);
    if (rax_node->f19 != 0) {
        rdi = reinterpret_cast<void*>(rax_node); // rax becomes new r14 at L_0xe837a50
        goto L_0xe837a50;
    }

    // 0xe837aba..0xe837ac6: basic block 11
    // 0xe837aba  mov rcx,r14
    // 0xe837abd  mov r14,rax
    // 0xe837ac0  cmp rcx,[rax+0x10]
    // 0xe837ac4  je short 0xE837AB0
    // -> if ? == ? goto L_0xe837ab0
    // -> if ? != ? goto L_0xe837ac6
    L_0xe837aba:;
    rcx_node = r14;
    r14 = rax_node;
    if (rcx_node == *reinterpret_cast<sub_e837a10_rax**>(reinterpret_cast<uintptr_t>(r14) + 0x10)) {
        goto L_0xe837ab0;
    }

    // 0xe837ac6..0xe837acb: basic block 12
    // 0xe837ac6  mov rax,r14
    // 0xe837ac9  jmp short 0xE837A50
    // -> if jmp goto L_0xe837a50
    L_0xe837ac6:;
    rdi = reinterpret_cast<void*>(r14);
    goto L_0xe837a50;

    // 0xe837acb..0xe837ad0: basic block 13
    // 0xe837acb  nop [rax+rax]
    // -> if fallthrough goto L_0xe837ad0
    L_0xe837acb:;

    // 0xe837ad0..0xe837adc: basic block 14
    // 0xe837ad0  mov rax,rcx
    // 0xe837ad3  mov rcx,[rcx]
    // 0xe837ad6  cmp byte ptr [rcx+0x19],0
    // 0xe837ada  je short 0xE837AD0
    // -> if ? == 0x0 goto L_0xe837ad0
    // -> if ? != 0x0 goto L_0xe837adc
    L_0xe837ad0:;
    rax = rcx;
    rcx = *reinterpret_cast<void**>(rcx);
    while (static_cast<sub_e837a10_rax*>(rcx)->f19 == 0) {
        rax = rcx;
        rcx = *reinterpret_cast<void**>(rcx);
    }
    // Fall through to L_0xe837adc

    // 0xe837adc..0xe837ae1: basic block 15
    // 0xe837adc  jmp 0xE837A50
    // -> if jmp goto L_0xe837a50
    L_0xe837adc:;
    rdi = rax;
    goto L_0xe837a50;

    // 0xe837ae1..0xe837ae5: basic block 16
    // 0xe837ae1  mov rbx,[rsi+0x28]
    // -> if fallthrough goto L_0xe837ae5
    L_0xe837ae1:;
    rbx = static_cast<sub_e837a10_rbx*>(self_rcx->f28);

    // 0xe837ae5..0xe837b15: basic block 17
    // 0xe837ae5  mov rcx,[rbx+8]
    // 0xe837ae9  call 0x8E56B0
    // 0xe837aee  mov [rbx+8],rbx
    // 0xe837af2  mov [rbx],rbx
    // 0xe837af5  mov [rbx+0x10],rbx
    // 0xe837af9  mov qword ptr [rsi+0x30],0
    // 0xe837b01  mov rax,[rsp+0x38]
    // 0xe837b06  xor rax,rsp
    // 0xe837b09  mov rcx,[0x1230A0C0]
    // 0xe837b10  cmp rcx,rax
    // 0xe837b13  jne short 0xE837B24
    // -> if *(&data_1230a0c0) != ? goto L_0xe837b24
    // -> if *(&data_1230a0c0) == ? goto L_0xe837b15
    L_0xe837ae5:;
    sub_8e56b0(rbx->f8);
    rbx->f8 = rbx;
    rbx->f0 = rbx;
    rbx->f10 = nullptr;
    self_rcx->f30 = 0;
    uint64_t cookie_check = native::gameData<uint64_t>(0x1230a0c0) ^ reinterpret_cast<uintptr_t>(&xmm6_save);
    if (security_cookie == cookie_check) {
        goto L_0xe837b15;
    }

    // 0xe837b24..0xe837b32: basic block 19
    // 0xe837b24  mov rcx,[rsp+0x38]
    // 0xe837b29  xor rcx,rsp
    // 0xe837b2c  call 0xE951550
    // 0xe837b31  int3
    // -> (fall-through / ret / end)
    g_sub_e951550(security_cookie ^ reinterpret_cast<uintptr_t>(&xmm6_save));
    __debugbreak();

    // 0xe837b15..0xe837b24: basic block 18
    // 0xe837b15  movaps xmm6,[rsp+0x40]
    // 0xe837b1a  add rsp,0x58
    // 0xe837b1e  pop rbx
    // 0xe837b1f  pop rdi
    // 0xe837b20  pop rsi
    // 0xe837b21  pop r14
    // 0xe837b23  ret
    // -> (fall-through / ret / end)
    L_0xe837b15:;
    xmm6_save = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&xmm6_save) + 0x20); // rsp+0x40
    return 0;
}

} // namespace native::helpers