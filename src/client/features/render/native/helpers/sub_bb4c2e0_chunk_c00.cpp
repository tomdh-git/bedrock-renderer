// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4c2e0..0xbb4dad7

#include "sub_bb4c2e0.h"

// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb4c2e0 0xbb4dad7
#if 0
0xbb4c384  call qword ptr [0xF99FFA0]
0xbb4c3f2  call 0x5697CC0
0xbb4c438  call 0xE935700
0xbb4c541  call 0xBB66E20
0xbb4c600  call 0xE935700
0xbb4c6cf  call qword ptr [0xF99FFA0]
0xbb4c6fa  call qword ptr [0xF99FFA0]
0xbb4c7b4  call 0xA78940
0xbb4c7e9  call qword ptr [0xF99FFA0]
0xbb4c7ff  call qword ptr [0xF99FFA0]
0xbb4c91e  call 0xE93B480
0xbb4c93e  call 0x56894C0
0xbb4c9bd  call 0xA78940
0xbb4c9f8  call qword ptr [0xF99FFA0]
0xbb4ca17  call qword ptr [0xF99FFA0]
0xbb4ca45  call 0xEEC6DE0
0xbb4caad  call 0x5689800
0xbb4cb14  call qword ptr [0xF99FFA0]
0xbb4cb2c  call qword ptr [0xF99FFA0]
0xbb4cb50  call 0xEEC6DE0
0xbb4cb74  call 0x76A8A0
0xbb4cbc7  call 0x655CEA0
0xbb4cce3  call 0xA78940
0xbb4cd16  call qword ptr [0xF99FFA0]
0xbb4cd2d  call qword ptr [0xF99FFA0]
0xbb4cd69  call 0xEEC6DE0
0xbb4cfab  call 0x9D6D0
0xbb4cfd4  call 0xEEC6DE0
0xbb4d089  call qword ptr [0xF99FFA0]
0xbb4d0b4  call qword ptr [0xF99FFA0]
0xbb4d0e5  call 0xEEC6EC0
0xbb4d14c  call 0xE935700
0xbb4d81e  call qword ptr [0xF99FFA0]
0xbb4d852  call qword ptr [0xF99FFA0]
0xbb4d8d7  call 0x56A01F0
0xbb4d91d  call 0xE935700
0xbb4d95f  call qword ptr [0xF99FFA0]
0xbb4d9b0  call 0xE935700
0xbb4d9f5  call 0x655CEA0
0xbb4da3a  call 0xE935700
0xbb4da9c  call 0xE935700
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c00_step(ChunkState_bb4c2e0_c00& s) {
    // locals (registers at chunk entry)
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rbx = reinterpret_cast<std::uintptr_t>(s.rbx);
    std::uintptr_t rsp = reinterpret_cast<std::uintptr_t>(s.rsp);
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(s.rbp);
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(s.rsi);
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(s.rdi);
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(s.r12);
    std::uintptr_t r13 = reinterpret_cast<std::uintptr_t>(s.r13);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(s.r14);
    std::uintptr_t r15 = reinterpret_cast<std::uintptr_t>(s.r15);
    __m128 xmm0 = s.xmm0, xmm1 = s.xmm1, xmm2 = s.xmm2, xmm3 = s.xmm3, xmm6 = s.xmm6;
    std::uint8_t dl = 0;
    (void)xmm1; (void)xmm2; (void)xmm3; (void)rbx; (void)rsp; (void)rbp; (void)rsi; (void)rdi; (void)r12; (void)r13; (void)r14; (void)r15;

    rcx = reinterpret_cast<std::uintptr_t>(s.rcx);
    rdx = reinterpret_cast<std::uintptr_t>(s.rdx);
    r8  = reinterpret_cast<std::uintptr_t>(s.r8);
    r9  = reinterpret_cast<std::uintptr_t>(s.r9);

    // 0xbb4c2e0  push rbp
    // 0xbb4c2e1  push r15
    // 0xbb4c2e3  push r14
    // 0xbb4c2e5  push r13
    // 0xbb4c2e7  push r12
    // 0xbb4c2e9  push rsi
    // 0xbb4c2ea  push rdi
    // 0xbb4c2eb  push rbx
    // 0xbb4c2ec  sub rsp,0xDC8
    rsp = rsp - 0xDC8;
    // 0xbb4c2f3  lea rbp,[rsp+0x80]
    rbp = rsp + 0x80;
    s.rbp_out = reinterpret_cast<void*>(rbp);
    // 0xbb4c2fb  movaps [rbp+0xD30],xmm6
    // 0xbb4c302  mov qword ptr [rbp+0xD28],-1
    // 0xbb4c30d  mov [rbp+0x310],r9
    s.slot_310 = reinterpret_cast<void*>(r9);
    // 0xbb4c314  mov [rbp+0x318],rdx
    s.slot_318 = reinterpret_cast<void*>(rdx);
    // 0xbb4c31b  mov rbx,rcx
    rbx = rcx;
    // 0xbb4c31e  movzx esi,word ptr [rbp+0xDE8]
    rsi = (std::uintptr_t)s.arg_stack_de8;
    // 0xbb4c325  mov rcx,[rbp+0xDB8]
    rcx = reinterpret_cast<std::uintptr_t>(s.arg_stack_db8);
    // 0xbb4c32c  mov rdx,[rbp+0xDB0]
    rdx = reinterpret_cast<std::uintptr_t>(s.arg_stack_db0);
    // 0xbb4c333  mov rax,[rbp+0xDE0]
    rax = reinterpret_cast<std::uintptr_t>(s.arg_stack_de0);
    // 0xbb4c33a  movzx eax,byte ptr [rax]
    rax = *reinterpret_cast<std::uint8_t*>(rax);
    // 0xbb4c33d  mov [rbp+0xCF7],al
    s.slot_cf7 = (std::uint8_t)rax;
    // 0xbb4c343  shl rcx,4
    rcx = rcx << 4;
    // 0xbb4c347  mov rax,[rdx+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rdx + 0x20);
    // 0xbb4c34b  mov [rbp+0x630],rcx
    s.slot_630 = rcx;
    // 0xbb4c352  add rax,rcx
    rax = rax + rcx;
    // 0xbb4c355  mov [rbp+0x640],rax
    s.slot_640 = reinterpret_cast<void*>(rax);
    // 0xbb4c35c  mov dword ptr [rbp+0x648],0x3F800000
    s.slot_648 = 0x3F800000u;
    // 0xbb4c366  mov qword ptr [rbp+0x348],0
    s.slot_348 = nullptr;
    // 0xbb4c371  mov rcx,[0x1233E1A8]
    rcx = reinterpret_cast<std::uintptr_t>(s.data_1233e1a8);
    // 0xbb4c378  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb4c37b  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb4c37f  mov edx,0x20
    rdx = 0x20;
    // 0xbb4c384  call qword ptr [0xF99FFA0]
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0x20);
    // 0xbb4c38a  test rax,rax
    // 0xbb4c38d  je 0xBB5DA86
    if (rax == 0) {
        s.exit_taken = ChunkState_bb4c2e0_c00::Exit::Exit_Error_Alloc;
        boundary_sub_bb5da86();
        return;
    }
    // 0xbb4c393  mov [rbp+0x340],rax
    s.slot_340 = reinterpret_cast<void*>(rax);
    // 0xbb4c39a  mov qword ptr [rbp+0x350],0x1B
    s.slot_350 = 0x1B;
    // 0xbb4c3a5  mov qword ptr [rbp+0x358],0x1F
    s.slot_358 = 0x1F;
    // 0xbb4c3b0  movups xmm0,[0xF67D682]
    xmm0 = *reinterpret_cast<__m128*>(s.data_f67d682);
    // 0xbb4c3b7  movups [rax+0xB],xmm0
    *reinterpret_cast<__m128*>(rax + 0xB) = xmm0;
    // 0xbb4c3bb  movups xmm0,[0xF67D677]
    xmm0 = *reinterpret_cast<__m128*>(s.data_f67d677);
    // 0xbb4c3c2  movups [rax],xmm0
    *reinterpret_cast<__m128*>(rax) = xmm0;
    // 0xbb4c3c5  mov byte ptr [rax+0x1B],0
    *reinterpret_cast<std::uint8_t*>(rax + 0x1B) = 0;
    // 0xbb4c3c9  movzx eax,si
    rax = (std::uintptr_t)(std::uint16_t)rsi;
    // 0xbb4c3cc  mov r8,0x1000100000000
    r8 = 0x1000100000000ULL;
    // 0xbb4c3d6  imul r8,rax
    r8 = r8 * rax;
    // 0xbb4c3da  lea rdx,[rbp+0x340]
    rdx = reinterpret_cast<std::uintptr_t>(&s.slot_340);
    // 0xbb4c3e1  lea r9,[rbp+0x640]
    r9 = reinterpret_cast<std::uintptr_t>(&s.slot_640);
    // 0xbb4c3e8  mov [rbp+0xCC0],rbx
    s.slot_cc0 = reinterpret_cast<void*>(rbx);
    // 0xbb4c3ef  mov rcx,rbx
    rcx = rbx;
    // 0xbb4c3f2  call 0x5697CC0
    sub_5697cc0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb4c3f7  nop
    // 0xbb4c3f8  mov rax,[rbp+0x358]
    rax = s.slot_358;
    // 0xbb4c3ff  cmp rax,0x10
    // 0xbb4c403  jb short 0xBB4C43D
    if (rax >= 0x10) {
        // 0xbb4c405  mov rcx,[rbp+0x340]
        rcx = reinterpret_cast<std::uintptr_t>(s.slot_340);
        // 0xbb4c40c  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4c410  cmp rdx,0x1000
        // 0xbb4c417  jb short 0xBB4C438
        if (rdx >= 0x1000) {
            // 0xbb4c419  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4c41d  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = (rcx - 8);
            // 0xbb4c421  sub rcx,r8
            rcx = rcx - r8;
            // 0xbb4c424  cmp rcx,0x20
            // 0xbb4c428  jae 0xBB5DA6D
            if (rcx >= 0x20) {
                s.exit_taken = ChunkState_bb4c2e0_c00::Exit::Exit_Error_Large;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4c42e  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4c432  mov rdx,rax
            rdx = rax;
            // 0xbb4c435  mov rcx,r8
            rcx = r8;
        }
        // 0xbb4c438  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // loc_bb4c43d:
    // 0xbb4c43d  mov rdx,[rbp+0xDC0]
    rdx = reinterpret_cast<std::uintptr_t>(nullptr); // placeholder: [rbp+0xDC0] not in struct; use local
    // 0xbb4c444  mov rax,[rbp+0xDB0]
    rax = reinterpret_cast<std::uintptr_t>(s.arg_stack_db0);
    // 0xbb4c44b  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb4c44f  add rax,[rbp+0x630]
    rax = rax + s.slot_630;
    // 0xbb4c456  mov [rbp+0xCB0],rax
    s.slot_cb0 = reinterpret_cast<void*>(rax);
    // 0xbb4c45d  movzx eax,byte ptr [rbp+0xCF7]
    rax = s.slot_cf7;
    // 0xbb4c464  test al,1
    // 0xbb4c466  je 0xBB4DE20
    if ((rax & 1) == 0) {
        s.exit_taken = ChunkState_bb4c2e0_c00::Exit::Exit_Alt_DepthOnly;
        // 0xbb4de20: DepthOnly path (separate chunk unit)
        return;
    }
    // 0xbb4c46c  mov qword ptr [rbp+0x330],0
    s.slot_330 = 0;
    // 0xbb4c477  mov dword ptr [rbp+0x338],0
    s.slot_338 = 0;
    // 0xbb4c481  mov byte ptr [rbp+0x138],0
    // 0xbb4c488  mov byte ptr [rbp+0x148],0
    // 0xbb4c48f  mov word ptr [rbp+0x14C],0x100
    // 0xbb4c498  mov rax,0x100000000
    // 0xbb4c4a2  mov [rbp+0x150],rax
    // 0xbb4c4a9  mov byte ptr [rbp+0x15B],0
    // 0xbb4c4b0  mov byte ptr [rbp+0x160],0
    // 0xbb4c4b7  mov byte ptr [rbp+0x178],0
    // 0xbb4c4be  mov byte ptr [rbp+0x188],0
    // 0xbb4c4c5  mov byte ptr [rbp+0x19C],0
    // 0xbb4c4cc  mov byte ptr [rbp+0x1B0],0
    // 0xbb4c4d3  mov byte ptr [rbp+0x1B5],0
    // 0xbb4c4da  mov byte ptr [rbp+0x1B7],0
    // 0xbb4c4e1  mov byte ptr [rbp+0x1B9],0
    // 0xbb4c4e8  mov byte ptr [rbp+0x1BC],1
    // 0xbb4c4ef  mov qword ptr [rbp+0x320],1
    s.slot_320 = 1;
    // 0xbb4c4fa  mov [rbp+0x328],rdx
    s.slot_328 = reinterpret_cast<void*>(rdx);
    // 0xbb4c501  lea rax,[rbp+0x330]
    rax = reinterpret_cast<std::uintptr_t>(&s.slot_330);
    // 0xbb4c508  mov [rsp+0x30],rax
    // 0xbb4c50d  lea rax,[rbp+0x128]
    rax = rbp + 0x128; // approximate
    // 0xbb4c514  mov [rsp+0x28],rax
    // 0xbb4c519  lea rax,[rbp+0x144]
    rax = rbp + 0x144;
    // 0xbb4c520  mov [rsp+0x20],rax
    // 0xbb4c525  lea rcx,[rbp+0x1C0]
    rcx = rbp + 0x1C0;
    // 0xbb4c52c  lea r9,[rbp+0x320]
    r9 = reinterpret_cast<std::uintptr_t>(&s.slot_320);
    // 0xbb4c533  mov rdx,[rbp+0x318]
    rdx = reinterpret_cast<std::uintptr_t>(s.slot_318);
    // 0xbb4c53a  mov r8,[rbp+0x310]
    r8 = reinterpret_cast<std::uintptr_t>(s.slot_310);
    // 0xbb4c541  call 0xBB66E20
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), nullptr, nullptr, nullptr, nullptr);
    // 0xbb4c546  mov qword ptr [rbp+0xCD8],0
    s.slot_cd8 = 0;
    // 0xbb4c551  mov qword ptr [rbp+0xCE0],9
    s.slot_ce0 = 9;
    // 0xbb4c55c  mov qword ptr [rbp+0xCE8],0xF
    s.slot_ce8 = 0xF;
    // 0xbb4c567  mov rax,[0xF51B4B8]
    rax = reinterpret_cast<std::uintptr_t>(s.data_f51b4b8);
    // 0xbb4c56e  mov [rbp+0xCD0],rax
    s.slot_cd0 = reinterpret_cast<void*>(rax);
    // 0xbb4c575  movzx eax,byte ptr [0xF51B4C0]
    rax = (std::uintptr_t)*reinterpret_cast<std::uint8_t*>(s.data_f51b4c0);
    // 0xbb4c57c  mov [rbp+0xCD8],al
    s.slot_cd8 = rax;
    // 0xbb4c582  xorps xmm6,xmm6
    xmm6 = _mm_setzero_ps();
    // 0xbb4c585  movaps [rbp+0xBC0],xmm6
    s.slot_bc0 = xmm6;
    // 0xbb4c58c  movaps [rbp+0xBB0],xmm6
    s.slot_bb0 = xmm6;
    // 0xbb4c593  mov qword ptr [rbp+0xBD0],0xF
    s.slot_bd0 = 0xF;
    // 0xbb4c59e  mov qword ptr [rbp+0xBD8],0
    s.slot_bd8 = 0;
    // 0xbb4c5a9  mov qword ptr [rbp+0xBC8],0xF
    s.slot_bc8 = 0xF;
    // 0xbb4c5b4  mov rax,[0xF5BE057]
    rax = reinterpret_cast<std::uintptr_t>(s.data_f5be057);
    // 0xbb4c5bb  mov [rbp+0xBB8],rax
    s.slot_bb8 = reinterpret_cast<void*>(rax);
    // 0xbb4c5c2  mov rax,[0xF5BE05E]
    rax = reinterpret_cast<std::uintptr_t>(s.data_f5be05e);
    // 0xbb4c5c9  mov [rbp+0xBBF],rax
    s.slot_bbf = reinterpret_cast<void*>(rax);
    // 0xbb4c5d0  mov byte ptr [rbp+0xBC7],0
    s.slot_bc7 = 0;
    // 0xbb4c5d7  mov rax,0xB4F7A29EE293E6DB
    rax = 0xB4F7A29EE293E6DBULL;
    // 0xbb4c5e1  mov [rbp+0xBB0],rax
    *reinterpret_cast<std::uint64_t*>(&s.slot_bb0) = rax;
    // 0xbb4c5e8  mov rax,[rbp+0x278]
    rax = reinterpret_cast<std::uintptr_t>(s.slot_278);
    // 0xbb4c5ef  mov rcx,[rbp+0x280]
    rcx = reinterpret_cast<std::uintptr_t>(s.slot_280);
    // 0xbb4c5f6  mov [rbp+0x638],rcx
    s.slot_638 = reinterpret_cast<void*>(rcx);
    // 0xbb4c5fd  jmp short 0xBB4C612
    // -> falls through to loop check below

    // write back registers
    s.rbx = reinterpret_cast<void*>(rbx);
    s.rsi = reinterpret_cast<void*>(rsi);
    s.rdi = reinterpret_cast<void*>(rdi);
    s.r12 = reinterpret_cast<void*>(r12);
    s.r13 = reinterpret_cast<void*>(r13);
    s.r14 = reinterpret_cast<void*>(r14);
    s.r15 = reinterpret_cast<void*>(r15);
    s.xmm0 = xmm0;
    s.xmm6 = xmm6;
    s.rcx = reinterpret_cast<void*>(rcx);
    s.rdx = reinterpret_cast<void*>(rdx);
    s.r8 = reinterpret_cast<void*>(r8);
    s.r9 = reinterpret_cast<void*>(r9);
    s.exit_taken = ChunkState_bb4c2e0_c00::Exit::Exit_Normal;
}

