// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d
#include "client/features/render/native/framebuilder/sub_6646c8d_c05.h"

namespace native {

// ------------------------------------------------------------------
// Verbatim call quotes (verify_oc reads these as plain lines).
// Every `call` instruction in 0x664d2cc..0x664e73f is quoted here, in address order.
// Lift-set callees are called via native::sub_*; boundary callees via native::boundary::sub_*;
// `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard: the target is the RAX
// pointer at the call site (hard rule, NOT sub_eea6040).
// ------------------------------------------------------------------
#if 0
0x664d2e3  call qword ptr [0xF99FFA0]
0x664d323  call qword ptr [0xF99FFA0]
0x664d34a  call 0xEEC6EC0
0x664d366  call 0x5ABA6D0
0x664d381  call qword ptr [0xF99FFA0]
0x664d38f  call 0x66E56A0
0x664d3d8  call 0xE935700
0x664d40e  call qword ptr [0xF99FFA0]
0x664d424  call qword ptr [0xF99FFA0]
0x664d466  call qword ptr [0xF99FFA0]
0x664d47c  call qword ptr [0xF99FFA0]
0x664d49f  call qword ptr [0xF99FFA0]
0x664d4b5  call qword ptr [0xF99FFA0]
0x664d54c  call 0x5ABA5C0
0x664d5bd  call 0x675F3B0
0x664d5ee  call qword ptr [0xF99FFA0]
0x664d62d  call 0x1EF6F90
0x664d648  call qword ptr [0xF99FFA0]
0x664d673  call qword ptr [0xF99FFA0]
0x664d68d  call 0x675FB30
0x664d6a8  call qword ptr [0xF99FFA0]
0x664d6e2  call qword ptr [0xF99FFA0]
0x664d712  call 0xE869FF0
0x664d750  call 0x6760710
0x664d76b  call qword ptr [0xF99FFA0]
0x664d79d  call qword ptr [0xF99FFA0]
0x664d83e  call 0x6760A80
0x664d859  call qword ptr [0xF99FFA0]
0x664d893  call qword ptr [0xF99FFA0]
0x664d8c3  call 0x6760E60
0x664d8de  call qword ptr [0xF99FFA0]
0x664d907  call qword ptr [0xF99FFA0]
0x664d937  call 0x6760E60
0x664d952  call qword ptr [0xF99FFA0]
0x664d983  call qword ptr [0xF99FFA0]
0x664d9b3  call 0x6760E60
0x664d9ce  call qword ptr [0xF99FFA0]
0x664d9f7  call qword ptr [0xF99FFA0]
0x664da33  call 0x6764990
0x664da56  call 0x6765870
0x664da71  call qword ptr [0xF99FFA0]
0x664dab1  call qword ptr [0xF99FFA0]
0x664dad5  call 0xEEC6EC0
0x664daee  call 0x5ABA6D0
0x664db0c  call qword ptr [0xF99FFA0]
0x664db1a  call 0x67E5D10
0x664db5a  call qword ptr [0xF99FFA0]
0x664dbc6  call qword ptr [0xF99FFA0]
0x664dbf7  call qword ptr [0xF99FFA0]
0x664dc78  call 0xE935700
0x664dca4  call 0x5ABA5C0
0x664dd1f  call 0x675F3B0
0x664dd5e  call qword ptr [0xF99FFA0]
0x664dd9d  call 0x1EF6F90
0x664ddb8  call qword ptr [0xF99FFA0]
0x664dde6  call qword ptr [0xF99FFA0]
0x664de00  call 0x675FB30
0x664de1b  call qword ptr [0xF99FFA0]
0x664de50  call qword ptr [0xF99FFA0]
0x664de7e  call 0xE869FF0
0x664debb  call 0x6760710
0x664ded6  call qword ptr [0xF99FFA0]
0x664df16  call qword ptr [0xF99FFA0]
0x664dfb4  call 0x6760A80
0x664dfcf  call qword ptr [0xF99FFA0]
0x664e004  call qword ptr [0xF99FFA0]
0x664e034  call 0x6760E60
0x664e04f  call qword ptr [0xF99FFA0]
0x664e086  call qword ptr [0xF99FFA0]
0x664e0b6  call 0x6760E60
0x664e0d1  call qword ptr [0xF99FFA0]
0x664e0fd  call qword ptr [0xF99FFA0]
0x664e130  call 0x6760E60
0x664e14b  call qword ptr [0xF99FFA0]
0x664e182  call qword ptr [0xF99FFA0]
0x664e1a9  call 0xEEC6EC0
0x664e1c5  call 0x5ABA6D0
0x664e1e0  call qword ptr [0xF99FFA0]
0x664e1ee  call 0x66A9AD0
0x664e217  call qword ptr [0xF99FFA0]
0x664e22d  call qword ptr [0xF99FFA0]
0x664e26f  call qword ptr [0xF99FFA0]
0x664e285  call qword ptr [0xF99FFA0]
0x664e2d1  call 0xE935700
0x664e376  call 0x67E6A70
0x664e383  call 0x66A9AD0
0x664e3db  call 0x67E7400
0x664e3e8  call 0x673CB40
0x664e431  call 0xE935700
0x664e454  call qword ptr [0xF99FFA0]
0x664e46a  call qword ptr [0xF99FFA0]
0x664e4ae  call qword ptr [0xF99FFA0]
0x664e4c4  call qword ptr [0xF99FFA0]
0x664e5d8  call 0x67E6730
0x664e622  call 0xE935700
0x664e63e  call 0x67B5160
0x664e683  call 0xE935700
0x664e6ac  call qword ptr [0xF99FFA0]
0x664e6c2  call qword ptr [0xF99FFA0]
0x664e704  call qword ptr [0xF99FFA0]
0x664e71a  call qword ptr [0xF99FFA0]
0x664e73d  call qword ptr [0xF99FFA0]
#endif

// CHUNK 0x664d2cc..0x664e73f (body chunk c05; part 6/7).

// Step function: translates chunk c05 straight-line. Registers are local mirrors of
// ChunkState fields; stack frame slots use s.rd<T>([rbp+off]) / s.wr([rbp+off]) /
// s.raw([rbp+off]) with kFrameBias=0x80. Heap/global reads dereference game pointers
// directly (run in-process via the entry detour). Control transfers that leave the chunk
// range (tail jumps to shared epilogues, out-of-chunk switch cases, error targets) are
// annotated with their target and return; the chunk orchestrator wires them across chunks.
static inline void sub_6646c8d_chunk_c05(ChunkState_6646c8d_c05& s) {
    // Register mirrors (loaded from state at chunk entry).
    uint64_t rax = s.rax;
    uint64_t rbx = s.rbx;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t rsi = s.rsi;
    uint64_t rdi = s.rdi;
    uint64_t r8 = s.r8;
    uint64_t r9 = s.r9;
    uint64_t r10 = s.r10;
    uint64_t r11 = s.r11;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rbp = s.rbp;
    uint32_t eax = 0, ecx = 0, edx = 0, esi = 0, edi = 0, r8d = 0;

    // 0x664d2cc  sti
    // 0x664d2cd  nop
    // 0x664d2ce  mov rcx,[0x1233E1B0]      ; R global data_1233e1b0
    // 0x664d2d5  mov rax,[rcx]
    // 0x664d2d8  mov rax,[rax+0x10]        ; RAX = vtable[0x10]
    // 0x664d2dc  movzx edx,byte ptr [rbp+0x8a0]
    // 0x664d2e3  call qword ptr [0xF99FFA0] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    rcx = gameData<uint64_t>(0x1233E1B0);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d2e3  call qword ptr [0xF99FFA0]
    }

    // 0x664d2e9  nop
    // 0x664d2ea  mov qword ptr [rbp+0x5a0],0x2807021
    // 0x664d2f5  mov eax,[rsi+0x680]
    // 0x664d2fb  sub eax,[rsi+0x678]
    // 0x664d301  shr eax,2
    // 0x664d304  imul eax,0xFFFFAAAB
    // 0x664d30a  dec eax
    // 0x664d30c  mov [rbp+0x5de],ax
    s.wr<uint64_t>(0x5A0, 0x2807021);
    eax = *(uint32_t*)(rsi + 0x680);
    eax -= *(uint32_t*)(rsi + 0x678);
    eax >>= 2;
    eax *= 0xFFFFAAAB;
    eax -= 1;
    s.wr<uint16_t>(0x5DE, (uint16_t)eax);

