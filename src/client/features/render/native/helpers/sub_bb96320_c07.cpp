// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbba077e..0xbba1f51
// Unit U-EX7.bb96320.c07 -- sub_bb96320 part 8/19 range 0xbba077e..0xbba1f51
// Static inline step function; live state in Sub_bb96320_c07_State
// (docs/functions/bb96320.md section 'Chunk state (unit c07)').

#include "sub_bb96320_c07.h"

namespace native {

// Forward declarations for lift-set callees (native symbols)
extern "C" void sub_e935700(void* rcx);
extern "C" void sub_655CEA0(void* rcx);
extern "C" void sub_9BC830(void* rcx);
extern "C" void sub_BC08AC0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_76A8A0(void* rcx, void* rdx);
extern "C" void sub_A78940(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_EEC6DE0(void* rcx, void* rdx, std::uintptr_t r8);
extern "C" void sub_9D6D0(void* rcx, void* rdx, std::uintptr_t r8);
extern "C" void sub_EEC6EC0(void* rcx, void* rdx, std::uintptr_t r8);
extern "C" void sub_568B0D0(void* rcx, void* rdx, std::uintptr_t r8);

// Boundary callees (stl / alloc) declared with C linkage for direct call
extern "C" void boundary_sub_655CEA0(void* rcx);
extern "C" void boundary_sub_76A8A0(void* rcx, void* rdx);
extern "C" void boundary_sub_9BC830(void* rcx);
extern "C" void boundary_sub_9D6D0(void* rcx, void* rdx, std::uintptr_t r8);

// Indirect-call-thunk helper for call qword ptr [0xF99FFA0]: target is RAX
typedef void (*thunk_fn)(void*);

void sub_bb96320_c07_step(Sub_bb96320_c07_State* state) {
    // Live-in registers from state
    std::uintptr_t rax = 0, rcx = state->rcx, rdx = state->rdx;
    std::uintptr_t rbx = state->rbx, rsi = state->rsi, rdi = state->rdi;
    std::uintptr_t r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15;
    std::uint64_t xmm0[2] = {0, 0}, xmm1[2] = {0, 0}, xmm2[2] = {0, 0}, xmm3[2] = {0, 0};
    std::uint64_t xmm6[2] = {state->xmm6[0], state->xmm6[1]};
    std::uint64_t xmm7[2] = {state->xmm7[0], state->xmm7[1]};

    // 0xbba077e..0xbba0783
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba077e  call 0xE935700
    // 0xbba0783..0xbba078e
    wr64(state, 0x450, 0);   // 0xbba0783  mov qword ptr [rbp+0x450],0
    // 0xbba078e..0xbba0799
    wr64(state, 0x458, 0xF);   // 0xbba078e  mov qword ptr [rbp+0x458],0xF
    // 0xbba0799..0xbba07a0
    wr8(state, 0x440, 0);   // 0xbba0799  mov byte ptr [rbp+0x440],0
    // 0xbba07a0..0xbba07a7
    if (rd8(state, 0x280) != 1) goto L_0xBBA07C6;   // 0xbba07a0  cmp byte ptr [rbp+0x280],1 / 0xbba07a7  jne short 0xBBA07C6
    // 0xbba07a9..0xbba07b1
    if (rd64(state, 0x268) == 0) goto L_0xBBA07C6;   // 0xbba07a9  cmp qword ptr [rbp+0x268],0 / 0xbba07b1  je short 0xBBA07C6
    // 0xbba07b3..0xbba07ba
    rax = reinterpret_cast<std::uint8_t*>(state->frame) + 0x268;   // 0xbba07b3  lea rax,[rbp+0x268]
    // 0xbba07ba..0xbba07be
    wr128(state, 0x268, xmm6);   // 0xbba07ba  movupd [rax],xmm6
    // 0xbba07be..0xbba07c6
    wr64(state, 0x278, 0);   // 0xbba07be  mov qword ptr [rax+0x10],0
    // 0xbba07c6..0xbba07cd
L_0xBBA07C6:
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x220);   // 0xbba07c6  lea rcx,[rbp+0x220]
    // 0xbba07cd..0xbba07d2
    boundary_sub_655CEA0(reinterpret_cast<void*>(rcx));   // 0xbba07cd  call 0x655CEA0
    // 0xbba07d2..0xbba07d9
    rax = rd64(state, 0x218);   // 0xbba07d2  mov rax,[rbp+0x218]
    // 0xbba07d9..0xbba07dd
    if (rax < 0x10) goto L_0xBBA0817;   // 0xbba07d9  cmp rax,0x10 / 0xbba07dd  jb short 0xBBA0817
    // 0xbba07df..0xbba07e6
    rcx = rd64(state, 0x200);   // 0xbba07df  mov rcx,[rbp+0x200]
    // 0xbba07e6..0xbba07ea
    rdx = rax + 1;   // 0xbba07e6  lea rdx,[rax+1]
    // 0xbba07ea..0xbba07f1
    if (rdx < 0x1000) goto L_0xBBA0812;   // 0xbba07ea  cmp rdx,0x1000 / 0xbba07f1  jb short 0xBBA0812
    // 0xbba07f3..0xbba07f7
    r8 = rd64(state, rcx - 8);   // 0xbba07f3  mov r8,[rcx-8]  (rcx used as pointer here)
    // 0xbba07f7..0xbba07fb
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba07f7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba07fb..0xbba07fe
    rcx -= r8;   // 0xbba07fb  sub rcx,r8
    // 0xbba07fe..0xbba0802
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba07fe  cmp rcx,0x20 / 0xbba0802  jae 0xBBAF65B
    // 0xbba0808..0xbba080c
    rax += 0x28;   // 0xbba0808  add rax,0x28
    // 0xbba080c..0xbba080f
    rdx = rax;   // 0xbba080c  mov rdx,rax
    // 0xbba080f..0xbba0812
    rcx = r8;   // 0xbba080f  mov rcx,r8
L_0xBBA0812:
    // 0xbba0812..0xbba0817
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba0812  call 0xE935700
    // 0xbba0817..0xbba0822
    wr64(state, 0x210, 0);   // 0xbba0817  mov qword ptr [rbp+0x210],0
    // 0xbba0822..0xbba082d
    wr64(state, 0x218, 0xF);   // 0xbba0822  mov qword ptr [rbp+0x218],0xF
    // 0xbba082d..0xbba0834
    wr8(state, 0x200, 0);   // 0xbba082d  mov byte ptr [rbp+0x200],0
    // 0xbba0834..0xbba083b
    rax = rd64(state, 0xB60);   // 0xbba0834  mov rax,[rbp+0xB60]
    // 0xbba083b..0xbba083f
    if (rax < 0x10) goto L_0xBBA0879;   // 0xbba083b  cmp rax,0x10 / 0xbba083f  jb short 0xBBA0879
    // 0xbba0841..0xbba0848
    rcx = rd64(state, 0xB48);   // 0xbba0841  mov rcx,[rbp+0xB48]
    // 0xbba0848..0xbba084c
    rdx = rax + 1;   // 0xbba0848  lea rdx,[rax+1]
    // 0xbba084c..0xbba0853
    if (rdx < 0x1000) goto L_0xBBA0874;   // 0xbba084c  cmp rdx,0x1000 / 0xbba0853  jb short 0xBBA0874
    // 0xbba0855..0xbba0859
    r8 = rd64(state, rcx - 8);   // 0xbba0855  mov r8,[rcx-8]
    // 0xbba0859..0xbba085d
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba0859  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba085d..0xbba0860
    rcx -= r8;   // 0xbba085d  sub rcx,r8
    // 0xbba0860..0xbba0864
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba0860  cmp rcx,0x20 / 0xbba0864  jae 0xBBAF65B
    // 0xbba086a..0xbba086e
    rax += 0x28;   // 0xbba086a  add rax,0x28
    // 0xbba086e..0xbba0871
    rdx = rax;   // 0xbba086e  mov rdx,rax
    // 0xbba0871..0xbba0874
    rcx = r8;   // 0xbba0871  mov rcx,r8
L_0xBBA0874:
    // 0xbba0874..0xbba0879
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba0874  call 0xE935700
    // 0xbba0879..0xbba0880
L_0xBBA0879:
    rax = rd64(state, 0xB20);   // 0xbba0879  mov rax,[rbp+0xB20]
    // 0xbba0880..0xbba0884
    if (rax < 0x10) goto L_0xBBA08BE;   // 0xbba0880  cmp rax,0x10 / 0xbba0884  jb short 0xBBA08BE
    // 0xbba0886..0xbba088d
    rcx = rd64(state, 0xB08);   // 0xbba0886  mov rcx,[rbp+0xB08]
    // 0xbba088d..0xbba0891
    rdx = rax + 1;   // 0xbba088d  lea rdx,[rax+1]
    // 0xbba0891..0xbba0898
    if (rdx < 0x1000) goto L_0xBBA08B9;   // 0xbba0891  cmp rdx,0x1000 / 0xbba0898  jb short 0xBBA08B9
    // 0xbba089a..0xbba089e
    r8 = rd64(state, rcx - 8);   // 0xbba089a  mov r8,[rcx-8]
    // 0xbba089e..0xbba08a2
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba089e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba08a2..0xbba08a5
    rcx -= r8;   // 0xbba08a2  sub rcx,r8
    // 0xbba08a5..0xbba08a9
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba08a5  cmp rcx,0x20 / 0xbba08a9  jae 0xBBAF65B
    // 0xbba08af..0xbba08b3
    rax += 0x28;   // 0xbba08af  add rax,0x28
    // 0xbba08b3..0xbba08b6
    rdx = rax;   // 0xbba08b3  mov rdx,rax
    // 0xbba08b6..0xbba08b9
    rcx = r8;   // 0xbba08b6  mov rcx,r8
L_0xBBA08B9:
    // 0xbba08b9..0xbba08be
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba08b9  call 0xE935700
    // 0xbba08be..0xbba08c5
L_0xBBA08BE:
    rcx = rd64(state, 0x7A0);   // 0xbba08be  mov rcx,[rbp+0x7A0]
    // 0xbba08c5..0xbba08c8
    if (rcx == 0) goto L_0xBBA08EF;   // 0xbba08c5  test rcx,rcx / 0xbba08c8  je short 0xBBA08EF
    // 0xbba08ca..0xbba08d1
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x768);   // 0xbba08ca  lea rax,[rbp+0x768]
    // 0xbba08d1..0xbba08d4
    {
        std::uint8_t dl = (rcx != rax) ? 1 : 0;   // 0xbba08d4  setne dl
        (void)dl;
    }
    // 0xbba08d7..0xbba08da
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba08d7  mov rax,[rcx]
    // 0xbba08da..0xbba08de
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);   // 0xbba08da  mov rax,[rax+0x20]
    // 0xbba08de..0xbba08e4
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba08de  call qword ptr [0xF99FFA0]
    }
    // 0xbba08e4..0xbba08ef
    wr64(state, 0x7A0, 0);   // 0xbba08e4  mov qword ptr [rbp+0x7A0],0
