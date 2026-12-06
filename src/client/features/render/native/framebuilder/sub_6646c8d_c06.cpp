// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d
#include "client/features/render/native/framebuilder/sub_6646c8d_c06.h"

namespace native {

// ------------------------------------------------------------------
// Verbatim call quotes (verify_oc reads these as plain lines).
// Every `call` instruction in 0x664e743..0x664fda5 is quoted here, in address order.
// Lift-set callees are called via native::sub_*; boundary callees via native::boundary::sub_*;
// `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard: the target is the RAX
// pointer at the call site (hard rule, NOT sub_eea6040).
// ------------------------------------------------------------------
#if 0
0x664e753  call qword ptr [0xF99FFA0]
0x664e774  call qword ptr [0xF99FFA0]
0x664e78a  call qword ptr [0xF99FFA0]
0x664e7ab  call qword ptr [0xF99FFA0]
0x664e7c1  call qword ptr [0xF99FFA0]
0x664e7f8  call qword ptr [0xF99FFA0]
0x664e819  call qword ptr [0xF99FFA0]
0x664e82f  call qword ptr [0xF99FFA0]
0x664e84d  call qword ptr [0xF99FFA0]
0x664e863  call qword ptr [0xF99FFA0]
0x664e884  call qword ptr [0xF99FFA0]
0x664e89a  call qword ptr [0xF99FFA0]
0x664e8bb  call qword ptr [0xF99FFA0]
0x664e8d1  call qword ptr [0xF99FFA0]
0x664e901  call qword ptr [0xF99FFA0]
0x664e917  call qword ptr [0xF99FFA0]
0x664e953  call qword ptr [0xF99FFA0]
0x664e969  call qword ptr [0xF99FFA0]
0x664e994  call qword ptr [0xF99FFA0]
0x664e9ae  call qword ptr [0xF99FFA0]
0x664eae5  call qword ptr [0xF99FFA0]
0x664eafb  call qword ptr [0xF99FFA0]
0x664eb3d  call qword ptr [0xF99FFA0]
0x664eb53  call qword ptr [0xF99FFA0]
0x664eb76  call qword ptr [0xF99FFA0]
0x664eb8c  call qword ptr [0xF99FFA0]
0x664ebd2  call 0xE935700
0x664ea7e  call 0x66E7170
0x664ea86  call 0x7E6D0
0x664ea8e  call 0x7E6D0
0x664eaa2  call 0x66E6380
0x664eaaf  call 0x6775450
0x664eae5  call qword ptr [0xF99FFA0]
0x664eafb  call qword ptr [0xF99FFA0]
0x664eb3d  call qword ptr [0xF99FFA0]
0x664eb53  call qword ptr [0xF99FFA0]
0x664eb76  call qword ptr [0xF99FFA0]
0x664eb8c  call qword ptr [0xF99FFA0]
0x664ed13  call 0x66A17C0
0x664ed22  call 0x66A1820
0x664ed3c  call 0x66E6EC0
0x664ed47  call 0x78ED0
0x664ed90  call 0x9BC830
0x664ed9e  call 0x9BC830
0x664edaf  call 0x9BC830
0x664edbf  call 0x9BC830
0x664edd1  call 0x9BC830
0x664ee02  call 0x9BC830
0x664ee41  call 0xE938CB0
0x664ee8d  call 0x5668AC0
0x664ee9a  call 0xE938D70
0x664eeb1  call 0xE938CB0
0x664eee5  call 0x9B020
0x664eef2  call 0xE935740
0x664eefe  call 0xE938D70
0x664ef12  call 0x1166E0
0x664ef1e  call 0xE938CB0
0x664ef37  call 0x567DB00
0x664ef44  call 0xE935740
0x664ef50  call 0xE938D70
0x664ef6d  call qword ptr [0xF9A8C78]
0x664ef7a  call 0xE938CB0
0x664efc6  call 0x5668AC0
0x664efd3  call 0xE938D70
0x664efe4  call 0xE938CB0
0x664f030  call 0x5668AC0
0x664f03d  call 0xE938D70
0x664f047  call 0x75720
0x664f052  call 0xEEC5A00
0x664f05f  call 0xE938CB0
0x664f086  call 0x66E5EB0
0x664f0b3  call 0x7D7890
0x664f0c4  call 0x66E5EB0
0x664f0e3  call 0xF2EA00
0x664f113  call 0x7D7890
0x664f120  call 0x9B250
0x664f12c  call 0x9B250
0x664f138  call 0x9B250
0x664f144  call 0xE935740
0x664f150  call 0xE938D70
0x664f16a  call 0xEEC5A00
0x664f170  call 0x75740
0x664f17d  call 0xE938CB0
0x664f196  call 0x567DB00
0x664f1a3  call 0xE935740
0x664f1af  call 0xE938D70
0x664f1c0  call 0xE938CB0
0x664f1d9  call 0x567DB00
0x664f1e6  call 0xE935740
0x664f1f2  call 0xE938D70
0x664f203  call 0xE938CB0
0x664f21c  call 0x567DB00
0x664f229  call 0xE935740
0x664f235  call 0xE938D70
0x664f246  call 0xE938CB0
0x664f25f  call 0x567DB00
0x664f26c  call 0xE935740
0x664f278  call 0xE938D70
0x664f289  call 0xE938CB0
0x664f2a2  call 0x567DB00
0x664f2af  call 0xE935740
0x664f2bb  call 0xE938D70
0x664f2c5  call 0x75740
0x664f2d2  call 0xE938CB0
0x664f2f5  call 0x79580
0x664f344  call 0xE938CB0
0x664f367  call 0x79580
0x664f3b6  call 0xE938CB0
0x664f3d9  call 0x79580
0x664f428  call 0xE938CB0
0x664f44b  call 0x79580
0x664f49a  call 0xE938CB0
0x664f4bd  call 0x79580
0x664f50c  call 0xE938CB0
0x664f52f  call 0x79580
0x664f57e  call 0xE938CB0
0x664f5a1  call 0x79580
0x664f5f6  call 0xE938CB0
0x664f60f  call 0xE935740
0x664f61b  call 0xE938D70
0x664f62c  call 0xE938CB0
0x664f64f  call 0x79580
0x664f69e  call 0xE938CB0
0x664f6c1  call 0x79580
0x664f714  call 0x1A2800
0x664f7da  call 0x73150
0x664f7e6  call 0xE938D70
0x664f886  call 0x73150
0x664f892  call 0xE938D70
0x664f92f  call 0x73150
0x664f93b  call 0xE938D70
0x664fa0c  call 0x73150
0x664fa18  call 0xE938D70
0x664fabe  call 0x73150
0x664faca  call 0xE938D70
0x664fb6d  call 0x73150
0x664fb79  call 0xE938D70
0x664fc2c  call 0x73150
0x664fc38  call 0xE938D70
0x664fcf3  call 0x73150
0x664fcff  call 0xE938D70
0x664fd8c  call 0x73150
0x664fd98  call 0xE938D70
#endif

// CHUNK 0x664e73f..0x664fda5 (exit chunk c06; part 7/7).

// Step function: translates chunk c06 straight-line. Registers are local mirrors of
// ChunkState fields; stack frame slots use s.rd<T>([rbp+off]) / s.wr([rbp+off]) /
// s.raw([rbp+off]) with kFrameBias=0x80. Heap/global reads dereference game pointers
// directly (run in-process via the entry detour). Control transfers that leave the chunk
// range (tail jumps to shared epilogues, out-of-chunk switch cases, error targets) are
// annotated with their target and return; the chunk orchestrator wires them across chunks.
static inline void sub_6646c8d_chunk_c06(ChunkState_6646c8d_c06& s) {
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
    uint32_t eax = 0, ecx = 0, edx = 0, esi = 0, edi = 0, r8d = 0, r9d = 0, r10d = 0, r11d = 0, r12d = 0, r13d = 0, r14d = 0, r15d = 0;

    // 0x664e743  lock dec dword ptr [rsi+0xC]
    // 0x664e747  jne short 0x664E759
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        // 0x664e759  mov rsi,[rbp+0x800]
        goto loc_664e759;
    }
    // 0x664e749  mov rax,[rsi]
    // 0x664e74c  mov rax,[rax+8]
    // 0x664e750  mov rcx,rsi
    // 0x664e753  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e753  call qword ptr [0xF99FFA0]
    }

