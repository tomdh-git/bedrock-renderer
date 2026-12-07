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
extern "C" void sub_568B0D0(void* rcx, void* rdx, std::uintptr_t r8, std::uintptr_t r9);

// Boundary callees (stl / alloc) declared with C linkage for direct call
extern "C" void boundary_sub_655CEA0(void* rcx);
extern "C" void boundary_sub_76A8A0(void* rcx, void* rdx);
extern "C" void boundary_sub_9BC830(void* rcx);
extern "C" void boundary_sub_9D6D0(void* rcx, void* rdx, std::uintptr_t r8);

// Indirect-call-thunk helper for call qword ptr [0xF99FFA0]: target is RAX
typedef std::uintptr_t (*thunk_fn)(void*);

void sub_bb96320_c07_step(Sub_bb96320_c07_State* state) {
    // Live-in registers from state
    std::uintptr_t rax = 0, rcx = state->rcx, rdx = state->rdx;
    std::uintptr_t rbx = state->rbx, rsi = state->rsi, rdi = state->rdi;
    std::uintptr_t r8 = 0, r9 = 0, r10 = 0;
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
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x268);   // 0xbba07b3  lea rax,[rbp+0x268]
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
    L_0xBBA0817:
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
    if (rd8(state, 0x840) != 1) { state->nextRva = 0xBB9F940; return; }   // 0xbba0a8d  cmp byte ptr [rbp+0x840],1 / 0xbba0a94  jne 0xBB9F940
    // 0xbba0a9a..0xbba0aa2
    if (rd64(state, 0x828) == 0) { state->nextRva = 0xBB9F940; return; }   // 0xbba0a9a  cmp qword ptr [rbp+0x828],0 / 0xbba0aa2  je 0xBB9F940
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
    if (r15 != rd64(state, 0xB70)) { state->nextRva = 0xBB9F7B4; return; }   // 0xbba0b30  cmp r15,[rbp+0xB70] / 0xbba0b37  jne 0xBB9F7B4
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
    L_0xBBA0B80:
    // 0xbba0b80..0xbba0b87
    r15 += 0x290;   // 0xbba0b80  add r15,0x290
    // 0xbba0b87..0xbba0b8e
    if (r15 == rd64(state, 0xB70)) { state->nextRva = 0xBB991C1; return; }   // 0xbba0b87  cmp r15,[rbp+0xB70] / 0xbba0b8e  je 0xBB991C1
L_0xBBA0B94:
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
        rax = fp(reinterpret_cast<void*>(rcx));   // 0xbba0c49  call qword ptr [0xF99FFA0]
    }
    // 0xbba0c4f..0xbba0c54
    if ((std::uint8_t)rax == 0) goto L_0xBBA0C00;   // 0xbba0c50  test al,al / 0xbba0c52  je short 0xBBA0C00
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
    L_0xBBA0D3C:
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
        *reinterpret_cast<volatile std::uint32_t*>(rax + 8) += 1;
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
    if (rd64(state, 0xBA8) >= rax) { state->nextRva = 0xBBAF705; return; }   // 0xbba0e16  cmp [rbp+0xBA8],rax / 0xbba0e1d  jae 0xBBAF705
    // 0xbba0e23..0xbba0e2a
    rax = rd64(state, 0xBB0);   // 0xbba0e23  mov rax,[rbp+0xBB0]
    // 0xbba0e2a..0xbba0e2d
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);   // 0xbba0e2a  mov rcx,[rax]
    // 0xbba0e2d..0xbba0e33
    r9 = 1;   // 0xbba0e2d  mov r9d,1  (std::uintptr_t r9 = 1)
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
        if (*reinterpret_cast<volatile std::uint32_t*>(rdi + 8) -= 1, 0) {} // dec and test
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
        rax = fp(reinterpret_cast<void*>(rcx));   // 0xbba0e73  call qword ptr [0xF99FFA0]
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
        rax = fp(reinterpret_cast<void*>(rcx));   // 0xbba0e89  call qword ptr [0xF99FFA0]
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
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x118); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x120);   // 0xbba0ef2  movups xmm0,[r15+0x118]
    // 0xbba0efa..0xbba0f01
    wr128(state, 0x858, xmm0);   // 0xbba0efa  movups [rbp+0x858],xmm0
    // 0xbba0f01..0xbba0f09
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x128); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x138);   // 0xbba0f01  movups xmm0,[r15+0x128]
    // 0xbba0f09..0xbba0f18
    wr128(state, 0x868, xmm0);   // 0xbba0f09  movups [rbp+0x868],xmm0
    // 0xbba0f18..0xbba0f27
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x138); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x148);   // 0xbba0f18  movups xmm0,[r15+0x138]
    // 0xbba0f27..0xbba0f36
    wr128(state, 0x878, xmm0);   // 0xbba0f27  movups [rbp+0x878],xmm0
    // 0xbba0f36..0xbba0f45
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x148); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x158);   // 0xbba0f36  movups xmm0,[r15+0x148]
    // 0xbba0f45..0xbba0f54
    wr128(state, 0x888, xmm0);   // 0xbba0f45  movups [rbp+0x888],xmm0
    // 0xbba0f54..0xbba0f5b
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x158); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x168);   // 0xbba0f54  movups xmm0,[r15+0x158]
    // 0xbba0f5b..0xbba0f63
    wr128(state, 0x898, xmm0);   // 0xbba0f5b  movups [rbp+0x898],xmm0
    // 0xbba0f63..0xbba0f6a
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x168); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x178);   // 0xbba0f63  movups xmm0,[r15+0x168]
    // 0xbba0f6a..0xbba0f71
    wr128(state, 0x8A8, xmm0);   // 0xbba0f6a  movups [rbp+0x8A8],xmm0
    // 0xbba0f71..0xbba0f74
    std::uint32_t eax32 = *reinterpret_cast<std::uint32_t*>(rcx + 0x10);   // 0xbba0f71  mov eax,[rcx+0x10]
    std::uint32_t ecx32 = 0;   // ecx32 scratch for movzx ecx loads
    // 0xbba0f74..0xbba0f7a
    wr32(state, 0x8E8, eax32);   // 0xbba0f74  mov [rsi-0x110],eax  (rsi = frame + 0x9F8)
    // 0xbba0f7a..0xbba0f7d
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(rcx); xmm0[1] = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);   // 0xbba0f7a  movups xmm0,[rcx]
    // 0xbba0f7d..0xbba0f84
    wr128(state, 0x8D8, xmm0);   // 0xbba0f7d  movups [rsi-0x120],xmm0
    // 0xbba0f84..0xbba0f8c
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1AC); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1BC);   // 0xbba0f84  movups xmm0,[r15+0x1AC]
    // 0xbba0f8c..0xbba0f93
    wr128(state, 0x8EC, xmm0);   // 0xbba0f8c  movups [rbp+0x8EC],xmm0
    // 0xbba0f93..0xbba0f9b
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1BC); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1CC);   // 0xbba0f93  movups xmm0,[r15+0x1BC]
    // 0xbba0f9b..0xbba0fa2
    wr128(state, 0x8FC, xmm0);   // 0xbba0f9b  movups [rbp+0x8FC],xmm0
    // 0xbba0fa2..0xbba0faa
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1CC); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1DC);   // 0xbba0fa2  movups xmm0,[r15+0x1CC]
    // 0xbba0faa..0xbba0fb1
    wr128(state, 0x90C, xmm0);   // 0xbba0faa  movups [rbp+0x90C],xmm0
    // 0xbba0fb1..0xbba0fb9
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1DC); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1EC);   // 0xbba0fb1  movups xmm0,[r15+0x1DC]
    // 0xbba0fb9..0xbba0fc0
    wr128(state, 0x91C, xmm0);   // 0xbba0fb9  movups [rbp+0x91C],xmm0
    // 0xbba0fc0..0xbba0fc8
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1EC); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1FC);   // 0xbba0fc0  movups xmm0,[r15+0x1EC]
    // 0xbba0fc8..0xbba0fcf
    wr128(state, 0x92C, xmm0);   // 0xbba0fc8  movups [rbp+0x92C],xmm0
    // 0xbba0fcf..0xbba0fd7
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x1FC); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x20C);   // 0xbba0fcf  movups xmm0,[r15+0x1FC]
    // 0xbba0fd7..0xbba0fde
    wr128(state, 0x93C, xmm0);   // 0xbba0fd7  movups [rbp+0x93C],xmm0
    // 0xbba0fde..0xbba0fe6
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x20C); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x21C);   // 0xbba0fde  movups xmm0,[r15+0x20C]
    // 0xbba0fe6..0xbba0fed
    wr128(state, 0x94C, xmm0);   // 0xbba0fe6  movups [rbp+0x94C],xmm0
    // 0xbba0fed..0xbba0ff5
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r15 + 0x21C); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r15 + 0x22C);   // 0xbba0fed  movups xmm0,[r15+0x21C]
    // 0xbba0ff5..0xbba0ffc
    wr128(state, 0x95C, xmm0);   // 0xbba0ff5  movups [rbp+0x95C],xmm0
    // 0xbba0ffc..0xbba1003
    rax = r15 + 0x22C;   // 0xbba0ffc  lea rax,[r15+0x22C]
    // 0xbba1003..0xbba1007
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(rax); xmm0[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x10);   // 0xbba1003  movupd xmm0,[rax]
    // 0xbba1007..0xbba100f
    wr128(state, 0x96C, xmm0);   // 0xbba1007  movupd [rsi-0x8C],xmm0
    // 0xbba100f..0xbba1016
    wr8(state, 0x9F4, 0);   // 0xbba100f  mov byte ptr [rbp+0x9F4],0
    // 0xbba1016..0xbba101d
    if (rd8(state, 0x1E8) != 1) goto L_0xBBA1097;   // 0xbba1016  cmp byte ptr [rbp+0x1E8],1 / 0xbba101d  jne short 0xBBA1097
    // 0xbba101f..0xbba1026
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x170);   // 0xbba101f  lea rax,[rbp+0x170]
    // 0xbba1026..0xbba1029
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(rax); xmm0[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x10);   // 0xbba1026  movups xmm0,[rax]
    // 0xbba1029..0xbba102d
    xmm1[0] = *reinterpret_cast<std::uint64_t*>(rax + 0x10); xmm1[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x20);   // 0xbba1029  movups xmm1,[rax+0x10]
    // 0xbba102d..0xbba1031
    wr128(state, 0x98C, xmm1);   // 0xbba102d  movups [rsi-0x6C],xmm1
    // 0xbba1031..0xbba1035
    wr128(state, 0x97C, xmm0);   // 0xbba1031  movups [rsi-0x7C],xmm0
    // 0xbba1035..0xbba103c
    wr8(state, 0x9B0, 0);   // 0xbba1035  mov byte ptr [rbp+0x9B0],0
    // 0xbba103c..0xbba1043
    if (rd8(state, 0x1A4) != 1) goto L_0xBBA1067;   // 0xbba103c  cmp byte ptr [rbp+0x1A4],1 / 0xbba1043  jne short 0xBBA1067
    // 0xbba1045..0xbba104c
    eax32 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x190);   // 0xbba1045  movzx eax,byte ptr [rbp+0x190]
    // 0xbba104c..0xbba1052
    wr8(state, 0x99C, static_cast<std::uint8_t>(eax32));   // 0xbba104c  mov [rbp+0x99C],al
    // 0xbba1052..0xbba1059
    rd128(state, 0x194, xmm0);   // 0xbba1052  movups xmm0,[rbp+0x194]
    // 0xbba1059..0xbba1060
    wr128(state, 0x9A0, xmm0);   // 0xbba1059  movaps [rbp+0x9A0],xmm0
    // 0xbba1060..0xbba1067
    wr8(state, 0x9B0, 1);   // 0xbba1060  mov byte ptr [rbp+0x9B0],1
    L_0xBBA1067:
    // 0xbba1067..0xbba106e
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x170);   // 0xbba1067  lea rax,[rbp+0x170]
    // 0xbba106e..0xbba1073
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(rax + 0x38); xmm0[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x48);   // 0xbba106e  movupd xmm0,[rax+0x38]
    // 0xbba1073..0xbba1077
    xmm1[0] = *reinterpret_cast<std::uint64_t*>(rax + 0x48); xmm1[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x58);   // 0xbba1073  movups xmm1,[rax+0x48]
    // 0xbba1077..0xbba107b
    xmm2[0] = *reinterpret_cast<std::uint64_t*>(rax + 0x58); xmm2[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x68);   // 0xbba1077  movups xmm2,[rax+0x58]
    // 0xbba107b..0xbba107f
    xmm3[0] = *reinterpret_cast<std::uint64_t*>(rax + 0x66); xmm3[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x76);   // 0xbba107b  movups xmm3,[rax+0x66]
    // 0xbba107f..0xbba1083
    wr128(state, 0x9E2, xmm3);   // 0xbba107f  movups [rsi-0x16],xmm3
    // 0xbba1083..0xbba1087
    wr128(state, 0x9D4, xmm2);   // 0xbba1083  movups [rsi-0x24],xmm2
    // 0xbba1087..0xbba108b
    wr128(state, 0x9C4, xmm1);   // 0xbba1087  movups [rsi-0x34],xmm1
    // 0xbba108b..0xbba1090
    wr128(state, 0x9B4, xmm0);   // 0xbba108b  movupd [rsi-0x44],xmm0
    // 0xbba1090..0xbba1097
    wr8(state, 0x9F4, 1);   // 0xbba1090  mov byte ptr [rbp+0x9F4],1
    L_0xBBA1097:
    // 0xbba1097..0xbba109e
    rax = rd64(state, 0x848);   // 0xbba1097  mov rax,[rbp+0x848]
    // 0xbba109e..0xbba10a5
    rax += rd64(state, 0xBC0);   // 0xbba109e  add rax,[rbp+0xBC0]
    // 0xbba10a5..0xbba10ac
    wr64(state, 0x850, rax);   // 0xbba10a5  mov [rbp+0x850],rax
    // 0xbba10ac..0xbba10b1
    wr128(state, 0xA08, xmm6);   // 0xbba10ac  movupd [rsi+0x10],xmm6
    // 0xbba10b1..0xbba10b5
    wr128(state, 0x9F8, xmm6);   // 0xbba10b1  movupd [rsi],xmm6
    // 0xbba10b5..0xbba10c0
    wr64(state, 0xA18, 0xF);   // 0xbba10b5  mov qword ptr [rbp+0xA18],0xF
    // 0xbba10c0..0xbba10cb
    wr64(state, 0xA20, 0);   // 0xbba10c0  mov qword ptr [rbp+0xA20],0
    // 0xbba10cb..0xbba10d2
    rsi = rd64(state, 0xA88);   // 0xbba10cb  mov rsi,[rbp+0xA88]
    // 0xbba10d2..0xbba10e3
    if (rd64(state, 0xA90) < 0x10) goto L_0xBBA10EA;   // 0xbba10d2  cmp qword ptr [rbp+0xA90],0x10 / 0xbba10e1  jb short 0xBBA10EA
    // 0xbba10e3..0xbba10ea
    r9 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA78);   // 0xbba10e3  mov r9,[rbp+0xA78]
    L_0xBBA10EA:
    // 0xbba10ea..0xbba10ee
    if (rsi <= 0xF) goto L_0xBBA1110;   // 0xbba10ea  cmp rsi,0xF / 0xbba10ee  jbe short 0xBBA1110
    // 0xbba10f0..0xbba10f7
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA00);   // 0xbba10f0  lea rcx,[rbp+0xA00]
    // 0xbba10f7..0xbba10fa
    rdx = rsi;   // 0xbba10f7  mov rdx,rsi
    // 0xbba10fa..0xbba10ff
    boundary_sub_9D6D0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), rsi);   // 0xbba10fa  call 0x9D6D0
    // 0xbba10ff..0xbba1100
    // nop   // 0xbba10ff  nop
    // 0xbba1100..0xbba1102
    { state->nextRva = 0xBBA1131; return; }   // 0xbba1100  jmp short 0xBBA1131
    L_0xBBA1110:
    // 0xbba1110..0xbba1117
    wr64(state, 0xA10, rsi);   // 0xbba1110  mov [rbp+0xA10],rsi
    // 0xbba1117..0xbba111e
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA00);   // 0xbba1117  lea rcx,[rbp+0xA00]
    // 0xbba111e..0xbba1121
    rdx = r9;   // 0xbba111e  mov rdx,r9
    // 0xbba1121..0xbba1124
    r8 = rsi;   // 0xbba1121  mov r8,rsi
    // 0xbba1124..0xbba1129
    sub_EEC6EC0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);   // 0xbba1124  call 0xEEC6DE0
    // 0xbba1129..0xbba1131
    wr8(state, 0xA00 + rsi, 0);   // 0xbba1129  mov byte ptr [rbp+rsi+0xA00],0
    // 0xbba1131..0xbba1138
    rax = rd64(state, 0xA70);   // 0xbba1131  mov rax,[rbp+0xA70]
    // 0xbba1138..0xbba113f
    wr64(state, 0x9F8, rax);   // 0xbba1138  mov [rbp+0x9F8],rax
    // 0xbba113f..0xbba1146
    rsi = rd64(state, 0xB90);   // 0xbba113f  mov rsi,[rbp+0xB90]
    // 0xbba1146..0xbba115e
    if (rd64(state, 0xB98) < 0x10) goto L_0xBBA115E;   // 0xbba1146  cmp qword ptr [rbp+0xB98],0x10 / 0xbba1155  jb short 0xBBA115E
    // 0xbba1157..0xbba115e
    rax = rd64(state, 0xB80);   // 0xbba1157  mov rax,[rbp+0xB80]
    L_0xBBA115E:
    // 0xbba115e..0xbba1166
    wr128(state, 0xB40, xmm6);   // 0xbba115e  movapd [rbp+0xB40],xmm6
    // 0xbba1166..0xbba1171
    wr64(state, 0xB50, 0);   // 0xbba1166  mov qword ptr [rbp+0xB50],0
    // 0xbba1171..0xbba117c
    wr64(state, 0xB58, 0xF);   // 0xbba1171  mov qword ptr [rbp+0xB58],0xF
    // 0xbba117c..0xbba1185
    if (rsi == 0) { state->nextRva = 0xBBAF53C; return; }   // 0xbba117c  test rsi,rsi / 0xbba117f  je 0xBBAF53C
    // 0xbba1185..0xbba118d
    wr128(state, 0xAA0, xmm6);   // 0xbba1185  movapd [rbp+0xAA0],xmm6
    // 0xbba118d..0xbba1193
    if ((std::int64_t)rsi < 0) { state->nextRva = 0xBBAF6F3; return; }   // 0xbba118d  js 0xBBAF6F3
    // 0xbba1193..0xbba1196
    rbx = r15;   // 0xbba1193  mov rbx,r15
    // 0xbba1196..0xbba119c
    r15 = r13;   // 0xbba1196  mov r15,r13
    // 0xbba119c..0xbba11a3
    wr64(state, 0xBB8, rax);   // 0xbba119c  mov [rbp+0xBB8],rax
    // 0xbba11a3..0xbba11a9
    r14 = 0xF;   // 0xbba11a3  mov r14d,0xF
    // 0xbba11a9..0xbba11b0
    rdi = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xAA0);   // 0xbba11a9  lea rdi,[rbp+0xAA0]
    // 0xbba11b0..0xbba11b4
    if (rsi < 0x10) goto L_0xBBA122E;   // 0xbba11b0  cmp rsi,0x10 / 0xbba11b4  jb short 0xBBA122E
    // 0xbba11b6..0xbba11b9
    rdx = rsi;   // 0xbba11b6  mov rdx,rsi
    // 0xbba11b9..0xbba11bd
    rdx |= 0xF;   // 0xbba11b9  or rdx,0xF
    // 0xbba11bd..0xbba11c1
    if (rdx >= 0x17) r14 = 0x16;   // 0xbba11bd  cmp rdx,0x17 / 0xbba11c1  mov r14d,0x16 / 0xbba11c7  cmovae r14,rdx
    // 0xbba11cb..0xbba11d2
    rcx = *reinterpret_cast<std::uintptr_t*>(0x1233E1A8);   // 0xbba11cb  mov rcx,[0x1233E1A8]
    // 0xbba11d2..0xbba11d5
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba11d2  mov rax,[rcx]
    // 0xbba11d5..0xbba11d9
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);   // 0xbba11d5  mov rax,[rax+8]
    // 0xbba11d9..0xbba11e0
    if (rdx < 0xFFF) goto L_0xBBA1210;   // 0xbba11d9  cmp rdx,0xFFF / 0xbba11e0  jb short 0xBBA1210
    // 0xbba11e2..0xbba11e6
    rdx = r14 + 0x28;   // 0xbba11e2  lea rdx,[r14+0x28]
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba11e6  call qword ptr [0xF99FFA0]
    }
    // 0xbba11ec..0xbba11ed
    // nop   // 0xbba11ec  nop
    // 0xbba11ed..0xbba11f0
    rdi = rax;   // 0xbba11ed  mov rdi,rax
    // 0xbba11f0..0xbba11f3
    if (rax == 0) { state->nextRva = 0xBBA1EA0; return; }   // 0xbba11f0  test rax,rax / 0xbba11f3  je 0xBBA1EA0
