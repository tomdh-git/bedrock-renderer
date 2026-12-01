// LIFT 0x446cb0 size 0x1bd 1.26.62.01 sub_446cb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_446cb0.h"


namespace native::helpers {

LIFT_FN(sub_446cb0, "sub_446cb0", 0x446cb0, sub_446cb0, nullptr);

static_assert(offsetof(sub_446cb0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_446cb0_rcx, f8) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_446cb0_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_446cb0_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_446cb0_rax, f0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_446cb0_rax, f8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_446cb0_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_446cb0_rdi, f0) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_446cb0_rdi, f8) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_446cb0_rdi, f10) == 0x10, "rdi+0x10");
static_assert(offsetof(sub_446cb0_rdi, f18) == 0x18, "rdi+0x18");
static_assert(offsetof(sub_446cb0_rdi, f20) == 0x20, "rdi+0x20");
static_assert(offsetof(sub_446cb0_rdi, f28) == 0x28, "rdi+0x28");
static_assert(offsetof(sub_446cb0_rdi, f30) == 0x30, "rdi+0x30");
static_assert(offsetof(sub_446cb0_rdi, f38) == 0x38, "rdi+0x38");
static_assert(offsetof(sub_446cb0_rdi, f40) == 0x40, "rdi+0x40");
static_assert(offsetof(sub_446cb0_rdi, f48) == 0x48, "rdi+0x48");
static_assert(offsetof(sub_446cb0_rdi, f50) == 0x50, "rdi+0x50");
static_assert(offsetof(sub_446cb0_rdi, f58) == 0x58, "rdi+0x58");
static_assert(offsetof(sub_446cb0_rsp, f28) == 0x28, "rsp+0x28");
static_assert(offsetof(sub_446cb0_rsp, f30) == 0x30, "rsp+0x30");
static_assert(offsetof(sub_446cb0_rsp, f38) == 0x38, "rsp+0x38");
static_assert(offsetof(sub_446cb0_rsp, f40) == 0x40, "rsp+0x40");

// Verbatim call instructions from the disassembly of [0x446cb0, 0x446e6d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x446ce7  call qword ptr [0xF99FFA0]
0x446d42  call qword ptr [0xF99FFA0]
0x446da0  call qword ptr [0xF99FFA0]
0x446e11  call 0xEEC5870
0x446e40  call 0x9BC830
0x446e52  call 0x9BC830
0x446e62  call 0x9BC830
#endif