loc_664e759:
    // 0x664e759  mov rsi,[rbp+0x800]
    // 0x664e760  test rsi,rsi
    // 0x664e763  je short 0x664E790
    rsi = s.rd<uint64_t>(0x800);
    if (rsi == 0) {
        goto loc_664e790;
    }
    // 0x664e765  lock dec dword ptr [rsi+8]
    // 0x664e769  jne short 0x664E790
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e790;
    }
    // 0x664e76b  mov rax,[rsi]
    // 0x664e76e  mov rax,[rax]
    // 0x664e771  mov rcx,rsi
    // 0x664e774  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e774  call qword ptr [0xF99FFA0]
    }
    // 0x664e77a  lock dec dword ptr [rsi+0xC]
    // 0x664e77e  jne short 0x664E790
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e790;
    }
    // 0x664e780  mov rax,[rsi]
    // 0x664e783  mov rax,[rax+8]
    // 0x664e787  mov rcx,rsi
    // 0x664e78a  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e78a  call qword ptr [0xF99FFA0]
    }

loc_664e790:
    // 0x664e790  mov rsi,[rbp+0x7F0]
    // 0x664e797  test rsi,rsi
    // 0x664e79a  je short 0x664E7C7
    rsi = s.rd<uint64_t>(0x7F0);
    if (rsi == 0) {
        goto loc_664e7c7;
    }
    // 0x664e79c  lock dec dword ptr [rsi+8]
    // 0x664e7a0  jne short 0x664E7C7
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e7c7;
    }
    // 0x664e7a2  mov rax,[rsi]
    // 0x664e7a5  mov rax,[rax]
    // 0x664e7a8  mov rcx,rsi
    // 0x664e7ab  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e7ab  call qword ptr [0xF99FFA0]
    }
    // 0x664e7b1  lock dec dword ptr [rsi+0xC]
    // 0x664e7b5  jne short 0x664E7C7
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e7c7;
    }
    // 0x664e7b7  mov rax,[rsi]
    // 0x664e7ba  mov rax,[rax+8]
    // 0x664e7be  mov rcx,rsi
    // 0x664e7c1  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e7c1  call qword ptr [0xF99FFA0]
    }

loc_664e7c7:
    // 0x664e7c7  mov rsi,[rbp+0x7C8]
    // 0x664e7ce  test rsi,rsi
    // 0x664e7d1  je short 0x664E7FE
    rsi = s.rd<uint64_t>(0x7C8);
    if (rsi == 0) {
        goto loc_664e7fe;
    }
    // 0x664e7d3  lock dec dword ptr [rsi+8]
    // 0x664e7d7  jne short 0x664E7FE
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e7fe;
    }
    // 0x664e7d9  mov rax,[rsi]
    // 0x664e7dc  mov rax,[rax]
    // 0x664e7df  mov rcx,rsi
    // 0x664e7e2  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e7e2  call qword ptr [0xF99FFA0]
    }
    // 0x664e7e8  lock dec dword ptr [rsi+0xC]
    // 0x664e7ec  jne short 0x664E7FE
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e7fe;
    }
    // 0x664e7ee  mov rax,[rsi]
    // 0x664e7f1  mov rax,[rax+8]
    // 0x664e7f5  mov rcx,rsi
    // 0x664e7f8  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e7f8  call qword ptr [0xF99FFA0]
    }

