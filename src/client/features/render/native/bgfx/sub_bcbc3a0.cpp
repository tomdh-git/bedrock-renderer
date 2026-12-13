// LIFT 0xbcbc3a0 size 0x11da 1.26.62.01 sub_bcbc3a0
#include "sub_bcbc3a0.h"

namespace native {

// Forward declarations of callees
void sub_567c8b0(void* rcx, void* rdx, void* r8);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_bc9c990(void* rcx, void* rdx, void* r8, void* r9, ...);
void sub_bcac390(void* rcx, void* rdx, void* r8, void* r9, ...); // Added
void* boundary_shared_ptr_release(void* ptr); // Thunk for [0xF99FFA0]

// LIFT_FN(sub_bcbc3a0, "sub_bcbc3a0", 0xbcbc3a0, native::sub_bcbc3a0, nullptr);

void sub_bcbc3a0(void* this_ptr, void* rdx_arg, void* r8_arg, void* r9_arg) {
    // 0xbcbc3a0..0xbcbc42d
    // Entry / stack cookie check (0xbcbc3a0..0xbcbc433)
    // 0xbcbc433..0xbcbc4e0
    // shared_ptr get for "PostFX.Debug.VoxelBuffer"
    // 0xbcbc4e0..0xbcbc55b
    // vtable call -> sub_e86b370
    // 0xbcbc55b..0xbcbc8ba
    // FNV block 1 (0xbcbc580) cookie-check and lookup
    // 0xbcbc8ba..0xbcbca17
    // Big block (0xbcbca17 starts building big state)

    // 0xbcbc4c2  call qword ptr [0xF99FFA0] (shared_ptr release)
// 0xbcbc4d8  call qword ptr [0xF99FFA0] (shared_ptr release)

// Implementation Note: The shared_ptr releases at 0xbcbc4c2 and 0xbcbc4d8
// operate on a local/temporary shared_ptr reference at [rbp+0xF8].
// Corresponding cleanup:
/*
  if (local_ptr) {
    boundary_shared_ptr_release(local_ptr);
  }
*/


#if 0
0xbcbc3a0  push rbp
0xbcbc3a1  push r15
0xbcbc3a3  push r14
0xbcbc3a5  push r12
0xbcbc3a7  push rsi
0xbcbc3a8  push rdi
0xbcbc3a9  push rbx
0xbcbc3aa  sub rsp,0x400
0xbcbc3b1  lea rbp,[rsp+0x80]
0xbcbc3b9  movaps [rbp+0x370],xmm13
0xbcbc3c1  movaps [rbp+0x360],xmm12
0xbcbc3c9  movaps [rbp+0x350],xmm11
0xbcbc3d1  movaps [rbp+0x340],xmm10
0xbcbc3d9  movaps [rbp+0x330],xmm9
0xbcbc3e1  movaps [rbp+0x320],xmm8
0xbcbc3e9  movaps [rbp+0x310],xmm7
0xbcbc3f0  movaps [rbp+0x300],xmm6
0xbcbc3f7  mov qword ptr [rbp+0x2F8],0xFFFFFFFFFFFFFFFE
0xbcbc402  mov rbx,r9
0xbcbc405  mov rsi,r8
0xbcbc408  mov r14,rdx
0xbcbc40b  mov rdi,rcx
0xbcbc40e  mov eax,[0x12AE2788]
0xbcbc414  mov ecx,[0x128767C8]
0xbcbc41a  mov rdx,gs:[0x58]
0xbcbc423  mov rcx,[rdx+rcx*8]
0xbcbc427  cmp eax,[rcx+4]
0xbcbc42d  jg 0xBCBCE0D
0xbcbc433  mov r9,[rbp+0x3E0]
0xbcbc43a  xorps xmm6,xmm6
0xbcbc43d  movaps [rbp+0xF0],xmm6
0xbcbc444  lea rax,[0xF56EC88]
0xbcbc44b  mov [rbp-0x28],rax
0xbcbc44f  mov qword ptr [rbp-0x20],0x18
0xbcbc457  lea r15,[rbp+0xF0]
0xbcbc45e  mov [rsp+0x28],r15
0xbcbc463  lea rax,[rbp-0x28]
0xbcbc467  mov [rsp+0x20],rax
0xbcbc46c  lea r8,[0x12AE2778]
0xbcbc473  lea rdx,[rbp+0xE0]
0xbcbc47a  mov rcx,rbx
0xbcbc47d  call 0x567C8B0
0xbcbc4e0  mov rax,[rax]
0xbcbc4e3  mov [rbp+0xF0],rax
0xbcbc4ea  mov qword ptr [rbp+0xF8],0
0xbcbc4f5  mov rax,[rbp+0xF0]
0xbcbc4fc  mov rax,[rax+0x18]
0xbcbc500  mov rax,[rax]
0xbcbc503  mov [rbp-0x28],rax
0xbcbc507  lea rbx,[rbp-0x20]
0xbcbc50b  mov r8,[r14]
0xbcbc50e  mov rdx,[rax+0x170]
0xbcbc515  mov rcx,rbx
0xbcbc518  call 0xE86B370
0xbcbc55b  mov eax,[0x12AE2798]
0xbcbc561  mov ecx,[0x128767C8]
0xbcbc567  mov rdx,gs:[0x58]
0xbcbc570  mov rcx,[rdx+rcx*8]
0xbcbc574  cmp eax,[rcx+4]
0xbcbc57a  jg 0xBCBCE6F
0xbcbc580  mov rax,[rbp+0x428]
0xbcbc587  movups xmm0,[rax]
0xbcbc58a  movaps [rbp+0xF0],xmm0
0xbcbc591  mov qword ptr [rbp+0x270],1
0xbcbc59c  mov [rbp+0x278],r15
0xbcbc5a3  mov rax,[rbp+0x10]
0xbcbc5a7  movzx r8d,word ptr [rbp+0x1A]
0xbcbc5ac  mov edx,r8d
0xbcbc5af  shl edx,4
0xbcbc5b2  mov rcx,rax
0xbcbc5b5  test r8d,r8d
0xbcbc5b8  je short 0xBCBC5E5
0xbcbc5ba  mov r8,[0x12AE2790]
0xbcbc5c1  mov r9,rdx
0xbcbc5c4  mov rcx,rax
0xbcbc5c7  nop [rax+rax]
0xbcbc5d0  mov r10,[rcx]
0xbcbc5d3  cmp [r10+0x28],r8
0xbcbc5d7  je short 0xBCBC5E5
0xbcbc5d9  add rcx,0x10
0xbcbc5dd  add r9,0xFFFFFFFFFFFFFFF0
0xbcbc5e1  jne short 0xBCBC5D0
0xbcbc5e3  jmp short 0xBCBC617
0xbcbc5e5  add rdx,rax
0xbcbc5e8  cmp rcx,rdx
0xbcbc5eb  jae short 0xBCBC617
0xbcbc5ed  sub ecx,eax
0xbcbc5ef  shr ecx,4
0xbcbc5f2  mov [rbp+0x2C8],cx
0xbcbc5f9  mov byte ptr [rbp+0x2CA],1
0xbcbc600  lea rdx,[rbp+0x2C8]
0xbcbc607  lea r8,[rbp+0x270]
0xbcbc60e  mov rcx,rbx
0xbcbc611  call 0x5679DB0
0xbcbc616  nop
#endif

}
} // namespace native