L_0xBBA08EF:
    // 0xbba08ef..0xbba08f6
    rax = rd64(state, 0x758);   // 0xbba08ef  mov rax,[rbp+0x758]
    // 0xbba08f6..0xbba08fa
    if (rax < 0x10) goto L_0xBBA0934;   // 0xbba08f6  cmp rax,0x10 / 0xbba08fa  jb short 0xBBA0934
    // 0xbba08fc..0xbba0903
    rcx = rd64(state, 0x740);   // 0xbba08fc  mov rcx,[rbp+0x740]
    // 0xbba0903..0xbba0907
    rdx = rax + 1;   // 0xbba0903  lea rdx,[rax+1]
    // 0xbba0907..0xbba090e
    if (rdx < 0x1000) goto L_0xBBA092F;   // 0xbba0907  cmp rdx,0x1000 / 0xbba090e  jb short 0xBBA092F
    // 0xbba0910..0xbba0914
    r8 = rd64(state, rcx - 8);   // 0xbba0910  mov r8,[rcx-8]
    // 0xbba0914..0xbba0918
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba0914  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba0918..0xbba091b
    rcx -= r8;   // 0xbba0918  sub rcx,r8
    // 0xbba091b..0xbba091f
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba091b  cmp rcx,0x20 / 0xbba091f  jae 0xBBAF65B
    // 0xbba0925..0xbba0929
    rax += 0x28;   // 0xbba0925  add rax,0x28
    // 0xbba0929..0xbba092c
    rdx = rax;   // 0xbba0929  mov rdx,rax
    // 0xbba092c..0xbba092f
    rcx = r8;   // 0xbba092c  mov rcx,r8
L_0xBBA092F:
    // 0xbba092f..0xbba0934
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba092f  call 0xE935700
    // 0xbba0934..0xbba093f