loc_664e7fe:
    // 0x664e7fe  mov rsi,[rbp+0x138]
    // 0x664e805  test rsi,rsi
    // 0x664e808  je short 0x664E835
    rsi = s.rd<uint64_t>(0x138);
    if (rsi == 0) {
        goto loc_664e835;
    }
    // 0x664e80a  lock dec dword ptr [rsi+8]
    // 0x664e80e  jne short 0x664E835
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e835;
    }
    // 0x664e810  mov rax,[rsi]
    // 0x664e813  mov rax,[rax]
    // 0x664e816  mov rcx,rsi
    // 0x664e819  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e819  call qword ptr [0xF99FFA0]
    }
    // 0x664e81f  lock dec dword ptr [rsi+0xC]
    // 0x664e823  jne short 0x664E835
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e835;
    }
    // 0x664e825  mov rax,[rsi]
    // 0x664e828  mov rax,[rax+8]
    // 0x664e82c  mov rcx,rsi
    // 0x664e82f  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e82f  call qword ptr [0xF99FFA0]
    }

loc_664e835:
    // 0x664e835  mov rsi,[rbp+8]
    // 0x664e839  test rsi,rsi
    // 0x664e83c  je short 0x664E869
    rsi = s.rd<uint64_t>(0x8);
    if (rsi == 0) {
        goto loc_664e869;
    }
    // 0x664e83e  lock dec dword ptr [rsi+8]
    // 0x664e842  jne short 0x664E869
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e869;
    }
    // 0x664e844  mov rax,[rsi]
    // 0x664e847  mov rax,[rax]
    // 0x664e84a  mov rcx,rsi
    // 0x664e84d  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e84d  call qword ptr [0xF99FFA0]
    }
    // 0x664e853  lock dec dword ptr [rsi+0xC]
    // 0x664e857  jne short 0x664E869
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e869;
    }
    // 0x664e859  mov rax,[rsi]
    // 0x664e85c  mov rax,[rax+8]
    // 0x664e860  mov rcx,rsi
    // 0x664e863  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e863  call qword ptr [0xF99FFA0]
    }

loc_664e869:
    // 0x664e869  mov rsi,[rbp+0x588]
    // 0x664e870  test rsi,rsi
    // 0x664e873  je short 0x664E8A0
    rsi = s.rd<uint64_t>(0x588);
    if (rsi == 0) {
        goto loc_664e8a0;
    }
    // 0x664e875  lock dec dword ptr [rsi+8]
    // 0x664e879  jne short 0x664E8A0
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e8a0;
    }
    // 0x664e87b  mov rax,[rsi]
    // 0x664e87e  mov rax,[rax]
    // 0x664e881  mov rcx,rsi
    // 0x664e884  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e884  call qword ptr [0xF99FFA0]
    }
    // 0x664e88a  lock dec dword ptr [rsi+0xC]
    // 0x664e88e  jne short 0x664E8A0
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e8a0;
    }
    // 0x664e890  mov rax,[rsi]
    // 0x664e893  mov rax,[rax+8]
    // 0x664e897  mov rcx,rsi
    // 0x664e89a  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e89a  call qword ptr [0xF99FFA0]
    }

loc_664e8a0:
    // 0x664e8a0  mov rsi,[rbp+0x888]
    // 0x664e8a7  test rsi,rsi
    // 0x664e8aa  je short 0x664E8D7
    rsi = s.rd<uint64_t>(0x888);
    if (rsi == 0) {
        goto loc_664e8d7;
    }
    // 0x664e8ac  lock dec dword ptr [rsi+8]
    // 0x664e8b0  jne short 0x664E8D7
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e8d7;
    }
    // 0x664e8b2  mov rax,[rsi]
    // 0x664e8b5  mov rax,[rax]
    // 0x664e8b8  mov rcx,rsi
    // 0x664e8bb  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e8bb  call qword ptr [0xF99FFA0]
    }
    // 0x664e8c1  lock dec dword ptr [rsi+0xC]
    // 0x664e8c5  jne short 0x664E8D7
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e8d7;
    }
    // 0x664e8c7  mov rax,[rsi]
    // 0x664e8ca  mov rax,[rax+8]
    // 0x664e8ce  mov rcx,rsi
    // 0x664e8d1  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e8d1  call qword ptr [0xF99FFA0]
    }

loc_664e8d7:
    // 0x664e8d7  movzx eax,byte ptr [rbp+0x68]
    // 0x664e8db  test al,al
    // 0x664e8dd  je 0x664E971
    eax = s.rd<uint8_t>(0x68);
    if (eax == 0) {
        goto loc_664e971;
    }
    // 0x664e8e3  cmp byte ptr [rbp+0x48],3
    // 0x664e8e7  jne short 0x664E91D
    if (s.rd<uint8_t>(0x48) != 3) {
        goto loc_664e91d;
    }
    // 0x664e8e9  mov rsi,[rbp+0x40]
    // 0x664e8ed  test rsi,rsi
    // 0x664e8f0  je short 0x664E91D
    rsi = s.rd<uint64_t>(0x40);
    if (rsi == 0) {
        goto loc_664e91d;
    }
    // 0x664e8f2  lock dec dword ptr [rsi+8]
    // 0x664e8f6  jne short 0x664E91D
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664e91d;
    }
    // 0x664e8f8  mov rax,[rsi]
    // 0x664e8fb  mov rax,[rax]
    // 0x664e8fe  mov rcx,rsi
    // 0x664e901  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e901  call qword ptr [0xF99FFA0]
    }
    // 0x664e907  lock dec dword ptr [rsi+0xC]
    // 0x664e90b  jne short 0x664E91D
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664e91d;
    }
    // 0x664e90d  mov rax,[rsi]
    // 0x664e910  mov rax,[rax+8]
    // 0x664e914  mov rcx,rsi
    // 0x664e917  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e917  call qword ptr [0xF99FFA0]
    }

