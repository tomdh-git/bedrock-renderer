// LIFT 0x67555e0 size 0x238 1.26.62.01 sub_67555e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67555e0.h"


namespace native::helpers {

LIFT_FN(sub_67555e0, "sub_67555e0", 0x67555e0, sub_67555e0, nullptr);

// Verbatim call instructions from the disassembly of [0x67555e0, 0x6755818) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6755657  call qword ptr [0xF99FFA0]
0x6755677  call qword ptr [0xF99FFA0]
0x67556b9  call qword ptr [0xF99FFA0]
0x67556df  call qword ptr [0xF99FFA0]
0x67557d6  call qword ptr [0xF99FFA0]
0x67557fc  call qword ptr [0xF99FFA0]
#endif

// All six indirect calls dispatch through the vtable of the object held at
// src+0x68 / src+0xA8 / src+0x158. The listing loads RCX = the object itself, then
// RAX = [RCX] (vtable), then the slot, and calls with RCX = object and RDX = the
// destination sub-object (slot +0x8) or the "not embedded" flag (slot +0x20).
using fn_clone   = void* (*)(void* object, void* destination);
using fn_release = void  (*)(void* object, bool notEmbedded);

// Ranges: every instruction of [0x67555e0, 0x6755818) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_67555e0_rcx* sub_67555e0(sub_67555e0_rcx* self, sub_67555e0_rdx* src) {
    void* base30 = nullptr;
    void* base70 = nullptr;
    void* base120 = nullptr;
    // 0x67555e0..0x67555f7: basic block 0
    // 0x67555e0  push rsi
    // 0x67555e1  push rdi
    // 0x67555e2  push rbx
    // 0x67555e3  sub rsp,0x20
    // 0x67555e7  mov rdi,rdx
    // 0x67555ea  mov rsi,rcx
    // 0x67555ed  mov byte ptr [rcx+0x28],0
    // 0x67555f1  cmp byte ptr [rdx+0x28],1
    // 0x67555f5  jne short 0x675562C
    // -> if *u8(a1+0x28) != 0x1 goto L_0x675562c
    // -> if *u8(a1+0x28) == 0x1 goto L_0x67555f7
    // 0x67555e0..0x67555f5
    self->f28 = 0;
    if (src->f28 == 1) {
        // 0x67555f7..0x675562c: basic block 1
        // 0x67555f7  xorps xmm0,xmm0
        // 0x67555fa  movups [rsi+0x10],xmm0
        // 0x67555fe  movups [rsi],xmm0
        // 0x6755601  movups xmm0,[rdi]
        // 0x6755604  movups xmm1,[rdi+0x10]
        // 0x6755608  movups [rsi+0x10],xmm1
        // 0x675560c  movups [rsi],xmm0
        // 0x675560f  mov qword ptr [rdi+0x10],0
        // 0x6755617  mov qword ptr [rdi+0x18],0xF
        // 0x675561f  mov byte ptr [rdi],0
        // 0x6755622  mov eax,[rdi+0x20]
        // 0x6755625  mov [rsi+0x20],eax
        // 0x6755628  mov byte ptr [rsi+0x28],1
        // 0x67555f7..0x6755628
        std::uint64_t zero16[2] = {0, 0};
        std::memcpy(self->f10, zero16, 0x10);
        std::memcpy(self->f0, zero16, 0x10);
        std::uint64_t srcData[2];
        std::memcpy(srcData, src->f0, 0x10);
        std::uint64_t srcMid[2];
        std::memcpy(srcMid, src->f10, 0x10);
        std::memcpy(self->f10, srcMid, 0x10);
        std::memcpy(self->f0, srcData, 0x10);
        src->f10[0] = 0;
        src->f10[1] = 0xF;
        *reinterpret_cast<std::uint8_t*>(src->f0) = 0;
        self->f20 = src->f20;
        self->f28 = 1;
    }

    // 0x675562c..0x675563d: basic block 2
    // 0x675562c  mov qword ptr [rsi+0x68],0
    // 0x6755634  mov rcx,[rdi+0x68]
    // 0x6755638  test rcx,rcx
    // 0x675563b  je short 0x6755685
    // -> if *(a1+0x68) == 0 goto L_0x6755685
    // -> if *(a1+0x68) != 0 goto L_0x675563d
    // 0x675562c..0x675563b
    self->f68 = 0;
    void* p68 = src->f68;
    if (p68 == nullptr) goto L_0x6755685;

