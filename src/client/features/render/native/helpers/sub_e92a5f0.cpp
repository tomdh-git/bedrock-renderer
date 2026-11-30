// LIFT 0xe92a5f0 size 0x1dd 1.26.62.01 sub_e92a5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e92a5f0.h"


namespace native {

// Forward declarations for lift-set callees with unknown signatures, matched to register usage.
// Signatures are [open]: exact argument/return types are not derivable from static analysis.
int sub_eec59f0(void* mtx);
void sub_eec5a10(void* mtx);
void sub_eec5b70(void* rcx);
uint32_t sub_eec58f0(void);
int sub_eec5b80(void* rcx, int edx);
void sub_e935700(void* rcx, std::uint64_t rdx);
void sub_e92a280(void* rcx);
void sub_e9299b0(void* rcx);
void sub_eec5a00(int ecx);

} // namespace native

namespace native::helpers {

LIFT_FN(sub_e92a5f0, "sub_e92a5f0", 0xe92a5f0, sub_e92a5f0, nullptr);

// Verbatim call instructions from the disassembly of [0xe92a5f0, 0xe92a7cd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe92a620  call 0xEEC59F0
0xe92a649  call 0xEEC5A10
0xe92a655  call 0xEEC5B70
0xe92a66c  call 0xEEC58F0
0xe92a686  call 0xEEC5B80
0xe92a6bc  call 0xE935700
0xe92a6da  call 0xEEC59F0
0xe92a72d  call 0xE92A280
0xe92a746  call 0xE9299B0
0xe92a753  call 0xE935700
0xe92a774  call 0xEEC5A10
0xe92a788  call 0xEEC5A00
0xe92a799  call 0xEEC5A00
0xe92a7ad  call 0xEEC5A00
0xe92a7b7  call 0xEEC5A00
0xe92a7c1  call 0xEEC5A00
0xe92a7c6  call qword ptr [0xF9A8CF0]
#endif

// Ranges: every instruction of [0xe92a5f0, 0xe92a7cd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions mirroring sub_e92a5f0.h (liftcheck requires a static_assert in source or dossier).
static_assert(offsetof(sub_e92a5f0_rcx, f120) == 0x120, "sub_e92a5f0 rcx+0x120 layout");
static_assert(offsetof(sub_e92a5f0_rcx, f178) == 0x178, "sub_e92a5f0 rcx+0x178 layout");
static_assert(offsetof(sub_e92a5f0_rcx, f180) == 0x180, "sub_e92a5f0 rcx+0x180 layout");
static_assert(offsetof(sub_e92a5f0_rcx, f7c) == 0x7c, "sub_e92a5f0 rcx+0x7c layout");
static_assert(offsetof(sub_e92a5f0_rcx, fcc) == 0xcc, "sub_e92a5f0 rcx+0xcc layout");
static_assert(offsetof(sub_e92a5f0_rcx, f118) == 0x118, "sub_e92a5f0 rcx+0x118 layout");

uintptr_t sub_e92a5f0(void* self) {
    // All locals declared here so `goto` between labeled blocks never skips an initialization.
    sub_e92a5f0_rcx* a0 = reinterpret_cast<sub_e92a5f0_rcx*>(self);
    void* rdi = nullptr;
    uint8_t* rax = nullptr;
    uint8_t* rcx = nullptr;
    uint64_t rbx = 0;
    uint32_t ebx = 0;
    void* rcx2 = nullptr;
    uint8_t xmm0_buf[16] = {};
    void* stack_slot = xmm0_buf;   // models [rbp-0x20] == rsp+0x20
    void* stack_save = nullptr;
    void* item = nullptr;
    int64_t rdx = 0;

    // 0xe92a5f0..0xe92a616: basic block 0
    // 0xe92a5f0  push rbp
    // 0xe92a5f1  push rsi
    // 0xe92a5f2  push rdi
    // 0xe92a5f3  push rbx
    // 0xe92a5f4  sub rsp,0x48
    // 0xe92a5f8  lea rbp,[rsp+0x40]
    // 0xe92a5fd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe92a605  mov rsi,rcx
    // 0xe92a608  cmp qword ptr [rcx+0x120],0                   ; R a0+0x120
    // 0xe92a610  je 0xE92A6D3                                  ; -> loc_e92a6d3
    // -> if *(a0+0x120) == 0x0 goto L_0xe92a6d3
    // -> if *(a0+0x120) != 0x0 goto L_0xe92a616
    if (a0->f120 == nullptr) {
        goto L_0xe92a6d3;
    }

    // 0xe92a616..0xe92a62d: basic block 1
    // 0xe92a616  lea rdi,[rsi+0x80]                            ; R a0+0x80
    // 0xe92a61d  mov rcx,rdi                                   
    // 0xe92a620  call 0xEEC59F0                                ; -> sub_eec59f0
    // 0xe92a625  test eax,eax                                  
    // 0xe92a627  jne 0xE92A783                                 ; -> loc_e92a783
    // -> if u32(ret@e92a620) != 0 goto L_0xe92a783
    // -> if u32(ret@e92a620) == 0 goto L_0xe92a62d
    rdi = reinterpret_cast<uint8_t*>(self) + 0x80;
    if (native::sub_eec59f0(rdi) != 0) {
        goto L_0xe92a783;
    }

    // 0xe92a62d..0xe92a63d: basic block 2
    // 0xe92a62d  cmp dword ptr [rsi+0xCC],0x7FFFFFFF           ; R a0+0xCC
    // 0xe92a637  je 0xE92A79E                                  ; -> loc_e92a79e
    // -> if *u32(a0+0xCC) == 0x7FFFFFFF goto L_0xe92a79e
    // -> if *u32(a0+0xCC) != 0x7FFFFFFF goto L_0xe92a63d
    if (a0->fcc == 0x7FFFFFFF) {
        goto L_0xe92a79e;
    }

    // 0xe92a63d..0xe92a66c: basic block 3
    // 0xe92a63d  mov word ptr [rsi+0x118],0x100                ; W a0+0x118
    // 0xe92a646  mov rcx,rdi                                   
    // 0xe92a649  call 0xEEC5A10                                ; -> sub_eec5a10
    // 0xe92a64e  lea rcx,[rsi+0xD0]                            ; R a0+0xD0
    // 0xe92a655  call 0xEEC5B70                                ; -> sub_eec5b70
    // 0xe92a65a  mov rdi,[rsi+0x120]                           ; R a0+0x120
    // 0xe92a661  mov ebx,[rdi+8]                               ; R *(a0+0x120)+0x8
    // 0xe92a664  test ebx,ebx                                  
    // 0xe92a666  je 0xE92A7B2                                  ; -> loc_e92a7b2
    // -> if *u32(*(a0+0x120)+0x8) == 0 goto L_0xe92a7b2
    // -> if *u32(*(a0+0x120)+0x8) != 0 goto L_0xe92a66c
    a0->f118 = 0x100;
    native::sub_eec5a10(rdi);
    native::sub_eec5b70(reinterpret_cast<uint8_t*>(self) + 0xD0);
    rdi = a0->f120;
    ebx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8);
    if (ebx == 0) {
        goto L_0xe92a7b2;
    }