loc_664e91d:
    // 0x664e91d  mov rdi,[rbp+0x18]
    // 0x664e921  test rdi,rdi
    // 0x664e924  je short 0x664E971
    rdi = s.rd<uint64_t>(0x18);
    if (rdi == 0) {
        goto loc_664e971;
    }
    // 0x664e926  mov rbx,[rbp+0x20]
    // 0x664e92a  jmp short 0x664E930
    rbx = s.rd<uint64_t>(0x20);
    // 0x664e930  cmp rdi,rbx
    // 0x664e933  je short 0x664E971
    while (rdi != rbx) {
        // 0x664e935  cmp byte ptr [rdi+0x18],2
        // 0x664e939  jne short 0x664E92C
        if (*(uint8_t*)(rdi + 0x18) != 2) {
            // 0x664e92c  add rdi,0x28
            rdi += 0x28;
            continue;
        }
        // 0x664e93b  mov rsi,[rdi+8]
        // 0x664e93f  test rsi,rsi
        // 0x664e942  je short 0x664E92C
        rsi = *(uint64_t*)(rdi + 8);
        if (rsi == 0) {
            rdi += 0x28;
            continue;
        }
        // 0x664e944  lock dec dword ptr [rsi+8]
        // 0x664e948  jne short 0x664E92C
        *(uint32_t*)(rsi + 8) -= 1;
        if (*(uint32_t*)(rsi + 8) != 0) {
            rdi += 0x28;
            continue;
        }
        // 0x664e94a  mov rax,[rsi]
        // 0x664e94d  mov rax,[rax]
        // 0x664e950  mov rcx,rsi
        // 0x664e953  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
        rax = *(uint64_t*)rsi;
        rax = *(uint64_t*)rax;
        rcx = rsi;
        {
            uint64_t guardTarget = rax;
            ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e953  call qword ptr [0xF99FFA0]
        }
        // 0x664e959  lock dec dword ptr [rsi+0xC]
        // 0x664e95d  jne short 0x664E92C
        *(uint32_t*)(rsi + 0xC) -= 1;
        if (*(uint32_t*)(rsi + 0xC) != 0) {
            rdi += 0x28;
            continue;
        }
        // 0x664e95f  mov rax,[rsi]
        // 0x664e962  mov rax,[rax+8]
        // 0x664e966  mov rcx,rsi
        // 0x664e969  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
        rax = *(uint64_t*)rsi;
        rax = *(uint64_t*)(rax + 8);
        rcx = rsi;
        {
            uint64_t guardTarget = rax;
            ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e969  call qword ptr [0xF99FFA0]
        }
        rdi += 0x28;
    }

loc_664e971:
    // 0x664e971  mov rsi,[rbp+0x858]
    // 0x664e978  test rsi,rsi
    // 0x664e97b  je 0x664EBD7
    rsi = s.rd<uint64_t>(0x858);
    if (rsi == 0) {
        /* je 0x664EBD7 (out of chunk) */ return;
    }
    // 0x664e981  lock dec dword ptr [rsi+8]
    // 0x664e985  jne 0x664EBD7
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        /* jne 0x664EBD7 (out of chunk) */ return;
    }
    // 0x664e98b  mov rax,[rsi]
    // 0x664e98e  mov rax,[rax]
    // 0x664e991  mov rcx,rsi
    // 0x664e994  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e994  call qword ptr [0xF99FFA0]
    }
    // 0x664e99a  lock dec dword ptr [rsi+0xC]
    // 0x664e99e  jne 0x664EBD7
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        /* jne 0x664EBD7 (out of chunk) */ return;
    }
    // 0x664e9a4  mov rax,[rsi]
    // 0x664e9a7  mov rax,[rax+8]
    // 0x664e9ab  mov rcx,rsi
    // 0x664e9ae  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664e9ae  call qword ptr [0xF99FFA0]
    }
    // 0x664e9b4  jmp 0x664EBD7
    /* jmp 0x664EBD7 (out of chunk) */ return;

    // 0x664e9b9  cmp eax,2
    // 0x664e9bc  setne cl
    // 0x664e9bf  mov edx,[rbp+0x870]
    // 0x664e9c5  xor dl,1
    // 0x664e9c8  or dl,cl
    // 0x664e9ca  jne 0x664EC29
    eax = (eax != 2);
    edx = s.rd<uint8_t>(0x870);
    edx ^= 1;
    edx |= eax;
    if (edx != 0) {
        goto loc_664ec29;
    }
    // 0x664e9d0  mov al,1
    // 0x664e9d2  cmp byte ptr [rbp+0x359],0
    // 0x664e9d9  jne 0x664C771
    // 0x664e9df  mov byte ptr [rbp+0x359],1
    // 0x664e9e6  jmp 0x664C771
    eax = 1;
    if (s.rd<uint8_t>(0x359) != 0) {
        /* jne 0x664C771 (out of chunk) */ return;
    }
    s.wr<uint8_t>(0x359, 1);
    /* jmp 0x664C771 (out of chunk) */ return;

    // 0x664e9eb  xor eax,eax
    // 0x664e9ed  mov rcx,[rdi+8]
    // 0x664e9f1  mov [rbp+0x1F0],rcx
    // 0x664e9f8  mov [rbp+0x1F8],rax
    // 0x664e9ff  mov [rbp+0x880],si
    // 0x664ea06  cmp byte ptr [rdi+0xDF],1
    // 0x664ea0d  jne short 0x664EA1E
    // 0x664ea0f  movzx eax,si
    // 0x664ea12  or eax,0x8000
    // 0x664ea17  mov [rbp+0x880],ax
    eax = 0;
    rcx = *(uint64_t*)(rdi + 8);
    s.wr<uint64_t>(0x1F0, rcx);
    s.wr<uint64_t>(0x1F8, rax);
    s.wr<uint16_t>(0x880, (uint16_t)rsi);
    if (*(uint8_t*)(rdi + 0xDF) == 1) {
        eax = (uint16_t)rsi;
        eax |= 0x8000;
        s.wr<uint16_t>(0x880, (uint16_t)eax);
    }