    // 0x675563d..0x6755646: basic block 3
    // 0x675563d  lea rbx,[rdi+0x30]
    // 0x6755641  cmp rcx,rbx
    // 0x6755644  je short 0x675564C
    // -> if *(a1+0x68) == a1+0x30 goto L_0x675564c
    // -> if *(a1+0x68) != a1+0x30 goto L_0x6755646
    // 0x675563d..0x6755644
    base30 = reinterpret_cast<void*>(reinterpret_cast<char*>(src) + 0x30);
    if (p68 != base30) {
        // 0x6755646..0x675564c: basic block 4
        // 0x6755646  mov [rsi+0x68],rcx
        // 0x675564a  jmp short 0x675567D
        // 0x6755646..0x675564a
        self->f68 = reinterpret_cast<std::uint64_t>(p68);
        goto L_0x675567d;
    }

    // 0x675564c..0x675566a: basic block 5
    // 0x675564c  lea rdx,[rsi+0x30]
    // 0x6755650  mov rax,[rcx]
    // 0x6755653  mov rax,[rax+8]
    // 0x6755657  call qword ptr [0xF99FFA0]
    // 0x675565d  mov [rsi+0x68],rax
    // 0x6755661  mov rcx,[rdi+0x68]
    // 0x6755665  test rcx,rcx
    // 0x6755668  je short 0x6755685
    // -> if *(a1+0x68) == 0 goto L_0x6755685
    // -> if *(a1+0x68) != 0 goto L_0x675566a
    // 0x675564c..0x6755668
    {
        void* dest30 = reinterpret_cast<void*>(reinterpret_cast<char*>(self) + 0x30);
        void* object = p68;
        void** vt = *reinterpret_cast<void***>(object);
        void* r = reinterpret_cast<fn_clone>(vt[1])(object, dest30);
        self->f68 = reinterpret_cast<std::uint64_t>(r);
        p68 = src->f68;
    }
    if (p68 == nullptr) goto L_0x6755685;

    // 0x675566a..0x675567d: basic block 6
    // 0x675566a  cmp rcx,rbx
    // 0x675566d  setne dl
    // 0x6755670  mov rax,[rcx]
    // 0x6755673  mov rax,[rax+0x20]
    // 0x6755677  call qword ptr [0xF99FFA0]
    // 0x675566a..0x6755677
    {
        bool notEmbedded = (p68 != base30);
        void* object = p68;
        void** vt = *reinterpret_cast<void***>(object);
        reinterpret_cast<fn_release>(vt[4])(object, notEmbedded);
    }

    // 0x675567d..0x6755685: basic block 7
    // 0x675567d  mov qword ptr [rdi+0x68],0
    // 0x675567d
    L_0x675567d:
    src->f68 = nullptr;

    // 0x6755685..0x675569c: basic block 8
    // 0x6755685  mov qword ptr [rsi+0xA8],0
    // 0x6755690  mov rcx,[rdi+0xA8]
    // 0x6755697  test rcx,rcx
    // 0x675569a  je short 0x67556F0
    // -> if *(a1+0xA8) == 0 goto L_0x67556f0
    // -> if *(a1+0xA8) != 0 goto L_0x675569c
    // 0x6755685..0x675569a
    L_0x6755685:
    self->fa8 = 0;
    void* pa8 = src->fa8;
    if (pa8 == nullptr) goto L_0x67556f0;

    // 0x675569c..0x67556a5: basic block 9
    // 0x675569c  lea rbx,[rdi+0x70]
    // 0x67556a0  cmp rcx,rbx
    // 0x67556a3  je short 0x67556AE
    // -> if *(a1+0xA8) == a1+0x70 goto L_0x67556ae
    // -> if *(a1+0xA8) != a1+0x70 goto L_0x67556a5
    // 0x675569c..0x67556a3
    base70 = reinterpret_cast<void*>(reinterpret_cast<char*>(src) + 0x70);
    if (pa8 != base70) {
        // 0x67556a5..0x67556ae: basic block 10
        // 0x67556a5  mov [rsi+0xA8],rcx
        // 0x67556ac  jmp short 0x67556E5
        // 0x67556a5..0x67556ac
        self->fa8 = reinterpret_cast<std::uint64_t>(pa8);
        goto L_0x67556e5;
    }