    // 0xe92a66c..0xe92a679: basic block 4
    // 0xe92a66c  call 0xEEC58F0                                ; -> sub_eec58f0
    // 0xe92a671  cmp ebx,eax                                  
    // 0xe92a673  je 0xE92A783                                  ; -> loc_e92a783
    // -> if *u32(*(a0+0x120)+0x8) == u32(ret@e92a66c) goto L_0xe92a783
    // -> if *u32(*(a0+0x120)+0x8) != u32(ret@e92a66c) goto L_0xe92a679
    if (ebx == native::sub_eec58f0()) {
        goto L_0xe92a783;
    }

    // 0xe92a679..0xe92a693: basic block 5
    // 0xe92a679  movups xmm0,[rdi]                             ; R *(a0+0x120)+0x0
    // 0xe92a67c  movaps [rbp-0x20],xmm0                        
    // 0xe92a680  lea rcx,[rbp-0x20]                            
    // 0xe92a684  xor edx,edx                                   
    // 0xe92a686  call 0xEEC5B80                                ; -> sub_eec5b80
    // 0xe92a68b  test eax,eax                                  
    // 0xe92a68d  jne 0xE92A7BC                                 ; -> loc_e92a7bc
    // -> if u32(ret@e92a686) != 0 goto L_0xe92a7bc
    // -> if u32(ret@e92a686) == 0 goto L_0xe92a693
    std::memcpy(xmm0_buf, rdi, 16);
    if (native::sub_eec5b80(stack_slot, 0) != 0) {
        goto L_0xe92a7bc;
    }