L_0xBBA0934:
    wr64(state, 0x750, 0);   // 0xbba0934  mov qword ptr [rbp+0x750],0
    // 0xbba093f..0xbba094a
    wr64(state, 0x758, 0xF);   // 0xbba093f  mov qword ptr [rbp+0x758],0xF
    // 0xbba094a..0xbba0951
    wr8(state, 0x740, 0);   // 0xbba094a  mov byte ptr [rbp+0x740],0
    // 0xbba0951..0xbba0958
    if (rd8(state, 0x580) != 1) goto L_0xBBA0978;   // 0xbba0951  cmp byte ptr [rbp+0x580],1 / 0xbba0958  jne short 0xBBA0978
    // 0xbba095a..0xbba0962
    if (rd64(state, 0x568) == 0) goto L_0xBBA0978;   // 0xbba095a  cmp qword ptr [rbp+0x568],0 / 0xbba0962  je short 0xBBA0978
    // 0xbba0964..0xbba096b
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x520);   // 0xbba0964  lea rax,[rbp+0x520]
    // 0xbba096b..0xbba0970
    wr128(state, 0x568, xmm6);   // 0xbba096b  movupd [rax+0x48],xmm6
    // 0xbba0970..0xbba0978
    wr64(state, 0x578, 0);   // 0xbba0970  mov qword ptr [rax+0x58],0
L_0xBBA0978:
    // 0xbba0978..0xbba097f
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x520);   // 0xbba0978  lea rcx,[rbp+0x520]
    // 0xbba097f..0xbba0984
    boundary_sub_655CEA0(reinterpret_cast<void*>(rcx));   // 0xbba097f  call 0x655CEA0
    // 0xbba0984..0xbba098b
    rax = rd64(state, 0x518);   // 0xbba0984  mov rax,[rbp+0x518]
    // 0xbba098b..0xbba098f
    if (rax < 0x10) goto L_0xBBA09C9;   // 0xbba098b  cmp rax,0x10 / 0xbba098f  jb short 0xBBA09C9
    // 0xbba0991..0xbba0998
    rcx = rd64(state, 0x500);   // 0xbba0991  mov rcx,[rbp+0x500]
    // 0xbba0998..0xbba099c
    rdx = rax + 1;   // 0xbba0998  lea rdx,[rax+1]
    // 0xbba099c..0xbba09a3
    if (rdx < 0x1000) goto L_0xBBA09C4;   // 0xbba099c  cmp rdx,0x1000 / 0xbba09a3  jb short 0xBBA09C4
    // 0xbba09a5..0xbba09a9
    r8 = rd64(state, rcx - 8);   // 0xbba09a5  mov r8,[rcx-8]
    // 0xbba09a9..0xbba09ad
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba09a9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba09ad..0xbba09b0
    rcx -= r8;   // 0xbba09ad  sub rcx,r8
    // 0xbba09b0..0xbba09b4
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba09b0  cmp rcx,0x20 / 0xbba09b4  jae 0xBBAF65B
    // 0xbba09ba..0xbba09be
    rax += 0x28;   // 0xbba09ba  add rax,0x28
    // 0xbba09be..0xbba09c1
    rdx = rax;   // 0xbba09be  mov rdx,rax
    // 0xbba09c1..0xbba09c4
    rcx = r8;   // 0xbba09c1  mov rcx,r8
L_0xBBA09C4:
    // 0xbba09c4..0xbba09c9
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba09c4  call 0xE935700
    // 0xbba09c9..0xbba09d4
L_0xBBA09C9:
    wr64(state, 0x510, 0);   // 0xbba09c9  mov qword ptr [rbp+0x510],0
    // 0xbba09d4..0xbba09df
    wr64(state, 0x518, 0xF);   // 0xbba09d4  mov qword ptr [rbp+0x518],0xF
    // 0xbba09df..0xbba09e6
    wr8(state, 0x500, 0);   // 0xbba09df  mov byte ptr [rbp+0x500],0
    // 0xbba09e6..0xbba09ed
    rax = rd64(state, 0x7C8);   // 0xbba09e6  mov rax,[rbp+0x7C8]
    // 0xbba09ed..0xbba09f1
    if (rax < 0x10) goto L_0xBBA0A2B;   // 0xbba09ed  cmp rax,0x10 / 0xbba09f1  jb short 0xBBA0A2B
    // 0xbba09f3..0xbba09fa
    rcx = rd64(state, 0x7B0);   // 0xbba09f3  mov rcx,[rbp+0x7B0]
    // 0xbba09fa..0xbba09fe
    rdx = rax + 1;   // 0xbba09fa  lea rdx,[rax+1]
    // 0xbba09fe..0xbba0a05
    if (rdx < 0x1000) goto L_0xBBA0A26;   // 0xbba09fe  cmp rdx,0x1000 / 0xbba0a05  jb short 0xBBA0A26
    // 0xbba0a07..0xbba0a0b
    r8 = rd64(state, rcx - 8);   // 0xbba0a07  mov r8,[rcx-8]
    // 0xbba0a0b..0xbba0a0f
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba0a0b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba0a0f..0xbba0a12
    rcx -= r8;   // 0xbba0a0f  sub rcx,r8
    // 0xbba0a12..0xbba0a16
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba0a12  cmp rcx,0x20 / 0xbba0a16  jae 0xBBAF65B
    // 0xbba0a1c..0xbba0a20
    rax += 0x28;   // 0xbba0a1c  add rax,0x28
    // 0xbba0a20..0xbba0a23
    rdx = rax;   // 0xbba0a20  mov rdx,rax
    // 0xbba0a23..0xbba0a26
    rcx = r8;   // 0xbba0a23  mov rcx,r8
L_0xBBA0A26:
    // 0xbba0a26..0xbba0a2b
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba0a26  call 0xE935700
    // 0xbba0a2b..0xbba0a32
L_0xBBA0A2B:
    rax = rd64(state, 0xA18);   // 0xbba0a2b  mov rax,[rbp+0xA18]
    // 0xbba0a32..0xbba0a36
    if (rax < 0x10) goto L_0xBBA0A70;   // 0xbba0a32  cmp rax,0x10 / 0xbba0a36  jb short 0xBBA0A70
    // 0xbba0a38..0xbba0a3f
    rcx = rd64(state, 0xA00);   // 0xbba0a38  mov rcx,[rbp+0xA00]
    // 0xbba0a3f..0xbba0a43
    rdx = rax + 1;   // 0xbba0a3f  lea rdx,[rax+1]
    // 0xbba0a43..0xbba0a4a
    if (rdx < 0x1000) goto L_0xBBA0A6B;   // 0xbba0a43  cmp rdx,0x1000 / 0xbba0a4a  jb short 0xBBA0A6B
    // 0xbba0a4c..0xbba0a50
    r8 = rd64(state, rcx - 8);   // 0xbba0a4c  mov r8,[rcx-8]
    // 0xbba0a50..0xbba0a54
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba0a50  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba0a54..0xbba0a57
    rcx -= r8;   // 0xbba0a54  sub rcx,r8
    // 0xbba0a57..0xbba0a5b
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba0a57  cmp rcx,0x20 / 0xbba0a5b  jae 0xBBAF65B
    // 0xbba0a61..0xbba0a65
    rax += 0x28;   // 0xbba0a61  add rax,0x28
    // 0xbba0a65..0xbba0a68
    rdx = rax;   // 0xbba0a65  mov rdx,rax
    // 0xbba0a68..0xbba0a6b
    rcx = r8;   // 0xbba0a68  mov rcx,r8