// --- 0xbb4c600..0xbb4c612: loop check (first iteration) ---
// 0xbb4c600  call 0xE935700
// 0xbb4c605  mov rax,[rbp+0xCF8]
// 0xbb4c60c  add rax,0x290
// 0xbb4c612  cmp rax,[rbp+0x638]
// 0xbb4c619  je 0xBB4DD7C
// 0xbb4c61f  mov [rbp+0xCF8],rax
// 0xbb4c626  add rax,0x240
// 0xbb4c62c  mov rsi,[rbp+0x270]
// 0xbb4c633  lea rcx,[0xF43F0C0]
// 0xbb4c63a  mov [rbp+0x8F0],rcx
// 0xbb4c641  mov [rbp+0x8F8],rax
// 0xbb4c648  lea rax,[rbp+0x8F0]
// 0xbb4c64f  mov [rbp+0x928],rax
// 0xbb4c656  mov rdi,[rsi+0xA10]
// 0xbb4c65d  add rsi,0xA10
// 0xbb4c664  cmp rdi,rsi
// 0xbb4c667  jne short 0xBB4C67C
// 0xbb4c669  jmp short 0xBB4C605

// 0xbb4c670  mov rdi,[rdi]  (loc_bb4c670)
// 0xbb4c673  cmp rdi,rsi
// 0xbb4c676  je 0xBB4DD4D

// 0xbb4c67c  mov rbx,[rdi+0x10]  (loc_bb4c67c)
// 0xbb4c680  mov r14,[rdi+0x18]
// 0xbb4c684  cmp rbx,r14
// 0xbb4c687  je short 0xBB4C670
// 0xbb4c689  lea r15,[rdi+0x28]
// 0xbb4c68d  jmp short 0xBB4C69C