// Ranges: every instruction of [0x446cb0, 0x446e6d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_446cb0(void* self) {
    // Cross-block live registers (hold values across basic blocks).
    void* rax = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* rbx = nullptr;
    // Stack frame (via rsp/rbp). rbp = rsp + 0x40; [rbp-N] = frame at (0x40 - N).
    sub_446cb0_rsp frame{};
    frame.f40 = reinterpret_cast<void*>(&frame);   // lea rbp,[rsp+0x40]

    // 0x446cb0..0x446cf6: basic block 0
    // 0x446cb0  push rbp
    // 0x446cb1  push r14
    // 0x446cb3  push rsi
    // 0x446cb4  push rdi
    // 0x446cb5  push rbx
    // 0x446cb6  sub rsp,0x40
    // 0x446cba  lea rbp,[rsp+0x40]
    // 0x446cbf  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x446cc7  mov r14,rcx
    // 0x446cca  lea rsi,[0xEFCC480]                           ; [data_efcc480]
    // 0x446cd1  mov [rcx],rsi                                 ; W a0+0x0
    // 0x446cd4  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x446cdb  mov rax,[rcx]                                 
    // 0x446cde  mov rax,[rax+8]                               
    // 0x446ce2  mov edx,0x18                                  
    // 0x446ce7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x446ced  test rax,rax                                  
    // 0x446cf0  je 0x446E38                                   ; -> loc_446e38
    // -> if ret@446ce7 == 0 goto L_0x446e38
    // -> if ret@446ce7 != 0 goto L_0x446cf6
    L_0x446cb0:; {
        auto* s = static_cast<sub_446cb0_rcx*>(self);
        s->f0 = reinterpret_cast<void*>(&native::gameData<uintptr_t>(0xEFCC480));
        rsi = s->f0;
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(obj);
        auto* fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(vtable[1]);
        rax = fn(obj, 0x18);
        frame.f38 = 0xFFFFFFFFFFFFFFFEULL;
        if (rax == nullptr) goto L_0x446e38;
        goto L_0x446cf6;
    }

    // 0x446cf6..0x446d55: basic block 1
    // 0x446cf6  mov rdi,0x100000001                           
    // 0x446d00  mov [rax+8],rdi                               
    // 0x446d04  lea rbx,[0xEFCC490]                           ; [data_efcc490]
    // 0x446d0b  mov [rax],rbx                                 
    // 0x446d0e  mov rcx,rax                                   
    // 0x446d11  add rcx,0x10                                  
    // 0x446d15  mov byte ptr [rax+0x10],1                     
    // 0x446d19  mov [r14+8],rcx                               ; W a0+0x8
    // 0x446d1d  mov [r14+0x10],rax                            ; W a0+0x10
    // 0x446d21  lea rax,[0xF07D760]                           ; [data_f07d760]
    // 0x446d28  mov [rbp-0x18],r14                            
    // 0x446d2c  mov [r14],rax                                 ; W a0+0x0
    // 0x446d2f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x446d36  mov rax,[rcx]                                 
    // 0x446d39  mov rax,[rax+8]                               
    // 0x446d3d  mov edx,0x80                                  
    // 0x446d42  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x446d48  nop                                           
    // 0x446d49  mov r14,rax                                   
    // 0x446d4c  test rax,rax                                  
    // 0x446d4f  je 0x446E4D                                   ; -> loc_446e4d
    // -> if ret@446d42 == 0 goto L_0x446e4d
    // -> if ret@446d42 != 0 goto L_0x446d55
    L_0x446cf6:; {
        auto* s = static_cast<sub_446cb0_rcx*>(self);
        sub_446cb0_rax* a = static_cast<sub_446cb0_rax*>(rax);
        rdi = reinterpret_cast<void*>(0x100000001ULL);
        a->f8 = rdi;
        rbx = reinterpret_cast<void*>(&native::gameData<uintptr_t>(0xEFCC490));
        a->f0 = rbx;
        void* block0x10 = reinterpret_cast<uint8_t*>(rax) + 0x10;
        a->f10 = 1;
        s->f8 = block0x10;
        s->f10 = rax;
        s->f0 = reinterpret_cast<void*>(&native::gameData<uintptr_t>(0xF07D760));
        frame.f28 = s;
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(obj);
        auto* fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(vtable[1]);
        rax = fn(obj, 0x80);
        if (rax == nullptr) goto L_0x446e4d;
        goto L_0x446d55;
    }

    // 0x446d55..0x446db3: basic block 2
    // 0x446d55  xorps xmm0,xmm0                               
    // 0x446d58  movaps [r14+0x70],xmm0                        
    // 0x446d5d  movaps [r14+0x60],xmm0                        
    // 0x446d62  movaps [r14+0x50],xmm0                        
    // 0x446d67  movaps [r14+0x40],xmm0                        
    // 0x446d6c  movaps [r14+0x30],xmm0                        
    // 0x446d71  movaps [r14+0x20],xmm0                        
    // 0x446d76  movaps [r14+0x10],xmm0                        
    // 0x446d7b  lea rax,[0xEFFDE50]                           ; [data_effde50]
    // 0x446d82  mov [r14],rax                                 
    // 0x446d85  mov [rbp-0x10],r14                            
    // 0x446d89  mov [r14+8],rsi                               
    // 0x446d8d  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x446d94  mov rax,[rcx]                                 
    // 0x446d97  mov rax,[rax+8]                               
    // 0x446d9b  mov edx,0x18                                  
    // 0x446da0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x446da6  nop                                           
    // 0x446da7  mov rsi,rax                                   
    // 0x446daa  test rax,rax                                  
    // 0x446dad  je 0x446E5D                                   ; -> loc_446e5d
    // -> if ret@446da0 == 0 goto L_0x446e5d
    // -> if ret@446da0 != 0 goto L_0x446db3
    L_0x446d55:; {
        auto* s = static_cast<sub_446cb0_rcx*>(self);
        sub_446cb0_rax* a = static_cast<sub_446cb0_rax*>(rax);
        uint64_t zero = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x70) = zero;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x60) = zero;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x50) = zero;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x40) = zero;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x30) = zero;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x20) = zero;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x10) = zero;
        a->f0 = reinterpret_cast<void*>(&native::gameData<uintptr_t>(0xEFFDE50));
        frame.f30 = s;
        a->f8 = rsi;
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(obj);
        auto* fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(vtable[1]);
        rsi = fn(obj, 0x18);
        if (rsi == nullptr) goto L_0x446e5d;
        goto L_0x446db3;
    }

    // 0x446db3..0x446e38: basic block 3
    // 0x446db3  mov [rsi+8],rdi                               
    // 0x446db7  mov [rsi],rbx                                 
    // 0x446dba  mov rax,rsi                                   
    // 0x446dbd  add rax,0x10                                  
    // 0x446dc1  mov byte ptr [rsi+0x10],1                     
    // 0x446dc5  mov rdi,[rbp-0x10]                            
    // 0x446dc9  mov [rdi+0x10],rax                            
    // 0x446dcd  mov [rdi+0x18],rsi                            
    // 0x446dd1  lea rax,[0xF07DDC0]                           ; [data_f07ddc0]
    // 0x446dd8  mov [rdi],rax                                 
    // 0x446ddb  lea rax,[0xF07DDD8]                           ; [data_f07ddd8]
    // 0x446de2  mov [rdi+8],rax                               
    // 0x446de6  lea rcx,[rdi+0x20]                            
    // 0x446dea  mov dword ptr [rdi+0x20],0                    
    // 0x446df1  xorps xmm0,xmm0                               
    // 0x446df4  movups [rdi+0x28],xmm0                        
    // 0x446df8  movups [rdi+0x38],xmm0                        
    // 0x446dfc  movups [rdi+0x48],xmm0                        
    // 0x446e00  movups [rdi+0x58],xmm0                        
    // 0x446e04  mov qword ptr [rdi+0x68],0                    
    // 0x446e0c  mov edx,2                                     
    // 0x446e11  call 0xEEC5870                                ; -> sub_eec5870
    // 0x446e16  mov rax,rdi                                   
    // 0x446e19  add rax,0x70                                  
    // 0x446e1d  mov [rdi+0x70],rax                            
    // 0x446e21  mov [rdi+0x78],rax                            
    // 0x446e25  mov rax,[rbp-0x18]                            
    // 0x446e29  mov [rax+0x18],rdi                            
    // 0x446e2d  add rsp,0x40                                  
    // 0x446e31  pop rbx                                       
    // 0x446e32  pop rdi                                       
    // 0x446e33  pop rsi                                       
    // 0x446e34  pop r14                                       
    // 0x446e36  pop rbp                                       
    // 0x446e37  ret                                           
    // -> (fall-through / ret / end)
    L_0x446db3:; {
        sub_446cb0_rax* s = static_cast<sub_446cb0_rax*>(rsi);
        s->f8 = rdi;
        s->f0 = rbx;
        void* block0x10 = reinterpret_cast<uint8_t*>(rsi) + 0x10;
        s->f10 = 1;
        rdi = frame.f30;
        sub_446cb0_rdi* d = static_cast<sub_446cb0_rdi*>(rdi);
        d->f10 = block0x10;
        d->f18 = rsi;
        d->f0 = reinterpret_cast<void*>(&native::gameData<uintptr_t>(0xF07DDC0));
        d->f8 = reinterpret_cast<void*>(&native::gameData<uintptr_t>(0xF07DDD8));
        d->f20 = 0;
        d->f28 = 0;
        d->f30 = 0;
        d->f38 = 0;
        d->f40 = 0;
        d->f48 = 0;
        auto* fn = reinterpret_cast<void (*)(void*, uint32_t)>(native::imageBase() + 0xEEC5870);
        fn(&d->f20, 2);
        rax = reinterpret_cast<uint8_t*>(d) + 0x70;
        d->f50 = reinterpret_cast<uint64_t>(rax);
        d->f58 = reinterpret_cast<uint64_t>(rax);
        sub_446cb0_rcx* selfObj = static_cast<sub_446cb0_rcx*>(frame.f28);
        selfObj->f18 = d;
        return reinterpret_cast<uintptr_t>(rax);
    }

    // 0x446e38..0x446e4d: basic block 4
    // 0x446e38  mov ecx,0x18                                  
    // 0x446e3d  mov rdi,rax                                   
    // 0x446e40  call 0x9BC830                                 ; -> sub_9bc830
    // 0x446e45  mov rax,rdi                                   
    // 0x446e48  jmp 0x446CF6                                  ; -> loc_446cf6
    // -> if jmp goto L_0x446cf6
    L_0x446e38:; {
        rdi = rax;
        auto* fn = reinterpret_cast<void* (*)(uintptr_t, void*)>(native::imageBase() + 0x9BC830);
        fn(0x18, rdi);
        rax = rdi;
        goto L_0x446cf6;
    }

    // 0x446e4d..0x446e5d: basic block 5
    // 0x446e4d  mov ecx,0x80                                  
    // 0x446e52  call 0x9BC830                                 ; -> sub_9bc830
    // 0x446e57  nop                                           
    // 0x446e58  jmp 0x446D55                                  ; -> loc_446d55
    // -> if jmp goto L_0x446d55
    L_0x446e4d:; {
        auto* fn = reinterpret_cast<void* (*)(uintptr_t, void*)>(native::imageBase() + 0x9BC830);
        fn(0x80, nullptr);
        goto L_0x446d55;
    }

    // 0x446e5d..0x446e6d: basic block 6
    // 0x446e5d  mov ecx,0x18                                  
    // 0x446e62  call 0x9BC830                                 ; -> sub_9bc830
    // 0x446e67  nop                                           
    // 0x446e68  jmp 0x446DB3                                  ; -> loc_446db3
    // -> if jmp goto L_0x446db3
    L_0x446e5d:; {
        auto* fn = reinterpret_cast<void* (*)(uintptr_t, void*)>(native::imageBase() + 0x9BC830);
        fn(0x18, nullptr);
        goto L_0x446db3;
    }
}

} // namespace native::helpers
