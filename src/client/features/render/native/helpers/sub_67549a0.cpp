// LIFT 0x67549a0 size 0x28c 1.26.62.01 sub_67549a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67549a0.h"


namespace native::helpers {

LIFT_FN(sub_67549a0, "sub_67549a0", 0x67549a0, sub_67549a0, nullptr);

// Verbatim call instructions from the disassembly of [0x67549a0, 0x6754c2c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6754ace  call qword ptr [0xF99FFA0]
0x6754af4  call qword ptr [0xF99FFA0]
0x6754b3f  call qword ptr [0xF99FFA0]
0x6754b65  call qword ptr [0xF99FFA0]
0x6754bb0  call qword ptr [0xF99FFA0]
0x6754bd6  call qword ptr [0xF99FFA0]
#endif

static_assert(offsetof(sub_67549a0_rcx, f188) == 0x188, "layout assertion: rcx f188 at 0x188");
static_assert(offsetof(sub_67549a0_rdx, ff8) == 0xf8, "layout assertion: rdx ff8 at 0xf8");

uintptr_t sub_67549a0(void* a0, void* a1) {
    auto* dst = reinterpret_cast<sub_67549a0_rcx*>(a0);
    auto* src = reinterpret_cast<sub_67549a0_rdx*>(a1);
    void* rbx = nullptr;
    void* rbx2 = nullptr;
    void* rbx3 = nullptr;

    // 0x67549a0..0x67549d3: basic block 0
    // 0x67549a0  push rsi
    // 0x67549a1  push rdi
    // 0x67549a2  push rbx
    // 0x67549a3  sub rsp,0x20
    // 0x67549a7  mov rdi,rdx
    // 0x67549aa  mov rsi,rcx
    // 0x67549ad  mov rax,[rdx+0x10]
    // 0x67549b1  mov [rcx+0x10],rax
    // 0x67549b5  movups xmm0,[rdx]
    // 0x67549b8  movups [rcx],xmm0
    // 0x67549bb  mov eax,[rdx+0x18]
    // 0x67549be  mov [rcx+0x18],eax
    // 0x67549c1  movzx eax,word ptr [rdx+0x1C]
    // 0x67549c5  mov [rcx+0x1C],ax
    // 0x67549c9  mov byte ptr [rcx+0x48],0
    // 0x67549cd  cmp byte ptr [rdx+0x48],1
    // 0x67549d1  jne short 0x6754A0C
    // -> if *u8(a1+0x48) != 0x1 goto L_0x6754a0c
    // -> if *u8(a1+0x48) == 0x1 goto L_0x67549d3
    dst->f10 = src->f10;
    dst->f0[0] = src->f0[0];
    dst->f0[1] = src->f0[1];
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f48 = 0;
    if (src->f48 != 1) goto L_0x6754a0c;
    L_0x67549d3:;

    // 0x67549d3..0x6754a0c: basic block 1
    // 0x67549d3  xorps xmm0,xmm0
    // 0x67549d6  movups [rsi+0x30],xmm0
    // 0x67549da  movups [rsi+0x20],xmm0
    // 0x67549de  movups xmm0,[rdi+0x20]
    // 0x67549e2  movups xmm1,[rdi+0x30]
    // 0x67549e6  movups [rsi+0x30],xmm1
    // 0x67549ea  movups [rsi+0x20],xmm0
    // 0x67549ee  mov qword ptr [rdi+0x30],0
    // 0x67549f6  mov qword ptr [rdi+0x38],0xF
    // 0x67549fe  mov byte ptr [rdi+0x20],0
    // 0x6754a02  mov eax,[rdi+0x40]
    // 0x6754a05  mov [rsi+0x40],eax
    // 0x6754a08  mov byte ptr [rsi+0x48],1
    // -> if fallthrough goto L_0x6754a0c
    dst->f30[0] = 0;
    dst->f30[1] = 0;
    dst->f20[0] = 0;
    dst->f20[1] = 0;
    dst->f30[1] = src->f30[1];
    dst->f30[0] = src->f30[0];
    dst->f20[1] = src->f20[1];
    dst->f20[0] = src->f20[0];
    src->f30[0] = 0;
    src->f30[1] = 0xF;
    src->f20[0] = 0;
    dst->f40 = src->f40;
    dst->f48 = 1;
    goto L_0x6754a0c;
    L_0x6754a0c:;

    // 0x6754a0c..0x6754aab: basic block 2
    // 0x6754a0c  mov rax,[rdi+0x60]
    // 0x6754a10  mov [rsi+0x60],rax
    // 0x6754a14  movups xmm0,[rdi+0x50]
    // 0x6754a18  movups [rsi+0x50],xmm0
    // 0x6754a1c  xorps xmm0,xmm0
    // 0x6754a1f  movups [rsi+0x78],xmm0
    // 0x6754a23  movups [rsi+0x68],xmm0
    // 0x6754a27  movups xmm0,[rdi+0x68]
    // 0x6754a2b  movups xmm1,[rdi+0x78]
    // 0x6754a2f  movups [rsi+0x78],xmm1
    // 0x6754a33  movups [rsi+0x68],xmm0
    // 0x6754a37  mov qword ptr [rdi+0x78],0
    // 0x6754a3f  mov qword ptr [rdi+0x80],0xF
    // 0x6754a4a  mov byte ptr [rdi+0x68],0
    // 0x6754a4e  mov rax,[rdi+0x88]
    // 0x6754a55  mov rcx,[rdi+0x8E]
    // 0x6754a5c  mov [rsi+0x88],rax
    // 0x6754a63  mov [rsi+0x8E],rcx
    // 0x6754a6a  mov rax,[rdi+0xB8]
    // 0x6754a71  mov [rsi+0xB8],rax
    // 0x6754a78  movups xmm0,[rdi+0x98]
    // 0x6754a7f  movups xmm1,[rdi+0xA8]
    // 0x6754a86  movups [rsi+0x98],xmm0
    // 0x6754a8d  movups [rsi+0xA8],xmm1
    // 0x6754a94  mov qword ptr [rsi+0xF8],0
    // 0x6754a9f  mov rcx,[rdi+0xF8]
    // 0x6754aa6  test rcx,rcx
    // 0x6754aa9  je short 0x6754B05
    // -> if *(a1+0xF8) == 0 goto L_0x6754b05
    // -> if *(a1+0xF8) != 0 goto L_0x6754aab
    dst->f60 = src->f60;
    dst->f50[0] = src->f50[0];
    dst->f50[1] = src->f50[1];
    dst->f78[0] = 0;
    dst->f78[1] = 0;
    dst->f68[0] = 0;
    dst->f68[1] = 0;
    dst->f78[1] = src->f78[1];
    dst->f78[0] = src->f78[0];
    dst->f68[1] = src->f68[1];
    dst->f68[0] = src->f68[0];
    src->f78[0] = 0;
    src->f78[1] = 0xF;
    src->f68[0] = 0;
    // f88 at 0x88 and f8e at 0x8E: 16-byte copy covers both overlapping accesses
    std::memcpy(reinterpret_cast<uint8_t*>(dst) + 0x88, reinterpret_cast<uint8_t*>(src) + 0x88, 16);
    dst->fb8 = src->fb8;
    dst->f98[0] = src->f98[0];
    dst->f98[1] = src->f98[1];
    dst->fa8[0] = src->fa8[0];
    dst->fa8[1] = src->fa8[1];
    dst->ff8 = nullptr;
    void* tmp_f8 = src->ff8;
    if (tmp_f8 == nullptr) goto L_0x6754b05;
    L_0x6754aab:;

    // 0x6754aab..0x6754ab7: basic block 3
    // 0x6754aab  lea rbx,[rdi+0xC0]
    // 0x6754ab2  cmp rcx,rbx
    // 0x6754ab5  je short 0x6754AC0
    // -> if *(a1+0xF8) == a1+0xC0 goto L_0x6754ac0
    // -> if *(a1+0xF8) != a1+0xC0 goto L_0x6754ab7
    rbx = reinterpret_cast<uint8_t*>(src) + 0xC0;
    if (tmp_f8 == rbx) goto L_0x6754ac0;
    L_0x6754ab7:;

    // 0x6754ab7..0x6754ac0: basic block 4
    // 0x6754ab7  mov [rsi+0xF8],rcx
    // 0x6754abe  jmp short 0x6754AFA
    // -> if jmp goto L_0x6754afa
    dst->ff8 = tmp_f8;
    goto L_0x6754afa;

    // 0x6754ac0..0x6754ae7: basic block 5
    // 0x6754ac0  lea rdx,[rsi+0xC0]
    // 0x6754ac7  mov rax,[rcx]
    // 0x6754aca  mov rax,[rax+8]
    // 0x6754ace  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // 0x6754ad4  mov [rsi+0xF8],rax
    // 0x6754adb  mov rcx,[rdi+0xF8]
    // 0x6754ae2  test rcx,rcx
    // 0x6754ae5  je short 0x6754B05
    // -> if *(a1+0xF8) == 0 goto L_0x6754b05
    // -> if *(a1+0xF8) != 0 goto L_0x6754ae7
    {
        L_0x6754ac0:;
        void* vtable = *reinterpret_cast<void**>(tmp_f8);
        auto* vt = reinterpret_cast<sub_67549a0_rax*>(vtable);
        void* func = vt->f8;
        using Fn = void*(*)(void*, void*);
        void* rdx_arg = reinterpret_cast<uint8_t*>(dst) + 0xC0;
        uintptr_t ret = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(func)(tmp_f8, rdx_arg));
        dst->ff8 = reinterpret_cast<void*>(ret);
        tmp_f8 = dst->ff8;
        if (tmp_f8 == nullptr) goto L_0x6754b05;
        L_0x6754ae7:;
    }