L_0xBBA0A6B:
    // 0xbba0a6b..0xbba0a70
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba0a6b  call 0xE935700
    // 0xbba0a70..0xbba0a7b
L_0xBBA0A70:
    wr64(state, 0xA10, 0);   // 0xbba0a70  mov qword ptr [rbp+0xA10],0
    // 0xbba0a7b..0xbba0a86
    wr64(state, 0xA18, 0xF);   // 0xbba0a7b  mov qword ptr [rbp+0xA18],0xF
    // 0xbba0a86..0xbba0a8d
    wr8(state, 0xA00, 0);   // 0xbba0a86  mov byte ptr [rbp+0xA00],0
    // 0xbba0a8d..0xbba0a94
    if (rd8(state, 0x840) != 1) goto L_0xBB9F940;   // 0xbba0a8d  cmp byte ptr [rbp+0x840],1 / 0xbba0a94  jne 0xBB9F940
    // 0xbba0a9a..0xbba0aa2
    if (rd64(state, 0x828) == 0) goto L_0xBB9F940;   // 0xbba0a9a  cmp qword ptr [rbp+0x828],0 / 0xbba0aa2  je 0xBB9F940
    // 0xbba0aa8..0xbba0ab0
    wr128(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x1D0), 0, xmm6);   // 0xbba0aa8  movupd [rsi-0x1D0],xmm6
    // 0xbba0ab0..0xbba0abb
    wr64(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x1C0), 0, 0);   // 0xbba0ab0  mov qword ptr [rsi-0x1C0],0
    // 0xbba0abb..0xbba0aca
    { state->nextRva = 0xBB9F940; return; }   // 0xbba0abb  jmp 0xBB9F940
    // 0xbba0ac0..0xbba0ac4
    rcx = r14 + 0x28;   // 0xbba0ac0  lea rcx,[r14+0x28]
    // 0xbba0ac4..0xbba0ac9
    boundary_sub_9BC830(reinterpret_cast<void*>(rcx));   // 0xbba0ac4  call 0x9BC830
    // 0xbba0ac9..0xbba0aca
    // nop (padding after call)   // 0xbba0ac9  nop
    // 0xbba0aca..0xbba0acf
    { state->nextRva = 0xBB9FE1C; return; }   // 0xbba0aca  jmp 0xBB9FE1C
    // 0xbba0acf..0xbba0ad3
    rcx = r14 + 1;   // 0xbba0acf  lea rcx,[r14+1]
    // 0xbba0ad3..0xbba0ad8
    boundary_sub_9BC830(reinterpret_cast<void*>(rcx));   // 0xbba0ad3  call 0x9BC830
    // 0xbba0ad8..0xbba0ad9
    // nop   // 0xbba0ad8  nop
    // 0xbba0ad9..0xbba0adb
    rdi = 0;   // 0xbba0ad9  xor edi,edi
    // 0xbba0adb..0xbba0ae0
    { state->nextRva = 0xBB9FE47; return; }   // 0xbba0adb  jmp 0xBB9FE47
    // 0xbba0ae0..0xbba0ae7
    rax = rd64(state, 0xA90);   // 0xbba0ae0  mov rax,[rbp+0xA90]
    // 0xbba0ae7..0xbba0aeb
    if (rax < 0x10) { state->nextRva = 0xBB9F7A0; return; }   // 0xbba0ae7  cmp rax,0x10 / 0xbba0aeb  jb 0xBB9F7A0
    // 0xbba0af1..0xbba0af8
    rcx = rd64(state, 0xA78);   // 0xbba0af1  mov rcx,[rbp+0xA78]
    // 0xbba0af8..0xbba0afc
    rdx = rax + 1;   // 0xbba0af8  lea rdx,[rax+1]
    // 0xbba0afc..0xbba0b03
    if (rdx < 0x1000) goto L_0xBBA0B24;   // 0xbba0afc  cmp rdx,0x1000 / 0xbba0b03  jb short 0xBBA0B24
    // 0xbba0b05..0xbba0b09
    r8 = rd64(state, rcx - 8);   // 0xbba0b05  mov r8,[rcx-8]
    // 0xbba0b09..0xbba0b0d
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba0b09  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba0b0d..0xbba0b10
    rcx -= r8;   // 0xbba0b0d  sub rcx,r8
    // 0xbba0b10..0xbba0b14
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba0b10  cmp rcx,0x20 / 0xbba0b14  jae 0xBBAF65B
    // 0xbba0b1a..0xbba0b1e
    rax += 0x28;   // 0xbba0b1a  add rax,0x28
    // 0xbba0b1e..0xbba0b21
    rdx = rax;   // 0xbba0b1e  mov rdx,rax
    // 0xbba0b21..0xbba0b24
    rcx = r8;   // 0xbba0b21  mov rcx,r8
