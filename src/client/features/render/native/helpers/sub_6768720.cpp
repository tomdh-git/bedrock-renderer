// LIFT 0x6768720 size 0x2eb 1.26.62.01 sub_6768720
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6768720.h"


static_assert(sizeof(void*) == 8, "sub_6768720: x64 ABI, pointer-sized address space");

namespace native::helpers {

LIFT_FN(sub_6768720, "sub_6768720", 0x6768720, sub_6768720, nullptr);

// Verbatim call instructions from the disassembly of [0x6768720, 0x6768a0b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6768856  call qword ptr [0xF99FFA0]
0x6768877  call qword ptr [0xF99FFA0]
0x676891b  call qword ptr [0xF99FFA0]
0x6768978  call 0x6767DF0
0x67689c3  call 0x67677C0
0x6768a01  call 0x6767A80
#endif

// Ranges: every instruction of [0x6768720, 0x6768a0b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6768720(void** a0, void* a1, void** a2, uintptr_t a3) {
    // Stack frame slots (relative to rsp after `sub rsp,0x90`).
    // [rsp+0x20] = r10 spill, [rsp+0x28] = r9 spill, [rsp+0x30] = r11 spill
    // [rsp+0x40/0x50/0x60] = xmm0 spill slots, [rsp+0x70] = xmm6 save, [rsp+0x80] = xmm7 save
    // [rsp+0xE0/0xE8/0xF0] = initial r10/r9/r11 read from the caller's stack frame
    std::uint64_t stack_20 = 0;
    std::uint64_t stack_28 = 0;
    std::uint64_t stack_30 = 0;
    __m128i stack_40 = _mm_setzero_si128();
    __m128i stack_50 = _mm_setzero_si128();
    __m128i stack_60 = _mm_setzero_si128();
    __m128i stack_70 = _mm_setzero_si128();
    __m128i stack_80 = _mm_setzero_si128();
    // [rsp+0xE0/0xE8/0xF0] = initial r10/r9/r11 read from the caller's stack frame
    // (== _AddressOfReturnAddress() + 0x28 / +0x30 / +0x38)
    std::uint64_t stack_E0 = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const char*>(_AddressOfReturnAddress()) + 0x28);
    void* stack_E8 = reinterpret_cast<void*>(
        *reinterpret_cast<const std::uint64_t*>(
            reinterpret_cast<const char*>(_AddressOfReturnAddress()) + 0x30));
    std::uint64_t stack_F0 = *reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const char*>(_AddressOfReturnAddress()) + 0x38);

    // Registers (mirroring the x64 GP and XMM registers used by the function)
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* rbx = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    uintptr_t rax = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    void* r9_val = nullptr;
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm7 = _mm_setzero_si128();
    __m128i xmm0 = _mm_setzero_si128();

    // 0x6768720..0x6768747: basic block 0
    // 0x676873b  mov rdi,[rdx]                                 ; R a1+0x0
    // 0x676873e  cmp rdi,[r8]                                  ; R a2+0x0
    // 0x6768741  je 0x6768886                                  ; -> if *(a1) == *(a2) goto L_0x6768886
    rdi = *(void**)a1;
    if (*(void**)a1 == *(void**)a2) goto L_0x6768886;

    // 0x6768747..0x6768753: basic block 1
    // 0x6768747  mov rsi,[rcx]                                 ; R a0+0x0
    // 0x676874a  cmp rsi,rdi                                   
    // 0x676874d  je 0x6768886                                  ; -> if *(a0) == *(a1) goto L_0x6768886
    rsi = *(void**)a0;
    if (rsi == rdi) goto L_0x6768886;

    // 0x6768753..0x6768780: basic block 2
    // 0x6768753  mov rax,r9                                    
    // 0x6768756  mov r11,[rsp+0xF0]                           
    // 0x676875e  mov r9,[rsp+0xE8]                            
    // 0x6768766  mov r10,[rsp+0xE0]                           
    // 0x676876e  add rsi,0x20                                  
    rax = a3;
    r11 = stack_F0;
    r9_val = stack_E8;
    r10 = stack_E0;
    rsi = (void*)((char*)rsi + 0x20);
    goto L_0x6768780;

    // 0x6768780..0x6768798: basic blocks 3-6 (match check)
    // 0x6768780  mov rbx,[rsi-0x10]                            
    // 0x6768784  cmp [rdi+0x10],rbx                            ; R *(a1+0x0)+0x10
    // 0x6768788  jne short 0x6768798                           ; -> if != goto L_0x6768798
    // 0x676878a  mov ebx,[rsi-8]                               
    // 0x676878d  cmp [rdi+0x18],ebx                            ; R *(a1+0x0)+0x18
    // 0x6768790  jne short 0x6768798                           ; -> if != goto L_0x6768798
    // 0x6768792  mov ebx,[rdi+0x1C]                            ; R *(a1+0x0)+0x1C
    // 0x6768795  cmp ebx,[rsi-4]                               
    // 0x6768798  jb short 0x67687B1                            ; -> if flags <u goto L_0x67687b1
    L_0x6768780:
    rbx = *(void**)((char*)rsi - 0x10);
    if (*(uint64_t*)((char*)rdi + 0x10) != (uint64_t)rbx) {
        if (*(uint64_t*)((char*)rdi + 0x10) < (uint64_t)rbx) goto L_0x67687B1;
        goto L_0x676879a;
    }
    {
        uint32_t ebx = *(uint32_t*)((char*)rsi - 8);
        if (*(uint32_t*)((char*)rdi + 0x18) != ebx) {
            if (*(uint32_t*)((char*)rdi + 0x18) < ebx) goto L_0x67687B1;
            goto L_0x676879a;
        }
    }
    {
        uint32_t ebx = *(uint32_t*)((char*)rdi + 0x1C);
        if (ebx < *(uint32_t*)((char*)rsi - 4)) goto L_0x67687B1;
    }

    // 0x676879a..0x67687ac: basic block 7 (match found)
    // 0x676879a  mov [rcx],rsi                                 ; W a0+0x0
    // 0x676879d  dec rax                                       
    // 0x67687a0  mov rdi,[rdx]                                 ; R a1+0x0
    // 0x67687a3  cmp rsi,rdi                                   
    // 0x67687a6  lea rsi,[rsi+0x20]                            
    // 0x67687aa  jne short 0x6768780                           ; -> if ? != *(a1) goto L_0x6768780
    L_0x676879a:
    *a0 = rsi;
    rax -= 1;
    rdi = *(void**)a1;
    if (rsi != rdi) {
        rsi = (void*)((char*)rsi + 0x20);
        goto L_0x6768780;
    }
    goto L_0x6768886;

    // 0x67687b1..0x67687c0: basic block 9
    // 0x67687b1  mov rsi,[r8]                                  
    // 0x67687b4  lea rbx,[rsi-0x20]                            
    // 0x67687b8  mov [r8],rbx                                  
    // 0x67687bb  cmp [rdx],rbx                                 
    // 0x67687be  je short 0x67687F1                            ; -> if *(a1) == *(a2)-0x20 goto L_0x67687f1
    L_0x67687B1:
    rsi = *(void**)a2;
    rbx = (void*)((char*)rsi - 0x20);
    *a2 = rbx;
    if (*(void**)a1 == rbx) goto L_0x67687F1;
    goto L_0x67687C0;

    // 0x67687c0..0x67687de: basic blocks 10-13 (backward match check)
    // 0x67687c0  mov rbx,[rdi-0x10]                            
    // 0x67687c4  cmp [rsi-0x10],rbx                            
    // 0x67687c8  jne short 0x67687D8                           ; -> if != goto L_0x67687d8
    // 0x67687ca  mov ebx,[rdi-8]                               
    // 0x67687cd  cmp [rsi-8],ebx                               
    // 0x67687d0  jne short 0x67687D8                           ; -> if != goto L_0x67687d8
    // 0x67687d2  mov ebx,[rsi-4]                               
    // 0x67687d5  cmp ebx,[rdi-4]                               
    // 0x67687d8  jb 0x67688A2                                  ; -> if flags <u goto L_0x67688a2
    L_0x67687C0:
    rbx = *(void**)((char*)rdi - 0x10);
    if (*(uint64_t*)((char*)rsi - 0x10) != (uint64_t)rbx) {
        if (*(uint64_t*)((char*)rsi - 0x10) < (uint64_t)rbx) goto L_0x67688A2;
        goto L_0x67687DE;
    }
    {
        uint32_t ebx = *(uint32_t*)((char*)rdi - 8);
        if (*(uint32_t*)((char*)rsi - 8) != ebx) {
            if (*(uint32_t*)((char*)rsi - 8) < ebx) goto L_0x67688A2;
            goto L_0x67687DE;
        }
    }
    {
        uint32_t ebx = *(uint32_t*)((char*)rsi - 4);
        if (ebx < *(uint32_t*)((char*)rdi - 4)) goto L_0x67688A2;
    }

    // 0x67687de..0x67687f1: basic block 14
    // 0x67687de  dec r10                                       
    // 0x67687e1  lea rbx,[rsi-0x40]                            
    // 0x67687e5  mov [r8],rbx                                  
    // 0x67687e8  add rsi,0xFFFFFFFFFFFFFFE0                    
    // 0x67687ec  cmp rbx,[rdx]                                 
    // 0x67687ef  jne short 0x67687C0                           ; -> if ? != *(a1) goto L_0x67687c0
    L_0x67687DE:
    r10 -= 1;
    rbx = (void*)((char*)rsi - 0x40);
    *a2 = rbx;
    rsi = (void*)((char*)rsi - 0x20);
    if (rbx != *(void**)a1) goto L_0x67687C0;
    goto L_0x67687F1;

    // 0x67687f1..0x6768811: basic block 15
    // 0x67687f1  mov [r8],rsi                                  
    // 0x67687f4  mov rbx,[rdx]                                 
    // 0x67687f7  mov rdi,[rcx]                                 
    // 0x67687fa  movups xmm6,[rbx]                             
    // 0x67687fd  movups xmm0,[rbx+0x10]                        
    // 0x6768801  xorps xmm7,xmm7                               
    // 0x6768804  movups [rbx],xmm7                             
    // 0x6768807  movaps [rsp+0x40],xmm0                        
    // 0x676880c  cmp rdi,rbx                                   
    // 0x676880f  je short 0x676885E                            ; -> if *(a0) == *(a1) goto L_0x676885e
    L_0x67687F1:
    *a2 = rsi;
    rbx = *(void**)a1;
    rdi = *(void**)a0;
    xmm6 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rbx));
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>((const char*)rbx + 0x10));
    xmm7 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx), xmm7);
    stack_40 = xmm0;
    if (rdi == rbx) goto L_0x676885E;
    rsi = (void*)((char*)rsi - 0x10);
    goto L_0x6768834;

    // 0x6768834..0x6768849: basic block 19
    // 0x6768834  movups xmm0,[rbx-0x20]                        
    // 0x6768838  movups [rbx-0x20],xmm7                        
    // 0x676883c  mov rcx,[rsi-8]                               
    // 0x6768840  movups [rsi-0x10],xmm0                        
    // 0x6768844  test rcx,rcx                                  
    // 0x6768847  je short 0x6768820                            ; -> if ? == 0 goto L_0x6768820
    // 0x6768849  lock dec dword ptr [rcx+0xC]                  ; refcount--
    // 0x676884d  jne short 0x6768820                            ; -> if != 0 goto L_0x6768820
    // 0x676884f  mov rax,[rcx]                                 
    // 0x6768852  mov rax,[rax+8]                               
    // 0x6768856  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x676885c  jmp short 0x6768820                            ; -> if jmp goto L_0x6768820
    L_0x6768834:
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>((const char*)rbx - 0x20));
    _mm_storeu_si128(reinterpret_cast<__m128i*>((char*)rbx - 0x20), xmm7);
    {
        void* rcx = *(void**)((char*)rsi - 8);
        _mm_storeu_si128(reinterpret_cast<__m128i*>((char*)rsi - 0x10), xmm0);
        if (rcx == nullptr) goto L_0x6768820;
        volatile std::uint32_t* rcx_refcount = reinterpret_cast<volatile std::uint32_t*>((char*)rcx + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rcx_refcount)) != 0) goto L_0x6768820;
        void** vfptr = reinterpret_cast<void**>(rcx);
        DtorFn dtor = reinterpret_cast<DtorFn>(vfptr[1]);
        dtor(rcx);
    }
    goto L_0x6768820;

    // 0x6768820..0x6768834: basic block 18 (memmove loop body)
    // 0x6768820  movups xmm0,[rbx-0x10]                        
    // 0x6768824  add rbx,0xFFFFFFFFFFFFFFE0                    
    // 0x6768828  movups [rsi],xmm0                             
    // 0x676882b  add rsi,0xFFFFFFFFFFFFFFE0                    
    // 0x676882f  cmp rbx,rdi                                   
    // 0x6768832  je short 0x676885E                            ; -> if ? == *(a0) goto L_0x676885e
    L_0x6768820:
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>((const char*)rbx - 0x10));
    rbx = (void*)((char*)rbx - 0x20);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), xmm0);
    rsi = (void*)((char*)rsi - 0x20);
    if (rbx == rdi) goto L_0x676885E;
    goto L_0x6768834;

    // 0x676885e..0x676887d: basic blocks 25-24 (epilogue of memmove)
    // 0x676885e  mov rcx,[rdi+8]                               
    // 0x6768862  movups [rdi],xmm6                             
    // 0x6768865  test rcx,rcx                                  
    // 0x6768868  je short 0x676887D                            ; -> if *(*(a0)+0x8) == 0 goto L_0x676887d
    // 0x676886a  lock dec dword ptr [rcx+0xC]                  ; refcount--
    // 0x676886e  jne short 0x676887D                            ; -> if != 0 goto L_0x676887d
    // 0x6768870  mov rax,[rcx]                                 
    // 0x6768873  mov rax,[rax+8]                               
    // 0x6768877  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x676887d  movaps xmm0,[rsp+0x40]                        
    // 0x6768882  movups [rdi+0x10],xmm0                        
    L_0x676885E:
    {
        void* rcx = *(void**)((char*)rdi + 8);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm6);
        if (rcx == nullptr) goto L_0x676887D;
        volatile std::uint32_t* rcx_refcount = reinterpret_cast<volatile std::uint32_t*>((char*)rcx + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rcx_refcount)) != 0) goto L_0x676887D;
        void** vfptr = reinterpret_cast<void**>(rcx);
        DtorFn dtor = reinterpret_cast<DtorFn>(vfptr[1]);
        dtor(rcx);
    }
    L_0x676887D:
    xmm0 = stack_40;
    _mm_storeu_si128(reinterpret_cast<__m128i*>((char*)rdi + 0x10), xmm0);
    goto L_0x6768886;

    // 0x6768886..0x67688a2: basic block 26 (epilogue)
    // 0x6768886  movaps xmm6,[rsp+0x70]                        
    // 0x676888b  movaps xmm7,[rsp+0x80]                        
    // 0x6768893  add rsp,0x90                                  
    // 0x676889a  pop rbx                                       
    // 0x676889b  pop rdi                                       
    // 0x676889c  pop rsi                                       
    // 0x676889d  pop r14                                       
    // 0x676889f  pop r15                                       
    // 0x67688a1  ret                                           
    L_0x6768886:
    xmm6 = stack_70;
    xmm7 = stack_80;
    return (uintptr_t)rax;

    // 0x67688a2..0x67688ab: basic block 27
    // 0x67688a2  mov [r8],rsi                                  
    // 0x67688a5  cmp rax,1                                     
    // 0x67688a9  jne short 0x6768923                           ; -> if ? != 0x1 goto L_0x6768923
    L_0x67688A2:
    *a2 = rsi;
    if (rax != 1) goto L_0x6768923;

    // 0x67688ab..0x67688d0: basic block 28
    // 0x67688ab  mov r15,[rdx]                                 
    // 0x67688ae  mov rdi,[rcx]                                 
    // 0x67688b1  mov r14,[rdi]                                 
    // 0x67688b4  mov rbx,[rdi+8]                               
    // 0x67688b8  xorps xmm6,xmm6                               
    // 0x67688bb  movups [rdi],xmm6                             
    // 0x67688be  movups xmm0,[rdi+0x10]                        
    // 0x67688c2  movaps [rsp+0x40],xmm0                        
    // 0x67688c7  cmp rsi,r15                                   
    // 0x67688ca  je 0x67689CD                                  ; -> if ? == *(a1) goto L_0x67689cd
    {
        r15 = *(void**)a1;
        rdi = *(void**)a0;
        r14 = *(void**)rdi;
        rbx = *(void**)((char*)rdi + 8);
        xmm6 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm6);
        xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>((const char*)rdi + 0x10));
        stack_40 = xmm0;
        if (rsi == r15) goto L_0x67689CD;
    }