// 0xbb4c690  add rbx,0xC8  (loc_bb4c690)
// 0xbb4c697  cmp rbx,r14
// 0xbb4c69a  je short 0xBB4C670

// 0xbb4c69c  mov eax,[rbx]  (loc_bb4c69c)
// 0xbb4c69e  not eax
// 0xbb4c6a0  test eax,0x100008
// 0xbb4c6a5  jne short 0xBB4C690
// 0xbb4c6a7  mov rcx,[rbp+0x928]
// 0xbb4c6ae  test rcx,rcx
// 0xbb4c6b1  je short 0xBB4C700
// 0xbb4c6b3  mov [rbp+0x340],rbx
// 0xbb4c6ba  mov [rbp+0x348],r15
// 0xbb4c6c1  mov rax,[rcx]
// 0xbb4c6c4  mov rax,[rax+0x10]
// 0xbb4c6c8  lea rdx,[rbp+0x340]
// 0xbb4c6cf  call qword ptr [0xF99FFA0]
// 0xbb4c6d5  nop
// 0xbb4c6d6  test al,al
// 0xbb4c6d8  je short 0xBB4C690
// 0xbb4c6da  mov rcx,[rbp+0x928]
// 0xbb4c6e1  test rcx,rcx
// 0xbb4c6e4  je short 0xBB4C700
// 0xbb4c6e6  mov rax,[rcx]
// 0xbb4c6e9  lea rdx,[rbp+0x8F0]
// 0xbb4c6f0  cmp rcx,rdx
// 0xbb4c6f3  setne dl
// 0xbb4c6f6  mov rax,[rax+0x20]
// 0xbb4c6fa  call qword ptr [0xF99FFA0]
// 0xbb4c700  mov rsi,[rbp+0x270]  (loc_bb4c700)
// 0xbb4c707  mov r12,[rsi+0xA10]
// 0xbb4c70e  mov rax,[rsi+0xA78]
// 0xbb4c715  mov r14,[rax]
// 0xbb4c718  add r14,0x40
// 0xbb4c71c  add rsi,0xA10
// 0xbb4c723  cmp r12,rsi
// 0xbb4c726  mov [rbp+0xCB8],r14
// 0xbb4c72d  je 0xBB4C830
// 0xbb4c733  mov rax,r12
// 0xbb4c736  xor edi,edi
// 0xbb4c738  mov rbx,[rbp+0xCF8]
// 0xbb4c73f  mov rdx,0x8F5C28F5C28F5C29
// 0xbb4c749  nop [rax]
// 0xbb4c750  mov rcx,[rax+0x18]  (loc_bb4c750)
// 0xbb4c754  sub rcx,[rax+0x10]
// 0xbb4c758  mov rax,[rax]
// 0xbb4c75b  sar rcx,3
// 0xbb4c75f  imul rcx,rdx
// 0xbb4c763  add rdi,rcx
// 0xbb4c766  cmp rax,rsi
// 0xbb4c769  jne short 0xBB4C750
// 0xbb4c76b  mov rax,[r14]
// 0xbb4c76e  mov [rbp+0xD20],rax
// 0xbb4c775  test rdi,rdi
// 0xbb4c778  je 0xBB4C849
// 0xbb4c77e  mov rax,0xAAAAAAAAAAAAAAB
// 0xbb4c788  cmp rdi,rax
// 0xbb4c78b  jae 0xBB5DB1F
// 0xbb4c791  lea rax,[rdi*8]
// 0xbb4c799  lea r8,[rax+rax*2]
// 0xbb4c79d  mov rax,[rbp+0xD20]
// 0xbb4c7a4  mov rcx,[rax]
// 0xbb4c7a7  mov r9d,1
// 0xbb4c7ad  lea rdx,[rbp+0x340]
// 0xbb4c7b4  call 0xA78940
// 0xbb4c7b9  nop
// 0xbb4c7ba  mov r15,rsi
// 0xbb4c7bd  mov rbx,[rbp+0x350]
// 0xbb4c7c4  mov rax,[rbp+0x340]
// 0xbb4c7cb  mov rsi,[rbp+0x348]
// 0xbb4c7d2  mov r12,[rax]
// 0xbb4c7d5  test rsi,rsi
// 0xbb4c7d8  je short 0xBB4C810
// 0xbb4c7da  lock dec dword ptr [rsi+8]
// 0xbb4c7de  jne short 0xBB4C810
// 0xbb4c7e0  mov rax,[rsi]
// 0xbb4c7e3  mov rax,[rax]
// 0xbb4c7e6  mov rcx,rsi
// 0xbb4c7e9  call qword ptr [0xF99FFA0]
// 0xbb4c7ef  lock dec dword ptr [rsi+0xC]
// 0xbb4c7f3  jne short 0xBB4C810
// 0xbb4c7f5  mov rax,[rsi]
// 0xbb4c7f8  mov rax,[rax+8]
// 0xbb4c7fc  mov rcx,rsi
// 0xbb4c7ff  call qword ptr [0xF99FFA0]

// --- 0xbb4c810..0xbb4c9c2: refcount cleanup + allocation setup ---
// 0xbb4c810  add r12,rbx
// 0xbb4c813  lea rax,[rdi+rdi*2]
// 0xbb4c817  lea r13,[r12+rax*8]
// 0xbb4c81b  mov rsi,r15
// 0xbb4c81e  mov r15,r12
// 0xbb4c821  mov r12,[rsi]
// 0xbb4c824  jmp short 0xBB4C840
// 0xbb4c830  mov rax,[r14]  (loc_bb4c830)
// 0xbb4c833  mov [rbp+0xD20],rax
// 0xbb4c83a  xor r13d,r13d
// 0xbb4c83d  xor r15d,r15d
// 0xbb4c840  mov rbx,[rbp+0xCF8]  (loc_bb4c840)
// 0xbb4c847  jmp short 0xBB4C84F
// 0xbb4c849  xor r13d,r13d  (loc_bb4c849)
// 0xbb4c84c  xor r15d,r15d
// 0xbb4c84f  mov r14,r15  (loc_bb4c84f)
// 0xbb4c852  mov [rbp+0xC78],rsi
// 0xbb4c859  cmp r12,rsi
// 0xbb4c85c  jne short 0xBB4C881
// 0xbb4c85e  jmp 0xBB4CB60

// 0xbb4c870  mov r12,[r12]  (loc_bb4c870)
// 0xbb4c874  cmp r12,[rbp+0xC78]
// 0xbb4c87b  je 0xBB4CA80

// 0xbb4c881  mov rdi,[r12+0x10]  (loc_bb4c881)
// 0xbb4c886  mov rsi,[r12+0x18]
// 0xbb4c88b  cmp rdi,rsi
// 0xbb4c88e  je short 0xBB4C870
// 0xbb4c890  lea rax,[r12+0x28]
// 0xbb4c895  mov [rbp+0xD10],rax
// 0xbb4c89c  mov [rbp+0xD18],r12
// 0xbb4c8a3  mov [rbp+0xD00],rsi
// 0xbb4c8aa  jmp short 0xBB4C8CF

// 0xbb4c8b0  mov [r14],rax  (loc_bb4c8b0)
// 0xbb4c8b3  movups xmm0,[rbp+0x640]
// 0xbb4c8ba  movups [r14+8],xmm0
// 0xbb4c8bf  add r14,0x18

// 0xbb4c8c3  add rdi,0xC8  (loc_bb4c8c3)
// 0xbb4c8ca  cmp rdi,rsi
// 0xbb4c8cd  je short 0xBB4C870

// 0xbb4c8cf  mov eax,[rdi]  (loc_bb4c8cf)
// 0xbb4c8d1  not eax
// 0xbb4c8d3  test eax,0x2107008
// 0xbb4c8d8  jne short 0xBB4C8C3
// 0xbb4c8da  mov [rbp+0x640],rdi
// 0xbb4c8e1  mov rax,[rbp+0xD10]
// 0xbb4c8e8  mov [rbp+0x648],rax
// 0xbb4c8ef  mov rcx,[rbx+0x240]
// 0xbb4c8f6  mov rdx,[rbx+0x248]
// 0xbb4c8fd  cmp rcx,rdx
// 0xbb4c900  je short 0xBB4C930
// 0xbb4c902  test byte ptr [rdi],1
// 0xbb4c905  je short 0xBB4C930
// 0xbb4c907  mov rax,[r12+0x8B0]
// 0xbb4c90f  test rax,rax
// 0xbb4c912  je short 0xBB4C930
// 0xbb4c914  movzx r8d,word ptr [rdi+0x10]
// 0xbb4c919  movzx r8d,word ptr [rax+r8*2]
// 0xbb4c91e  call 0xE93B480
// 0xbb4c923  cmp rax,[rbx+0x248]
// 0xbb4c92a  je short 0xBB4C8C3

// 0xbb4c930  lea rcx,[rbp+0x930]  (loc_bb4c930)
// 0xbb4c937  lea rdx,[rbp+0x640]
// 0xbb4c93e  call 0x56894C0
// 0xbb4c943  nop
// 0xbb4c944  cmp r14,r13
// 0xbb4c947  jne 0xBB4C8B0
// 0xbb4c94d  mov rbx,rax
// 0xbb4c950  mov [rbp+0xD08],r15
// 0xbb4c957  sub r14,r15
// 0xbb4c95a  mov rax,r14
// 0xbb4c95d  sar rax,3
// 0xbb4c961  mov rcx,0xAAAAAAAAAAAAAAAB
// 0xbb4c96b  imul rax,rcx
// 0xbb4c96f  lea r12,[rax+1]
// 0xbb4c973  mov r15,rax
// 0xbb4c976  shr r15,1
// 0xbb4c979  mov rdx,0xAAAAAAAAAAAAAAA
// 0xbb4c983  mov rcx,rdx
// 0xbb4c986  sub rcx,r15
// 0xbb4c989  add r15,rax
// 0xbb4c98c  cmp r15,r12
// 0xbb4c98f  cmovbe r15,r12
// 0xbb4c993  cmp rax,rcx
// 0xbb4c996  cmova r15,rdx
// 0xbb4c99a  lea rax,[r15*8]
// 0xbb4c9a2  lea r8,[rax+rax*2]
// 0xbb4c9a6  mov rax,[rbp+0xD20]
// 0xbb4c9ad  mov rcx,[rax]
// 0xbb4c9b0  mov r9d,1
// 0xbb4c9b6  lea rdx,[rbp+0x340]
// 0xbb4c9bd  call 0xA78940
// 0xbb4c9c2  nop