    // 0x67556ae..0x67556d2: basic block 11
    // 0x67556ae  lea rdx,[rsi+0x70]
    // 0x67556b2  mov rax,[rcx]
    // 0x67556b5  mov rax,[rax+8]
    // 0x67556b9  call qword ptr [0xF99FFA0]
    // 0x67556bf  mov [rsi+0xA8],rax
    // 0x67556c6  mov rcx,[rdi+0xA8]
    // 0x67556cd  test rcx,rcx
    // 0x67556d0  je short 0x67556F0
    // -> if *(a1+0xA8) == 0 goto L_0x67556f0
    // -> if *(a1+0xA8) != 0 goto L_0x67556d2
    // 0x67556ae..0x67556d0
    {
        void* dest70 = reinterpret_cast<void*>(reinterpret_cast<char*>(self) + 0x70);
        void* object = pa8;
        void** vt = *reinterpret_cast<void***>(object);
        void* r = reinterpret_cast<fn_clone>(vt[1])(object, dest70);
        self->fa8 = reinterpret_cast<std::uint64_t>(r);
        pa8 = src->fa8;
    }
    if (pa8 == nullptr) goto L_0x67556f0;

    // 0x67556d2..0x67556e5: basic block 12
    // 0x67556d2  cmp rcx,rbx
    // 0x67556d5  setne dl
    // 0x67556d8  mov rax,[rcx]
    // 0x67556db  mov rax,[rax+0x20]
    // 0x67556df  call qword ptr [0xF99FFA0]
    // 0x67556d2..0x67556df
    {
        bool notEmbedded = (pa8 != base70);
        void* object = pa8;
        void** vt = *reinterpret_cast<void***>(object);
        reinterpret_cast<fn_release>(vt[4])(object, notEmbedded);
    }

    // 0x67556e5..0x67556f0: basic block 13
    // 0x67556e5  mov qword ptr [rdi+0xA8],0
    // 0x67556e5
    L_0x67556e5:
    src->fa8 = nullptr;

