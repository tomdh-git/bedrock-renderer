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

void sub_6762900(void* self, void* a2, void* a3, void* a4) {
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
    void* rdi = self;
    void* rsi = nullptr;
    void* rdx = a2;
    uint32_t r14d = 0;
    uint32_t r10d = 0;
    void* rbx = nullptr;
    uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0;
    uint32_t ecx = 0, r8d = 0, edx = 0, eax = 0;
    uint16_t di = 0;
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
    r14d = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rcx_obj->f0));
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
    st.f770 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax));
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
    rcx = reinterpret_cast<void*>(&st.f780);
    r9 = reinterpret_cast<uintptr_t>(&st.f770);
    sub_66a0f60(rcx, rdx, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), r14d, 0u, 0u);
    rax = st.f798;
    st.f798 = nullptr;
    rdx = reinterpret_cast<void*>(st.f788[1]);     // f790 subsumed by f788[1]
    r9 = st.f780;
    r8 = reinterpret_cast<uintptr_t>(&st.f788);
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
            default: break;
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
        r11 = reinterpret_cast<uintptr_t>(&st.f880);  // f887 subsumed by f880
        rbx = st.f7d0;
        st.f890 = rbx;  // f897 subsumed by f890
        memcpy(&xmm0, &st.f7c0, 16);
        memcpy(&st.f880, xmm0, 16);  // f887 subsumed by f880
    }
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = reinterpret_cast<uintptr_t>(rcx);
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
        r11 = reinterpret_cast<uintptr_t>(&st.f880);  // f887 subsumed by f880
        rbx = st.f7d0;
        st.f890 = rbx;  // f897 subsumed by f890
        memcpy(&xmm0, &st.f7a8, 16);
        memcpy(&xmm1, &st.f7c0, 16);
        memcpy(&st.f880, xmm1, 16);  // f887 subsumed by f880
    }
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = reinterpret_cast<uintptr_t>(rcx);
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
    r10 = reinterpret_cast<uintptr_t>(st.f7a8[1]);  // f7b0 subsumed by f7a8[1]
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
    r10 = reinterpret_cast<uintptr_t>(st.f7a8[0]);
    rbx = st.f7a8[1];  // f7b0 subsumed by f7a8[1]
    memcpy(&xmm0, &st.f7c0, 16);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x177, xmm0, 16);
    r11 = reinterpret_cast<uintptr_t>(st.f7d0);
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
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
        ++(*cnt);
    }
    r11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x337);
    r15 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x10);
    st.f347 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(r15));
    memcpy(&xmm0, reinterpret_cast<const void*>(r14), 16);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x337, xmm0, 16);  // f337 subsumed by f330 region
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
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
    r11 = reinterpret_cast<uintptr_t>(&st.f880);  // f887 subsumed by f880
    memcpy(&xmm0, &st.f7c0, 16);
    memcpy(&st.f880, xmm0, 16);  // f887 subsumed by f880
    r14 = reinterpret_cast<uintptr_t>(st.f7d0);
    st.f890 = reinterpret_cast<void*>(r14);  // f897 subsumed by f890
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = reinterpret_cast<uintptr_t>(rcx);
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
    st.fa70 = reinterpret_cast<uintptr_t>(rcx);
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
    r10 = reinterpret_cast<uintptr_t>(st.f7a8[0]);
    memcpy(&xmm0, &st.f7c0, 16);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x177, xmm0, 16);
    r11 = reinterpret_cast<uintptr_t>(st.f7d0);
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
    st.f347 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rbx));
    memcpy(&xmm0, reinterpret_cast<const void*>(r14), 16);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x337, xmm0, 16);  // f337 subsumed by f330 region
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
    r14 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r11)) + 0x10));
    st.f890 = reinterpret_cast<void*>(r14);  // f897 subsumed by f890
    memcpy(&xmm0, reinterpret_cast<const void*>(r11), 16);
    memcpy(&st.f880, xmm0, 16);  // f887 subsumed by f880
    st.fa50 = r9;
    st.fa58 = r8;
    st.fa60 = rdx;
    st.fa68 = rax;
    st.fa70 = reinterpret_cast<uintptr_t>(rcx);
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
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
        ++(*cnt);
    }
    rax = reinterpret_cast<void*>(&st.f880);  // f887 subsumed by f880
    r14 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(rbx) + 8);
    st.fa78[0] = reinterpret_cast<void*>(r10);
    st.fa78[1] = rbx;  // fa80 subsumed by fa78[1]
    st.fa88 = 3u;
    memcpy(&xmm0, reinterpret_cast<const void*>(rax), 16);
    memcpy(&st.fa90, xmm0, 16);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rax)) + 0x10);
    st.faa0 = rax;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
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
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x4fc, xmm1, 16);  // f4fc subsumed by f4f8 region
    memcpy(&xmm2, reinterpret_cast<const uint8_t*>(rax) + 0x14, 16);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x50c, xmm2, 16);  // f50c subsumed by f508 region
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
    st.fa58 = 0;
    r9 = st.fa50;
    st.f880 = r9;
    r12 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x888);
    st.f888 = r8;
    st.f890 = rdx;
    st.f898 = rcx;
    r10 = st.fa70;
    st.f8a0 = reinterpret_cast<void*>(r10);
    st.fa88 = 0xFFu;
    eax = st.fa88;
    if (eax > 3u) goto L_0x6762f19;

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
        switch (eax) {
            case 0: goto L_0x6762f13;
            case 1: goto L_0x6762e71;
            case 2: goto L_0x6762e84;
            case 3: goto L_0x6762e97;
            default: break;
        }
    }

    // 0x6762e71..0x6762e84: basic block 34
    // 0x6762e71  mov r11,[rbp+0xA78]
    // 0x6762e78  mov [rbp+0x8A8],r11
    // 0x6762e7f  jmp 0x6762F13
    // -> if jmp goto L_0x6762f13
    // [open] translate statements for this block
    L_0x6762e71:;
    r11 = reinterpret_cast<uintptr_t>(st.fa78[0]);
    st.f8a8[0] = reinterpret_cast<void*>(r11);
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
    r11 = reinterpret_cast<uintptr_t>(st.fa78[1]);  // fa80 subsumed by fa78[1]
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
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(r11) + 8);
        ++(*cnt);
    }
    r11 = reinterpret_cast<uintptr_t>(st.fa78[1]);  // fa80 subsumed by fa78[1]
    rcx = st.f898;
    rdx = st.f890;
    r9 = st.f880;
    r8 = st.f888;
    r10 = reinterpret_cast<uintptr_t>(st.f8a0);
    goto L_0x6762efe;

    // 0x6762edd..0x6762efb: basic block 38
    // 0x6762edd  mov [rbp+0xA78],r10
    // 0x6762ee4  mov qword ptr [rbp+0xA80],0
    // 0x6762eef  mov byte ptr [rbp+0xA88],3
    // 0x6762ef6  jmp 0x6762BD1
    // -> if jmp goto L_0x6762bd1
    // [open] translate statements for this block
    L_0x6762edd:;
    st.fa78[0] = reinterpret_cast<void*>(r10);
    st.fa78[1] = nullptr;  // fa80 subsumed by fa78[1]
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
    st.f8a8[1] = reinterpret_cast<void*>(r11);  // f8b0 subsumed by f8a8[1]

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
    st.f8d0 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rbx));
    memcpy(&xmm6, &st.fa90, 16);
    memcpy(&st.f8c0, xmm6, 16);
    memcpy(&st.f8d8, &xmm0[0], 4);
    memcpy(&st.f8d8, xmm1, 16);  // f8dc subsumed by f8d8
    memcpy(&st.f8e8, xmm2, 16);  // f8ec subsumed by f8e8
    memcpy(&st.f8f8, xmm3, 16);  // f8fc subsumed by f8f8
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x90c, &xmm4[0], 8);  // f90c subsumed by f908
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x914, &xmm5[0], 4);  // f914 subsumed by f918 region
    st.f918 = 0u;
    xmm6[0] = xmm6[1] = 0;
    memcpy(reinterpret_cast<void*>(r12), xmm6, 16);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x10) = 0;
    st.f7e0 = static_cast<uint8_t>(r9);
    st.f7e8 = r8;
    st.f7f0 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rdx));
    st.f7f8 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rcx));
    st.f800 = reinterpret_cast<void*>(r10);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x808));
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
            default: break;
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
    st.f830 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax));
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
    rax = st.f8a8[1];  // f8b0 subsumed by f8a8[1]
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
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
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
    st.f830 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rcx));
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
    memcpy(&xmm1, reinterpret_cast<uint8_t*>(&st) + 0x8dc, 16);  // f8dc subsumed by f8d8
    memcpy(&xmm2, reinterpret_cast<uint8_t*>(&st) + 0x8ec, 16);  // f8ec subsumed by f8e8
    memcpy(&xmm3, &st.f8f8, 16);  // f8fc subsumed by f8f8
    memcpy(&xmm4[0], reinterpret_cast<uint8_t*>(&st) + 0x90c, 8);  // f90c subsumed by f908
    memcpy(&xmm5[0], reinterpret_cast<uint8_t*>(&st) + 0x914, 4);  // f914 subsumed by f918 region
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
    st.f830 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax));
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
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x83c, xmm1, 16);  // f83c subsumed by f838[2]
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x84c, xmm2, 16);  // f84c subsumed by f848 region
    memcpy(&st.f85c, xmm3, 16);
    memcpy(&st.f86c, &xmm4[0], 8);
    memcpy(&st.f874, &xmm5[0], 4);
    eax = 0u;

    // 0x6763fb0..0x6763fc9: basic block (from 0x676306f jg)
    // 0x6763fb0  cmp eax,2
    // 0x6763fb3  jne 0x6763104
    // 0x6763fb9  mov rax,[rbp+0x8D8]
    // 0x6763fc0  mov [rbp+0x838],rax
    // 0x6763fc7  mov al,2
    // 0x6763fc9  jmp 0x67630FE
    // -> if ? != 0x2 goto L_0x6763104
    // -> if ? == 0x2 goto L_0x6763fc9 (then L_0x67630fe)
    // [open] translate statements for this block
    L_0x6763fb0:;
    if (eax != 2u) goto L_0x6763104;
    rax = st.f8d8[0];
    st.f838[0] = reinterpret_cast<uintptr_t>(rax);
    al = 2;
    goto L_0x67630fe;

    // 0x6763fce..0x6764001: basic block (from 0x6763077 jne)
    // 0x6763fce  mov rax,[rbp+0x8E8]
    // 0x6763fd5  mov qword ptr [rbp+0x8E8],0
    // 0x6763fe0  movups xmm0,[rbp+0x8D8]
    // 0x6763fe7  xorps xmm1,xmm1
    // 0x6763fea  movups [rbp+0x8D8],xmm1
    // 0x6763ff1  movups [rbp+0x838],xmm0
    // 0x6763ff8  mov [rbp+0x848],rax
    // 0x6763fff  mov al,1
    // 0x6764001  jmp 0x67630FE
    // -> if jmp goto L_0x67630fe
    // [open] translate statements for this block
    L_0x6763fce:;
    rax = st.f8e8[0];
    st.f8e8[0] = 0;
    memcpy(&xmm0, &st.f8d8, 16);
    xmm1[0] = xmm1[1] = 0;
    memcpy(&st.f8d8, xmm1, 16);
    memcpy(&st.f838, xmm0, 16);
    st.f848 = reinterpret_cast<uintptr_t>(rax);
    al = 1;
    goto L_0x67630fe;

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
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x880));
    sub_67627d0(rcx);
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
    if (reinterpret_cast<uintptr_t>(rax) > 3u) goto L_0x676321f;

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
        switch (reinterpret_cast<uintptr_t>(rax)) {
            case 0: goto L_0x6763219;
            case 1: goto L_0x67631a3;
            case 2: goto L_0x67631b3;
            case 3: goto L_0x67631be;
            default: break;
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
    rcx = st.f808[1];  // f810 subsumed by f808[1]
    if (rcx == 0) goto L_0x6763202;

    // 0x67631d0..0x67631dd: basic block 63
    // 0x67631d0  lock inc dword ptr [rcx+8]
    // 0x67631d4  mov rcx,[rbp+0x810]
    // 0x67631db  jmp short 0x6763204
    // -> if jmp goto L_0x6763204
    // [open] translate statements for this block
    L_0x67631d0:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
        ++(*cnt);
    }
    rcx = st.f808[1];  // f810 subsumed by f808[1]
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
    st.f808[1] = nullptr;  // f810 subsumed by f808[1]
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
    r8 = reinterpret_cast<uintptr_t>(st.f808[0]);
    st.f8a8[0] = reinterpret_cast<void*>(r8);
    st.f8a8[1] = rcx;  // f8b0 subsumed by f8a8[1]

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
    st.f8d0 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rcx));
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
    memcpy(&xmm3, reinterpret_cast<uint8_t*>(&st) + 0x83c, 16);  // f83c subsumed by f838[2]
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x8dc, xmm3, 16);  // f8dc subsumed by f8d8
    memcpy(&xmm3, reinterpret_cast<uint8_t*>(&st) + 0x84c, 16);  // f84c subsumed by f848 region
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x8ec, xmm3, 16);  // f8ec subsumed by f8e8
    memcpy(&xmm3, &st.f85c, 16);
    memcpy(&st.f8f8, xmm3, 16);  // f8fc subsumed by f8f8
    memcpy(&xmm3[0], &st.f86c, 8);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x90c, &xmm3[0], 8);  // f90c subsumed by f908
    memcpy(&xmm3[0], &st.f874, 4);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x914, &xmm3[0], 4);  // f914 subsumed by f918 region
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
    r8 = reinterpret_cast<uintptr_t>(&st.f838[0]);
    st.f8d8[0] = reinterpret_cast<void*>(r8);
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
    memcpy(&xmm3, reinterpret_cast<uint8_t*>(&st) + 0x840, 16);  // f840 subsumed by f838[2]/pad
    st.f848 = 0;
    r8 = reinterpret_cast<uintptr_t>(&st.f838[0]);
    xmm4[0] = xmm4[1] = 0;
    memcpy(&st.f838, xmm4, 16);
    st.f8d8[0] = reinterpret_cast<void*>(r8);
    memcpy(reinterpret_cast<uint8_t*>(&st) + 0x8e0, xmm3, 16);  // f8e0 subsumed by f8d8[2]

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
    r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x6c8));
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
            default: break;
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
    rdx = st.f8a8[1];  // f8b0 subsumed by f8a8[1]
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
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 8);
        ++(*cnt);
    }
    rdx = st.f8a8[1];  // f8b0 subsumed by f8a8[1]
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
    r8 = reinterpret_cast<uintptr_t>(st.f8a8[0]);
    st.f6c8 = reinterpret_cast<void*>(r8);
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
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 0x10);
    st.f6f0 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax));
    memcpy(&xmm0, reinterpret_cast<const void*>(r13), 16);
    memcpy(&st.f6e0, xmm0, 16);
    st.f738 = 0xFFu;
    eax = cl;
    if (eax > 1) goto L_0x6763448;

    // 0x676340a..0x676340e: basic block 87
    // 0x676340a  test eax,eax
    // 0x676340c  jne short 0x676345D
    // -> if ? != 0 goto L_0x676345d
    // -> if ? == 0 goto L_0x676340e
    // [open] translate statements for this block
    L_0x676340a:;
    if (eax != 0) goto L_0x676345d;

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
    memcpy(&xmm0, &st.f8d8, 16);
    memcpy(&xmm1, &st.f8e8, 16);
    memcpy(&xmm2, &st.f8f8, 16);
    memcpy(&xmm3, &st.f908, 16);
    memcpy(&st.f6f8, xmm0, 16);
    memcpy(&st.f708, xmm1, 16);
    memcpy(&st.f718, xmm2, 16);
    memcpy(&st.f728, xmm3, 16);
    goto L_0x676348e;

    // 0x6763448..0x676344d: basic block 89
    // 0x6763448  cmp eax,2
    // 0x676344b  jne short 0x6763494
    // -> if ? != 0x2 goto L_0x6763494
    // -> if ? == 0x2 goto L_0x676344d
    // [open] translate statements for this block
    L_0x6763448:;
    if (eax != 2u) goto L_0x6763494;

    // 0x676344d..0x676345d: basic block 90
    // 0x676344d  mov rax,[rbp+0x8D8]
    // 0x6763454  mov [rbp+0x6F8],rax
    // 0x676345b  jmp short 0x676348E
    // -> if jmp goto L_0x676348e
    // [open] translate statements for this block
    L_0x676344d:;
    rax = st.f8d8[0];
    st.f6f8[0] = rax;
    goto L_0x676348e;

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
    rax = st.f8e8[0];
    st.f8e8[0] = 0;
    memcpy(&xmm0, &st.f8d8, 16);
    xmm1[0] = xmm1[1] = 0;
    memcpy(&st.f8d8, xmm1, 16);
    memcpy(&st.f6f8, xmm0, 16);
    st.f708[0] = rax;

    // 0x676348e..0x6763494: basic block 92
    // 0x676348e  mov [rbp+0x738],cl
    // -> if fallthrough goto L_0x6763494
    // [open] translate statements for this block
    L_0x676348e:;
    st.f738 = static_cast<uint8_t>(cl);

    // 0x6763494..0x67634a4: basic block 93
    // 0x6763494  mov byte ptr [rbp+0x758],0xFF
    // 0x676349b  cmp byte ptr [rbp+0x938],0xFF
    // 0x67634a2  je short 0x67634C9
    // -> if ? == 0xFF goto L_0x67634c9
    // -> if ? != 0xFF goto L_0x67634a4
    // [open] translate statements for this block
    L_0x6763494:;
    st.f758 = 0xFFu;
    if (st.f938 == 0xFF) goto L_0x67634c9;

    // 0x67634a4..0x67634c9: basic block 94
    // 0x67634a4  movaps xmm0,[rbp+0x920]
    // 0x67634ab  movaps [rbp+0x740],xmm0
    // 0x67634b2  movsd xmm0,[rbp+0x930]
    // 0x67634ba  movsd [rbp+0x750],xmm0
    // 0x67634c2  mov byte ptr [rbp+0x758],0
    // -> if fallthrough goto L_0x67634c9
    // [open] translate statements for this block
    L_0x67634a4:;
    memcpy(&xmm0, &st.f920, 16);
    memcpy(&st.f740, xmm0, 16);
    memcpy(&xmm0[0], &st.f930, 8);
    memcpy(&st.f750, &xmm0[0], 8);
    st.f758 = 0u;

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
    memcpy(&xmm0, &st.f93c, 16);
    memcpy(&st.f75c, xmm0, 16);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x880));
    sub_67627d0(rcx);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x28);
    rax = *reinterpret_cast<void**>(rbx);
    st.f170 = rax;
    r14 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x178);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) + 8);
    rcx = reinterpret_cast<void*>(r14);
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(rcx), reinterpret_cast<const native::d3d12::MoveStruct*>(rdx));
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x80);
    st.f1f0 = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x80) = nullptr;
    rax = st.f170;
    st.f330 = rax;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x338));
    rcx = rbx;
    rdx = reinterpret_cast<void*>(r14);
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(rcx), reinterpret_cast<const native::d3d12::MoveStruct*>(rdx));
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x6e0));
    rcx = st.f1f0;
    st.f3b0 = rcx;
    st.f1f0 = nullptr;
    memcpy(&xmm0, &st.f6a0, 16);
    memcpy(&xmm1, &st.f6b0, 16);
    st.f6a8 = 0;
    memcpy(&st.f880, xmm0, 16);
    xmm0[0] = xmm0[1] = 0;
    memcpy(&st.f6b0, xmm0, 16);
    memcpy(&st.f890, xmm1, 16);
    rcx = st.f6c0;
    st.f8a0 = rcx;
    st.fa88 = 0xFFu;
    ecx = st.f6d8;
    if (reinterpret_cast<uintptr_t>(rcx) > 3u) goto L_0x676361b;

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
    {
        // switch table at imageBase()+0xF2BFE44, index rcx (0..3)
        // Targets: 0->L_0x6763615, 1->L_0x67635c3, 2->L_0x67635d3, 3->L_0x67635df
        switch (reinterpret_cast<uintptr_t>(rcx)) {
            case 0: goto L_0x6763615;
            case 1: goto L_0x67635c3;
            case 2: goto L_0x67635d3;
            case 3: goto L_0x67635df;
            default: break;
        }
    }

    // 0x67635c3..0x67635d3: basic block 97
    // 0x67635c3  mov rdx,[rbp+0x6C8]
    // 0x67635ca  mov [rbp+0x8A8],rdx
    // 0x67635d1  jmp short 0x6763615
    // -> if jmp goto L_0x6763615
    // [open] translate statements for this block
    L_0x67635c3:;
    rdx = st.f6c8;
    st.f8a8[0] = rdx;
    goto L_0x6763615;

    // 0x67635d3..0x67635df: basic block 98
    // 0x67635d3  movups xmm0,[r15]
    // 0x67635d7  movups [r12+0x20],xmm0
    // 0x67635dd  jmp short 0x6763615
    // -> if jmp goto L_0x6763615
    // [open] translate statements for this block
    L_0x67635d3:;
    memcpy(&xmm0, reinterpret_cast<const void*>(r15), 16);
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm0, 16);
    goto L_0x6763615;

    // 0x67635df..0x67635f1: basic block 99
    // 0x67635df  movups [r12+0x20],xmm0
    // 0x67635e5  mov rdx,[rbp+0x6D0]
    // 0x67635ec  test rdx,rdx
    // 0x67635ef  je short 0x67635FE
    // -> if ? == 0 goto L_0x67635fe
    // -> if ? != 0 goto L_0x67635f1
    // [open] translate statements for this block
    L_0x67635df:;
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm0, 16);
    rdx = st.f6d0;
    if (rdx == 0) goto L_0x67635fe;

    // 0x67635f1..0x67635fe: basic block 100
    // 0x67635f1  lock inc dword ptr [rdx+8]
    // 0x67635f5  mov rdx,[rbp+0x6D0]
    // 0x67635fc  jmp short 0x6763600
    // -> if jmp goto L_0x6763600
    // [open] translate statements for this block
    L_0x67635f1:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 8);
        ++(*cnt);
    }
    rdx = st.f6d0;
    goto L_0x6763600;

    // 0x67635fe..0x6763600: basic block 101
    // 0x67635fe  xor edx,edx
    // -> if fallthrough goto L_0x6763600
    // [open] translate statements for this block
    L_0x67635fe:;
    edx = 0u;

    // 0x6763600..0x6763615: basic block 102
    // 0x6763600  mov r8,[rbp+0x6C8]
    // 0x6763607  mov [rbp+0x8A8],r8
    // 0x676360e  mov [rbp+0x8B0],rdx
    // -> if fallthrough goto L_0x6763615
    // [open] translate statements for this block
    L_0x6763600:;
    r8 = reinterpret_cast<uintptr_t>(st.f6c8);
    st.f8a8[0] = reinterpret_cast<void*>(r8);
    st.f8a8[1] = rdx;  // f8b0 subsumed by f8a8[1]

    // 0x6763615..0x676361b: basic block 103
    // 0x6763615  mov [rbp+0x8B8],cl
    // -> if fallthrough goto L_0x676361b
    // [open] translate statements for this block
    L_0x6763615:;
    st.fa88 = static_cast<uint8_t>(cl);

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
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    st.f8d0 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rcx));
    memcpy(&xmm0, reinterpret_cast<const void*>(rax), 16);
    memcpy(&st.f8c0, xmm0, 16);
    st.f918 = 0xFFu;
    eax = st.f738;
    ecx = al;
    if (ecx > 1) goto L_0x6763684;

    // 0x6763646..0x676364a: basic block 105
    // 0x6763646  test ecx,ecx
    // 0x6763648  jne short 0x6763699
    // -> if ? != 0 goto L_0x6763699
    // -> if ? == 0 goto L_0x676364a
    // [open] translate statements for this block
    L_0x6763646:;
    if (ecx != 0) goto L_0x6763699;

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
    memcpy(&xmm0, &st.f6f8, 16);
    memcpy(&xmm1, &st.f708, 16);
    memcpy(&xmm2, &st.f718, 16);
    memcpy(&xmm3, &st.f728, 16);
    memcpy(&st.f8d8, xmm0, 16);
    memcpy(&st.f8e8, xmm1, 16);
    memcpy(&st.f8f8, xmm2, 16);
    memcpy(&st.f908, xmm3, 16);
    goto L_0x67636ca;

    // 0x6763684..0x6763689: basic block 107
    // 0x6763684  cmp ecx,2
    // 0x6763687  jne short 0x67636D0
    // -> if ? != 0x2 goto L_0x67636d0
    // -> if ? == 0x2 goto L_0x6763689
    // [open] translate statements for this block
    L_0x6763684:;
    if (ecx != 2u) goto L_0x67636d0;

    // 0x6763689..0x6763699: basic block 108
    // 0x6763689  mov rcx,[rbp+0x6F8]
    // 0x6763690  mov [rbp+0x8D8],rcx
    // 0x6763697  jmp short 0x67636CA
    // -> if jmp goto L_0x67636ca
    // [open] translate statements for this block
    L_0x6763689:;
    rcx = st.f6f8[0];
    st.f8d8[0] = rcx;
    goto L_0x67636ca;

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
    rcx = st.f708[0];
    st.f708[0] = 0;
    memcpy(&xmm0, &st.f6f8, 16);
    xmm1[0] = xmm1[1] = 0;
    memcpy(&st.f6f8, xmm1, 16);
    memcpy(&st.f8d8, xmm0, 16);
    st.f8e8[0] = rcx;

    // 0x67636ca..0x67636d0: basic block 110
    // 0x67636ca  mov [rbp+0x918],al
    // -> if fallthrough goto L_0x67636d0
    // [open] translate statements for this block
    L_0x67636ca:;
    st.f918 = static_cast<uint8_t>(al);

    // 0x67636d0..0x67636e0: basic block 111
    // 0x67636d0  mov byte ptr [rbp+0x938],0xFF
    // 0x67636d7  cmp byte ptr [rbp+0x758],0xFF
    // 0x67636de  je short 0x6763705
    // -> if ? == 0xFF goto L_0x6763705
    // -> if ? != 0xFF goto L_0x67636e0
    // [open] translate statements for this block
    L_0x67636d0:;
    st.f938 = 0xFFu;
    if (st.f758 == 0xFF) goto L_0x6763705;

    // 0x67636e0..0x6763705: basic block 112
    // 0x67636e0  movaps xmm0,[rbp+0x740]
    // 0x67636e7  movaps [rbp+0x920],xmm0
    // 0x67636ee  movsd xmm0,[rbp+0x750]
    // 0x67636f6  movsd [rbp+0x930],xmm0
    // 0x67636fe  mov byte ptr [rbp+0x938],0
    // -> if fallthrough goto L_0x6763705
    // [open] translate statements for this block
    L_0x67636e0:;
    memcpy(&xmm0, &st.f740, 16);
    memcpy(&st.f920, xmm0, 16);
    memcpy(&xmm0[0], &st.f750, 8);
    memcpy(&st.f930, &xmm0[0], 8);
    st.f938 = 0u;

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
    memcpy(&xmm0, &st.f75c, 16);
    memcpy(&st.f93c, xmm0, 16);
    rax = st.f330;
    st.f950 = rax;
    r14 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x958);
    rcx = reinterpret_cast<void*>(r14);
    rdx = rbx;
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(rcx), reinterpret_cast<const native::d3d12::MoveStruct*>(rdx));
    rax = st.f3b0;
    st.f9d0 = rax;
    st.f3b0 = nullptr;
    memcpy(&xmm0, &st.f880, 16);
    memcpy(&xmm1, &st.f890, 16);
    st.f888 = 0;
    memcpy(&st.f540, xmm0, 16);
    xmm0[0] = xmm0[1] = 0;
    memcpy(&st.f890, xmm0, 16);
    memcpy(&st.f550, xmm1, 16);
    rax = st.f8a0;
    st.f560 = rax;
    r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x568));
    st.f578 = 0xFFu;
    eax = st.fa88;
    if (reinterpret_cast<uintptr_t>(rax) > 3u) goto L_0x676380d;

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
    {
        // switch table at imageBase()+0xF2BFE54, index rax (0..3)
        // Targets: 0->L_0x6763807, 1->L_0x67637b7, 2->L_0x67637c7, 3->L_0x67637d3
        switch (reinterpret_cast<uintptr_t>(rax)) {
            case 0: goto L_0x6763807;
            case 1: goto L_0x67637b7;
            case 2: goto L_0x67637c7;
            case 3: goto L_0x67637d3;
            default: break;
        }
    }

    // 0x67637b7..0x67637c7: basic block 115
    // 0x67637b7  mov rcx,[rbp+0x8A8]
    // 0x67637be  mov [rbp+0x568],rcx
    // 0x67637c5  jmp short 0x6763807
    // -> if jmp goto L_0x6763807
    // [open] translate statements for this block
    L_0x67637b7:;
    rcx = st.f8a8[0];
    st.f568 = rcx;
    goto L_0x6763807;

    // 0x67637c7..0x67637d3: basic block 116
    // 0x67637c7  movups xmm0,[r12+0x20]
    // 0x67637cd  movups [r15],xmm0
    // 0x67637d1  jmp short 0x6763807
    // -> if jmp goto L_0x6763807
    // [open] translate statements for this block
    L_0x67637c7:;
    memcpy(&xmm0, reinterpret_cast<const uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, 16);
    memcpy(reinterpret_cast<void*>(r15), xmm0, 16);
    goto L_0x6763807;

    // 0x67637d3..0x67637e3: basic block 117
    // 0x67637d3  movups [r15],xmm0
    // 0x67637d7  mov rcx,[rbp+0x8B0]
    // 0x67637de  test rcx,rcx
    // 0x67637e1  je short 0x67637F0
    // -> if ? == 0 goto L_0x67637f0
    // -> if ? != 0 goto L_0x67637e3
    // [open] translate statements for this block
    L_0x67637d3:;
    memcpy(reinterpret_cast<void*>(r15), xmm0, 16);
    rcx = st.f8a8[1];  // f8b0 subsumed by f8a8[1]
    if (rcx == 0) goto L_0x67637f0;

    // 0x67637e3..0x67637f0: basic block 118
    // 0x67637e3  lock inc dword ptr [rcx+8]
    // 0x67637e7  mov rcx,[rbp+0x8B0]
    // 0x67637ee  jmp short 0x67637F2
    // -> if jmp goto L_0x67637f2
    // [open] translate statements for this block
    L_0x67637e3:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
        ++(*cnt);
    }
    rcx = st.f8a8[1];  // f8b0 subsumed by f8a8[1]
    goto L_0x67637f2;

    // 0x67637f0..0x67637f2: basic block 119
    // 0x67637f0  xor ecx,ecx
    // -> if fallthrough goto L_0x67637f2
    // [open] translate statements for this block
    L_0x67637f0:;
    ecx = 0u;

    // 0x67637f2..0x6763807: basic block (merge target for 115/116/118)
    // 0x67637f2  mov rdx,[rbp+0x8A8]
    // 0x67637f9  mov [rbp+0x568],rdx
    // 0x6763800  mov [rbp+0x570],rcx
    // -> if fallthrough goto L_0x6763807
    // [open] translate statements for this block
    L_0x67637f2:;
    rdx = st.f8a8[0];
    st.f568 = rdx;
    st.f570 = rcx;

    // 0x6763807..0x676380d: basic block (merge target for 114/115/116)
    // 0x6763807  mov [rbp+0x578],al
    // -> if fallthrough goto L_0x676380d
    // [open] translate statements for this block
    L_0x6763807:;
    st.f578 = static_cast<uint8_t>(al);

    // 0x676380d..0x67638c4: basic block (continues after 113's switch)
    // 0x676380d  mov rax,[r13+0x10]
    // 0x6763811  mov [rbp+0x590],rax
    // 0x6763818  movaps xmm0,[r13]
    // 0x676381d  movaps [rbp+0x580],xmm0
    // 0x6763824  mov byte ptr [rbp+0x5D8],0xFF
    // 0x676382b  movzx eax,byte ptr [rbp+0x918]
    // 0x6763832  movzx ecx,al
    // 0x6763835  cmp ecx,1
    // 0x6763838  jg short 0x6763878
    // -> if ? >s 0x1 goto L_0x6763878
    // -> if ? <=s 0x1 goto L_0x676383a
    // [open] translate statements for this block
    L_0x676380d:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 0x10);
    st.f590 = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax));
    memcpy(&xmm0, reinterpret_cast<const void*>(r13), 16);
    memcpy(&st.f580, xmm0, 16);
    st.f5d8 = 0xFFu;
    eax = st.f918;
    ecx = al;
    if (ecx > 1) goto L_0x6763878;

    // 0x676383a..0x676383e: basic block
    // 0x676383a  test ecx,ecx
    // 0x676383c  jne short 0x676388D
    // -> if ? != 0 goto L_0x676388d
    // -> if ? == 0 goto L_0x676383e
    // [open] translate statements for this block
    L_0x676383a:;
    if (ecx != 0) goto L_0x676388d;

    // 0x676383e..0x6763878: basic block
    // 0x676383e  movups xmm0,[rbp+0x8D8]
    // 0x6763845  movups xmm1,[rbp+0x8E8]
    // 0x676384c  movups xmm2,[rbp+0x8F8]
    // 0x6763853  movups xmm3,[rbp+0x908]
    // 0x676385a  movups [rbp+0x598],xmm0
    // 0x6763861  movups [rbp+0x5A8],xmm1
    // 0x6763868  movups [rbp+0x5B8],xmm2
    // 0x676386f  movups [rbp+0x5C8],xmm3
    // 0x6763876  jmp short 0x67638BE
    // -> if jmp goto L_0x67638be
    // [open] translate statements for this block
    L_0x676383e:;
    memcpy(&xmm0, &st.f8d8, 16);
    memcpy(&xmm1, &st.f8e8, 16);
    memcpy(&xmm2, &st.f8f8, 16);
    memcpy(&xmm3, &st.f908, 16);
    memcpy(&st.f598, xmm0, 16);
    memcpy(&st.f5a8, xmm1, 16);
    memcpy(&st.f5b8, xmm2, 16);
    memcpy(&st.f5c8, xmm3, 16);
    goto L_0x67638be;

    // 0x6763878..0x676387d: basic block
    // 0x6763878  cmp ecx,2
    // 0x676387b  jne short 0x67638C4
    // -> if ? != 0x2 goto L_0x67638c4
    // -> if ? == 0x2 goto L_0x676387d
    // [open] translate statements for this block
    L_0x6763878:;
    if (ecx != 2u) goto L_0x67638c4;

    // 0x676387d..0x676388d: basic block
    // 0x676387d  mov rcx,[rbp+0x8D8]
    // 0x6763884  mov [rbp+0x598],rcx
    // 0x676388b  jmp short 0x67638BE
    // -> if jmp goto L_0x67638be
    // [open] translate statements for this block
    L_0x676387d:;
    rcx = st.f8d8[0];
    st.f598[0] = rcx;
    goto L_0x67638be;

    // 0x676388d..0x67638be: basic block
    // 0x676388d  mov rcx,[rbp+0x8E8]
    // 0x6763894  mov qword ptr [rbp+0x8E8],0
    // 0x676389f  movups xmm0,[rbp+0x8D8]
    // 0x67638a6  xorps xmm1,xmm1
    // 0x67638a9  movups [rbp+0x8D8],xmm1
    // 0x67638b0  movups [rbp+0x598],xmm0
    // 0x67638b7  mov [rbp+0x5A8],rcx
    // -> if fallthrough goto L_0x67638be
    // [open] translate statements for this block
    L_0x676388d:;
    rcx = st.f8e8[0];
    st.f8e8[0] = 0;
    memcpy(&xmm0, &st.f8d8, 16);
    xmm1[0] = xmm1[1] = 0;
    memcpy(&st.f8d8, xmm1, 16);
    memcpy(&st.f598, xmm0, 16);
    st.f5a8[0] = rcx;

    // 0x67638be..0x67638c4: basic block
    // 0x67638be  mov [rbp+0x5D8],al
    // -> if fallthrough goto L_0x67638c4
    // [open] translate statements for this block
    L_0x67638be:;
    st.f5d8 = static_cast<uint8_t>(al);

    // 0x67638c4..0x67638d4: basic block
    // 0x67638c4  mov byte ptr [rbp+0x5F8],0xFF
    // 0x67638cb  cmp byte ptr [rbp+0x938],0xFF
    // 0x67638d2  je short 0x67638F9
    // -> if ? == 0xFF goto L_0x67638f9
    // -> if ? != 0xFF goto L_0x67638d4
    // [open] translate statements for this block
    L_0x67638c4:;
    st.f5f8 = 0xFFu;
    if (st.f938 == 0xFF) goto L_0x67638f9;

    // 0x67638d4..0x67638f9: basic block
    // 0x67638d4  movaps xmm0,[rbp+0x920]
    // 0x67638db  movaps [rbp+0x5E0],xmm0
    // 0x67638e2  movsd xmm0,[rbp+0x930]
    // 0x67638ea  movsd [rbp+0x5F0],xmm0
    // 0x67638f2  mov byte ptr [rbp+0x5F8],0
    // -> if fallthrough goto L_0x67638f9
    // [open] translate statements for this block
    L_0x67638d4:;
    memcpy(&xmm0, &st.f920, 16);
    memcpy(&st.f5e0, xmm0, 16);
    memcpy(&xmm0[0], &st.f930, 8);
    memcpy(&st.f5f0, &xmm0[0], 8);
    st.f5f8 = 0u;

    // 0x67638f9..0x6763914: basic block
    // 0x67638f9  movups xmm0,[rbp+0x93C]
    // 0x6763900  movups [rbp+0x5FC],xmm0
    // 0x6763907  mov rax,[rbp+0x950]
    // 0x676390e  mov [rbp+0x610],rax
    // 0x6763915  lea rbx,[rbp+0x618]
    // 0x676391c  mov rcx,rbx
    // 0x676391f  mov rdx,r14
    // 0x6763922  call 0xE869FF0
    // 0x6763927  nop
    // [open] translate statements for this block
    L_0x67638f9:;
    memcpy(&xmm0, &st.f93c, 16);
    memcpy(&st.f5fc, xmm0, 16);
    rax = st.f950;
    st.f610 = rax;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x618));
    rcx = rbx;
    rdx = reinterpret_cast<void*>(r14);
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(rcx), reinterpret_cast<const native::d3d12::MoveStruct*>(rdx));

    // 0x6763928..0x676394d: basic block
    // 0x6763928  lea r13,[rbp+0x580]
    // 0x676392f  mov rax,[rbp+0x9D0]
    // 0x6763936  mov [rbp+0x690],rax
    // 0x676393d  mov qword ptr [rbp+0x9D0],0
    // 0x6763948  lea rcx,[rbp+0x880]
    // 0x676394f  call 0x67627D0
    // [open] translate statements for this block
    L_0x6763928:;
    r13 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x580);
    rax = st.f9d0;
    st.f690 = rax;
    st.f9d0 = nullptr;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x880));
    sub_67627d0(rcx);

    // 0x6763954..0x67639e2: basic block
    // 0x6763954  mov rax,[rdi+0x30]
    // 0x6763958  movups xmm0,[rax]
    // 0x676395b  movaps [rbp+0x170],xmm0
    // 0x6763962  mov ecx,[rax+0x10]
    // 0x6763965  mov [rbp+0x180],ecx
    // 0x676396b  movzx r14d,byte ptr [rax+0x14]
    // 0x6763970  movups xmm6,[rax+0x18]
    // 0x6763974  movups xmm0,[rax+0x47]
    // 0x6763978  movups [rbp+0x34F],xmm0
    // 0x676397f  movups xmm0,[rax+0x38]
    // 0x6763983  movaps [rbp+0x340],xmm0
    // 0x676398a  movups xmm0,[rax+0x28]
    // 0x676398e  movaps [rbp+0x330],xmm0
    // 0x6763995  movaps xmm0,[rbp+0x540]
    // 0x676399c  mov qword ptr [rbp+0x548],0
    // 0x67639a7  movaps [rbp+0x880],xmm0
    // 0x67639ae  movaps xmm0,[rbp+0x550]
    // 0x67639b5  xorps xmm1,xmm1
    // 0x67639b8  movaps [rbp+0x550],xmm1
    // 0x67639bf  movaps [rbp+0x890],xmm0
    // 0x67639c6  mov rax,[rbp+0x560]
    // 0x67639cd  mov [rbp+0x8A0],rax
    // 0x67639d4  mov byte ptr [rbp+0x8B8],0xFF
    // 0x67639db  movzx eax,byte ptr [rbp+0x578]
    // 0x67639e2  cmp rax,3
    // 0x67639e6  ja short 0x6763A53
    // -> if ? >u 0x3 goto L_0x6763a53
    // -> if ? <=u 0x3 goto L_0x67639f8
    // [open] translate statements for this block
    L_0x6763954:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x30);
    memcpy(&xmm0, reinterpret_cast<const void*>(rax), 16);
    memcpy(&st.f170, xmm0, 16);
    ecx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    st.f180 = ecx;
    r14d = *reinterpret_cast<const uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x14);
    memcpy(&xmm6, reinterpret_cast<const uint8_t*>(rax) + 0x18, 16);
    memcpy(&xmm0, reinterpret_cast<const uint8_t*>(rax) + 0x47, 16);
    memcpy(&st.f34f, xmm0, 16);
    memcpy(&xmm0, reinterpret_cast<const uint8_t*>(rax) + 0x38, 16);
    memcpy(&st.f340, xmm0, 16);
    memcpy(&xmm0, reinterpret_cast<const uint8_t*>(rax) + 0x28, 16);
    memcpy(&st.f330, xmm0, 16);
    memcpy(&xmm0, &st.f540, 16);
    st.f548 = 0;
    memcpy(&st.f880, xmm0, 16);
    memcpy(&xmm0, &st.f550, 16);
    xmm1[0] = xmm1[1] = 0;
    memcpy(&st.f550, xmm1, 16);
    memcpy(&st.f890, xmm0, 16);
    rax = st.f560;
    st.f8a0 = rax;
    st.fa88 = 0xFFu;
    eax = st.f578;
    if (reinterpret_cast<uintptr_t>(rax) > 3u) goto L_0x6763a53;

    // 0x67639e8..0x67639f8: basic block
    // 0x67639e8  lea rcx,[0xF2BFE64]
    // 0x67639ef  movsxd rdx,[rcx+rax*4]
    // 0x67639f3  add rdx,rcx
    // 0x67639f6  jmp rdx
    // -> if switch@67639f6 index in [1] goto L_0x67639f8
    // -> if switch@67639f6 index in [2] goto L_0x6763a08
    // -> if switch@67639f6 index in [0] goto L_0x6763a4d
    // -> if switch@67639f6 index in [3] goto L_0x6763a14
    // [open] translate statements for this block
    L_0x67639e8:;
    {
        // switch table at imageBase()+0xF2BFE64, index rax (0..3)
        // Targets: 0->L_0x6763a4d, 1->L_0x67639f8, 2->L_0x6763a08, 3->L_0x6763a14
        switch (reinterpret_cast<uintptr_t>(rax)) {
            case 0: goto L_0x6763a4d;
            case 1: goto L_0x67639f8;
            case 2: goto L_0x6763a08;
            case 3: goto L_0x6763a14;
            default: break;
        }
    }

    // 0x67639f8..0x6763a08: basic block
    // 0x67639f8  mov rcx,[rbp+0x568]
    // 0x67639ff  mov [rbp+0x8A8],rcx
    // 0x6763a06  jmp short 0x6763A4D
    // -> if jmp goto L_0x6763a4d
    // [open] translate statements for this block
    L_0x67639f8:;
    rcx = st.f568;
    st.f8a8[0] = rcx;
    goto L_0x6763a4d;

    // 0x6763a08..0x6763a14: basic block
    // 0x6763a08  movups xmm0,[r15]
    // 0x6763a0c  movups [r12+0x20],xmm0
    // 0x6763a12  jmp short 0x6763A4D
    // -> if jmp goto L_0x6763a4d
    // [open] translate statements for this block
    L_0x6763a08:;
    memcpy(&xmm0, reinterpret_cast<const void*>(r15), 16);
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm0, 16);
    goto L_0x6763a4d;

    // 0x6763a14..0x6763a1d: basic block
    // 0x6763a14  xorps xmm0,xmm0
    // 0x6763a17  movups [r12+0x20],xmm0
    // 0x6763a1d  mov rcx,[rbp+0x570]
    // 0x6763a24  test rcx,rcx
    // 0x6763a27  je short 0x6763A36
    // -> if ? == 0 goto L_0x6763a36
    // -> if ? != 0 goto L_0x6763a29
    // [open] translate statements for this block
    L_0x6763a14:;
    xmm0[0] = xmm0[1] = 0;
    memcpy(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r12)) + 0x20, xmm0, 16);
    rcx = st.f570;
    if (rcx == 0) goto L_0x6763a36;

    // 0x6763a29..0x6763a36: basic block
    // 0x6763a29  lock inc dword ptr [rcx+8]
    // 0x6763a2d  mov rcx,[rbp+0x570]
    // 0x6763a34  jmp short 0x6763A38
    // -> if jmp goto L_0x6763a38
    // [open] translate statements for this block
    L_0x6763a29:;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
        ++(*cnt);
    }
    rcx = st.f570;
    goto L_0x6763a38;

    // 0x6763a36..0x6763a38: basic block
    // 0x6763a36  xor ecx,ecx
    // [open] translate statements for this block
    L_0x6763a36:;
    ecx = 0u;

    // 0x6763a38..0x6763a4d: basic block
    // 0x6763a38  mov rdx,[rbp+0x568]
    // 0x6763a3f  mov [rbp+0x8A8],rdx
    // 0x6763a46  mov [rbp+0x8B0],rcx
    // [open] translate statements for this block
    L_0x6763a38:;
    rdx = st.f568;
    st.f8a8[0] = rdx;
    st.f8a8[1] = rcx;  // f8b0 subsumed by f8a8[1]

    // 0x6763a4d..0x6763a53: basic block
    // 0x6763a4d  mov [rbp+0x8B8],al
    // [open] translate statements for this block
    L_0x6763a4d:;
    st.fa88 = static_cast<uint8_t>(al);

    // 0x6763a53..0x6763ac5: basic block
    // 0x6763a53  mov rax,[r13+0x10]
    // 0x6763a57  mov [rbp+0x8D0],rax
    // 0x6763a5e  movaps xmm0,[r13]
    // 0x6763a63  movaps [rbp+0x8C0],xmm0
    // 0x6763a6a  mov byte ptr [rbp+0x918],0xFF
    // 0x6763a71  movzx eax,byte ptr [rbp+0x5D8]
    // 0x6763a78  movzx ecx,al
    // 0x6763a7b  cmp ecx,1
    // 0x6763a7e  jg short 0x6763AC5
    // 0x6763a80  test ecx,ecx
    // 0x6763a82  mov r15,[rbp+0x7D8]
    // 0x6763a89  jne short 0x6763AE1
    // 0x6763a8b  movups xmm0,[rbp+0x598]
    // 0x6763a92  movups xmm1,[rbp+0x5A8]
    // 0x6763a99  movups xmm2,[rbp+0x5B8]
    // 0x6763aa0  movups xmm3,[rbp+0x5C8]
    // 0x6763aa7  movups [rbp+0x8D8],xmm0
    // 0x6763aae  movups [rbp+0x8E8],xmm1
    // 0x6763ab5  movups [rbp+0x8F8],xmm2
    // 0x6763abc  movups [rbp+0x908],xmm3
    // 0x6763ac3  jmp short 0x6763B0F
    // -> if ? >s 0x1 goto L_0x6763ac5
    // -> if ? <=s 0x1 goto L_0x6763a80
    // [open] translate statements for this block
    L_0x6763a53:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r13)) + 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&st) + 0x8d0) = rax;
    memcpy(&xmm0, reinterpret_cast<const void*>(r13), 16);
    memcpy(&st.f8c0, xmm0, 16);
    st.f918 = 0xFFu;
    eax = st.f5d8;
    ecx = al;
    if (ecx > 1) goto L_0x6763ac5;

    // 0x6763a80..0x6763a8b: basic block
    // 0x6763a80  test ecx,ecx
    // 0x6763a82  mov r15,[rbp+0x7D8]
    // 0x6763a89  jne short 0x6763AE1
    // -> if ? != 0 goto L_0x6763ae1
    // -> if ? == 0 goto L_0x6763a8b
    // [open] translate statements for this block
    L_0x6763a80:;
    if (ecx != 0) goto L_0x6763ae1;
    r15 = st.f7d8;

    // 0x6763a8b..0x6763b0f: basic block
    // 0x6763a8b  movups xmm0,[rbp+0x598]
    // 0x6763a92  movups xmm1,[rbp+0x5A8]
    // 0x6763a99  movups xmm2,[rbp+0x5B8]
    // 0x6763aa0  movups xmm3,[rbp+0x5C8]
    // 0x6763aa7  movups [rbp+0x8D8],xmm0
    // 0x6763aae  movups [rbp+0x8E8],xmm1
    // 0x6763ab5  movups [rbp+0x8F8],xmm2
    // 0x6763abc  movups [rbp+0x908],xmm3
    // 0x6763ac3  jmp short 0x6763B0F
    // -> if jmp goto L_0x6763b0f
    // [open] translate statements for this block
    L_0x6763a8b:;
    memcpy(&xmm0, &st.f598, 16);
    memcpy(&xmm1, &st.f5a8, 16);
    memcpy(&xmm2, &st.f5b8, 16);
    memcpy(&xmm3, &st.f5c8, 16);
    memcpy(&st.f8d8, xmm0, 16);
    memcpy(&st.f8e8, xmm1, 16);
    memcpy(&st.f8f8, xmm2, 16);
    memcpy(&st.f908, xmm3, 16);
    goto L_0x6763b0f;

    // 0x6763ac5..0x6763ad1: basic block
    // 0x6763ac5  cmp ecx,2
    // 0x6763ac8  mov r15,[rbp+0x7D8]
    // 0x6763acf  jne short 0x6763B15
    // -> if ? != 0x2 goto L_0x6763b15
    // -> if ? == 0x2 goto L_0x6763ad1
    // [open] translate statements for this block
    L_0x6763ac5:;
    if (ecx != 2u) goto L_0x6763b15;
    r15 = st.f7d8;

    // 0x6763ad1..0x6763b0f: basic block
    // 0x6763ad1  mov rcx,[rbp+0x598]
    // 0x6763ad8  mov [rbp+0x8D8],rcx
    // 0x6763adf  jmp short 0x6763B0F
    // -> if jmp goto L_0x6763b0f
    // [open] translate statements for this block
    L_0x6763ad1:;
    rcx = st.f598[0];
    st.f8d8[0] = rcx;
    goto L_0x6763b0f;

    // 0x6763ae1..0x6763b0f: basic block
    // 0x6763ae1  mov rcx,[rbp+0x5A8]
    // 0x6763ae8  mov qword ptr [rbp+0x5A8],0
    // 0x6763af3  movups xmm0,[rbp+0x598]
    // 0x6763afa  movups [rbp+0x598],xmm1
    // 0x6763b01  movups [rbp+0x8D8],xmm0
    // 0x6763b08  mov [rbp+0x8E8],rcx
    // -> if fallthrough goto L_0x6763b0f
    // [open] translate statements for this block
    L_0x6763ae1:;
    rcx = st.f5a8[0];
    st.f5a8[0] = 0;
    memcpy(&xmm0, &st.f598, 16);
    memcpy(&xmm1, &st.f5a8, 16);
    memcpy(&st.f598, xmm1, 16);
    memcpy(&st.f8d8, xmm0, 16);
    st.f8e8[0] = rcx;

    // 0x6763b0f..0x6763b15: basic block
    // 0x6763b0f  mov [rbp+0x918],al
    // -> if fallthrough goto L_0x6763b15
    // [open] translate statements for this block
    L_0x6763b0f:;
    st.f918 = static_cast<uint8_t>(al);

    // 0x6763b15..0x6763b4a: basic block
    // 0x6763b15  mov byte ptr [rbp+0x938],0xFF
    // 0x6763b1c  cmp byte ptr [rbp+0x5F8],0xFF
    // 0x6763b23  je short 0x6763B4A
    // 0x6763b25  movaps xmm0,[rbp+0x5E0]
    // 0x6763b2c  movaps [rbp+0x920],xmm0
    // 0x6763b33  movsd xmm0,[rbp+0x5F0]
    // 0x6763b3b  movsd [rbp+0x930],xmm0
    // 0x6763b43  mov byte ptr [rbp+0x938],0
    // -> if ? == 0xFF goto L_0x6763b4a
    // -> if ? != 0xFF goto L_0x6763b25
    // [open] translate statements for this block
    L_0x6763b15:;
    st.f938 = 0xFFu;
    if (st.f5f8 == 0xFF) goto L_0x6763b4a;
    memcpy(&xmm0, &st.f5e0, 16);
    memcpy(&st.f920, xmm0, 16);
    memcpy(&xmm0[0], &st.f5f0, 8);
    memcpy(&st.f930, &xmm0[0], 8);
    st.f938 = 0u;

    // 0x6763b4a..0x6763b76: basic block
    // 0x6763b4a  movups xmm0,[rbp+0x5FC]
    // 0x6763b51  movups [rbp+0x93C],xmm0
    // 0x6763b58  mov rax,[rbp+0x610]
    // 0x6763b5f  mov [rbp+0x950],rax
    // 0x6763b66  lea rcx,[rbp+0x958]
    // 0x6763b6d  mov rdx,rbx
    // 0x6763b70  call 0xE869FF0
    // 0x6763b75  nop
    // -> if fallthrough goto L_0x6763b76
    // [open] translate statements for this block
    L_0x6763b4a:;
    memcpy(&xmm0, &st.f5fc, 16);
    memcpy(&st.f93c, xmm0, 16);
    rax = st.f610;
    st.f950 = rax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x958);
    rdx = rbx;
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(rcx), reinterpret_cast<const native::d3d12::MoveStruct*>(rdx));

    // 0x6763b76..0x6763bf5: basic block
    // 0x6763b76  mov rax,[rbp+0x690]
    // 0x6763b7d  mov [rbp+0x9D0],rax
    // 0x6763b84  mov qword ptr [rbp+0x690],0
    // 0x6763b8f  movaps xmm0,[rbp+0x170]
    // 0x6763b96  movups [rbp+0x9D8],xmm0
    // 0x6763b9d  mov eax,[rbp+0x180]
    // 0x6763ba3  mov [rbp+0x9E8],eax
    // 0x6763ba9  mov [rbp+0x9EC],r14b
    // 0x6763bb0  movaps [rbp+0x9F0],xmm6
    // 0x6763bb7  movaps xmm0,[rbp+0x330]
    // 0x6763bbe  movaps xmm1,[rbp+0x340]
    // 0x6763bc5  movaps [rbp+0xA00],xmm0
    // 0x6763bcc  movaps [rbp+0xA10],xmm1
    // 0x6763bd3  movups xmm0,[rbp+0x34F]
    // 0x6763bda  movups [rbp+0xA1F],xmm0
    // 0x6763be1  lea rbx,[rbp-0x40]
    // 0x6763be5  lea rdx,[rbp+0x880]
    // 0x6763bec  mov rcx,rbx
    // 0x6763bef  call 0x6761590
    // 0x6763bf4  nop
    // -> if fallthrough goto L_0x6763bf5
    // [open] translate statements for this block
    L_0x6763b76:;
    rax = st.f690;
    st.f9d0 = rax;
    st.f690 = nullptr;
    memcpy(&xmm0, &st.f170, 16);
    memcpy(&st.f9d8, xmm0, 16);
    st.f9e8 = st.f180;
    st.f9ec = static_cast<uint8_t>(r14d);
    memcpy(&st.f9f0, xmm6, 16);
    memcpy(&xmm0, &st.f330, 16);
    memcpy(&xmm1, &st.f340, 16);
    memcpy(&st.fa00, xmm0, 16);
    memcpy(&st.fa10, xmm1, 16);
    memcpy(&xmm0, &st.f34f, 16);
    memcpy(&st.fa1f, xmm0, 16);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) - 0x40);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    rcx = rbx;
    sub_6761590(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6763bf5..0x6763c35: basic block
    // 0x6763bf5  lea rcx,[rbp+0x880]
    // 0x6763bfc  call 0x67627D0
    // 0x6763c01  mov rax,[rdi+0x38]
    // 0x6763c05  mov r14d,[rax]
    // 0x6763c08  lea rdx,[rbp+0x118]
    // 0x6763c0f  lea r8,[rbp+0x90]
    // 0x6763c16  lea r9,[rbp+0x60]
    // 0x6763c1a  lea rax,[rbp+0x18]
    // 0x6763c1e  mov [rsp+0x28],rbx
    // 0x6763c23  mov [rsp+0x20],rax
    // 0x6763c28  lea rcx,[rbp+0x880]
    // 0x6763c2f  call 0x6764400
    // 0x6763c34  nop
    // -> if fallthrough goto L_0x6763c35
    // [open] translate statements for this block
    L_0x6763bf5:;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_67627d0(reinterpret_cast<void*>(rcx));
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x38);
    r14d = *reinterpret_cast<uint32_t*>(rax);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x118);
    r8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x90);
    r9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x60);
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x18);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(&st) - 0x40 + 0x28) = reinterpret_cast<uintptr_t>(rbx);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(&st) - 0x40 + 0x20) = reinterpret_cast<uintptr_t>(rax);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_6764400(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x6763c35..0x6763c53: basic block
    // 0x6763c35  mov [rbp+0xA30],r14d
    // 0x6763c3c  lea rbx,[rbp+0x170]
    // 0x6763c43  lea rdx,[rbp+0x880]
    // 0x6763c4a  mov rcx,rbx
    // 0x6763c4d  call 0x6761590
    // 0x6763c52  nop
    // -> if fallthrough goto L_0x6763c53
    // [open] translate statements for this block
    L_0x6763c35:;
    st.fa30 = r14d;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x170);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    rcx = rbx;
    sub_6761590(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6763c53..0x6763c6b: basic block
    // 0x6763c53  mov eax,[rbp+0xA30]
    // 0x6763c59  mov [rbp+0x320],eax
    // 0x6763c5f  lea rcx,[rbp+0x880]
    // 0x6763c66  call 0x67627D0
    // -> if fallthrough goto L_0x6763c6b
    // [open] translate statements for this block
    L_0x6763c53:;
    eax = st.fa30;
    st.f320 = eax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_67627d0(reinterpret_cast<void*>(rcx));

    // 0x6763c6b..0x6763cb0: basic block
    // 0x6763c6b  mov r14d,[r15+0x3B0]
    // 0x6763c72  inc r14d
    // 0x6763c75  mov [r15+0x3B0],r14w
    // 0x6763c7d  lea rdx,[rbp+0x2C8]
    // 0x6763c84  lea r8,[rbp+0x240]
    // 0x6763c8b  lea r9,[rbp+0x210]
    // 0x6763c92  lea rax,[rbp+0x1C8]
    // 0x6763c99  mov [rsp+0x28],rbx
    // 0x6763c9e  mov [rsp+0x20],rax
    // 0x6763ca3  lea rcx,[rbp+0x880]
    // 0x6763caa  call 0x6764400
    // 0x6763caf  nop
    // -> if fallthrough goto L_0x6763cb0
    // [open] translate statements for this block
    L_0x6763c6b:;
    {
        auto* r15_obj = reinterpret_cast<sub_6762900_r15*>(r15);
        r14d = r15_obj->f3b0;
    }
    ++r14d;
    {
        auto* r15_obj = reinterpret_cast<sub_6762900_r15*>(r15);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15_obj) + 0x3b0) = static_cast<uint16_t>(r14d);
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x2c8);
    r8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x240);
    r9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x210);
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x1c8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(&st) - 0x40 + 0x28) = reinterpret_cast<uintptr_t>(rbx);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(&st) - 0x40 + 0x20) = reinterpret_cast<uintptr_t>(rax);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_6764400(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x6763cb0..0x6763cdb: basic block
    // 0x6763cb0  mov eax,[rbp+0x320]
    // 0x6763cb6  mov [rbp+0xA30],eax
    // 0x6763cbc  mov [rbp+0xA38],r14w
    // 0x6763cc4  lea rbx,[rbp+0x330]
    // 0x6763ccb  lea rdx,[rbp+0x880]
    // 0x6763cd2  mov rcx,rbx
    // 0x6763cd5  call 0x6761590
    // 0x6763cda  nop
    // -> if fallthrough goto L_0x6763cdb
    // [open] translate statements for this block
    L_0x6763cb0:;
    eax = st.f320;
    st.fa30 = eax;
    st.fa38 = static_cast<uint16_t>(r14d);
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x330);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    rcx = rbx;
    sub_6761590(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6763cdb..0x6763d01: basic block
    // 0x6763cdb  mov eax,[rbp+0xA30]
    // 0x6763ce1  mov [rbp+0x4E0],eax
    // 0x6763ce7  movzx eax,word ptr [rbp+0xA38]
    // 0x6763cee  mov [rbp+0x4E8],ax
    // 0x6763cf5  lea rcx,[rbp+0x880]
    // 0x6763cfc  call 0x67627D0
    // -> if fallthrough goto L_0x6763d01
    // [open] translate statements for this block
    L_0x6763cdb:;
    eax = st.fa30;
    st.f4e0 = eax;
    st.f4e8 = static_cast<uint16_t>(st.fa38);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_67627d0(reinterpret_cast<void*>(rcx));

    // 0x6763d01..0x6763d42: basic block
    // 0x6763d01  mov rax,[rdi+0x20]
    // 0x6763d05  mov rax,[rax]
    // 0x6763d08  mov di,[rax+0x1CC]
    // 0x6763d0f  lea rdx,[rbp+0x488]
    // 0x6763d16  lea r8,[rbp+0x400]
    // 0x6763d1d  lea r9,[rbp+0x3D0]
    // 0x6763d24  lea rax,[rbp+0x388]
    // 0x6763d2b  mov [rsp+0x28],rbx
    // 0x6763d30  mov [rsp+0x20],rax
    // 0x6763d35  lea rcx,[rbp+0x880]
    // 0x6763d3c  call 0x6764400
    // 0x6763d41  nop
    // -> if fallthrough goto L_0x6763d42
    // [open] translate statements for this block
    L_0x6763d01:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20);
    rax = *reinterpret_cast<void**>(rax);
    *reinterpret_cast<uint16_t*>(&di) = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1cc);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x488);
    r8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x400);
    r9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x3d0);
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x388);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(&st) - 0x40 + 0x28) = reinterpret_cast<uintptr_t>(rbx);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(&st) - 0x40 + 0x20) = reinterpret_cast<uintptr_t>(rax);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_6764400(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x6763d42..0x6763d73: basic block
    // 0x6763d42  mov eax,[rbp+0x4E0]
    // 0x6763d48  mov [rbp+0xA30],eax
    // 0x6763d4e  movzx eax,word ptr [rbp+0x4E8]
    // 0x6763d55  mov [rbp+0xA38],ax
    // 0x6763d5c  mov [rbp+0xA40],di
    // 0x6763d63  lea rdx,[rbp+0x880]
    // 0x6763d6a  mov rcx,rsi
    // 0x6763d6d  call 0x6761590
    // 0x6763d72  nop
    // -> if fallthrough goto L_0x6763d73
    // [open] translate statements for this block
    L_0x6763d42:;
    eax = st.f4e0;
    st.fa30 = eax;
    st.fa38 = static_cast<uint16_t>(st.f4e8);
    st.fa40 = static_cast<uint16_t>(di);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    rcx = rsi;
    sub_6761590(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6763d73..0x6763dae: basic block
    // 0x6763d73  mov eax,[rbp+0xA30]
    // 0x6763d79  mov [rsi+0x1B0],eax
    // 0x6763d7f  movzx eax,word ptr [rbp+0xA38]
    // 0x6763d86  mov [rsi+0x1B8],ax
    // 0x6763d8d  movzx eax,word ptr [rbp+0xA40]
    // 0x6763d94  mov [rsi+0x1C0],ax
    // 0x6763d9b  lea rcx,[rbp+0x880]
    // 0x6763da2  call 0x67627D0
    // -> if fallthrough goto L_0x6763dae
    // [open] translate statements for this block
    L_0x6763d73:;
    eax = st.fa30;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x1b0) = eax;
    eax = static_cast<uint32_t>(st.fa38);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x1b8) = static_cast<uint16_t>(eax);
    eax = static_cast<uint32_t>(st.fa40);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x1c0) = static_cast<uint16_t>(eax);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0x880);
    sub_67627d0(reinterpret_cast<void*>(rcx));

    // 0x6763dae..0x6763e35: basic block
    // 0x6763dae  call 0x67627D0
    // 0x6763dba  call 0x67627D0
    // 0x6763dbf  call 0x67627D0
    // 0x6763dc3  call 0x67627D0
    // 0x6763dcf  call 0x67627D0
    // 0x6763ddb  call 0x67627D0
    // 0x6763de7  call 0x67627D0
    // 0x6763dec  cmp byte ptr [rbp+0x538],1
    // 0x6763df3  jne short 0x6763E35
    // 0x6763df5  mov rcx,[rbp+0x4F8]
    // 0x6763dfc  test rcx,rcx
    // 0x6763dff  je short 0x6763E35
    // 0x6763e01  mov rdx,[rbp+0x508]
    // 0x6763e08  sub rdx,rcx
    // 0x6763e0b  cmp rdx,0x1000
    // 0x6763e12  jb short 0x6763E30
    // 0x6763e14  mov rax,[rcx-8]
    // 0x6763e18  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6763e1c  sub rcx,rax
    // 0x6763e1f  cmp rcx,0x20
    // 0x6763e23  jae 0x6764006
    // 0x6763e29  or rdx,0x27
    // 0x6763e2d  mov rcx,rax
    // -> if u8(*rbp+0x538) == 1 goto L_0x6763df5
    // -> if u8(*rbp+0x538) != 1 goto L_0x6763e35
    // [open] translate statements for this block
    L_0x6763dae:;
    sub_67627d0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x330)));
    sub_67627d0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x170)));
    sub_67627d0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) - 0x40)));
    sub_67627d0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x540)));
    sub_67627d0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x6a0)));
    sub_67627d0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(&st) + 0x7e0)));
    if (st.f538 != 1u) goto L_0x6763e35;
    rcx = st.f4f8;
    if (rcx == nullptr) goto L_0x6763e35;
    rdx = st.f508;
    r10 = reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx);
    if (r10 < 0x1000) goto L_0x6763e30;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    r10 = reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax);
    if (r10 >= 0x20) goto L_0x6764006;
    r10 |= 0x27;
    rcx = rax;

    // 0x6763e30..0x6763e35: basic block
    // 0x6763e30  call 0xE935700
    // -> if fallthrough goto L_0x6763e35
    // [open] translate statements for this block
    L_0x6763e30:;
    sub_e935700(nullptr);

    // 0x6763e35..0x6763e75: basic block
    // 0x6763e35  cmp byte ptr [rbp+0xA88],3
    // 0x6763e3c  jne short 0x6763E75
    // 0x6763e3e  mov rsi,[rbp+0xA80]
    // 0x6763e45  test rsi,rsi
    // 0x6763e48  je short 0x6763E75
    // 0x6763e4a  lock dec dword ptr [rsi+8]
    // 0x6763e4e  jne short 0x6763E75
    // 0x6763e50  mov rax,[rsi]
    // 0x6763e53  mov rax,[rax]
    // 0x6763e56  mov rcx,rsi
    // 0x6763e59  call qword ptr [0xF99FFA0]
    // 0x6763e5f  lock dec dword ptr [rsi+0xC]
    // 0x6763e63  jne short 0x6763E75
    // 0x6763e65  mov rax,[rsi]
    // 0x6763e68  mov rax,[rax+8]
    // 0x6763e6c  mov rcx,rsi
    // 0x6763e6f  call qword ptr [0xF99FFA0]
    // -> if ? != 3 goto L_0x6763e75
    // -> if ? == 3 goto L_0x6763e3e
    // [open] translate statements for this block
    L_0x6763e35:;
    if (st.fa88 != 3u) goto L_0x6763e75;
    rsi = st.fa78[1];
    if (rsi == 0) goto L_0x6763e75;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8);
        if (--(*cnt) != 0) goto L_0x6763e75;
    }
    rax = *reinterpret_cast<void**>(rsi);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rsi;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC);
        if (--(*cnt) != 0) goto L_0x6763e75;
    }
    rax = *reinterpret_cast<void**>(rsi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rsi;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }

    // 0x6763e75..0x6763ef3: basic block
    // 0x6763e75  mov rdi,[rbp+0xA58]
    // 0x6763e7c  test rdi,rdi
    // 0x6763e7f  je short 0x6763EF3
    // 0x6763e81  lea rbx,[rbp+0xA58]
    // 0x6763e88  mov r14,[rbp+0xA60]
    // 0x6763e8f  jmp short 0x6763EA4
    // -> if ? == 0 goto L_0x6763ef3
    // -> if ? != 0 goto L_0x6763ea4
    // [open] translate statements for this block
    L_0x6763e75:;
    rdi = reinterpret_cast<void*>(st.fa58);
    if (rdi == nullptr) goto L_0x6763ef3;
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&st) + 0xa58);
    r14 = reinterpret_cast<uintptr_t>(st.fa60);

    // 0x6763ea4..0x6763ee5: basic block (loop)
    // 0x6763ea4  cmp rdi,r14
    // 0x6763ea7  je short 0x6763EE5
    // 0x6763ea9  cmp byte ptr [rdi+0x18],2
    // 0x6763ead  jne short 0x6763EA0
    // 0x6763eaf  mov rsi,[rdi+8]
    // 0x6763eb3  test rsi,rsi
    // 0x6763eb6  je short 0x6763EA0
    // 0x6763eb8  lock dec dword ptr [rsi+8]
    // 0x6763ebc  jne short 0x6763EA0
    // 0x6763ebe  mov rax,[rsi]
    // 0x6763ec1  mov rax,[rax]
    // 0x6763ec4  mov rcx,rsi
    // 0x6763ec7  call qword ptr [0xF99FFA0]
    // 0x6763ecd  lock dec dword ptr [rsi+0xC]
    // 0x6763ed1  jne short 0x6763EA0
    // 0x6763ed3  mov rax,[rsi]
    // 0x6763ed6  mov rax,[rax+8]
    // 0x6763eda  mov rcx,rsi
    // 0x6763edd  call qword ptr [0xF99FFA0]
    // 0x6763ee3  jmp short 0x6763EA0
    // 0x6763ea0  add rdi,0x28
    // -> if rdi == r14 goto L_0x6763ee5
    // -> if byte(rdi+0x18) != 2 goto L_0x6763ea0
    // -> if rsi == 0 goto L_0x6763ea0
    // -> if dec(rsi+8) != 0 goto L_0x6763ea0
    // -> if dec(rsi+0xC) != 0 goto L_0x6763ea0
    // [open] translate statements for this block
    L_0x6763ea4:;
    while (reinterpret_cast<uintptr_t>(rdi) != r14) {
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) == 2) {
            rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 8);
            if (rsi != nullptr) {
                {
                    auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8);
                    if (--(*cnt) == 0) {
                        rax = *reinterpret_cast<void**>(rsi);
                        rax = *reinterpret_cast<void**>(rax);
                        rcx = rsi;
                        {
                            auto fn = reinterpret_cast<void (*)(void*)>(rax);
                            fn(rcx);
                        }
                        {
                            auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC);
                            if (--(*cnt) == 0) {
                                rax = *reinterpret_cast<void**>(rsi);
                                rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
                                rcx = rsi;
                                {
                                    auto fn = reinterpret_cast<void (*)(void*)>(rax);
                                    fn(rcx);
                                }
                            }
                        }
                    }
                }
            }
        }
        rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x28);
    }

    // 0x6763ee5..0x6763ef3: basic block
    // 0x6763ee5  xorps xmm0,xmm0
    // 0x6763ee8  movups [rbx],xmm0
    // 0x6763eeb  mov qword ptr [rbx+0x10],0
    // -> if fallthrough goto L_0x6763ef3
    // [open] translate statements for this block
    L_0x6763ee5:;
    xmm0[0] = xmm0[1] = 0;
    memcpy(reinterpret_cast<void*>(rbx), xmm0, 16);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x10) = nullptr;

    // 0x6763ef3..0x6763f33: basic block
    // 0x6763ef3  cmp byte ptr [rbp+0x7B8],3
    // 0x6763efa  jne short 0x6763F33
    // 0x6763efc  mov rsi,[rbp+0x7B0]
    // 0x6763f03  test rsi,rsi
    // 0x6763f06  je short 0x6763F33
    // 0x6763f08  lock dec dword ptr [rsi+8]
    // 0x6763f0c  jne short 0x6763F33
    // 0x6763f0e  mov rax,[rsi]
    // 0x6763f11  mov rax,[rax]
    // 0x6763f14  mov rcx,rsi
    // 0x6763f17  call qword ptr [0xF99FFA0]
    // 0x6763f1d  lock dec dword ptr [rsi+0xC]
    // 0x6763f21  jne short 0x6763F33
    // 0x6763f23  mov rax,[rsi]
    // 0x6763f26  mov rax,[rax+8]
    // 0x6763f2a  mov rcx,rsi
    // 0x6763f2d  call qword ptr [0xF99FFA0]
    // -> if ? != 3 goto L_0x6763f33
    // -> if ? == 3 goto L_0x6763efc
    // [open] translate statements for this block
    L_0x6763ef3:;
    if (st.f7b8 != 3u) goto L_0x6763f33;
    rsi = st.f7a8[1];
    if (rsi == nullptr) goto L_0x6763f33;
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8);
        if (--(*cnt) != 0) goto L_0x6763f33;
    }
    rax = *reinterpret_cast<void**>(rsi);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rsi;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }
    {
        auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC);
        if (--(*cnt) != 0) goto L_0x6763f33;
    }
    rax = *reinterpret_cast<void**>(rsi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    rcx = rsi;
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(rcx);
    }

    // 0x6763f33..0x6763f95: basic block
    // 0x6763f33  mov rdi,[rbp+0x788]
    // 0x6763f3a  test rdi,rdi
    // 0x6763f3d  je short 0x6763F95
    // 0x6763f3f  mov rbx,[rbp+0x790]
    // 0x6763f46  jmp short 0x6763F54
    // -> if ? == 0 goto L_0x6763f95
    // -> if ? != 0 goto L_0x6763f54
    // [open] translate statements for this block
    L_0x6763f33:;
    rdi = reinterpret_cast<void*>(st.f788[0]);
    if (rdi == nullptr) goto L_0x6763f95;
    rbx = reinterpret_cast<void*>(st.f788[1]);

    // 0x6763f54..0x6763f95: basic block (loop)
    // 0x6763f54  cmp rdi,rbx
    // 0x6763f57  je short 0x6763F95
    // 0x6763f59  cmp byte ptr [rdi+0x18],2
    // 0x6763f5d  jne short 0x6763F50
    // 0x6763f5f  mov rsi,[rdi+8]
    // 0x6763f63  test rsi,rsi
    // 0x6763f66  je short 0x6763F50
    // 0x6763f68  lock dec dword ptr [rsi+8]
    // 0x6763f6c  jne short 0x6763F50
    // 0x6763f6e  mov rax,[rsi]
    // 0x6763f71  mov rax,[rax]
    // 0x6763f74  mov rcx,rsi
    // 0x6763f77  call qword ptr [0xF99FFA0]
    // 0x6763f7d  lock dec dword ptr [rsi+0xC]
    // 0x6763f81  jne short 0x6763F50
    // 0x6763f83  mov rax,[rsi]
    // 0x6763f86  mov rax,[rax+8]
    // 0x6763f8a  mov rcx,rsi
    // 0x6763f8d  call qword ptr [0xF99FFA0]
    // 0x6763f93  jmp short 0x6763F50
    // 0x6763f50  add rdi,0x28
    // -> if rdi == rbx goto L_0x6763f95
    // -> if byte(rdi+0x18) != 2 goto L_0x6763f50
    // -> if rsi == 0 goto L_0x6763f50
    // -> if dec(rsi+8) != 0 goto L_0x6763f50
    // -> if dec(rsi+0xC) != 0 goto L_0x6763f50
    // [open] translate statements for this block
    L_0x6763f54:;
    while (rdi != rbx) {
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) == 2) {
            rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 8);
            if (rsi != nullptr) {
                {
                    auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8);
                    if (--(*cnt) == 0) {
                        rax = *reinterpret_cast<void**>(rsi);
                        rax = *reinterpret_cast<void**>(rax);
                        rcx = rsi;
                        {
                            auto fn = reinterpret_cast<void (*)(void*)>(rax);
                            fn(rcx);
                        }
                        {
                            auto* cnt = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC);
                            if (--(*cnt) == 0) {
                                rax = *reinterpret_cast<void**>(rsi);
                                rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
                                rcx = rsi;
                                {
                                    auto fn = reinterpret_cast<void (*)(void*)>(rax);
                                    fn(rcx);
                                }
                            }
                        }
                    }
                }
            }
        }
        rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x28);
    }

    // 0x6764006: fail path (from 0x6763e23 jae)
    // 0x6764006  call qword ptr [0xF9A8C78]
    // 0x676400c  int3
    // [open] translate statements for this block
    L_0x6764006:;
    {
        auto fn = reinterpret_cast<void(*)()>(::native::gameData<void*>(0xF9A8C78));
        fn();
    }
    __assume(0);

    // 0x6763f95..0x6763faf: epilogue
    // 0x6763f95  movaps xmm6,[rbp+0xAB0]
    // 0x6763f9c  add rsp,0xB48
    // 0x6763fa3  pop rbx
    // 0x6763fa4  pop rdi
    // 0x6763fa5  pop rsi
    // 0x6763fa6  pop r12
    // 0x6763fa7  pop r13
    // 0x6763fa8  pop r14
    // 0x6763faa  pop r15
    // 0x6763fae  pop rbp
    // 0x6763faf  ret
    // [open] translate statements for this block
    L_0x6763f95:;
    memcpy(xmm6, &st.fab0, 16);
    return;
}

static_assert(offsetof(sub_6762900_rbp, fab0) == 0xab0, "sub_6762900 rbp+0xab0 field");

} // namespace native::helpers