L_0xBBA11F9:
    // 0xbba11f9..0xbba11fc
    rax = rdi;   // 0xbba11f9  mov rax,rdi
    // 0xbba11fc..0xbba1200
    rdi += 0x27;   // 0xbba11fc  add rdi,0x27
    // 0xbba1200..0xbba1204
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;   // 0xbba1200  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xbba1204..0xbba1208
    *reinterpret_cast<std::uintptr_t*>(rdi - 8) = rax;   // 0xbba1204  mov [rdi-8],rax
    // 0xbba1208..0xbba120a
    goto L_0xBBA1227;   // 0xbba1208  jmp short 0xBBA1227
    // 0xbba120a..0xbba1210
    // nop [rax+rax]   // 0xbba120a  nop [rax+rax]
L_0xBBA1210:
    // 0xbba1210..0xbba1214
    rdx = r14 + 1;   // 0xbba1210  lea rdx,[r14+1]
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba1214  call qword ptr [0xF99FFA0]
    }
    // 0xbba121a..0xbba121b
    // nop   // 0xbba121a  nop
    // 0xbba121b..0xbba121e
    rdi = rax;   // 0xbba121b  mov rdi,rax
    // 0xbba121e..0xbba1221
    if (rax == 0) { state->nextRva = 0xBBA1EAF; return; }   // 0xbba121e  test rax,rax / 0xbba1221  je 0xBBA1EAF
L_0xBBA1227:
    // 0xbba1227..0xbba122e
    wr64(state, 0xAA0, rdi);   // 0xbba1227  mov [rbp+0xAA0],rdi
L_0xBBA122E:
    // 0xbba122e..0xbba1235
    wr64(state, 0xAB0, rsi);   // 0xbba122e  mov [rbp+0xAB0],rsi
    // 0xbba1235..0xbba123c
    wr64(state, 0xAB8, r14);   // 0xbba1235  mov [rbp+0xAB8],r14
    // 0xbba123c..0xbba123f
    rcx = rdi;   // 0xbba123c  mov rcx,rdi
    // 0xbba123f..0xbba1246
    rdx = rd64(state, 0xBB8);   // 0xbba123f  mov rdx,[rbp+0xBB8]
    // 0xbba1246..0xbba1249
    r8 = rsi;   // 0xbba1246  mov r8,rsi
    // 0xbba1249..0xbba124e
    sub_EEC6EC0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);   // 0xbba1249  call 0xEEC6EC0
    // 0xbba124e..0xbba1252
    *reinterpret_cast<std::uint8_t*>(rdi + rsi) = 0;   // 0xbba124e  mov byte ptr [rdi+rsi],0
    // 0xbba1252..0xbba1259
    rax = rd64(state, 0xB58);   // 0xbba1252  mov rax,[rbp+0xB58]
    // 0xbba1259..0xbba125d
    if (rax < 0x10) goto L_0xBBA12AE;   // 0xbba1259  cmp rax,0x10 / 0xbba125d  jb short 0xBBA12AE
    // 0xbba125d..0xbba1264
    rsi = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x9F8);   // 0xbba125d  lea rsi,[rbp+0x9F8]
    // 0xbba1264..0xbba126b
    rdi = rd64(state, 0xB30);   // 0xbba1264  mov rdi,[rbp+0xB30]
    // 0xbba126b..0xbba126e
    r14 = r13;   // 0xbba126b  mov r14,r13
    // 0xbba126e..0xbba1271
    r13 = r15;   // 0xbba126e  mov r13,r15
    // 0xbba1271..0xbba1274
    r15 = rbx;   // 0xbba1271  mov r15,rbx
L_0xBBA12AE:
    // 0xbba1276..0xbba127d
    rcx = rd64(state, 0xB40);   // 0xbba1276  mov rcx,[rbp+0xB40]
    // 0xbba127d..0xbba1281
    rdx = rax + 1;   // 0xbba127d  lea rdx,[rax+1]
    // 0xbba1281..0xbba1288
    if (rdx < 0x1000) goto L_0xBBA12A9;   // 0xbba1281  cmp rdx,0x1000 / 0xbba1288  jb short 0xBBA12A9
    // 0xbba128a..0xbba128e
    r8 = rd64(state, rcx - 8);   // 0xbba128a  mov r8,[rcx-8]
    // 0xbba128e..0xbba1292
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba128e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1292..0xbba1295
    rcx -= r8;   // 0xbba1292  sub rcx,r8
    // 0xbba1295..0xbba1299
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1295  cmp rcx,0x20 / 0xbba1299  jae 0xBBAF65B
    // 0xbba129f..0xbba12a3
    rax += 0x28;   // 0xbba129f  add rax,0x28
    // 0xbba12a3..0xbba12a6
    rdx = rax;   // 0xbba12a3  mov rdx,rax
    // 0xbba12a6..0xbba12a9
    rcx = r8;   // 0xbba12a6  mov rcx,r8