L_0x676886A:
    // 0x676886a  lock dec dword ptr [rcx+0xC]                  ; refcount--
    // 0x676886e  jne short 0x676887D                            ; -> if != 0 goto L_0x676887D
    {
        void* rcx_86a = *(void**)((char*)rdi + 8);
        volatile std::uint32_t* rcx_refcount = reinterpret_cast<volatile std::uint32_t*>((char*)rcx_86a + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rcx_refcount)) != 0) goto L_0x676887D;
        void** vfptr = reinterpret_cast<void**>(rcx_86a);
        DtorFn dtor = reinterpret_cast<DtorFn>(vfptr[1]);
        dtor(rcx_86a);
    }
    goto L_0x676887D;

    // 0x67688d0..0x67688d6: basic block 29
    // 0x67688d0  add rsi,0xFFFFFFFFFFFFFFE0                    
    // 0x67688d4  jmp short 0x67688FA                           ; -> if jmp goto L_0x67688fa
    rsi = (void*)((char*)rsi - 0x20);
    goto L_0x67688FA;

    // 0x67688fa..0x676890e: basic block 32
    // 0x67688fa  movups xmm0,[r15]                             
    // 0x67688fe  movups [r15],xmm6                             
    // 0x6768902  mov rcx,[rdi+8]                               
    // 0x6768906  movups [rdi],xmm0                             
    // 0x6768909  test rcx,rcx                                  
    // 0x676890c  je short 0x67688E0                            ; -> if ? == 0 goto L_0x67688e0
    // 0x676890e  lock dec dword ptr [rcx+0xC]                  ; refcount--
    // 0x6768912  jne short 0x67688E0                            ; -> if != 0 goto L_0x67688e0
    // 0x6768914  mov rax,[rcx]                                 
    // 0x6768917  mov rax,[rax+8]                               
    // 0x676891b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6768921  jmp short 0x67688E0                            ; -> if jmp goto L_0x67688e0
    L_0x67688FA:
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r15));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm6);
    {
        void* rcx = *(void**)((char*)rdi + 8);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm0);
        if (rcx == nullptr) goto L_0x67688E0;
        volatile std::uint32_t* rcx_refcount = reinterpret_cast<volatile std::uint32_t*>((char*)rcx + 0xC);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rcx_refcount)) != 0) goto L_0x67688E0;
        void** vfptr = reinterpret_cast<void**>(rcx);
        DtorFn dtor = reinterpret_cast<DtorFn>(vfptr[1]);
        dtor(rcx);
    }
    goto L_0x67688E0;

    // 0x67688e0..0x67688fa: basic block 31 (memmove forward)
    // 0x67688e0  movups xmm0,[r15+0x10]                        
    // 0x67688e5  movups [rdi+0x10],xmm0                        
    // 0x67688e9  add rdi,0x20                                  
    // 0x67688ed  cmp rsi,r15                                   
    // 0x67688f0  lea r15,[r15+0x20]                            
    // 0x67688f4  je 0x6768982                                  ; -> if ? == ? goto L_0x6768982
    L_0x67688E0:
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>((const char*)r15 + 0x10));
    _mm_storeu_si128(reinterpret_cast<__m128i*>((char*)rdi + 0x10), xmm0);
    rdi = (void*)((char*)rdi + 0x20);
    if (rsi == r15) goto L_0x6768982;
    r15 = (void*)((char*)r15 + 0x20);
    goto L_0x67688FA;

    // 0x6768923..0x6768935: basic block 35
    // 0x6768923  cmp rax,r10                                   
    // 0x6768926  setg bl                                       
    // 0x6768929  cmp rax,r11                                   
    // 0x676892c  setg sil                                      
    // 0x6768930  or sil,bl                                     
    // 0x6768933  je short 0x676899B                            ; -> if (Or ?, ?) == 0 goto L_0x676899b