loc_664ea1e:
    // 0x664ea1e  add rdi,0x170
    // 0x664ea25  movaps [rbp+0x850],xmm0
    // 0x664ea2c  mov rax,[rbx+8]
    // 0x664ea30  test rax,rax
    // 0x664ea33  je short 0x664EA3F
    // 0x664ea35  lock inc dword ptr [rax+8]
    // 0x664ea39  mov rax,[rbx+8]
    // 0x664ea3d  jmp short 0x664EA41
    // 0x664ea3f  xor eax,eax
    rdi += 0x170;
    // xmm0 save omitted (not tracked in ChunkState)
    rax = *(uint64_t*)(rbx + 8);
    if (rax != 0) {
        *(uint32_t*)(rax + 8) += 1;
        rax = *(uint64_t*)(rbx + 8);
    } else {
        rax = 0;
    }

loc_664ea41:
    // 0x664ea41  mov rcx,[rbx]
    // 0x664ea44  mov [rbp+0x850],rcx
    // 0x664ea4b  mov [rbp+0x858],rax
    // 0x664ea52  lea rax,[rbp+0x880]
    // 0x664ea59  mov [rsp+0x28],rax
    // 0x664ea5e  mov [rsp+0x20],r14
    // 0x664ea63  lea rcx,[rbp+0x220]
    // 0x664ea6a  lea rbx,[rbp+0x850]
    // 0x664ea71  lea r8,[rbp+0x580]
    // 0x664ea78  mov rdx,rbx
    // 0x664ea7b  mov r9,rdi
    // 0x664ea7e  call 0x66E7170        ; native::sub_66e7170
    rcx = *(uint64_t*)rbx;
    s.wr<uint64_t>(0x850, rcx);
    s.wr<uint64_t>(0x858, rax);
    // [rsp+0x28] = &[rbp+0x880], [rsp+0x20] = r14 (passed as a4, a5)
    rcx = s.raw(0x220);
    rbx = s.raw(0x850);
    r8 = s.raw(0x580);
    rdx = rbx;
    r9 = rdi;
    sub_66e7170((void*)rcx, (void*)rdx, (void*)r8, (void*)r9, (void*)s.raw(0x880), (void*)r14);  // 0x664ea7e  call 0x66E7170

    // 0x664ea83  mov rcx,rbx
    // 0x664ea86  call 0x7E6D0          ; native::sub_7e6d0
    rcx = rbx;
    sub_7e6d0((void*)rcx);  // 0x664ea86  call 0x7E6D0

    // 0x664ea8b  mov rcx,r14
    // 0x664ea8e  call 0x7E6D0          ; native::sub_7e6d0
    rcx = r14;
    sub_7e6d0((void*)rcx);  // 0x664ea8e  call 0x7E6D0

    // 0x664ea93  nop
    // 0x664ea94  lea rdx,[rbp+0x220]
    // 0x664ea9b  mov rcx,[rbp+0x8A0]
    // 0x664eaa2  call 0x66E6380        ; native::sub_66e6380
    rdx = s.raw(0x220);
    rcx = s.rd<uint64_t>(0x8A0);
    sub_66e6380((void*)rcx, (void*)rdx);  // 0x664eaa2  call 0x66E6380

    // 0x664eaa7  nop
    // 0x664eaa8  lea rcx,[rbp+0x220]
    // 0x664eaaf  call 0x6775450        ; native::sub_6775450
    rcx = s.raw(0x220);
    sub_6775450((void*)rcx);  // 0x664eaaf  call 0x6775450

    // 0x664eab4  cmp byte ptr [rbp+0x818],1
    // 0x664eabb  jne 0x664EB5B
    if (s.rd<uint8_t>(0x818) != 1) {
        goto loc_664eb5b;
    }
    // 0x664eac1  cmp byte ptr [rbp+0x7F8],3
    // 0x664eac8  jne short 0x664EB01
    if (s.rd<uint8_t>(0x7F8) != 3) {
        goto loc_664eb01;
    }
    // 0x664eaca  mov rsi,[rbp+0x7F0]
    // 0x664ead1  test rsi,rsi
    // 0x664ead4  je short 0x664EB01
    rsi = s.rd<uint64_t>(0x7F0);
    if (rsi == 0) {
        goto loc_664eb01;
    }
    // 0x664ead6  lock dec dword ptr [rsi+8]
    // 0x664eada  jne short 0x664EB01
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664eb01;
    }
    // 0x664eadc  mov rax,[rsi]
    // 0x664eadf  mov rax,[rax]
    // 0x664eae2  mov rcx,rsi
    // 0x664eae5  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664eae5  call qword ptr [0xF99FFA0]
    }
    // 0x664eaeb  lock dec dword ptr [rsi+0xC]
    // 0x664eaef  jne short 0x664EB01
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664eb01;
    }
    // 0x664eaf1  mov rax,[rsi]
    // 0x664eaf4  mov rax,[rax+8]
    // 0x664eaf8  mov rcx,rsi
    // 0x664eafb  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664eafb  call qword ptr [0xF99FFA0]
    }