L_0xBBA12A9:
    // 0xbba12a9..0xbba12ae
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba12a9  call 0xE935700
    // 0xbba12ae..0xbba12b5
    rd128(state, 0xAA0, xmm0);   // 0xbba12ae  movaps xmm0,[rbp+0xAA0]
    // 0xbba12b5..0xbba12bc
    rd128(state, 0xAB0, xmm1);   // 0xbba12b5  movaps xmm1,[rbp+0xAB0]
    // 0xbba12bc..0xbba12c3
    wr128(state, 0x7C0, xmm1);   // 0xbba12bc  movaps [rbp+0x7C0],xmm1
    // 0xbba12c3..0xbba12ca
    wr128(state, 0x7B0, xmm0);   // 0xbba12c3  movaps [rbp+0x7B0],xmm0
    // 0xbba12ca..0xbba12d1
    wr128(state, 0x500, xmm0);   // 0xbba12ca  movaps [rbp+0x500],xmm0
    // 0xbba12d1..0xbba12d8
    wr128(state, 0x510, xmm1);   // 0xbba12d1  movaps [rbp+0x510],xmm1
    // 0xbba12d8..0xbba12e3
    wr64(state, 0x7C0, 0);   // 0xbba12d8  mov qword ptr [rbp+0x7C0],0
    // 0xbba12e3..0xbba12ee
    wr64(state, 0x7C8, 0xF);   // 0xbba12e3  mov qword ptr [rbp+0x7C8],0xF
    // 0xbba12ee..0xbba12f5
    wr8(state, 0x7B0, 0);   // 0xbba12ee  mov byte ptr [rbp+0x7B0],0
    // 0xbba12f5..0xbba12fc
    rd128(state, 0x7E0, xmm0);   // 0xbba12f5  movaps xmm0,[rbp+0x7E0]
    // 0xbba12fc..0xbba1303
    wr128(state, 0x520, xmm0);   // 0xbba12fc  movaps [rbp+0x520],xmm0
    // 0xbba1303..0xbba130a
    rax = rd64(state, 0x7F0);   // 0xbba1303  mov rax,[rbp+0x7F0]
    // 0xbba130a..0xbba1311
    wr64(state, 0x530, rax);   // 0xbba130a  mov [rbp+0x530],rax
    // 0xbba1311..0xbba1319
    wr128(state, 0x7E0, xmm6);   // 0xbba1311  movupd [rsi-0x210],xmm6
    // 0xbba1319..0xbba1320
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x520);   // 0xbba1319  lea rax,[rbp+0x520]
    // 0xbba1320..0xbba1325
    wr128(state, 0x538, xmm6);   // 0xbba1320  movupd [rax+0x18],xmm6
    // 0xbba1325..0xbba132d
    wr64(state, 0x548, 0);   // 0xbba1325  mov qword ptr [rax+0x28],0
    // 0xbba132d..0xbba1334
    eax32 = rd8(state, 0x810);   // 0xbba132d  movzx eax,byte ptr [rbp+0x810]
    // 0xbba1334..0xbba133b
    ecx32 = rd8(state, 0x840);   // 0xbba1334  movzx ecx,byte ptr [rbp+0x840]
    // 0xbba133b..0xbba1341
    wr8(state, 0x550, static_cast<std::uint8_t>(eax32));   // 0xbba133b  mov [rbp+0x550],al
    // 0xbba1341..0xbba1348
    wr8(state, 0x580, 0);   // 0xbba1341  mov byte ptr [rbp+0x580],0
    // 0xbba1348..0xbba134b
    if (ecx32 != 1) goto L_0xBBA1391;   // 0xbba1348  cmp cl,1 / 0xbba134b  jne short 0xBBA1391
    // 0xbba134d..0xbba1354
    rax = rd64(state, 0x838);   // 0xbba134d  mov rax,[rbp+0x838]
    // 0xbba1354..0xbba135f
    wr64(state, 0x838, 0);   // 0xbba1354  mov qword ptr [rbp+0x838],0
    // 0xbba135f..0xbba1366
    rd128(state, 0x818, xmm0);   // 0xbba135f  movups xmm0,[rbp+0x818]
    // 0xbba1366..0xbba136d
    rd128(state, 0x828, xmm1);   // 0xbba1366  movups xmm1,[rbp+0x828]
    // 0xbba136d..0xbba1374
    wr128(state, 0x558, xmm0);   // 0xbba136d  movups [rbp+0x558],xmm0
    // 0xbba1374..0xbba137c
    wr128(state, 0x828, xmm6);   // 0xbba1374  movupd [rbp+0x828],xmm6
    // 0xbba137c..0xbba1383
    wr128(state, 0x568, xmm1);   // 0xbba137c  movups [rbp+0x568],xmm1
    // 0xbba1383..0xbba138a
    wr64(state, 0x578, rax);   // 0xbba1383  mov [rbp+0x578],rax
    // 0xbba138a..0xbba1391
    wr8(state, 0x580, 1);   // 0xbba138a  mov byte ptr [rbp+0x580],1
L_0xBBA1391:
    // 0xbba1391..0xbba1398
    rd128(state, 0x848, xmm0);   // 0xbba1391  movups xmm0,[rsi-0x1B0]
    // 0xbba1398..0xbba139f
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x520);   // 0xbba1398  lea rcx,[rbp+0x520]
    // 0xbba139f..0xbba13a3
    wr128(state, 0x588, xmm0);   // 0xbba139f  movups [rcx+0x68],xmm0
    // 0xbba13a3..0xbba13aa
    rd128(state, 0x858, xmm0);   // 0xbba13a3  movups xmm0,[rbp+0x858]
    // 0xbba13aa..0xbba13b1
    rd128(state, 0x868, xmm1);   // 0xbba13aa  movups xmm1,[rbp+0x868]
    // 0xbba13b1..0xbba13b8
    rd128(state, 0x878, xmm2);   // 0xbba13b1  movups xmm2,[rbp+0x878]
    // 0xbba13b8..0xbba13bf
    rd128(state, 0x888, xmm3);   // 0xbba13b8  movups xmm3,[rbp+0x888]
    // 0xbba13bf..0xbba13c6
    wr128(state, 0x598, xmm0);   // 0xbba13bf  movups [rbp+0x598],xmm0
    // 0xbba13c6..0xbba13cd
    wr128(state, 0x5A8, xmm1);   // 0xbba13c6  movups [rbp+0x5A8],xmm1
    // 0xbba13cd..0xbba13d4
    wr128(state, 0x5B8, xmm2);   // 0xbba13cd  movups [rbp+0x5B8],xmm2
    // 0xbba13d4..0xbba13db
    wr128(state, 0x5C8, xmm3);   // 0xbba13d4  movups [rbp+0x5C8],xmm3
    // 0xbba13db..0xbba13e2
    rd128(state, 0x898, xmm0);   // 0xbba13db  movups xmm0,[rbp+0x898]
    // 0xbba13e2..0xbba13e9
    wr128(state, 0x5D8, xmm0);   // 0xbba13e2  movups [rbp+0x5D8],xmm0
    // 0xbba13e9..0xbba13f0
    rd128(state, 0x8A8, xmm0);   // 0xbba13e9  movups xmm0,[rbp+0x8A8]
    // 0xbba13f0..0xbba13f7
    wr128(state, 0x5E8, xmm0);   // 0xbba13f0  movups [rbp+0x5E8],xmm0
    // 0xbba13f7..0xbba13fe
    rd128(state, 0x8B8, xmm0);   // 0xbba13f7  movups xmm0,[rbp+0x8B8]
    // 0xbba13fe..0xbba1405
    wr128(state, 0x5F8, xmm0);   // 0xbba13fe  movups [rbp+0x5F8],xmm0
    // 0xbba1405..0xbba140c
    rd128(state, 0x8C8, xmm0);   // 0xbba1405  movups xmm0,[rbp+0x8C8]
    // 0xbba140c..0xbba1413
    wr128(state, 0x608, xmm0);   // 0xbba140c  movups [rbp+0x608],xmm0
    // 0xbba1413..0xbba1419
    eax32 = *reinterpret_cast<std::uint32_t*>(rsi - 0x110);   // 0xbba1413  mov eax,[rsi-0x110]
    // 0xbba1419..0xbba141f
    *reinterpret_cast<std::uint32_t*>(rcx + 0x108) = eax32;   // 0xbba1419  mov [rcx+0x108],eax
    // 0xbba141f..0xbba1426
    rd128(state, 0x938, xmm0);   // 0xbba141f  movups xmm0,[rsi-0x120]
    // 0xbba1426..0xbba142d
    wr128(state, 0x678, xmm0);   // 0xbba1426  movups [rcx+0xF8],xmm0
    // 0xbba142d..0xbba1434
    rd128(state, 0x8EC, xmm0);   // 0xbba142d  movups xmm0,[rbp+0x8EC]
    // 0xbba1434..0xbba143b
    rd128(state, 0x8FC, xmm1);   // 0xbba1434  movups xmm1,[rbp+0x8FC]
    // 0xbba143b..0xbba1442
    wr128(state, 0x62C, xmm0);   // 0xbba143b  movups [rbp+0x62C],xmm0
    // 0xbba1442..0xbba1449
    wr128(state, 0x63C, xmm1);   // 0xbba1442  movups [rbp+0x63C],xmm1
    // 0xbba1449..0xbba1450
    rd128(state, 0x90C, xmm0);   // 0xbba1449  movups xmm0,[rbp+0x90C]
    // 0xbba1450..0xbba1457
    wr128(state, 0x64C, xmm0);   // 0xbba1450  movups [rbp+0x64C],xmm0
    // 0xbba1457..0xbba145e
    rd128(state, 0x91C, xmm0);   // 0xbba1457  movups xmm0,[rbp+0x91C]
    // 0xbba145e..0xbba1465
    wr128(state, 0x65C, xmm0);   // 0xbba145e  movups [rbp+0x65C],xmm0
    // 0xbba1465..0xbba146c
    rd128(state, 0x92C, xmm0);   // 0xbba1465  movups xmm0,[rbp+0x92C]
    // 0xbba146c..0xbba1473
    wr128(state, 0x66C, xmm0);   // 0xbba146c  movups [rbp+0x66C],xmm0
    // 0xbba1473..0xbba147a
    rd128(state, 0x93C, xmm0);   // 0xbba1473  movups xmm0,[rbp+0x93C]
    // 0xbba147a..0xbba1481
    wr128(state, 0x67C, xmm0);   // 0xbba147a  movups [rbp+0x67C],xmm0
    // 0xbba1481..0xbba1488
    rd128(state, 0x94C, xmm0);   // 0xbba1481  movups xmm0,[rbp+0x94C]
    // 0xbba1488..0xbba148f
    wr128(state, 0x68C, xmm0);   // 0xbba1488  movups [rbp+0x68C],xmm0
    // 0xbba148f..0xbba1496
    rd128(state, 0x95C, xmm0);   // 0xbba148f  movups xmm0,[rbp+0x95C]
    // 0xbba1496..0xbba149d
    wr128(state, 0x69C, xmm0);   // 0xbba1496  movups [rbp+0x69C],xmm0
    // 0xbba149d..0xbba14a4
    rd128(state, 0x974, xmm0);   // 0xbba149d  movups xmm0,[rsi-0x8C]
    // 0xbba14a4..0xbba14ab
    wr128(state, 0x6AC, xmm0);   // 0xbba14a4  movups [rcx+0x18C],xmm0
    // 0xbba14ab..0xbba14b2
    wr8(state, 0x734, 0);   // 0xbba14ab  mov byte ptr [rbp+0x734],0
    // 0xbba14b2..0xbba14b9
    if (rd8(state, 0x9F4) != 1) goto L_0xBBA1536;   // 0xbba14b2  cmp byte ptr [rbp+0x9F4],1 / 0xbba14b9  jne short 0xBBA1536
    // 0xbba14bb..0xbba14bf
    rd128(state, 0x884, xmm0);   // 0xbba14bb  movups xmm0,[rsi-0x7C]
    // 0xbba14bf..0xbba14c3
    rd128(state, 0x894, xmm1);   // 0xbba14bf  movups xmm1,[rsi-0x6C]
    // 0xbba14c3..0xbba14ca
    wr128(state, 0x6BC, xmm1);   // 0xbba14c3  movups [rcx+0x1AC],xmm1
    // 0xbba14ca..0xbba14d1
    wr128(state, 0x69C, xmm0);   // 0xbba14ca  movups [rcx+0x19C],xmm0
    // 0xbba14d1..0xbba14d8
    wr8(state, 0x6F0, 0);   // 0xbba14d1  mov byte ptr [rbp+0x6F0],0
    // 0xbba14d8..0xbba14df
    if (rd8(state, 0x9B0) != 1) goto L_0xBBA1503;   // 0xbba14d8  cmp byte ptr [rbp+0x9B0],1 / 0xbba14df  jne short 0xBBA1503
    // 0xbba14e1..0xbba14e8
    eax32 = rd8(state, 0x99C);   // 0xbba14e1  movzx eax,byte ptr [rbp+0x99C]
    // 0xbba14e8..0xbba14ee
    wr8(state, 0x6DC, static_cast<std::uint8_t>(eax32));   // 0xbba14e8  mov [rbp+0x6DC],al
    // 0xbba14ee..0xbba14f5
    rd128(state, 0x9A0, xmm0);   // 0xbba14ee  movaps xmm0,[rbp+0x9A0]
    // 0xbba14f5..0xbba14fc
    wr128(state, 0x6E0, xmm0);   // 0xbba14f5  movaps [rbp+0x6E0],xmm0
    // 0xbba14fc..0xbba1503
    wr8(state, 0x6F0, 1);   // 0xbba14fc  mov byte ptr [rbp+0x6F0],1