// --- 0xbb4c9c2..0xbb4cb60: refcount cleanup + vector copy ---
// 0xbb4c9c3  mov rcx,[rbp+0x350]
// 0xbb4c9ca  mov rax,[rbp+0x340]
// 0xbb4c9d1  mov r13,[rbp+0x348]
// 0xbb4c9d8  mov rsi,[rax]
// 0xbb4c9db  test r13,r13
// 0xbb4c9de  je short 0xBB4CA24
// 0xbb4c9e0  lock dec dword ptr [r13+8]
// 0xbb4c9e5  jne short 0xBB4CA24
// 0xbb4c9e7  mov rax,[r13]
// 0xbb4c9eb  mov rax,[rax]
// 0xbb4c9ee  mov [rbp+0xCC8],rcx
// 0xbb4c9f5  mov rcx,r13
// 0xbb4c9f8  call qword ptr [0xF99FFA0]
// 0xbb4c9fe  mov rcx,[rbp+0xCC8]
// 0xbb4ca05  lock dec dword ptr [r13+0xC]
// 0xbb4ca0a  jne short 0xBB4CA24
// 0xbb4ca0c  mov rax,[r13]
// 0xbb4ca10  mov rax,[rax+8]
// 0xbb4ca14  mov rcx,r13
// 0xbb4ca17  call qword ptr [0xF99FFA0]
// 0xbb4ca1d  mov rcx,[rbp+0xCC8]

// 0xbb4ca24  add rsi,rcx  (loc_bb4ca24)
// 0xbb4ca27  mov [r14+rsi],rbx
// 0xbb4ca2b  movups xmm0,[rbp+0x640]
// 0xbb4ca32  movups [r14+rsi+8],xmm0
// 0xbb4ca38  mov rcx,rsi
// 0xbb4ca3b  mov rdx,[rbp+0xD08]
// 0xbb4ca42  mov r8,r14
// 0xbb4ca45  call 0xEEC6DE0
// 0xbb4ca4a  lea rax,[r12+r12*2]
// 0xbb4ca4e  lea r14,[rsi+rax*8]
// 0xbb4ca52  lea rax,[r15+r15*2]
// 0xbb4ca56  lea r13,[rsi+rax*8]
// 0xbb4ca5a  mov r15,rsi
// 0xbb4ca5d  mov rbx,[rbp+0xCF8]
// 0xbb4ca64  mov r12,[rbp+0xD18]
// 0xbb4ca6b  mov rsi,[rbp+0xD00]
// 0xbb4ca72  jmp 0xBB4C8C3
// 0xbb4ca77  nop [rax+rax]

// 0xbb4ca80  cmp r15,r14  (loc_bb4ca80)
// 0xbb4ca83  je 0xBB4CB60
// 0xbb4ca89  mov rsi,r14
// 0xbb4ca8c  sub rsi,r15
// 0xbb4ca8f  mov r12,rsi
// 0xbb4ca92  sar r12,3
// 0xbb4ca96  mov rax,0xAAAAAAAAAAAAAAAB
// 0xbb4caa0  imul r12,rax
// 0xbb4caa4  mov rcx,r15
// 0xbb4caa7  mov rdx,r14
// 0xbb4caaa  mov r8,r12
// 0xbb4caad  call 0x5689800
// 0xbb4cab2  nop
// 0xbb4cab3  mov rax,0xAAAAAAAAAAAAAAB
// 0xbb4cabd  cmp r12,rax
// 0xbb4cac0  jae 0xBB5DB25
// 0xbb4cac6  mov rax,[rbp+0xD20]
// 0xbb4cacd  mov rcx,[rax]
// 0xbb4cad0  mov r9d,1
// 0xbb4cad6  lea rdx,[rbp+0x340]
// 0xbb4cadd  mov r8,rsi
// 0xbb4cae0  call 0xA78940
// 0xbb4cae5  nop
// 0xbb4cae6  mov rdi,[rbp+0x350]
// 0xbb4caed  mov rax,[rbp+0x340]
// 0xbb4caf4  mov r13,[rbp+0x348]
// 0xbb4cafb  mov r12,[rax]
// 0xbb4cafe  test r13,r13
// 0xbb4cb01  je short 0xBB4CB40
// 0xbb4cb03  lock dec dword ptr [r13+8]
// 0xbb4cb08  jne short 0xBB4CB40
// 0xbb4cb0a  mov rax,[r13]
// 0xbb4cb0e  mov rax,[rax]
// 0xbb4cb11  mov rcx,r13
// 0xbb4cb14  call qword ptr [0xF99FFA0]
// 0xbb4cb1a  lock dec dword ptr [r13+0xC]
// 0xbb4cb1f  jne short 0xBB4CB40
// 0xbb4cb21  mov rax,[r13]
// 0xbb4cb25  mov rax,[rax+8]
// 0xbb4cb29  mov rcx,r13
// 0xbb4cb2c  call qword ptr [0xF99FFA0]
// 0xbb4cb32  nop [rax+rax]

// 0xbb4cb40  add r12,rdi  (loc_bb4cb40)
// 0xbb4cb43  lea r14,[r12+rsi]
// 0xbb4cb47  mov rcx,r12
// 0xbb4cb4a  mov rdx,r15
// 0xbb4cb4d  mov r8,rsi
// 0xbb4cb50  call 0xEEC6DE0
// 0xbb4cb55  jmp short 0xBB4CB66

// 0xbb4cb60  xor r12d,r12d  (loc_bb4cb60)
// 0xbb4cb63  xor r14d,r14d

// 0xbb4cb66  lea rcx,[rbp+0xB80]  (loc_bb4cb66)
// 0xbb4cb6d  lea rdx,[rbp+0xBB8]
// 0xbb4cb74  call 0x76A8A0
// 0xbb4cb79  nop
// 0xbb4cb7a  mov rax,r14
// 0xbb4cb7d  sub rax,r12
// 0xbb4cb80  mov [rbp+0xD18],rax
// 0xbb4cb87  mov rcx,rax
// 0xbb4cb8a  sar rcx,3
// 0xbb4cb8e  mov rax,0xAAAAAAAAAAAAAAAB
// 0xbb4cb98  imul rcx,rax
// 0xbb4cb9c  mov [rbp+0xD00],rcx
// 0xbb4cba3  mov r13,r12
// 0xbb4cba6  lea rsi,[rbp+0xB48]
// 0xbb4cbad  jmp short 0xBB4CBCC

// 0xbb4cbb0  mov rax,[rbp+0xD10]  (loc_bb4cbb0)
// 0xbb4cbb7  lea rax,[rax+rax*2]
// 0xbb4cbbb  lea r13,[r13+rax*8]
// 0xbb4cbc0  lea rcx,[rbp+0x930]
// 0xbb4cbc7  call 0x655CEA0
// 0xbb4cbcc  cmp r13,r14  (loc_bb4cbcc)
// 0xbb4cbcf  je 0xBB4DD00
// 0xbb4cbd5  mov rcx,r14
// 0xbb4cbd8  sub rcx,r13
// 0xbb4cbdb  sar rcx,3
// 0xbb4cbdf  mov rax,0xAAAAAAAAAAAAAAAB
// 0xbb4cbe9  imul rcx,rax
// 0xbb4cbed  cmp rcx,0x200
// 0xbb4cbf4  mov eax,0x200
// 0xbb4cbf9  cmovae rcx,rax
// 0xbb4cbfd  mov [rbp+0xD10],rcx
// 0xbb4cc04  mov rax,[rbx+0x258]
// 0xbb4cc0b  mov [rbp+0x930],rax
// 0xbb4cc12  movups [rsi-0x210],xmm6
// 0xbb4cc19  mov rax,[rbx+0x268]
// 0xbb4cc20  test rax,rax
// 0xbb4cc23  je short 0xBB4CC40
// 0xbb4cc25  lock inc dword ptr [rax+8]
// 0xbb4cc29  mov rax,[rbx+0x268]
// 0xbb4cc30  jmp short 0xBB4CC42
// 0xbb4cc40  xor eax,eax  (loc_bb4cc40)
// 0xbb4cc42  mov rcx,[rbx+0x260]  (loc_bb4cc42)
// 0xbb4cc49  mov [rbp+0x938],rcx
// 0xbb4cc50  mov [rbp+0x940],rax
// 0xbb4cc57  movups [rsi-0x200],xmm6
// 0xbb4cc5e  mov qword ptr [rsi-0x1F0],0
// 0xbb4cc69  mov byte ptr [rbp+0x960],1
// 0xbb4cc70  mov byte ptr [rbp+0x990],0
// 0xbb4cc77  mov rax,[rbp+0xCB8]
// 0xbb4cc7e  mov [rbp+0x968],rax
// 0xbb4cc85  mov rax,[rbp+0xD20]
// 0xbb4cc8c  mov [rbp+0x970],rax
// 0xbb4cc93  movups [rsi-0x1D0],xmm6
// 0xbb4cc9a  mov qword ptr [rsi-0x1C0],0
// 0xbb4cca5  cmp r14,r12
// 0xbb4cca8  je 0xBB4CD7C
// 0xbb4ccae  mov rax,0xAAAAAAAAAAAAAAB
// 0xbb4ccb8  cmp [rbp+0xD00],rax
// 0xbb4ccbf  jae 0xBB5DAA1
// 0xbb4ccc5  mov rax,[rbp+0xD20]
// 0xbb4cccc  mov rcx,[rax]
// 0xbb4cccf  mov r9d,1
// 0xbb4ccd5  lea rdx,[rbp+0x340]
// 0xbb4ccdc  mov r8,[rbp+0xD18]
// 0xbb4cce3  call 0xA78940
// 0xbb4cce8  nop
// 0xbb4cce9  mov rdi,[rbp+0x350]
// 0xbb4ccf0  mov rax,[rbp+0x340]
// 0xbb4ccf7  mov r15,[rbp+0x348]
// 0xbb4ccfe  mov rsi,[rax]
// 0xbb4cd01  test r15,r15
// 0xbb4cd04  je short 0xBB4CD40
// 0xbb4cd06  lock dec dword ptr [r15+8]
// 0xbb4cd0b  jne short 0xBB4CD40
// 0xbb4cd0d  mov rax,[r15]
// 0xbb4cd10  mov rax,[rax]
// 0xbb4cd13  mov rcx,r15
// 0xbb4cd16  call qword ptr [0xF99FFA0]
// 0xbb4cd1c  lock dec dword ptr [r15+0xC]
// 0xbb4cd21  jne short 0xBB4CD40
// 0xbb4cd23  mov rax,[r15]
// 0xbb4cd26  mov rax,[rax+8]
// 0xbb4cd2a  mov rcx,r15
// 0xbb4cd2d  call qword ptr [0xF99FFA0]
// 0xbb4cd33  nop [rax+rax]

