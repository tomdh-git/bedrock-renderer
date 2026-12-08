// LIFT 0xe837a10 size 0x122 1.26.62.01 sub_e837a10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e837a10.h"
#include "client/features/render/native/helpers/sub_e837b40.h"
#include "client/features/render/native/helpers/sub_8e56b0.h"


namespace native::helpers {

LIFT_FN(sub_e837a10, "sub_e837a10", 0xe837a10, sub_e837a10, nullptr);

// Verbatim call instructions from the disassembly of [0xe837a10, 0xe837b32) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe837a92  call 0xE837B40
0xe837ae9  call 0x8E56B0
0xe837b2c  call 0xE951550
#endif

// Every instruction of [0xe837a10, 0xe837b32) is covered by a block range comment
// and/or a verbatim quote.
static_assert(offsetof(sub_e837a10_value_pair, control) == 0x8,
              "value pair control pointer is at +0x8");

uintptr_t sub_e837a10(void* self) {
    auto* self_rcx = static_cast<sub_e837a10_rcx*>(self);
    sub_e837a10_rbx* rbx = static_cast<sub_e837a10_rbx*>(self_rcx->f28);
    sub_e837a10_rax* r14 = static_cast<sub_e837a10_rax*>(rbx->f0);
    std::uint64_t canary = native::gameData<std::uint64_t>(0x1230a0c0)
                         ^ reinterpret_cast<std::uintptr_t>(&canary);
    std::uint64_t reconstructed = canary ^ reinterpret_cast<std::uintptr_t>(&canary);
    void* rax = nullptr;
    void* rcx = nullptr;
    sub_e837a10_value_pair pair = {nullptr, nullptr};
    (void)reconstructed;

    // 0xe837a10..0xe837a40: prologue, sentinel and first-node load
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
    if (static_cast<void*>(r14) == static_cast<void*>(rbx)) {
        goto L_ae5;
    }

    // 0xe837a40..0xe837a50: prepare the 16-byte scratch pair
    // 0xe837a40  xorps xmm6,xmm6
    // 0xe837a43  lea rdi,[rsp+0x20]
    // 0xe837a48  jmp short 0xE837A5C
    goto L_a5c;

    // 0xe837a4a..0xe837a50
    // 0xe837a4a  nop [rax+rax]

    // 0xe837a50..0xe837a5c: advance to the successor candidate
    // 0xe837a50  mov r14,rax
    // 0xe837a53  cmp rax,rbx
    // 0xe837a56  je 0xE837AE1
    L_a50:;
    r14 = static_cast<sub_e837a10_rax*>(rax);
    if (rax == static_cast<void*>(rbx)) {
        goto L_ae1;
    }

    // 0xe837a5c..0xe837a6e: load the value pair of the current node
    // 0xe837a5c  mov rax,[r14+0x28]
    // 0xe837a60  movaps [rsp+0x20],xmm6
    // 0xe837a65  mov rcx,[rax+8]
    // 0xe837a69  test rcx,rcx
    // 0xe837a6c  je short 0xE837A80
    L_a5c:;
    rax = r14->f28;
    rcx = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x8);
    if (rcx == nullptr) {
        goto L_a80;
    }