L_0xBBA1503:
    // 0xbba1503..0xbba1507
    rd128(state, 0x9B4, xmm0);   // 0xbba1503  movups xmm0,[rsi-0x44]
    // 0xbba1507..0xbba150b
    rd128(state, 0x9C4, xmm1);   // 0xbba1507  movups xmm1,[rsi-0x34]
    // 0xbba150b..0xbba150f
    rd128(state, 0x9D4, xmm2);   // 0xbba150b  movups xmm2,[rsi-0x24]
    // 0xbba150f..0xbba1513
    rd128(state, 0x9E2, xmm3);   // 0xbba150f  movups xmm3,[rsi-0x16]
    // 0xbba1513..0xbba151a
    wr128(state, 0x7C2, xmm3);   // 0xbba1513  movups [rcx+0x202],xmm3
    // 0xbba151a..0xbba1521
    wr128(state, 0x7B4, xmm2);   // 0xbba151a  movups [rcx+0x1F4],xmm2
    // 0xbba1521..0xbba1528
    wr128(state, 0x7A4, xmm1);   // 0xbba1521  movups [rcx+0x1E4],xmm1
    // 0xbba1528..0xbba152f
    wr128(state, 0x794, xmm0);   // 0xbba1528  movups [rcx+0x1D4],xmm0
    // 0xbba152f..0xbba1536
    wr8(state, 0x734, 1);   // 0xbba152f  mov byte ptr [rbp+0x734],1
L_0xBBA1536:
    // 0xbba1536..0xbba1541
    wr64(state, 0x760, 0);   // 0xbba1536  mov qword ptr [rbp+0x760],0
    // 0xbba1541..0xbba1548
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA00);   // 0xbba1541  lea rax,[rbp+0xA00]
    // 0xbba1548..0xbba154c
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(rax); xmm0[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x10);   // 0xbba1548  movupd xmm0,[rax]
    // 0xbba154c..0xbba1550
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(rax + 0x10); xmm0[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x20);   // 0xbba154c  movups xmm1,[rax+0x10]
    // 0xbba1550..0xbba1557
    wr128(state, 0x7D0, xmm0);   // 0xbba1550  movups [rcx+0x230],xmm1
    // 0xbba1557..0xbba155f
    wr128(state, 0x7C0, xmm0);   // 0xbba1557  movupd [rcx+0x220],xmm0
    // 0xbba155f..0xbba156a
    wr64(state, 0xA10, 0);   // 0xbba155f  mov qword ptr [rbp+0xA10],0
    // 0xbba156a..0xbba1575
    wr64(state, 0xA18, 0xF);   // 0xbba156a  mov qword ptr [rbp+0xA18],0xF
    // 0xbba1575..0xbba157c
    wr8(state, 0xA00, 0);   // 0xbba1575  mov byte ptr [rbp+0xA00],0
    // 0xbba157c..0xbba1583
    rax = rd64(state, 0x9F8);   // 0xbba157c  mov rax,[rbp+0x9F8]
    // 0xbba1583..0xbba158a
    wr64(state, 0x738, rax);   // 0xbba1583  mov [rbp+0x738],rax
    // 0xbba158a..0xbba1591
    rax = 0xF440140;   // 0xbba158a  lea rax,[0xF440140]
    // 0xbba1591..0xbba1598
    wr64(state, 0x768, rax);   // 0xbba1591  mov [rbp+0x768],rax
    // 0xbba1598..0xbba159f
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x768);   // 0xbba1598  lea rax,[rbp+0x768]
    // 0xbba159f..0xbba15a6
    wr64(state, 0x7A0, rax);   // 0xbba159f  mov [rbp+0x7A0],rax
    // 0xbba15a6..0xbba15ad
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xB00);   // 0xbba15a6  lea rcx,[rbp+0xB00]
    // 0xbba15ad..0xbba15b4
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xB80);   // 0xbba15ad  lea rdx,[rbp+0xB80]
    // 0xbba15b4..0xbba15b9
    boundary_sub_76A8A0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));   // 0xbba15b4  call 0x76A8A0
    // 0xbba15b9..0xbba15ba
    // nop   // 0xbba15b9  nop
    // 0xbba15ba..0xbba15c1
    rax = rd64(state, 0xB00);   // 0xbba15ba  mov rax,[rbp+0xB00]
    // 0xbba15c1..0xbba15c8
    rcx = rd64(state, 0xB08);   // 0xbba15c1  mov rcx,[rbp+0xB08]
    // 0xbba15c8..0xbba15cf
    rdx = rd64(state, 0xB20);   // 0xbba15c8  mov rdx,[rbp+0xB20]
    // 0xbba15cf..0xbba15da
    wr64(state, 0xB20, 0xF);   // 0xbba15cf  mov qword ptr [rbp+0xB20],0xF
    // 0xbba15da..0xbba15e1
    wr8(state, 0xB08, 0);   // 0xbba15da  mov byte ptr [rbp+0xB08],0
    // 0xbba15e1..0xbba15ec
    wr64(state, 0xB68, 0);   // 0xbba15e1  mov qword ptr [rbp+0xB68],0
    // 0xbba15ec..0xbba15f3
    wr64(state, 0xB48, rcx);   // 0xbba15ec  mov [rbp+0xB48],rcx
    // 0xbba15f3..0xbba15fa
    wr64(state, 0xB40, rax);   // 0xbba15f3  mov [rbp+0xB40],rax
    // 0xbba15fa..0xbba1605
    wr64(state, 0xB58, 0);   // 0xbba15fa  mov qword ptr [rbp+0xB58],0
    // 0xbba1605..0xbba1610
    wr64(state, 0xB60, 0xF);   // 0xbba1605  mov qword ptr [rbp+0xB60],0xF
    // 0xbba1610..0xbba1617
    wr8(state, 0xB48, 0);   // 0xbba1610  mov byte ptr [rbp+0xB48],0
    // 0xbba1617..0xbba161e
    r8 = rd64(state, 0xC68);   // 0xbba1617  mov r8,[rbp+0xC68]
    // 0xbba161e..0xbba1622
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r8); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r8 + 0x10);   // 0xbba161e  movups xmm0,[r8]
    // 0xbba1622..0xbba1629
    r10 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xAD0);   // 0xbba1622  lea r10,[rbp+0xAD0]
    // 0xbba1629..0xbba162d
    wr128(state, 0xAD0, xmm0);   // 0xbba1629  movups [r10],xmm0
    // 0xbba162d..0xbba1634
    r9 = rd64(state, 0xC60);   // 0xbba162d  mov r9,[rbp+0xC60]
    // 0xbba1634..0xbba1638
    r8 = rd64(state, r9 + 0x10);   // 0xbba1634  mov r8,[r9+0x10]
    // 0xbba1638..0xbba163c
    *reinterpret_cast<std::uintptr_t*>(r10 + 0x20) = r8;   // 0xbba1638  mov [r10+0x20],r8
    // 0xbba163c..0xbba1640
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(r9); xmm0[1] = *reinterpret_cast<std::uint64_t*>(r9 + 0x10);   // 0xbba163c  movups xmm0,[r9]
    // 0xbba1640..0xbba1645
    wr128(state, 0xAE0, xmm0);   // 0xbba1640  movups [r10+0x10],xmm0
    // 0xbba1645..0xbba1650
    wr64(state, 0xAC8, 0);   // 0xbba1645  mov qword ptr [rbp+0xAC8],0
    // 0xbba1650..0xbba1657
    wr64(state, 0xAA8, rcx);   // 0xbba1650  mov [rbp+0xAA8],rcx
    // 0xbba1657..0xbba165e
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xB10); xmm0[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xB10 + 0x10);   // 0xbba1657  movups xmm0,[rbp+0xB10]
    // 0xbba165e..0xbba1665
    rcx = rd64(state, 0xB10);   // 0xbba165e  mov rcx,[rbp+0xB10]
    // 0xbba1665..0xbba1670
    wr64(state, 0xB18, 0);   // 0xbba1665  mov qword ptr [rbp+0xB18],0
    // 0xbba1670..0xbba1677
    wr64(state, 0xB50, rcx);   // 0xbba1670  mov [rbp+0xB50],rcx
    // 0xbba1677..0xbba167e
    wr128(state, 0xAB0, xmm0);   // 0xbba1677  movups [rbp+0xAB0],xmm0
    // 0xbba167e..0xbba1685
    wr64(state, 0xAC0, rdx);   // 0xbba167e  mov [rbp+0xAC0],rdx
    // 0xbba1685..0xbba168c
    wr64(state, 0xAA0, rax);   // 0xbba1685  mov [rbp+0xAA0],rax
    // 0xbba168c..0xbba1693
    rd128(state, 0x500, xmm0);   // 0xbba168c  movaps xmm0,[rbp+0x500]
    // 0xbba1693..0xbba169a
    rd128(state, 0x510, xmm1);   // 0xbba1693  movaps xmm1,[rbp+0x510]
    // 0xbba169a..0xbba16a1
    wr128(state, 0x200, xmm0);   // 0xbba169a  movaps [rbp+0x200],xmm0
    // 0xbba16a1..0xbba16a8
    wr128(state, 0x210, xmm1);   // 0xbba16a1  movaps [rbp+0x210],xmm1
    // 0xbba16a8..0xbba16b3
    wr64(state, 0x510, 0);   // 0xbba16a8  mov qword ptr [rbp+0x510],0
    // 0xbba16b3..0xbba16be
    wr64(state, 0x518, 0xF);   // 0xbba16b3  mov qword ptr [rbp+0x518],0xF
    // 0xbba16be..0xbba16c5
    wr8(state, 0x500, 0);   // 0xbba16be  mov byte ptr [rbp+0x500],0
    // 0xbba16c5..0xbba16cc
    rd128(state, 0x520, xmm0);   // 0xbba16c5  movaps xmm0,[rbp+0x520]
    // 0xbba16cc..0xbba16d3
    wr128(state, 0x220, xmm0);   // 0xbba16cc  movaps [rbp+0x220],xmm0
    // 0xbba16d3..0xbba16da
    rax = rd64(state, 0x530);   // 0xbba16d3  mov rax,[rbp+0x530]
    // 0xbba16da..0xbba16e1
    wr64(state, 0x230, rax);   // 0xbba16da  mov [rbp+0x230],rax
    // 0xbba16e1..0xbba16e8
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x528);   // 0xbba16e1  lea rax,[rbp+0x528]
    // 0xbba16e8..0xbba16ec
    wr128(state, 0x528, xmm6);   // 0xbba16e8  movupd [rax],xmm6
    // 0xbba16ec..0xbba16f3
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x220);   // 0xbba16ec  lea rax,[rbp+0x220]
    // 0xbba16f3..0xbba16f8
    wr128(state, 0x238, xmm6);   // 0xbba16f3  movupd [rax+0x18],xmm6
    // 0xbba16f8..0xbba1700
    wr64(state, 0x248, 0);   // 0xbba16f8  mov qword ptr [rax+0x28],0
    // 0xbba1700..0xbba1707
    eax32 = rd8(state, 0x550);   // 0xbba1700  movzx eax,byte ptr [rbp+0x550]
    // 0xbba1707..0xbba170e
    ecx32 = rd8(state, 0x580);   // 0xbba1707  movzx ecx,byte ptr [rbp+0x580]
    // 0xbba170e..0xbba1714
    wr8(state, 0x250, static_cast<std::uint8_t>(eax32));   // 0xbba170e  mov [rbp+0x250],al
    // 0xbba1714..0xbba171b
    wr8(state, 0x280, 0);   // 0xbba1714  mov byte ptr [rbp+0x280],0
    // 0xbba171b..0xbba171e
    if (ecx32 != 1) goto L_0xBBA1764;   // 0xbba171b  cmp cl,1 / 0xbba171e  jne short 0xBBA1764
    // 0xbba1720..0xbba1727
    rax = rd64(state, 0x578);   // 0xbba1720  mov rax,[rbp+0x578]
    // 0xbba1727..0xbba1732
    wr64(state, 0x578, 0);   // 0xbba1727  mov qword ptr [rbp+0x578],0
    // 0xbba1732..0xbba1739
    rd128(state, 0x558, xmm0);   // 0xbba1732  movups xmm0,[rbp+0x558]
    // 0xbba1739..0xbba1740
    rd128(state, 0x568, xmm1);   // 0xbba1739  movups xmm1,[rbp+0x568]
    // 0xbba1740..0xbba1747
    wr128(state, 0x258, xmm0);   // 0xbba1740  movups [rbp+0x258],xmm0
    // 0xbba1747..0xbba174f
    wr128(state, 0x568, xmm6);   // 0xbba1747  movupd [rbp+0x568],xmm6
    // 0xbba174f..0xbba1756
    wr128(state, 0x268, xmm1);   // 0xbba174f  movups [rbp+0x268],xmm1
    // 0xbba1756..0xbba175d
    wr64(state, 0x278, rax);   // 0xbba1756  mov [rbp+0x278],rax
    // 0xbba175d..0xbba1764
    wr8(state, 0x280, 1);   // 0xbba175d  mov byte ptr [rbp+0x280],1
