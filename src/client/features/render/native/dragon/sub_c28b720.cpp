// LIFT 0xc28b720 size 0x142 1.26.62.01 loader releaseAll (destroy MaterialInstances)
#include "client/features/render/native/dragon/sub_c28b720.h"

#include "client/features/render/native/Lift.h"

static_assert(sizeof(void*) == 8, "x64");
namespace native {

void sub_c28b720(void* a0) {
    // 0xc28b720..0xc28b741: prologue; rsi = a0; r14 = [a0]; r15 = [a0+8]; if (r14 == r15) goto 0xc28b835
    // body: iterate [r14, r15) stride 0x10
    void** base = reinterpret_cast<void**>(a0);
    void*  cur  = base[0];
    void*  end  = base[1];
    // xmm6 = 0
    // 0xc28b747..0xc28b74a
    if (cur != end) {
        // 0xc28b75d..: loop
        for (;;) {
            // 0xc28b75d..0xc28b764
            void* elem = *reinterpret_cast<void**>(reinterpret_cast<char*>(cur) + 8);
            if (elem == nullptr) { /* 0xc28b750 */ cur = reinterpret_cast<char*>(cur) + 0x10; if (cur == end) break; continue; }
            // 0xc28b766..0xc28b77c: atomic refcount acquire
            // 0xc28b77e..0xc28b788
            void* r12 = *reinterpret_cast<void**>(cur);
            void* rdi = elem;
            if (r12 != nullptr) {
                // 0xc28b78a..0xc28b7b0
                void** r13 = *reinterpret_cast<void***>(reinterpret_cast<char*>(r12) + 0x18);
                void*  rbx = r13 ? *reinterpret_cast<void**>(r13) : nullptr;
                if (r13) *reinterpret_cast<void**>(r13) = nullptr;
                if (rbx != nullptr) {
                    sub_e86c820(rbx);          // 0xc28b7a3  call 0xE86C820
                    sub_e935700(rbx);          // 0xc28b7b0  call 0xE935700
                }
                // 0xc28b7b5..0xc28b7ee
                void* rbx2 = r13 ? *reinterpret_cast<void**>(reinterpret_cast<char*>(r13) + 0x10) : nullptr;
                if (r13) {
                    // movups [r13+8],xmm6
                    *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(r13)+8) = 0;
                    *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(r13)+0x10) = 0;
                }
                if (rbx2 != nullptr) {
                    // lock dec [rbx+8]
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx2)+8)) == 0) {
                        void** vt = *reinterpret_cast<void***>(rbx2);
                        reinterpret_cast<void(*)(void*)>(vt[0])(rbx2); // 0xc28b7d2 call qword ptr [0xF99FFA0]
                        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx2)+0xC)) == 0) {
                            void** vt2 = *reinterpret_cast<void***>(rbx2);
                            reinterpret_cast<void(*)(void*)>(vt2[1])(rbx2); // 0xc28b7e8 call qword ptr [0xF99FFA0]
                        }
                    }
                }
                // 0xc28b7ee
                *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(r12)+0x10) = 0;
            }
            // 0xc28b7f4..0xc28b830
            if (rdi != nullptr) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi)+8)) == 0) {
                    void** vt = *reinterpret_cast<void***>(rdi);
                    reinterpret_cast<void(*)(void*)>(vt[0])(rdi); // 0xc28b810 call qword ptr [0xF99FFA0]
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi)+0xC)) == 0) {
                        void** vt2 = *reinterpret_cast<void***>(rdi);
                        reinterpret_cast<void(*)(void*)>(vt2[1])(rdi); // 0xc28b82a call qword ptr [0xF99FFA0]
                    }
                }
            }
            // 0xc28b750
            cur = reinterpret_cast<char*>(cur) + 0x10;
            if (cur == end) break;
        }
    }
    // 0xc28b835..0xc28b861
    sub_6ae330(reinterpret_cast<char*>(a0) + 0x18); // 0xc28b839  call 0x6AE330
    // movups [rsi+0x18],xmm0 ; mov qword [rsi+0x28],0
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(a0)+0x18) = 0;
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(a0)+0x20) = 0;
    *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(a0)+0x28) = 0;
}

LIFT_FN(sub_c28b720, "sub_c28b720", 0xC28B720, sub_c28b720, nullptr);

} // namespace native