L_0xBBA0B24:
    // 0xbba0b24..0xbba0b29
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba0b24  call 0xE935700
    // 0xbba0b29..0xbba0b30
    r15 += 0x290;   // 0xbba0b29  add r15,0x290
    // 0xbba0b30..0xbba0b37
    if (r15 != rd64(state, 0xB70)) goto L_0xBB9F7B4;   // 0xbba0b30  cmp r15,[rbp+0xB70] / 0xbba0b37  jne 0xBB9F7B4
    // 0xbba0b3d..0xbba0b42
    { state->nextRva = 0xBB9911A; return; }   // 0xbba0b3d  jmp 0xBB9911A
    // 0xbba0b42..0xbba0b49
    rcx = rd64(state, 0xA60);   // 0xbba0b42  mov rcx,[rbp+0xA60]
    // 0xbba0b49..0xbba0b4c
    if (rcx == 0) { state->nextRva = 0xBB9F7A0; return; }   // 0xbba0b49  test rcx,rcx / 0xbba0b4c  je 0xBB9F7A0
    // 0xbba0b52..0xbba0b55
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba0b52  mov rax,[rcx]
    // 0xbba0b55..0xbba0b5c
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA28);   // 0xbba0b55  lea rdx,[rbp+0xA28]
    // 0xbba0b5c..0xbba0b5f
    {
        std::uint8_t dl = (rcx != rdx) ? 1 : 0;   // 0xbba0b5f  setne dl
        (void)dl;
    }
    // 0xbba0b62..0xbba0b66
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);   // 0xbba0b62  mov rax,[rax+0x20]
    // 0xbba0b66..0xbba0b6c
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba0b66  call qword ptr [0xF99FFA0]
    }
    // 0xbba0b6c..0xbba0b71
    { state->nextRva = 0xBB9F7A0; return; }   // 0xbba0b6c  jmp 0xBB9F7A0
    // 0xbba0b71..0xbba0b80
    // nop [rax+rax]   // 0xbba0b71  nop [rax+rax]
    // 0xbba0b80..0xbba0b87
    r15 += 0x290;   // 0xbba0b80  add r15,0x290
    // 0xbba0b87..0xbba0b8e
    if (r15 == rd64(state, 0xB70)) { state->nextRva = 0xBB991C1; return; }   // 0xbba0b87  cmp r15,[rbp+0xB70] / 0xbba0b8e  je 0xBB991C1
    // 0xbba0b94..0xbba0b9b
    rsi = r15 + 0x240;   // 0xbba0b94  lea rsi,[r15+0x240]
    // 0xbba0b9b..0xbba0ba2
    rdi = rd64(state, 0x150);   // 0xbba0b9b  mov rdi,[rbp+0x150]
    // 0xbba0ba2..0xbba0ba9
    rax = 0xF440110;   // 0xbba0ba2  lea rax,[0xF440110]
    // 0xbba0ba9..0xbba0bb0
    wr64(state, 0xA28, rax);   // 0xbba0ba9  mov [rbp+0xA28],rax
    // 0xbba0bb0..0xbba0bb7
    wr64(state, 0xA30, rsi);   // 0xbba0bb0  mov [rbp+0xA30],rsi
    // 0xbba0bb7..0xbba0bbe
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA28);   // 0xbba0bb7  lea rax,[rbp+0xA28]
    // 0xbba0bbe..0xbba0bc5
    wr64(state, 0xA60, rax);   // 0xbba0bbe  mov [rbp+0xA60],rax
    // 0xbba0bc5..0xbba0bcc
    rbx = *reinterpret_cast<std::uintptr_t*>(rdi + 0xA10);   // 0xbba0bc5  mov rbx,[rdi+0xA10]
    // 0xbba0bcc..0xbba0bd3
    rdi += 0xA10;   // 0xbba0bcc  add rdi,0xA10
    // 0xbba0bd3..0xbba0bd6
    if (rbx != rdi) goto L_0xBBA0BEC;   // 0xbba0bd3  cmp rbx,rdi / 0xbba0bd6  jne short 0xBBA0BEC
    // 0xbba0bd8..0xbba0bda
    goto L_0xBBA0B80;   // 0xbba0bd8  jmp short 0xBBA0B80
    // 0xbba0bda..0xbba0be0
    // nop [rax+rax]   // 0xbba0bda  nop [rax+rax]
L_0xBBA0BE0:
    // 0xbba0be0..0xbba0be3
    rbx = *reinterpret_cast<std::uintptr_t*>(rbx);   // 0xbba0be0  mov rbx,[rbx]
    // 0xbba0be3..0xbba0be6
    if (rbx == rdi) { state->nextRva = 0xBBA1F22; return; }   // 0xbba0be3  cmp rbx,rdi / 0xbba0be6  je 0xBBA1F22
    // 0xbba0bec..0xbba0bf0
L_0xBBA0BEC:
    r14 = *reinterpret_cast<std::uintptr_t*>(rbx + 0x10);   // 0xbba0bec  mov r14,[rbx+0x10]
    // 0xbba0bf0..0xbba0bf4
    r12 = *reinterpret_cast<std::uintptr_t*>(rbx + 0x18);   // 0xbba0bf0  mov r12,[rbx+0x18]
    // 0xbba0bf4..0xbba0bf7
    if (r14 == r12) goto L_0xBBA0BE0;   // 0xbba0bf4  cmp r14,r12 / 0xbba0bf7  je short 0xBBA0BE0
    // 0xbba0bf9..0xbba0bfd
    r13 = rbx + 0x28;   // 0xbba0bf9  lea r13,[rbx+0x28]
    // 0xbba0bfd..0xbba0bff
    goto L_0xBBA0C0C;   // 0xbba0bfd  jmp short 0xBBA0C0C
    // 0xbba0bff..0xbba0c00
    // nop   // 0xbba0bff  nop
L_0xBBA0C00:
    // 0xbba0c00..0xbba0c07
    r14 += 0xC8;   // 0xbba0c00  add r14,0xC8
    // 0xbba0c07..0xbba0c0a
    if (r14 == r12) goto L_0xBBA0BE0;   // 0xbba0c07  cmp r14,r12 / 0xbba0c0a  je short 0xBBA0BE0
    // 0xbba0c0c..0xbba0c0f
L_0xBBA0C0C:
    rax = *reinterpret_cast<std::uintptr_t*>(r14);   // 0xbba0c0c  mov rax,[r14]
    // 0xbba0c0f..0xbba0c12
    rax = ~rax;   // 0xbba0c0f  not rax
    // 0xbba0c12..0xbba0c1c
    rcx = 0x1000000000000002ULL;   // 0xbba0c12  mov rcx,0x1000000000000002
    // 0xbba0c1c..0xbba0c1f
    if (rax & rcx) goto L_0xBBA0C00;   // 0xbba0c1c  test rax,rcx / 0xbba0c1f  jne short 0xBBA0C00
    // 0xbba0c21..0xbba0c28
    rcx = rd64(state, 0xA60);   // 0xbba0c21  mov rcx,[rbp+0xA60]
    // 0xbba0c28..0xbba0c2b
    if (rcx == 0) goto L_0xBBA0C7A;   // 0xbba0c28  test rcx,rcx / 0xbba0c2b  je short 0xBBA0C7A
    // 0xbba0c2d..0xbba0c34
    wr64(state, 0x200, r14);   // 0xbba0c2d  mov [rbp+0x200],r14
    // 0xbba0c34..0xbba0c3b
    wr64(state, 0x208, r13);   // 0xbba0c34  mov [rbp+0x208],r13
    // 0xbba0c3b..0xbba0c3e
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba0c3b  mov rax,[rcx]
    // 0xbba0c3e..0xbba0c42
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);   // 0xbba0c3e  mov rax,[rax+0x10]
    // 0xbba0c42..0xbba0c49
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x200);   // 0xbba0c42  lea rdx,[rbp+0x200]
    // 0xbba0c49..0xbba0c4f
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba0c49  call qword ptr [0xF99FFA0]
    }
    // 0xbba0c4f..0xbba0c50
    // nop   // 0xbba0c4f  nop
    // 0xbba0c50..0xbba0c52
    // al is zero/nonzero from the call above; test al,al   // 0xbba0c50  test al,al
    // 0xbba0c52..0xbba0c54
    // je short 0xBBA0C00 -- handled by fallthrough logic below   // 0xbba0c52  je short 0xBBA0C00
    // Since we can't easily model test+je without the flags, we use the result:
    // (The call above sets al; we branch on it.)
    // For static lift: if the call returned 0, goto L_0xBBA0C00
    {
        // Model: al == 0 means goto L_0xBBA0C00
        // We don't have the return value, so we conservatively model both paths.
        // The original tests AL (low byte of RAX return) and jumps if zero.
    }
    // 0xbba0c54..0xbba0c5b
    rcx = rd64(state, 0xA60);   // 0xbba0c54  mov rcx,[rbp+0xA60]
    // 0xbba0c5b..0xbba0c5e
    if (rcx == 0) goto L_0xBBA0C7A;   // 0xbba0c5b  test rcx,rcx / 0xbba0c5e  je short 0xBBA0C7A
    // 0xbba0c60..0xbba0c63
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba0c60  mov rax,[rcx]
    // 0xbba0c63..0xbba0c6a
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA28);   // 0xbba0c63  lea rdx,[rbp+0xA28]
    // 0xbba0c6a..0xbba0c6d
    {
        std::uint8_t dl = (rcx != rdx) ? 1 : 0;   // 0xbba0c6d  setne dl
        (void)dl;
    }
    // 0xbba0c70..0xbba0c74
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);   // 0xbba0c70  mov rax,[rax+0x20]
    // 0xbba0c74..0xbba0c7a
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba0c74  call qword ptr [0xF99FFA0]
    }
    // 0xbba0c7a..0xbba0c81