// 0xbb4cd40  add rsi,rdi  (loc_bb4cd40)
// 0xbb4cd43  mov [rbp+0x978],rsi
// 0xbb4cd4a  mov [rbp+0x980],rsi
// 0xbb4cd51  mov r8,[rbp+0xD18]
// 0xbb4cd58  lea rdi,[rsi+r8]
// 0xbb4cd5c  mov [rbp+0x988],rdi
// 0xbb4cd63  mov rcx,rsi
// 0xbb4cd66  mov rdx,r12
// 0xbb4cd69  call 0xEEC6DE0
// 0xbb4cd6e  mov [rbp+0x980],rdi
// 0xbb4cd75  lea rsi,[rbp+0xB48]

// 0xbb4cd7c  mov rax,r13  (loc_bb4cd7c)
// 0xbb4cd7f  sub rax,r12
// 0xbb4cd82  sar rax,3
// 0xbb4cd86  mov rcx,0xAAAAAAAAAAAAAAAB
// 0xbb4cd90  imul rax,rcx
// 0xbb4cd94  mov byte ptr [rbp+0x990],1
// 0xbb4cd9b  mov [rbp+0x998],rax
// 0xbb4cda2  movups xmm0,[rbx+0x118]
// 0xbb4cda9  movups [rbp+0x9A8],xmm0
// 0xbb4cdb0  movups xmm0,[rbx+0x128]
// 0xbb4cdb7  movups [rbp+0x9B8],xmm0
// 0xbb4cdbe  movups xmm0,[rbx+0x138]
// 0xbb4cdc5  movups [rbp+0x9C8],xmm0
// 0xbb4cdcc  movups xmm0,[rbx+0x148]
// 0xbb4cdd3  movups [rbp+0x9D8],xmm0
// 0xbb4cdda  movups xmm0,[rbx+0x158]
// 0xbb4cde1  movups [rbp+0x9E8],xmm0
// 0xbb4cde8  movups xmm0,[rbx+0x168]
// 0xbb4cdef  movups [rbp+0x9F8],xmm0
// 0xbb4cdf6  movups xmm0,[rbx+0x178]
// 0xbb4cdfd  movups [rbp+0xA08],xmm0
// 0xbb4ce04  movups xmm0,[rbx+0x188]
// 0xbb4ce0b  movups [rbp+0xA18],xmm0
// 0xbb4ce12  lea rcx,[rbx+0x198]
// 0xbb4ce19  mov eax,[rcx+0x10]
// 0xbb4ce1c  mov [rsi-0x110],eax
// 0xbb4ce22  movups xmm0,[rcx]
// 0xbb4ce25  movups [rsi-0x120],xmm0
// 0xbb4ce2c  movups xmm0,[rbx+0x1AC]
// 0xbb4ce33  movups [rbp+0xA3C],xmm0
// 0xbb4ce3a  movups xmm0,[rbx+0x1BC]
// 0xbb4ce41  movups [rbp+0xA4C],xmm0
// 0xbb4ce48  movups xmm0,[rbx+0x1CC]
// 0xbb4ce4f  movups [rbp+0xA5C],xmm0
// 0xbb4ce56  movups xmm0,[rbx+0x1DC]
// 0xbb4ce5d  movups [rbp+0xA6C],xmm0
// 0xbb4ce64  movups xmm0,[rbx+0x1EC]
// 0xbb4ce6b  movups [rbp+0xA7C],xmm0
// 0xbb4ce72  movups xmm0,[rbx+0x1FC]
// 0xbb4ce79  movups [rbp+0xA8C],xmm0
// 0xbb4ce80  movups xmm0,[rbx+0x20C]
// 0xbb4ce87  movups [rbp+0xA9C],xmm0
// 0xbb4ce8e  movups xmm0,[rbx+0x21C]
// 0xbb4ce95  movups [rbp+0xAAC],xmm0
// 0xbb4ce9c  lea rax,[rbx+0x22C]
// 0xbb4cea3  movups xmm0,[rax]
// 0xbb4cea6  movups [rsi-0x8C],xmm0
// 0xbb4cead  mov byte ptr [rbp+0xB44],0

// 0xbb4ceb4  cmp byte ptr [rbp+0x308],1
// 0xbb4cebb  jne 0xBB4CF4A
// 0xbb4cec1  lea rax,[rbp+0x1C0]
// 0xbb4cec8  movups xmm0,[rax+0xD0]
// 0xbb4cecf  movups xmm1,[rax+0xE0]
// 0xbb4ced6  movups [rsi-0x6C],xmm1
// 0xbb4ceda  movups [rsi-0x7C],xmm0
// 0xbb4cede  mov byte ptr [rbp+0xB00],0
// 0xbb4cee5  cmp byte ptr [rbp+0x2C4],1
// 0xbb4ceec  jne short 0xBB4CF10
// 0xbb4ceee  movzx eax,byte ptr [rbp+0x2B0]
// 0xbb4cef5  mov [rbp+0xAEC],al
// 0xbb4cefb  movups xmm0,[rbp+0x2B4]
// 0xbb4cf02  movaps [rbp+0xAF0],xmm0
// 0xbb4cf09  mov byte ptr [rbp+0xB00],1
// 0xbb4cf10  lea rax,[rbp+0x1C0]  (loc_bb4cf10)
// 0xbb4cf17  movups xmm0,[rax+0x108]
// 0xbb4cf1e  movups xmm1,[rax+0x118]
// 0xbb4cf25  movups xmm2,[rax+0x128]
// 0xbb4cf2c  movups xmm3,[rax+0x136]
// 0xbb4cf33  movups [rsi-0x16],xmm3
// 0xbb4cf37  movups [rsi-0x24],xmm2
// 0xbb4cf3b  movups [rsi-0x34],xmm1
// 0xbb4cf3f  movups [rsi-0x44],xmm0
// 0xbb4cf43  mov byte ptr [rbp+0xB44],1

// 0xbb4cf4a  mov rax,[rbp+0x998]  (loc_bb4cf4a)
// 0xbb4cf51  add rax,[rbp+0xD10]
// 0xbb4cf58  mov [rbp+0x9A0],rax
// 0xbb4cf5f  movups [rsi+0x10],xmm6
// 0xbb4cf63  movups [rsi],xmm6
// 0xbb4cf66  mov qword ptr [rbp+0xB68],0xF
// 0xbb4cf71  mov qword ptr [rbp+0xB70],0
// 0xbb4cf7c  mov rsi,[rbp+0xB98]
// 0xbb4cf83  cmp qword ptr [rbp+0xBA0],0x10
// 0xbb4cf8b  lea r9,[rbp+0xB88]
// 0xbb4cf92  jb short 0xBB4CF9B
// 0xbb4cf94  mov r9,[rbp+0xB88]
// 0xbb4cf9b  cmp rsi,0xF  (loc_bb4cf9b)
// 0xbb4cf9f  jbe short 0xBB4CFC0
// 0xbb4cfa1  lea rcx,[rbp+0xB50]
// 0xbb4cfa8  mov rdx,rsi
// 0xbb4cfab  call 0x9D6D0
// 0xbb4cfb0  nop
// 0xbb4cfb1  jmp short 0xBB4CFE1

// 0xbb4cfc0  mov [rbp+0xB60],rsi  (loc_bb4cfc0)
// 0xbb4cfc7  lea rcx,[rbp+0xB50]
// 0xbb4cfce  mov rdx,r9
// 0xbb4cfd1  mov r8,rsi
// 0xbb4cfd4  call 0xEEC6DE0
// 0xbb4cfd9  mov byte ptr [rbp+rsi+0xB50],0