    // 0xe92a693..0xe92a6ad: basic block 6
    // 0xe92a693  mov qword ptr [rdi],0                         ; W *(a0+0x120)+0x0
    // 0xe92a69a  mov dword ptr [rdi+8],0                       ; W *(a0+0x120)+0x8
    // 0xe92a6a1  mov rcx,[rsi+0x120]                           ; R a0+0x120
    // 0xe92a6a8  test rcx,rcx                                  
    // 0xe92a6ab  je short 0xE92A6C1                            ; -> loc_e92a6c1
    // -> if *(a0+0x120) == 0 goto L_0xe92a6c1
    // -> if *(a0+0x120) != 0 goto L_0xe92a6ad
    *reinterpret_cast<uint64_t*>(rdi) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdi) + 8) = 0;
    rcx2 = a0->f120;
    if (rcx2 == nullptr) {
        goto L_0xe92a6c1;
    }

    // 0xe92a6ad..0xe92a6b7: basic block 7
    // 0xe92a6ad  cmp dword ptr [rcx+8],0                       ; R *(a0+0x120)+0x8
    // 0xe92a6b1  jne 0xE92A7C6                                 ; -> loc_e92a7c6
    // -> if *u32(*(a0+0x120)+0x8) != 0x0 goto L_0xe92a7c6
    // -> if *u32(*(a0+0x120)+0x8) == 0x0 goto L_0xe92a6b7
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx2) + 8) != 0) {
        goto L_0xe92a7c6;
    }

    // 0xe92a6b7..0xe92a6c1: basic block 8
    // 0xe92a6b7  mov edx,0x10                                  
    // 0xe92a6bc  call 0xE935700                                ; -> sub_e935700
    // -> if fallthrough goto L_0xe92a6c1
    native::sub_e935700(rcx2, 0x10);

    // 0xe92a6c1..0xe92a6d3: basic block 9
    // 0xe92a6c1  mov qword ptr [rsi+0x120],0                   ; W a0+0x120
    // 0xe92a6cc  mov byte ptr [rsi+0x119],0                    ; W a0+0x119
    // -> if fallthrough goto L_0xe92a6d3
L_0xe92a6c1:
    a0->f120 = nullptr;
    reinterpret_cast<uint8_t*>(&a0->f118)[1] = 0;   // a0+0x119 (overlaps f118's low byte)

    // 0xe92a6d3..0xe92a6e7: basic block 10
    // 0xe92a6d3  lea rdi,[rsi+0x30]                            ; R a0+0x30
    // 0xe92a6d7  mov rcx,rdi                                   
    // 0xe92a6da  call 0xEEC59F0                                ; -> sub_eec59f0
    // 0xe92a6df  test eax,eax                                  
    // 0xe92a6e1  jne 0xE92A783                                 ; -> loc_e92a783
    // -> if u32(ret@e92a6da) != 0 goto L_0xe92a783
    // -> if u32(ret@e92a6da) == 0 goto L_0xe92a6e7