L_0xBBA1764:
    // 0xbba1764..0xbba176b
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x520);   // 0xbba1764  lea rcx,[rbp+0x520]
    // 0xbba176b..0xbba176f
    rd128(state, 0x588, xmm0);   // 0xbba176b  movups xmm0,[rcx+0x68]
    // 0xbba176f..0xbba1776
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x220);   // 0xbba176f  lea rdx,[rbp+0x220]
    // 0xbba1776..0xbba177a
    wr128(state, 0x288, xmm0);   // 0xbba1776  movups [rdx+0x68],xmm0
    // 0xbba177a..0xbba1781
    rd128(state, 0x598, xmm0);   // 0xbba177a  movups xmm0,[rbp+0x598]
    // 0xbba1781..0xbba1788
    rd128(state, 0x5A8, xmm1);   // 0xbba1781  movups xmm1,[rbp+0x5A8]
    // 0xbba1788..0xbba178f
    rd128(state, 0x5B8, xmm2);   // 0xbba1788  movups xmm2,[rbp+0x5B8]
    // 0xbba178f..0xbba1796
    rd128(state, 0x5C8, xmm3);   // 0xbba178f  movups xmm3,[rbp+0x5C8]
    // 0xbba1796..0xbba179d
    wr128(state, 0x298, xmm0);   // 0xbba1796  movups [rbp+0x298],xmm0
    // 0xbba179d..0xbba17a4
    wr128(state, 0x2A8, xmm1);   // 0xbba179d  movups [rbp+0x2A8],xmm1
    // 0xbba17a4..0xbba17ab
    wr128(state, 0x2B8, xmm2);   // 0xbba17a4  movups [rbp+0x2B8],xmm2
    // 0xbba17ab..0xbba17b2
    wr128(state, 0x2C8, xmm3);   // 0xbba17ab  movups [rbp+0x2C8],xmm3
    // 0xbba17b2..0xbba17b9
    rd128(state, 0x5D8, xmm0);   // 0xbba17b2  movups xmm0,[rbp+0x5D8]
    // 0xbba17b9..0xbba17c0
    wr128(state, 0x2D8, xmm0);   // 0xbba17b9  movups [rbp+0x2D8],xmm0
    // 0xbba17c0..0xbba17c7
    rd128(state, 0x5E8, xmm0);   // 0xbba17c0  movups xmm0,[rbp+0x5E8]
    // 0xbba17c7..0xbba17ce
    wr128(state, 0x2E8, xmm0);   // 0xbba17c7  movups [rbp+0x2E8],xmm0
    // 0xbba17ce..0xbba17d5
    rd128(state, 0x5F8, xmm0);   // 0xbba17ce  movups xmm0,[rbp+0x5F8]
    // 0xbba17d5..0xbba17dc
    wr128(state, 0x2F8, xmm0);   // 0xbba17d5  movups [rbp+0x2F8],xmm0
    // 0xbba17dc..0xbba17e3
    rd128(state, 0x608, xmm0);   // 0xbba17dc  movups xmm0,[rbp+0x608]
    // 0xbba17e3..0xbba17ea
    wr128(state, 0x308, xmm0);   // 0xbba17e3  movups [rbp+0x308],xmm0
    // 0xbba17ea..0xbba17f0
    eax32 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x628);   // 0xbba17ea  mov eax,[rcx+0x108]
    // 0xbba17f0..0xbba17f6
    wr32(state, 0x328, eax32);   // 0xbba17f0  mov [rdx+0x108],eax
    // 0xbba17f6..0xbba17f9
    rax = rdx;   // 0xbba17f6  mov rax,rdx
    // 0xbba17f9..0xbba1800
    rd128(state, 0x618, xmm0);   // 0xbba17f9  movups xmm0,[rcx+0xF8]
    // 0xbba1800..0xbba1807
    wr128(state, 0x318, xmm0);   // 0xbba1800  movups [rdx+0xF8],xmm0
    // 0xbba1807..0xbba180e
    rd128(state, 0x62C, xmm0);   // 0xbba1807  movups xmm0,[rbp+0x62C]
    // 0xbba180e..0xbba1815
    rd128(state, 0x63C, xmm1);   // 0xbba180e  movups xmm1,[rbp+0x63C]
    // 0xbba1815..0xbba181c
    wr128(state, 0x32C, xmm0);   // 0xbba1815  movups [rbp+0x32C],xmm0
    // 0xbba181c..0xbba1823
    wr128(state, 0x33C, xmm1);   // 0xbba181c  movups [rbp+0x33C],xmm1
    // 0xbba1823..0xbba182a
    rd128(state, 0x64C, xmm0);   // 0xbba1823  movups xmm0,[rbp+0x64C]
    // 0xbba182a..0xbba1831
    wr128(state, 0x34C, xmm0);   // 0xbba182a  movups [rbp+0x34C],xmm0
    // 0xbba1831..0xbba1838
    rd128(state, 0x65C, xmm0);   // 0xbba1831  movups xmm0,[rbp+0x65C]
    // 0xbba1838..0xbba183f
    wr128(state, 0x35C, xmm0);   // 0xbba1838  movups [rbp+0x35C],xmm0
    // 0xbba183f..0xbba1846
    rd128(state, 0x66C, xmm0);   // 0xbba183f  movups xmm0,[rbp+0x66C]
    // 0xbba1846..0xbba184d
    wr128(state, 0x36C, xmm0);   // 0xbba1846  movups [rbp+0x36C],xmm0
    // 0xbba184d..0xbba1854
    rd128(state, 0x67C, xmm0);   // 0xbba184d  movups xmm0,[rbp+0x67C]
    // 0xbba1854..0xbba185b
    wr128(state, 0x37C, xmm0);   // 0xbba1854  movups [rbp+0x37C],xmm0
    // 0xbba185b..0xbba1862
    rd128(state, 0x68C, xmm0);   // 0xbba185b  movups xmm0,[rbp+0x68C]
    // 0xbba1862..0xbba1869
    wr128(state, 0x38C, xmm0);   // 0xbba1862  movups [rbp+0x38C],xmm0
    // 0xbba1869..0xbba1870
    rd128(state, 0x69C, xmm0);   // 0xbba1869  movups xmm0,[rbp+0x69C]
    // 0xbba1870..0xbba1877
    wr128(state, 0x39C, xmm0);   // 0xbba1870  movups [rbp+0x39C],xmm0
    // 0xbba1877..0xbba187e
    rd128(state, 0x6AC, xmm0);   // 0xbba1877  movups xmm0,[rcx+0x18C]
    // 0xbba187e..0xbba1885
    wr128(state, 0x3AC, xmm0);   // 0xbba187e  movups [rdx+0x18C],xmm0
    // 0xbba1885..0xbba188c
    wr8(state, 0x434, 0);   // 0xbba1885  mov byte ptr [rbp+0x434],0
    // 0xbba188c..0xbba1893
    if (rd8(state, 0x734) != 1) goto L_0xBBA192D;   // 0xbba188c  cmp byte ptr [rbp+0x734],1 / 0xbba1893  jne short 0xBBA192D
    // 0xbba1899..0xbba18a0
    rd128(state, 0x6BC, xmm0);   // 0xbba1899  movups xmm0,[rcx+0x19C]
    // 0xbba18a0..0xbba18a7
    rd128(state, 0x6AC, xmm1);   // 0xbba18a0  movups xmm1,[rcx+0x1AC]
    // 0xbba18a7..0xbba18ae
    wr128(state, 0x3DC, xmm1);   // 0xbba18a7  movups [rax+0x1AC],xmm1
    // 0xbba18ae..0xbba18b5
    wr128(state, 0x3BC, xmm0);   // 0xbba18ae  movups [rax+0x19C],xmm0
    // 0xbba18b5..0xbba18bc
    wr8(state, 0x3F0, 0);   // 0xbba18b5  mov byte ptr [rbp+0x3F0],0
    // 0xbba18bc..0xbba18c3
    if (rd8(state, 0x6F0) != 1) goto L_0xBBA18EE;   // 0xbba18bc  cmp byte ptr [rbp+0x6F0],1 / 0xbba18c3  jne short 0xBBA18EE
    // 0xbba18c5..0xbba18cc
    eax32 = rd8(state, 0x6DC);   // 0xbba18c5  movzx eax,byte ptr [rbp+0x6DC]
    // 0xbba18cc..0xbba18d2
    wr8(state, 0x3DC, static_cast<std::uint8_t>(eax32));   // 0xbba18cc  mov [rbp+0x3DC],al
    // 0xbba18d2..0xbba18d9
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x220);   // 0xbba18d2  lea rax,[rbp+0x220]
    // 0xbba18d9..0xbba18e0
    rd128(state, 0x6E0, xmm0);   // 0xbba18d9  movaps xmm0,[rbp+0x6E0]
    // 0xbba18e0..0xbba18e7
    wr128(state, 0x3E0, xmm0);   // 0xbba18e0  movaps [rbp+0x3E0],xmm0
    // 0xbba18e7..0xbba18ee
    wr8(state, 0x3F0, 1);   // 0xbba18e7  mov byte ptr [rbp+0x3F0],1
L_0xBBA18EE:
    // 0xbba18ee..0xbba18f5
    rd128(state, 0x6F4, xmm0);   // 0xbba18ee  movups xmm0,[rcx+0x1D4]
    // 0xbba18f5..0xbba18fc
    rd128(state, 0x704, xmm1);   // 0xbba18f5  movups xmm1,[rcx+0x1E4]
    // 0xbba18fc..0xbba1903
    rd128(state, 0x714, xmm2);   // 0xbba18fc  movups xmm2,[rcx+0x1F4]
    // 0xbba1903..0xbba190a
    rd128(state, 0x722, xmm3);   // 0xbba1903  movups xmm3,[rcx+0x202]
    // 0xbba190a..0xbba1911
    wr128(state, 0x422, xmm3);   // 0xbba190a  movups [rax+0x202],xmm3
    // 0xbba1911..0xbba1918
    wr128(state, 0x414, xmm2);   // 0xbba1911  movups [rax+0x1F4],xmm2
    // 0xbba1918..0xbba191f
    wr128(state, 0x404, xmm1);   // 0xbba1918  movups [rax+0x1E4],xmm1
    // 0xbba191f..0xbba1926
    wr128(state, 0x3F4, xmm0);   // 0xbba191f  movups [rax+0x1D4],xmm0
    // 0xbba1926..0xbba192d
    wr8(state, 0x434, 1);   // 0xbba1926  mov byte ptr [rbp+0x434],1
L_0xBBA192D:
    // 0xbba192d..0xbba1938
    wr64(state, 0x460, 0);   // 0xbba192d  mov qword ptr [rbp+0x460],0
    // 0xbba1938..0xbba193f
    rd128(state, 0x740, xmm0);   // 0xbba1938  movups xmm0,[rcx+0x220]
    // 0xbba193f..0xbba1946
    rd128(state, 0x750, xmm1);   // 0xbba193f  movups xmm1,[rcx+0x230]
    // 0xbba1946..0xbba194d
    wr128(state, 0x450, xmm1);   // 0xbba1946  movups [rax+0x230],xmm1
    // 0xbba194d..0xbba1954
    wr128(state, 0x440, xmm0);   // 0xbba194d  movups [rax+0x220],xmm0
    // 0xbba1954..0xbba195f
    wr64(state, 0x750, 0);   // 0xbba1954  mov qword ptr [rbp+0x750],0
    // 0xbba195f..0xbba196a
    wr64(state, 0x758, 0xF);   // 0xbba195f  mov qword ptr [rbp+0x758],0xF
    // 0xbba196a..0xbba1971
    wr8(state, 0x740, 0);   // 0xbba196a  mov byte ptr [rbp+0x740],0
    // 0xbba1971..0xbba1978
    rax = rd64(state, 0x738);   // 0xbba1971  mov rax,[rbp+0x738]
    // 0xbba1978..0xbba197f
    rcx = rd64(state, 0x7A0);   // 0xbba1978  mov rcx,[rbp+0x7A0]
    // 0xbba197f..0xbba1986
    wr64(state, 0x438, rax);   // 0xbba197f  mov [rbp+0x438],rax
    // 0xbba1986..0xbba1991
    wr64(state, 0x4A0, 0);   // 0xbba1986  mov qword ptr [rbp+0x4A0],0
    // 0xbba1991..0xbba1994
    if (rcx == 0) goto L_0xBBA19FC;   // 0xbba1991  test rcx,rcx / 0xbba1994  je short 0xBBA19FC
    // 0xbba1996..0xbba199d
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x768);   // 0xbba1996  lea rax,[rbp+0x768]
    // 0xbba199d..0xbba19a0
    if (rcx == rax) goto L_0xBBA19B0;   // 0xbba199d  cmp rcx,rax / 0xbba19a0  je short 0xBBA19B0
    // 0xbba19a2..0xbba19a9
    wr64(state, 0x4A0, rcx);   // 0xbba19a2  mov [rbp+0x4A0],rcx
    // 0xbba19a9..0xbba19ab
    goto L_0xBBA19F1;   // 0xbba19a9  jmp short 0xBBA19F1
    // 0xbba19ab  nop [rax+rax]