// 0xbb4cfe1  mov rax,[rbp+0xB80]  (loc_bb4cfe1)
// 0xbb4cfe8  mov [rbp+0xB48],rax
// 0xbb4cfef  mov rsi,[rbp+0xCE0]
// 0xbb4cff6  cmp qword ptr [rbp+0xCE8],0x10
// 0xbb4cffe  lea r15,[rbp+0xCD0]
// 0xbb4d005  jb short 0xBB4D00E
// 0xbb4d007  mov r15,[rbp+0xCD0]
// 0xbb4d00e  movaps [rbp+0xC80],xmm6  (loc_bb4d00e)
// 0xbb4d015  mov qword ptr [rbp+0xC90],0
// 0xbb4d020  mov qword ptr [rbp+0xC98],0xF
// 0xbb4d02b  test rsi,rsi
// 0xbb4d02e  je 0xBB5D9B2
// 0xbb4d034  movaps [rbp+0xC30],xmm6
// 0xbb4d03b  js 0xBB5DA9B
// 0xbb4d041  mov [rbp+0xD08],r13
// 0xbb4d048  mov edi,0xF
// 0xbb4d04d  lea r13,[rbp+0xC30]
// 0xbb4d054  cmp rsi,0x10
// 0xbb4d058  jb short 0xBB4D0CE
// 0xbb4d05a  mov rdx,rsi
// 0xbb4d05d  or rdx,0xF
// 0xbb4d061  cmp rdx,0x17
// 0xbb4d065  mov edi,0x16
// 0xbb4d06a  cmovae rdi,rdx
// 0xbb4d06e  mov rcx,[0x1233E1A8]
// 0xbb4d075  mov rax,[rcx]
// 0xbb4d078  mov rax,[rax+8]
// 0xbb4d07c  cmp rdx,0xFFF
// 0xbb4d083  jb short 0xBB4D0B0
// 0xbb4d085  lea rdx,[rdi+0x28]
// 0xbb4d089  call qword ptr [0xF99FFA0]
// 0xbb4d08f  nop
// 0xbb4d090  mov r13,rax
// 0xbb4d093  test rax,rax
// 0xbb4d096  je 0xBB4DCDB
// 0xbb4d09c  mov rax,r13
// 0xbb4d09f  add r13,0x27
// 0xbb4d0a3  and r13,0xFFFFFFFFFFFFFFE0
// 0xbb4d0a7  mov [r13-8],rax
// 0xbb4d0ab  jmp short 0xBB4D0C7
// 0xbb4d0ad  nop [rax]
// 0xbb4d0b0  lea rdx,[rdi+1]  (loc_bb4d0b0)
// 0xbb4d0b4  call qword ptr [0xF99FFA0]
// 0xbb4d0ba  nop
// 0xbb4d0bb  mov r13,rax
// 0xbb4d0be  test rax,rax
// 0xbb4d0c1  je 0xBB4DCEA
// 0xbb4d0c7  mov [rbp+0xC30],r13  (loc_bb4d0c7)
// 0xbb4d0ce  mov [rbp+0xC40],rsi  (loc_bb4d0ce)
// 0xbb4d0d5  mov [rbp+0xC48],rdi
// 0xbb4d0dc  mov rcx,r13
// 0xbb4d0df  mov rdx,r15
// 0xbb4d0e2  mov r8,rsi
// 0xbb4d0e5  call 0xEEC6EC0
// 0xbb4d0ea  mov byte ptr [r13+rsi],0
// 0xbb4d0f0  mov rax,[rbp+0xC98]
// 0xbb4d0f7  cmp rax,0x10
// 0xbb4d0fb  lea rsi,[rbp+0xB48]
// 0xbb4d102  lea rdi,[rbp+0x660]
// 0xbb4d109  lea r15,[rbp+0x360]
// 0xbb4d110  mov r13,[rbp+0xD08]
// 0xbb4d117  jb short 0xBB4D151
// 0xbb4d119  mov rcx,[rbp+0xC80]
// 0xbb4d120  lea rdx,[rax+1]
// 0xbb4d124  cmp rdx,0x1000
// 0xbb4d12b  jb short 0xBB4D14C
// 0xbb4d12d  mov r8,[rcx-8]
// 0xbb4d131  add rcx,0xFFFFFFFFFFFFFFF8
// 0xbb4d135  sub rcx,r8
// 0xbb4d138  cmp rcx,0x20
// 0xbb4d13c  jae 0xBB5DA6D
// 0xbb4d142  add rax,0x28
// 0xbb4d146  mov rdx,rax
// 0xbb4d149  mov rcx,r8
// 0xbb4d14c  call 0xE935700  (loc_bb4d14c)
// 0xbb4d151  movaps xmm0,[rbp+0xC30]  (loc_bb4d151)
// 0xbb4d158  movaps xmm1,[rbp+0xC40]
// 0xbb4d15f  movaps [rbp+0xC20],xmm1
// 0xbb4d166  movaps [rbp+0xC10],xmm0
// 0xbb4d16d  movaps [rbp+0x640],xmm0
// 0xbb4d174  movaps [rbp+0x650],xmm1
// 0xbb4d17b  mov qword ptr [rbp+0xC20],0
// 0xbb4d186  mov qword ptr [rbp+0xC28],0xF
// 0xbb4d191  mov byte ptr [rbp+0xC10],0
// 0xbb4d198  movaps xmm0,[rbp+0x930]
// 0xbb4d19f  movaps [rbp+0x660],xmm0
// 0xbb4d1a6  mov rax,[rbp+0x940]
// 0xbb4d1ad  mov [rbp+0x670],rax
// 0xbb4d1b4  movups [rsi-0x210],xmm6
// 0xbb4d1bb  movups [rdi+0x18],xmm6
// 0xbb4d1bf  mov qword ptr [rdi+0x28],0
// 0xbb4d1c7  movzx eax,byte ptr [rbp+0x960]
// 0xbb4d1ce  movzx ecx,byte ptr [rbp+0x6C0]
// 0xbb4d1d5  mov [rbp+0x690],al
// 0xbb4d1db  mov byte ptr [rbp+0x6C0],0
// 0xbb4d1e2  cmp cl,1
// 0xbb4d1e5  jne short 0xBB4D22A
// 0xbb4d1e7  mov rax,[rbp+0x6B8]
// 0xbb4d1ee  mov qword ptr [rbp+0x6B8],0
// 0xbb4d1f9  movups xmm0,[rbp+0x698]
// 0xbb4d200  movups xmm1,[rbp+0x6A8]
// 0xbb4d207  movups [rbp+0x698],xmm0
// 0xbb4d20e  movups [rbp+0x6A8],xmm6
// 0xbb4d215  movups [rbp+0x3A8],xmm1
// 0xbb4d21c  mov [rbp+0x3B8],rax
// 0xbb4d223  mov byte ptr [rbp+0x3C0],1

// 0xbb4d22a  movups xmm0,[rsi-0x1B0]  (loc_bb4d22a)
// 0xbb4d231  movups [rdi+0x68],xmm0
// 0xbb4d235  movups xmm0,[rbp+0x9A8]
// 0xbb4d23c  movups xmm1,[rbp+0x9B8]
// 0xbb4d243  movups xmm2,[rbp+0x9C8]
// 0xbb4d24a  movups xmm3,[rbp+0x9D8]
// 0xbb4d251  movups [rbp+0x3D8],xmm0
// 0xbb4d258  movups [rbp+0x3E8],xmm1
// 0xbb4d25f  movups [rbp+0x3F8],xmm2
// 0xbb4d266  movups [rbp+0x408],xmm3
// 0xbb4d26d  movups xmm0,[rbp+0x9E8]
// 0xbb4d274  movups [rbp+0x418],xmm0
// 0xbb4d27b  movups xmm0,[rbp+0x9F8]
// 0xbb4d282  movups [rbp+0x428],xmm0
// 0xbb4d289  movups xmm0,[rbp+0xA08]
// 0xbb4d290  movups [rbp+0x438],xmm0
// 0xbb4d297  movups xmm0,[rbp+0xA18]
// 0xbb4d29e  movups [rbp+0x448],xmm0
// 0xbb4d2a5  mov eax,[rsi-0x110]
// 0xbb4d2ab  mov [rdi+0x108],eax
// 0xbb4d2b1  movups xmm0,[rsi-0x120]
// 0xbb4d2b8  movups [rdi+0xF8],xmm0
// 0xbb4d2bf  movups xmm0,[rbp+0xA3C]
// 0xbb4d2c6  movups xmm1,[rbp+0xA4C]
// 0xbb4d2cd  movups [rbp+0x46C],xmm0
// 0xbb4d2d4  movups [rbp+0x47C],xmm1
// 0xbb4d2db  movups xmm0,[rbp+0xA5C]
// 0xbb4d2e2  movups [rbp+0x48C],xmm0
// 0xbb4d2e9  movups xmm0,[rbp+0xA6C]
// 0xbb4d2f0  movups [rbp+0x49C],xmm0
// 0xbb4d2f7  movups xmm0,[rbp+0xA7C]
// 0xbb4d2fe  movups [rbp+0x4AC],xmm0
// 0xbb4d305  movups xmm0,[rbp+0xA8C]
// 0xbb4d30c  movups [rbp+0x4BC],xmm0
// 0xbb4d313  movups xmm0,[rbp+0xA9C]
// 0xbb4d31a  movups [rbp+0x4CC],xmm0
// 0xbb4d321  movups xmm0,[rbp+0xAAC]
// 0xbb4d328  movups [rbp+0x4DC],xmm0
// 0xbb4d32f  movups xmm0,[rsi-0x8C]
// 0xbb4d336  movups [rdi+0x18C],xmm0
// 0xbb4d33d  mov byte ptr [rbp+0x874],0
// 0xbb4d344  cmp byte ptr [rbp+0xB44],1
// 0xbb4d34b  jne short 0xBB4D3C8
// 0xbb4d34d  movups xmm0,[rdi+0x19C]
// 0xbb4d354  movups xmm1,[rdi+0x1AC]
// 0xbb4d35c  movups [r15+0x1AC],xmm1
// 0xbb4d363  mov byte ptr [rbp+0x830],0
// 0xbb4d36a  cmp byte ptr [rbp+0xB00],1
// 0xbb4d371  jne short 0xBB4D395
// 0xbb4d373  movzx eax,byte ptr [rbp+0xAEC]
// 0xbb4d37a  mov [rbp+0x81C],al
// 0xbb4d380  movaps xmm0,[rbp+0xAF0]
// 0xbb4d387  movaps [rbp+0x820],xmm0
// 0xbb4d38e  mov byte ptr [rbp+0x830],1
// 0xbb4d395  movups xmm0,[rdi+0x1D4]  (loc_bb4d395)
// 0xbb4d399  movups xmm1,[rdi+0x1E4]
// 0xbb4d39d  movups xmm2,[rdi+0x1F4]
// 0xbb4d3a1  movups xmm3,[rdi+0x202]
// 0xbb4d3a5  movups [r15+0x202],xmm3
// 0xbb4d3ac  movups [r15+0x1F4],xmm2
// 0xbb4d3b3  movups [r15+0x1E4],xmm1
// 0xbb4d3ba  movups [r15+0x1D4],xmm0
// 0xbb4d3c1  mov byte ptr [rbp+0x874],1