L_0xe92a6d3:
    rdi = reinterpret_cast<uint8_t*>(self) + 0x30;
    if (native::sub_eec59f0(rdi) != 0) {
        goto L_0xe92a783;
    }

    // 0xe92a6e7..0xe92a6f4: basic block 11
    // 0xe92a6e7  cmp dword ptr [rsi+0x7C],0x7FFFFFFF           ; R a0+0x7C
    // 0xe92a6ee  je 0xE92A78D                                  ; -> loc_e92a78d
    // -> if *u32(a0+0x7C) == 0x7FFFFFFF goto L_0xe92a78d
    // -> if *u32(a0+0x7C) != 0x7FFFFFFF goto L_0xe92a6f4
    if (a0->f7c == 0x7FFFFFFF) {
        goto L_0xe92a78d;
    }

    // 0xe92a6f4..0xe92a704: basic block 12
    // 0xe92a6f4  mov rax,[rsi+0x178]                           ; R a0+0x178
    // 0xe92a6fb  cmp [rsi+0x180],rax                           ; R a0+0x180
    // 0xe92a702  je short 0xE92A771                            ; -> loc_e92a771
    // -> if *(a0+0x180) == *(a0+0x178) goto L_0xe92a771
    // -> if *(a0+0x180) != *(a0+0x178) goto L_0xe92a704
    rax = reinterpret_cast<uint8_t*>(a0->f178);
    if (a0->f180 == rax) {
        goto L_0xe92a771;
    }

    // 0xe92a704..0xe92a70c: basic block 13
    // 0xe92a704  mov [rbp-8],rdi                               
    // 0xe92a708  xor ebx,ebx                                   
    // 0xe92a70a  jmp short 0xE92A729                           ; -> loc_e92a729
    // -> if jmp goto L_0xe92a729
    stack_save = rdi;   // rbp-8 slot
    rbx = 0;
    goto L_0xe92a729;

L_0xe92a729:
    // 0xe92a729..0xe92a743: basic block 16
    // 0xe92a729  mov rcx,[rax+rbx*8]                           ; R *(a0+0x178)+0x0+idx
    // 0xe92a72d  call 0xE92A280                                ; -> sub_e92a280
    // 0xe92a732  nop                                           
    // 0xe92a733  mov rax,[rsi+0x178]                           ; R a0+0x178
    // 0xe92a73a  mov rdi,[rax+rbx*8]                           ; R *(a0+0x178)+0x0+idx
    // 0xe92a73e  test rdi,rdi                                  
    // 0xe92a741  je short 0xE92A710                            ; -> loc_e92a710
    // -> if ? == 0 goto L_0xe92a710
    // -> if ? != 0 goto L_0xe92a743
    item = *reinterpret_cast<void**>(rax + rbx * 8);
    native::sub_e92a280(item);
    rax = reinterpret_cast<uint8_t*>(a0->f178);
    rdi = *reinterpret_cast<void**>(rax + rbx * 8);
    if (rdi == nullptr) {
        goto L_0xe92a710;
    }

    // 0xe92a743..0xe92a761: basic block 17
    // 0xe92a743  mov rcx,rdi                                   
    // 0xe92a746  call 0xE9299B0                                ; -> sub_e9299b0
    // 0xe92a74b  mov edx,0x100                                 
    // 0xe92a750  mov rcx,rdi                                   
    // 0xe92a753  call 0xE935700                                ; -> sub_e935700
    // 0xe92a758  mov rax,[rsi+0x178]                           ; R a0+0x178
    // 0xe92a75f  jmp short 0xE92A710                           ; -> loc_e92a710
    // -> if jmp goto L_0xe92a710
    native::sub_e9299b0(rdi);
    native::sub_e935700(rdi, 0x100);
    rax = reinterpret_cast<uint8_t*>(a0->f178);
    goto L_0xe92a710;

L_0xe92a710:
    // 0xe92a710..0xe92a729: basic block 15
    // 0xe92a710  inc rbx                                       
    // 0xe92a713  mov rcx,[rsi+0x180]                           ; R a0+0x180
    // 0xe92a71a  mov rdx,rcx                                   
    // 0xe92a71d  sub rdx,rax                                   
    // 0xe92a720  sar rdx,3                                     
    // 0xe92a724  cmp rbx,rdx                                   
    // 0xe92a727  jae short 0xE92A761                           ; -> loc_e92a761
    // -> if ? >=u ((*(a0+0x180) - *(a0+0x178)) >>s 0x3) goto L_0xe92a761
    // -> if ? <u ((*(a0+0x180) - *(a0+0x178)) >>s 0x3) goto L_0xe92a729
    rbx += 1;
    rcx = reinterpret_cast<uint8_t*>(a0->f180);
    rdx = static_cast<int64_t>(rcx - rax) >> 3;
    if (static_cast<uint64_t>(rbx) >= static_cast<uint64_t>(rdx)) {
        goto L_0xe92a761;
    }
    goto L_0xe92a729;

