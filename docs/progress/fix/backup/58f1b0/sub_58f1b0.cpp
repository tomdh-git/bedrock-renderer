// LIFT 0x58f1b0 size 0x141 1.26.62.01 sub_58f1b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_58f1b0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

static_assert(offsetof(sub_58f1b0_rcx, buffer) == 0x0, "sub_58f1b0 rcx buffer offset");
static_assert(offsetof(sub_58f1b0_rcx, size) == 0x10, "sub_58f1b0 rcx size offset");
static_assert(offsetof(sub_58f1b0_rcx, capacity) == 0x18, "sub_58f1b0 rcx capacity offset");
static_assert(offsetof(sub_58f1b0_rcx, f20) == 0x20, "sub_58f1b0 rcx f20 offset");
static_assert(offsetof(sub_58f1b0_rcx, flag) == 0x28, "sub_58f1b0 rcx flag offset");
static_assert(sizeof(sub_58f1b0_rcx) >= 0x29, "sub_58f1b0 rcx sizeof lower bound");
static_assert(offsetof(sub_58f1b0_rdx, buffer) == 0x0, "sub_58f1b0 rdx buffer offset");
static_assert(offsetof(sub_58f1b0_rdx, size) == 0x10, "sub_58f1b0 rdx size offset");
static_assert(offsetof(sub_58f1b0_rdx, capacity) == 0x18, "sub_58f1b0 rdx capacity offset");
static_assert(offsetof(sub_58f1b0_rdx, f20) == 0x20, "sub_58f1b0 rdx f20 offset");
static_assert(offsetof(sub_58f1b0_rdx, flag) == 0x28, "sub_58f1b0 rdx flag offset");
static_assert(sizeof(sub_58f1b0_rdx) >= 0x29, "sub_58f1b0 rdx sizeof lower bound");

// Boundary callees reached by this function (docs/data/native_boundary.tsv):
//   sub_eea6040 via data slot 0xF99FFA0: allocator virtual call, RCX = allocator
//               ([0x1233E1A8], VA 0x15233E1A8), RDX = size, target = vfptr[1]
//               left in RAX for the thunk's `jmp rax`
//   sub_9bc830  : RCX = object
//   sub_75720   : RCX = self
native::Boundary<void*, void*, std::uintptr_t> sub_eea6040("sub_eea6040");
native::Boundary<void*, void*> sub_9bc830("sub_9bc830");
native::Boundary<void*, void*> sub_75720("sub_75720");

LIFT_FN(sub_58f1b0, "sub_58f1b0", 0x58f1b0, sub_58f1b0, nullptr);

// Verbatim call instructions from the disassembly of [0x58f1b0, 0x58f2f1) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x58f255  call qword ptr [0xF99FFA0]
0x58f27d  call qword ptr [0xF99FFA0]
0x58f2a7  call 0xEEC6EC0
0x58f2d1  call 0x9BC830
0x58f2dc  call 0x9BC830
0x58f2ea  call 0x75720
#endif