L_0xBBA19B0:
    // 0xbba19b0..0xbba19b3
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba19b0  mov rax,[rcx]
    // 0xbba19b3..0xbba19b7
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);   // 0xbba19b3  mov rax,[rax+8]
    // 0xbba19b7..0xbba19be
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x468);   // 0xbba19b7  lea rdx,[rbp+0x468]
    // 0xbba19be..0xbba19c4
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba19be  call qword ptr [0xF99FFA0]
    }
    // 0xbba19c4..0xbba19cb
    wr64(state, 0x4A0, rax);   // 0xbba19c4  mov [rbp+0x4A0],rax
    // 0xbba19cb..0xbba19d2
    rcx = rd64(state, 0x7A0);   // 0xbba19cb  mov rcx,[rbp+0x7A0]
    // 0xbba19d2..0xbba19d5
    if (rcx == 0) goto L_0xBBA19FC;   // 0xbba19d2  test rcx,rcx / 0xbba19d5  je short 0xBBA19FC
    // 0xbba19d7..0xbba19de
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x768);   // 0xbba19d7  lea rax,[rbp+0x768]
    // 0xbba19de..0xbba19e1
    {
        std::uint8_t dl = (rcx != rax) ? 1 : 0;   // 0xbba19de  cmp rcx,rax / 0xbba19e1  setne dl
        (void)dl;
    }
    // 0xbba19e4..0xbba19e7
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba19e4  mov rax,[rcx]
    // 0xbba19e7..0xbba19eb
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);   // 0xbba19e7  mov rax,[rax+0x20]
    // 0xbba19eb..0xbba19f1
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba19eb  call qword ptr [0xF99FFA0]
    }
L_0xBBA19F1:
    // 0xbba19f1..0xbba19fc
    wr64(state, 0x7A0, 0);   // 0xbba19f1  mov qword ptr [rbp+0x7A0],0
L_0xBBA19FC:
    // 0xbba19fc..0xbba1a07
    wr64(state, 0x4D0, 0);   // 0xbba19fc  mov qword ptr [rbp+0x4D0],0
    // 0xbba1a07..0xbba1a0e
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xAD0);   // 0xbba1a07  lea rdx,[rbp+0xAD0]
    // 0xbba1a0e..0xbba1a12
    rd128(state, 0xAA8, xmm0);   // 0xbba1a0e  movups xmm0,[rdx-0x28]
    // 0xbba1a12..0xbba1a16
    rd128(state, 0xAB8, xmm1);   // 0xbba1a12  movups xmm1,[rdx-0x18]
    // 0xbba1a16..0xbba1a1d
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x220);   // 0xbba1a16  lea rcx,[rbp+0x220]
    // 0xbba1a1d..0xbba1a24
    wr128(state, 0x4C0, xmm1);   // 0xbba1a1d  movups [rcx+0x2A0],xmm1
    // 0xbba1a24..0xbba1a2b
    wr128(state, 0x4B0, xmm0);   // 0xbba1a24  movups [rcx+0x290],xmm0
    // 0xbba1a2b..0xbba1a36
    wr64(state, 0xAB8, 0);   // 0xbba1a2b  mov qword ptr [rbp+0xAB8],0
    // 0xbba1a36..0xbba1a41
    wr64(state, 0xAC0, 0xF);   // 0xbba1a36  mov qword ptr [rbp+0xAC0],0xF
    // 0xbba1a41..0xbba1a48
    wr8(state, 0xAA8, 0);   // 0xbba1a41  mov byte ptr [rbp+0xAA8],0
    // 0xbba1a48..0xbba1a4f
    rax = rd64(state, 0xAA0);   // 0xbba1a48  mov rax,[rbp+0xAA0]
    // 0xbba1a4f..0xbba1a56
    wr64(state, 0x4A8, rax);   // 0xbba1a4f  mov [rbp+0x4A8],rax
    // 0xbba1a56..0xbba1a59
    rd128(state, 0xAD0, xmm0);   // 0xbba1a56  movups xmm0,[rdx]
    // 0xbba1a59..0xbba1a60
    wr128(state, 0x4D8, xmm0);   // 0xbba1a59  movups [rcx+0x2B8],xmm0
    // 0xbba1a60..0xbba1a64
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xAF0);   // 0xbba1a60  mov rax,[rdx+0x20]
    // 0xbba1a64..0xbba1a6b
    wr64(state, 0x4F8, rax);   // 0xbba1a64  mov [rcx+0x2D8],rax
    // 0xbba1a6b..0xbba1a70
    rd128(state, 0xAE0, xmm0);   // 0xbba1a6b  movupd xmm0,[rdx+0x10]
    // 0xbba1a70..0xbba1a78
    wr128(state, 0x4E8, xmm0);   // 0xbba1a70  movupd [rcx+0x2C8],xmm0
    // 0xbba1a78..0xbba1a7b
    rcx = rdi;   // 0xbba1a78  mov rcx,rdi
    // 0xbba1a7b..0xbba1a82
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x200);   // 0xbba1a7b  lea rdx,[rbp+0x200]
    // 0xbba1a82..0xbba1a85
    r8 = 0;   // 0xbba1a82  xor r8d,r8d
    // 0xbba1a85..0xbba1a8a
    sub_568B0D0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);   // 0xbba1a85  call 0x568B0D0
    // 0xbba1a8a..0xbba1a8b
    // nop   // 0xbba1a8a  nop
    // 0xbba1a8b..0xbba1a92
    rax = rd64(state, 0x4C8);   // 0xbba1a8b  mov rax,[rbp+0x4C8]
    // 0xbba1a92..0xbba1a96
    if (rax < 0x10) goto L_0xBBA1AD0;   // 0xbba1a92  cmp rax,0x10 / 0xbba1a96  jb short 0xBBA1AD0
    // 0xbba1a98..0xbba1a9f
    rcx = rd64(state, 0x4B0);   // 0xbba1a98  mov rcx,[rbp+0x4B0]
    // 0xbba1a9f..0xbba1aa3
    rdx = rax + 1;   // 0xbba1a9f  lea rdx,[rax+1]
    // 0xbba1aa3..0xbba1aaa
    if (rdx < 0x1000) goto L_0xBBA1ACB;   // 0xbba1aa3  cmp rdx,0x1000 / 0xbba1aaa  jb short 0xBBA1ACB
    // 0xbba1aac..0xbba1ab0
    r8 = rd64(state, rcx - 8);   // 0xbba1aac  mov r8,[rcx-8]
    // 0xbba1ab0..0xbba1ab4
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1ab0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1ab4..0xbba1ab7
    rcx -= r8;   // 0xbba1ab4  sub rcx,r8
    // 0xbba1ab7..0xbba1abb
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1ab7  cmp rcx,0x20 / 0xbba1abb  jae 0xBBAF65B
    // 0xbba1ac1..0xbba1ac5
    rax += 0x28;   // 0xbba1ac1  add rax,0x28
    // 0xbba1ac5..0xbba1ac8
    rdx = rax;   // 0xbba1ac5  mov rdx,rax
    // 0xbba1ac8..0xbba1acb
    rcx = r8;   // 0xbba1ac8  mov rcx,r8
L_0xBBA1ACB:
    // 0xbba1acb..0xbba1ad0
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1acb  call 0xE935700
L_0xBBA1AD0:
    // 0xbba1ad0..0xbba1adb
    wr64(state, 0x4C0, 0);   // 0xbba1ad0  mov qword ptr [rbp+0x4C0],0
    // 0xbba1adb..0xbba1ae6
    wr64(state, 0x4C8, 0xF);   // 0xbba1adb  mov qword ptr [rbp+0x4C8],0xF
    // 0xbba1ae6..0xbba1aed
    wr8(state, 0x4B0, 0);   // 0xbba1ae6  mov byte ptr [rbp+0x4B0],0
    // 0xbba1aed..0xbba1af4
    rcx = rd64(state, 0x4A0);   // 0xbba1aed  mov rcx,[rbp+0x4A0]
    // 0xbba1af4..0xbba1af7
    if (rcx == 0) goto L_0xBBA1B1E;   // 0xbba1af4  test rcx,rcx / 0xbba1af7  je short 0xBBA1B1E
    // 0xbba1af9..0xbba1b00
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x468);   // 0xbba1af9  lea rax,[rbp+0x468]
    // 0xbba1b00..0xbba1b03
    {
        std::uint8_t dl = (rcx != rax) ? 1 : 0;   // 0xbba1b00  cmp rcx,rax / 0xbba1b03  setne dl
        (void)dl;
    }
    // 0xbba1b06..0xbba1b09
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba1b06  mov rax,[rcx]
    // 0xbba1b09..0xbba1b0d
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);   // 0xbba1b09  mov rax,[rax+0x20]
    // 0xbba1b0d..0xbba1b13
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba1b0d  call qword ptr [0xF99FFA0]
    }
    // 0xbba1b13..0xbba1b1e
    wr64(state, 0x4A0, 0);   // 0xbba1b13  mov qword ptr [rbp+0x4A0],0
L_0xBBA1B1E:
    // 0xbba1b1e..0xbba1b25
    rax = rd64(state, 0x458);   // 0xbba1b1e  mov rax,[rbp+0x458]
    // 0xbba1b25..0xbba1b29
    if (rax < 0x10) goto L_0xBBA1B63;   // 0xbba1b25  cmp rax,0x10 / 0xbba1b29  jb short 0xBBA1B63
    // 0xbba1b2b..0xbba1b32
    rcx = rd64(state, 0x440);   // 0xbba1b2b  mov rcx,[rbp+0x440]
    // 0xbba1b32..0xbba1b36
    rdx = rax + 1;   // 0xbba1b32  lea rdx,[rax+1]
    // 0xbba1b36..0xbba1b3d
    if (rdx < 0x1000) goto L_0xBBA1B5E;   // 0xbba1b36  cmp rdx,0x1000 / 0xbba1b3d  jb short 0xBBA1B5E
    // 0xbba1b3f..0xbba1b43
    r8 = rd64(state, rcx - 8);   // 0xbba1b3f  mov r8,[rcx-8]
    // 0xbba1b43..0xbba1b47
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1b43  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1b47..0xbba1b4a
    rcx -= r8;   // 0xbba1b47  sub rcx,r8
    // 0xbba1b4a..0xbba1b4e
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1b4a  cmp rcx,0x20 / 0xbba1b4e  jae 0xBBAF65B
    // 0xbba1b54..0xbba1b58
    rax += 0x28;   // 0xbba1b54  add rax,0x28
    // 0xbba1b58..0xbba1b5b
    rdx = rax;   // 0xbba1b58  mov rdx,rax
    // 0xbba1b5b..0xbba1b5e
    rcx = r8;   // 0xbba1b5b  mov rcx,r8
L_0xBBA1B5E:
    // 0xbba1b5e..0xbba1b63
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1b5e  call 0xE935700
L_0xBBA1B63:
    // 0xbba1b63..0xbba1b6e
    wr64(state, 0x450, 0);   // 0xbba1b63  mov qword ptr [rbp+0x450],0
    // 0xbba1b6e..0xbba1b79
    wr64(state, 0x458, 0xF);   // 0xbba1b6e  mov qword ptr [rbp+0x458],0xF
    // 0xbba1b79..0xbba1b80
    wr8(state, 0x440, 0);   // 0xbba1b79  mov byte ptr [rbp+0x440],0
    // 0xbba1b80..0xbba1b87
    if (rd8(state, 0x280) != 1) goto L_0xBBA1BA6;   // 0xbba1b80  cmp byte ptr [rbp+0x280],1 / 0xbba1b87  jne short 0xBBA1BA6
    // 0xbba1b89..0xbba1b91
    if (rd64(state, 0x268) == 0) goto L_0xBBA1BA6;   // 0xbba1b89  cmp qword ptr [rbp+0x268],0 / 0xbba1b91  je short 0xBBA1BA6
    // 0xbba1b93..0xbba1b9a
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x268);   // 0xbba1b93  lea rax,[rbp+0x268]
    // 0xbba1b9a..0xbba1b9e
    wr128(state, 0x268, xmm6);   // 0xbba1b9a  movupd [rax],xmm6
    // 0xbba1b9e..0xbba1ba6
    wr64(state, 0x278, 0);   // 0xbba1b9e  mov qword ptr [rax+0x10],0