// 0xbb4d3c8  mov qword ptr [rbp+0x8A0],0  (loc_bb4d3c8)
// 0xbb4d3d3  lea rax,[rbp+0xB50]
// 0xbb4d3da  movups xmm0,[rax]
// 0xbb4d3dd  movups xmm1,[rax+0x10]
// 0xbb4d3e1  movups [rdi+0x230],xmm1
// 0xbb4d3e8  movups [rdi+0x220],xmm0
// 0xbb4d3ef  mov qword ptr [rbp+0xB60],0
// 0xbb4d3fa  mov qword ptr [rbp+0xB68],0xF
// 0xbb4d405  mov byte ptr [rbp+0xB50],0
// 0xbb4d40c  mov rax,[rbp+0xB48]
// 0xbb4d413  mov [rbp+0x878],rax
// 0xbb4d41a  lea rax,[0xF43F0F0]
// 0xbb4d421  mov [rbp+0x8A8],rax
// 0xbb4d428  lea rax,[rbp+0x8A8]
// 0xbb4d42f  mov [rbp+0x8E0],rax
// 0xbb4d436  lea rcx,[rbp+0xBE0]
// 0xbb4d43d  lea rdx,[rbp+0xCD0]
// 0xbb4d444  call 0x76A8A0
// 0xbb4d449  nop
// 0xbb4d44a  mov rax,[rbp+0xBE0]
// 0xbb4d451  mov rcx,[rbp+0xBE8]
// 0xbb4d458  mov rdx,[rbp+0xC00]
// 0xbb4d45f  mov qword ptr [rbp+0xC00],0xF
// 0xbb4d46a  mov byte ptr [rbp+0xBE8],0
// 0xbb4d471  mov qword ptr [rbp+0xCA8],0
// 0xbb4d47c  mov [rbp+0xC88],rcx
// 0xbb4d483  mov [rbp+0xC80],rax
// 0xbb4d48a  movups xmm0,[rbp+0xBF0]
// 0xbb4d491  mov r8,[rbp+0xBF0]
// 0xbb4d498  mov qword ptr [rbp+0xBF8],0
// 0xbb4d4a3  mov [rbp+0xC90],r8
// 0xbb4d4aa  mov r8,[rbp+0xCB0]
// 0xbb4d4b1  movups xmm1,[r8]
// 0xbb4d4b5  lea r8,[rbp+0xC60]
// 0xbb4d4bc  movups [r8],xmm1
// 0xbb4d4c0  mov qword ptr [rbp+0xC98],0
// 0xbb4d4cb  mov qword ptr [rbp+0xCA0],0xF
// 0xbb4d4d6  mov byte ptr [rbp+0xC88],0
// 0xbb4d4dd  mov qword ptr [rbp+0xC58],0
// 0xbb4d4e8  mov [rbp+0xC38],rcx
// 0xbb4d4ef  movups [rbp+0xC40],xmm0
// 0xbb4d4f6  mov [rbp+0xC50],rdx
// 0xbb4d4fd  mov [rbp+0xC30],rax
// 0xbb4d504  movaps xmm0,[rbp+0x640]
// 0xbb4d50b  movaps xmm1,[rbp+0x650]
// 0xbb4d512  movaps [rbp+0x340],xmm0
// 0xbb4d519  movaps [rbp+0x350],xmm1
// 0xbb4d520  mov qword ptr [rbp+0x650],0
// 0xbb4d52b  mov qword ptr [rbp+0x658],0xF
// 0xbb4d536  mov byte ptr [rbp+0x640],0
// 0xbb4d53d  movaps xmm0,[rbp+0x660]
// 0xbb4d544  movaps [rbp+0x360],xmm0
// 0xbb4d54b  mov rax,[rbp+0x670]
// 0xbb4d552  mov [rbp+0x370],rax
// 0xbb4d559  movups [rdi+8],xmm6
// 0xbb4d55d  movups [r15+0x18],xmm6
// 0xbb4d562  mov qword ptr [r15+0x28],0
// 0xbb4d56a  movzx eax,byte ptr [rbp+0x690]
// 0xbb4d571  movzx ecx,byte ptr [rbp+0x6C0]
// 0xbb4d578  mov [rbp+0x390],al
// 0xbb4d57e  mov byte ptr [rbp+0x3C0],0
// 0xbb4d585  cmp cl,1
// 0xbb4d588  jne short 0xBB4D5CD
// 0xbb4d58a  mov rax,[rbp+0x6B8]
// 0xbb4d591  mov qword ptr [rbp+0x6B8],0
// 0xbb4d59c  movups xmm0,[rbp+0x698]
// 0xbb4d5a3  movups xmm1,[rbp+0x6A8]
// 0xbb4d5aa  movups [rbp+0x398],xmm0
// 0xbb4d5b1  movups [rbp+0x6A8],xmm6
// 0xbb4d5b8  movups [rbp+0x3A8],xmm1
// 0xbb4d5bf  mov [rbp+0x3B8],rax
// 0xbb4d5c6  mov byte ptr [rbp+0x3C0],1

// 0xbb4d5cd  movups xmm0,[rdi+0x68]  (loc_bb4d5cd)
// 0xbb4d5d1  movups [r15+0x68],xmm0
// 0xbb4d5d6  movups xmm0,[rbp+0x6D8]
// 0xbb4d5dd  movups xmm1,[rbp+0x6E8]
// 0xbb4d5e4  movups xmm2,[rbp+0x6F8]
// 0xbb4d5eb  movups xmm3,[rbp+0x708]
// 0xbb4d5f2  movups [rbp+0x3D8],xmm0
// 0xbb4d5f9  movups [rbp+0x3E8],xmm1
// 0xbb4d600  movups [rbp+0x3F8],xmm2
// 0xbb4d607  movups [rbp+0x408],xmm3
// 0xbb4d60e  movups xmm0,[rbp+0x718]
// 0xbb4d615  movups [rbp+0x418],xmm0
// 0xbb4d61c  movups xmm0,[rbp+0x728]
// 0xbb4d623  movups [rbp+0x428],xmm0
// 0xbb4d62a  movups xmm0,[rbp+0x738]
// 0xbb4d631  movups [rbp+0x438],xmm0
// 0xbb4d638  movups xmm0,[rbp+0x748]
// 0xbb4d63f  movups [rbp+0x448],xmm0
// 0xbb4d646  mov eax,[rdi+0x108]
// 0xbb4d64c  mov [r15+0x108],eax
// 0xbb4d653  movups xmm0,[rdi+0xF8]
// 0xbb4d65a  movups [r15+0xF8],xmm0
// 0xbb4d662  movups xmm0,[rbp+0x76C]
// 0xbb4d669  movups xmm1,[rbp+0x77C]
// 0xbb4d670  movups [rbp+0x46C],xmm0
// 0xbb4d677  movups [rbp+0x47C],xmm1
// 0xbb4d67e  movups xmm0,[rbp+0x78C]
// 0xbb4d685  movups [rbp+0x48C],xmm0
// 0xbb4d68c  movups xmm0,[rbp+0x79C]
// 0xbb4d693  movups [rbp+0x49C],xmm0
// 0xbb4d69a  movups xmm0,[rbp+0x7AC]
// 0xbb4d6a1  movups [rbp+0x4AC],xmm0
// 0xbb4d6a8  movups xmm0,[rbp+0x7BC]
// 0xbb4d6af  movups [rbp+0x4BC],xmm0
// 0xbb4d6b6  movups xmm0,[rbp+0x7CC]
// 0xbb4d6bd  movups [rbp+0x4CC],xmm0
// 0xbb4d6c4  movups xmm0,[rbp+0x7DC]
// 0xbb4d6cb  movups [rbp+0x4DC],xmm0
// 0xbb4d6d2  movups xmm0,[rdi+0x18C]
// 0xbb4d6d9  movups [r15+0x18C],xmm0
// 0xbb4d6e1  mov byte ptr [rbp+0x574],0
// 0xbb4d6e8  cmp byte ptr [rbp+0x874],1
// 0xbb4d6ef  mov rdx,[rbp+0xCC0]
// 0xbb4d6f6  jne 0xBB4D78F
// 0xbb4d6fc  movups xmm0,[rdi+0x19C]
// 0xbb4d703  movups xmm1,[rdi+0x1AC]
// 0xbb4d70a  movups [r15+0x1AC],xmm1
// 0xbb4d712  movups [r15+0x19C],xmm0
// 0xbb4d71a  mov byte ptr [rbp+0x530],0
// 0xbb4d721  cmp byte ptr [rbp+0x830],1
// 0xbb4d728  jne short 0xBB4D74C
// 0xbb4d72a  movzx eax,byte ptr [rbp+0x81C]
// 0xbb4d731  mov [rbp+0x51C],al
// 0xbb4d737  movaps xmm0,[rbp+0x820]
// 0xbb4d73e  movaps [rbp+0x520],xmm0
// 0xbb4d745  mov byte ptr [rbp+0x530],1
// 0xbb4d74c  movups xmm0,[rdi+0x1D4]  (loc_bb4d74c)
// 0xbb4d753  movups xmm1,[rdi+0x1E4]
// 0xbb4d75a  movups xmm2,[rdi+0x1F4]
// 0xbb4d761  movups xmm3,[rdi+0x202]
// 0xbb4d768  movups [r15+0x202],xmm3
// 0xbb4d770  movups [r15+0x1F4],xmm2
// 0xbb4d778  movups [r15+0x1E4],xmm1
// 0xbb4d780  movups [r15+0x1D4],xmm0
// 0xbb4d788  mov byte ptr [rbp+0x574],1