uintptr_t sub_58f1b0(sub_58f1b0_rcx* self, sub_58f1b0_rdx* other) {
    std::uint64_t rsi = 0;
    void* rdi = nullptr;
    void* rbx = nullptr;
    std::uint64_t r12 = 0;
    std::uint64_t rdx = 0;
    sub_58f1b0_rcx* saved_self = nullptr;
    void* allocator = nullptr;
    void* allocateTarget = nullptr;

    // 0x58f1b0..0x58f1d9: basic block 0
    // 0x58f1b0  push rbp                                      
    // 0x58f1b1  push r15                                      
    // 0x58f1b3  push r14                                      
    // 0x58f1b5  push r12                                      
    // 0x58f1b7  push rsi                                      
    // 0x58f1b8  push rdi                                      
    // 0x58f1b9  push rbx                                      
    // 0x58f1ba  sub rsp,0x30                                  
    // 0x58f1be  lea rbp,[rsp+0x30]                            
    // 0x58f1c3  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE      
    // 0x58f1cb  mov byte ptr [rcx+0x28],0                      ; W self->flag = 0
    // 0x58f1cf  cmp byte ptr [rdx+0x28],1                      ; R other->flag
    // 0x58f1d3  jne 0x58F2BC                                   ; -> if other->flag != 1 goto L_0x58f2bc
    // -> if other->flag == 1 goto L_0x58f1d9
    L_0x58f1b0:;
    self->flag = 0u;
    if (other->flag != 1u) goto L_0x58f2bc;

    // 0x58f1d9..0x58f1f1: basic block 1
    // 0x58f1d9  xorps xmm0,xmm0                               
    // 0x58f1dc  movups [rcx+0x10],xmm0                         ; W self->size, self->capacity (16 bytes)
    // 0x58f1e0  movups [rcx],xmm0                              ; W self->buffer, self->size (16 bytes)
    // 0x58f1e3  mov rsi,[rdx+0x10]                             ; R other->size
    // 0x58f1e7  cmp qword ptr [rdx+0x18],0x10                  ; R other->capacity
    // 0x58f1ec  mov rdi,rdx                                    ; rdi = other
    // 0x58f1ef  jb short 0x58F1F4                              ; -> if other->capacity <u 0x10 goto L_0x58f1f4
    // -> if other->capacity >=u 0x10 goto L_0x58f1f1
    L_0x58f1d9:;
    self->size = 0u;
    self->capacity = 0u;
    self->buffer = nullptr;
    self->size = 0u;
    rsi = other->size;
    rdi = other;
    if (other->capacity < 0x10u) goto L_0x58f1f4;

    // 0x58f1f1..0x58f1f4: basic block 2
    // 0x58f1f1  mov rdi,[rdx]                                  ; R other->buffer
    // -> fallthrough goto L_0x58f1f4
    L_0x58f1f1:;
    rdi = other->buffer;

    // 0x58f1f4..0x58f1fd: basic block 3
    // 0x58f1f4  test rsi,rsi                                  
    // 0x58f1f7  js 0x58F2E6                                    ; -> if (i64)rsi < 0 goto L_0x58f2e6
    // -> if (i64)rsi >= 0 goto L_0x58f1fd
    L_0x58f1f4:;
    if ((std::int64_t)rsi < 0) goto L_0x58f2e6;

    // 0x58f1fd..0x58f203: basic block 4
    // 0x58f1fd  cmp rsi,0xF                                   
    // 0x58f201  ja short 0x58F21A                              ; -> if rsi >u 0xF goto L_0x58f21a
    // -> if rsi <=u 0xF goto L_0x58f203
    L_0x58f1fd:;
    if (rsi > 0xFu) goto L_0x58f21a;

    // 0x58f203..0x58f21a: basic block 5
    // 0x58f203  mov [rcx+0x10],rsi                             ; W self->size
    // 0x58f207  mov qword ptr [rcx+0x18],0xF                   ; W self->capacity
    // 0x58f20f  movups xmm0,[rdi]                              ; R 16 bytes at rdi
    // 0x58f212  movups [rcx],xmm0                              ; W self->buffer, self->size
    // 0x58f215  jmp 0x58F2B2                                   ; -> goto L_0x58f2b2
    L_0x58f203:;
    self->size = rsi;
    self->capacity = 0xFu;
    {
        const std::uint64_t* const src = reinterpret_cast<const std::uint64_t*>(rdi);
        self->buffer = reinterpret_cast<void*>(src[0]);
        self->size = src[1];
    }
    goto L_0x58f2b2;

    // 0x58f21a..0x58f24d: basic block 6
    // 0x58f21a  mov [rbp-0x10],rcx                             ; saved_self = self
    // 0x58f21e  mov r15,rdx
    // 0x58f221  mov rdx,rsi
    // 0x58f224  or rdx,0xF
    // 0x58f228  cmp rdx,0x17
    // 0x58f22c  mov r12d,0x16                                  ; r12 = 0x16
    // 0x58f232  cmovae r12,rdx                                 ; r12 = max(0x16, rsi | 0xF)
    // 0x58f236  mov rcx,[0x1233E1A8]                           ; R global allocator pointer (VA 0x15233E1A8)
    // 0x58f23d  mov rax,[rcx]                                  ; R allocator vfptr
    // 0x58f240  mov rax,[rax+8]                                ; R vfptr[1] = allocator->allocate (target left in RAX)
    // 0x58f244  cmp rdx,0xFFF
    // 0x58f24b  jb short 0x58F275                              ; -> if rdx <u 0xFFF goto L_0x58f275
    // -> if rdx >=u 0xFFF goto L_0x58f24d
    L_0x58f21a:;
    saved_self = self;
    rdx = rsi;
    rdx |= 0xFu;
    r12 = 0x16u;
    if (rdx >= 0x17u) r12 = rdx;
    allocator = *reinterpret_cast<void**>(0x15233E1A8ULL);      // 0x58f236  mov rcx,[0x1233E1A8]
    allocateTarget = reinterpret_cast<void**>(allocator)[1];     // 0x58f23d  mov rax,[rcx]
                                                                 // 0x58f240  mov rax,[rax+8] (RAX = call target)
    (void)allocateTarget;                                        // keep RAX = allocateTarget for the thunk's `jmp rax`
    if (rdx < 0xFFFu) goto L_0x58f275;

    // 0x58f24d..0x58f264: basic block 7
    // 0x58f24d  lea r14,[r12+0x28]                             ; allocation size = r12 + 0x28
    // 0x58f252  mov rdx,r14
    // 0x58f255  call qword ptr [0xF99FFA0]                     ; sub_eea6040 (RCX=allocator, RDX=size, RAX=target)
    // 0x58f25b  nop                                            
    // 0x58f25c  mov rbx,rax
    // 0x58f25f  test rax,rax
    // 0x58f262  je short 0x58F2CE                              ; -> if result == 0 goto L_0x58f2ce
    // -> if result != 0 goto L_0x58f264
    L_0x58f24d:;
    rbx = sub_eea6040(allocator, r12 + 0x28u);
    if (rbx == nullptr) goto L_0x58f2ce;
    goto L_0x58f264;

    // 0x58f264..0x58f275: basic block 8
    // 0x58f264  mov rax,rbx
    // 0x58f267  add rbx,0x27
    // 0x58f26b and rbx,0xFFFFFFFFFFFFFFE0                       ; rbx = align32(rbx + 0x27)
    // 0x58f26f mov [rbx-8],rax                                  ; store original pointer 8 bytes before the aligned buffer
    // 0x58f273 jmp short 0x58F28C                               ; -> goto L_0x58f28c
    L_0x58f264:;
    {
        void* const rax_save = rbx;
        rbx = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rbx) + 0x27u) & ~0x1FuLL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) - 8) = rax_save;
    }
    goto L_0x58f28c;

    // 0x58f275..0x58f28c: basic block 9
    // 0x58f275  lea r14,[r12+1]                                ; allocation size = r12 + 1
    // 0x58f27a  mov rdx,r14
    // 0x58f27d call qword ptr [0xF99FFA0]                     ; sub_eea6040 (RCX=allocator, RDX=size, RAX=target)
    // 0x58f283 nop                                            
    // 0x58f284 mov rbx,rax
    // 0x58f287 test rax,rax
    // 0x58f28a je short 0x58F2D9                               ; -> if result == 0 goto L_0x58f2d9
    // -> if result != 0 goto L_0x58f28c
    L_0x58f275:;
    rbx = sub_eea6040(allocator, r12 + 1u);
    if (rbx == nullptr) goto L_0x58f2d9;
    goto L_0x58f28c;

    // 0x58f28c..0x58f2b2: basic block 10
    // 0x58f28c mov r14,[rbp-0x10]                              ; r14 = saved_self = self
    // 0x58f290 mov [r14],rbx                                    ; W self->buffer
    // 0x58f293 mov [r14+0x10],rsi                              ; W self->size
    // 0x58f297 mov [r14+0x18],r12                              ; W self->capacity
    // 0x58f29b inc rsi                                         ; memcpy count = size + 1
    // 0x58f29e mov rcx,rbx                                     ; memcpy dest = rbx
    // 0x58f2a1 mov rdx,rdi                                     ; memcpy src = rdi
    // 0x58f2a4 mov r8,rsi                                      ; memcpy n = rsi
    // 0x58f2a7 call 0xEEC6EC0                                  ; sub_eec6ec0(rbx, rdi, rsi)
    // 0x58f2ac mov rcx,r14
    // 0x58f2af mov rdx,r15                                     ; fallthrough goto L_0x58f2b2
    L_0x58f28c:;
    self = saved_self;
    self->buffer = rbx;
    self->size = rsi;
    self->capacity = r12;
    rsi = rsi + 1u;
    (void)sub_eec6ec0(rbx, rdi, rsi);

    // 0x58f2b2..0x58f2bc: basic block 11
    // 0x58f2b2 mov eax,[rdx+0x20]                              ; R other->f20
    // 0x58f2b5 mov [rcx+0x20],eax                              ; W self->f20
    // 0x58f2b8 mov byte ptr [rcx+0x28],1                       ; W self->flag = 1
    // -> fallthrough goto L_0x58f2bc
    L_0x58f2b2:;
    self->f20 = other->f20;
    self->flag = 1u;
    goto L_0x58f2bc;

    // 0x58f2bc..0x58f2ce: basic block 12
    // 0x58f2bc mov rax,rcx                                     ; return self
    // 0x58f2bf add rsp,0x30
    // 0x58f2c3 pop rbx
    // 0x58f2c4 pop rdi
    // 0x58f2c5 pop rsi
    // 0x58f2c6 pop r12
    // 0x58f2c8 pop r14
    // 0x58f2ca pop r15
    // 0x58f2cc pop rbp
    // 0x58f2cd ret
    L_0x58f2bc:;
    return reinterpret_cast<uintptr_t>(self);

    // 0x58f2ce..0x58f2d9: basic block 13
    // 0x58f2ce mov rcx,r14                                     ; rcx = saved_self
    // 0x58f2d1 call 0x9BC830                                   ; sub_9bc830(saved_self)
    // 0x58f2d6 nop                                            
    // 0x58f2d7 jmp short 0x58F264                              ; -> goto L_0x58f264 (rbx still nullptr)
    L_0x58f2ce:;
    (void)sub_9bc830(saved_self);
    goto L_0x58f264;

    // 0x58f2d9..0x58f2e6: basic block 14
    // 0x58f2d9 mov rcx,r14                                     ; rcx = saved_self
    // 0x58f2dc call 0x9BC830                                   ; sub_9bc830(saved_self)
    // 0x58f2e1 nop                                            
    // 0x58f2e2 xor ebx,ebx                                    ; rbx = 0
    // 0x58f2e4 jmp short 0x58F28C                              ; -> goto L_0x58f28c (skips block 8)
    L_0x58f2d9:;
    (void)sub_9bc830(saved_self);
    rbx = nullptr;
    goto L_0x58f28c;

    // 0x58f2e6..0x58f2f1: basic block 15
    // 0x58f2e6 mov [rbp-0x10],rcx                             ; saved_self = self (dead store, path does not return)
    // 0x58f2ea call 0x75720                                    ; sub_75720(self)
    // 0x58f2ef nop                                            
    // 0x58f2f0 int3                                            ; trap, control does not return to this function
    L_0x58f2e6:;
    sub_75720(self);
    __debugbreak();
    __assume(false);  // 0x58f2f0 int3: this path does not return to this function
}

} // namespace native::helpers