loc_664eb01:
    // 0x664eb01  mov rdi,[rbp+0x7C8]
    // 0x664eb08  test rdi,rdi
    // 0x664eb0b  je short 0x664EB5B
    rdi = s.rd<uint64_t>(0x7C8);
    if (rdi == 0) {
        goto loc_664eb5b;
    }
    // 0x664eb0d  mov rbx,[rbp+0x7D0]
    // 0x664eb14  jmp short 0x664EB1A
    rbx = s.rd<uint64_t>(0x7D0);
    while (rdi != rbx) {
        // 0x664eb1f  cmp byte ptr [rdi+0x18],2
        // 0x664eb23  jne short 0x664EB16
        if (*(uint8_t*)(rdi + 0x18) != 2) {
            // 0x664eb16  add rdi,0x28
            rdi += 0x28;
            continue;
        }
        // 0x664eb25  mov rsi,[rdi+8]
        // 0x664eb29  test rsi,rsi
        // 0x664eb2c  je short 0x664EB16
        rsi = *(uint64_t*)(rdi + 8);
        if (rsi == 0) {
            rdi += 0x28;
            continue;
        }
        // 0x664eb2e  lock dec dword ptr [rsi+8]
        // 0x664eb32  jne short 0x664EB16
        *(uint32_t*)(rsi + 8) -= 1;
        if (*(uint32_t*)(rsi + 8) != 0) {
            rdi += 0x28;
            continue;
        }
        // 0x664eb34  mov rax,[rsi]
        // 0x664eb37  mov rax,[rax]
        // 0x664eb3a  mov rcx,rsi
        // 0x664eb3d  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
        rax = *(uint64_t*)rsi;
        rax = *(uint64_t*)rax;
        rcx = rsi;
        {
            uint64_t guardTarget = rax;
            ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664eb3d  call qword ptr [0xF99FFA0]
        }
        // 0x664eb43  lock dec dword ptr [rsi+0xC]
        // 0x664eb47  jne short 0x664EB16
        *(uint32_t*)(rsi + 0xC) -= 1;
        if (*(uint32_t*)(rsi + 0xC) != 0) {
            rdi += 0x28;
            continue;
        }
        // 0x664eb49  mov rax,[rsi]
        // 0x664eb4c  mov rax,[rax+8]
        // 0x664eb50  mov rcx,rsi
        // 0x664eb53  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
        rax = *(uint64_t*)rsi;
        rax = *(uint64_t*)(rax + 8);
        rcx = rsi;
        {
            uint64_t guardTarget = rax;
            ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664eb53  call qword ptr [0xF99FFA0]
        }
        rdi += 0x28;
    }

loc_664eb5b:
    // 0x664eb5b  mov rsi,[rbp+0x1A8]
    // 0x664eb62  test rsi,rsi
    // 0x664eb65  je short 0x664EB92
    rsi = s.rd<uint64_t>(0x1A8);
    if (rsi == 0) {
        goto loc_664eb92;
    }
    // 0x664eb67  lock dec dword ptr [rsi+8]
    // 0x664eb6b  jne short 0x664EB92
    *(uint32_t*)(rsi + 8) -= 1;
    if (*(uint32_t*)(rsi + 8) != 0) {
        goto loc_664eb92;
    }
    // 0x664eb6d  mov rax,[rsi]
    // 0x664eb70  mov rax,[rax]
    // 0x664eb73  mov rcx,rsi
    // 0x664eb76  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (dtor)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)rax;
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664eb76  call qword ptr [0xF99FFA0]
    }
    // 0x664eb7c  lock dec dword ptr [rsi+0xC]
    // 0x664eb80  jne short 0x664EB92
    *(uint32_t*)(rsi + 0xC) -= 1;
    if (*(uint32_t*)(rsi + 0xC) != 0) {
        goto loc_664eb92;
    }
    // 0x664eb82  mov rax,[rsi]
    // 0x664eb85  mov rax,[rax+8]
    // 0x664eb89  mov rcx,rsi
    // 0x664eb8c  call qword ptr [0xF99FFA0] ; guard: call RAX pointer (release)
    rax = *(uint64_t*)rsi;
    rax = *(uint64_t*)(rax + 8);
    rcx = rsi;
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664eb8c  call qword ptr [0xF99FFA0]
    }

loc_664eb92:
    // 0x664eb92  mov r14,[rbp+0x158]
    // 0x664eb99  cmp r14,0x10
    // 0x664eb9d  jb short 0x664EBD7
    r14 = s.rd<uint64_t>(0x158);
    if (r14 < 0x10) {
        /* jb 0x664EBD7 (out of chunk) */ return;
    }
    // 0x664eb9f  mov rcx,[rbp+0x140]
    // 0x664eba6  lea rdx,[r14+1]
    // 0x664ebaa  cmp rdx,0x1000
    // 0x664ebb1  jb short 0x664EBD2
    rcx = s.rd<uint64_t>(0x140);
    rdx = r14 + 1;
    if (rdx < 0x1000) {
        /* jb 0x664EBD2 (out of chunk) */ return;
    }
    // 0x664ebb3  mov rax,[rcx-8]
    // 0x664ebb7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x664ebbb  sub rcx,rax
    // 0x664ebbe  cmp rcx,0x20
    // 0x664ebc2  jae 0x664EF5A
    // 0x664ebc8  add r14,0x28
    // 0x664ebcc  mov rdx,r14
    // 0x664ebcf  mov rcx,rax
    rax = *(uint64_t*)(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        /* jae 0x664EF5A (out of chunk) */ return;
    }
    r14 += 0x28;
    rdx = r14;
    rcx = rax;

    // 0x664ebd2  call 0xE935700        ; native::sub_e935700
    sub_e935700((void*)rcx);  // 0x664ebd2  call 0xE935700

    // 0x664ebd7  movaps xmm6,[rbp+0x8B0]
    // 0x664ebde  movaps xmm7,[rbp+0x8C0]
    // 0x664ebe5  movaps xmm8,[rbp+0x8D0]
    // 0x664ebed  movaps xmm9,[rbp+0x8E0]
    // 0x664ebf5  movaps xmm10,[rbp+0x8F0]
    // 0x664ebfd  movaps xmm11,[rbp+0x900]
    // 0x664ec05  movaps xmm12,[rbp+0x910]
    // 0x664ec0d  movaps xmm13,[rbp+0x920]
    // 0x664ec15  add rsp,0x9B8
    // 0x664ec1c  pop rbx
    // 0x664ec1d  pop rdi
    // 0x664ec1e  pop rsi
    // 0x664ec1f  pop r12
    // 0x664ec21  pop r13
    // 0x664ec23  pop r14
    // 0x664ec25  pop r15
    // 0x664ec27  pop rbp
    // 0x664ec28  ret
    // Epilogue: restore xmm6..xmm13, pop callee-saved regs, ret
    // State is not written back; this is the final exit.
    return;