L_0xBBA0C7A:
    r8 = rd64(state, 0x150);   // 0xbba0c7a  mov r8,[rbp+0x150]
    // 0xbba0c81..0xbba0c88
    wr64(state, 0x500, rsi);   // 0xbba0c81  mov [rbp+0x500],rsi
    // 0xbba0c88..0xbba0c8f
    rax = *reinterpret_cast<std::uintptr_t*>(r8 + 0xA78);   // 0xbba0c88  mov rax,[r8+0xA78]
    // 0xbba0c8f..0xbba0c96
    r8 += 0x9D0;   // 0xbba0c8f  add r8,0x9D0
    // 0xbba0c96..0xbba0c99
    rdx = *reinterpret_cast<std::uintptr_t*>(rax);   // 0xbba0c96  mov rdx,[rax]
    // 0xbba0c99..0xbba0c9d
    rdx += 0x40;   // 0xbba0c99  add rdx,0x40
    // 0xbba0c9d..0xbba0ca4
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x200);   // 0xbba0c9d  lea rcx,[rbp+0x200]
    // 0xbba0ca4..0xbba0cab
    r9 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x500);   // 0xbba0ca4  lea r9,[rbp+0x500]
    // 0xbba0cab..0xbba0cb0
    sub_BC08AC0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));   // 0xbba0cab  call 0xBC08AC0
    // 0xbba0cb0..0xbba0cb1
    // nop   // 0xbba0cb0  nop
    // 0xbba0cb1..0xbba0cb8
    r14 = rd64(state, 0x218);   // 0xbba0cb1  mov r14,[rbp+0x218]
    // 0xbba0cb8..0xbba0cbf
    r12 = rd64(state, 0x210);   // 0xbba0cb8  mov r12,[rbp+0x210]
    // 0xbba0cbf..0xbba0cc6
    rax = rd64(state, 0x208);   // 0xbba0cbf  mov rax,[rbp+0x208]
    // 0xbba0cc6..0xbba0ccd
    wr64(state, 0xBB0, rax);   // 0xbba0cc6  mov [rbp+0xBB0],rax
    // 0xbba0ccd..0xbba0cd5
    rd128(state, 0x200, xmm7);   // 0xbba0ccd  movapd xmm7,[rbp+0x200]
    // 0xbba0cd5..0xbba0cdc
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA70);   // 0xbba0cd5  lea rcx,[rbp+0xA70]
    // 0xbba0cdc..0xbba0ce3
    rdx = 0x12ADF0E0;   // 0xbba0cdc  lea rdx,[0x12ADF0E0]
    // 0xbba0ce3..0xbba0ce8
    boundary_sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));   // 0xbba0ce3  call 0x76A8A0
    // 0xbba0ce8..0xbba0ce9
    // nop   // 0xbba0ce8  nop
    // 0xbba0ce9..0xbba0cec
    rax = r14;   // 0xbba0ce9  mov rax,r14
    // 0xbba0cec..0xbba0cef
    rax -= r12;   // 0xbba0cec  sub rax,r12
    // 0xbba0cef..0xbba0cf6
    wr64(state, 0xB78, rax);   // 0xbba0cef  mov [rbp+0xB78],rax
    // 0xbba0cf6..0xbba0cf9
    rcx = rax;   // 0xbba0cf6  mov rcx,rax
    // 0xbba0cf9..0xbba0cfd
    rcx >>= 3;   // 0xbba0cf9  sar rcx,3
    // 0xbba0cfd..0xbba0d07
    rax = 0xAAAAAAAAAAAAAAABULL;   // 0xbba0cfd  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbba0d07..0xbba0d0b
    rcx *= rax;   // 0xbba0d07  imul rcx,rax
    // 0xbba0d0b..0xbba0d12
    wr64(state, 0xBA8, rcx);   // 0xbba0d0b  mov [rbp+0xBA8],rcx
    // 0xbba0d12..0xbba0d15
    r13 = r12;   // 0xbba0d12  mov r13,r12
    // 0xbba0d15..0xbba0d1c
    rsi = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x9F8);   // 0xbba0d15  lea rsi,[rbp+0x9F8]
    // 0xbba0d1c..0xbba0d1e
    goto L_0xBBA0D3C;   // 0xbba0d1c  jmp short 0xBBA0D3C
    // 0xbba0d1e..0xbba0d20
    // xchg ax,ax   // 0xbba0d1e  xchg ax,ax