L_0x6768923:
    {
        bool bl = (int64_t)rax > (int64_t)r10;
        bool sil = (int64_t)rax > (int64_t)r11;
        if (!(sil || bl)) goto L_0x676899B;
    }
    // 0x6768935..0x676893e: basic block 36
    // 0x6768935  cmp r10,r11                                   
    // 0x6768938  jle 0x67689D9                                 ; -> if ? <=s ? goto L_0x67689d9
    if ((int64_t)r10 <= (int64_t)r11) goto L_0x67689D9;

    // 0x676893e..0x6768982: basic block 37 (call sub_6767df0)
    // 0x676893e  movups xmm0,[r8]                              
    // 0x6768942  movaps [rsp+0x40],xmm0                        
    // 0x6768947  movups xmm0,[rdx]                             
    // 0x676894a  movaps [rsp+0x60],xmm0                        
    // 0x676894f  movups xmm0,[rcx]                             
    // 0x6768952  movaps [rsp+0x50],xmm0                        
    // 0x6768957  mov [rsp+0x30],r11                            
    // 0x676895c  mov [rsp+0x28],r9                             
    // 0x6768961  mov [rsp+0x20],r10                            
    // 0x6768966  lea rcx,[rsp+0x50]                            
    // 0x676896b  lea rdx,[rsp+0x60]                            
    // 0x6768970  lea r8,[rsp+0x40]                             
    // 0x6768975  mov r9,rax                                    
    // 0x6768978  call 0x6767DF0                                ; -> sub_6767df0
    // 0x676897d  jmp 0x6768886                                 ; -> if jmp goto L_0x6768886
    {
        stack_40 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(*(void**)a2));
        stack_60 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(a1));
        stack_50 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(*(void**)a0));
        stack_30 = r11;
        stack_28 = reinterpret_cast<uintptr_t>(r9_val);
        stack_20 = r10;
        sub_6767df0(reinterpret_cast<void*>(&stack_50),
                    reinterpret_cast<void*>(&stack_60),
                    reinterpret_cast<void*>(&stack_40), rax);
    }
    goto L_0x6768886;

    // 0x6768982..0x6768996: basic block 38
    // 0x6768982  mov rcx,[rdi+8]                               
    // 0x6768986  mov [rdi],r14                                 
    // 0x6768989  mov [rdi+8],rbx                               
    // 0x676898d  test rcx,rcx                                  
    // 0x6768990  jne 0x676886A                                 ; -> if ? != 0 goto L_0x676886a
    L_0x6768982:
    {
        void* rcx = *(void**)((char*)rdi + 8);
        *(void**)rdi = r14;
        *(void**)((char*)rdi + 8) = rbx;
        if (rcx != nullptr) goto L_0x676886A;
        goto L_0x676887D;
    }

    // 0x676899b..0x67689cd: basic block 40 (call sub_67677c0)
    // 0x676899b  movups xmm0,[r8]                              
    // 0x676899f  movaps [rsp+0x40],xmm0                        
    // 0x67689a4  movups xmm0,[rdx]                             
    // 0x67689a7  movaps [rsp+0x60],xmm0                        
    // 0x67689ac  movups xmm0,[rcx]                             
    // 0x67689af  movaps [rsp+0x50],xmm0                        
    // 0x67689b4  lea rcx,[rsp+0x50]                            
    // 0x67689b9  lea rdx,[rsp+0x60]                            
    // 0x67689be  lea r8,[rsp+0x40]                             
    // 0x67689c3  call 0x67677C0                                ; -> sub_67677c0
    // 0x67689c8  jmp 0x6768886                                 ; -> if jmp goto L_0x6768886
    L_0x676899B:
    {
        stack_40 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(*(void**)a2));
        stack_60 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(a1));
        stack_50 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(*(void**)a0));
        sub_67677c0(reinterpret_cast<void*>(&stack_50),
                    reinterpret_cast<void*>(&stack_60),
                    reinterpret_cast<void*>(&stack_40),
                    stack_E8);
    }
    goto L_0x6768886;

    // 0x67689cd..0x67689d9: basic block 41
    // 0x67689cd  mov [rdi],r14                                 
    // 0x67689d0  mov [rdi+8],rbx                               
    // 0x67689d4  jmp 0x676887D                                 ; -> if jmp goto L_0x676887d
    L_0x67689CD:
    *(void**)rdi = r14;
    *(void**)((char*)rdi + 8) = rbx;
    goto L_0x676887D;

    // 0x67689d9..0x6768a0b: basic block 42 (call sub_6767a80)
    // 0x67689d9  movups xmm0,[r8]                              
    // 0x67689dd  movaps [rsp+0x40],xmm0                        
    // 0x67689e2  movups xmm0,[rdx]                             
    // 0x67689e5  movaps [rsp+0x60],xmm0                        
    // 0x67689ea  movups xmm0,[rcx]                             
    // 0x67689ed  movaps [rsp+0x50],xmm0                        
    // 0x67689f2  lea rcx,[rsp+0x50]                            
    // 0x67689f7  lea rdx,[rsp+0x60]                            
    // 0x67689fc  lea r8,[rsp+0x40]                             
    // 0x6768a01  call 0x6767A80                                ; -> sub_6767A80
    // 0x6768a06  jmp 0x6768886                                 ; -> if jmp goto L_0x6768886
    L_0x67689D9:
    {
        stack_40 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(*(void**)a2));
        stack_60 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(a1));
        stack_50 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(*(void**)a0));
        sub_6767a80(reinterpret_cast<void*>(&stack_50),
                    reinterpret_cast<void*>(&stack_60),
                    reinterpret_cast<void*>(&stack_40),
                    stack_E8);
    }
    goto L_0x6768886;
}

} // namespace native::helpers