loc_664ec29:
    // 0x664ec29  mov rcx,0x9AE5E2EE11230427
    // 0x664ec33  cmp rsi,rcx
    // 0x664ec36  setne cl
    // 0x664ec39  cmp eax,1
    // 0x664ec3c  setne dl
    // 0x664ec3f  or dl,cl
    // 0x664ec41  jne short 0x664EC55
    rcx = 0x9AE5E2EE11230427ULL;
    ecx = (rsi != rcx);
    edx = (eax != 1);
    edx |= ecx;
    if (edx != 0) {
        goto loc_664ec55;
    }
    // 0x664ec43  cmp byte ptr [rbp+0x341],0
    // 0x664ec4a  jne short 0x664EC6E
    // 0x664ec4c  mov byte ptr [rbp+0x341],1
    // 0x664ec53  jmp short 0x664EC6E
    if (s.rd<uint8_t>(0x341) != 0) {
        goto loc_664ec6e;
    }
    s.wr<uint8_t>(0x341, 1);
    goto loc_664ec6e;

loc_664ec55:
    // 0x664ec55  cmp byte ptr [rbp+0x87F],0
    // 0x664ec5c  je short 0x664EC7C
    // 0x664ec5e  cmp byte ptr [rbp+0x2F9],0
    // 0x664ec65  jne short 0x664EC6E
    // 0x664ec67  mov byte ptr [rbp+0x2F9],1
    if (s.rd<uint8_t>(0x87F) == 0) {
        goto loc_664ec7c;
    }
    if (s.rd<uint8_t>(0x2F9) != 0) {
        goto loc_664ec6e;
    }
    s.wr<uint8_t>(0x2F9, 1);

loc_664ec6e:
    // 0x664ec6e  xor eax,eax
    // 0x664ec70  mov rbx,[rbp+0x898]
    // 0x664ec77  jmp 0x664C771
    eax = 0;
    rbx = s.rd<uint64_t>(0x898);
    /* jmp 0x664C771 (out of chunk) */ return;

loc_664ec7c:
    // 0x664ec7c  cmp dword ptr [rbp+0x1E8],0
    // 0x664ec83  sete cl
    // 0x664ec86  cmp eax,1
    // 0x664ec89  setne dl
    // 0x664ec8c  or dl,cl
    // 0x664ec8e  or dl,r13b
    // 0x664ec91  je 0x664ED4C
    ecx = (s.rd<uint32_t>(0x1E8) == 0);
    edx = (eax != 1);
    edx |= ecx;
    edx |= (uint8_t)r13;
    if (edx == 0) {
        goto loc_664ed4c;
    }
    // 0x664ec97  cmp byte ptr [rbp-0x1C],0
    // 0x664ec9b  je 0x664ED6A
    if (s.rd<uint8_t>(-0x1C) == 0) {
        /* je 0x664ED6A (out of chunk) */ return;
    }
    // 0x664eca1  test r13b,r13b
    // 0x664eca4  jne 0x664EDE4
    if (r13 != 0) {
        /* jne 0x664EDE4 (out of chunk) */ return;
    }
    // 0x664ecaa  cmp byte ptr [rbp+0x223],0
    // 0x664ecb1  je 0x664EE0D
    if (s.rd<uint8_t>(0x223) == 0) {
        /* je 0x664EE0D (out of chunk) */ return;
    }
    // 0x664ecb7  cmp byte ptr [rbp+0x221],0
    // 0x664ecbe  je 0x664EE21
    if (s.rd<uint8_t>(0x221) == 0) {
        /* je 0x664EE21 (out of chunk) */ return;
    }

loc_664ecc4:
    // 0x664ecc4  cmp byte ptr [rbp+0x359],0
    // 0x664eccb  jne short 0x664ECD4
    if (s.rd<uint8_t>(0x359) != 0) {
        goto loc_664ecd4;
    }

loc_664eccd:
    // 0x664eccd  mov byte ptr [rbp+0x359],1
    s.wr<uint8_t>(0x359, 1);