    // 0x6754ae7..0x6754afa: basic block 6
    // 0x6754ae7  cmp rcx,rbx
    // 0x6754aea  setne dl
    // 0x6754aed  mov rax,[rcx]
    // 0x6754af0  mov rax,[rax+0x20]
    // 0x6754af4  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x6754afa
    {
        uint8_t dl = (tmp_f8 != rbx) ? 1 : 0;
        void* vtable = *reinterpret_cast<void**>(tmp_f8);
        auto* vt = reinterpret_cast<sub_67549a0_rax*>(vtable);
        void* func = vt->f20;
        using Fn = void*(*)(void*, void*);
        reinterpret_cast<Fn>(func)(tmp_f8, reinterpret_cast<void*>(static_cast<uintptr_t>(dl)));
    }
    goto L_0x6754afa;

    // 0x6754afa..0x6754b05: basic block 7
    // 0x6754afa  mov qword ptr [rdi+0xF8],0
    // -> if fallthrough goto L_0x6754b05
    L_0x6754afa:;
    src->ff8 = nullptr;
    L_0x6754b05:;

    // 0x6754b05..0x6754b1c: basic block 8
    // 0x6754b05  mov qword ptr [rsi+0x138],0
    // 0x6754b10  mov rcx,[rdi+0x138]
    // 0x6754b17  test rcx,rcx
    // 0x6754b1a  je short 0x6754B76
    // -> if *(a1+0x138) == 0 goto L_0x6754b76
    // -> if *(a1+0x138) != 0 goto L_0x6754b1c
    dst->f138 = nullptr;
    void* tmp_f138 = src->f138;
    if (tmp_f138 == nullptr) goto L_0x6754b76;
    L_0x6754b1c:;