L_0xe92a761:
    // 0xe92a761..0xe92a76a: basic block 18
    // 0xe92a761  cmp rax,rcx                                   
    // 0xe92a764  lea rdi,[rsi+0x30]                            
    // 0xe92a768  je short 0xE92A771                            ; -> loc_e92a771
    // -> if *(a0+0x178) == *(a0+0x180) goto L_0xe92a771
    // -> if *(a0+0x178) != *(a0+0x180) goto L_0xe92a76a
    rdi = reinterpret_cast<uint8_t*>(self) + 0x30;
    if (rax == rcx) {
        goto L_0xe92a771;
    }

    // 0xe92a76a..0xe92a771: basic block 19
    // 0xe92a76a  mov [rsi+0x180],rax                           
    // -> if fallthrough goto L_0xe92a771
L_0xe92a76a:
    a0->f180 = rax;

L_0xe92a771:
    // 0xe92a771..0xe92a783: basic block 20
    // 0xe92a771  mov rcx,rdi                                   
    // 0xe92a774  call 0xEEC5A10                                ; -> sub_eec5a10
    // 0xe92a779  nop                                           
    // 0xe92a77a  add rsp,0x48                                  
    // 0xe92a77e  pop rbx                                       
    // 0xe92a77f  pop rdi                                       
    // 0xe92a780  pop rsi                                       
    // 0xe92a781  pop rbp                                       
    // 0xe92a782  ret                                           
    // -> (fall-through / ret / end)
    native::sub_eec5a10(rdi);
    return 0;

L_0xe92a783:
    // 0xe92a783..0xe92a78d: basic block 21
    // 0xe92a783  mov ecx,5                                     
    // 0xe92a788  call 0xEEC5A00                                ; -> sub_eec5a00
    // -> if fallthrough goto L_0xe92a78d
    native::sub_eec5a00(5);
    goto L_0xe92a78d;

L_0xe92a78d:
    // 0xe92a78d..0xe92a79e: basic block 22
    // 0xe92a78d  mov dword ptr [rsi+0x7C],0x7FFFFFFE           
    // 0xe92a794  mov ecx,6                                     
    // 0xe92a799  call 0xEEC5A00                                ; -> sub_eec5a00
    // -> if fallthrough goto L_0xe92a79e
    a0->f7c = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    goto L_0xe92a79e;

L_0xe92a79e:
    // 0xe92a79e..0xe92a7b2: basic block 23
    // 0xe92a79e  mov dword ptr [rsi+0xCC],0x7FFFFFFE           
    // 0xe92a7a8  mov ecx,6                                     
    // 0xe92a7ad  call 0xEEC5A00                                ; -> sub_eec5a00
    // -> if fallthrough goto L_0xe92a7b2
    a0->fcc = 0x7FFFFFFE;
    native::sub_eec5a00(6);
    goto L_0xe92a7b2;

L_0xe92a7b2:
    // 0xe92a7b2..0xe92a7bc: basic block 24
    // 0xe92a7b2  mov ecx,1                                     
    // 0xe92a7b7  call 0xEEC5A00                                ; -> sub_eec5a00
    // -> if fallthrough goto L_0xe92a7bc
    native::sub_eec5a00(1);
    goto L_0xe92a7bc;

L_0xe92a7bc:
    // 0xe92a7bc..0xe92a7c6: basic block 25
    // 0xe92a7bc  mov ecx,2                                     
    // 0xe92a7c1  call 0xEEC5A00                                ; -> sub_eec5a00
    // -> if fallthrough goto L_0xe92a7c6
    native::sub_eec5a00(2);
    goto L_0xe92a7c6;

L_0xe92a7c6:
    // 0xe92a7c6..0xe92a7cd: basic block 26
    // 0xe92a7c6  call qword ptr [0xF9A8CF0]                    ; [data_f9a8cf0]
    // 0xe92a7cc  int3                                          
    // -> (fall-through / ret / end)
    // call qword ptr [0xF9A8CF0]: imported data-slot function pointer call.
    // The slot RVA 0xF9A8CF0 is not named in any table; call through reinterpret_cast of the value read from the slot.
    {
        using Fn = uintptr_t(__fastcall*)(void);
        Fn f = reinterpret_cast<Fn>(native::gameData<uintptr_t>(0xF9A8CF0));
        f();
    }
    __debugbreak();  // matches `int3` at 0xe92a7cc

    return 0;
}

} // namespace native::helpers
