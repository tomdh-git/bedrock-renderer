// LIFT 0x775d90 size 0xb5 1.26.62.01 sub_775d90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_12b5f0.h"
#include "client/features/render/native/helpers/sub_775d90.h"


namespace native::helpers {

LIFT_FN(sub_775d90, "sub_775d90", 0x775d90, sub_775d90, nullptr);

// Verbatim call instructions from the disassembly of [0x775d90, 0x775e45) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x775de2  call 0x12B4A0
0x775e2a  call 0x12B5F0
0x775e3e  call 0x75B60
#endif

// Ranges: every instruction of [0x775d90, 0x775e45) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// sub_12b4a0 is a game function not in the lift set. Per the listing, at the call site:
//   rcx = out   (sub_775d90_rdx*, set at 0x775da8 and never clobbered)
//   rdx = &count (std::intptr_t*, lea rdx,[rbp-0x18] at 0x775dde)
//   return value unused.
extern "C" void sub_12b4a0(sub_775d90_rdx* out, std::intptr_t* count);

sub_775d90_rdx* sub_775d90(sub_775d90_rcx* self, sub_775d90_rdx* out) {
    // 0x775d90..0x775dd8: basic block 0
    // 0x775d90  push rbp
    // 0x775d91  push rsi
    // 0x775d92  push rdi
    // 0x775d93  push rbx
    // 0x775d94  sub rsp,0x48
    // 0x775d98  lea rbp,[rsp+0x40]
    // 0x775d9d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x775da5  mov rsi,rcx
    // 0x775da8  mov rcx,rdx
    // 0x775dab  xorps xmm0,xmm0
    // 0x775dae  movups [rdx],xmm0              ; W out+0x0 (16 bytes: f0 and f8)
    // 0x775db1  mov qword ptr [rdx+0x10],0    ; W out+0x10
    // 0x775db9  mov rdi,[rsi+0x20]            ; R self+0x20 (begin)
    // 0x775dbd  mov rbx,[rsi+0x28]            ; R self+0x28 (end)
    // 0x775dc1  mov rax,rbx
    // 0x775dc4  sub rax,rdi
    // 0x775dc7  sar rax,3
    // 0x775dcb  mov [rbp-0x18],rax            ; W local_0x18 = count
    // 0x775dcf  cmp rbx,rdi
    // 0x775dd2  mov [rbp-8],rdx               ; W local stack slot = out
    // 0x775dd6  je short 0x775DF4             ; if begin==end goto L_0x775df4
    //                                        ; if begin!=end goto L_0x775dd8
    L_0x775d90:;
    sub_775d90_rbp frame;
    frame.f0 = 0xFFFFFFFFFFFFFFFEi64;          // 0x775d9d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    sub_775d90_rcx* a0 = self;                 // 0x775da5  mov rsi,rcx
    sub_775d90_rdx* a1 = out;                  // 0x775da8  mov rcx,rdx
    a1->f0 = nullptr;                          // 0x775dab  xorps xmm0,xmm0 / 0x775dae  movups [rdx],xmm0  (f0=0)
    a1->f8 = nullptr;                          // 0x775dae  movups [rdx],xmm0  (f8=0)
    a1->f10 = nullptr;                         // 0x775db1  mov qword ptr [rdx+0x10],0
    void* rdi = a0->f20;                       // 0x775db9  mov rdi,[rsi+0x20]
    void* rbx = a0->f28;                       // 0x775dbd  mov rbx,[rsi+0x28]
    std::intptr_t rax = reinterpret_cast<std::intptr_t>(rbx) - reinterpret_cast<std::intptr_t>(rdi); // 0x775dc1-0x775dc4
    rax >>= 3;                                 // 0x775dc7  sar rax,3
    std::intptr_t local_0x18 = rax;            // 0x775dcb  mov [rbp-0x18],rax
    std::uint32_t local_0xC = 0;               // stack slot rbp-0xC (written in block 8, read in block 9)
    std::uint32_t* rsi = nullptr;              // rsi = &local_0xC (set in block 3)
    // 0x775dcf  cmp rbx,rdi / 0x775dd2  mov [rbp-8],rdx / 0x775dd6  je short 0x775DF4
    if (rbx == rdi) goto L_0x775df4;
    // fallthrough to block 1
    // 0x775dd8..0x775dde: basic block 1
    // 0x775dd8  shr rax,0x3E
    // 0x775ddc  jne short 0x775E3E             ; if (count>>62)!=0 goto L_0x775e3e
    //                                        ; if (count>>62)==0 goto L_0x775dde
    L_0x775dd8:;
    if ((static_cast<std::uintptr_t>(rax) >> 0x3E) != 0) goto L_0x775e3e;
    // fallthrough to block 2
    // 0x775dde..0x775df4: basic block 2
    // 0x775dde  lea rdx,[rbp-0x18]             ; rdx = &local_0x18
    // 0x775de2  call 0x12B4A0                  ; sub_12b4a0(out=rcx, &local_0x18=rdx)
    // 0x775de7  nop
    // 0x775de8  mov rdi,[rsi+0x20]             ; rdi = self+0x20
    // 0x775dec  mov rbx,[rsi+0x28]             ; rbx = self+0x28
    // 0x775df0  mov rcx,[rbp-8]                ; rcx = out
    // -> if fallthrough goto L_0x775df4
    L_0x775dde:;
    sub_12b4a0(a1, &local_0x18);               // 0x775de2  call 0x12B4A0  (rcx=a1=out, rdx=&local_0x18)
    rdi = a0->f20;                             // 0x775de8  mov rdi,[rsi+0x20]
    rbx = a0->f28;                             // 0x775dec  mov rbx,[rsi+0x28]
    a1 = out;                                  // 0x775df0  mov rcx,[rbp-8]  (= out)
    // fallthrough to block 3
    // 0x775df4..0x775dfa: basic block 3
    // 0x775df4  lea rsi,[rbp-0xC]              ; rsi = &local_0xC
    // 0x775df8  jmp short 0x775E0F             ; goto L_0x775e0f
    L_0x775df4:;
    rsi = &local_0xC;                          // 0x775df4  lea rsi,[rbp-0xC]
    goto L_0x775e0f;
    // 0x775dfa..0x775e00: basic block 4 (nop padding, unreachable from block 3's jmp)
    L_0x775dfa:;
    // fallthrough to block 5
    // 0x775e00..0x775e07: basic block 5
    // 0x775e00  mov [rdx],eax                  ; *out->f8 = local_0xC   (rdx = out->f8)
    // 0x775e02  add qword ptr [rcx+8],4        ; out->f8 += 4
    // -> if fallthrough goto L_0x775e07
    L_0x775e00:;
    *reinterpret_cast<std::uint32_t*>(a1->f8) = local_0xC;   // 0x775e00  mov [rdx],eax
    a1->f8 += 4;                                            // 0x775e02  add qword ptr [rcx+8],4
    // fallthrough to block 6
    // 0x775e07..0x775e0f: basic block 6
    // 0x775e07  add rdi,8
    // 0x775e0b  mov rcx,[rbp-8]                ; rcx = out
    // -> if fallthrough goto L_0x775e0f
    L_0x775e07:;
    rdi = reinterpret_cast<std::uint8_t*>(rdi) + 8;          // 0x775e07  add rdi,8
    a1 = out;                                                // 0x775e0b  mov rcx,[rbp-8]
    // 0x775e0f..0x775e14: basic block 7
    // 0x775e0f  cmp rdi,rbx
    // 0x775e12  je short 0x775E32              ; if rdi==rbx goto L_0x775e32
    //                                        ; if rdi!=rbx goto L_0x775e14
    L_0x775e0f:;
    if (rdi == rbx) goto L_0x775e32;
    // fallthrough to block 8
    // 0x775e14..0x775e27: basic block 8
    // 0x775e14  mov rax,[rdi]                  ; rax = *rdi  (object pointer)
    // 0x775e17  mov eax,[rax+0x58]             ; eax = object+0x58 (std::uint32_t)
    // 0x775e1a  mov [rbp-0xC],eax              ; local_0xC = eax
    // 0x775e1d  mov rdx,[rcx+8]                ; rdx = out->f8
    // 0x775e21  cmp rdx,[rcx+0x10]             ; compare out->f8 vs out->f10
    // 0x775e25  jne short 0x775E00             ; if f8!=f10 goto L_0x775e00
    //                                        ; if f8==f10 goto L_0x775e27
    L_0x775e14:;
    {
        void* obj = *reinterpret_cast<void**>(rdi);                         // 0x775e14  mov rax,[rdi]
        local_0xC = *reinterpret_cast<std::uint32_t*>(                      // 0x775e17  mov eax,[rax+0x58]
            reinterpret_cast<std::uint8_t*>(obj) + 0x58);
    }                                                                       // 0x775e1a  mov [rbp-0xC],eax
    if (a1->f8 != a1->f10) goto L_0x775e00;                                 // 0x775e1d-0x775e25
    // fallthrough to block 9
    // 0x775e27..0x775e32: basic block 9
    // 0x775e27  mov r8,rsi                     ; r8 = &local_0xC  (value)
    // 0x775e2a  call 0x12B5F0                  ; sub_12b5f0(out, out->f8, &local_0xC)
    // 0x775e2f  nop
    // 0x775e30  jmp short 0x775E07             ; goto L_0x775e07
    L_0x775e27:;
    {
        std::uint32_t* inserted = sub_12b5f0(
            reinterpret_cast<::native::helpers::sub_12b5f0_rcx*>(a1),
            reinterpret_cast<std::uint32_t*>(a1->f8),  // position = out->f8 (rdx)
            rsi);                                        // value = &local_0xC (r8)
        (void)inserted;
    }
    goto L_0x775e07;
    // 0x775e32..0x775e3e: basic block 10
    // 0x775e32  mov rax,rcx                    ; return out
    // 0x775e35  add rsp,0x48
    // 0x775e39  pop rbx
    // 0x775e3a  pop rdi
    // 0x775e3b  pop rsi
    // 0x775e3c  pop rbp
    // 0x775e3d  ret
    L_0x775e32:;
    return a1;                                 // 0x775e32  mov rax,rcx ; ret
    // 0x775e3e..0x775e45: basic block 11
    // 0x775e3e  call 0x75B60                   ; sub_75b60()  (overflow/terminate path)
    // 0x775e43  nop
    // 0x775e44  int3                           ; debugger trap; sub_75b60 does not return
    // -> unreachable
    L_0x775e3e:;
    {
        static const ::native::Boundary<void> sub_75b60{"sub_75b60"};
        sub_75b60();                           // 0x775e3e  call 0x75B60
    }
    return a1;                                 // unreachable: sub_75b60 is the overflow terminator
}

} // namespace native::helpers