    // 0x664d313  mov rcx,[0x1233E1B0]
    // 0x664d31a  mov rax,[rcx]
    // 0x664d31d  mov rax,[rax+0x10]
    // 0x664d321  mov dl,0x4A
    // 0x664d323  call qword ptr [0xF99FFA0] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d323  call qword ptr [0xF99FFA0]
    }

    // 0x664d329  nop
    // 0x664d32a  mov [rbp+0x8a0],al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664d330  mov rax,[rsi+8]
    // 0x664d334  cmp rax,[rsi+0x10]
    // 0x664d338  je 0x664d359
    rax = *(uint64_t*)(rsi + 8);
    if (rax == *(uint64_t*)(rsi + 0x10)) {
        // 0x664d359  lea r8,[rbp+0x5a0]
        // 0x664d360  mov rcx,rsi
        // 0x664d363  mov rdx,rax
        // 0x664d366  call 0x5ABA6D0        ; boundary::sub_5aba6d0
        r8 = s.raw(0x5A0);
        rcx = rsi;
        rdx = rax;
        boundary::sub_5aba6d0((void*)rcx, (void*)rdx, (void*)r8);  // 0x664d366  call 0x5ABA6D0
        // 0x664d36b  nop
    } else {
        // 0x664d33a  lea rdx,[rbp+0x5a0]
        // 0x664d341  mov r8d,0xC8
        // 0x664d347  mov rcx,rax
        // 0x664d34a  call 0xEEC6EC0        ; native::sub_eec6ec0
        // 0x664d34f  add qword ptr [rsi+8],0xC8
        // 0x664d357  jmp 0x664d36c
        rdx = s.raw(0x5A0);
        r8 = 0xC8;
        rcx = rax;
        sub_eec6ec0((void*)rcx, (void*)rdx, r8);  // 0x664d34a  call 0xEEC6EC0
        *(uint64_t*)(rsi + 8) += 0xC8;
    }

    // 0x664d36c  mov rcx,[0x1233E1B0]
    // 0x664d373  mov rax,[rcx]
    // 0x664d376  mov rax,[rax+0x10]
    // 0x664d37a  movzx edx,byte ptr [rbp+0x8a0]
    // 0x664d381  call qword ptr [0xF99FFA0] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    rcx = gameData<uint64_t>(0x1233E1B0);
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d381  call qword ptr [0xF99FFA0]
    }

    // 0x664d387  nop
    // 0x664d388  lea rcx,[rbp+0x220]
    // 0x664d38f  call 0x66E56A0        ; native::sub_66e56a0
    rcx = s.raw(0x220);
    sub_66e56a0((void*)rcx);  // 0x664d38f  call 0x66E56A0

    // 0x664d394  cmp byte ptr [rbp+0x1e0],1
    // 0x664d39b  jne 0x664d3dd
    if (s.rd<uint8_t>(0x1E0) == 1) {
        // 0x664d39d  mov rcx,[rbp+0x1a0]
        // 0x664d3a4  test rcx,rcx
        // 0x664d3a7  je 0x664d3dd
        rcx = s.rd<uint64_t>(0x1A0);
        if (rcx != 0) {
            // 0x664d3a9  mov rdx,[rbp+0x1b0]
            // 0x664d3b0  sub rdx,rcx
            // 0x664d3b3  cmp rdx,0x1000
            // 0x664d3ba  jb 0x664d3d8
            // 0x664d3bc  mov rax,[rcx-8]
            // 0x664d3c0  add rcx,-8
            // 0x664d3c4  sub rcx,rax
            // 0x664d3c7  cmp rcx,0x20
            // 0x664d3cb  jae 0x664ef5a
            // 0x664d3d1  or rdx,0x27
            // 0x664d3d5  mov rcx,rax
            // 0x664d3d8  call 0xE935700       ; native::sub_e935700
            rdx = s.rd<uint64_t>(0x1B0);
            rdx -= rcx;
            if (rdx >= 0x1000) {
                rax = *(uint64_t*)(rcx - 8);
                rcx = rcx - 8;
                rcx -= rax;
                if (rcx >= 0x20) { /* jae 0x664ef5a (out of chunk) */ return; }
                rdx |= 0x27;
                rcx = rax;
                sub_e935700((void*)rcx);  // 0x664d3d8  call 0xE935700
            }
        }
    }

    // 0x664d3dd  cmp byte ptr [rbp+0x798],1
    // 0x664d3e4  jne 0x664d484
    if (s.rd<uint8_t>(0x798) == 1) {
        // 0x664d3ea  cmp byte ptr [rbp+0x778],3
        // 0x664d3f1  jne 0x664d42a
        if (s.rd<uint8_t>(0x778) == 3) {
            // 0x664d3f3  mov rsi,[rbp+0x770]
            // 0x664d3fa  test rsi,rsi
            // 0x664d3fd  je 0x664d42a
            rsi = s.rd<uint64_t>(0x770);
            if (rsi != 0) {
                // 0x664d3ff  lock dec dword ptr [rsi+8]
                // 0x664d403  jne 0x664d42a
                // 0x664d405  mov rax,[rsi]
                // 0x664d408  mov rax,[rax]
                // 0x664d40b  mov rcx,rsi
                // 0x664d40e  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
                // 0x664d414  lock dec dword ptr [rsi+0xC]
                // 0x664d418  jne 0x664d42a
                // 0x664d41a  mov rax,[rsi]
                // 0x664d41d  mov rax,[rax+8]
                // 0x664d421  mov rcx,rsi
                // 0x664d424  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
                *(uint32_t*)(rsi + 8) -= 1;
                if (*(uint32_t*)(rsi + 8) == 0) {
                    rax = *(uint64_t*)rsi;
                    rax = *(uint64_t*)rax;
                    rcx = rsi;
                    {
                        uint64_t guardTarget = rax;
                        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d40e  call qword ptr [0xF99FFA0]
                    }
                    *(uint32_t*)(rsi + 0xC) -= 1;
                    if (*(uint32_t*)(rsi + 0xC) == 0) {
                        rax = *(uint64_t*)rsi;
                        rax = *(uint64_t*)(rax + 8);
                        rcx = rsi;
                        {
                            uint64_t guardTarget = rax;
                            ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d424  call qword ptr [0xF99FFA0]
                        }
                    }
                }
            }
        }
    }

    // 0x664d42a  mov rdi,[rbp+0x748]
    // 0x664d431  test rdi,rdi
    // 0x664d434  je 0x664d484
    rdi = s.rd<uint64_t>(0x748);
    if (rdi != 0) {
        // 0x664d436  mov rbx,[rbp+0x750]
        // 0x664d43d  jmp 0x664d443
        rbx = s.rd<uint64_t>(0x750);
        while (true) {
            // 0x664d443  cmp rdi,rbx
            // 0x664d446  je 0x664d484
            if (rdi == rbx) break;
            // 0x664d448  cmp byte ptr [rdi+0x18],2
            // 0x664d44c  jne 0x664d43f
            if (*(uint8_t*)(rdi + 0x18) != 2) {
                // 0x664d43f  add rdi,0x28
                rdi += 0x28;
                continue;
            }
            // 0x664d44e  mov rsi,[rdi+8]
            // 0x664d452  test rsi,rsi
            // 0x664d455  je 0x664d43f
            rsi = *(uint64_t*)(rdi + 8);
            if (rsi == 0) {
                rdi += 0x28;
                continue;
            }
            // 0x664d457  lock dec dword ptr [rsi+8]
            // 0x664d45b  jne 0x664d43f
            // 0x664d45d  mov rax,[rsi]
            // 0x664d460  mov rax,[rax]
            // 0x664d463  mov rcx,rsi
            // 0x664d466  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
            // 0x664d46c  lock dec dword ptr [rsi+0xC]
            // 0x664d470  jne 0x664d43f
            // 0x664d472  mov rax,[rsi]
            // 0x664d475  mov rax,[rax+8]
            // 0x664d479  mov rcx,rsi
            // 0x664d47c  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
            *(uint32_t*)(rsi + 8) -= 1;
            if (*(uint32_t*)(rsi + 8) != 0) {
                rdi += 0x28;
                continue;
            }
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)rax;
            rcx = rsi;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d466  call qword ptr [0xF99FFA0]
            }
            *(uint32_t*)(rsi + 0xC) -= 1;
            if (*(uint32_t*)(rsi + 0xC) != 0) {
                rdi += 0x28;
                continue;
            }
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)(rax + 8);
            rcx = rsi;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d47c  call qword ptr [0xF99FFA0]
            }
            rdi += 0x28;
        }
    }

    // 0x664d484  mov rsi,[rbp+0x858]
    // 0x664d48b  test rsi,rsi
    // 0x664d48e  je 0x664d4bb
    rsi = s.rd<uint64_t>(0x858);
    if (rsi != 0) {
        // 0x664d490  lock dec dword ptr [rsi+8]
        // 0x664d494  jne 0x664d4bb
        // 0x664d496  mov rax,[rsi]
        // 0x664d499  mov rax,[rax]
        // 0x664d49c  mov rcx,rsi
        // 0x664d49f  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
        // 0x664d4a5  lock dec dword ptr [rsi+0xC]
        // 0x664d4a9  jne 0x664d4bb
        // 0x664d4ab  mov rax,[rsi]
        // 0x664d4ae  mov rax,[rax+8]
        // 0x664d4b2  mov rcx,rsi
        // 0x664d4b5  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
        *(uint32_t*)(rsi + 8) -= 1;
        if (*(uint32_t*)(rsi + 8) == 0) {
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)rax;
            rcx = rsi;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d49f  call qword ptr [0xF99FFA0]
            }
            *(uint32_t*)(rsi + 0xC) -= 1;
            if (*(uint32_t*)(rsi + 0xC) == 0) {
                rax = *(uint64_t*)rsi;
                rax = *(uint64_t*)(rax + 8);
                rcx = rsi;
                {
                    uint64_t guardTarget = rax;
                    ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d4b5  call qword ptr [0xF99FFA0]
                }
            }
        }
    }

    // 0x664d4bb  mov rax,[rbp+0x208]
    // 0x664d4c2  cmp rax,0x10
    // 0x664d4c6  jb 0x664ebd7
    rax = s.rd<uint64_t>(0x208);
    if (rax < 0x10) { /* jb 0x664ebd7 (out of chunk) */ return; }

    // 0x664d4cc  mov rcx,[rbp+0x1f0]
    // 0x664d4d3  lea rdx,[rax+1]
    // 0x664d4d7  cmp rdx,0x1000
    // 0x664d4de  jb 0x664ebd2
    // 0x664d4e4  mov r8,[rcx-8]
    // 0x664d4e8  add rcx,-8
    // 0x664d4ec  sub rcx,r8
    // 0x664d4ef  cmp rcx,0x20
    // 0x664d4f3  jae 0x664ef5a
    // 0x664d4f9  add rax,0x28
    // 0x664d4fd  mov rdx,rax
    // 0x664d500  mov rcx,r8
    // 0x664d503  jmp 0x664ebd2
    rcx = s.rd<uint64_t>(0x1F0);
    rdx = rax + 1;
    if (rdx >= 0x1000) {
        r8 = *(uint64_t*)(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) { /* jae 0x664ef5a (out of chunk) */ return; }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        /* jmp 0x664ebd2 (out of chunk) */ return;
    }
    /* jb 0x664ebd2 (out of chunk) */ return;

    // 0x664d508  xor edx, edx
    // 0x664d50a  mov r8, qword ptr [rbp + 0x700]
    // 0x664d511  mov qword ptr [rbp + 0x3c0], r8
    // 0x664d518  mov qword ptr [rbp + 0x3c8], rdx
    // 0x664d51f  mov byte ptr [rbp + 0x3d0], cl
    // 0x664d525  mov rcx, qword ptr [rax + 0x10]
    // 0x664d529  mov qword ptr [rbp + 0x3e8], rcx
    // 0x664d530  movdqu xmm0, xmmword ptr [rax]
    // 0x664d534  movdqu xmmword ptr [rbp + 0x3d8], xmm0
    // 0x664d53c  mov ecx, 0x9d0
    // 0x664d541  mov rax, qword ptr [rbp + 0x8a0]
    // 0x664d548  add rcx, qword ptr [rax + 0x10]
    // 0x664d54c  call 0x5aba5c0        ; boundary::sub_5aba5c0
    rdx = 0;
    r8 = s.rd<uint64_t>(0x700);
    s.wr<uint64_t>(0x3C0, r8);
    s.wr<uint64_t>(0x3C8, rdx);
    s.wr<uint8_t>(0x3D0, (uint8_t)rcx);
    rcx = *(uint64_t*)(rax + 0x10);
    s.wr<uint64_t>(0x3E8, rcx);
    {
        __m128i xmm0 = *(__m128i*)rax;
        *(__m128i*)s.raw(0x3D8) = xmm0;  // 0x664d530..0x664d534  movdqu xmm0, [rax]; movdqu [rbp+0x3d8], xmm0
    }
    rcx = 0x9D0;
    rax = s.rd<uint64_t>(0x8A0);
    rcx += *(uint64_t*)(rax + 0x10);
    boundary::sub_5aba5c0((void*)rcx);  // 0x664d54c  call 0x5ABA5C0

    // 0x664d551  nop
    // 0x664d552  mov rbx, rax
    // 0x664d555  lea rdx, [rbp + 0x398]
    // 0x664d55c  pxor xmm0, xmm0
    // 0x664d560  movdqa xmmword ptr [rbp + 0xc0], xmm0
    // 0x664d568  movdqa xmmword ptr [rbp + 0xb0], xmm0
    // 0x664d570  movdqa xmmword ptr [rbp + 0xa0], xmm0
    // 0x664d578  movdqa xmmword ptr [rbp + 0x90], xmm0
    // 0x664d580  movdqa xmmword ptr [rbp + 0x80], xmm0
    // 0x664d588  movdqa xmmword ptr [rbp + 0x70], xmm0
    // 0x664d58d  movdqa xmmword ptr [rbp + 0x60], xmm0
    // 0x664d592  movdqa xmmword ptr [rbp + 0x50], xmm0
    // 0x664d597  movdqa xmmword ptr [rbp + 0x40], xmm0
    // 0x664d59c  movdqa xmmword ptr [rbp + 0x30], xmm0
    // 0x664d5a1  movdqa xmmword ptr [rbp + 0x20], xmm0
    // 0x664d5a6  movdqa xmmword ptr [rbp + 0x10], xmm0
    // 0x664d5ab  mov qword ptr [rbp + 0xd0], 0
    rbx = rax;
    rdx = s.raw(0x398);
    {
        __m128i xmm0 = _mm_setzero_si128();
        *(__m128i*)s.raw(0xC0) = xmm0;
        *(__m128i*)s.raw(0xB0) = xmm0;
        *(__m128i*)s.raw(0xA0) = xmm0;
        *(__m128i*)s.raw(0x90) = xmm0;
        *(__m128i*)s.raw(0x80) = xmm0;
        *(__m128i*)s.raw(0x70) = xmm0;
        *(__m128i*)s.raw(0x60) = xmm0;
        *(__m128i*)s.raw(0x50) = xmm0;
        *(__m128i*)s.raw(0x40) = xmm0;
        *(__m128i*)s.raw(0x30) = xmm0;
        *(__m128i*)s.raw(0x20) = xmm0;
        *(__m128i*)s.raw(0x10) = xmm0;
    }
    s.wr<uint64_t>(0xD0, 0);

    // 0x664d5b6  lea rcx, [rax + 0x780]
    // 0x664d5bd  call 0x675f3b0        ; native::sub_675f3b0
    // 0x664d5c2  nop
    // 0x664d5c3  mov eax, dword ptr [rbx + 0x788]
    // 0x664d5c9  sub eax, dword ptr [rbx + 0x780]
    // 0x664d5cf  shr eax, 3
    // 0x664d5d2  imul eax, eax, 0xffff8ba3
    // 0x664d5d8  dec eax
    // 0x664d5da  mov word ptr [rbp + 0x38], ax
    rcx = rax + 0x780;
    sub_675f3b0((void*)rcx);  // 0x664d5bd  call 0x675F3B0
    eax = *(uint32_t*)(rbx + 0x788);
    eax -= *(uint32_t*)(rbx + 0x780);
    eax >>= 3;
    eax *= 0xFFFF8BA3;
    eax -= 1;
    s.wr<uint16_t>(0x38, (uint16_t)eax);

    // 0x664d5de  mov rcx, qword ptr [rip + 0xbcf0bcb]
    // 0x664d5e5  mov rax, qword ptr [rcx]
    // 0x664d5e8  mov rax, qword ptr [rax + 0x10]
    // 0x664d5ec  mov dl, 0x4a
    // 0x664d5ee  call qword ptr [rip + 0x93529ac] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0bcb -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d5ee  call qword ptr [0xF99FFA0]
    }

    // 0x664d5f4  nop
    // 0x664d5f5  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664d5fb  mov rdx, qword ptr [rbx + 0x8a8]
    // 0x664d602  cmp rdx, qword ptr [rbx + 0x8b0]
    // 0x664d609  je 0x664d61f
    // 0x664d60b  movzx eax, word ptr [rbp + 0x390]
    // 0x664d612  mov word ptr [rdx], ax
    // 0x664d615  add qword ptr [rbx + 0x8a8], 2
    // 0x664d61d  jmp 0x664d633
    rdx = *(uint64_t*)(rbx + 0x8A8);
    if (rdx == *(uint64_t*)(rbx + 0x8B0)) {
        // 0x664d61f  lea r8, [rbp + 0x390]
        // 0x664d626  lea rcx, [rbx + 0x8a0]
        // 0x664d62d  call 0x1ef6f90        ; native::sub_1ef6f90
        r8 = s.raw(0x390);
        rcx = rbx + 0x8A0;
        sub_1ef6f90((void*)rcx, (void*)r8);  // 0x664d62d  call 0x1EF6F90
        // 0x664d632  nop
    } else {
        eax = s.rd<uint16_t>(0x390);
        *(uint16_t*)rdx = (uint16_t)eax;
        *(uint64_t*)(rbx + 0x8A8) += 2;
    }
    // 0x664d633  mov rcx, qword ptr [rip + 0xbcf0b76]
    // 0x664d63a  mov rax, qword ptr [rcx]
    // 0x664d63d  mov rax, qword ptr [rax + 0x10]
    // 0x664d641  movzx edx, byte ptr [rbp + 0x898]
    // 0x664d648  call qword ptr [rip + 0x9352952] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664d64e  nop
    // 0x664d64f  mov eax, dword ptr [rbx + 0x8a8]
    // 0x664d655  sub eax, dword ptr [rbx + 0x8a0]
    // 0x664d65b  shr eax, 1
    // 0x664d65d  dec eax
    // 0x664d65f  mov word ptr [rbp + 0x20], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0b76 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d648  call qword ptr [0xF99FFA0]
    }
    eax = *(uint32_t*)(rbx + 0x8A8);
    eax -= *(uint32_t*)(rbx + 0x8A0);
    eax >>= 1;
    eax -= 1;
    s.wr<uint16_t>(0x20, (uint16_t)eax);

    // 0x664d663  mov rcx, qword ptr [rip + 0xbcf0b46]
    // 0x664d66a  mov rax, qword ptr [rcx]
    // 0x664d66d  mov rax, qword ptr [rax + 0x10]
    // 0x664d671  mov dl, 0x4a
    // 0x664d673  call qword ptr [rip + 0x9352927] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0b46 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d673  call qword ptr [0xF99FFA0]
    }

    // 0x664d679  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664d67f  lea rdx, [rbp + 0x348]
    // 0x664d686  lea rcx, [rbx + 0x648]
    // 0x664d68d  call 0x675fb30        ; native::sub_675fb30
    rdx = s.raw(0x348);
    rcx = rbx + 0x648;
    sub_675fb30((void*)rcx, (void*)rdx);  // 0x664d68d  call 0x675FB30

    // 0x664d692  nop
    // 0x664d693  mov rcx, qword ptr [rip + 0xbcf0b16]
    // 0x664d69a  mov rax, qword ptr [rcx]
    // 0x664d69d  mov rax, qword ptr [rax + 0x10]
    // 0x664d6a1  movzx edx, byte ptr [rbp + 0x898]
    // 0x664d6a8  call qword ptr [rip + 0x93528f2] ; guard: call RAX pointer with dl = [rbp+0x898]
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0b16 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d6a8  call qword ptr [0xF99FFA0]
    }

    // 0x664d6ae  nop
    // 0x664d6af  mov qword ptr [rbp + 0x10], 0x2001001
    // 0x664d6b7  mov eax, dword ptr [rbx + 0x650]
    // 0x664d6bd  sub eax, dword ptr [rbx + 0x648]
    // 0x664d6c3  shr eax, 3
    // 0x664d6c6  imul eax, eax, 0xffff8e39
    // 0x664d6cc  dec eax
    // 0x664d6ce  mov word ptr [rbp + 0x52], ax
    s.wr<uint64_t>(0x10, 0x2001001);
    eax = *(uint32_t*)(rbx + 0x650);
    eax -= *(uint32_t*)(rbx + 0x648);
    eax >>= 3;
    eax *= 0xFFFF8E39;
    eax -= 1;
    s.wr<uint16_t>(0x52, (uint16_t)eax);

    // 0x664d6d2  mov rcx, qword ptr [rip + 0xbcf0ad7]
    // 0x664d6d9  mov rax, qword ptr [rcx]
    // 0x664d6dc  mov rax, qword ptr [rax + 0x10]
    // 0x664d6e0  mov dl, 0x4a
    // 0x664d6e2  call qword ptr [rip + 0x93528b8] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0ad7 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d6e2  call qword ptr [0xF99FFA0]
    }

    // 0x664d6e8  nop
    // 0x664d6e9  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664d6ef  mov r12, qword ptr [rbx + 0x770]
    // 0x664d6f6  cmp r12, qword ptr [rbx + 0x778]
    // 0x664d6fd  je 0x664d73f
    r12 = *(uint64_t*)(rbx + 0x770);
    if (r12 == *(uint64_t*)(rbx + 0x778)) {
        // 0x664d73f  lea r8, [rbp + 0x2c0]
        // 0x664d746  lea rcx, [rbx + 0x768]
        // 0x664d74d  mov rdx, r12
        // 0x664d750  call 0x6760710        ; native::sub_6760710
        r8 = s.raw(0x2C0);
        rcx = rbx + 0x768;
        rdx = r12;
        sub_6760710((void*)rcx, (void*)rdx, (void*)r8);  // 0x664d750  call 0x6760710
        // 0x664d755  nop
    } else {
        // 0x664d6ff  mov rax, qword ptr [rbp + 0x2c0]
        // 0x664d706  mov qword ptr [r12], rax
        // 0x664d70a  lea rcx, [r12 + 8]
        // 0x664d70f  mov rdx, r15
        // 0x664d712  call 0xe869ff0        ; native::sub_e869ff0
        // 0x664d717  nop
        // 0x664d718  mov rax, qword ptr [rbp + 0x340]
        // 0x664d71f  mov qword ptr [r12 + 0x80], rax
        // 0x664d727  mov qword ptr [rbp + 0x340], 0
        // 0x664d732  add qword ptr [rbx + 0x770], 0x88
        // 0x664d73d  jmp 0x664d756
        rax = s.rd<uint64_t>(0x2C0);
        *(uint64_t*)r12 = rax;
        rcx = r12 + 8;
        rdx = r15;
        sub_e869ff0((void*)rcx, (void*)rdx);  // 0x664d712  call 0xE869FF0
        rax = s.rd<uint64_t>(0x340);
        *(uint64_t*)(r12 + 0x80) = rax;
        s.wr<uint64_t>(0x340, 0);
        *(uint64_t*)(rbx + 0x770) += 0x88;
    }

    // 0x664d756  mov rcx, qword ptr [rip + 0xbcf0a53]
    // 0x664d75d  mov rax, qword ptr [rcx]
    // 0x664d760  mov rax, qword ptr [rax + 0x10]
    // 0x664d764  movzx edx, byte ptr [rbp + 0x898]
    // 0x664d76b  call qword ptr [rip + 0x935282f] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664d771  nop
    // 0x664d772  mov eax, dword ptr [rbx + 0x770]
    // 0x664d778  sub eax, dword ptr [rbx + 0x768]
    // 0x664d77e  shr eax, 3
    // 0x664d781  imul eax, eax, 0xfffff0f1
    // 0x664d787  dec eax
    // 0x664d789  mov word ptr [rbp + 0x3a], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0a53 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d76b  call qword ptr [0xF99FFA0]
    }

    // 0x664d771  nop
    // 0x664d772  mov eax, dword ptr [rbx + 0x770]
    // 0x664d778  sub eax, dword ptr [rbx + 0x768]
    // 0x664d77e  shr eax, 3
    // 0x664d781  imul eax, eax, 0xfffff0f1
    // 0x664d787  dec eax
    // 0x664d789  mov word ptr [rbp + 0x3a], ax
    eax = *(uint32_t*)(rbx + 0x770);
    eax -= *(uint32_t*)(rbx + 0x768);
    eax >>= 3;
    eax *= 0xFFFFF0F1;
    eax -= 1;
    s.wr<uint16_t>(0x3A, (uint16_t)eax);

    // 0x664d78d  mov rcx, qword ptr [rip + 0xbcf0a1c]
    // 0x664d794  mov rax, qword ptr [rcx]
    // 0x664d797  mov rax, qword ptr [rax + 0x10]
    // 0x664d79b  mov dl, 0x4a
    // 0x664d79d  call qword ptr [rip + 0x93527fd] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0a1c -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d79d  call qword ptr [0xF99FFA0]
    }

    // 0x664d7a3  nop
    // 0x664d7a4  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664d7aa  lea r8, [rbp + 0x268]
    // 0x664d7b1  mov rdx, qword ptr [rbx + 0x758]
    // 0x664d7b8  cmp rdx, qword ptr [rbx + 0x760]
    // 0x664d7bf  je 0x664d837
    r8 = s.raw(0x268);
    rdx = *(uint64_t*)(rbx + 0x758);
    if (rdx == *(uint64_t*)(rbx + 0x760)) {
        // 0x664d837  lea rcx, [rbx + 0x750]
        // 0x664d83e  call 0x6760a80        ; native::sub_6760a80
        rcx = rbx + 0x750;
        sub_6760a80((void*)rcx, (void*)r8);  // 0x664d83e  call 0x6760A80
        // 0x664d843  nop
    } else {
        // 0x664d7c1  lea rax, [rbp + 0x290]
        // 0x664d7c8  mov ecx, dword ptr [r8 + 0x10]
        // 0x664d7cc  mov dword ptr [rdx + 0x10], ecx
        // 0x664d7cf  movups xmm0, xmmword ptr [r8]
        // 0x664d7d3  movups xmmword ptr [rdx], xmm0
        // 0x664d7d6  movzx ecx, byte ptr [rbp + 0x27c]
        // 0x664d7dd  mov byte ptr [rdx + 0x14], cl
        // 0x664d7e0  movss xmm0, dword ptr [rbp + 0x280]
        // 0x664d7e8  movss dword ptr [rdx + 0x18], xmm0
        // 0x664d7ed  movss xmm0, dword ptr [rbp + 0x284]
        // 0x664d7f5  movss dword ptr [rdx + 0x1c], xmm0
        // 0x664d7fa  movss xmm0, dword ptr [rbp + 0x288]
        // 0x664d802  movss dword ptr [rdx + 0x20], xmm0
        // 0x664d807  movss xmm0, dword ptr [rbp + 0x28c]
        // 0x664d80f  movss dword ptr [rdx + 0x24], xmm0
        // 0x664d814  movdqu xmm0, xmmword ptr [rax]
        // 0x664d818  movups xmm1, xmmword ptr [rax + 0x10]
        // 0x664d81c  movups xmm2, xmmword ptr [rax + 0x1f]
        // 0x664d820  movdqu xmmword ptr [rdx + 0x28], xmm0
        // 0x664d825  movups xmmword ptr [rdx + 0x38], xmm1
        // 0x664d829  movups xmmword ptr [rdx + 0x47], xmm2
        // 0x664d82d  add qword ptr [rbx + 0x758], 0x58
        // 0x664d835  jmp 0x664d844
        rax = s.raw(0x290);
        ecx = *(uint32_t*)(r8 + 0x10);
        *(uint32_t*)(rdx + 0x10) = ecx;
        {
            __m128i xmm0 = *(__m128i*)r8;
            *(__m128i*)rdx = xmm0;
        }
        ecx = s.rd<uint8_t>(0x27C);
        *(uint8_t*)(rdx + 0x14) = (uint8_t)ecx;
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x280));
            *(float*)(rdx + 0x18) = xmm0.m128_f32[0];
        }
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x284));
            *(float*)(rdx + 0x1C) = xmm0.m128_f32[0];
        }
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x288));
            *(float*)(rdx + 0x20) = xmm0.m128_f32[0];
        }
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x28C));
            *(float*)(rdx + 0x24) = xmm0.m128_f32[0];
        }
        {
            __m128i xmm0 = *(__m128i*)rax;
            __m128i xmm1 = *(__m128i*)(rax + 0x10);
            __m128i xmm2 = *(__m128i*)(rax + 0x1F);
            *(__m128i*)(rdx + 0x28) = xmm0;
            *(__m128i*)(rdx + 0x38) = xmm1;
            *(__m128i*)(rdx + 0x47) = xmm2;
        }
        *(uint64_t*)(rbx + 0x758) += 0x58;
    }

    // 0x664d844  mov rcx, qword ptr [rip + 0xbcf0965]
    // 0x664d84b  mov rax, qword ptr [rcx]
    // 0x664d84e  mov rax, qword ptr [rax + 0x10]
    // 0x664d852  movzx edx, byte ptr [rbp + 0x898]
    // 0x664d859  call qword ptr [rip + 0x9352741] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664d85f  nop
    // 0x664d860  mov qword ptr [rbp + 0x10], 0x2007001
    // 0x664d868  mov eax, dword ptr [rbx + 0x758]
    // 0x664d86e  sub eax, dword ptr [rbx + 0x750]
    // 0x664d874  shr eax, 3
    // 0x664d877  imul eax, eax, 0xffff8ba3
    // 0x664d87d  dec eax
    // 0x664d87f  mov word ptr [rbp + 0x3c], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0965 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d859  call qword ptr [0xF99FFA0]
    }
    s.wr<uint64_t>(0x10, 0x2007001);
    eax = *(uint32_t*)(rbx + 0x758);
    eax -= *(uint32_t*)(rbx + 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3;
    eax -= 1;
    s.wr<uint16_t>(0x3C, (uint16_t)eax);

    // 0x664d883  mov rcx, qword ptr [rip + 0xbcf0926]
    // 0x664d88a  mov rax, qword ptr [rcx]
    // 0x664d88d  mov rax, qword ptr [rax + 0x10]
    // 0x664d891  mov dl, 0x4a
    // 0x664d893  call qword ptr [rip + 0x9352707] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0926 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d893  call qword ptr [0xF99FFA0]
    }

    // 0x664d899  nop
    // 0x664d89a  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664d8a0  mov rdx, qword ptr [rbx + 0x860]
    // 0x664d8a7  cmp rdx, qword ptr [rbx + 0x868]
    // 0x664d8ae  je 0x664d8bc
    // 0x664d8b0  inc rdx
    // 0x664d8b3  mov qword ptr [rbx + 0x860], rdx
    // 0x664d8ba  jmp 0x664d8c9
    rdx = *(uint64_t*)(rbx + 0x860);
    if (rdx == *(uint64_t*)(rbx + 0x868)) {
        // 0x664d8bc  lea rcx, [rbx + 0x858]
        // 0x664d8c3  call 0x6760e60        ; native::sub_6760e60
        rcx = rbx + 0x858;
        sub_6760e60((void*)rcx);  // 0x664d8c3  call 0x6760E60
        // 0x664d8c8  nop
    } else {
        rdx += 1;
        *(uint64_t*)(rbx + 0x860) = rdx;
    }

    // 0x664d8c9  mov rcx, qword ptr [rip + 0xbcf08e0]
    // 0x664d8d0  mov rax, qword ptr [rcx]
    // 0x664d8d3  mov rax, qword ptr [rax + 0x10]
    // 0x664d8d7  movzx edx, byte ptr [rbp + 0x898]
    // 0x664d8de  call qword ptr [rip + 0x93526bc] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664d8e4  nop
    // 0x664d8e5  mov eax, dword ptr [rbx + 0x858]
    // 0x664d8eb  not eax
    // 0x664d8ed  add eax, dword ptr [rbx + 0x860]
    // 0x664d8f3  mov word ptr [rbp + 0x26], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf08e0 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d8de  call qword ptr [0xF99FFA0]
    }
    eax = *(uint32_t*)(rbx + 0x858);
    eax = ~eax;
    eax += *(uint32_t*)(rbx + 0x860);
    s.wr<uint16_t>(0x26, (uint16_t)eax);

    // 0x664d8f7  mov rcx, qword ptr [rip + 0xbcf08b2]
    // 0x664d8fe  mov rax, qword ptr [rcx]
    // 0x664d901  mov rax, qword ptr [rax + 0x10]
    // 0x664d905  mov dl, 0x4a
    // 0x664d907  call qword ptr [rip + 0x9352693] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf08b2 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d907  call qword ptr [0xF99FFA0]
    }

    // 0x664d90d  nop
    // 0x664d90e  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664d914  mov rdx, qword ptr [rbx + 0x6c8]
    // 0x664d91b  cmp rdx, qword ptr [rbx + 0x6d0]
    // 0x664d922  je 0x664d930
    // 0x664d924  inc rdx
    // 0x664d927  mov qword ptr [rbx + 0x6c8], rdx
    // 0x664d92e  jmp 0x664d93d
    rdx = *(uint64_t*)(rbx + 0x6C8);
    if (rdx == *(uint64_t*)(rbx + 0x6D0)) {
        // 0x664d930  lea rcx, [rbx + 0x6c0]
        // 0x664d937  call 0x6760e60        ; native::sub_6760e60
        rcx = rbx + 0x6C0;
        sub_6760e60((void*)rcx);  // 0x664d937  call 0x6760E60
        // 0x664d93c  nop
    } else {
        rdx += 1;
        *(uint64_t*)(rbx + 0x6C8) = rdx;
    }

    // 0x664d93d  mov rcx, qword ptr [rip + 0xbcf086c]
    // 0x664d944  mov rax, qword ptr [rcx]
    // 0x664d947  mov rax, qword ptr [rax + 0x10]
    // 0x664d94b  movzx edx, byte ptr [rbp + 0x898]
    // 0x664d952  call qword ptr [rip + 0x9352648] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664d958  nop
    // 0x664d959  mov qword ptr [rbp + 0x10], 0x2107009
    // 0x664d961  mov eax, dword ptr [rbx + 0x6c0]
    // 0x664d967  not eax
    // 0x664d969  add eax, dword ptr [rbx + 0x6c8]
    // 0x664d96f  mov word ptr [rbp + 0x48], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf086c -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d952  call qword ptr [0xF99FFA0]
    }
    s.wr<uint64_t>(0x10, 0x2107009);
    eax = *(uint32_t*)(rbx + 0x6C0);
    eax = ~eax;
    eax += *(uint32_t*)(rbx + 0x6C8);
    s.wr<uint16_t>(0x48, (uint16_t)eax);

    // 0x664d973  mov rcx, qword ptr [rip + 0xbcf0836]
    // 0x664d97a  mov rax, qword ptr [rcx]
    // 0x664d97d  mov rax, qword ptr [rax + 0x10]
    // 0x664d981  mov dl, 0x4a
    // 0x664d983  call qword ptr [rip + 0x9352617] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0836 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d983  call qword ptr [0xF99FFA0]
    }

    // 0x664d989  nop
    // 0x664d98a  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664d990  mov rdx, qword ptr [rbx + 0x6b0]
    // 0x664d997  cmp rdx, qword ptr [rbx + 0x6b8]
    // 0x664d99e  je 0x664d9ac
    // 0x664d9a0  inc rdx
    // 0x664d9a3  mov qword ptr [rbx + 0x6b0], rdx
    // 0x664d9aa  jmp 0x664d9b9
    rdx = *(uint64_t*)(rbx + 0x6B0);
    if (rdx == *(uint64_t*)(rbx + 0x6B8)) {
        // 0x664d9ac  lea rcx, [rbx + 0x6a8]
        // 0x664d9b3  call 0x6760e60        ; native::sub_6760e60
        rcx = rbx + 0x6A8;
        sub_6760e60((void*)rcx);  // 0x664d9b3  call 0x6760E60
        // 0x664d9b8  nop
    } else {
        rdx += 1;
        *(uint64_t*)(rbx + 0x6B0) = rdx;
    }

    // 0x664d9b9  mov rcx, qword ptr [rip + 0xbcf07f0]
    // 0x664d9c0  mov rax, qword ptr [rcx]
    // 0x664d9c3  mov rax, qword ptr [rax + 0x10]
    // 0x664d9c7  movzx edx, byte ptr [rbp + 0x898]
    // 0x664d9ce  call qword ptr [rip + 0x93525cc] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664d9d4  nop
    // 0x664d9d5  mov eax, dword ptr [rbx + 0x6a8]
    // 0x664d9db  not eax
    // 0x664d9dd  add eax, dword ptr [rbx + 0x6b0]
    // 0x664d9e3  mov word ptr [rbp + 0x4a], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf07f0 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d9ce  call qword ptr [0xF99FFA0]
    }
    eax = *(uint32_t*)(rbx + 0x6A8);
    eax = ~eax;
    eax += *(uint32_t*)(rbx + 0x6B0);
    s.wr<uint16_t>(0x4A, (uint16_t)eax);

    // 0x664d9e7  mov rcx, qword ptr [rip + 0xbcf07c2]
    // 0x664d9ee  mov rax, qword ptr [rcx]
    // 0x664d9f1  mov rax, qword ptr [rax + 0x10]
    // 0x664d9f5  mov dl, 0x4a
    // 0x664d9f7  call qword ptr [rip + 0x93525a3] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf07c2 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664d9f7  call qword ptr [0xF99FFA0]
    }

    // 0x664d9fd  nop
    // 0x664d9fe  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664da04  mov rax, qword ptr [rbx + 0x590]
    // 0x664da0b  cmp rax, qword ptr [rbx + 0x598]
    // 0x664da12  je 0x664da42
    // 0x664da14  lea rcx, [rax + 0x10]
    // 0x664da18  mov qword ptr [rax], rcx
    // 0x664da1b  movabs rcx, 0x100000000
    // 0x664da25  mov qword ptr [rax + 8], rcx
    // 0x664da29  lea rdx, [rbp + 0x220]
    // 0x664da30  mov rcx, rax
    // 0x664da33  call 0x6764990        ; native::sub_6764990
    // 0x664da38  add qword ptr [rbx + 0x590], 0x30
    // 0x664da40  jmp 0x664da5c
    rax = *(uint64_t*)(rbx + 0x590);
    if (rax == *(uint64_t*)(rbx + 0x598)) {
        // 0x664da42  mov rcx, rbx
        // 0x664da45  add rcx, 0x588
        // 0x664da4c  lea r8, [rbp + 0x220]
        // 0x664da53  mov rdx, rax
        // 0x664da56  call 0x6765870        ; native::sub_6765870
        // 0x664da5b  nop
        rcx = rbx + 0x588;
        r8 = s.raw(0x220);
        rdx = rax;
        sub_6765870((void*)rcx, (void*)rdx, (void*)r8);  // 0x664da56  call 0x6765870
    } else {
        rcx = rax + 0x10;
        *(uint64_t*)rax = rcx;
        *(uint64_t*)(rax + 8) = 0x100000000ULL;
        rdx = s.raw(0x220);
        rcx = rax;
        sub_6764990((void*)rcx, (void*)rdx);  // 0x664da33  call 0x6764990
        *(uint64_t*)(rbx + 0x590) += 0x30;
    }

    // 0x664da5c  mov rcx, qword ptr [rip + 0xbcf074d]
    // 0x664da63  mov rax, qword ptr [rcx]
    // 0x664da66  mov rax, qword ptr [rax + 0x10]
    // 0x664da6a  movzx edx, byte ptr [rbp + 0x898]
    // 0x664da71  call qword ptr [rip + 0x9352529] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664da77  nop
    // 0x664da78  movabs rax, 0x202307009
    // 0x664da82  mov qword ptr [rbp + 0x10], rax
    // 0x664da86  mov eax, dword ptr [rbx + 0x590]
    // 0x664da8c  sub eax, dword ptr [rbx + 0x588]
    // 0x664da92  shr eax, 4
    // 0x664da95  imul eax, eax, 0xffffaaab
    // 0x664da9b  dec eax
    // 0x664da9d  mov word ptr [rbp + 0x62], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf074d -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664da71  call qword ptr [0xF99FFA0]
    }
    rax = 0x202307009ULL;
    s.wr<uint64_t>(0x10, rax);
    eax = *(uint32_t*)(rbx + 0x590);
    eax -= *(uint32_t*)(rbx + 0x588);
    eax >>= 4;
    eax *= 0xFFFFAAAB;
    eax -= 1;
    s.wr<uint16_t>(0x62, (uint16_t)eax);

    // 0x664daa1  mov rcx, qword ptr [rip + 0xbcf0708]
    // 0x664daa8  mov rax, qword ptr [rcx]
    // 0x664daab  mov rax, qword ptr [rax + 0x10]
    // 0x664daaf  mov dl, 0x4a
    // 0x664dab1  call qword ptr [rip + 0x93524e9] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0708 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664dab1  call qword ptr [0xF99FFA0]
    }

    // 0x664dab7  nop
    // 0x664dab8  mov byte ptr [rbp + 0x898], al
    s.wr<uint8_t>(0x898, (uint8_t)eax);

    // 0x664dabe  mov rax, qword ptr [rbx + 8]
    // 0x664dac2  cmp rax, qword ptr [rbx + 0x10]
    // 0x664dac6  je 0x664dae4
    // 0x664dac8  lea rdx, [rbp + 0x10]
    // 0x664dacc  mov r8d, 0xc8
    // 0x664dad2  mov rcx, rax
    // 0x664dad5  call 0xeec6ec0        ; native::sub_eec6ec0
    // 0x664dada  add qword ptr [rbx + 8], 0xc8
    // 0x664dae2  jmp 0x664daf4
    rax = *(uint64_t*)(rbx + 8);
    if (rax == *(uint64_t*)(rbx + 0x10)) {
        // 0x664dae4  lea r8, [rbp + 0x10]
        // 0x664dae8  mov rcx, rbx
        // 0x664daeb  mov rdx, rax
        // 0x664daee  call 0x5aba6d0        ; boundary::sub_5aba6d0
        // 0x664daf3  nop
        r8 = s.raw(0x10);
        rcx = rbx;
        rdx = rax;
        boundary::sub_5aba6d0((void*)rcx, (void*)rdx, (void*)r8);  // 0x664daee  call 0x5ABA6D0
    } else {
        rdx = s.raw(0x10);
        r8 = 0xC8;
        rcx = rax;
        sub_eec6ec0((void*)rcx, (void*)rdx, r8);  // 0x664dad5  call 0xEEC6EC0
        *(uint64_t*)(rbx + 8) += 0xC8;
    }

    // 0x664daf4  mov r15, rdi
    // 0x664daf7  mov rcx, qword ptr [rip + 0xbcf06b2]
    // 0x664dafe  mov rax, qword ptr [rcx]
    // 0x664db01  mov rax, qword ptr [rax + 0x10]
    // 0x664db05  movzx edx, byte ptr [rbp + 0x898]
    // 0x664db0c  call qword ptr [rip + 0x935248e] ; guard: call RAX pointer with dl = [rbp+0x898]
    // 0x664db12  nop
    // 0x664db13  lea rcx, [rbp + 0x220]
    // 0x664db1a  call 0x67e5d10        ; native::sub_67e5d10
    r15 = rdi;
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf06b2 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x898);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664db0c  call qword ptr [0xF99FFA0]
    }
    rcx = s.raw(0x220);
    sub_67e5d10((void*)rcx);  // 0x664db1a  call 0x67E5D10

    // 0x664db1f  mov rbx, qword ptr [rbp + 0x1f0]
    // 0x664db26  mov edi, dword ptr [rbp + 0x1f8]
    // 0x664db2c  test rdi, rdi
    // 0x664db2f  je 0x664db69
    rbx = s.rd<uint64_t>(0x1F0);
    edi = s.rd<uint32_t>(0x1F8);
    if (rdi != 0) {
        // 0x664db31  shl rdi, 5
        // 0x664db35  xor r14d, r14d
        // 0x664db38  jmp 0x664db43
        // 0x664db3a  add r14, 0x20
        // 0x664db3e  cmp rdi, r14
        // 0x664db41  je 0x664db62
        // 0x664db43  mov rcx, qword ptr [rbx + r14 + 8]
        // 0x664db48  test rcx, rcx
        // 0x664db4b  je 0x664db3a
        // 0x664db4d  lock dec dword ptr [rcx + 0xc]
        // 0x664db51  jne 0x664db3a
        // 0x664db53  mov rax, qword ptr [rcx]
        // 0x664db56  mov rax, qword ptr [rax + 8]
        // 0x664db5a  call qword ptr [rip + 0x9352440] ; guard: call RAX pointer (release)
        // 0x664db60  jmp 0x664db3a
        rdi <<= 5;
        r14 = 0;
        while (true) {
            if (rdi == r14) break;
            rcx = *(uint64_t*)(rbx + r14 + 8);
            if (rcx == 0) {
                r14 += 0x20;
                continue;
            }
            *(uint32_t*)(rcx + 0xC) -= 1;
            if (*(uint32_t*)(rcx + 0xC) != 0) {
                r14 += 0x20;
                continue;
            }
            rax = *(uint64_t*)rcx;
            rax = *(uint64_t*)(rax + 8);
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664db5a  call qword ptr [0xF99FFA0]
            }
            r14 += 0x20;
        }
    }
    // 0x664db62  mov rbx, qword ptr [rbp + 0x1f0]
    // 0x664db69  cmp r15, rbx
    // 0x664db6c  je 0x664db8b
    rbx = s.rd<uint64_t>(0x1F0);
    if (r15 != rbx) {
        // 0x664db6e  mov rcx, qword ptr [rip + 0xbcf0633]
        // 0x664db75  test rbx, rbx
        // 0x664db78  je 0x664db8b
        // 0x664db7a  mov rax, qword ptr [rcx]
        // 0x664db7d  mov rax, qword ptr [rax + 0x10]
        // 0x664db81  mov rdx, rbx
        // 0x664db84  call qword ptr [rip + 0x9352416] ; guard: call RAX pointer with rdx=rbx
        rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0633 -> 0x1233E1B0
        if (rbx != 0) {
            rax = *(uint64_t*)rcx;
            rax = *(uint64_t*)(rax + 0x10);
            rdx = rbx;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664db84  call qword ptr [0xF99FFA0]
            }
        }
    }
    // 0x664db8b  mov rbx, qword ptr [rbp + 0x1a0]
    // 0x664db92  mov edi, dword ptr [rbp + 0x1a8]
    // 0x664db98  test rdi, rdi
    // 0x664db9b  je 0x664dbd5
    // 0x664db9d  shl rdi, 5
    // 0x664dba1  xor r14d, r14d
    // 0x664dba4  jmp 0x664dbaf
    // 0x664dba6  add r14, 0x20
    // 0x664dbaa  cmp rdi, r14
    // 0x664dbad  je 0x664dbce
    // 0x664dbaf  mov rcx, qword ptr [rbx + r14 + 8]
    // 0x664dbb4  test rcx, rcx
    // 0x664dbb7  je 0x664dba6
    // 0x664dbb9  lock dec dword ptr [rcx + 0xc]
    // 0x664dbbd  jne 0x664dba6
    // 0x664dbbf  mov rax, qword ptr [rcx]
    // 0x664dbc2  mov rax, qword ptr [rax + 8]
    // 0x664dbc6  call qword ptr [rip + 0x93523d4] ; guard: call RAX pointer (release)
    // 0x664dbcc  jmp 0x664dba6
    rbx = s.rd<uint64_t>(0x1A0);
    edi = s.rd<uint32_t>(0x1A8);
    if (rdi != 0) {
        rdi <<= 5;
        r14 = 0;
        while (true) {
            if (rdi == r14) break;
            rcx = *(uint64_t*)(rbx + r14 + 8);
            if (rcx == 0) {
                r14 += 0x20;
                continue;
            }
            *(uint32_t*)(rcx + 0xC) -= 1;
            if (*(uint32_t*)(rcx + 0xC) != 0) {
                r14 += 0x20;
                continue;
            }
            rax = *(uint64_t*)rcx;
            rax = *(uint64_t*)(rax + 8);
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664dbc6  call qword ptr [0xF99FFA0]
            }
            r14 += 0x20;
        }
    }
    // 0x664dbce  mov rbx, qword ptr [rbp + 0x1a0]
    // 0x664dbd5  lea rax, [rbp + 0x1b0]
    // 0x664dbdc  cmp rax, rbx
    // 0x664dbdf  je 0x664dbfe
    // 0x664dbe1  mov rcx, qword ptr [rip + 0xbcf05c0]
    // 0x664dbe8  test rbx, rbx
    // 0x664dbeb  je 0x664dbfe
    // 0x664dbed  mov rax, qword ptr [rcx]
    // 0x664dbf0  mov rax, qword ptr [rax + 0x10]
    // 0x664dbf4  mov rdx, rbx
    // 0x664dbf7  call qword ptr [rip + 0x93523a3] ; guard: call RAX pointer with rdx=rbx
    // 0x664dbfd  nop
    rbx = s.rd<uint64_t>(0x1A0);
    rax = s.raw(0x1B0);
    if (rax != rbx) {
        rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf05c0 -> 0x1233E1B0
        if (rbx != 0) {
            rax = *(uint64_t*)rcx;
            rax = *(uint64_t*)(rax + 0x10);
            rdx = rbx;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664dbf7  call qword ptr [0xF99FFA0]
            }
        }
    }

    // 0x664dbfe  mov r15, qword ptr [rbp + 0x850]
    // 0x664dc05  test r15, r15
    // 0x664dc08  je 0x664dc7d
    // 0x664dc0a  mov rdi, qword ptr [rbp + 0x858]
    // 0x664dc11  cmp r15, rdi
    // 0x664dc14  jne 0x664dc21
    // 0x664dc16  jmp 0x664dc46
    // 0x664dc18  add r15, 0x20
    // 0x664dc1c  cmp r15, rdi
    // 0x664dc1f  je 0x664dc3f
    // 0x664dc21  mov rcx, qword ptr [r15 + 8]
    // 0x664dc25  test rcx, rcx
    // 0x664dc28  je 0x664dc18
    // 0x664dc2a  lock dec dword ptr [rcx + 0xc]
    // 0x664dc2e  jne 0x664dc18
    // 0x664dc30  mov rax, qword ptr [rcx]
    // 0x664dc33  mov rax, qword ptr [rax + 8]
    // 0x664dc37  call qword ptr [rip + 0x9352363] ; guard: call RAX pointer (release)
    // 0x664dc3d  jmp 0x664dc18
    r15 = s.rd<uint64_t>(0x850);
    if (r15 != 0) {
        rdi = s.rd<uint64_t>(0x858);
        if (r15 == rdi) {
            goto LABEL_664DC46;
        }
        while (true) {
            if (r15 == rdi) break;
            rcx = *(uint64_t*)(r15 + 8);
            if (rcx == 0) {
                r15 += 0x20;
                continue;
            }
            *(uint32_t*)(rcx + 0xC) -= 1;
            if (*(uint32_t*)(rcx + 0xC) != 0) {
                r15 += 0x20;
                continue;
            }
            rax = *(uint64_t*)rcx;
            rax = *(uint64_t*)(rax + 8);
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664dc37  call qword ptr [0xF99FFA0]
            }
            r15 += 0x20;
        }
    LABEL_664DC46:
        r15 = s.rd<uint64_t>(0x850);
        rdx = s.rd<uint64_t>(0x860);
        rdx -= r15;
        if (rdx >= 0x1000) {
            rax = *(uint64_t*)(r15 - 8);
            r15 -= 8;
            r15 -= rax;
            if (r15 >= 0x20) { /* jae 0x664ef5a (out of chunk) */ return; }
            rdx |= 0x27;
            r15 = rax;
            rcx = r15;
            sub_e935700((void*)rcx);  // 0x664dc78  call 0xE935700
        }
    }

    // 0x664dc7d  cmp rsi, r13
    // 0x664dc80  lea r12, [rbp + 0x608]
    // 0x664dc87  lea rdi, [rbp + 0x5a4]
    // 0x664dc8e  jne 0x664e1e7
    if (rsi != r13) { /* jne 0x664e1e7 (out of chunk) */ return; }
    r12 = s.raw(0x608);
    rdi = s.raw(0x5A4);

    // 0x664dc94  mov ecx, 0x9d0
    // 0x664dc99  mov rax, qword ptr [rbp + 0x8a0]
    // 0x664dca0  add rcx, qword ptr [rax + 0x10]
    // 0x664dca4  call 0x5aba5c0        ; boundary::sub_5aba5c0
    // 0x664dca9  nop
    // 0x664dcaa  mov rsi, rax
    // 0x664dcad  lea rdx, [rbp + 0x6d8]
    // 0x664dcb4  pxor xmm0, xmm0
    // 0x664dcb8  movdqu xmmword ptr [rbp + 0x2d8], xmm0
    // 0x664dcc0  movdqu xmmword ptr [rbp + 0x2c8], xmm0
    // 0x664dcc8  movdqu xmmword ptr [rbp + 0x2b8], xmm0
    // 0x664dcd0  movdqu xmmword ptr [rbp + 0x2a8], xmm0
    // 0x664dcd8  movdqu xmmword ptr [rbp + 0x298], xmm0
    // 0x664dce0  movdqu xmmword ptr [rbp + 0x288], xmm0
    // 0x664dce8  movdqu xmmword ptr [rbp + 0x278], xmm0
    // 0x664dcf0  movdqu xmmword ptr [rbp + 0x268], xmm0
    // 0x664dcf8  movdqu xmmword ptr [rbp + 0x258], xmm0
    // 0x664dd00  movdqu xmmword ptr [rbp + 0x248], xmm0
    // 0x664dd08  movdqu xmmword ptr [rbp + 0x238], xmm0
    // 0x664dd10  movdqu xmmword ptr [rbp + 0x228], xmm0
    // 0x664dd18  lea rcx, [rax + 0x780]
    // 0x664dd1f  call 0x675f3b0        ; native::sub_675f3b0
    rcx = 0x9D0;
    rax = s.rd<uint64_t>(0x8A0);
    rcx += *(uint64_t*)(rax + 0x10);
    boundary::sub_5aba5c0((void*)rcx);  // 0x664dca4  call 0x5ABA5C0
    rsi = rax;
    rdx = s.raw(0x6D8);
    {
        __m128i xmm0 = _mm_setzero_si128();
        *(__m128i*)s.raw(0x2D8) = xmm0;
        *(__m128i*)s.raw(0x2C8) = xmm0;
        *(__m128i*)s.raw(0x2B8) = xmm0;
        *(__m128i*)s.raw(0x2A8) = xmm0;
        *(__m128i*)s.raw(0x298) = xmm0;
        *(__m128i*)s.raw(0x288) = xmm0;
        *(__m128i*)s.raw(0x278) = xmm0;
        *(__m128i*)s.raw(0x268) = xmm0;
        *(__m128i*)s.raw(0x258) = xmm0;
        *(__m128i*)s.raw(0x248) = xmm0;
        *(__m128i*)s.raw(0x238) = xmm0;
        *(__m128i*)s.raw(0x228) = xmm0;
    }
    rcx = rax + 0x780;
    sub_675f3b0((void*)rcx);  // 0x664dd1f  call 0x675F3B0

    // 0x664dd24  nop
    // 0x664dd25  mov qword ptr [rbp + 0x220], 0x1000
    // 0x664dd30  mov eax, dword ptr [rsi + 0x788]
    // 0x664dd36  sub eax, dword ptr [rsi + 0x780]
    // 0x664dd3c  shr eax, 3
    // 0x664dd3f  imul eax, eax, 0xffff8ba3
    // 0x664dd45  dec eax
    // 0x664dd47  mov word ptr [rbp + 0x248], ax
    s.wr<uint64_t>(0x220, 0x1000);
    eax = *(uint32_t*)(rsi + 0x788);
    eax -= *(uint32_t*)(rsi + 0x780);
    eax >>= 3;
    eax *= 0xFFFF8BA3;
    eax -= 1;
    s.wr<uint16_t>(0x248, (uint16_t)eax);

    // 0x664dd4e  mov rcx, qword ptr [rip + 0xbcf045b]
    // 0x664dd55  mov rax, qword ptr [rcx]
    // 0x664dd58  mov rax, qword ptr [rax + 0x10]
    // 0x664dd5c  mov dl, 0x4a
    // 0x664dd5e  call qword ptr [rip + 0x935223c] ; guard: call RAX pointer with dl=0x4A
    // 0x664dd64  nop
    // 0x664dd65  mov byte ptr [rbp + 0x8a0], al
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf045b -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664dd5e  call qword ptr [0xF99FFA0]
    }
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664dd6b  mov rdx, qword ptr [rsi + 0x8a8]
    // 0x664dd72  cmp rdx, qword ptr [rsi + 0x8b0]
    // 0x664dd79  je 0x664dd8f
    // 0x664dd7b  movzx eax, word ptr [rbp + 0x6d0]
    // 0x664dd82  mov word ptr [rdx], ax
    // 0x664dd85  add qword ptr [rsi + 0x8a8], 2
    // 0x664dd8d  jmp 0x664dda3
    rdx = *(uint64_t*)(rsi + 0x8A8);
    if (rdx == *(uint64_t*)(rsi + 0x8B0)) {
        // 0x664dd8f  lea r8, [rbp + 0x6d0]
        // 0x664dd96  lea rcx, [rsi + 0x8a0]
        // 0x664dd9d  call 0x1ef6f90        ; native::sub_1ef6f90
        r8 = s.raw(0x6D0);
        rcx = rsi + 0x8A0;
        sub_1ef6f90((void*)rcx, (void*)r8);  // 0x664dd9d  call 0x1EF6F90
        // 0x664dda2  nop
    } else {
        eax = s.rd<uint16_t>(0x6D0);
        *(uint16_t*)rdx = (uint16_t)eax;
        *(uint64_t*)(rsi + 0x8A8) += 2;
    }
    // 0x664dda3  mov rcx, qword ptr [rip + 0xbcf0406]
    // 0x664ddaa  mov rax, qword ptr [rcx]
    // 0x664ddad  mov rax, qword ptr [rax + 0x10]
    // 0x664ddb1  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664ddb8  call qword ptr [rip + 0x93521e2] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    // 0x664ddbe  nop
    // 0x664ddbf  mov eax, dword ptr [rsi + 0x8a8]
    // 0x664ddc5  sub eax, dword ptr [rsi + 0x8a0]
    // 0x664ddcb  shr eax, 1
    // 0x664ddcd  dec eax
    // 0x664ddcf  mov word ptr [rbp + 0x230], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0406 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664ddb8  call qword ptr [0xF99FFA0]
    }
    eax = *(uint32_t*)(rsi + 0x8A8);
    eax -= *(uint32_t*)(rsi + 0x8A0);
    eax >>= 1;
    eax -= 1;
    s.wr<uint16_t>(0x230, (uint16_t)eax);

    // 0x664ddd6  mov rcx, qword ptr [rip + 0xbcf03d3]
    // 0x664dddd  mov rax, qword ptr [rcx]
    // 0x664dde0  mov rax, qword ptr [rax + 0x10]
    // 0x664dde4  mov dl, 0x4a
    // 0x664dde6  call qword ptr [rip + 0x93521b4] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf03d3 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664dde6  call qword ptr [0xF99FFA0]
    }

    // 0x664ddec  mov byte ptr [rbp + 0x8a0], al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664ddf2  lea rdx, [rbp + 0x688]
    // 0x664ddf9  lea rcx, [rsi + 0x648]
    // 0x664de00  call 0x675fb30        ; native::sub_675fb30
    rdx = s.raw(0x688);
    rcx = rsi + 0x648;
    sub_675fb30((void*)rcx, (void*)rdx);  // 0x664de00  call 0x675FB30

    // 0x664de05  nop
    // 0x664de06  mov rcx, qword ptr [rip + 0xbcf03a3]
    // 0x664de0d  mov rax, qword ptr [rcx]
    // 0x664de10  mov rax, qword ptr [rax + 0x10]
    // 0x664de14  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664de1b  call qword ptr [rip + 0x935217f] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf03a3 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664de1b  call qword ptr [0xF99FFA0]
    }

    // 0x664de21  nop
    // 0x664de22  mov eax, dword ptr [rsi + 0x650]
    // 0x664de28  sub eax, dword ptr [rsi + 0x648]
    // 0x664de2e  shr eax, 3
    // 0x664de31  imul eax, eax, 0xffff8e39
    // 0x664de37  dec eax
    // 0x664de39  mov word ptr [rbp + 0x262], ax
    eax = *(uint32_t*)(rsi + 0x650);
    eax -= *(uint32_t*)(rsi + 0x648);
    eax >>= 3;
    eax *= 0xFFFF8E39;
    eax -= 1;
    s.wr<uint16_t>(0x262, (uint16_t)eax);

    // 0x664de40  mov rcx, qword ptr [rip + 0xbcf0369]
    // 0x664de47  mov rax, qword ptr [rcx]
    // 0x664de4a  mov rax, qword ptr [rax + 0x10]
    // 0x664de4e  mov dl, 0x4a
    // 0x664de50  call qword ptr [rip + 0x935214a] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0369 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664de50  call qword ptr [0xF99FFA0]
    }

    // 0x664de56  nop
    // 0x664de57  mov byte ptr [rbp + 0x8a0], al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664de5d  mov rbx, qword ptr [rsi + 0x770]
    // 0x664de64  cmp rbx, qword ptr [rsi + 0x778]
    // 0x664de6b  je 0x664deaa
    rbx = *(uint64_t*)(rsi + 0x770);
    if (rbx == *(uint64_t*)(rsi + 0x778)) {
        // 0x664deaa  lea r8, [rbp + 0x600]
        // 0x664deb1  lea rcx, [rsi + 0x768]
        // 0x664deb8  mov rdx, rbx
        // 0x664debb  call 0x6760710        ; native::sub_6760710
        r8 = s.raw(0x600);
        rcx = rsi + 0x768;
        rdx = rbx;
        sub_6760710((void*)rcx, (void*)rdx, (void*)r8);  // 0x664debb  call 0x6760710
        // 0x664dec0  nop
    } else {
        // 0x664de6d  mov rax, qword ptr [rbp + 0x600]
        // 0x664de74  mov qword ptr [rbx], rax
        // 0x664de77  lea rcx, [rbx + 8]
        // 0x664de7b  mov rdx, r12
        // 0x664de7e  call 0xe869ff0        ; native::sub_e869ff0
        // 0x664de83  nop
        // 0x664de84  mov rax, qword ptr [rbp + 0x680]
        // 0x664de8b  mov qword ptr [rbx + 0x80], rax
        // 0x664de92  mov qword ptr [rbp + 0x680], 0
        // 0x664de9d  add qword ptr [rsi + 0x770], 0x88
        // 0x664dea8  jmp 0x664dec1
        rax = s.rd<uint64_t>(0x600);
        *(uint64_t*)rbx = rax;
        rcx = rbx + 8;
        rdx = r12;
        sub_e869ff0((void*)rcx, (void*)rdx);  // 0x664de7e  call 0xE869FF0
        rax = s.rd<uint64_t>(0x680);
        *(uint64_t*)(rbx + 0x80) = rax;
        s.wr<uint64_t>(0x680, 0);
        *(uint64_t*)(rsi + 0x770) += 0x88;
    }

    // 0x664dec1  mov rcx, qword ptr [rip + 0xbcf02e8]
    // 0x664dec8  mov rax, qword ptr [rcx]
    // 0x664decb  mov rax, qword ptr [rax + 0x10]
    // 0x664decf  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664ded6  call qword ptr [rip + 0x93520c4] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    // 0x664dedc  nop
    // 0x664dedd  mov qword ptr [rbp + 0x220], 0x2003001
    // 0x664dee8  mov eax, dword ptr [rsi + 0x770]
    // 0x664deee  sub eax, dword ptr [rsi + 0x768]
    // 0x664def4  shr eax, 3
    // 0x664def7  imul eax, eax, 0xfffff0f1
    // 0x664defd  dec eax
    // 0x664deff  mov word ptr [rbp + 0x24a], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf02e8 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664ded6  call qword ptr [0xF99FFA0]
    }
    s.wr<uint64_t>(0x220, 0x2003001);
    eax = *(uint32_t*)(rsi + 0x770);
    eax -= *(uint32_t*)(rsi + 0x768);
    eax >>= 3;
    eax *= 0xFFFFF0F1;
    eax -= 1;
    s.wr<uint16_t>(0x24A, (uint16_t)eax);

    // 0x664df06  mov rcx, qword ptr [rip + 0xbcf02a3]
    // 0x664df0d  mov rax, qword ptr [rcx]
    // 0x664df10  mov rax, qword ptr [rax + 0x10]
    // 0x664df14  mov dl, 0x4a
    // 0x664df16  call qword ptr [rip + 0x9352084] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf02a3 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664df16  call qword ptr [0xF99FFA0]
    }

    // 0x664df1c  nop
    // 0x664df1d  mov byte ptr [rbp + 0x8a0], al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664df23  mov rdx, qword ptr [rsi + 0x758]
    // 0x664df2a  cmp rdx, qword ptr [rsi + 0x760]
    // 0x664df31  je 0x664dfaa
    rdx = *(uint64_t*)(rsi + 0x758);
    if (rdx == *(uint64_t*)(rsi + 0x760)) {
        // 0x664dfaa  lea rcx, [rsi + 0x750]
        // 0x664dfb1  mov r8, rdi
        // 0x664dfb4  call 0x6760a80        ; native::sub_6760a80
        rcx = rsi + 0x750;
        r8 = rdi;
        sub_6760a80((void*)rcx, (void*)r8);  // 0x664dfb4  call 0x6760A80
        // 0x664dfb9  nop
    } else {
        // 0x664df33  mov eax, dword ptr [rdi + 0x10]
        // 0x664df36  mov dword ptr [rdx + 0x10], eax
        // 0x664df39  movups xmm0, xmmword ptr [rdi]
        // 0x664df3c  movups xmmword ptr [rdx], xmm0
        // 0x664df3f  movzx eax, byte ptr [rbp + 0x5b8]
        // 0x664df46  mov byte ptr [rdx + 0x14], al
        // 0x664df49  movss xmm0, dword ptr [rbp + 0x5bc]
        // 0x664df51  movss dword ptr [rdx + 0x18], xmm0
        // 0x664df56  movss xmm0, dword ptr [rbp + 0x5c0]
        // 0x664df5e  movss dword ptr [rdx + 0x1c], xmm0
        // 0x664df63  movss xmm0, dword ptr [rbp + 0x5c4]
        // 0x664df6b  movss dword ptr [rdx + 0x20], xmm0
        // 0x664df70  movss xmm0, dword ptr [rbp + 0x5c8]
        // 0x664df78  movss dword ptr [rdx + 0x24], xmm0
        // 0x664df7d  movdqu xmm0, xmmword ptr [rbp + 0x5cc]
        // 0x664df85  movups xmm1, xmmword ptr [rbp + 0x5dc]
        // 0x664df8c  movups xmm2, xmmword ptr [rbp + 0x5eb]
        // 0x664df93  movdqu xmmword ptr [rdx + 0x28], xmm0
        // 0x664df98  movups xmmword ptr [rdx + 0x38], xmm1
        // 0x664df9c  movups xmmword ptr [rdx + 0x47], xmm2
        // 0x664dfa0  add qword ptr [rsi + 0x758], 0x58
        // 0x664dfa8  jmp 0x664dfba
        eax = *(uint32_t*)(rdi + 0x10);
        *(uint32_t*)(rdx + 0x10) = eax;
        {
            __m128i xmm0 = *(__m128i*)rdi;
            *(__m128i*)rdx = xmm0;
        }
        eax = s.rd<uint8_t>(0x5B8);
        *(uint8_t*)(rdx + 0x14) = (uint8_t)eax;
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x5BC));
            *(float*)(rdx + 0x18) = xmm0.m128_f32[0];
        }
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x5C0));
            *(float*)(rdx + 0x1C) = xmm0.m128_f32[0];
        }
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x5C4));
            *(float*)(rdx + 0x20) = xmm0.m128_f32[0];
        }
        {
            __m128 xmm0 = *(__m128*)(s.raw(0x5C8));
            *(float*)(rdx + 0x24) = xmm0.m128_f32[0];
        }
        {
            __m128i xmm0 = *(__m128i*)s.raw(0x5CC);
            __m128i xmm1 = *(__m128i*)s.raw(0x5DC);
            __m128i xmm2 = *(__m128i*)s.raw(0x5EB);
            *(__m128i*)(rdx + 0x28) = xmm0;
            *(__m128i*)(rdx + 0x38) = xmm1;
            *(__m128i*)(rdx + 0x47) = xmm2;
        }
        *(uint64_t*)(rsi + 0x758) += 0x58;
    }

    // 0x664dfba  mov rcx, qword ptr [rip + 0xbcf01ef]
    // 0x664dfc1  mov rax, qword ptr [rcx]
    // 0x664dfc4  mov rax, qword ptr [rax + 0x10]
    // 0x664dfc8  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664dfcf  call qword ptr [rip + 0x9351fcb] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    // 0x664dfd5  nop
    // 0x664dfd6  mov eax, dword ptr [rsi + 0x758]
    // 0x664dfdc  sub eax, dword ptr [rsi + 0x750]
    // 0x664dfe2  shr eax, 3
    // 0x664dfe5  imul eax, eax, 0xffff8ba3
    // 0x664dfeb  dec eax
    // 0x664dfed  mov word ptr [rbp + 0x24c], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf01ef -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664dfcf  call qword ptr [0xF99FFA0]
    }
    eax = *(uint32_t*)(rsi + 0x758);
    eax -= *(uint32_t*)(rsi + 0x750);
    eax >>= 3;
    eax *= 0xFFFF8BA3;
    eax -= 1;
    s.wr<uint16_t>(0x24C, (uint16_t)eax);

    // 0x664dff4  mov rcx, qword ptr [rip + 0xbcf01b5]
    // 0x664dffb  mov rax, qword ptr [rcx]
    // 0x664dffe  mov rax, qword ptr [rax + 0x10]
    // 0x664e002  mov dl, 0x4a
    // 0x664e004  call qword ptr [rip + 0x9351f96] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf01b5 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e004  call qword ptr [0xF99FFA0]
    }

    // 0x664e00a  nop
    // 0x664e00b  mov byte ptr [rbp + 0x8a0], al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664e011  mov rdx, qword ptr [rsi + 0x860]
    // 0x664e018  cmp rdx, qword ptr [rsi + 0x868]
    // 0x664e01f  je 0x664e02d
    // 0x664e021  inc rdx
    // 0x664e024  mov qword ptr [rsi + 0x860], rdx
    // 0x664e02b  jmp 0x664e03a
    rdx = *(uint64_t*)(rsi + 0x860);
    if (rdx == *(uint64_t*)(rsi + 0x868)) {
        // 0x664e02d  lea rcx, [rsi + 0x858]
        // 0x664e034  call 0x6760e60        ; native::sub_6760e60
        rcx = rsi + 0x858;
        sub_6760e60((void*)rcx);  // 0x664e034  call 0x6760E60
        // 0x664e039  nop
    } else {
        rdx += 1;
        *(uint64_t*)(rsi + 0x860) = rdx;
    }

    // 0x664e03a  mov rcx, qword ptr [rip + 0xbcf016f]
    // 0x664e041  mov rax, qword ptr [rcx]
    // 0x664e044  mov rax, qword ptr [rax + 0x10]
    // 0x664e048  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664e04f  call qword ptr [rip + 0x9351f4b] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf016f -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e04f  call qword ptr [0xF99FFA0]
    }

    // 0x664e055  nop
    // 0x664e056  mov qword ptr [rbp + 0x220], 0x2007009
    // 0x664e061  mov eax, dword ptr [rsi + 0x858]
    // 0x664e067  not eax
    // 0x664e069  add eax, dword ptr [rsi + 0x860]
    // 0x664e06f  mov word ptr [rbp + 0x236], ax
    s.wr<uint64_t>(0x220, 0x2007009);
    eax = *(uint32_t*)(rsi + 0x858);
    eax = ~eax;
    eax += *(uint32_t*)(rsi + 0x860);
    s.wr<uint16_t>(0x236, (uint16_t)eax);

    // 0x664e076  mov rcx, qword ptr [rip + 0xbcf0133]
    // 0x664e07d  mov rax, qword ptr [rcx]
    // 0x664e080  mov rax, qword ptr [rax + 0x10]
    // 0x664e084  mov dl, 0x4a
    // 0x664e086  call qword ptr [rip + 0x9351f14] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0133 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e086  call qword ptr [0xF99FFA0]
    }

    // 0x664e08c  nop
    // 0x664e08d  mov byte ptr [rbp + 0x8a0], al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664e093  mov rdx, qword ptr [rsi + 0x6c8]
    // 0x664e09a  cmp rdx, qword ptr [rsi + 0x6d0]
    // 0x664e0a1  je 0x664e0af
    // 0x664e0a3  inc rdx
    // 0x664e0a6  mov qword ptr [rsi + 0x6c8], rdx
    // 0x664e0ad  jmp 0x664e0bc
    rdx = *(uint64_t*)(rsi + 0x6C8);
    if (rdx == *(uint64_t*)(rsi + 0x6D0)) {
        // 0x664e0af  lea rcx, [rsi + 0x6c0]
        // 0x664e0b6  call 0x6760e60        ; native::sub_6760e60
        rcx = rsi + 0x6C0;
        sub_6760e60((void*)rcx);  // 0x664e0b6  call 0x6760E60
        // 0x664e0bb  nop
    } else {
        rdx += 1;
        *(uint64_t*)(rsi + 0x6C8) = rdx;
    }

    // 0x664e0bc  mov rcx, qword ptr [rip + 0xbcf00ed]
    // 0x664e0c3  mov rax, qword ptr [rcx]
    // 0x664e0c6  mov rax, qword ptr [rax + 0x10]
    // 0x664e0ca  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664e0d1  call qword ptr [rip + 0x9351ec9] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf00ed -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e0d1  call qword ptr [0xF99FFA0]
    }

    // 0x664e0d7  nop
    // 0x664e0d8  mov eax, dword ptr [rsi + 0x6c0]
    // 0x664e0de  not eax
    // 0x664e0e0  add eax, dword ptr [rsi + 0x6c8]
    // 0x664e0e6  mov word ptr [rbp + 0x258], ax
    eax = *(uint32_t*)(rsi + 0x6C0);
    eax = ~eax;
    eax += *(uint32_t*)(rsi + 0x6C8);
    s.wr<uint16_t>(0x258, (uint16_t)eax);

    // 0x664e0ed  mov rcx, qword ptr [rip + 0xbcf00bc]
    // 0x664e0f4  mov rax, qword ptr [rcx]
    // 0x664e0f7  mov rax, qword ptr [rax + 0x10]
    // 0x664e0fb  mov dl, 0x4a
    // 0x664e0fd  call qword ptr [rip + 0x9351e9d] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf00bc -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e0fd  call qword ptr [0xF99FFA0]
    }

    // 0x664e103  nop
    // 0x664e104  mov byte ptr [rbp + 0x8a0], al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664e10a  mov rdx, qword ptr [rsi + 0x6b0]
    // 0x664e111  cmp rdx, qword ptr [rsi + 0x6b8]
    // 0x664e118  je 0x664e126
    // 0x664e11a  inc rdx
    // 0x664e11d  mov qword ptr [rsi + 0x6b0], rdx
    // 0x664e124  jmp 0x664e136
    rdx = *(uint64_t*)(rsi + 0x6B0);
    if (rdx == *(uint64_t*)(rsi + 0x6B8)) {
        // 0x664e126  mov rcx, rsi
        // 0x664e129  add rcx, 0x6a8
        // 0x664e130  call 0x6760e60        ; native::sub_6760e60
        rcx = rsi + 0x6A8;
        sub_6760e60((void*)rcx);  // 0x664e130  call 0x6760E60
        // 0x664e135  nop
    } else {
        rdx += 1;
        *(uint64_t*)(rsi + 0x6B0) = rdx;
    }

    // 0x664e136  mov rcx, qword ptr [rip + 0xbcf0073]
    // 0x664e13d  mov rax, qword ptr [rcx]
    // 0x664e140  mov rax, qword ptr [rax + 0x10]
    // 0x664e144  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664e14b  call qword ptr [rip + 0x9351e4f] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    // 0x664e151  nop
    // 0x664e152  mov qword ptr [rbp + 0x220], 0x2307009
    // 0x664e15d  mov eax, dword ptr [rsi + 0x6a8]
    // 0x664e163  not eax
    // 0x664e165  add eax, dword ptr [rsi + 0x6b0]
    // 0x664e16b  mov word ptr [rbp + 0x25a], ax
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0073 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e14b  call qword ptr [0xF99FFA0]
    }
    s.wr<uint64_t>(0x220, 0x2307009);
    eax = *(uint32_t*)(rsi + 0x6A8);
    eax = ~eax;
    eax += *(uint32_t*)(rsi + 0x6B0);
    s.wr<uint16_t>(0x25A, (uint16_t)eax);

    // 0x664e172  mov rcx, qword ptr [rip + 0xbcf0037]
    // 0x664e179  mov rax, qword ptr [rcx]
    // 0x664e17c  mov rax, qword ptr [rax + 0x10]
    // 0x664e180  mov dl, 0x4a
    // 0x664e182  call qword ptr [rip + 0x9351e18] ; guard: call RAX pointer with dl=0x4A
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbcf0037 -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ULL) | 0x4AULL;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e182  call qword ptr [0xF99FFA0]
    }

    // 0x664e188  nop
    // 0x664e189  mov byte ptr [rbp + 0x8a0], al
    s.wr<uint8_t>(0x8A0, (uint8_t)eax);

    // 0x664e18f  mov rax, qword ptr [rsi + 8]
    // 0x664e193  cmp rax, qword ptr [rsi + 0x10]
    // 0x664e197  je 0x664e1b8
    // 0x664e199  lea rdx, [rbp + 0x220]
    // 0x664e1a0  mov r8d, 0xc8
    // 0x664e1a6  mov rcx, rax
    // 0x664e1a9  call 0xeec6ec0        ; native::sub_eec6ec0
    // 0x664e1ae  add qword ptr [rsi + 8], 0xc8
    // 0x664e1b6  jmp 0x664e1cb
    rax = *(uint64_t*)(rsi + 8);
    if (rax == *(uint64_t*)(rsi + 0x10)) {
        // 0x664e1b8  lea r8, [rbp + 0x220]
        // 0x664e1bf  mov rcx, rsi
        // 0x664e1c2  mov rdx, rax
        // 0x664e1c5  call 0x5aba6d0        ; boundary::sub_5aba6d0
        // 0x664e1ca  nop
        r8 = s.raw(0x220);
        rcx = rsi;
        rdx = rax;
        boundary::sub_5aba6d0((void*)rcx, (void*)rdx, (void*)r8);  // 0x664e1c5  call 0x5ABA6D0
    } else {
        rdx = s.raw(0x220);
        r8 = 0xC8;
        rcx = rax;
        sub_eec6ec0((void*)rcx, (void*)rdx, r8);  // 0x664e1a9  call 0xEEC6EC0
        *(uint64_t*)(rsi + 8) += 0xC8;
    }

    // 0x664e1cb  mov rcx, qword ptr [rip + 0xbceffde]
    // 0x664e1d2  mov rax, qword ptr [rcx]
    // 0x664e1d5  mov rax, qword ptr [rax + 0x10]
    // 0x664e1d9  movzx edx, byte ptr [rbp + 0x8a0]
    // 0x664e1e0  call qword ptr [rip + 0x9351dba] ; guard: call RAX pointer with dl = [rbp+0x8a0]
    // 0x664e1e6  nop
    // 0x664e1e7  lea rcx, [rbp + 0x5a0]
    // 0x664e1ee  call 0x66a9ad0        ; native::sub_66a9ad0
    rcx = gameData<uint64_t>(0x1233E1B0);  // rip+0xbceffde -> 0x1233E1B0
    rax = *(uint64_t*)rcx;
    rax = *(uint64_t*)(rax + 0x10);
    edx = s.rd<uint8_t>(0x8A0);
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e1e0  call qword ptr [0xF99FFA0]
    }
    rcx = s.raw(0x5A0);
    sub_66a9ad0((void*)rcx);  // 0x664e1ee  call 0x66A9AD0

    // 0x664e1f3  cmp byte ptr [rbp + 0x778], 3
    // 0x664e1fa  jne 0x664e233
    if (s.rd<uint8_t>(0x778) == 3) {
        // 0x664e1fc  mov rsi, qword ptr [rbp + 0x770]
        // 0x664e203  test rsi, rsi
        // 0x664e206  je 0x664e233
        rsi = s.rd<uint64_t>(0x770);
        if (rsi != 0) {
            // 0x664e208  lock dec dword ptr [rsi + 8]
            // 0x664e20c  jne 0x664e233
            // 0x664e20e  mov rax, qword ptr [rsi]
            // 0x664e211  mov rax, qword ptr [rax]
            // 0x664e214  mov rcx, rsi
            // 0x664e217  call qword ptr [rip + 0x9351d83] ; guard: call RAX pointer (dtor)
            // 0x664e21d  lock dec dword ptr [rsi + 0xc]
            // 0x664e221  jne 0x664e233
            // 0x664e223  mov rax, qword ptr [rsi]
            // 0x664e226  mov rax, qword ptr [rax + 8]
            // 0x664e22a  mov rcx, rsi
            // 0x664e22d  call qword ptr [rip + 0x9351d6d] ; guard: call RAX pointer (release)
            *(uint32_t*)(rsi + 8) -= 1;
            if (*(uint32_t*)(rsi + 8) == 0) {
                rax = *(uint64_t*)rsi;
                rax = *(uint64_t*)rax;
                rcx = rsi;
                {
                    uint64_t guardTarget = rax;
                    ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e217  call qword ptr [0xF99FFA0]
                }
                *(uint32_t*)(rsi + 0xC) -= 1;
                if (*(uint32_t*)(rsi + 0xC) == 0) {
                    rax = *(uint64_t*)rsi;
                    rax = *(uint64_t*)(rax + 8);
                    rcx = rsi;
                    {
                        uint64_t guardTarget = rax;
                        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e22d  call qword ptr [0xF99FFA0]
                    }
                }
            }
        }
    }

    // 0x664e233  mov rdi, qword ptr [rbp + 0x748]
    // 0x664e23a  test rdi, rdi
    // 0x664e23d  je 0x664e28d
    rdi = s.rd<uint64_t>(0x748);
    if (rdi != 0) {
        // 0x664e23f  mov rbx, qword ptr [rbp + 0x750]
        // 0x664e246  jmp 0x664e24c
        // 0x664e248  add rdi, 0x28
        // 0x664e24c  cmp rdi, rbx
        // 0x664e24f  je 0x664e28d
        // 0x664e251  cmp byte ptr [rdi + 0x18], 2
        // 0x664e255  jne 0x664e248
        // 0x664e257  mov rsi, qword ptr [rdi + 8]
        // 0x664e25b  test rsi, rsi
        // 0x664e25e  je 0x664e248
        // 0x664e260  lock dec dword ptr [rsi + 8]
        // 0x664e264  jne 0x664e248
        // 0x664e266  mov rax, qword ptr [rsi]
        // 0x664e269  mov rax, qword ptr [rax]
        // 0x664e26c  mov rcx, rsi
        // 0x664e26f  call qword ptr [rip + 0x9351d2b] ; guard: call RAX pointer (dtor)
        // 0x664e275  lock dec dword ptr [rsi + 0xc]
        // 0x664e279  jne 0x664e248
        // 0x664e27b  mov rax, qword ptr [rsi]
        // 0x664e27e  mov rax, qword ptr [rax + 8]
        // 0x664e282  mov rcx, rsi
        // 0x664e285  call qword ptr [rip + 0x9351d15] ; guard: call RAX pointer (release)
        // 0x664e28b  jmp 0x664e248
        rbx = s.rd<uint64_t>(0x750);
        while (true) {
            if (rdi == rbx) break;
            if (*(uint8_t*)(rdi + 0x18) != 2) {
                rdi += 0x28;
                continue;
            }
            rsi = *(uint64_t*)(rdi + 8);
            if (rsi == 0) {
                rdi += 0x28;
                continue;
            }
            *(uint32_t*)(rsi + 8) -= 1;
            if (*(uint32_t*)(rsi + 8) != 0) {
                rdi += 0x28;
                continue;
            }
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)rax;
            rcx = rsi;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e26f  call qword ptr [0xF99FFA0]
            }
            *(uint32_t*)(rsi + 0xC) -= 1;
            if (*(uint32_t*)(rsi + 0xC) != 0) {
                rdi += 0x28;
                continue;
            }
            rax = *(uint64_t*)rsi;
            rax = *(uint64_t*)(rax + 8);
            rcx = rsi;
            {
                uint64_t guardTarget = rax;
                ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e285  call qword ptr [0xF99FFA0]
            }
            rdi += 0x28;
        }
    }

    // 0x664e28d  cmp byte ptr [rbp + 0x180], 1
    // 0x664e294  jne 0x664e2d6
    if (s.rd<uint8_t>(0x180) == 1) {
        // 0x664e296  mov rcx, qword ptr [rbp + 0x140]
        // 0x664e29d  test rcx, rcx
        // 0x664e2a0  je 0x664e2d6
        rcx = s.rd<uint64_t>(0x140);
        if (rcx != 0) {
            // 0x664e2a2  mov rdx, qword ptr [rbp + 0x150]
            // 0x664e2a9  sub rdx, rcx
            // 0x664e2ac  cmp rdx, 0x1000
            // 0x664e2b3  jb 0x664e2d1
            // 0x664e2b5  mov rax, qword ptr [rcx - 8]
            // 0x664e2b9  add rcx, -8
            // 0x664e2bd  sub rcx, rax
            // 0x664e2c0  cmp rcx, 0x20
            // 0x664e2c4  jae 0x664ef5a
            // 0x664e2ca  or rdx, 0x27
            // 0x664e2ce  mov rcx, rax
            // 0x664e2d1  call 0xe935700       ; native::sub_e935700
            rdx = s.rd<uint64_t>(0x150);
            rdx -= rcx;
            if (rdx >= 0x1000) {
                rax = *(uint64_t*)(rcx - 8);
                rcx -= 8;
                rcx -= rax;
                if (rcx >= 0x20) { /* jae 0x664ef5a (out of chunk) */ return; }
                rdx |= 0x27;
                rcx = rax;
                sub_e935700((void*)rcx);  // 0x664e2d1  call 0xE935700
            }
        }
    }

    // 0x664e2d6  mov rsi, qword ptr [rbp + 8]
    // 0x664e2da  test rsi, rsi
    // 0x664e2dd  jne 0x664e981
    // 0x664e2e3  jmp 0x664ebd7
    rsi = s.rd<uint64_t>(0x8);
    if (rsi != 0) { /* jne 0x664e981 (out of chunk) */ return; }
    /* jmp 0x664ebd7 (out of chunk) */ return;

    // The remaining code from 0x664e2e8 to 0x664e73f is unreachable in this chunk (jmp targets out of range)
}

} // namespace native