    // 0x67556f0..0x67557b3: basic block 14
    // 0x67556f0  mov rax,[rdi+0xC0]
    // 0x67556f7  mov [rsi+0xC0],rax
    // 0x67556fe  movups xmm0,[rdi+0xB0]
    // 0x6755705  movups [rsi+0xB0],xmm0
    // 0x675570c  xorps xmm0,xmm0
    // 0x675570f  movups [rsi+0xD8],xmm0
    // 0x6755716  movups [rsi+0xC8],xmm0
    // 0x675571d  movups xmm0,[rdi+0xC8]
    // 0x6755724  movups xmm1,[rdi+0xD8]
    // 0x675572b  movups [rsi+0xD8],xmm1
    // 0x6755732  movups [rsi+0xC8],xmm0
    // 0x6755739  mov qword ptr [rdi+0xD8],0
    // 0x6755744  mov qword ptr [rdi+0xE0],0xF
    // 0x675574f  mov byte ptr [rdi+0xC8],0
    // 0x6755756  mov rax,[rdi+0xE8]
    // 0x675575d  mov rcx,[rdi+0xEE]
    // 0x6755764  mov [rsi+0xE8],rax
    // 0x675576b  mov [rsi+0xEE],rcx
    // 0x6755772  mov rax,[rdi+0x118]
    // 0x6755779  mov [rsi+0x118],rax
    // 0x6755780  movups xmm0,[rdi+0xF8]
    // 0x6755787  movups xmm1,[rdi+0x108]
    // 0x675578e  movups [rsi+0xF8],xmm0
    // 0x6755795  movups [rsi+0x108],xmm1
    // 0x675579c  mov qword ptr [rsi+0x158],0
    // 0x67557a7  mov rcx,[rdi+0x158]
    // 0x67557ae  test rcx,rcx
    // 0x67557b1  je short 0x675580D
    // -> if *(a1+0x158) == 0 goto L_0x675580d
    // -> if *(a1+0x158) != 0 goto L_0x67557b3
    // 0x67556f0..0x67557b1
    L_0x67556f0:
    self->fc0 = reinterpret_cast<std::uint64_t>(src->fc0);
    {
        std::uint64_t tmpB0[2];
        std::memcpy(tmpB0, src->fb0, 0x10);
        std::memcpy(self->fb0, tmpB0, 0x10);
    }
    {
        std::uint64_t zero16[2] = {0, 0};
        std::memcpy(self->fd8, zero16, 0x10);
        std::memcpy(self->fc8, zero16, 0x10);
    }
    {
        std::uint64_t tmpC8[2];
        std::memcpy(tmpC8, src->fc8, 0x10);
        std::uint64_t tmpD8[2];
        std::memcpy(tmpD8, src->fd8, 0x10);
        std::memcpy(self->fd8, tmpD8, 0x10);
        std::memcpy(self->fc8, tmpC8, 0x10);
    }
    src->fd8[0] = 0;
    src->fd8[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(src->fc8) = 0;
    {
        std::uint64_t tail0;
        std::uint64_t tail1;
        std::memcpy(&tail0, src->fe8, 8);
        std::memcpy(&tail1, src->fe8 + 6, 8);
        std::memcpy(self->fe8, &tail0, 8);
        std::memcpy(self->fe8 + 6, &tail1, 8);
    }
    self->f118 = reinterpret_cast<std::uint64_t>(src->f118);
    {
        std::uint64_t tmpF8[2];
        std::memcpy(tmpF8, src->ff8, 0x10);
        std::uint64_t tmp108[2];
        std::memcpy(tmp108, src->f108, 0x10);
        std::memcpy(self->ff8, tmpF8, 0x10);
        std::memcpy(self->f108, tmp108, 0x10);
    }
    self->f158 = 0;
    void* p158 = src->f158;
    if (p158 == nullptr) goto L_0x675580d;

    // 0x67557b3..0x67557bf: basic block 15
    // 0x67557b3  lea rbx,[rdi+0x120]
    // 0x67557ba  cmp rcx,rbx
    // 0x67557bd  je short 0x67557C8
    // -> if *(a1+0x158) == a1+0x120 goto L_0x67557c8
    // -> if *(a1+0x158) != a1+0x120 goto L_0x67557bf
    // 0x67557b3..0x67557bd
    base120 = reinterpret_cast<void*>(reinterpret_cast<char*>(src) + 0x120);
    if (p158 != base120) {
        // 0x67557bf..0x67557c8: basic block 16
        // 0x67557bf  mov [rsi+0x158],rcx
        // 0x67557c6  jmp short 0x6755802
        // 0x67557bf..0x67557c6
        self->f158 = reinterpret_cast<std::uint64_t>(p158);
        goto L_0x6755802;
    }

    // 0x67557c8..0x67557ef: basic block 17
    // 0x67557c8  lea rdx,[rsi+0x120]
    // 0x67557cf  mov rax,[rcx]
    // 0x67557d2  mov rax,[rax+8]
    // 0x67557d6  call qword ptr [0xF99FFA0]
    // 0x67557dc  mov [rsi+0x158],rax
    // 0x67557e3  mov rcx,[rdi+0x158]
    // 0x67557ea  test rcx,rcx
    // 0x67557ed  je short 0x675580D
    // -> if *(a1+0x158) == 0 goto L_0x675580d
    // -> if *(a1+0x158) != 0 goto L_0x67557ef
    // 0x67557c8..0x67557ed
    {
        void* dest120 = reinterpret_cast<void*>(reinterpret_cast<char*>(self) + 0x120);
        void* object = p158;
        void** vt = *reinterpret_cast<void***>(object);
        void* r = reinterpret_cast<fn_clone>(vt[1])(object, dest120);
        self->f158 = reinterpret_cast<std::uint64_t>(r);
        p158 = src->f158;
    }
    if (p158 == nullptr) goto L_0x675580d;

    // 0x67557ef..0x6755802: basic block 18
    // 0x67557ef  cmp rcx,rbx
    // 0x67557f2  setne dl
    // 0x67557f5  mov rax,[rcx]
    // 0x67557f8  mov rax,[rax+0x20]
    // 0x67557fc  call qword ptr [0xF99FFA0]
    // 0x67557ef..0x67557fc
    {
        bool notEmbedded = (p158 != base120);
        void* object = p158;
        void** vt = *reinterpret_cast<void***>(object);
        reinterpret_cast<fn_release>(vt[4])(object, notEmbedded);
    }

    // 0x6755802..0x675580d: basic block 19
    // 0x6755802  mov qword ptr [rdi+0x158],0
    // 0x6755802
    L_0x6755802:
    src->f158 = nullptr;

    // 0x675580d..0x6755818: basic block 20
    // 0x675580d  mov rax,rsi
    // 0x6755810  add rsp,0x20
    // 0x6755814  pop rbx
    // 0x6755815  pop rdi
    // 0x6755816  pop rsi
    // 0x6755817  ret
    // 0x675580d..0x6755817
    L_0x675580d:
    return self;
}

} // namespace native::helpers