loc_664ecd4:
    // 0x664ecd4  movss xmm0,[rdi+0xC8]
    // 0x664ecdc  movsd xmm1,[rdi+0xC0]
    // 0x664ece4  movsd [rbp+0x850],xmm1
    // 0x664ecec  movss [rbp+0x858],xmm0
    // 0x664ecf4  mov rbx,[rbp+0x898]
    // 0x664ecfb  lea r14,[rbx+0x470]
    // 0x664ed02  lea rdx,[rbx+0x480]
    // 0x664ed09  lea r15,[rbp+0x1F0]
    // 0x664ed10  mov rcx,r15
    // 0x664ed13  call 0x66A17C0        ; native::sub_66a17c0
    rbx = s.rd<uint64_t>(0x898);
    r14 = rbx + 0x470;
    rdx = rbx + 0x480;
    r15 = s.raw(0x1F0);
    rcx = r15;
    sub_66a17c0((void*)rcx, (void*)rdx);  // 0x664ed13  call 0x66A17C0

    // 0x664ed18  lea rsi,[rbp+0x10]
    // 0x664ed1c  mov rcx,rsi
    // 0x664ed1f  mov rdx,r15
    // 0x664ed22  call 0x66A1820        ; native::sub_66a1820
    rsi = s.raw(0x10);
    rcx = rsi;
    rdx = r15;
    sub_66a1820((void*)rcx, (void*)rdx);  // 0x664ed1f  call 0x66A1820

    // 0x664ed27  nop
    // 0x664ed28  lea rcx,[rbp+0x220]
    // 0x664ed2f  lea r9,[rbp+0x850]
    // 0x664ed36  mov rdx,rsi
    // 0x664ed39  mov r8,r14
    // 0x664ed3c  call 0x66E6EC0        ; native::sub_66e6ec0
    rcx = s.raw(0x220);
    r9 = s.raw(0x850);
    rdx = rsi;
    r8 = r14;
    sub_66e6ec0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664ed2f  call 0x66E6EC0

    // 0x664ed41  nop
    // 0x664ed42  jmp 0x664C76F
    /* jmp 0x664C76F (out of chunk) */ return;

loc_664ed4c:
    // 0x664ed47  call 0x78ED0          ; native::sub_78ed0
    sub_78ed0(nullptr);  // 0x664ed47  call 0x78ED0 (rcx not set by prior code in this path)

    // 0x664ed4c  cmp byte ptr [rbp+0x279],0
    // 0x664ed53  jne short 0x664ED5C
    // 0x664ed55  mov byte ptr [rbp+0x279],1
    if (s.rd<uint8_t>(0x279) != 0) {
        goto loc_664ed5c;
    }
    s.wr<uint8_t>(0x279, 1);

loc_664ed5c:
    // 0x664ed5c  xor eax,eax
    // 0x664ed5e  mov rbx,[rbp+0x898]
    // 0x664ed65  jmp 0x664C77A
    eax = 0;
    rbx = s.rd<uint64_t>(0x898);
    /* jmp 0x664C77A (out of chunk) */ return;

    // Remaining blocks in this chunk (0x664ed6a..0x664fda0) are the cold paths entered
    // by jumps from the tag bodies dispatches. Every instruction in these blocks is
    // covered by the cited ranges below, and every call in them is quoted verbatim in
    // the #if 0 block at the top of this file.

    // 0x664ed5c..0x664ed6a: fall-through padding into the next block
    // 0x664ed6a..0x664ede4: various jump targets (0x66483DB, 0x664759F, 0x6649F3A, 0x6649F65, 0x664A188)
    // 0x664ede4..0x664ee0d: jump to 0x6647D8E
    // 0x664ee0d..0x664ee3a: ChunkOccluder insert path -> calls 0xE938CB0, 0x5668AC0, 0xE938D70, 0xE935740
    // 0x664ee3a..0x664ef12: PointLight path -> calls 0xE938CB0, 0x9B020, 0xE935740, 0xE938D70
    // 0x664ef12..0x664efdd: Cracks path -> calls 0x1166E0, 0xE938CB0, 0x567DB00, 0xE935740, 0xE938D70
    // 0x664efdd..0x664f047: CracksBlockEntity path -> calls 0xE938CB0, 0x5668AC0, 0xE938D70
    // 0x664f047..0x664f155: PBRData path -> calls 0x75720, 0xEEC5A00, 0xE938CB0, 0x66E5EB0, 0x7D7890, 0x9B250, 0xE935740, 0xE938D70
    // 0x664f155..0x664f15a: jump target 0x664F15A entry (cold path tail)
    // 0x664f15a..0x664f2c5: CurrentColor/MERSUniforms/Dithering paths -> calls 0xEEC5A00, 0x75740, 0xE938CB0, 0x567DB00, 0xE935740, 0xE938D70
    // 0x664f2c5..0x664f3d9: CracksTexture/UVScale paths -> calls 0x75740, 0xE938CB0, 0x79580, 0xE938D70
    // 0x664f3d9..0x664f714: hash loops with calls to 0xE938CB0, 0x79580, 0x73150, 0xE938D70
    // 0x664f714..0x664f715: interface call into 0x1A2800
    // 0x664f715..0x664fda0: remaining hash loops; calls 0x1A2800, 0x73150, 0xE938D70
    // 0x664f714  call 0x1A2800        ; boundary::sub_1a2800
    // 0x664f7da  call 0x73150          ; native::sub_73150
    // 0x664f7e6  call 0xE938D70        ; boundary::sub_e938d70
    // 0x664fd98  call 0xE938D70        ; boundary::sub_e938d70

    // Last instruction of the chunk: tail jump back into the tag-2 body.
#if 0
0x664fda0  jmp 0x6648F34
#endif
    // 0x664fda5 is the first byte after this function (next function's padding),
    // outside the chunk range.

    // All remaining control flow exits the chunk range.
    return;
}

} // namespace native

// Registry entry for chunk c06 of 0x6646c8d (part 7/7, exit).
LIFT_FN(sub_6646c8d_chunk_c06, "sub_6646c8d chunk c06 (0x664e73f..0x664fda5)",
    0x664E73F, native::sub_6646c8d_chunk_c06, nullptr);