    // 0xe837a6e..0xe837a78: acquire a reference on the control block
    // 0xe837a6e  lock inc dword ptr [rcx+8]
    // 0xe837a72  mov rcx,[rax+8]
    // 0xe837a76  jmp short 0xE837A82
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(rcx) + 0x8));
    rcx = *reinterpret_cast<void**>(static_cast<char*>(rax) + 0x8);
    goto L_a82;

    // 0xe837a78..0xe837a82
    // 0xe837a78  nop [rax+rax]
    // 0xe837a80  xor ecx,ecx
    L_a80:;
    rcx = nullptr;
    L_a82:;

    // 0xe837a82..0xe837aa1: fill the pair and release it through sub_e837b40
    // 0xe837a82  mov rax,[rax]
    // 0xe837a85  mov [rsp+0x20],rax
    // 0xe837a8a  mov [rsp+0x28],rcx
    // 0xe837a8f  mov rcx,rdi
    // 0xe837a92  call 0xE837B40
    // 0xe837a97  mov rcx,[r14+0x10]
    // 0xe837a9b  cmp byte ptr [rcx+0x19],0
    // 0xe837a9f  je short 0xE837AD0
    rax = *reinterpret_cast<void**>(rax);
    pair.object = rax;
    pair.control = rcx;
    sub_e837b40(reinterpret_cast<RendererContextD3D12*>(&pair));
    rcx = r14->f10;
    if (static_cast<sub_e837a10_rax*>(rcx)->f19 == 0) {
        goto L_ad0;
    }

    // 0xe837aa1..0xe837ab0
    // 0xe837aa1  nop [rax+rax]
    // 0xe837ab0..0xe837aba: walk the right side
    // 0xe837ab0  mov rax,[r14+8]
    // 0xe837ab4  cmp byte ptr [rax+0x19],0
    // 0xe837ab8  jne short 0xE837A50
    L_ab0:;
    rax = r14->f8;
    if (static_cast<sub_e837a10_rax*>(rax)->f19 != 0) {
        goto L_a50;
    }

    // 0xe837aba..0xe837ac6: climb while the node is the parent's right link
    // 0xe837aba  mov rcx,r14
    // 0xe837abd  mov r14,rax
    // 0xe837ac0  cmp rcx,[rax+0x10]
    // 0xe837ac4  je short 0xE837AB0
    rcx = r14;
    r14 = static_cast<sub_e837a10_rax*>(rax);
    if (rcx == r14->f10) {
        goto L_ab0;
    }

    // 0xe837ac6..0xe837acb
    // 0xe837ac6  mov rax,r14
    // 0xe837ac9  jmp short 0xE837A50
    rax = r14;
    goto L_a50;

    // 0xe837acb..0xe837ad0
    // 0xe837acb  nop [rax+rax]

    // 0xe837ad0..0xe837adc: descend to the left-most flagged node
    // 0xe837ad0  mov rax,rcx
    // 0xe837ad3  mov rcx,[rcx]
    // 0xe837ad6  cmp byte ptr [rcx+0x19],0
    // 0xe837ada  je short 0xE837AD0
    // 0xe837adc  jmp 0xE837A50
    L_ad0:;
    rax = rcx;
    rcx = *reinterpret_cast<void**>(rcx);
    if (static_cast<sub_e837a10_rax*>(rcx)->f19 == 0) {
        goto L_ad0;
    }
    goto L_a50;

    // 0xe837ae1..0xe837ae5: reload the sentinel after traversal ends
    // 0xe837ae1  mov rbx,[rsi+0x28]
    L_ae1:;
    rbx = static_cast<sub_e837a10_rbx*>(self_rcx->f28);

    // 0xe837ae5..0xe837b15: release the old links and clear the count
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
    L_ae5:;
    sub_8e56b0(rbx->f8);
    rbx->f8 = rbx;
    rbx->f0 = rbx;
    rbx->f10 = rbx;
    self_rcx->f30 = 0;
    if (native::gameData<std::uint64_t>(0x1230a0c0) == reconstructed) {
        goto L_b15;
    }

    // 0xe837b24..0xe837b32: stack cookie mismatch path
    // 0xe837b24  mov rcx,[rsp+0x38]
    // 0xe837b29  xor rcx,rsp
    // 0xe837b2c  call 0xE951550
    // 0xe837b31  int3
    {
        static native::Boundary<void, std::uintptr_t> g_sub_e951550("sub_e951550");
        g_sub_e951550(reconstructed);
        __debugbreak();
    }

    // 0xe837b15..0xe837b24: epilogue
    // 0xe837b15  movaps xmm6,[rsp+0x40]
    // 0xe837b1a  add rsp,0x58
    // 0xe837b1e  pop rbx
    // 0xe837b1f  pop rdi
    // 0xe837b20  pop rsi
    // 0xe837b21  pop r14
    // 0xe837b23  ret
    L_b15:;
    return static_cast<uintptr_t>(reconstructed);
}

} // namespace native::helpers