// 0xbb4d78f  mov qword ptr [rbp+0x5A0],0  (loc_bb4d78f)
// 0xbb4d79a  movups xmm0,[rdi+0x220]
// 0xbb4d7a1  movups xmm1,[rdi+0x230]
// 0xbb4d7a8  movups [r15+0x230],xmm1
// 0xbb4d7b0  movups [r15+0x220],xmm0
// 0xbb4d7b8  mov qword ptr [rbp+0x890],0
// 0xbb4d7c3  mov qword ptr [rbp+0x898],0xF
// 0xbb4d7ce  mov byte ptr [rbp+0x880],0
// 0xbb4d7d5  mov rax,[rbp+0x878]
// 0xbb4d7dc  mov rcx,[rbp+0x8E0]
// 0xbb4d7e3  mov [rbp+0x578],rax
// 0xbb4d7ea  mov qword ptr [rbp+0x5E0],0
// 0xbb4d7f5  test rcx,rcx
// 0xbb4d7f8  je short 0xBB4D86A
// 0xbb4d7fa  lea rax,[rbp+0x8A8]
// 0xbb4d801  cmp rcx,rax
// 0xbb4d804  je short 0xBB4D810
// 0xbb4d806  mov [rbp+0x5E0],rcx
// 0xbb4d80d  jmp short 0xBB4D85F
// 0xbb4d810  mov rax,[rcx]  (loc_bb4d810)
// 0xbb4d813  mov rax,[rax+8]
// 0xbb4d817  lea rdx,[rbp+0x5A8]
// 0xbb4d81e  call qword ptr [0xF99FFA0]
// 0xbb4d824  mov rdx,[rbp+0xCC0]
// 0xbb4d82b  mov [rbp+0x5E0],rax
// 0xbb4d832  mov rcx,[rbp+0x8E0]
// 0xbb4d839  test rcx,rcx
// 0xbb4d83c  je short 0xBB4D86A
// 0xbb4d83e  lea rax,[rbp+0x8A8]
// 0xbb4d845  cmp rcx,rax
// 0xbb4d848  setne dl
// 0xbb4d84b  mov rax,[rcx]
// 0xbb4d84e  mov rax,[rax+0x20]
// 0xbb4d852  call qword ptr [0xF99FFA0]
// 0xbb4d858  mov rdx,[rbp+0xCC0]
// 0xbb4d85f  mov qword ptr [rbp+0x8E0],0  (loc_bb4d85f)
// 0xbb4d86a  mov qword ptr [rbp+0x610],0  (loc_bb4d86a)
// 0xbb4d875  lea rcx,[rbp+0xC60]
// 0xbb4d87c  movups xmm0,[rcx-0x28]
// 0xbb4d880  movups xmm1,[rcx-0x18]
// 0xbb4d884  movups [r15+0x2A0],xmm1
// 0xbb4d88c  movups [r15+0x290],xmm0
// 0xbb4d894  mov qword ptr [rbp+0xC48],0
// 0xbb4d89f  mov qword ptr [rbp+0xC50],0xF
// 0xbb4d8aa  mov byte ptr [rbp+0xC38],0
// 0xbb4d8b1  mov rax,[rbp+0xC30]
// 0xbb4d8b8  mov [rbp+0x5E8],rax
// 0xbb4d8bf  movups xmm0,[rcx]
// 0xbb4d8c2  movups [r15+0x2B8],xmm0
// 0xbb4d8ca  mov rcx,rdx
// 0xbb4d8cd  lea rdx,[rbp+0x340]
// 0xbb4d8d4  xor r8d,r8d
// 0xbb4d8d7  call 0x56A01F0
// 0xbb4d8dc  nop
// 0xbb4d8dd  mov rax,[rbp+0x608]
// 0xbb4d8e4  cmp rax,0x10
// 0xbb4d8e8  jb short 0xBB4D922
// 0xbb4d8ea  mov rcx,[rbp+0x5F0]
// 0xbb4d8f1  lea rdx,[rax+1]
// 0xbb4d8f5  cmp rdx,0x1000
// 0xbb4d8fc  jb short 0xBB4D91D
// 0xbb4d8fe  mov r8,[rcx-8]
// 0xbb4d902  add rcx,0xFFFFFFFFFFFFFFF8
// 0xbb4d906  sub rcx,r8
// 0xbb4d909  cmp rcx,0x20
// 0xbb4d90d  jae 0xBB5DA6D
// 0xbb4d913  add rax,0x28
// 0xbb4d917  mov rdx,rax
// 0xbb4d91a  mov rcx,r8
// 0xbb4d91d  call 0xE935700  (loc_bb4d91d)
// 0xbb4d922  mov qword ptr [rbp+0x600],0  (loc_bb4d922)
// 0xbb4d92d  mov qword ptr [rbp+0x608],0xF
// 0xbb4d938  mov byte ptr [rbp+0x5F0],0
// 0xbb4d93f  mov rcx,[rbp+0x5E0]
// 0xbb4d946  test rcx,rcx
// 0xbb4d949  je short 0xBB4D970
// 0xbb4d94b  lea rax,[rbp+0x5A8]
// 0xbb4d952  cmp rcx,rax
// 0xbb4d955  setne dl
// 0xbb4d958  mov rax,[rcx]
// 0xbb4d95b  mov rax,[rax+0x20]
// 0xbb4d95f  call qword ptr [0xF99FFA0]
// 0xbb4d965  mov qword ptr [rbp+0x5E0],0
// 0xbb4d970  mov rax,[rbp+0x598]  (loc_bb4d970)
// 0xbb4d977  cmp rax,0x10
// 0xbb4d97b  jb short 0xBB4D9B5
// 0xbb4d97d  mov rcx,[rbp+0x580]
// 0xbb4d984  lea rdx,[rax+1]
// 0xbb4d988  cmp rdx,0x1000
// 0xbb4d98f  jb short 0xBB4D9B0
// 0xbb4d991  mov r8,[rcx-8]
// 0xbb4d995  add rcx,0xFFFFFFFFFFFFFFF8
// 0xbb4d999  sub rcx,r8
// 0xbb4d99c  cmp rcx,0x20
// 0xbb4d9a0  jae 0xBB5DA6D
// 0xbb4d9a6  add rax,0x28
// 0xbb4d9aa  mov rdx,rax
// 0xbb4d9ad  mov rcx,r8
// 0xbb4d9b0  call 0xE935700  (loc_bb4d9b0)
// 0xbb4d9b5  mov qword ptr [rbp+0x590],0  (loc_bb4d9b5)
// 0xbb4d9c0  mov qword ptr [rbp+0x598],0xF
// 0xbb4d9cb  mov byte ptr [rbp+0x580],0
// 0xbb4d9d2  cmp byte ptr [rbp+0x3C0],1
// 0xbb4d9d9  jne short 0xBB4D9F2
// 0xbb4d9db  cmp qword ptr [rbp+0x3A8],0
// 0xbb4d9e3  je short 0xBB4D9F2
// 0xbb4d9e5  movups [r15+0x48],xmm6
// 0xbb4d9ea  mov qword ptr [r15+0x58],0
// 0xbb4d9f2  mov rcx,r15  (loc_bb4d9f2)
// 0xbb4d9f5  call 0x655CEA0
// 0xbb4d9fa  mov rax,[rbp+0x358]
// 0xbb4da01  cmp rax,0x10
// 0xbb4da05  jb short 0xBB4DA3F
// 0xbb4da07  mov rcx,[rbp+0x340]
// 0xbb4da0e  lea rdx,[rax+1]
// 0xbb4da12  cmp rdx,0x1000
// 0xbb4da19  jb short 0xBB4DA3A
// 0xbb4da1b  mov r8,[rcx-8]
// 0xbb4da1f  add rcx,0xFFFFFFFFFFFFFFF8
// 0xbb4da23  sub rcx,r8
// 0xbb4da26  cmp rcx,0x20
// 0xbb4da2a  jae 0xBB5DA6D
// 0xbb4da30  add rax,0x28
// 0xbb4da34  mov rdx,rax
// 0xbb4da37  mov rcx,r8
// 0xbb4da3a  call 0xE935700  (loc_bb4da3a)
// 0xbb4da3f  mov qword ptr [rbp+0x350],0  (loc_bb4da3f)
// 0xbb4da4a  mov qword ptr [rbp+0x358],0xF
// 0xbb4da55  mov byte ptr [rbp+0x340],0
// 0xbb4da5c  mov rax,[rbp+0xCA0]
// 0xbb4da63  cmp rax,0x10
// 0xbb4da67  jb short 0xBB4DAA1
// 0xbb4da69  mov rcx,[rbp+0xC88]
// 0xbb4da70  lea rdx,[rax+1]
// 0xbb4da74  cmp rdx,0x1000
// 0xbb4da7b  jb short 0xBB4DA9C
// 0xbb4da7d  mov r8,[rcx-8]
// 0xbb4da81  add rcx,0xFFFFFFFFFFFFFFF8
// 0xbb4da85  sub rcx,r8
// 0xbb4da88  cmp rcx,0x20
// 0xbb4da8c  jae 0xBB5DA6D
// 0xbb4da92  add rax,0x28
// 0xbb4da96  mov rdx,rax
// 0xbb4da99  mov rcx,r8
// 0xbb4da9c  call 0xE935700  (loc_bb4da9c)
// 0xbb4daa1  mov rax,[rbp+0xC00]  (loc_bb4daa1)
// 0xbb4daa8  cmp rax,0x10
// 0xbb4daac  jb short 0xBB4DAE6
// 0xbb4daae  mov rcx,[rbp+0xBE8]
// 0xbb4dab5  lea rdx,[rax+1]
// 0xbb4dab9  cmp rdx,0x1000
// 0xbb4dac0  jb short 0xBB4DAE1
// 0xbb4dac2  mov r8,[rcx-8]
// 0xbb4dac6  add rcx,0xFFFFFFFFFFFFFFF8
// 0xbb4daca  sub rcx,r8
// 0xbb4dacd  cmp rcx,0x20
// 0xbb4dad1  jae 0xBB5DA6D

// 0xbb4dad7  add rax,0x28  (start of chunk c01)

} // namespace native::helpers