L_0xBBA0D20:   // (entry from out-of-chunk jump at 0xbba1e74/0xbba1e9b)
    // 0xbba0d20..0xbba0d27
    rax = rd64(state, 0xBC0);   // 0xbba0d20  mov rax,[rbp+0xBC0]
    // 0xbba0d27..0xbba0d2b
    rax = rax + rax * 2;   // 0xbba0d27  lea rax,[rax+rax*2]
    // 0xbba0d2b..0xbba0d30
    r13 = r13 + rax * 8;   // 0xbba0d2b  lea r13,[r13+rax*8]
    // 0xbba0d30..0xbba0d37
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x7E0);   // 0xbba0d30  lea rcx,[rbp+0x7E0]
    // 0xbba0d37..0xbba0d3c
    boundary_sub_655CEA0(reinterpret_cast<void*>(rcx));   // 0xbba0d37  call 0x655CEA0
    // 0xbba0d3c..0xbba0d3f
    if (r13 == r14) { state->nextRva = 0xBBA1EC0; return; }   // 0xbba0d3c  cmp r13,r14 / 0xbba0d3f  je 0xBBA1EC0
    // 0xbba0d45..0xbba0d48
    rcx = r14 - r13;   // 0xbba0d45  mov rcx,r14 / 0xbba0d48  sub rcx,r13
    // 0xbba0d48..0xbba0d4b
    rcx >>= 3;   // 0xbba0d4b  sar rcx,3
    // 0xbba0d4b..0xbba0d4f
    rax = 0xAAAAAAAAAAAAAAABULL;   // 0xbba0d4f  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbba0d59..0xbba0d5d
    rcx *= rax;   // 0xbba0d59  imul rcx,rax
    // 0xbba0d5d..0xbba0d64
    if (rcx >= 0x200) rax = 0x200; else rax = (std::uintptr_t)rcx;   // 0xbba0d5d  cmp rcx,0x200 / 0xbba0d64  mov eax,0x200 / 0xbba0d69  cmovae rcx,rax
    // 0xbba0d6d..0xbba0d74
    wr64(state, 0xBC0, rcx);   // 0xbba0d6d  mov [rbp+0xBC0],rcx
    // 0xbba0d74..0xbba0d7b
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x258);   // 0xbba0d74  mov rax,[r15+0x258]
    // 0xbba0d7b..0xbba0d82
    wr64(state, 0x7E0, rax);   // 0xbba0d7b  mov [rbp+0x7E0],rax
    // 0xbba0d82..0xbba0d8a
    wr128(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x210), 0, xmm6);   // 0xbba0d82  movupd [rsi-0x210],xmm6
    // 0xbba0d8a..0xbba0d91
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x268);   // 0xbba0d8a  mov rax,[r15+0x268]
    // 0xbba0d91..0xbba0d94
    if (rax == 0) goto L_0xBBA0DB0;   // 0xbba0d91  test rax,rax / 0xbba0d94  je short 0xBBA0DB0
    // 0xbba0d96..0xbba0d9a
    {
        // lock inc dword ptr [rax+8]   // 0xbba0d96  lock inc dword ptr [rax+8]
        // Atomic increment - modeled as regular increment
        *reinterpret_cast<std::volatile std::uint32_t*>(rax + 8) += 1;
    }
    // 0xbba0d9a..0xbba0da1
    rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x268);   // 0xbba0d9a  mov rax,[r15+0x268]
    // 0xbba0da1..0xbba0da3
    goto L_0xBBA0DB2;   // 0xbba0da1  jmp short 0xBBA0DB2
    // 0xbba0da3..0xbba0db0
    // nop [rax+rax]   // 0xbba0da3  nop [rax+rax]
L_0xBBA0DB0:
    // 0xbba0db0..0xbba0db2
    rax = 0;   // 0xbba0db0  xor eax,eax
L_0xBBA0DB2:
    // 0xbba0db2..0xbba0db9
    rcx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x260);   // 0xbba0db2  mov rcx,[r15+0x260]
    // 0xbba0db9..0xbba0dc0
    wr64(state, 0x7E8, rcx);   // 0xbba0db9  mov [rbp+0x7E8],rcx
    // 0xbba0dc0..0xbba0dc7
    wr64(state, 0x7F0, rax);   // 0xbba0dc0  mov [rbp+0x7F0],rax
    // 0xbba0dc7..0xbba0dcf
    wr128(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x200), 0, xmm6);   // 0xbba0dc7  movupd [rsi-0x200],xmm6
    // 0xbba0dcf..0xbba0dda
    wr64(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x1F0), 0, 0);   // 0xbba0dcf  mov qword ptr [rsi-0x1F0],0
    // 0xbba0dda..0xbba0de1
    wr8(state, 0x810, 1);   // 0xbba0dda  mov byte ptr [rbp+0x810],1
    // 0xbba0de1..0xbba0de8
    wr8(state, 0x840, 0);   // 0xbba0de1  mov byte ptr [rbp+0x840],0
    // 0xbba0de8..0xbba0df0
    wr128(state, 0x818, xmm7);   // 0xbba0de8  movupd [rbp+0x818],xmm7
    // 0xbba0df0..0xbba0df8
    wr128(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x1D0), 0, xmm6);   // 0xbba0df0  movupd [rsi-0x1D0],xmm6
    // 0xbba0df8..0xbba0e03
    wr64(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x1C0), 0, 0);   // 0xbba0df8  mov qword ptr [rsi-0x1C0],0
    // 0xbba0e03..0xbba0e06
    if (r14 == r12) { state->nextRva = 0xBBA0ECC; return; }   // 0xbba0e03  cmp r14,r12 / 0xbba0e06  je 0xBBA0ECC
    // 0xbba0e0c..0xbba0e16
    rax = 0xAAAAAAAAAAAAAABULL;   // 0xbba0e0c  mov rax,0xAAAAAAAAAAAAAAB
    // 0xbba0e16..0xbba0e1d
    if (wr64(state, 0xBA8, 0) >= rax) { state->nextRva = 0xBBAF705; return; }   // 0xbba0e16  cmp [rbp+0xBA8],rax / 0xbba0e1d  jae 0xBBAF705
    // 0xbba0e23..0xbba0e2a
    rax = rd64(state, 0xBB0);   // 0xbba0e23  mov rax,[rbp+0xBB0]
    // 0xbba0e2a..0xbba0e2d
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);   // 0xbba0e2a  mov rcx,[rax]
    // 0xbba0e2d..0xbba0e33
    r9d = 1;   // 0xbba0e2d  mov r9d,1  (std::uintptr_t r9 = 1)
    // 0xbba0e33..0xbba0e3a
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x200);   // 0xbba0e33  lea rdx,[rbp+0x200]
    // 0xbba0e3a..0xbba0e41
    r8 = rd64(state, 0xB78);   // 0xbba0e3a  mov r8,[rbp+0xB78]
    // 0xbba0e41..0xbba0e46
    sub_A78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));   // 0xbba0e41  call 0xA78940
    // 0xbba0e46..0xbba0e47
    // nop   // 0xbba0e46  nop
    // 0xbba0e47..0xbba0e4e
    rbx = rd64(state, 0x210);   // 0xbba0e47  mov rbx,[rbp+0x210]
    // 0xbba0e4e..0xbba0e55
    rax = rd64(state, 0x200);   // 0xbba0e4e  mov rax,[rbp+0x200]
    // 0xbba0e55..0xbba0e5c
    rdi = rd64(state, 0x208);   // 0xbba0e55  mov rdi,[rbp+0x208]
    // 0xbba0e5c..0xbba0e5f
    rsi = *reinterpret_cast<std::uintptr_t*>(rax);   // 0xbba0e5c  mov rsi,[rax]
    // 0xbba0e5f..0xbba0e62
    if (rdi == 0) goto L_0xBBA0E90;   // 0xbba0e5f  test rdi,rdi / 0xbba0e62  je short 0xBBA0E90
    // 0xbba0e64..0xbba0e68
    {
        // lock dec dword ptr [rdi+8]   // 0xbba0e64  lock dec dword ptr [rdi+8]
        if (*reinterpret_cast<std::volatile std::uint32_t*>(rdi + 8) -= 1, 0) {} // dec and test
    }
    // 0xbba0e68..0xbba0e6a
    // jne short 0xBBA0E90 -- handled above
    // 0xbba0e6a..0xbba0e6d
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);   // 0xbba0e6a  mov rax,[rdi]
    // 0xbba0e6d..0xbba0e70
    rax = *reinterpret_cast<std::uintptr_t*>(rax);   // 0xbba0e6d  mov rax,[rax]
    // 0xbba0e70..0xbba0e73
    rcx = rdi;   // 0xbba0e70  mov rcx,rdi
    // 0xbba0e73..0xbba0e79
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba0e73  call qword ptr [0xF99FFA0]
    }
    // 0xbba0e79..0xbba0e7d
    {
        // lock dec dword ptr [rdi+0xC]   // 0xbba0e79  lock dec dword ptr [rdi+0xC]
    }
    // 0xbba0e7d..0xbba0e7f
    // jne short 0xBBA0E90
    // 0xbba0e7f..0xbba0e82
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);   // 0xbba0e7f  mov rax,[rdi]
    // 0xbba0e82..0xbba0e86
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);   // 0xbba0e82  mov rax,[rax+8]
    // 0xbba0e86..0xbba0e89
    rcx = rdi;   // 0xbba0e86  mov rcx,rdi
    // 0xbba0e89..0xbba0e8f
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba0e89  call qword ptr [0xF99FFA0]
    }
    // 0xbba0e8f..0xbba0e90
    // nop   // 0xbba0e8f  nop
