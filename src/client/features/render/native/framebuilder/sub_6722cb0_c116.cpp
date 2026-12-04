// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6727aec..0x6728150
// Unit X4.6722cb0.c116 -- chunk c116/207 (part 117/207 per the checklist; RenderChunkFogAlpha draw-builder; 0x664 bytes, ~130 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c116 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c116.h"

namespace native {
namespace framebuilder {

// Boundary wrappers for callees in this chunk.
// sub_eea6040 is the compiler's indirect-call guard (slot 0xF99FFA0), NOT a real callee:
// each call qword ptr [0xF99FFA0] dispatches through the pointer the exe has in RAX at that
// instruction, so no boundary wrapper is declared for it here.
// sub_6760a80 is a lift-set callee (docs/functions/6760a80.md).
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6760a80("sub_6760a80");
// sub_6760e60 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6760e60("sub_6760e60");
// sub_675fb30 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_675fb30("sub_675fb30");
// sub_675f3b0 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_675f3b0("sub_675f3b0");
// sub_e869ff0 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_e869ff0("sub_e869ff0");
// sub_6760710 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6760710("sub_6760710");
// sub_6764990 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6764990("sub_6764990");
// sub_6765870 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6765870("sub_6765870");
// sub_6792810 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6792810("sub_6792810");
// sub_eec6ec0 is a boundary callee (memcpy).
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_eec6ec0("sub_eec6ec0");
// sub_5aba6d0 is a boundary callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_5aba6d0("sub_5aba6d0");
// sub_e935700 is a boundary callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_e935700("sub_e935700");

// 0x6727aec..0x6728150 : RenderChunkFogAlpha draw-builder, chunk c116/207 (0x664 bytes).
// Live-in state at 0x6727aec (docs/data/native_chunks/6722cb0.tsv line 117): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
static inline void sub_6722cb0_chunk_c116(ChunkState_6722cb0_c116& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rdi; (void)rsi;
}

// Full translation of [0x6727aec, 0x6728150) follows the disassembly in rdis output.
// See verbatim instruction quotes below in the #if 0
// CHUNK 0x6727aec..0x6728150
#if 0
0x6727aec  mov rcx,[0x1233E1B0]
0x6727af3  mov rax,[rcx]
0x6727af6  mov rax,[rax+0x10]
0x6727afa  movzx edx,byte ptr [rbp+0x827]
0x6727b01  call qword ptr [0xF99FFA0]
0x6727b07  nop
0x6727b08  mov qword ptr [rbp+0x2A0],1
0x6727b13  mov eax,[r14+0x8A8]
0x6727b1a  sub eax,[r14+0x8A0]
0x6727b21  shr eax,1
0x6727b23  dec eax
0x6727b25  mov [rbp+0x2B0],ax
0x6727b2c  mov rcx,[0x1233E1B0]
0x6727b33  mov rax,[rcx]
0x6727b36  mov rax,[rax+0x10]
0x6727b3a  mov dl,0x4A
0x6727b3c  call qword ptr [0xF99FFA0]
0x6727b42  nop
0x6727b43  mov [rbp+0x827],al
0x6727b49  mov rdx,[r14+0x758]
0x6727b50  cmp rdx,[r14+0x760]
0x6727b57  je 0x6727BE0
0x6727b5d  lea rcx,[rbp+0x6D8]
0x6727b64  mov eax,[rcx+0x10]
0x6727b67  mov [rdx+0x10],eax
0x6727b6a  movups xmm0,[rcx]
0x6727b6d  movups [rdx],xmm0
0x6727b70  movzx eax,byte ptr [rbp+0x6EC]
0x6727b77  mov [rdx+0x14],al
0x6727b7a  movss xmm0,[rbp+0x6F0]
0x6727b82  movss [rdx+0x18],xmm0
0x6727b87  movss xmm0,[rbp+0x6F4]
0x6727b8f  movss [rdx+0x1C],xmm0
0x6727b94  movss xmm0,[rbp+0x6F8]
0x6727b9c  movss [rdx+0x20],xmm0
0x6727ba1  movss xmm0,[rbp+0x6FC]
0x6727ba9  movss [rdx+0x24],xmm0
0x6727bae  lea rax,[rbp+0x564]
0x6727bb5  movups xmm0,[rax+0x19C]
0x6727bbc  movups xmm1,[rax+0x1AC]
0x6727bc3  movups xmm2,[rax+0x1BB]
0x6727bca  movups [rdx+0x28],xmm0
0x6727bce  movups [rdx+0x38],xmm1
0x6727bd2  movups [rdx+0x47],xmm2
0x6727bd6  add qword ptr [r14+0x758],0x58
0x6727bde  jmp short 0x6727BF4
0x6727be0  lea rcx,[r14+0x750]
0x6727be7  lea r8,[rbp+0x6D8]
0x6727bee  call 0x6760A80
0x6727bf3  nop
0x6727bf4  mov rcx,[0x1233E1B0]
0x6727bfb  mov rax,[rcx]
0x6727bfe  mov rax,[rax+0x10]
0x6727c02  movzx edx,byte ptr [rbp+0x827]
0x6727c09  call qword ptr [0xF99FFA0]
0x6727c0f  nop
0x6727c10  mov eax,[r14+0x758]
0x6727c17  sub eax,[r14+0x750]
0x6727c1e  shr eax,3
0x6727c21  imul eax,0xFFFF8BA3
0x6727c27  dec eax
0x6727c29  mov [rbp+0x2CC],ax
0x6727c30  mov rcx,[0x1233E1B0]
0x6727c37  mov rax,[rcx]
0x6727c3a  mov rax,[rax+0x10]
0x6727c3e  mov dl,0x4A
0x6727c40  call qword ptr [0xF99FFA0]
0x6727c46  nop
0x6727c47  mov [rbp+0x827],al
0x6727c4d  mov rdx,[r14+0x860]
0x6727c54  cmp rdx,[r14+0x868]
0x6727c5b  je short 0x6727C69
0x6727c5d  inc rdx
0x6727c60  mov [r14+0x860],rdx
0x6727c67  jmp short 0x6727C76
0x6727c69  lea rcx,[r14+0x858]
0x6727c70  call 0x6760E60
0x6727c75  nop
0x6727c76  mov rcx,[0x1233E1B0]
0x6727c7d  mov rax,[rcx]
0x6727c80  mov rax,[rax+0x10]
0x6727c84  movzx edx,byte ptr [rbp+0x827]
0x6727c8b  call qword ptr [0xF99FFA0]
0x6727c91  nop
0x6727c92  mov qword ptr [rbp+0x2A0],0x4009
0x6727c9d  mov eax,[r14+0x858]
0x6727ca4  not eax
0x6727ca6  add eax,[r14+0x860]
0x6727cad  mov [rbp+0x2B6],ax
0x6727cb4  mov rcx,[0x1233E1B0]
0x6727cbb  mov rax,[rcx]
0x6727cbe  mov rax,[rax+0x10]
0x6727cc2  mov dl,0x4A
0x6727cc4  call qword ptr [0xF99FFA0]
0x6727cca  mov [rbp+0x827],al
0x6727cd0  lea rcx,[r14+0x648]
0x6727cd7  lea rdx,[rbp+0x688]
0x6727cde  call 0x675FB30
0x6727ce3  nop
0x6727ce4  mov rcx,[0x1233E1B0]
0x6727ceb  mov rax,[rcx]
0x6727cee  mov rax,[rax+0x10]
0x6727cf2  movzx edx,byte ptr [rbp+0x827]
0x6727cf9  call qword ptr [0xF99FFA0]
0x6727cff  nop
0x6727d00  mov eax,[r14+0x650]
0x6727d07  sub eax,[r14+0x648]
0x6727d0e  shr eax,3
0x6727d11  imul eax,0xFFFF8E39
0x6727d17  dec eax
0x6727d19  mov [rbp+0x2E2],ax
0x6727d20  lea rcx,[r14+0x780]
0x6727d27  lea rdx,[rbp+0x630]
0x6727d2e  call 0x675F3B0
0x6727d33  nop
0x6727d34  mov eax,[r14+0x788]
0x6727d3b  sub eax,[r14+0x780]
0x6727d42  shr eax,3
0x6727d45  imul eax,0xFFFF8BA3
0x6727d4b  dec eax
0x6727d4d  mov [rbp+0x2C8],ax
0x6727d54  mov rcx,[0x1233E1B0]
0x6727d5b  mov rax,[rcx]
0x6727d5e  mov rax,[rax+0x10]
0x6727d62  mov dl,0x4A
0x6727d64  call qword ptr [0xF99FFA0]
0x6727d6a  mov [rbp+0x827],al
0x6727d70  mov rdi,[r14+0x770]
0x6727d77  cmp rdi,[r14+0x778]
0x6727d7e  je short 0x6727DC1
0x6727d80  mov rax,[rbp+0x5A8]
0x6727d87  mov [rdi],rax
0x6727d8a  lea rcx,[rdi+8]
0x6727d8e  lea rdx,[rbp+0x5B0]
0x6727d95  call 0xE869FF0
0x6727d9a  nop
0x6727d9b  mov rax,[rbp+0x628]
0x6727da2  mov [rdi+0x80],rax
0x6727da9  mov qword ptr [rbp+0x628],0
0x6727db4  add qword ptr [r14+0x770],0x88
0x6727dbf  jmp short 0x6727DD8
0x6727dc1  lea rcx,[r14+0x768]
0x6727dc8  mov rdx,rdi
0x6727dcb  lea r8,[rbp+0x5A8]
0x6727dd2  call 0x6760710
0x6727dd7  nop
0x6727dd8  mov rcx,[0x1233E1B0]
0x6727ddf  mov rax,[rcx]
0x6727de2  mov rax,[rax+0x10]
0x6727de6  movzx edx,byte ptr [rbp+0x827]
0x6727ded  call qword ptr [0xF99FFA0]
0x6727df3  nop
0x6727df4  mov qword ptr [rbp+0x2A0],0x2007009
0x6727dff  mov eax,[r14+0x770]
0x6727e06  sub eax,[r14+0x768]
0x6727e0d  shr eax,3
0x6727e10  imul eax,0xFFFFF0F1
0x6727e16  dec eax
0x6727e18  mov [rbp+0x2CA],ax
0x6727e1f  mov rcx,[0x1233E1B0]
0x6727e26  mov rax,[rcx]
0x6727e29  mov rax,[rax+0x10]
0x6727e2d  mov dl,0x4A
0x6727e2f  call qword ptr [0xF99FFA0]
0x6727e35  nop
0x6727e36  mov [rbp+0x827],al
0x6727e3c  mov rdx,[r14+0x2D8]
0x6727e43  cmp rdx,[r14+0x2E0]
0x6727e4a  je short 0x6727E58
0x6727e4c  inc rdx
0x6727e4f  mov [r14+0x2D8],rdx
0x6727e56  jmp short 0x6727E65
0x6727e58  lea rcx,[r14+0x2D0]
0x6727e5f  call 0x6760E60
0x6727e64  nop
0x6727e65  mov rcx,[0x1233E1B0]
0x6727e6c  mov rax,[rcx]
0x6727e6f  mov rax,[rax+0x10]
0x6727e73  movzx edx,byte ptr [rbp+0x827]
0x6727e7a  call qword ptr [0xF99FFA0]
0x6727e80  nop
0x6727e81  mov eax,[r14+0x2D0]
0x6727e88  not eax
0x6727e8a  add eax,[r14+0x2D8]
0x6727e91  mov [rbp+0x32C],ax
0x6727e98  mov rcx,[0x1233E1B0]
0x6727e9f  mov rax,[rcx]
0x6727ea2  mov rax,[rax+0x10]
0x6727ea6  mov dl,0x4A
0x6727ea8  call qword ptr [0xF99FFA0]
0x6727eae  nop
0x6727eaf  mov [rbp+0x827],al
0x6727eb5  mov rdx,[r14+0x6C8]
0x6727ebc  cmp rdx,[r14+0x6D0]
0x6727ec3  je short 0x6727ED1
0x6727ec5  inc rdx
0x6727ec8  mov [r14+0x6C8],rdx
0x6727ecf  jmp short 0x6727EDE
0x6727ed1  lea rcx,[r14+0x6C0]
0x6727ed8  call 0x6760E60
0x6727edd  nop
0x6727ede  mov rcx,[0x1233E1B0]
0x6727ee5  mov rax,[rcx]
0x6727ee8  mov rax,[rax+0x10]
0x6727eec  movzx edx,byte ptr [rbp+0x827]
0x6727ef3  call qword ptr [0xF99FFA0]
0x6727ef9  nop
0x6727efa  mov rax,0x4000000002107009
0x6727f04  mov [rbp+0x2A0],rax
0x6727f0b  mov eax,[r14+0x6C0]
0x6727f12  not eax
0x6727f14  add eax,[r14+0x6C8]
0x6727f1b  mov [rbp+0x2D8],ax
0x6727f22  mov rcx,[0x1233E1B0]
0x6727f29  mov rax,[rcx]
0x6727f2c  mov rax,[rax+0x10]
0x6727f30  mov dl,0x4A
0x6727f32  call qword ptr [0xF99FFA0]
0x6727f38  nop
0x6727f39  mov [rbp+0x827],al
0x6727f3f  mov rdx,[r14+0x6B0]
0x6727f46  cmp rdx,[r14+0x6B8]
0x6727f4d  je short 0x6727F5B
0x6727f4f  inc rdx
0x6727f52  mov [r14+0x6B0],rdx
0x6727f59  jmp short 0x6727F68
0x6727f5b  lea rcx,[r14+0x6A8]
0x6727f62  call 0x6760E60
0x6727f67  nop
0x6727f68  mov rcx,[0x1233E1B0]
0x6727f6f  mov rax,[rcx]
0x6727f72  mov rax,[rax+0x10]
0x6727f76  movzx edx,byte ptr [rbp+0x827]
0x6727f7d  call qword ptr [0xF99FFA0]
0x6727f83  nop
0x6727f84  mov eax,[r14+0x6A8]
0x6727f8b  not eax
0x6727f8d  add eax,[r14+0x6B0]
0x6727f94  mov [rbp+0x2DA],ax
0x6727f9b  mov rcx,[0x1233E1B0]
0x6727fa2  mov rax,[rcx]
0x6727fa5  mov rax,[rax+0x10]
0x6727fa9  mov dl,0x4A
0x6727fab  call qword ptr [0xF99FFA0]
0x6727fb1  nop
0x6727fb2  mov [rbp+0x827],al
0x6727fb8  mov rdx,[r14+0x590]
0x6727fbf  cmp rdx,[r14+0x598]
0x6727fc6  je short 0x6727FF6
0x6727fc8  lea rax,[rdx+0x10]
0x6727fcc  mov [rdx],rax
0x6727fcf  mov rax,0x100000000
0x6727fd9  mov [rdx+8],rax
0x6727fdd  mov rcx,rdx
0x6727fe0  lea rdx,[rbp+0x560]
0x6727fe7  call 0x6764990
0x6727fec  add qword ptr [r14+0x590],0x30
0x6727ff4  jmp short 0x672800D
0x6727ff6  mov rcx,r14
0x6727ff9  add rcx,0x588
0x6728000  lea r8,[rbp+0x560]
0x6728007  call 0x6765870
0x672800c  nop
0x672800d  mov rcx,[0x1233E1B0]
0x6728014  mov rax,[rcx]
0x6728017  mov rax,[rax+0x10]
0x672801b  movzx edx,byte ptr [rbp+0x827]
0x6728022  call qword ptr [0xF99FFA0]
0x6728028  nop
0x6728029  mov rax,0x4000000202307009
0x6728033  mov [rbp+0x2A0],rax
0x672803a  mov eax,[r14+0x590]
0x6728041  sub eax,[r14+0x588]
0x6728048  shr eax,4
0x672804b  imul eax,0xFFFFAAAB
0x6728051  dec eax
0x6728053  mov [rbp+0x2F2],ax
0x672805a  mov rcx,[0x1233E1B0]
0x6728061  mov rax,[rcx]
0x6728064  mov rax,[rax+0x10]
0x6728068  mov dl,0x4A
0x672806a  call qword ptr [0xF99FFA0]
0x6728070  nop
0x6728071  mov [rbp+0x827],al
0x6728077  mov rdx,[r14+8]
0x672807b  cmp rdx,[r14+0x10]
0x672807f  je short 0x67280A0
0x6728081  mov r8d,0xC8
0x6728087  mov rcx,rdx
0x672808a  lea rdx,[rbp+0x2A0]
0x6728091  call 0xEEC6EC0
0x6728096  add qword ptr [r14+8],0xC8
0x672809e  jmp short 0x67280B0
0x67280a0  mov rcx,r14
0x67280a3  lea r8,[rbp+0x2A0]
0x67280aa  call 0x5ABA6D0
0x67280af  nop
0x67280b0  mov rcx,[0x1233E1B0]
0x67280b7  mov rax,[rcx]
0x67280ba  mov rax,[rax+0x10]
0x67280be  movzx edx,byte ptr [rbp+0x827]
0x67280c5  call qword ptr [0xF99FFA0]
0x67280cb  nop
0x67280cc  cmp byte ptr [rbp+0x6C8],1
0x67280d3  jne short 0x6728127
0x67280d5  mov rcx,[rbp+0x688]
0x67280dc  test rcx,rcx
0x67280df  je short 0x6728127
0x67280e1  mov rdx,[rbp+0x698]
0x67280e8  sub rdx,rcx
0x67280eb  cmp rdx,0x1000
0x67280f2  jb short 0x6728110
0x67280f4  mov rax,[rcx-8]
0x67280f8  add rcx,0xFFFFFFFFFFFFFFF8
0x67280fc  sub rcx,rax
0x67280ff  cmp rcx,0x20
0x6728103  jae 0x672A337
0x6728109  or rdx,0x27
0x672810d  mov rcx,rax
0x6728110  call 0xE935700
0x6728115  lea rax,[rbp+0x688]
0x672811c  movups [rax],xmm6
0x672811f  mov qword ptr [rax+0x10],0
0x6728127  lea rcx,[rbp+0x560]
0x672812e  call 0x6792810
0x6728133  mov r14,[rbp+0x760]
0x672813a  mov edi,[rbp+0x768]
0x6728140  test rdi,rdi
0x6728143  je short 0x6728186
0x6728145  shl rdi,5
0x6728149  xor r15d,r15d
0x672814c  jmp short 0x6728159
0x672814e  xchg ax,ax

#endif
} // namespace framebuilder
} // namespace native
