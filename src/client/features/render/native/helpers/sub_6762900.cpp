// LIFT 0x6762900 size 0x1720 1.26.62.01 sub_6762900
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6762900.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6762900, "sub_6762900", 0x6762900, sub_6762900, nullptr);

// Verbatim call instructions from the disassembly of [0x6762900, 0x6764020) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67629a7  call qword ptr [0xF99FFA0]
0x67629bd  call qword ptr [0xF99FFA0]
0x67629f3  call 0x66A0F60
0x6762d14  call qword ptr [0xF99FFA0]
0x6762d2a  call qword ptr [0xF99FFA0]
0x6762d3f  call qword ptr [0xF99FFA0]
0x6762d55  call qword ptr [0xF99FFA0]
0x6762d6a  call qword ptr [0xF99FFA0]
0x6762d80  call qword ptr [0xF99FFA0]
0x676310b  call 0x67627D0
0x67634de  call 0x67627D0
0x67634ff  call 0xE869FF0
0x6763539  call 0xE869FF0
0x676372e  call 0xE869FF0
0x6763922  call 0xE869FF0
0x676394f  call 0x67627D0
0x6763b70  call 0xE869FF0
0x6763bef  call 0x6761590
0x6763bfc  call 0x67627D0
0x6763c2f  call 0x6764400
0x6763c4d  call 0x6761590
0x6763c66  call 0x67627D0
0x6763caa  call 0x6764400
0x6763cd5  call 0x6761590
0x6763cfc  call 0x67627D0
0x6763d3c  call 0x6764400
0x6763d6d  call 0x6761590
0x6763da2  call 0x67627D0
0x6763dae  call 0x67627D0
0x6763dba  call 0x67627D0
0x6763dc3  call 0x67627D0
0x6763dcf  call 0x67627D0
0x6763ddb  call 0x67627D0
0x6763de7  call 0x67627D0
0x6763e30  call 0xE935700
0x6763e59  call qword ptr [0xF99FFA0]
0x6763e6f  call qword ptr [0xF99FFA0]
0x6763ec7  call qword ptr [0xF99FFA0]
0x6763edd  call qword ptr [0xF99FFA0]
0x6763f17  call qword ptr [0xF99FFA0]
0x6763f2d  call qword ptr [0xF99FFA0]
0x6763f77  call qword ptr [0xF99FFA0]
0x6763f8d  call qword ptr [0xF99FFA0]
0x6764019  call qword ptr [0xF9A8C78]
#endif

// Callee forward declarations (lift set)
void* sub_66a0f60(void* a0, void* a1, void* a2, void* a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6);
void sub_6761590(void* dst, void* src);
uintptr_t sub_67627d0(void* self);
uintptr_t sub_6764400(void* self, void* a0, void* a1, void* a2);
void* sub_e935700(void* a0);

// Callee from d3d12 namespace (MoveStruct is 0x78 bytes)
namespace native::d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} // namespace native::d3d12