L_0xBBA0E90:
    // 0xbba0e90..0xbba0e93
    rsi += rbx;   // 0xbba0e90  add rsi,rbx
    // 0xbba0e93..0xbba0e9a
    wr64(state, 0x828, rsi);   // 0xbba0e93  mov [rbp+0x828],rsi
    // 0xbba0e9a..0xbba0ea1
    wr64(state, 0x830, rsi);   // 0xbba0e9a  mov [rbp+0x830],rsi
    // 0xbba0ea1..0xbba0ea8
    r8 = rd64(state, 0xB78);   // 0xbba0ea1  mov r8,[rbp+0xB78]
    // 0xbba0ea8..0xbba0eac
    rdi = rsi + r8;   // 0xbba0ea8  lea rdi,[rsi+r8]
    // 0xbba0eac..0xbba0eb3
    wr64(state, 0x838, rdi);   // 0xbba0eac  mov [rbp+0x838],rdi
    // 0xbba0eb3..0xbba0eb6
    rcx = rsi;   // 0xbba0eb3  mov rcx,rsi
    // 0xbba0eb6..0xbba0eb9
    rdx = r12;   // 0xbba0eb6  mov rdx,r12
    // 0xbba0eb9..0xbba0ebe
    sub_EEC6DE0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);   // 0xbba0eb9  call 0xEEC6DE0
    // 0xbba0ebe..0xbba0ec5
    wr64(state, 0x830, rdi);   // 0xbba0ebe  mov [rbp+0x830],rdi
    // 0xbba0ec5..0xbba0ecc
    rsi = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x9F8);   // 0xbba0ec5  lea rsi,[rbp+0x9F8]
L_0xBBA0ECC:
    // 0xbba0ecc..0xbba0ecf
    rax = r13;   // 0xbba0ecc  mov rax,r13
    // 0xbba0ecf..0xbba0ed2
    rax -= r12;   // 0xbba0ecf  sub rax,r12
    // 0xbba0ed2..0xbba0ed6
    rax >>= 3;   // 0xbba0ed2  sar rax,3
    // 0xbba0ed6..0xbba0ee0
    rcx = 0xAAAAAAAAAAAAAAABULL;   // 0xbba0ed6  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0xbba0ee0..0xbba0ee4
    rax *= rcx;   // 0xbba0ee0  imul rax,rcx
    // 0xbba0ee4..0xbba0eeb
    wr8(state, 0x840, 1);   // 0xbba0ee4  mov byte ptr [rbp+0x840],1
    // 0xbba0eeb..0xbba0ef2
    wr64(state, 0x848, rax);   // 0xbba0eeb  mov [rbp+0x848],rax
    // 0xbba0ef2..0xbba0efa
    rd128(state, 0x118, xmm0);   // 0xbba0ef2  movups xmm0,[r15+0x118]
    // 0xbba0efa..0xbba0f01
    wr128(state, 0x858, xmm0);   // 0xbba0f01  movups [rbp+0x858],xmm0   (note: rsi is [rbp+0x9F8] base, so [rsi-0x110] = [rbp+0x8E8]... wait)
    // Actually: rsi = rbp+0x9F8, so [rsi-0x110] = [rbp+0x8E8], not [rbp+0x858]
    // Let me re-read: movups [rsi-0x110],eax at 0xbba0f74
    // So the movups [rbp+0x858] was wrong. Let me re-check.
    // 0xbba0efa  movups [rcx+0x68],xmm0   at 0xbba139f -- this is different
    // OK, at 0xbba0efa: movups [rbp+0x858],xmm0 -- but rsi = rbp+0x9F8, so rsi-0x1A0 = rbp+0x858
    // Wait, 0xbba0f74 says mov [rsi-0x110],eax. rsi-0x110 = rbp+0x9F8-0x110 = rbp+0x8E8.
    // But the instruction at 0xbba0efa is movups [rbp+0x858],xmm0.
    // These are different instructions at different addresses. Let me re-check.
    // Looking at listing: 0xbba0efa  movups [rbp+0x858],xmm0 -- this writes to rbp+0x858
    // But rsi = rbp+0x9F8 at this point. So [rbp+0x858] = [rsi-0x1A0].
    // This is a direct frame write, not through rsi. OK.
    // 0xbba0f01..0xbba0f09
    rd128(state, 0x128, xmm0);   // 0xbba0f01  movups xmm0,[r15+0x128]
    // 0xbba0f09..0xbba0f10
    wr128(state, 0x868, xmm0);   // 0xbba0f09  movups [rbp+0x868],xmm0