#if 0
0xC28B720  push r15
0xC28B722  push r14
0xC28B724  push r13
0xC28B726  push r12
0xC28B728  push rsi
0xC28B729  push rdi
0xC28B72A  push rbx
0xC28B72B  sub rsp,0x30
0xC28B72F  movaps [rsp+0x20],xmm6
0xC28B734  mov rsi,rcx
0xC28B737  mov r14,[rcx]
0xC28B73A  mov r15,[rcx+8]
0xC28B73E  cmp r14,r15
0xC28B741  je 0xC28B835
0xC28B747  xorps xmm6,xmm6
0xC28B74A  jmp short 0xC28B75D
0xC28B74C  nop [rax]
0xC28B750  add r14,0x10
0xC28B754  cmp r14,r15
0xC28B757  je 0xC28B835
0xC28B75D  mov rcx,[r14+8]
0xC28B761  test rcx,rcx
0xC28B764  je short 0xC28B750
0xC28B766  mov eax,[rcx+8]
0xC28B769  nop [rax]
0xC28B770  test eax,eax
0xC28B772  je short 0xC28B750
0xC28B774  lea edx,[rax+1]
0xC28B777  lock cmpxchg [rcx+8],edx
0xC28B77C  jne short 0xC28B770
0xC28B77E  mov r12,[r14]
0xC28B781  mov rdi,[r14+8]
0xC28B785  test r12,r12
0xC28B788  je short 0xC28B7F4
0xC28B78A  mov r13,[r12+0x18]
0xC28B78F  mov rbx,[r13]
0xC28B793  mov qword ptr [r13],0
0xC28B79B  test rbx,rbx
0xC28B79E  je short 0xC28B7B5
0xC28B7A0  mov rcx,rbx
0xC28B7A3  call 0xE86C820
0xC28B7A8  mov edx,0x470
0xC28B7AD  mov rcx,rbx
0xC28B7B0  call 0xE935700
0xC28B7B5  mov rbx,[r13+0x10]
0xC28B7B9  movups [r13+8],xmm6
0xC28B7BE  test rbx,rbx
0xC28B7C1  je short 0xC28B7EE
0xC28B7C3  lock dec dword ptr [rbx+8]
0xC28B7C7  jne short 0xC28B7EE
0xC28B7C9  mov rax,[rbx]
0xC28B7CC  mov rax,[rax]
0xC28B7CF  mov rcx,rbx
0xC28B7D2  call qword ptr [0xF99FFA0]
0xC28B7D8  lock dec dword ptr [rbx+0xC]
0xC28B7DC  jne short 0xC28B7EE
0xC28B7DE  mov rax,[rbx]
0xC28B7E1  mov rax,[rax+8]
0xC28B7E5  mov rcx,rbx
0xC28B7E8  call qword ptr [0xF99FFA0]
0xC28B7EE  mov byte ptr [r12+0x10],0
0xC28B7F4  test rdi,rdi
0xC28B7F7  je 0xC28B750
0xC28B7FD  lock dec dword ptr [rdi+8]
0xC28B801  jne 0xC28B750
0xC28B807  mov rax,[rdi]
0xC28B80A  mov rax,[rax]
0xC28B80D  mov rcx,rdi
0xC28B810  call qword ptr [0xF99FFA0]
0xC28B816  lock dec dword ptr [rdi+0xC]
0xC28B81A  jne 0xC28B750
0xC28B820  mov rax,[rdi]
0xC28B823  mov rax,[rax+8]
0xC28B827  mov rcx,rdi
0xC28B82A  call qword ptr [0xF99FFA0]
0xC28B830  jmp 0xC28B750
0xC28B835  lea rcx,[rsi+0x18]
0xC28B839  call 0x6AE330
0xC28B83E  xorps xmm0,xmm0
0xC28B841  movups [rsi+0x18],xmm0
0xC28B845  mov qword ptr [rsi+0x28],0
0xC28B84D  movaps xmm6,[rsp+0x20]
0xC28B852  add rsp,0x30
0xC28B856  pop rbx
0xC28B857  pop rdi
0xC28B858  pop rsi
0xC28B859  pop r12
0xC28B85B  pop r13
0xC28B85D  pop r14
0xC28B85F  pop r15
0xC28B861  ret
#endif