L_0xBBA1BA6:
    // 0xbba1ba6..0xbba1bad
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x220);   // 0xbba1ba6  lea rcx,[rbp+0x220]
    // 0xbba1bad..0xbba1bb2
    boundary_sub_655CEA0(reinterpret_cast<void*>(rcx));   // 0xbba1bad  call 0x655CEA0
    // 0xbba1bb2..0xbba1bb9
    rax = rd64(state, 0x218);   // 0xbba1bb2  mov rax,[rbp+0x218]
    // 0xbba1bb9..0xbba1bbd
    if (rax < 0x10) goto L_0xBBA1BF7;   // 0xbba1bb9  cmp rax,0x10 / 0xbba1bbd  jb short 0xBBA1BF7
    // 0xbba1bbf..0xbba1bc6
    rcx = rd64(state, 0x200);   // 0xbba1bbf  mov rcx,[rbp+0x200]
    // 0xbba1bc6..0xbba1bca
    rdx = rax + 1;   // 0xbba1bc6  lea rdx,[rax+1]
    // 0xbba1bca..0xbba1bd1
    if (rdx < 0x1000) goto L_0xBBA1BF2;   // 0xbba1bca  cmp rdx,0x1000 / 0xbba1bd1  jb short 0xBBA1BF2
    // 0xbba1bd3..0xbba1bd7
    r8 = rd64(state, rcx - 8);   // 0xbba1bd3  mov r8,[rcx-8]
    // 0xbba1bd7..0xbba1bdb
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1bd7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1bdb..0xbba1bde
    rcx -= r8;   // 0xbba1bdb  sub rcx,r8
    // 0xbba1bde..0xbba1be2
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1bde  cmp rcx,0x20 / 0xbba1be2  jae 0xBBAF65B
    // 0xbba1be8..0xbba1bec
    rax += 0x28;   // 0xbba1be8  add rax,0x28
    // 0xbba1bec..0xbba1bef
    rdx = rax;   // 0xbba1bec  mov rdx,rax
    // 0xbba1bef..0xbba1bf2
    rcx = r8;   // 0xbba1bef  mov rcx,r8
L_0xBBA1BF2:
    // 0xbba1bf2..0xbba1bf7
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1bf2  call 0xE935700
L_0xBBA1BF7:
    // 0xbba1bf7..0xbba1c02
    wr64(state, 0x210, 0);   // 0xbba1bf7  mov qword ptr [rbp+0x210],0
    // 0xbba1c02..0xbba1c0d
    wr64(state, 0x218, 0xF);   // 0xbba1c02  mov qword ptr [rbp+0x218],0xF
    // 0xbba1c0d..0xbba1c14
    wr8(state, 0x200, 0);   // 0xbba1c0d  mov byte ptr [rbp+0x200],0
    // 0xbba1c14..0xbba1c1b
    rax = rd64(state, 0xB60);   // 0xbba1c14  mov rax,[rbp+0xB60]
    // 0xbba1c1b..0xbba1c1f
    if (rax < 0x10) goto L_0xBBA1C59;   // 0xbba1c1b  cmp rax,0x10 / 0xbba1c1f  jb short 0xBBA1C59
    // 0xbba1c21..0xbba1c28
    rcx = rd64(state, 0xB48);   // 0xbba1c21  mov rcx,[rbp+0xB48]
    // 0xbba1c28..0xbba1c2c
    rdx = rax + 1;   // 0xbba1c28  lea rdx,[rax+1]
    // 0xbba1c2c..0xbba1c33
    if (rdx < 0x1000) goto L_0xBBA1C54;   // 0xbba1c2c  cmp rdx,0x1000 / 0xbba1c33  jb short 0xBBA1C54
    // 0xbba1c35..0xbba1c39
    r8 = rd64(state, rcx - 8);   // 0xbba1c35  mov r8,[rcx-8]
    // 0xbba1c39..0xbba1c3d
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1c39  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1c3d..0xbba1c40
    rcx -= r8;   // 0xbba1c3d  sub rcx,r8
    // 0xbba1c40..0xbba1c44
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1c40  cmp rcx,0x20 / 0xbba1c44  jae 0xBBAF65B
    // 0xbba1c4a..0xbba1c4e
    rax += 0x28;   // 0xbba1c4a  add rax,0x28
    // 0xbba1c4e..0xbba1c51
    rdx = rax;   // 0xbba1c4e  mov rdx,rax
    // 0xbba1c51..0xbba1c54
    rcx = r8;   // 0xbba1c51  mov rcx,r8
L_0xBBA1C54:
    // 0xbba1c54..0xbba1c59
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1c54  call 0xE935700
L_0xBBA1C59:
    // 0xbba1c59..0xbba1c60
    rax = rd64(state, 0xB20);   // 0xbba1c59  mov rax,[rbp+0xB20]
    // 0xbba1c60..0xbba1c64
    if (rax < 0x10) goto L_0xBBA1C9E;   // 0xbba1c60  cmp rax,0x10 / 0xbba1c64  jb short 0xBBA1C9E
    // 0xbba1c66..0xbba1c6d
    rcx = rd64(state, 0xB08);   // 0xbba1c66  mov rcx,[rbp+0xB08]
    // 0xbba1c6d..0xbba1c71
    rdx = rax + 1;   // 0xbba1c6d  lea rdx,[rax+1]
    // 0xbba1c71..0xbba1c78
    if (rdx < 0x1000) goto L_0xBBA1C99;   // 0xbba1c71  cmp rdx,0x1000 / 0xbba1c78  jb short 0xBBA1C99
    // 0xbba1c7a..0xbba1c7e
    r8 = rd64(state, rcx - 8);   // 0xbba1c7a  mov r8,[rcx-8]
    // 0xbba1c7e..0xbba1c82
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1c7e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1c82..0xbba1c85
    rcx -= r8;   // 0xbba1c82  sub rcx,r8
    // 0xbba1c85..0xbba1c89
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1c85  cmp rcx,0x20 / 0xbba1c89  jae 0xBBAF65B
    // 0xbba1c8f..0xbba1c93
    rax += 0x28;   // 0xbba1c8f  add rax,0x28
    // 0xbba1c93..0xbba1c96
    rdx = rax;   // 0xbba1c93  mov rdx,rax
    // 0xbba1c96..0xbba1c99
    rcx = r8;   // 0xbba1c96  mov rcx,r8
L_0xBBA1C99:
    // 0xbba1c99..0xbba1c9e
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1c99  call 0xE935700
L_0xBBA1C9E:
    // 0xbba1c9e..0xbba1ca5
    rcx = rd64(state, 0x7A0);   // 0xbba1c9e  mov rcx,[rbp+0x7A0]
    // 0xbba1ca5..0xbba1ca8
    if (rcx == 0) goto L_0xBBA1CCF;   // 0xbba1ca5  test rcx,rcx / 0xbba1ca8  je short 0xBBA1CCF
    // 0xbba1caa..0xbba1cb1
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x768);   // 0xbba1caa  lea rax,[rbp+0x768]
    // 0xbba1cb1..0xbba1cb4
    {
        std::uint8_t dl = (rcx != rax) ? 1 : 0;   // 0xbba1cb1  cmp rcx,rax / 0xbba1cb4  setne dl
        (void)dl;
    }
    // 0xbba1cb7..0xbba1cba
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba1cb7  mov rax,[rcx]
    // 0xbba1cba..0xbba1cbe
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);   // 0xbba1cba  mov rax,[rax+0x20]
    // 0xbba1cbe..0xbba1cc4
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba1cbe  call qword ptr [0xF99FFA0]
    }
    // 0xbba1cc4..0xbba1ccf
    wr64(state, 0x7A0, 0);   // 0xbba1cc4  mov qword ptr [rbp+0x7A0],0
L_0xBBA1CCF:
    // 0xbba1ccf..0xbba1cd6
    rax = rd64(state, 0x758);   // 0xbba1ccf  mov rax,[rbp+0x758]
    // 0xbba1cd6..0xbba1cda
    if (rax < 0x10) goto L_0xBBA1D14;   // 0xbba1cd6  cmp rax,0x10 / 0xbba1cda  jb short 0xBBA1D14
    // 0xbba1cdc..0xbba1ce3
    rcx = rd64(state, 0x740);   // 0xbba1cdc  mov rcx,[rbp+0x740]
    // 0xbba1ce3..0xbba1ce7
    rdx = rax + 1;   // 0xbba1ce3  lea rdx,[rax+1]
    // 0xbba1ce7..0xbba1cee
    if (rdx < 0x1000) goto L_0xBBA1D0F;   // 0xbba1ce7  cmp rdx,0x1000 / 0xbba1cee  jb short 0xBBA1D0F
    // 0xbba1cf0..0xbba1cf4
    r8 = rd64(state, rcx - 8);   // 0xbba1cf0  mov r8,[rcx-8]
    // 0xbba1cf4..0xbba1cf8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1cf4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1cf8..0xbba1cfb
    rcx -= r8;   // 0xbba1cf8  sub rcx,r8
    // 0xbba1cfb..0xbba1cff
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1cfb  cmp rcx,0x20 / 0xbba1cff  jae 0xBBAF65B
    // 0xbba1d05..0xbba1d09
    rax += 0x28;   // 0xbba1d05  add rax,0x28
    // 0xbba1d09..0xbba1d0c
    rdx = rax;   // 0xbba1d09  mov rdx,rax
    // 0xbba1d0c..0xbba1d0f
    rcx = r8;   // 0xbba1d0c  mov rcx,r8
L_0xBBA1D0F:
    // 0xbba1d0f..0xbba1d14
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1d0f  call 0xE935700
L_0xBBA1D14:
    // 0xbba1d14..0xbba1d1f
    wr64(state, 0x750, 0);   // 0xbba1d14  mov qword ptr [rbp+0x750],0
    // 0xbba1d1f..0xbba1d2a
    wr64(state, 0x758, 0xF);   // 0xbba1d1f  mov qword ptr [rbp+0x758],0xF
    // 0xbba1d2a..0xbba1d31
    wr8(state, 0x740, 0);   // 0xbba1d2a  mov byte ptr [rbp+0x740],0
    // 0xbba1d31..0xbba1d38
    if (rd8(state, 0x580) != 1) goto L_0xBBA1D58;   // 0xbba1d31  cmp byte ptr [rbp+0x580],1 / 0xbba1d38  jne short 0xBBA1D58
    // 0xbba1d3a..0xbba1d42
    if (rd64(state, 0x568) == 0) goto L_0xBBA1D58;   // 0xbba1d3a  cmp qword ptr [rbp+0x568],0 / 0xbba1d42  je short 0xBBA1D58
    // 0xbba1d44..0xbba1d4b
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x520);   // 0xbba1d44  lea rax,[rbp+0x520]
    // 0xbba1d4b..0xbba1d50
    wr128(state, 0x568, xmm6);   // 0xbba1d4b  movupd [rax+0x48],xmm6
    // 0xbba1d50..0xbba1d58
    wr64(state, 0x578, 0);   // 0xbba1d50  mov qword ptr [rax+0x58],0
L_0xBBA1D58:
    // 0xbba1d58..0xbba1d5f
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0x520);   // 0xbba1d58  lea rcx,[rbp+0x520]
    // 0xbba1d5f..0xbba1d64
    boundary_sub_655CEA0(reinterpret_cast<void*>(rcx));   // 0xbba1d5f  call 0x655CEA0
    // 0xbba1d64..0xbba1d6b
    rax = rd64(state, 0x518);   // 0xbba1d64  mov rax,[rbp+0x518]
    // 0xbba1d6b..0xbba1d6f
    if (rax < 0x10) goto L_0xBBA1DA9;   // 0xbba1d6b  cmp rax,0x10 / 0xbba1d6f  jb short 0xBBA1DA9
    // 0xbba1d71..0xbba1d78
    rcx = rd64(state, 0x500);   // 0xbba1d71  mov rcx,[rbp+0x500]
    // 0xbba1d78..0xbba1d7c
    rdx = rax + 1;   // 0xbba1d78  lea rdx,[rax+1]
    // 0xbba1d7c..0xbba1d83
    if (rdx < 0x1000) goto L_0xBBA1DA4;   // 0xbba1d7c  cmp rdx,0x1000 / 0xbba1d83  jb short 0xBBA1DA4
    // 0xbba1d85..0xbba1d89
    r8 = rd64(state, rcx - 8);   // 0xbba1d85  mov r8,[rcx-8]
    // 0xbba1d89..0xbba1d8d
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1d89  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1d8d..0xbba1d90
    rcx -= r8;   // 0xbba1d8d  sub rcx,r8
    // 0xbba1d90..0xbba1d94
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1d90  cmp rcx,0x20 / 0xbba1d94  jae 0xBBAF65B
    // 0xbba1d9a..0xbba1d9e
    rax += 0x28;   // 0xbba1d9a  add rax,0x28
    // 0xbba1d9e..0xbba1da1
    rdx = rax;   // 0xbba1d9e  mov rdx,rax
    // 0xbba1da1..0xbba1da4
    rcx = r8;   // 0xbba1da1  mov rcx,r8