// Ranges: every instruction of [0x6762900, 0x6764020) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6762900(void* self, void* a2) {
    // Frame (rbp = rsp+0x80) and scratch area below rbp ([rbp-0x40..0))
    sub_6762900_rbp st{};
    uint8_t local_neg40[0x40]{};

    // xmm registers (16 bytes each, low u64 at [0], high u64 at [1])
    std::uint64_t xmm0[2] = {0, 0}, xmm1[2] = {0, 0}, xmm2[2] = {0, 0}, xmm3[2] = {0, 0};
    std::uint64_t xmm4[2] = {0, 0}, xmm5[2] = {0, 0}, xmm6[2] = {0, 0};

    // General-purpose registers
    void* r15 = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    uint32_t r14d = 0;
    void* rbx = nullptr;
    uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0;
    uint8_t al = 0, cl = 0, dl = 0;

    // Typed views into referenced objects
    sub_6762900_rcx* self_rcx = reinterpret_cast<sub_6762900_rcx*>(self);
    sub_6762900_rax* rax_obj = nullptr;
    sub_6762900_rcx* rcx_obj = nullptr;
    // 0x6762900..0x6762958: basic block 0
    // 0x6762900  push rbp
    // 0x6762901  push r15
    // 0x6762903  push r14
    // 0x6762905  push r13
    // 0x6762907  push r12
    // 0x6762909  push rsi
    // 0x676290a  push rdi
    // 0x676290b  push rbx
    // 0x676290c  sub rsp,0xB48
    // 0x6762913  lea rbp,[rsp+0x80]
    // 0x676291b  movaps [rbp+0xAB0],xmm6
    // 0x6762922  mov qword ptr [rbp+0xAA8],0xFFFFFFFFFFFFFFFE
    // 0x676292d  mov rsi,rdx
    // 0x6762930  mov rdi,rcx
    // 0x6762933  mov r15,[rcx+8]
    // 0x6762937  mov rax,[rcx+0x10]
    // 0x676293b  mov rcx,[rcx+0x18]
    // 0x676293f  mov r14d,[rcx]
    // 0x6762942  xorps xmm0,xmm0
    // 0x6762945  movaps [rbp+0x770],xmm0
    // 0x676294c  mov rcx,[rax+0x1B0]
    // 0x6762953  test rcx,rcx
    // 0x6762956  je short 0x676295C
    // -> if *(*(a0+0x10)+0x1B0) == 0 goto L_0x676295c
    // -> if *(*(a0+0x10)+0x1B0) != 0 goto L_0x6762958
    // [open] translate statements for this block
    L_0x6762900:;
    memcpy(&st.fab0, xmm6, 16);
    st.faa8 = 0xFFFFFFFFFFFFFFFEui64;
    r15 = self_rcx->f8;
    rax = self_rcx->f10;
    rax_obj = reinterpret_cast<sub_6762900_rax*>(rax);
    rcx = self_rcx->f18;
    rcx_obj = reinterpret_cast<sub_6762900_rcx*>(rcx);
    r14d = rcx_obj->f0;
    xmm0[0] = xmm0[1] = 0;
    memcpy(&st.f770, xmm0, 16);
    rcx = rax_obj->f1b0;
    if (rcx == nullptr) goto L_0x676295c;

    // 0x6762958..0x676295c: basic block 1
    // 0x6762958  movzx ecx,word ptr [rcx+0x10]
    // -> if fallthrough goto L_0x676295c
    // [open] translate statements for this block
    L_0x6762958:;
    {
        uint16_t tmp;
        memcpy(&tmp, reinterpret_cast<const uint8_t*>(rcx) + 0x10, 2);
        // ecx = zero-extended tmp (used below as word value)
    }

    // 0x676295c..0x6762968: basic block 2
    // 0x676295c  mov rcx,[rax+0x1B8]
    // 0x6762963  test rcx,rcx
    // 0x6762966  je short 0x6762975
    // -> if *(*(a0+0x10)+0x1B8) == 0 goto L_0x6762975
    // -> if *(*(a0+0x10)+0x1B8) != 0 goto L_0x6762968
    // [open] translate statements for this block
    L_0x676295c:;
    rcx = rax_obj->f1b8;
    if (rcx == nullptr) goto L_0x6762975;

    // 0x6762968..0x6762975: basic block 3
    // 0x6762968  lock inc dword ptr [rcx+8]
    // 0x676296c  mov rcx,[rax+0x1B8]
    // 0x6762973  jmp short 0x6762977
    // -> if jmp goto L_0x6762977
    // [open] translate statements for this block
    L_0x6762968:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
        ++(*cnt);
    }
    rcx = rax_obj->f1b8;
    goto L_0x6762977;

    // 0x6762975..0x6762977: basic block 4
    // 0x6762975  xor ecx,ecx
    // -> if fallthrough goto L_0x6762977
    // [open] translate statements for this block
    L_0x6762975:;
    rcx = nullptr;  // xor ecx,ecx zeroes rcx

    // 0x6762977..0x6762998: basic block 5
    // 0x6762977  mov rax,[rax+0x1B0]
    // 0x676297e  mov [rbp+0x770],rax
    // 0x6762985  mov rbx,[rbp+0x778]
    // 0x676298c  mov [rbp+0x778],rcx
    // 0x6762993  test rbx,rbx
    // 0x6762996  je short 0x67629C3
    // -> if ? == 0 goto L_0x67629c3
    // -> if ? != 0 goto L_0x6762998
    // [open] translate statements for this block
    L_0x6762977:;
    rax = rax_obj->f1b0;
    st.f770 = rax;
    rbx = st.f778;
    st.f778 = rcx;
    if (rbx == nullptr) goto L_0x67629c3;

    // 0x6762998..0x676299e: basic block 6
    // 0x6762998  lock dec dword ptr [rbx+8]
    // 0x676299c  jne short 0x67629C3
    // -> if (Dec ?) != 0 goto L_0x67629c3
    // -> if (Dec ?) == 0 goto L_0x676299e
    // [open] translate statements for this block
    L_0x6762998:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
        if (--(*cnt) != 0) goto L_0x67629c3;
    }

    // 0x676299e..0x67629b3: basic block 7
    // 0x676299e  mov rax,[rbx]
    // 0x67629a1  mov rax,[rax]
    // 0x67629a4  mov rcx,rbx
    // 0x67629a7  call qword ptr [0xF99FFA0]
    // 0x67629ad  lock dec dword ptr [rbx+0xC]
    // 0x67629b1  jne short 0x67629C3
    // -> if (Dec ?) != 0 goto L_0x67629c3
    // -> if (Dec ?) == 0 goto L_0x67629b3
    // [open] translate statements for this block
    L_0x676299e:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
        if (--(*cnt) != 0) goto L_0x67629c3;
    }

    // 0x67629b3..0x67629c3: basic block 8
    // 0x67629b3  mov rax,[rbx]
    // 0x67629b6  mov rax,[rax+8]
    // 0x67629ba  mov rcx,rbx
    // 0x67629bd  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67629c3
    // [open] translate statements for this block
    L_0x67629b3:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }
    // fall through to L_0x67629c3

    // 0x67629c3..0x6762a49: basic block 9
    // 0x67629c3  mov r8,[r15+0x3B8]
    // 0x67629ca  mov rax,[rdi]
    // 0x67629cd  mov rdx,[rax]
    // 0x67629d0  mov [rsp+0x20],r14d
    // 0x67629d5  mov dword ptr [rsp+0x30],0
    // 0x67629dd  mov dword ptr [rsp+0x28],0
    // 0x67629e5  lea rcx,[rbp+0x780]
    // 0x67629ec  lea r9,[rbp+0x770]
    // 0x67629f3  call 0x66A0F60
    // 0x67629f8  mov rax,[rbp+0x798]
    // 0x67629ff  mov qword ptr [rbp+0x798],0
    // 0x6762a0a  mov rdx,[rbp+0x790]
    // 0x6762a11  mov r9,[rbp+0x780]
    // 0x6762a18  mov r8,[rbp+0x788]
    // 0x6762a1f  xorps xmm0,xmm0
    // 0x6762a22  movups [rbp+0x788],xmm0
    // 0x6762a29  mov rcx,[rbp+0x7A0]
    // 0x6762a30  movzx r10d,byte ptr [rbp+0x7B8]
    // 0x6762a38  cmp r10,3
    // 0x6762a3c  mov [rbp+0x7D8],r15
    // 0x6762a43  ja 0x6762BEC
    // -> if ? >u 0x3 goto L_0x6762bec
    // -> if ? <=u 0x3 goto L_0x6762a49
    // [open] translate statements for this block
    L_0x67629c3:;
    {
        auto* r15_obj = reinterpret_cast<sub_6762900_r15*>(r15);
        r8 = r15_obj->f3b8;
    }
    rax = *reinterpret_cast<void**>(rdi);      // self->vtable[0]
    rdx = *reinterpret_cast<void**>(rax);      // vtable[0]
    // stack args for sub_66a0f60: [rsp+0x20]=r14d, [rsp+0x28]=0, [rsp+0x30]=0
    rcx = &st.f780;
    r9 = &st.f770;
    sub_66a0f60(rcx, rdx, r8, r9, r14d, 0u, 0u);
    rax = st.f798;
    st.f798 = nullptr;
    rdx = st.f788[1];     // f790 subsumed by f788[1]
    r9 = st.f780;
    r8 = st.f788;
    xmm0[0] = xmm0[1] = 0;
    memcpy(&st.f788, xmm0, 16);
    rcx = st.f7a0;
    r10d = st.f7b8;
    if (r10 > 3u) goto L_0x6762bec;

    // 0x6762a49..0x6762a59: basic block 10
    // 0x6762a49  lea r11,[0xF2BFDF4]
    // 0x6762a50  movsxd rbx,[r11+r10*4]
    // 0x6762a54  add rbx,r11
    // 0x6762a57  jmp rbx
    // -> if switch@6762a57 index in [0] goto L_0x6762a59
    // -> if switch@6762a57 index in [2] goto L_0x6762aa4
    // -> if switch@6762a57 index in [3] goto L_0x6762afd
    // -> if switch@6762a57 index in [1] goto L_0x6762b76
    // [open] translate statements for this block
    L_0x6762a49:;
    {
        // switch table at imageBase()+0xF2BFDF4, index r10d (0..3)
        // Targets from disassembly: 0->L_0x6762a59, 1->L_0x6762b76, 2->L_0x6762aa4, 3->L_0x6762afd
        switch (r10d) {
            case 0: goto L_0x6762a59;
            case 1: goto L_0x6762b76;
            case 2: goto L_0x6762aa4;
            case 3: goto L_0x6762afd;
            default: __builtin_unreachable();
        }
    }

    // 0x6762a59..0x6762aa4: basic block 11
    // 0x6762a59  lea r11,[rbp+0x887]
    // 0x6762a60  mov rbx,[rbp+0x7D0]
    // 0x6762a67  mov [rbp+0x897],rbx
    // 0x6762a6e  movups xmm0,[rbp+0x7C0]
    // 0x6762a75  movups [rbp+0x887],xmm0
    // 0x6762a7c  mov [rbp+0xA50],r9
    // 0x6762a83  mov [rbp+0xA58],r8
    // 0x6762a8a  mov [rbp+0xA60],rdx
    // 0x6762a91  mov [rbp+0xA68],rax
    // 0x6762a98  mov [rbp+0xA70],rcx
    // 0x6762a9f  jmp 0x6762BCA
    // -> if jmp goto L_0x6762bca
    // [open] translate statements for this block
    L_0x6762a59:;
    {
        r11 = &st.f887;
        rbx = st.f7d0;
        st.f897 = rbx;
        memcpy(&xmm0, &st.f7c0, 16);
        memcpy(&st.f887, xmm0, 16);
    }
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = rcx;
    goto L_0x6762bca;

    // 0x6762aa4..0x6762afd: basic block 12
    // 0x6762aa4  lea r11,[rbp+0x887]
    // 0x6762aab  mov rbx,[rbp+0x7D0]
    // 0x6762ab2  mov [rbp+0x897],rbx
    // 0x6762ab9  movups xmm0,[rbp+0x7A8]
    // 0x6762ac0  movups xmm1,[rbp+0x7C0]
    // 0x6762ac7  movups [rbp+0x887],xmm1
    // 0x6762ace  mov [rbp+0xA50],r9
    // 0x6762ad5  mov [rbp+0xA58],r8
    // 0x6762adc  mov [rbp+0xA60],rdx
    // 0x6762ae3  mov [rbp+0xA68],rax
    // 0x6762aea  mov [rbp+0xA70],rcx
    // 0x6762af1  movups [rbp+0xA78],xmm0
    // 0x6762af8  jmp 0x6762BCA
    // -> if jmp goto L_0x6762bca
    // [open] translate statements for this block
    L_0x6762aa4:;
    {
        r11 = &st.f887;
        rbx = st.f7d0;
        st.f897 = rbx;
        memcpy(&xmm0, &st.f7a8, 16);
        memcpy(&xmm1, &st.f7c0, 16);
        memcpy(&st.f887, xmm1, 16);
    }
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = rcx;
    memcpy(&st.fa78, xmm0, 16);
    goto L_0x6762bca;

    // 0x6762afd..0x6762b14: basic block 13
    // 0x6762afd  mov r10,[rbp+0x7B0]
    // 0x6762b04  lea r14,[rbp+0x177]
    // 0x6762b0b  test r10,r10
    // 0x6762b0e  je 0x6762C37
    // -> if ? == 0 goto L_0x6762c37
    // -> if ? != 0 goto L_0x6762b14
    // [open] translate statements for this block
    L_0x6762afd:;
    r10 = st.f7a8[1];          // f7b0 subsumed by f7a8[1]
    r14 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x177);
    if (r10 == 0) goto L_0x6762c37;

    // 0x6762b14..0x6762b4c: basic block 14
    // 0x6762b14  lock inc dword ptr [r10+8]
    // 0x6762b19  mov r10,[rbp+0x7A8]
    // 0x6762b20  mov rbx,[rbp+0x7B0]
    // 0x6762b27  movups xmm0,[rbp+0x7C0]
    // 0x6762b2e  movups [rbp+0x177],xmm0
    // 0x6762b35  mov r11,[rbp+0x7D0]
    // 0x6762b3c  mov [rbp+0x187],r11
    // 0x6762b43  test rbx,rbx
    // 0x6762b46  je 0x6762C5A
    // -> if ? == 0 goto L_0x6762c5a
    // -> if ? != 0 goto L_0x6762b4c
    // [open] translate statements for this block
    L_0x6762b14:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(r10 + 8);
        ++(*cnt);
    }
    r10 = st.f7a8[0];
    rbx = st.f7a8[1];          // f7b0 subsumed by f7a8[1]
    memcpy(&xmm0, &st.f7c0, 16);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x177, xmm0, 16);
    r11 = st.f7d0;
    st.f187 = static_cast<uint8_t>(r11);
    if (rbx == 0) goto L_0x6762c5a;

    // 0x6762b4c..0x6762b76: basic block 15
    // 0x6762b4c  lock inc dword ptr [rbx+8]
    // 0x6762b50  lea r11,[rbp+0x337]
    // 0x6762b57  mov r15,[r14+0x10]
    // 0x6762b5b  mov [rbp+0x347],r15
    // 0x6762b62  movups xmm0,[r14]
    // 0x6762b66  movups [rbp+0x337],xmm0
    // 0x6762b6d  lock inc dword ptr [rbx+8]
    // 0x6762b71  jmp 0x6762C79
    // -> if jmp goto L_0x6762c79
    // [open] translate statements for this block
    L_0x6762b4c:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(rbx + 8);
        ++(*cnt);
    }
    r11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x337);
    r15 = *reinterpret_cast<void**>(r14 + 0x10);
    st.f347 = static_cast<uint8_t>(r15);
    memcpy(&xmm0, reinterpret_cast<const void*>(r14), 16);
    memcpy(&st.f337, xmm0, 16);
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(rbx + 8);
        ++(*cnt);
    }
    goto L_0x6762c79;

    // 0x6762b76..0x6762bca: basic block 16
    // 0x6762b76  mov rbx,[rbp+0x7A8]
    // 0x6762b7d  lea r11,[rbp+0x887]
    // 0x6762b84  movups xmm0,[rbp+0x7C0]
    // 0x6762b8b  movups [rbp+0x887],xmm0
    // 0x6762b92  mov r14,[rbp+0x7D0]
    // 0x6762b99  mov [rbp+0x897],r14
    // 0x6762ba0  mov [rbp+0xA50],r9
    // 0x6762ba7  mov [rbp+0xA58],r8
    // 0x6762bae  mov [rbp+0xA60],rdx
    // 0x6762bb5  mov [rbp+0xA68],rax
    // 0x6762bbc  mov [rbp+0xA70],rcx
    // 0x6762bc3  mov [rbp+0xA78],rbx
    // -> if fallthrough goto L_0x6762bca
    // [open] translate statements for this block
    L_0x6762b76:;
    rbx = st.f7a8[0];
    r11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x887);
    memcpy(&xmm0, &st.f7c0, 16);
    memcpy(&st.f887, xmm0, 16);
    r14 = st.f7d0;
    st.f897 = r14;
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = rcx;
    st.fa78[0] = rbx;

    // 0x6762bca..0x6762bd1: basic block 17
    // 0x6762bca  mov [rbp+0xA88],r10b
    // -> if fallthrough goto L_0x6762bd1
    // [open] translate statements for this block
    L_0x6762bca:;
    st.fa88 = static_cast<uint8_t>(r10);

    // 0x6762bd1..0x6762bec: basic block 18
    // 0x6762bd1  movups xmm0,[r11]
    // 0x6762bd5  movups [rbp+0xA90],xmm0
    // 0x6762bdc  mov rax,[r11+0x10]
    // 0x6762be0  mov [rbp+0xAA0],rax
    // 0x6762be7  jmp 0x6762D86
    // -> if jmp goto L_0x6762d86
    // [open] translate statements for this block
    L_0x6762bd1:;
    memcpy(&xmm0, reinterpret_cast<const void*>(r11), 16);
    memcpy(&st.fa90, xmm0, 16);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r11)) + 0x10);
    st.faa0 = rax;
    goto L_0x6762d86;

    // 0x6762bec..0x6762c37: basic block 19
    // 0x6762bec  mov [rbp+0xA50],r9
    // 0x6762bf3  mov [rbp+0xA58],r8
    // 0x6762bfa  mov [rbp+0xA60],rdx
    // 0x6762c01  mov [rbp+0xA68],rax
    // 0x6762c08  mov [rbp+0xA70],rcx
    // 0x6762c0f  mov byte ptr [rbp+0xA88],0xFF
    // 0x6762c16  movups xmm0,[rbp+0x7C0]
    // 0x6762c1d  movups [rbp+0xA90],xmm0
    // 0x6762c24  mov rax,[rbp+0x7D0]
    // 0x6762c2b  mov [rbp+0xAA0],rax
    // 0x6762c32  jmp 0x6762D86
    // -> if jmp goto L_0x6762d86
    // [open] translate statements for this block
    L_0x6762bec:;
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = rcx;
    st.fa88 = 0xFFu;
    memcpy(&xmm0, &st.f7c0, 16);
    memcpy(&st.fa90, xmm0, 16);
    rax = st.f7d0;
    st.faa0 = rax;
    goto L_0x6762d86;

    // 0x6762c37..0x6762c5a: basic block 20
    // 0x6762c37  mov r10,[rbp+0x7A8]
    // 0x6762c3e  movups xmm0,[rbp+0x7C0]
    // 0x6762c45  movups [rbp+0x177],xmm0
    // 0x6762c4c  mov r11,[rbp+0x7D0]
    // 0x6762c53  mov [rbp+0x187],r11
    // -> if fallthrough goto L_0x6762c5a
    // [open] translate statements for this block
    L_0x6762c37:;
    r10 = st.f7a8[0];
    memcpy(&xmm0, &st.f7c0, 16);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x177, xmm0, 16);
    r11 = st.f7d0;
    st.f187 = static_cast<uint8_t>(r11);

    // 0x6762c5a..0x6762c79: basic block 21
    // 0x6762c5a  lea r11,[rbp+0x337]
    // 0x6762c61  mov rbx,[r14+0x10]
    // 0x6762c65  mov [rbp+0x347],rbx
    // 0x6762c6c  movups xmm0,[r14]
    // 0x6762c70  movups [rbp+0x337],xmm0
    // 0x6762c77  xor ebx,ebx
    // -> if fallthrough goto L_0x6762c79
    // [open] translate statements for this block
    L_0x6762c5a:;
    r11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x337);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0x10);
    st.f347 = static_cast<uint8_t>(rbx);
    memcpy(&xmm0, reinterpret_cast<const void*>(r14), 16);
    memcpy(&st.f337, xmm0, 16);
    rbx = 0;

    // 0x6762c79..0x6762ccc: basic block 22
    // 0x6762c79  mov r14,[r11+0x10]
    // 0x6762c7d  mov [rbp+0x897],r14
    // 0x6762c84  movups xmm0,[r11]
    // 0x6762c88  movups [rbp+0x887],xmm0
    // 0x6762c8f  mov [rbp+0xA50],r9
    // 0x6762c96  mov [rbp+0xA58],r8
    // 0x6762c9d  mov [rbp+0xA60],rdx
    // 0x6762ca4  mov [rbp+0xA68],rax
    // 0x6762cab  mov [rbp+0xA70],rcx
    // 0x6762cb2  mov byte ptr [rbp+0xA88],0xFF
    // 0x6762cb9  xorps xmm0,xmm0
    // 0x6762cbc  movups [rbp+0xA78],xmm0
    // 0x6762cc3  test rbx,rbx
    // 0x6762cc6  je 0x6762EDD
    // -> if ? == 0 goto L_0x6762edd
    // -> if ? != 0 goto L_0x6762ccc
    // [open] translate statements for this block
    L_0x6762c79:;
    r14 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r11)) + 0x10);
    st.f897 = r14;
    memcpy(&xmm0, reinterpret_cast<const void*>(r11), 16);
    memcpy(&st.f887, xmm0, 16);
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = rcx;
    st.fa88 = 0xFFu;
    xmm0[0] = xmm0[1] = 0;
    memcpy(&st.fa78, xmm0, 16);
    if (rbx == 0) goto L_0x6762edd;

    // 0x6762ccc..0x6762d0b: basic block 23
    // 0x6762ccc  lock inc dword ptr [rbx+8]
    // 0x6762cd0  lea rax,[rbp+0x887]
    // 0x6762cd7  lea r14,[rbx+8]
    // 0x6762cdb  mov [rbp+0xA78],r10
    // 0x6762ce2  mov [rbp+0xA80],rbx
    // 0x6762ce9  mov byte ptr [rbp+0xA88],3
    // 0x6762cf0  movups xmm0,[rax]
    // 0x6762cf3  movups [rbp+0xA90],xmm0
    // 0x6762cfa  mov rax,[rax+0x10]
    // 0x6762cfe  mov [rbp+0xAA0],rax
    // 0x6762d05  lock dec dword ptr [rbx+8]
    // 0x6762d09  jne short 0x6762D30
    // -> if (Dec ?) != 0 goto L_0x6762d30
    // -> if (Dec ?) == 0 goto L_0x6762d0b
    // [open] translate statements for this block
    L_0x6762ccc:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(rbx + 8);
        ++(*cnt);
    }
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x887);
    r14 = rbx + 8;
    st.fa78[0] = r10;
    st.fa80 = rbx;
    st.fa88 = 3u;
    memcpy(&xmm0, reinterpret_cast<const void*>(rax), 16);
    memcpy(&st.fa90, xmm0, 16);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
    st.faa0 = rax;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(rbx + 8);
        if (--(*cnt) != 0) goto L_0x6762d30;
    }

    // 0x6762d0b..0x6762d20: basic block 24
    // 0x6762d0b  mov rax,[rbx]
    // 0x6762d0e  mov rax,[rax]
    // 0x6762d11  mov rcx,rbx
    // 0x6762d14  call qword ptr [0xF99FFA0]
    // 0x6762d1a  lock dec dword ptr [rbx+0xC]
    // 0x6762d1e  jne short 0x6762D30
    // -> if (Dec ?) != 0 goto L_0x6762d30
    // -> if (Dec ?) == 0 goto L_0x6762d20
    // [open] translate statements for this block
    L_0x6762d0b:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
        if (--(*cnt) != 0) goto L_0x6762d30;
    }

    // 0x6762d20..0x6762d30: basic block 25
    // 0x6762d20  mov rax,[rbx]
    // 0x6762d23  mov rax,[rax+8]
    // 0x6762d27  mov rcx,rbx
    // 0x6762d2a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6762d30
    // [open] translate statements for this block
    L_0x6762d20:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }

    // 0x6762d30..0x6762d36: basic block 26
    // 0x6762d30  lock dec dword ptr [r14]
    // 0x6762d34  jne short 0x6762D5B
    // -> if (Dec ?) != 0 goto L_0x6762d5b
    // -> if (Dec ?) == 0 goto L_0x6762d36
    // [open] translate statements for this block
    L_0x6762d30:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(r14);
        if (--(*cnt) != 0) goto L_0x6762d5b;
    }

    // 0x6762d36..0x6762d4b: basic block 27
    // 0x6762d36  mov rax,[rbx]
    // 0x6762d39  mov rax,[rax]
    // 0x6762d3c  mov rcx,rbx
    // 0x6762d3f  call qword ptr [0xF99FFA0]
    // 0x6762d45  lock dec dword ptr [rbx+0xC]
    // 0x6762d49  jne short 0x6762D5B
    // -> if (Dec ?) != 0 goto L_0x6762d5b
    // -> if (Dec ?) == 0 goto L_0x6762d4b
    // [open] translate statements for this block
    L_0x6762d36:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
        if (--(*cnt) != 0) goto L_0x6762d5b;
    }

    // 0x6762d4b..0x6762d5b: basic block 28
    // 0x6762d4b  mov rax,[rbx]
    // 0x6762d4e  mov rax,[rax+8]
    // 0x6762d52  mov rcx,rbx
    // 0x6762d55  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6762d5b
    // [open] translate statements for this block
    L_0x6762d4b:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }

    // 0x6762d5b..0x6762d61: basic block 29
    // 0x6762d5b  lock dec dword ptr [r14]
    // 0x6762d5f  jne short 0x6762D86
    // -> if (Dec ?) != 0 goto L_0x6762d86
    // -> if (Dec ?) == 0 goto L_0x6762d61
    // [open] translate statements for this block
    L_0x6762d5b:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(r14);
        if (--(*cnt) != 0) goto L_0x6762d86;
    }

    // 0x6762d61..0x6762d76: basic block 30
    // 0x6762d61  mov rax,[rbx]
    // 0x6762d64  mov rax,[rax]
    // 0x6762d67  mov rcx,rbx
    // 0x6762d6a  call qword ptr [0xF99FFA0]
    // 0x6762d70  lock dec dword ptr [rbx+0xC]
    // 0x6762d74  jne short 0x6762D86
    // -> if (Dec ?) != 0 goto L_0x6762d86
    // -> if (Dec ?) == 0 goto L_0x6762d76
    // [open] translate statements for this block
    L_0x6762d61:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
        if (--(*cnt) != 0) goto L_0x6762d86;
    }

    // 0x6762d76..0x6762d86: basic block 31
    // 0x6762d76  mov rax,[rbx]
    // 0x6762d79  mov rax,[rax+8]
    // 0x6762d7d  mov rcx,rbx
    // 0x6762d80  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6762d86
    // [open] translate statements for this block
    L_0x6762d76:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }

    // 0x6762d86..0x6762e61: basic block 32
    // 0x6762d86  mov rax,[rdi+0x20]
    // 0x6762d8a  mov rax,[rax]
    // 0x6762d8d  movss xmm0,[rax]
    // 0x6762d91  movss [rbp+0x4F8],xmm0
    // 0x6762d99  movups xmm1,[rax+4]
    // 0x6762d9d  movups [rbp+0x4FC],xmm1
    // 0x6762da4  movups xmm2,[rax+0x14]
    // 0x6762da8  movups [rbp+0x50C],xmm2
    // 0x6762daf  movups xmm3,[rax+0x24]
    // 0x6762db3  movups [rbp+0x51C],xmm3
    // 0x6762dba  movsd xmm4,[rax+0x34]
    // 0x6762dbf  movsd [rbp+0x52C],xmm4
    // 0x6762dc7  movss xmm5,[rax+0x3C]
    // 0x6762dcc  movss [rbp+0x534],xmm5
    // 0x6762dd4  mov byte ptr [rbp+0x538],0
    // 0x6762ddb  mov rcx,[rbp+0xA68]
    // 0x6762de2  mov qword ptr [rbp+0xA68],0
    // 0x6762ded  mov rdx,[rbp+0xA60]
    // 0x6762df4  mov qword ptr [rbp+0xA60],0
    // 0x6762dff  mov r8,[rbp+0xA58]
    // 0x6762e06  mov qword ptr [rbp+0xA58],0
    // 0x6762e11  mov r9,[rbp+0xA50]
    // 0x6762e18  mov [rbp+0x880],r9
    // 0x6762e1f  lea r12,[rbp+0x888]
    // 0x6762e26  mov [rbp+0x888],r8
    // 0x6762e2d  mov [rbp+0x890],rdx
    // 0x6762e34  mov [rbp+0x898],rcx
    // 0x6762e3b  mov r10,[rbp+0xA70]
    // 0x6762e42  mov [rbp+0x8A0],r10
    // 0x6762e49  mov byte ptr [rbp+0x8B8],0xFF
    // 0x6762e50  movzx eax,byte ptr [rbp+0xA88]
    // 0x6762e57  cmp rax,3
    // 0x6762e5b  ja 0x6762F19
    // -> if ? >u 0x3 goto L_0x6762f19
    // -> if ? <=u 0x3 goto L_0x6762e61
    // [open] translate statements for this block
    L_0x6762d86:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20);
    rax = *reinterpret_cast<void**>(rax);
    memcpy(&xmm0[0], rax, 4);
    memcpy(&st.f4f8, &xmm0[0], 4);
    memcpy(&xmm1, reinterpret_cast<const uint8_t*>(rax) + 4, 16);
    memcpy(&st.f4fc, xmm1, 16);
    memcpy(&xmm2, reinterpret_cast<const uint8_t*>(rax) + 0x14, 16);
    memcpy(&st.f50c, xmm2, 16);
    memcpy(&xmm3, reinterpret_cast<const uint8_t*>(rax) + 0x24, 16);
    memcpy(&st.f51c, xmm3, 16);
    memcpy(&xmm4[0], reinterpret_cast<const uint8_t*>(rax) + 0x34, 8);
    memcpy(&st.f52c, &xmm4[0], 8);
    memcpy(&xmm5[0], reinterpret_cast<const uint8_t*>(rax) + 0x3C, 4);
    memcpy(&st.f534, &xmm5[0], 4);
    st.f538 = 0u;
    rcx = st.fa68;
    st.fa68 = nullptr;
    rdx = st.fa60;
    st.fa60 = nullptr;
    r8 = st.fa58;
    st.fa58 = nullptr;
    r9 = st.fa50;
    st.f880 = r9;
    r12 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x888);
    st.f888 = r8;
    st.f890 = rdx;
    st.f898 = rcx;
    r10 = st.fa70;
    st.f8a0 = r10;
    st.fa88 = 0xFFu;
    rax = st.fa88;
    if (rax > 3u) goto L_0x6762f19;

    // 0x6762e61..0x6762e71: basic block 33
    // 0x6762e61  lea r11,[0xF2BFE04]
    // 0x6762e68  movsxd rbx,[r11+rax*4]
    // 0x6762e6c  add rbx,r11
    // 0x6762e6f  jmp rbx
    // -> if switch@6762e6f index in [1] goto L_0x6762e71
    // -> if switch@6762e6f index in [2] goto L_0x6762e84
    // -> if switch@6762e6f index in [3] goto L_0x6762e97
    // -> if switch@6762e6f index in [0] goto L_0x6762f13
    // [open] translate statements for this block
    L_0x6762e61:;
    {
        // switch table at imageBase()+0xF2BFE04, index rax (0..3)
        // Targets: 0->L_0x6762f13, 1->L_0x6762e71, 2->L_0x6762e84, 3->L_0x6762e97
        switch (rax) {
            case 0: goto L_0x6762f13;
            case 1: goto L_0x6762e71;
            case 2: goto L_0x6762e84;
            case 3: goto L_0x6762e97;
            default: __builtin_unreachable();
        }
    }

    // 0x6762e71..0x6762e84: basic block 34
    // 0x6762e71  mov r11,[rbp+0xA78]
    // 0x6762e78  mov [rbp+0x8A8],r11
    // 0x6762e7f  jmp 0x6762F13
    // -> if jmp goto L_0x6762f13
    // [open] translate statements for this block
    L_0x6762e71:;
    r11 = st.fa78[0];
    st.f8a8[0] = r11;
    goto L_0x6762f13;

    // 0x6762e84..0x6762e97: basic block 35
    // 0x6762e84  lea r11,[rbp+0xA78]
    // 0x6762e8b  movups xmm6,[r11]
    // 0x6762e8f  movups [r12+0x20],xmm6
    // 0x6762e95  jmp short 0x6762F13
    // -> if jmp goto L_0x6762f13
    // [open] translate statements for this block
    L_0x6762e84:;
    r11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0xa78);
    memcpy(&xmm6, reinterpret_cast<const void*>(r11), 16);
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm6, 16);
    goto L_0x6762f13;

    // 0x6762e97..0x6762eac: basic block 36
    // 0x6762e97  xorps xmm6,xmm6
    // 0x6762e9a  movups [r12+0x20],xmm6
    // 0x6762ea0  mov r11,[rbp+0xA80]
    // 0x6762ea7  test r11,r11
    // 0x6762eaa  je short 0x6762EFB
    // -> if ? == 0 goto L_0x6762efb
    // -> if ? != 0 goto L_0x6762eac
    // [open] translate statements for this block
    L_0x6762e97:;
    xmm6[0] = xmm6[1] = 0;
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm6, 16);
    r11 = st.fa80;
    if (r11 == 0) goto L_0x6762efb;

    // 0x6762eac..0x6762edd: basic block 37
    // 0x6762eac  lock inc dword ptr [r11+8]
    // 0x6762eb1  mov r11,[rbp+0xA80]
    // 0x6762eb8  mov rcx,[rbp+0x898]
    // 0x6762ebf  mov rdx,[rbp+0x890]
    // 0x6762ec6  mov r9,[rbp+0x880]
    // 0x6762ecd  mov r8,[rbp+0x888]
    // 0x6762ed4  mov r10,[rbp+0x8A0]
    // 0x6762edb  jmp short 0x6762EFE
    // -> if jmp goto L_0x6762efe
    // [open] translate statements for this block
    L_0x6762eac:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(r11 + 8);
        ++(*cnt);
    }
    r11 = st.fa80;
    rcx = st.f898;
    rdx = st.f890;
    r9 = st.f880;
    r8 = st.f888;
    r10 = st.f8a0;
    goto L_0x6762efe;

    // 0x6762edd..0x6762efb: basic block 38
    // 0x6762edd  mov [rbp+0xA78],r10
    // 0x6762ee4  mov qword ptr [rbp+0xA80],0
    // 0x6762eef  mov byte ptr [rbp+0xA88],3
    // 0x6762ef6  jmp 0x6762BD1
    // -> if jmp goto L_0x6762bd1
    // [open] translate statements for this block
    L_0x6762edd:;
    st.fa78[0] = r10;
    st.fa80 = nullptr;
    st.fa88 = 3u;
    goto L_0x6762bd1;

    // 0x6762efb..0x6762efe: basic block 39
    // 0x6762efb  xor r11d,r11d
    // -> if fallthrough goto L_0x6762efe
    // [open] translate statements for this block
    L_0x6762efb:;
    r11 = 0;

    // 0x6762efe..0x6762f13: basic block 40
    // 0x6762efe  mov rbx,[rbp+0xA78]
    // 0x6762f05  mov [rbp+0x8A8],rbx
    // 0x6762f0c  mov [rbp+0x8B0],r11
    // -> if fallthrough goto L_0x6762f13
    // [open] translate statements for this block
    L_0x6762efe:;
    rbx = st.fa78[0];
    st.f8a8[0] = rbx;
    st.f8b0 = r11;

    // 0x6762f13..0x6762f19: basic block 41
    // 0x6762f13  mov [rbp+0x8B8],al
    // -> if fallthrough goto L_0x6762f19
    // [open] translate statements for this block
    L_0x6762f13:;
    st.fa88 = static_cast<uint8_t>(al);

    // 0x6762f19..0x6762fc1: basic block 42
    // 0x6762f19  lea r13,[rbp+0x8C0]
    // 0x6762f20  lea r11,[rbp+0xA90]
    // 0x6762f27  mov rbx,[rbp+0xAA0]
    // 0x6762f2e  mov [rbp+0x8D0],rbx
    // 0x6762f35  movups xmm6,[rbp+0xA90]
    // 0x6762f3c  movups [rbp+0x8C0],xmm6
    // 0x6762f43  movss [rbp+0x8D8],xmm0
    // 0x6762f4b  movups [rbp+0x8DC],xmm1
    // 0x6762f52  movups [rbp+0x8EC],xmm2
    // 0x6762f59  movups [rbp+0x8FC],xmm3
    // 0x6762f60  movlps [rbp+0x90C],xmm4
    // 0x6762f67  movss [rbp+0x914],xmm5
    // 0x6762f6f  mov byte ptr [rbp+0x918],0
    // 0x6762f76  xorps xmm6,xmm6
    // 0x6762f79  movups [r12],xmm6
    // 0x6762f7e  mov qword ptr [r12+0x10],0
    // 0x6762f87  mov [rbp+0x7E0],r9
    // 0x6762f8e  mov [rbp+0x7E8],r8
    // 0x6762f95  mov [rbp+0x7F0],rdx
    // 0x6762f9c  mov [rbp+0x7F8],rcx
    // 0x6762fa3  mov [rbp+0x800],r10
    // 0x6762faa  lea rbx,[rbp+0x808]
    // 0x6762fb1  mov byte ptr [rbp+0x818],0xFF
    // 0x6762fb8  cmp eax,3
    // 0x6762fbb  ja 0x67630AC
    // -> if ? >u 0x3 goto L_0x67630ac
    // -> if ? <=u 0x3 goto L_0x6762fc1
    // [open] translate statements for this block
    L_0x6762f19:;
    r13 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x8c0);
    r11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0xa90);
    rbx = st.faa0;
    st.f8d0 = rbx;
    memcpy(&xmm6, &st.fa90, 16);
    memcpy(&st.f8c0, xmm6, 16);
    memcpy(&st.f8d8, &xmm0[0], 4);
    memcpy(&st.f8dc, xmm1, 16);
    memcpy(&st.f8ec, xmm2, 16);
    memcpy(&st.f8fc, xmm3, 16);
    memcpy(&st.f90c, &xmm4[0], 8);
    memcpy(&st.f914, &xmm5[0], 4);
    st.f918 = 0u;
    xmm6[0] = xmm6[1] = 0;
    memcpy(reinterpret_cast<void*>(r12), xmm6, 16);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x10) = 0;
    st.f7e0 = r9;
    st.f7e8 = r8;
    st.f7f0 = rdx;
    st.f7f8 = rcx;
    st.f800 = r10;
    rbx = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x808);
    st.f818 = 0xFFu;
    if (eax > 3u) goto L_0x67630ac;

    // 0x6762fc1..0x6762fd3: basic block 43
    // 0x6762fc1  mov ecx,eax
    // 0x6762fc3  lea rdx,[0xF2BFE14]
    // 0x6762fca  movsxd rcx,[rdx+rcx*4]
    // 0x6762fce  add rcx,rdx
    // 0x6762fd1  jmp rcx
    // -> if switch@6762fd1 index in [1] goto L_0x6762fd3
    // -> if switch@6762fd1 index in [2] goto L_0x6762fe3
    // -> if switch@6762fd1 index in [0] goto L_0x6762fec
    // -> if switch@6762fd1 index in [3] goto L_0x6763014
    // [open] translate statements for this block
    L_0x6762fc1:;
    {
        // switch table at imageBase()+0xF2BFE14, index eax (0..3)
        // Targets: 0->L_0x6762fec, 1->L_0x6762fd3, 2->L_0x6762fe3, 3->L_0x6763014
        switch (eax) {
            case 0: goto L_0x6762fec;
            case 1: goto L_0x6762fd3;
            case 2: goto L_0x6762fe3;
            case 3: goto L_0x6763014;
            default: __builtin_unreachable();
        }
    }

    // 0x6762fd3..0x6762fe3: basic block 44
    // 0x6762fd3  mov rcx,[rbp+0x8A8]
    // 0x6762fda  mov [rbp+0x808],rcx
    // 0x6762fe1  jmp short 0x6762FEC
    // -> if jmp goto L_0x6762fec
    // [open] translate statements for this block
    L_0x6762fd3:;
    rcx = st.f8a8[0];
    st.f808[0] = rcx;
    goto L_0x6762fec;

    // 0x6762fe3..0x6762fec: basic block 45
    // 0x6762fe3  movups xmm6,[r12+0x20]
    // 0x6762fe9  movups [rbx],xmm6
    // -> if fallthrough goto L_0x6762fec
    // [open] translate statements for this block
    L_0x6762fe3:;
    memcpy(&xmm6, reinterpret_cast<const uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, 16);
    memcpy(reinterpret_cast<void*>(rbx), xmm6, 16);

    // 0x6762fec..0x6762ff2: basic block 46
    // 0x6762fec  mov [rbp+0x818],al
    // -> if fallthrough goto L_0x6762ff2
    // [open] translate statements for this block
    L_0x6762fec:;
    st.f818 = static_cast<uint8_t>(al);

    // 0x6762ff2..0x6763014: basic block 47
    // 0x6762ff2  lea r14,[rbp+0x820]
    // 0x6762ff9  movups xmm6,[r11]
    // 0x6762ffd  movaps [rbp+0x820],xmm6
    // 0x6763004  mov rax,[r11+0x10]
    // 0x6763008  mov [rbp+0x830],rax
    // 0x676300f  jmp 0x67630C9
    // -> if jmp goto L_0x67630c9
    // [open] translate statements for this block
    L_0x6762ff2:;
    r14 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x820);
    memcpy(&xmm6, reinterpret_cast<const void*>(r11), 16);
    memcpy(&st.f820, xmm6, 16);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r11)) + 0x10);
    st.f830 = rax;
    goto L_0x67630c9;

    // 0x6763014..0x6763027: basic block 48
    // 0x6763014  movups [rbx],xmm6
    // 0x6763017  mov rax,[rbp+0x8B0]
    // 0x676301e  test rax,rax
    // 0x6763021  je 0x67631DD
    // -> if ? == 0 goto L_0x67631dd
    // -> if ? != 0 goto L_0x6763027
    // [open] translate statements for this block
    L_0x6763014:;
    memcpy(reinterpret_cast<void*>(rbx), xmm6, 16);
    rax = st.f8b0;
    if (rax == 0) goto L_0x67631dd;

    // 0x6763027..0x6763075: basic block 49
    // 0x6763027  lock inc dword ptr [rax+8]
    // 0x676302b  movzx eax,byte ptr [rbp+0x918]
    // 0x6763032  movups xmm0,[rbp+0x8A8]
    // 0x6763039  movups [rbp+0x808],xmm0
    // 0x6763040  mov byte ptr [rbp+0x818],3
    // 0x6763047  lea r14,[rbp+0x820]
    // 0x676304e  movups xmm0,[r13]
    // 0x6763053  movaps [rbp+0x820],xmm0
    // 0x676305a  mov rcx,[r13+0x10]
    // 0x676305e  mov [rbp+0x830],rcx
    // 0x6763065  mov byte ptr [rbp+0x878],0xFF
    // 0x676306c  cmp eax,1
    // 0x676306f  jg 0x6763FB0
    // -> if ? >s 0x1 goto L_0x6763fb0
    // -> if ? <=s 0x1 goto L_0x6763075
    // [open] translate statements for this block
    L_0x6763027:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(rax + 8);
        ++(*cnt);
    }
    eax = st.f918;
    memcpy(&xmm0, &st.f8a8, 16);
    memcpy(&st.f808, xmm0, 16);
    st.f818 = 3u;
    r14 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x820);
    memcpy(&xmm0, reinterpret_cast<const void*>(r13), 16);
    memcpy(&st.f820, xmm0, 16);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 0x10);
    st.f830 = rcx;
    st.f878 = 0xFFu;
    if (eax > 1) goto L_0x6763fb0;

    // 0x6763075..0x676307d: basic block 50
    // 0x6763075  test eax,eax
    // 0x6763077  jne 0x6763FCE
    // -> if ? != 0 goto L_0x6763fce
    // -> if ? == 0 goto L_0x676307d
    // [open] translate statements for this block
    L_0x6763075:;
    if (eax != 0) goto L_0x6763fce;

    // 0x676307d..0x67630ac: basic block 51
    // 0x676307d  movss xmm0,[rbp+0x8D8]
    // 0x6763085  movups xmm1,[rbp+0x8DC]
    // 0x676308c  movups xmm2,[rbp+0x8EC]
    // 0x6763093  movups xmm3,[rbp+0x8FC]
    // 0x676309a  movsd xmm4,[rbp+0x90C]
    // 0x67630a2  movss xmm5,[rbp+0x914]
    // 0x67630aa  jmp short 0x67630D0
    // -> if jmp goto L_0x67630d0
    // [open] translate statements for this block
    L_0x676307d:;
    memcpy(&xmm0[0], &st.f8d8, 4);
    memcpy(&xmm1, &st.f8dc, 16);
    memcpy(&xmm2, &st.f8ec, 16);
    memcpy(&xmm3, &st.f8fc, 16);
    memcpy(&xmm4[0], &st.f90c, 8);
    memcpy(&xmm5[0], &st.f914, 4);
    goto L_0x67630d0;

    // 0x67630ac..0x67630c9: basic block 52
    // 0x67630ac  lea r14,[rbp+0x820]
    // 0x67630b3  mov rax,[r11+0x10]
    // 0x67630b7  mov [rbp+0x830],rax
    // 0x67630be  movups xmm6,[r11]
    // 0x67630c2  movaps [rbp+0x820],xmm6
    // -> if fallthrough goto L_0x67630c9
    // [open] translate statements for this block
    L_0x67630ac:;
    r14 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x820);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r11)) + 0x10);
    st.f830 = rax;
    memcpy(&xmm6, reinterpret_cast<const void*>(r11), 16);
    memcpy(&st.f820, xmm6, 16);

    // 0x67630c9..0x67630d0: basic block 53
    // 0x67630c9  mov byte ptr [rbp+0x878],0xFF
    // -> if fallthrough goto L_0x67630d0
    // [open] translate statements for this block
    L_0x67630c9:;
    st.f878 = 0xFFu;

    // 0x67630d0..0x67630fe: basic block 54
    // 0x67630d0  movss [rbp+0x838],xmm0
    // 0x67630d8  movups [rbp+0x83C],xmm1
    // 0x67630df  movups [rbp+0x84C],xmm2
    // 0x67630e6  movups [rbp+0x85C],xmm3
    // 0x67630ed  movlps [rbp+0x86C],xmm4
    // 0x67630f4  movss [rbp+0x874],xmm5
    // 0x67630fc  xor eax,eax
    // -> if fallthrough goto L_0x67630fe
    // [open] translate statements for this block
    L_0x67630d0:;
    memcpy(&st.f838, &xmm0[0], 4);
    memcpy(&st.f83c, xmm1, 16);
    memcpy(&st.f84c, xmm2, 16);
    memcpy(&st.f85c, xmm3, 16);
    memcpy(&st.f86c, &xmm4[0], 8);
    memcpy(&st.f874, &xmm5[0], 4);
    eax = 0u;

    // 0x67630fe..0x6763104: basic block 55
    // 0x67630fe  mov [rbp+0x878],al
    // -> if fallthrough goto L_0x6763104
    // [open] translate statements for this block
    L_0x67630fe:;
    st.f878 = static_cast<uint8_t>(al);

    // 0x6763104..0x6763123: basic block 56
    // 0x6763104  lea rcx,[rbp+0x880]
    // 0x676310b  call 0x67627D0
    // 0x6763110  mov rax,[rdi+0x20]
    // 0x6763114  mov rax,[rax]
    // 0x6763117  movzx edx,byte ptr [rax+0x98]
    // 0x676311e  cmp dl,0xFF
    // 0x6763121  je short 0x6763134
    // -> if u8(*u8(*(*(a0+0x20))+0x98)) == 0xFF goto L_0x6763134
    // -> if u8(*u8(*(*(a0+0x20))+0x98)) != 0xFF goto L_0x6763123
    // [open] translate statements for this block
    L_0x6763104:;
    rcx = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_67627d0(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20);
    rax = *reinterpret_cast<void**>(rax);
    dl = *reinterpret_cast<const uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x98);
    if (dl == 0xFF) goto L_0x6763134;

    // 0x6763123..0x6763134: basic block 57
    // 0x6763123  movups xmm0,[rax+0x80]
    // 0x676312a  movsd xmm1,[rax+0x90]
    // 0x6763132  jmp short 0x6763134
    // -> if jmp goto L_0x6763134
    // [open] translate statements for this block
    L_0x6763123:;
    memcpy(&xmm0, reinterpret_cast<const uint8_t*>(rax) + 0x80, 16);
    memcpy(&xmm1[0], reinterpret_cast<const uint8_t*>(rax) + 0x90, 8);
    goto L_0x6763134;

    // 0x6763134..0x6763192: basic block 58
    // 0x6763134  movups xmm2,[rax+0x9C]
    // 0x676313b  movaps xmm3,[rbp+0x7E0]
    // 0x6763142  movaps xmm4,[rbp+0x7F0]
    // 0x6763149  mov qword ptr [rbp+0x7E8],0
    // 0x6763154  movaps [rbp+0x880],xmm3
    // 0x676315b  xorps xmm3,xmm3
    // 0x676315e  movaps [rbp+0x7F0],xmm3
    // 0x6763165  movaps [rbp+0x890],xmm4
    // 0x676316c  mov rax,[rbp+0x800]
    // 0x6763173  mov [rbp+0x8A0],rax
    // 0x676317a  mov byte ptr [rbp+0x8B8],0xFF
    // 0x6763181  movzx eax,byte ptr [rbp+0x818]
    // 0x6763188  cmp rax,3
    // 0x676318c  ja 0x676321F
    // -> if ? >u 0x3 goto L_0x676321f
    // -> if ? <=u 0x3 goto L_0x6763192
    // [open] translate statements for this block
    L_0x6763134:;
    memcpy(&xmm2, reinterpret_cast<const uint8_t*>(rax) + 0x9C, 16);
    memcpy(&xmm3, &st.f7e0, 16);
    memcpy(&xmm4, &st.f7f0, 16);
    st.f7e8 = 0;
    memcpy(&st.f880, xmm3, 16);
    xmm3[0] = xmm3[1] = 0;
    memcpy(&st.f7f0, xmm3, 16);
    memcpy(&st.f890, xmm4, 16);
    rax = st.f800;
    st.f8a0 = rax;
    st.fa88 = 0xFFu;
    eax = st.f818;
    if (rax > 3u) goto L_0x676321f;

    // 0x6763192..0x67631a3: basic block 59
    // 0x6763192  lea rcx,[0xF2BFE24]
    // 0x6763199  movsxd r8,[rcx+rax*4]
    // 0x676319d  add r8,rcx
    // 0x67631a0  jmp r8
    // -> if switch@67631a0 index in [1] goto L_0x67631a3
    // -> if switch@67631a0 index in [2] goto L_0x67631b3
    // -> if switch@67631a0 index in [3] goto L_0x67631be
    // -> if switch@67631a0 index in [0] goto L_0x6763219
    // [open] translate statements for this block
    L_0x6763192:;
    {
        // switch table at imageBase()+0xF2BFE24, index rax (0..3)
        // Targets: 0->L_0x6763219, 1->L_0x67631a3, 2->L_0x67631b3, 3->L_0x67631be
        switch (rax) {
            case 0: goto L_0x6763219;
            case 1: goto L_0x67631a3;
            case 2: goto L_0x67631b3;
            case 3: goto L_0x67631be;
            default: __builtin_unreachable();
        }
    }

    // 0x67631a3..0x67631b3: basic block 60
    // 0x67631a3  mov rcx,[rbp+0x808]
    // 0x67631aa  mov [rbp+0x8A8],rcx
    // 0x67631b1  jmp short 0x6763219
    // -> if jmp goto L_0x6763219
    // [open] translate statements for this block
    L_0x67631a3:;
    rcx = st.f808[0];
    st.f8a8[0] = rcx;
    goto L_0x6763219;

    // 0x67631b3..0x67631be: basic block 61
    // 0x67631b3  movups xmm3,[rbx]
    // 0x67631b6  movups [r12+0x20],xmm3
    // 0x67631bc  jmp short 0x6763219
    // -> if jmp goto L_0x6763219
    // [open] translate statements for this block
    L_0x67631b3:;
    memcpy(&xmm3, reinterpret_cast<const void*>(rbx), 16);
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm3, 16);
    goto L_0x6763219;

    // 0x67631be..0x67631d0: basic block 62
    // 0x67631be  movups [r12+0x20],xmm3
    // 0x67631c4  mov rcx,[rbp+0x810]
    // 0x67631cb  test rcx,rcx
    // 0x67631ce  je short 0x6763202
    // -> if ? == 0 goto L_0x6763202
    // -> if ? != 0 goto L_0x67631d0
    // [open] translate statements for this block
    L_0x67631be:;
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm3, 16);
    rcx = st.f810;
    if (rcx == 0) goto L_0x6763202;

    // 0x67631d0..0x67631dd: basic block 63
    // 0x67631d0  lock inc dword ptr [rcx+8]
    // 0x67631d4  mov rcx,[rbp+0x810]
    // 0x67631db  jmp short 0x6763204
    // -> if jmp goto L_0x6763204
    // [open] translate statements for this block
    L_0x67631d0:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(rcx + 8);
        ++(*cnt);
    }
    rcx = st.f810;
    goto L_0x6763204;

    // 0x67631dd..0x6763202: basic block 64
    // 0x67631dd  mov rax,[rbp+0x8A8]
    // 0x67631e4  mov [rbp+0x808],rax
    // 0x67631eb  mov qword ptr [rbp+0x810],0
    // 0x67631f6  mov byte ptr [rbp+0x818],3
    // 0x67631fd  jmp 0x6762FF2
    // -> if jmp goto L_0x6762ff2
    // [open] translate statements for this block
    L_0x67631dd:;
    rax = st.f8a8[0];
    st.f808[0] = rax;
    st.f810 = nullptr;
    st.f818 = 3u;
    goto L_0x6762ff2;

    // 0x6763202..0x6763204: basic block 65
    // 0x6763202  xor ecx,ecx
    // -> if fallthrough goto L_0x6763204
    // [open] translate statements for this block
    L_0x6763202:;
    rcx = 0;

    // 0x6763204..0x6763219: basic block 66
    // 0x6763204  mov r8,[rbp+0x808]
    // 0x676320b  mov [rbp+0x8A8],r8
    // 0x6763212  mov [rbp+0x8B0],rcx
    // -> if fallthrough goto L_0x6763219
    // [open] translate statements for this block
    L_0x6763204:;
    r8 = st.f808[0];
    st.f8a8[0] = r8;
    st.f8b0 = rcx;

    // 0x6763219..0x676321f: basic block 67
    // 0x6763219  mov [rbp+0x8B8],al
    // -> if fallthrough goto L_0x676321f
    // [open] translate statements for this block
    L_0x6763219:;
    st.fa88 = static_cast<uint8_t>(al);

    // 0x676321f..0x676324d: basic block 68
    // 0x676321f  mov rcx,[r14+0x10]
    // 0x6763223  mov [rbp+0x8D0],rcx
    // 0x676322a  movups xmm3,[r14]
    // 0x676322e  movaps [rbp+0x8C0],xmm3
    // 0x6763235  mov byte ptr [rbp+0x918],0xFF
    // 0x676323c  movzx ecx,byte ptr [rbp+0x878]
    // 0x6763243  movzx r8d,cl
    // 0x6763247  cmp r8d,1
    // 0x676324b  jg short 0x67632AE
    // -> if ? >s 0x1 goto L_0x67632ae
    // -> if ? <=s 0x1 goto L_0x676324d
    // [open] translate statements for this block
    L_0x676321f:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14)) + 0x10);
    st.f8d0 = rcx;
    memcpy(&xmm3, reinterpret_cast<const void*>(r14), 16);
    memcpy(&st.f8c0, xmm3, 16);
    st.f918 = 0xFFu;
    ecx = st.f878;
    r8d = cl;
    if (r8 > 1u) goto L_0x67632ae;

    // 0x676324d..0x6763252: basic block 69
    // 0x676324d  test r8d,r8d
    // 0x6763250  jne short 0x67632C4
    // -> if ? != 0 goto L_0x67632c4
    // -> if ? == 0 goto L_0x6763252
    // [open] translate statements for this block
    L_0x676324d:;
    if (r8d != 0) goto L_0x67632c4;

    // 0x6763252..0x67632ae: basic block 70
    // 0x6763252  movss xmm3,[rbp+0x838]
    // 0x676325a  movss [rbp+0x8D8],xmm3
    // 0x6763262  movups xmm3,[rbp+0x83C]
    // 0x6763269  movups [rbp+0x8DC],xmm3
    // 0x6763270  movups xmm3,[rbp+0x84C]
    // 0x6763277  movups [rbp+0x8EC],xmm3
    // 0x676327e  movups xmm3,[rbp+0x85C]
    // 0x6763285  movups [rbp+0x8FC],xmm3
    // 0x676328c  movsd xmm3,[rbp+0x86C]
    // 0x6763294  movsd [rbp+0x90C],xmm3
    // 0x676329c  movss xmm3,[rbp+0x874]
    // 0x67632a4  movss [rbp+0x914],xmm3
    // 0x67632ac  jmp short 0x67632F5
    // -> if jmp goto L_0x67632f5
    // [open] translate statements for this block
    L_0x6763252:;
    memcpy(&xmm3[0], &st.f838, 4);
    memcpy(&st.f8d8, &xmm3[0], 4);
    memcpy(&xmm3, &st.f83c, 16);
    memcpy(&st.f8dc, xmm3, 16);
    memcpy(&xmm3, &st.f84c, 16);
    memcpy(&st.f8ec, xmm3, 16);
    memcpy(&xmm3, &st.f85c, 16);
    memcpy(&st.f8fc, xmm3, 16);
    memcpy(&xmm3[0], &st.f86c, 8);
    memcpy(&st.f90c, &xmm3[0], 8);
    memcpy(&xmm3[0], &st.f874, 4);
    memcpy(&st.f914, &xmm3[0], 4);
    goto L_0x67632f5;

    // 0x67632ae..0x67632b4: basic block 71
    // 0x67632ae  cmp r8d,2
    // 0x67632b2  jne short 0x67632FB
    // -> if ? != 0x2 goto L_0x67632fb
    // -> if ? == 0x2 goto L_0x67632b4
    // [open] translate statements for this block
    L_0x67632ae:;
    if (r8d != 2u) goto L_0x67632fb;

    // 0x67632b4..0x67632c4: basic block 72
    // 0x67632b4  mov r8,[rbp+0x838]
    // 0x67632bb  mov [rbp+0x8D8],r8
    // 0x67632c2  jmp short 0x67632F5
    // -> if jmp goto L_0x67632f5
    // [open] translate statements for this block
    L_0x67632b4:;
    r8 = st.f838[0];
    st.f8d8[0] = r8;
    goto L_0x67632f5;

    // 0x67632c4..0x67632f5: basic block 73
    // 0x67632c4  movaps xmm3,[rbp+0x840]
    // 0x67632cb  mov qword ptr [rbp+0x848],0
    // 0x67632d6  mov r8,[rbp+0x838]
    // 0x67632dd  xorps xmm4,xmm4
    // 0x67632e0  movups [rbp+0x838],xmm4
    // 0x67632e7  mov [rbp+0x8D8],r8
    // 0x67632ee  movaps [rbp+0x8E0],xmm3
    // -> if fallthrough goto L_0x67632f5
    // [open] translate statements for this block
    L_0x67632c4:;
    memcpy(&xmm3, &st.f840, 16);
    st.f848 = 0;
    r8 = st.f838[0];
    xmm4[0] = xmm4[1] = 0;
    memcpy(&st.f838, xmm4, 16);
    st.f8d8[0] = r8;
    memcpy(&st.f8e0, xmm3, 16);

    // 0x67632f5..0x67632fb: basic block 74
    // 0x67632f5  mov [rbp+0x918],cl
    // -> if fallthrough goto L_0x67632fb
    // [open] translate statements for this block
    L_0x67632f5:;
    st.f918 = static_cast<uint8_t>(cl);

    // 0x67632fb..0x6763307: basic block 75
    // 0x67632fb  mov byte ptr [rbp+0x938],0xFF
    // 0x6763302  cmp dl,0xFF
    // 0x6763305  je short 0x676331C
    // -> if u8(*u8(*(*(a0+0x20))+0x98)) == 0xFF goto L_0x676331c
    // -> if u8(*u8(*(*(a0+0x20))+0x98)) != 0xFF goto L_0x6763307
    // [open] translate statements for this block
    L_0x67632fb:;
    st.f938 = 0xFFu;
    if (dl == 0xFF) goto L_0x676331c;

    // 0x6763307..0x676331c: basic block 76
    // 0x6763307  movaps [rbp+0x920],xmm0
    // 0x676330e  movlps [rbp+0x930],xmm1
    // 0x6763315  mov byte ptr [rbp+0x938],0
    // -> if fallthrough goto L_0x676331c
    // [open] translate statements for this block
    L_0x6763307:;
    memcpy(&st.f920, xmm0, 16);
    memcpy(&st.f930, &xmm1[0], 8);
    st.f938 = 0u;

    // 0x676331c..0x6763375: basic block 77
    // 0x676331c  movups [rbp+0x93C],xmm2
    // 0x6763323  movaps xmm0,[rbp+0x880]
    // 0x676332a  movaps xmm1,[rbp+0x890]
    // 0x6763331  mov qword ptr [rbp+0x888],0
    // 0x676333c  movaps [rbp+0x6A0],xmm0
    // 0x6763343  xorps xmm0,xmm0
    // 0x6763346  movaps [rbp+0x890],xmm0
    // 0x676334d  movaps [rbp+0x6B0],xmm1
    // 0x6763354  mov rdx,[rbp+0x8A0]
    // 0x676335b  mov [rbp+0x6C0],rdx
    // 0x6763362  lea r15,[rbp+0x6C8]
    // 0x6763369  mov byte ptr [rbp+0x6D8],0xFF
    // 0x6763370  cmp eax,3
    // 0x6763373  ja short 0x67633E4
    // -> if ? >u 0x3 goto L_0x67633e4
    // -> if ? <=u 0x3 goto L_0x6763375
    // [open] translate statements for this block
    L_0x676331c:;
    memcpy(&st.f93c, xmm2, 16);
    memcpy(&xmm0, &st.f880, 16);
    memcpy(&xmm1, &st.f890, 16);
    st.f888 = 0;
    memcpy(&st.f6a0, xmm0, 16);
    xmm0[0] = xmm0[1] = 0;
    memcpy(&st.f890, xmm0, 16);
    memcpy(&st.f6b0, xmm1, 16);
    rdx = st.f8a0;
    st.f6c0 = rdx;
    r15 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x6c8);
    st.f6d8 = 0xFFu;
    if (eax > 3u) goto L_0x67633e4;

    // 0x6763375..0x6763387: basic block 78
    // 0x6763375  mov edx,eax
    // 0x6763377  lea r8,[0xF2BFE34]
    // 0x676337e  movsxd rdx,[r8+rdx*4]
    // 0x6763382  add rdx,r8
    // 0x6763385  jmp rdx
    // -> if switch@6763385 index in [1] goto L_0x6763387
    // -> if switch@6763385 index in [2] goto L_0x6763397
    // -> if switch@6763385 index in [3] goto L_0x67633a3
    // -> if switch@6763385 index in [0] goto L_0x67633de
    // [open] translate statements for this block
    L_0x6763375:;
    {
        // switch table at imageBase()+0xF2BFE34, index eax (0..3)
        // Targets: 0->L_0x67633de, 1->L_0x6763387, 2->L_0x6763397, 3->L_0x67633a3
        switch (eax) {
            case 0: goto L_0x67633de;
            case 1: goto L_0x6763387;
            case 2: goto L_0x6763397;
            case 3: goto L_0x67633a3;
            default: __builtin_unreachable();
        }
    }

    // 0x6763387..0x6763397: basic block 79
    // 0x6763387  mov rdx,[rbp+0x8A8]
    // 0x676338e  mov [rbp+0x6C8],rdx
    // 0x6763395  jmp short 0x67633DE
    // -> if jmp goto L_0x67633de
    // [open] translate statements for this block
    L_0x6763387:;
    rdx = st.f8a8[0];
    st.f6c8 = rdx;
    goto L_0x67633de;

    // 0x6763397..0x67633a3: basic block 80
    // 0x6763397  movups xmm0,[r12+0x20]
    // 0x676339d  movups [r15],xmm0
    // 0x67633a1  jmp short 0x67633DE
    // -> if jmp goto L_0x67633de
    // [open] translate statements for this block
    L_0x6763397:;
    memcpy(&xmm0, reinterpret_cast<const uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, 16);
    memcpy(reinterpret_cast<void*>(r15), xmm0, 16);
    goto L_0x67633de;

    // 0x67633a3..0x67633b3: basic block 81
    // 0x67633a3  movups [r15],xmm0
    // 0x67633a7  mov rdx,[rbp+0x8B0]
    // 0x67633ae  test rdx,rdx
    // 0x67633b1  je short 0x67633C7
    // -> if ? == 0 goto L_0x67633c7
    // -> if ? != 0 goto L_0x67633b3
    // [open] translate statements for this block
    L_0x67633a3:;
    memcpy(reinterpret_cast<void*>(r15), xmm0, 16);
    rdx = st.f8b0;
    if (rdx == 0) goto L_0x67633c7;

    // 0x67633b3..0x67633c7: basic block 82
    // 0x67633b3  lock inc dword ptr [rdx+8]
    // 0x67633b7  mov rdx,[rbp+0x8B0]
    // 0x67633be  movzx ecx,byte ptr [rbp+0x918]
    // 0x67633c5  jmp short 0x67633C9
    // -> if jmp goto L_0x67633c9
    // [open] translate statements for this block
    L_0x67633b3:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(rdx + 8);
        ++(*cnt);
    }
    rdx = st.f8b0;
    ecx = st.f918;
    goto L_0x67633c9;

    // 0x67633c7..0x67633c9: basic block 83
    // 0x67633c7  xor edx,edx
    // -> if fallthrough goto L_0x67633c9
    // [open] translate statements for this block
    L_0x67633c7:;
    edx = 0u;

    // 0x67633c9..0x67633de: basic block 84
    // 0x67633c9  mov r8,[rbp+0x8A8]
    // 0x67633d0  mov [rbp+0x6C8],r8
    // 0x67633d7  mov [rbp+0x6D0],rdx
    // -> if fallthrough goto L_0x67633de
    // [open] translate statements for this block
    L_0x67633c9:;
    r8 = st.f8a8[0];
    st.f6c8 = r8;
    st.f6d0 = rdx;

    // 0x67633de..0x67633e4: basic block 85
    // 0x67633de  mov [rbp+0x6D8],al
    // -> if fallthrough goto L_0x67633e4
    // [open] translate statements for this block
    L_0x67633de:;
    st.f6d8 = static_cast<uint8_t>(al);

    // 0x67633e4..0x676340a: basic block 86
    // 0x67633e4  mov rax,[r13+0x10]
    // 0x67633e8  mov [rbp+0x6F0],rax
    // 0x67633ef  movaps xmm0,[r13]
    // 0x67633f4  movaps [rbp+0x6E0],xmm0
    // 0x67633fb  mov byte ptr [rbp+0x738],0xFF
    // 0x6763402  movzx eax,cl
    // 0x6763405  cmp eax,1
    // 0x6763408  jg short 0x6763448
    // -> if ? >s 0x1 goto L_0x6763448
    // -> if ? <=s 0x1 goto L_0x676340a
    // [open] translate statements for this block
    L_0x67633e4:;
    __debugbreak(); // [open] NOT LIFTED block 86

    // 0x676340a..0x676340e: basic block 87
    // 0x676340a  test eax,eax
    // 0x676340c  jne short 0x676345D
    // -> if ? != 0 goto L_0x676345d
    // -> if ? == 0 goto L_0x676340e
    // [open] translate statements for this block
    L_0x676340a:;
    __debugbreak(); // [open] NOT LIFTED block 87

    // 0x676340e..0x6763448: basic block 88
    // 0x676340e  movups xmm0,[rbp+0x8D8]
    // 0x6763415  movups xmm1,[rbp+0x8E8]
    // 0x676341c  movups xmm2,[rbp+0x8F8]
    // 0x6763423  movups xmm3,[rbp+0x908]
    // 0x676342a  movups [rbp+0x6F8],xmm0
    // 0x6763431  movups [rbp+0x708],xmm1
    // 0x6763438  movups [rbp+0x718],xmm2
    // 0x676343f  movups [rbp+0x728],xmm3
    // 0x6763446  jmp short 0x676348E
    // -> if jmp goto L_0x676348e
    // [open] translate statements for this block
    L_0x676340e:;
    __debugbreak(); // [open] NOT LIFTED block 88

    // 0x6763448..0x676344d: basic block 89
    // 0x6763448  cmp eax,2
    // 0x676344b  jne short 0x6763494
    // -> if ? != 0x2 goto L_0x6763494
    // -> if ? == 0x2 goto L_0x676344d
    // [open] translate statements for this block
    L_0x6763448:;
    __debugbreak(); // [open] NOT LIFTED block 89

    // 0x676344d..0x676345d: basic block 90
    // 0x676344d  mov rax,[rbp+0x8D8]
    // 0x6763454  mov [rbp+0x6F8],rax
    // 0x676345b  jmp short 0x676348E
    // -> if jmp goto L_0x676348e
    // [open] translate statements for this block
    L_0x676344d:;
    __debugbreak(); // [open] NOT LIFTED block 90

    // 0x676345d..0x676348e: basic block 91
    // 0x676345d  mov rax,[rbp+0x8E8]
    // 0x6763464  mov qword ptr [rbp+0x8E8],0
    // 0x676346f  movups xmm0,[rbp+0x8D8]
    // 0x6763476  xorps xmm1,xmm1
    // 0x6763479  movups [rbp+0x8D8],xmm1
    // 0x6763480  movups [rbp+0x6F8],xmm0
    // 0x6763487  mov [rbp+0x708],rax
    // -> if fallthrough goto L_0x676348e
    // [open] translate statements for this block
    L_0x676345d:;
    __debugbreak(); // [open] NOT LIFTED block 91

    // 0x676348e..0x6763494: basic block 92
    // 0x676348e  mov [rbp+0x738],cl
    // -> if fallthrough goto L_0x6763494
    // [open] translate statements for this block
    L_0x676348e:;
    __debugbreak(); // [open] NOT LIFTED block 92

    // 0x6763494..0x67634a4: basic block 93
    // 0x6763494  mov byte ptr [rbp+0x758],0xFF
    // 0x676349b  cmp byte ptr [rbp+0x938],0xFF
    // 0x67634a2  je short 0x67634C9
    // -> if ? == 0xFF goto L_0x67634c9
    // -> if ? != 0xFF goto L_0x67634a4
    // [open] translate statements for this block
    L_0x6763494:;
    __debugbreak(); // [open] NOT LIFTED block 93

    // 0x67634a4..0x67634c9: basic block 94
    // 0x67634a4  movaps xmm0,[rbp+0x920]
    // 0x67634ab  movaps [rbp+0x740],xmm0
    // 0x67634b2  movsd xmm0,[rbp+0x930]
    // 0x67634ba  movsd [rbp+0x750],xmm0
    // 0x67634c2  mov byte ptr [rbp+0x758],0
    // -> if fallthrough goto L_0x67634c9
    // [open] translate statements for this block
    L_0x67634a4:;
    __debugbreak(); // [open] NOT LIFTED block 94

    // 0x67634c9..0x67635b2: basic block 95
    // 0x67634c9  movups xmm0,[rbp+0x93C]
    // 0x67634d0  movups [rbp+0x75C],xmm0
    // 0x67634d7  lea rcx,[rbp+0x880]
    // 0x67634de  call 0x67627D0
    // 0x67634e3  mov rbx,[rdi+0x28]
    // 0x67634e7  mov rax,[rbx]
    // 0x67634ea  mov [rbp+0x170],rax
    // 0x67634f1  lea r14,[rbp+0x178]
    // 0x67634f8  lea rdx,[rbx+8]
    // 0x67634fc  mov rcx,r14
    // 0x67634ff  call 0xE869FF0
    // 0x6763504  nop
    // 0x6763505  mov rax,[rbx+0x80]
    // 0x676350c  mov [rbp+0x1F0],rax
    // 0x6763513  mov qword ptr [rbx+0x80],0
    // 0x676351e  mov rax,[rbp+0x170]
    // 0x6763525  mov [rbp+0x330],rax
    // 0x676352c  lea rbx,[rbp+0x338]
    // 0x6763533  mov rcx,rbx
    // 0x6763536  mov rdx,r14
    // 0x6763539  call 0xE869FF0
    // 0x676353e  nop
    // 0x676353f  lea rax,[rbp+0x6E0]
    // 0x6763546  mov rcx,[rbp+0x1F0]
    // 0x676354d  mov [rbp+0x3B0],rcx
    // 0x6763554  mov qword ptr [rbp+0x1F0],0
    // 0x676355f  movaps xmm0,[rbp+0x6A0]
    // 0x6763566  movaps xmm1,[rbp+0x6B0]
    // 0x676356d  mov qword ptr [rbp+0x6A8],0
    // 0x6763578  movaps [rbp+0x880],xmm0
    // 0x676357f  xorps xmm0,xmm0
    // 0x6763582  movaps [rbp+0x6B0],xmm0
    // 0x6763589  movaps [rbp+0x890],xmm1
    // 0x6763590  mov rcx,[rbp+0x6C0]
    // 0x6763597  mov [rbp+0x8A0],rcx
    // 0x676359e  mov byte ptr [rbp+0x8B8],0xFF
    // 0x67635a5  movzx ecx,byte ptr [rbp+0x6D8]
    // 0x67635ac  cmp rcx,3
    // 0x67635b0  ja short 0x676361B
    // -> if ? >u 0x3 goto L_0x676361b
    // -> if ? <=u 0x3 goto L_0x67635b2
    // [open] translate statements for this block
    L_0x67634c9:;
    __debugbreak(); // [open] NOT LIFTED block 95

    // 0x67635b2..0x67635c3: basic block 96
    // 0x67635b2  lea rdx,[0xF2BFE44]
    // 0x67635b9  movsxd r8,[rdx+rcx*4]
    // 0x67635bd  add r8,rdx
    // 0x67635c0  jmp r8
    // -> if switch@67635c0 index in [1] goto L_0x67635c3
    // -> if switch@67635c0 index in [2] goto L_0x67635d3
    // -> if switch@67635c0 index in [3] goto L_0x67635df
    // -> if switch@67635c0 index in [0] goto L_0x6763615
    // [open] translate statements for this block
    L_0x67635b2:;
    __debugbreak(); // [open] NOT LIFTED block 96

    // 0x67635c3..0x67635d3: basic block 97
    // 0x67635c3  mov rdx,[rbp+0x6C8]
    // 0x67635ca  mov [rbp+0x8A8],rdx
    // 0x67635d1  jmp short 0x6763615
    // -> if jmp goto L_0x6763615
    // [open] translate statements for this block
    L_0x67635c3:;
    __debugbreak(); // [open] NOT LIFTED block 97

    // 0x67635d3..0x67635df: basic block 98
    // 0x67635d3  movups xmm0,[r15]
    // 0x67635d7  movups [r12+0x20],xmm0
    // 0x67635dd  jmp short 0x6763615
    // -> if jmp goto L_0x6763615
    // [open] translate statements for this block
    L_0x67635d3:;
    __debugbreak(); // [open] NOT LIFTED block 98

    // 0x67635df..0x67635f1: basic block 99
    // 0x67635df  movups [r12+0x20],xmm0
    // 0x67635e5  mov rdx,[rbp+0x6D0]
    // 0x67635ec  test rdx,rdx
    // 0x67635ef  je short 0x67635FE
    // -> if ? == 0 goto L_0x67635fe
    // -> if ? != 0 goto L_0x67635f1
    // [open] translate statements for this block
    L_0x67635df:;
    __debugbreak(); // [open] NOT LIFTED block 99

    // 0x67635f1..0x67635fe: basic block 100
    // 0x67635f1  lock inc dword ptr [rdx+8]
    // 0x67635f5  mov rdx,[rbp+0x6D0]
    // 0x67635fc  jmp short 0x6763600
    // -> if jmp goto L_0x6763600
    // [open] translate statements for this block
    L_0x67635f1:;
    __debugbreak(); // [open] NOT LIFTED block 100

    // 0x67635fe..0x6763600: basic block 101
    // 0x67635fe  xor edx,edx
    // -> if fallthrough goto L_0x6763600
    // [open] translate statements for this block
    L_0x67635fe:;
    __debugbreak(); // [open] NOT LIFTED block 101

    // 0x6763600..0x6763615: basic block 102
    // 0x6763600  mov r8,[rbp+0x6C8]
    // 0x6763607  mov [rbp+0x8A8],r8
    // 0x676360e  mov [rbp+0x8B0],rdx
    // -> if fallthrough goto L_0x6763615
    // [open] translate statements for this block
    L_0x6763600:;
    __debugbreak(); // [open] NOT LIFTED block 102

    // 0x6763615..0x676361b: basic block 103
    // 0x6763615  mov [rbp+0x8B8],cl
    // -> if fallthrough goto L_0x676361b
    // [open] translate statements for this block
    L_0x6763615:;
    __debugbreak(); // [open] NOT LIFTED block 103

    // 0x676361b..0x6763646: basic block 104
    // 0x676361b  mov rcx,[rax+0x10]
    // 0x676361f  mov [rbp+0x8D0],rcx
    // 0x6763626  movaps xmm0,[rax]
    // 0x6763629  movaps [rbp+0x8C0],xmm0
    // 0x6763630  mov byte ptr [rbp+0x918],0xFF
    // 0x6763637  movzx eax,byte ptr [rbp+0x738]
    // 0x676363e  movzx ecx,al
    // 0x6763641  cmp ecx,1
    // 0x6763644  jg short 0x6763684
    // -> if ? >s 0x1 goto L_0x6763684
    // -> if ? <=s 0x1 goto L_0x6763646
    // [open] translate statements for this block
    L_0x676361b:;
    __debugbreak(); // [open] NOT LIFTED block 104

    // 0x6763646..0x676364a: basic block 105
    // 0x6763646  test ecx,ecx
    // 0x6763648  jne short 0x6763699
    // -> if ? != 0 goto L_0x6763699
    // -> if ? == 0 goto L_0x676364a
    // [open] translate statements for this block
    L_0x6763646:;
    __debugbreak(); // [open] NOT LIFTED block 105

    // 0x676364a..0x6763684: basic block 106
    // 0x676364a  movups xmm0,[rbp+0x6F8]
    // 0x6763651  movups xmm1,[rbp+0x708]
    // 0x6763658  movups xmm2,[rbp+0x718]
    // 0x676365f  movups xmm3,[rbp+0x728]
    // 0x6763666  movups [rbp+0x8D8],xmm0
    // 0x676366d  movups [rbp+0x8E8],xmm1
    // 0x6763674  movups [rbp+0x8F8],xmm2
    // 0x676367b  movups [rbp+0x908],xmm3
    // 0x6763682  jmp short 0x67636CA
    // -> if jmp goto L_0x67636ca
    // [open] translate statements for this block
    L_0x676364a:;
    __debugbreak(); // [open] NOT LIFTED block 106

    // 0x6763684..0x6763689: basic block 107
    // 0x6763684  cmp ecx,2
    // 0x6763687  jne short 0x67636D0
    // -> if ? != 0x2 goto L_0x67636d0
    // -> if ? == 0x2 goto L_0x6763689
    // [open] translate statements for this block
    L_0x6763684:;
    __debugbreak(); // [open] NOT LIFTED block 107

    // 0x6763689..0x6763699: basic block 108
    // 0x6763689  mov rcx,[rbp+0x6F8]
    // 0x6763690  mov [rbp+0x8D8],rcx
    // 0x6763697  jmp short 0x67636CA
    // -> if jmp goto L_0x67636ca
    // [open] translate statements for this block
    L_0x6763689:;
    __debugbreak(); // [open] NOT LIFTED block 108

    // 0x6763699..0x67636ca: basic block 109
    // 0x6763699  mov rcx,[rbp+0x708]
    // 0x67636a0  mov qword ptr [rbp+0x708],0
    // 0x67636ab  movups xmm0,[rbp+0x6F8]
    // 0x67636b2  xorps xmm1,xmm1
    // 0x67636b5  movups [rbp+0x6F8],xmm1
    // 0x67636bc  movups [rbp+0x8D8],xmm0
    // 0x67636c3  mov [rbp+0x8E8],rcx
    // -> if fallthrough goto L_0x67636ca
    // [open] translate statements for this block
    L_0x6763699:;
    __debugbreak(); // [open] NOT LIFTED block 109

    // 0x67636ca..0x67636d0: basic block 110
    // 0x67636ca  mov [rbp+0x918],al
    // -> if fallthrough goto L_0x67636d0
    // [open] translate statements for this block
    L_0x67636ca:;
    __debugbreak(); // [open] NOT LIFTED block 110

    // 0x67636d0..0x67636e0: basic block 111
    // 0x67636d0  mov byte ptr [rbp+0x938],0xFF
    // 0x67636d7  cmp byte ptr [rbp+0x758],0xFF
    // 0x67636de  je short 0x6763705
    // -> if ? == 0xFF goto L_0x6763705
    // -> if ? != 0xFF goto L_0x67636e0
    // [open] translate statements for this block
    L_0x67636d0:;
    __debugbreak(); // [open] NOT LIFTED block 111

    // 0x67636e0..0x6763705: basic block 112
    // 0x67636e0  movaps xmm0,[rbp+0x740]
    // 0x67636e7  movaps [rbp+0x920],xmm0
    // 0x67636ee  movsd xmm0,[rbp+0x750]
    // 0x67636f6  movsd [rbp+0x930],xmm0
    // 0x67636fe  mov byte ptr [rbp+0x938],0
    // -> if fallthrough goto L_0x6763705
    // [open] translate statements for this block
    L_0x67636e0:;
    __debugbreak(); // [open] NOT LIFTED block 112

    // 0x6763705..0x67637a7: basic block 113
    // 0x6763705  movups xmm0,[rbp+0x75C]
    // 0x676370c  movups [rbp+0x93C],xmm0
    // 0x6763713  mov rax,[rbp+0x330]
    // 0x676371a  mov [rbp+0x950],rax
    // 0x6763721  lea r14,[rbp+0x958]
    // 0x6763728  mov rcx,r14
    // 0x676372b  mov rdx,rbx
    // 0x676372e  call 0xE869FF0
    // 0x6763733  nop
    // 0x6763734  mov rax,[rbp+0x3B0]
    // 0x676373b  mov [rbp+0x9D0],rax
    // 0x6763742  mov qword ptr [rbp+0x3B0],0
    // 0x676374d  movaps xmm0,[rbp+0x880]
    // 0x6763754  movaps xmm1,[rbp+0x890]
    // 0x676375b  mov qword ptr [rbp+0x888],0
    // 0x6763766  movaps [rbp+0x540],xmm0
    // 0x676376d  xorps xmm0,xmm0
    // 0x6763770  movaps [rbp+0x890],xmm0
    // 0x6763777  movaps [rbp+0x550],xmm1
    // 0x676377e  mov rax,[rbp+0x8A0]
    // 0x6763785  mov [rbp+0x560],rax
    // 0x676378c  lea r15,[rbp+0x568]
    // 0x6763793  mov byte ptr [rbp+0x578],0xFF
    // 0x676379a  movzx eax,byte ptr [rbp+0x8B8]
    // 0x67637a1  cmp rax,3
    // 0x67637a5  ja short 0x676380D
    // -> if ? >u 0x3 goto L_0x676380d
    // -> if ? <=u 0x3 goto L_0x67637a7
    // [open] translate statements for this block
    L_0x6763705:;
    __debugbreak(); // [open] NOT LIFTED block 113

    // 0x67637a7..0x67637b7: basic block 114
    // 0x67637a7  lea rcx,[0xF2BFE54]
    // 0x67637ae  movsxd rdx,[rcx+rax*4]
    // 0x67637b2  add rdx,rcx
    // 0x67637b5  jmp rdx
    // -> if switch@67637b5 index in [1] goto L_0x67637b7
    // -> if switch@67637b5 index in [2] goto L_0x67637c7
    // -> if switch@67637b5 index in [3] goto L_0x67637d3
    // -> if switch@67637b5 index in [0] goto L_0x6763807
    // [open] translate statements for this block
    L_0x67637a7:;
    __debugbreak(); // [open] NOT LIFTED block 114

    // 0x67637b7..0x67637c7: basic block 115
    // 0x67637b7  mov rcx,[rbp+0x8A8]
    // 0x67637be  mov [rbp+0x568],rcx
    // 0x67637c5  jmp short 0x6763807
    // -> if jmp goto L_0x6763807
    // [open] translate statements for this block
    L_0x67637b7:;
    __debugbreak(); // [open] NOT LIFTED block 115

    // 0x67637c7..0x67637d3: basic block 116
    // 0x67637c7  movups xmm0,[r12+0x20]
    // 0x67637cd  movups [r15],xmm0
    // 0x67637d1  jmp short 0x6763807
    // -> if jmp goto L_0x6763807
    // [open] translate statements for this block
    L_0x67637c7:;
    __debugbreak(); // [open] NOT LIFTED block 116

    // 0x67637d3..0x67637e3: basic block 117
    // 0x67637d3  movups [r15],xmm0
    // 0x67637d7  mov rcx,[rbp+0x8B0]
    // 0x67637de  test rcx,rcx
    // 0x67637e1  je short 0x67637F0
    // -> if ? == 0 goto L_0x67637f0
    // -> if ? != 0 goto L_0x67637e3
    // [open] translate statements for this block
    L_0x67637d3:;
    __debugbreak(); // [open] NOT LIFTED block 117

    // 0x67637e3..0x67637f0: basic block 118
    // 0x67637e3  lock inc dword ptr [rcx+8]
    // 0x67637e7  mov rcx,[rbp+0x8B0]
    // 0x67637ee  jmp short 0x67637F2
    // -> if jmp goto L_0x67637f2
    // [open] translate statements for this block
    L_0x67637e3:;
    __debugbreak(); // [open] NOT LIFTED block 118

    // 0x67637f0..0x67637f2: basic block 119
    // 0x67637f0  xor ecx,ecx
    // -> if fallthrough goto L_0x67637f2
    // [open] translate statements for this block
    L_0x67637f0:;
    __debugbreak(); // [open] NOT LIFTED block 119

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