    // 0x6754b1c..0x6754b28: basic block 9
    // 0x6754b1c  lea rbx,[rdi+0x100]
    // 0x6754b23  cmp rcx,rbx
    // 0x6754b26  je short 0x6754B31
    // -> if *(a1+0x138) == a1+0x100 goto L_0x6754b31
    // -> if *(a1+0x138) != a1+0x100 goto L_0x6754b28
    rbx2 = reinterpret_cast<uint8_t*>(src) + 0x100;
    if (tmp_f138 == rbx2) goto L_0x6754b31;
    L_0x6754b28:;

    // 0x6754b28..0x6754b31: basic block 10
    // 0x6754b28  mov [rsi+0x138],rcx
    // 0x6754b2f  jmp short 0x6754B6B
    // -> if jmp goto L_0x6754b6b
    dst->f138 = tmp_f138;
    goto L_0x6754b6b;

    // 0x6754b31..0x6754b58: basic block 11
    // 0x6754b31  lea rdx,[rsi+0x100]
    // 0x6754b38  mov rax,[rcx]
    // 0x6754b3b  mov rax,[rax+8]
    // 0x6754b3f  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // 0x6754b45  mov [rsi+0x138],rax
    // 0x6754b4c  mov rcx,[rdi+0x138]
    // 0x6754b53  test rcx,rcx
    // 0x6754b56  je short 0x6754B76
    // -> if *(a1+0x138) == 0 goto L_0x6754b76
    // -> if *(a1+0x138) != 0 goto L_0x6754b58
    {
        L_0x6754b31:;
        void* vtable = *reinterpret_cast<void**>(tmp_f138);
        auto* vt = reinterpret_cast<sub_67549a0_rax*>(vtable);
        void* func = vt->f8;
        using Fn = void*(*)(void*, void*);
        void* rdx_arg = reinterpret_cast<uint8_t*>(dst) + 0x100;
        uintptr_t ret = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(func)(tmp_f138, rdx_arg));
        dst->f138 = reinterpret_cast<void*>(ret);
        tmp_f138 = src->f138;
        if (tmp_f138 == nullptr) goto L_0x6754b76;
        L_0x6754b58:;
    }

    // 0x6754b58..0x6754b6b: basic block 12
    // 0x6754b58  cmp rcx,rbx
    // 0x6754b5b  setne dl
    // 0x6754b5e  mov rax,[rcx]
    // 0x6754b61  mov rax,[rax+0x20]
    // 0x6754b65  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x6754b6b
    {
        uint8_t dl = (tmp_f138 != rbx2) ? 1 : 0;
        void* vtable = *reinterpret_cast<void**>(tmp_f138);
        auto* vt = reinterpret_cast<sub_67549a0_rax*>(vtable);
        void* func = vt->f20;
        using Fn = void*(*)(void*, void*);
        reinterpret_cast<Fn>(func)(tmp_f138, reinterpret_cast<void*>(static_cast<uintptr_t>(dl)));
    }
    goto L_0x6754b6b;

    // 0x6754b6b..0x6754b76: basic block 13
    // 0x6754b6b  mov qword ptr [rdi+0x138],0
    // -> if fallthrough goto L_0x6754b76
    L_0x6754b6b:;
    src->f138 = nullptr;
    L_0x6754b76:;

    // 0x6754b76..0x6754b8d: basic block 14
    // 0x6754b76  mov qword ptr [rsi+0x178],0
    // 0x6754b81  mov rcx,[rdi+0x178]
    // 0x6754b88  test rcx,rcx
    // 0x6754b8b  je short 0x6754BE7
    // -> if *(a1+0x178) == 0 goto L_0x6754be7
    // -> if *(a1+0x178) != 0 goto L_0x6754b8d
    dst->f178 = nullptr;
    void* tmp_f178 = src->f178;
    if (tmp_f178 == nullptr) goto L_0x6754be7;
    L_0x6754b8d:;

    // 0x6754b8d..0x6754b99: basic block 15
    // 0x6754b8d  lea rbx,[rdi+0x140]
    // 0x6754b94  cmp rcx,rbx
    // 0x6754b97  je short 0x6754BA2
    // -> if *(a1+0x178) == a1+0x140 goto L_0x6754ba2
    // -> if *(a1+0x178) != a1+0x140 goto L_0x6754b99
    rbx3 = reinterpret_cast<uint8_t*>(src) + 0x140;
    if (tmp_f178 == rbx3) goto L_0x6754ba2;
    L_0x6754b99:;

    // 0x6754b99..0x6754ba2: basic block 16
    // 0x6754b99  mov [rsi+0x178],rcx
    // 0x6754ba0  jmp short 0x6754BDC
    // -> if jmp goto L_0x6754bdc
    dst->f178 = tmp_f178;
    goto L_0x6754bdc;

    // 0x6754ba2..0x6754bc9: basic block 17
    // 0x6754ba2  lea rdx,[rsi+0x140]
    // 0x6754ba9  mov rax,[rcx]
    // 0x6754bac  mov rax,[rax+8]
    // 0x6754bb0  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // 0x6754bb6  mov [rsi+0x178],rax
    // 0x6754bbd  mov rcx,[rdi+0x178]
    // 0x6754bc4  test rcx,rcx
    // 0x6754bc7  je short 0x6754BE7
    // -> if *(a1+0x178) == 0 goto L_0x6754be7
    // -> if *(a1+0x178) != 0 goto L_0x6754bc9
    {
        L_0x6754ba2:;
        void* vtable = *reinterpret_cast<void**>(tmp_f178);
        auto* vt = reinterpret_cast<sub_67549a0_rax*>(vtable);
        void* func = vt->f8;
        using Fn = void*(*)(void*, void*);
        void* rdx_arg = reinterpret_cast<uint8_t*>(dst) + 0x140;
        uintptr_t ret = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(func)(tmp_f178, rdx_arg));
        dst->f178 = reinterpret_cast<void*>(ret);
        tmp_f178 = src->f178;
        if (tmp_f178 == nullptr) goto L_0x6754be7;
        L_0x6754bc9:;
    }

    // 0x6754bc9..0x6754bdc: basic block 18
    // 0x6754bc9  cmp rcx,rbx
    // 0x6754bcc  setne dl
    // 0x6754bcf  mov rax,[rcx]
    // 0x6754bd2  mov rax,[rax+0x20]
    // 0x6754bd6  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    // -> if fallthrough goto L_0x6754bdc
    {
        uint8_t dl = (tmp_f178 != rbx3) ? 1 : 0;
        void* vtable = *reinterpret_cast<void**>(tmp_f178);
        auto* vt = reinterpret_cast<sub_67549a0_rax*>(vtable);
        void* func = vt->f20;
        using Fn = void*(*)(void*, void*);
        reinterpret_cast<Fn>(func)(tmp_f178, reinterpret_cast<void*>(static_cast<uintptr_t>(dl)));
    }
    goto L_0x6754bdc;

    // 0x6754bdc..0x6754be7: basic block 19
    // 0x6754bdc  mov qword ptr [rdi+0x178],0
    // -> if fallthrough goto L_0x6754be7
    L_0x6754bdc:;
    src->f178 = nullptr;
    L_0x6754be7:;

    // 0x6754be7..0x6754c2c: basic block 20
    // 0x6754be7  movzx eax,byte ptr [rdi+0x180]
    // 0x6754bee  mov [rsi+0x180],al
    // 0x6754bf4  xorps xmm0,xmm0
    // 0x6754bf7  movups [rsi+0x188],xmm0
    // 0x6754bfe  mov rax,[rdi+0x188]
    // 0x6754c05  mov [rsi+0x188],rax
    // 0x6754c0c  mov rax,[rdi+0x190]
    // 0x6754c13  mov [rsi+0x190],rax
    // 0x6754c1a  movups [rdi+0x188],xmm0
    // 0x6754c21  mov rax,rsi
    // 0x6754c24  add rsp,0x20
    // 0x6754c28  pop rbx
    // 0x6754c29  pop rdi
    // 0x6754c2a  pop rsi
    // 0x6754c2b  ret
    // -> (fall-through / ret / end)
    dst->f180 = src->f180;
    dst->f188[0] = 0;
    dst->f188[1] = 0;
    dst->f188[0] = src->f188[0];
    dst->f188[1] = src->f188[1];
    src->f188[0] = nullptr;
    src->f188[1] = nullptr;
    return reinterpret_cast<uintptr_t>(dst);
}

} // namespace native::helpers