L_0xBBA1DA4:
    // 0xbba1da4..0xbba1da9
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1da4  call 0xE935700
L_0xBBA1DA9:
    // 0xbba1da9..0xbba1db4
    wr64(state, 0x510, 0);   // 0xbba1da9  mov qword ptr [rbp+0x510],0
    // 0xbba1db4..0xbba1dbf
    wr64(state, 0x518, 0xF);   // 0xbba1db4  mov qword ptr [rbp+0x518],0xF
    // 0xbba1dbf..0xbba1dc6
    wr8(state, 0x500, 0);   // 0xbba1dbf  mov byte ptr [rbp+0x500],0
    // 0xbba1dc6..0xbba1dcd
    rax = rd64(state, 0x7C8);   // 0xbba1dc6  mov rax,[rbp+0x7C8]
    // 0xbba1dcd..0xbba1dd1
    if (rax < 0x10) goto L_0xBBA1E0B;   // 0xbba1dcd  cmp rax,0x10 / 0xbba1dd1  jb short 0xBBA1E0B
    // 0xbba1dd3..0xbba1dda
    rcx = rd64(state, 0x7B0);   // 0xbba1dd3  mov rcx,[rbp+0x7B0]
    // 0xbba1dda..0xbba1dde
    rdx = rax + 1;   // 0xbba1dda  lea rdx,[rax+1]
    // 0xbba1dde..0xbba1de5
    if (rdx < 0x1000) goto L_0xBBA1E06;   // 0xbba1dde  cmp rdx,0x1000 / 0xbba1de5  jb short 0xBBA1E06
    // 0xbba1de7..0xbba1deb
    r8 = rd64(state, rcx - 8);   // 0xbba1de7  mov r8,[rcx-8]
    // 0xbba1deb..0xbba1def
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1deb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1def..0xbba1df2
    rcx -= r8;   // 0xbba1def  sub rcx,r8
    // 0xbba1df2..0xbba1df6
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1df2  cmp rcx,0x20 / 0xbba1df6  jae 0xBBAF65B
    // 0xbba1dfc..0xbba1e00
    rax += 0x28;   // 0xbba1dfc  add rax,0x28
    // 0xbba1e00..0xbba1e03
    rdx = rax;   // 0xbba1e00  mov rdx,rax
    // 0xbba1e03..0xbba1e06
    rcx = r8;   // 0xbba1e03  mov rcx,r8
L_0xBBA1E06:
    // 0xbba1e06..0xbba1e0b
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1e06  call 0xE935700
L_0xBBA1E0B:
    // 0xbba1e0b..0xbba1e12
    rax = rd64(state, 0xA18);   // 0xbba1e0b  mov rax,[rbp+0xA18]
    // 0xbba1e12..0xbba1e16
    if (rax < 0x10) goto L_0xBBA1E50;   // 0xbba1e12  cmp rax,0x10 / 0xbba1e16  jb short 0xBBA1E50
    // 0xbba1e18..0xbba1e1f
    rcx = rd64(state, 0xA00);   // 0xbba1e18  mov rcx,[rbp+0xA00]
    // 0xbba1e1f..0xbba1e23
    rdx = rax + 1;   // 0xbba1e1f  lea rdx,[rax+1]
    // 0xbba1e23..0xbba1e2a
    if (rdx < 0x1000) goto L_0xBBA1E4B;   // 0xbba1e23  cmp rdx,0x1000 / 0xbba1e2a  jb short 0xBBA1E4B
    // 0xbba1e2c..0xbba1e30
    r8 = rd64(state, rcx - 8);   // 0xbba1e2c  mov r8,[rcx-8]
    // 0xbba1e30..0xbba1e34
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba1e30  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba1e34..0xbba1e37
    rcx -= r8;   // 0xbba1e34  sub rcx,r8
    // 0xbba1e37..0xbba1e3b
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba1e37  cmp rcx,0x20 / 0xbba1e3b  jae 0xBBAF65B
    // 0xbba1e41..0xbba1e45
    rax += 0x28;   // 0xbba1e41  add rax,0x28
    // 0xbba1e45..0xbba1e48
    rdx = rax;   // 0xbba1e45  mov rdx,rax
    // 0xbba1e48..0xbba1e4b
    rcx = r8;   // 0xbba1e48  mov rcx,r8
L_0xBBA1E4B:
    // 0xbba1e4b..0xbba1e50
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1e4b  call 0xE935700
L_0xBBA1E50:
    // 0xbba1e50..0xbba1e5b
    wr64(state, 0xA10, 0);   // 0xbba1e50  mov qword ptr [rbp+0xA10],0
    // 0xbba1e5b..0xbba1e66
    wr64(state, 0xA18, 0xF);   // 0xbba1e5b  mov qword ptr [rbp+0xA18],0xF
    // 0xbba1e66..0xbba1e6d
    wr8(state, 0xA00, 0);   // 0xbba1e66  mov byte ptr [rbp+0xA00],0
    // 0xbba1e6d..0xbba1e74
    if (rd8(state, 0x840) != 1) { state->nextRva = 0xBBA0D20; return; }   // 0xbba1e6d  cmp byte ptr [rbp+0x840],1 / 0xbba1e74  jne 0xBBA0D20
    // 0xbba1e7a..0xbba1e82
    if (rd64(state, 0x828) == 0) { state->nextRva = 0xBBA0D20; return; }   // 0xbba1e7a  cmp qword ptr [rbp+0x828],0 / 0xbba1e82  je 0xBBA0D20
    // 0xbba1e88..0xbba1e90
    wr128(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x1D0), 0, xmm6);   // 0xbba1e88  movupd [rsi-0x1D0],xmm6
    // 0xbba1e90..0xbba1e9b
    wr64(reinterpret_cast<Sub_bb96320_c07_State*>(reinterpret_cast<std::uint8_t*>(state->frame) + rsi - 0x1C0), 0, 0);   // 0xbba1e90  mov qword ptr [rsi-0x1C0],0
    // 0xbba1e9b..0xbba1ea0
    { state->nextRva = 0xBBA0D20; return; }   // 0xbba1e9b  jmp 0xBBA0D20
    // 0xbba1ea0..0xbba1ea4
    rcx = r14 + 0x28;   // 0xbba1ea0  lea rcx,[r14+0x28]
    // 0xbba1ea4..0xbba1ea9
    boundary_sub_9BC830(reinterpret_cast<void*>(rcx));   // 0xbba1ea4  call 0x9BC830
    // 0xbba1ea9..0xbba1eaa
    // nop   // 0xbba1ea9  nop
    // 0xbba1eaa..0xbba1eaf
    { state->nextRva = 0xBBA11F9; return; }   // 0xbba1eaa  jmp 0xBBA11F9
    // 0xbba1eaf..0xbba1eb3
    rcx = r14 + 1;   // 0xbba1eaf  lea rcx,[r14+1]
    // 0xbba1eb3..0xbba1eb8
    boundary_sub_9BC830(reinterpret_cast<void*>(rcx));   // 0xbba1eb3  call 0x9BC830
    // 0xbba1eb8..0xbba1eb9
    // nop   // 0xbba1eb8  nop
    // 0xbba1eb9..0xbba1ebb
    rdi = 0;   // 0xbba1eb9  xor edi,edi
    // 0xbba1ebb..0xbba1ec0
    { state->nextRva = 0xBBA1227; return; }   // 0xbba1ebb  jmp 0xBBA1227
L_0xBBA0EC0:
    // 0xbba0ec0..0xbba0ec7
    rax = rd64(state, 0xA90);   // 0xbba0ec0  mov rax,[rbp+0xA90]
    // 0xbba0ec7..0xbba0ecb
    if (rax < 0x10) goto L_0xBBA0B80;   // 0xbba0ec7  cmp rax,0x10 / 0xbba0ecb  jb 0xBBA0B80
    // 0xbba0ed1..0xbba0ed8
    rcx = rd64(state, 0xA78);   // 0xbba0ed1  mov rcx,[rbp+0xA78]
    // 0xbba0ed8..0xbba0edc
    rdx = rax + 1;   // 0xbba0ed8  lea rdx,[rax+1]
    // 0xbba0edc..0xbba0ee3
    if (rdx < 0x1000) goto L_0xBBA1F04;   // 0xbba0edc  cmp rdx,0x1000 / 0xbba0ee3  jb short 0xBBA1F04
    // 0xbba0ee5..0xbba0ee9
    r8 = rd64(state, rcx - 8);   // 0xbba0ee5  mov r8,[rcx-8]
    // 0xbba0ee9..0xbba0eed
    rcx += 0xFFFFFFFFFFFFFFF8ULL;   // 0xbba0ee9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbba0eed..0xbba0ef0
    rcx -= r8;   // 0xbba0eed  sub rcx,r8
    // 0xbba0ef0..0xbba0ef4
    if (rcx >= 0x20) { state->nextRva = 0xBBAF65B; return; }   // 0xbba0ef0  cmp rcx,0x20 / 0xbba0ef4  jae 0xBBAF65B
    // 0xbba0efa..0xbba0efe
    rax += 0x28;   // 0xbba0efa  add rax,0x28
    // 0xbba0efe..0xbba0f01
    rdx = rax;   // 0xbba0efe  mov rdx,rax
    // 0xbba0f01..0xbba0f04
    rcx = r8;   // 0xbba0f01  mov rcx,r8
L_0xBBA1F04:
    // 0xbba1f04..0xbba1f09
    sub_e935700(reinterpret_cast<void*>(rcx));   // 0xbba1f04  call 0xE935700
    // 0xbba1f09..0xbba1f10
    r15 += 0x290;   // 0xbba1f09  add r15,0x290
    // 0xbba1f10..0xbba1f17
    if (r15 != rd64(state, 0xB70)) goto L_0xBBA0B94;   // 0xbba1f10  cmp r15,[rbp+0xB70] / 0xbba1f17  jne 0xBBA0B94
    // 0xbba1f1d..0xbba1f22
    { state->nextRva = 0xBB991C1; return; }   // 0xbba1f1d  jmp 0xBB991C1
    // 0xbba1f22..0xbba1f29
    rcx = rd64(state, 0xA60);   // 0xbba1f22  mov rcx,[rbp+0xA60]
    // 0xbba1f29..0xbba1f2c
    if (rcx == 0) goto L_0xBBA0B80;   // 0xbba1f29  test rcx,rcx / 0xbba1f2c  je 0xBBA0B80
    // 0xbba1f32..0xbba1f35
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);   // 0xbba1f32  mov rax,[rcx]
    // 0xbba1f35..0xbba1f3c
    rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::uint8_t*>(state->frame) + 0xA28);   // 0xbba1f35  lea rdx,[rbp+0xA28]
    // 0xbba1f3c..0xbba1f3f
    {
        std::uint8_t dl = (rcx != rdx) ? 1 : 0;   // 0xbba1f3c  cmp rcx,rdx / 0xbba1f3f  setne dl
        (void)dl;
    }
    // 0xbba1f42..0xbba1f46
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);   // 0xbba1f42  mov rax,[rax+0x20]
    // 0xbba1f46..0xbba1f4c
    {
        thunk_fn fp = reinterpret_cast<thunk_fn>(rax);
        fp(reinterpret_cast<void*>(rcx));   // 0xbba1f46  call qword ptr [0xF99FFA0]
    }
    // 0xbba1f4c..0xbba1f51
    { state->nextRva = 0xBBA0B80; return; }   // 0xbba1f4c  jmp 0xBBA0B80
#if 0
// All calls in chunk 0xbba077e..0xbba1f51 quoted verbatim:
0xbba077e  call 0xE935700
0xbba07cd  call 0x655CEA0
0xbba0812  call 0xE935700
0xbba0874  call 0xE935700
0xbba08b9  call 0xE935700
0xbba08de  call qword ptr [0xF99FFA0]
0xbba092f  call 0xE935700
0xbba097f  call 0x655CEA0
0xbba09c4  call 0xE935700
0xbba0a26  call 0xE935700
0xbba0a6b  call 0xE935700
0xbba0ac4  call 0x9BC830
0xbba0ad3  call 0x9BC830
0xbba0b24  call 0xE935700
0xbba0b66  call qword ptr [0xF99FFA0]
0xbba0c49  call qword ptr [0xF99FFA0]
0xbba0c74  call qword ptr [0xF99FFA0]
0xbba0cab  call 0xBC08AC0
0xbba0ce3  call 0x76A8A0
0xbba0d37  call 0x655CEA0
0xbba0e41  call 0xA78940
0xbba0e73  call qword ptr [0xF99FFA0]
0xbba0e89  call qword ptr [0xF99FFA0]
0xbba0eb9  call 0xEEC6DE0
0xbba10fa  call 0x9D6D0
0xbba1124  call 0xEEC6DE0
0xbba11e6  call qword ptr [0xF99FFA0]
0xbba1214  call qword ptr [0xF99FFA0]
0xbba1249  call 0xEEC6EC0
0xbba12a9  call 0xE935700
0xbba15b4  call 0x76A8A0
0xbba19be  call qword ptr [0xF99FFA0]
0xbba19eb  call qword ptr [0xF99FFA0]
0xbba1a85  call 0x568B0D0
0xbba1acb  call 0xE935700
0xbba1b0d  call qword ptr [0xF99FFA0]
0xbba1b5e  call 0xE935700
0xbba1bad  call 0x655CEA0
0xbba1bf2  call 0xE935700
0xbba1c54  call 0xE935700
0xbba1c99  call 0xE935700
0xbba1cbe  call qword ptr [0xF99FFA0]
0xbba1d0f  call 0xE935700
0xbba1d5f  call 0x655CEA0
0xbba1da4  call 0xE935700
0xbba1e06  call 0xE935700
0xbba1e4b  call 0xE935700
0xbba1ea4  call 0x9BC830
0xbba1eb3  call 0x9BC830
0xbba1f04  call 0xE935700
0xbba1f46  call qword ptr [0xF99FFA0]
#endif
} // close sub_bb96320_c07_step body
} // namespace native
