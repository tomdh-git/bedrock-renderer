// LIFT 0xc287400 size 0x35d 1.26.62.01 sub_c287400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c287400.h"
#include "client/features/render/native/helpers/sub_58f1b0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

static_assert(offsetof(sub_c287400_rcx, f78) == 0x78, "sub_c287400 rcx layout assertion");

LIFT_FN(sub_c287400, "sub_c287400", 0xc287400, sub_c287400, nullptr);

// Boundary callees (docs/data/native_boundary.tsv):
//   sub_eea6040 via data slot 0xF99FFA0: the guarded indirect call loads RAX with the
//   allocator's vtable[1] target and calls that pointer (never sub_eea6040 by name).
//   sub_9bc830  : RCX = object / size argument
//   sub_75720   : RCX = self (error handler, noreturn)
native::Boundary<void*, void*> sub_9bc830("sub_9bc830");
native::Boundary<void*, void*> sub_75720("sub_75720");

// Verbatim call instructions from the disassembly of [0xc287400, 0xc28775d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc287499  call qword ptr [0xF99FFA0]
0xc2874c0  call qword ptr [0xF99FFA0]
0xc2874e7  call 0xEEC6EC0
0xc287574  call qword ptr [0xF99FFA0]
0xc2875a0  call qword ptr [0xF99FFA0]
0xc2875cf  call 0xEEC6EC0
0xc28765b  call qword ptr [0xF99FFA0]
0xc287687  call qword ptr [0xF99FFA0]
0xc2876b6  call 0xEEC6EC0
0xc2876d7  call 0x58F1B0
0xc2876f7  call 0x9BC830
0xc287707  call 0x9BC830
0xc287715  call 0x9BC830
0xc287726  call 0x9BC830
0xc287734  call 0x9BC830
0xc287742  call 0x75720
0xc287748  call 0x75720
0xc28774e  call 0x75720
0xc287757  call 0x9BC830
#endif

uintptr_t sub_c287400(sub_c287400_rcx* self, sub_c287400_rdx* source) {
    // Register aliases matching the disassembly:
    //   r13 = self (dest), rsi = source, rdi = size, rbx = source buffer,
    //   r14 = alloc result, r15/r12 = capacity, rax = allocator vtable[1] target,
    //   rbp stack slots for saved dest.
    void* r13 = self;
    void* rsi = source;
    void* rbx = nullptr;
    std::uint64_t rdi = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r15 = 0;
    void* r14 = nullptr;
    std::uintptr_t rax = 0;
    void* saved_r13 = nullptr;   // [rbp-8]

    // ------------------------------------------------------------------
    // 0xc287400..0xc28743b: basic block 0 (prologue + block0 setup)
    // 0xc287400  push rbp / push r15 / push r14 / push r13 / push r12
    // 0xc287409  push rsi / push rdi / push rbx / sub rsp,0x48
    // 0xc287410  lea rbp,[rsp+0x40]
    // 0xc287415  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc28741d  mov rsi,rdx
    // 0xc287420  mov r13,rcx
    // 0xc287423  xorps xmm0,xmm0
    // 0xc287426  movups [rcx+0x10],xmm0   ; W self->size0, self->cap0
    // 0xc28742a  movups [rcx],xmm0        ; W self->buffer0 (+pad)
    // 0xc28742d  mov rdi,[rdx+0x10]       ; R source->size0
    // 0xc287431  cmp qword ptr [rdx+0x18],0x10  ; R source->cap0
    // 0xc287436  mov rbx,rdx              ; rbx = source (SSO inline default)
    // 0xc287439  jb short 0xC28743E       ; if source->cap0 <u 0x10 goto L_0xc28743e
    // 0xc28743b  mov rbx,[rsi]            ; R source->buffer0 (heap pointer)
    // ------------------------------------------------------------------
    L_0xc287400:;
    self->size0 = 0u;
    self->cap0 = 0u;
    self->buffer0 = nullptr;
    self->size0 = 0u;   // second 8 bytes of the 16-byte movups at +0x10
    rdi = source->size0;
    if (source->cap0 < 0x10u) {
        rbx = source;   // SSO: inline buffer at &source object
    } else {
        rbx = source->buffer0;   // heap buffer pointer
    }

    // 0xc28743e..0xc287447: basic block 2
    // 0xc28743e  test rdi,rdi
    // 0xc287441  js 0xC287742             ; if (i64)rdi < 0 goto L_0xc287742
    // 0xc287447  cmp rdi,0xF
    // 0xc28744b  ja short 0xC287466       ; if rdi >u 0xF goto L_0xc287466
    L_0xc28743e:;
    if ((std::int64_t)rdi < 0) goto L_0xc287742;
    if (rdi > 0xFu) goto L_0xc287466;

    // 0xc28744d..0xc287466: basic block 4 (block0 SSO inline copy)
    // 0xc28744d  mov [r13+0x10],rdi       ; W self->size0
    // 0xc287451  mov qword ptr [r13+0x18],0xF  ; W self->cap0
    // 0xc287459  movups xmm0,[rbx]        ; R 16 bytes at rbx
    // 0xc28745c  movups [r13],xmm0        ; W self->buffer0 (+pad)
    // 0xc287461  jmp 0xC2874EC            ; goto L_0xc2874ec
    L_0xc28744d:;
    self->size0 = rdi;
    self->cap0 = 0xFu;
    {
        const std::uint64_t* const src = reinterpret_cast<const std::uint64_t*>(rbx);
        self->buffer0 = reinterpret_cast<void*>(src[0]);
        reinterpret_cast<std::uint64_t*>(&self->pad0x08)[0] = src[1];
    }
    goto L_0xc2874ec;

    // 0xc287466..0xc287492: basic block 5 (block0 large alloc setup)
    // 0xc287466  mov rdx,rdi
    // 0xc287469  or rdx,0xF
    // 0xc28746d  cmp rdx,0x17
    // 0xc287471  mov r15d,0x16
    // 0xc287477  cmovae r15,rdx           ; r15 = max(0x16, rdi | 0xF)
    // 0xc28747b  mov rcx,[0x1233E1A8]     ; R allocator pointer
    // 0xc287482  mov rax,[rcx]            ; R allocator vfptr
    // 0xc287485  mov rax,[rax+8]          ; R vfptr[1] = allocate (target in RAX)
    // 0xc287489  cmp rdx,0xFFF
    // 0xc287490  jb short 0xC2874B9       ; if (rdi|0xF) <u 0xFFF goto L_0xc2874b9
    L_0xc287466:;
    {
        std::uint64_t rdx = rdi;
        rdx |= 0xFu;
        r15 = 0x16u;
        void* allocator = native::gameData<void*>(0x1233E1A8);   // 0xc28747b
        void** vtable = reinterpret_cast<void**>(allocator);
        (void)vtable[0];                                          // 0xc287482  mov rax,[rcx]
        rax = reinterpret_cast<std::uintptr_t>(vtable[1]);        // 0xc287485  mov rax,[rax+8]
        if (rdx < 0xFFFu) goto L_0xc2874b9;

        // 0xc287492..0xc2874a8: basic block 6 (large alloc)
        // 0xc287492  lea r14,[r15+0x28]
        // 0xc287496  mov rdx,r14
        // 0xc287499  call qword ptr [0xF99FFA0]  ; call vtable[1](allocator, r15+0x28)
        // 0xc28749f  test rax,rax
        // 0xc2874a2  je 0xC2876F1              ; if result == 0 goto L_0xc2876f1
        {
            using alloc_fn = void* (__cdecl*)(void*, std::uintptr_t);
            r14 = reinterpret_cast<alloc_fn>(rax)(allocator, r15 + 0x28u);
        }
        if (r14 == nullptr) goto L_0xc2876f1;

        // 0xc2874a8..0xc2874b9: basic block 7 (align large alloc)
        // 0xc2874a8  mov rcx,rax
        // 0xc2874ab  add rcx,0x27
        // 0xc2874af  and rcx,0xFFFFFFFFFFFFFFE0
        // 0xc2874b3  mov [rcx-8],rax           ; store original ptr 8 bytes before aligned
        // 0xc2874b7  jmp short 0xC2874D2
    L_0xc2874a8:;
        {
            void* const rax_save = r14;
            r14 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14) + 0x27u) & ~0x1FuLL);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax_save;
        }
        goto L_0xc2874d2;

        // 0xc2874b9..0xc2874d2: basic block 8 (small alloc)
        // 0xc2874b9  lea r14,[r15+1]
        // 0xc2874bd  mov rdx,r14
        // 0xc2874c0  call qword ptr [0xF99FFA0]  ; call vtable[1](allocator, r15+1)
        // 0xc2874c6  mov rcx,rax
        // 0xc2874c9  test rax,rax
        // 0xc2874cc  je 0xC287754              ; if result == 0 goto L_0xc287754
    L_0xc2874b9:;
        {
            using alloc_fn = void* (__cdecl*)(void*, std::uintptr_t);
            r14 = reinterpret_cast<alloc_fn>(rax)(allocator, r15 + 1u);
        }
        if (r14 == nullptr) goto L_0xc287754;
        // rcx = r14 (no alignment for small alloc path) -> falls to L_0xc2874d2
    }

    // 0xc2874d2..0xc2874ec: basic block 9 (block0 store + memcpy)
    // 0xc2874d2  mov [r13],rcx                ; W self->buffer0 = alloc result
    // 0xc2874d6  mov [r13+0x10],rdi           ; W self->size0 = rdi
    // 0xc2874da  mov [r13+0x18],r15           ; W self->cap0 = r15
    // 0xc2874de  inc rdi                      ; rdi = size0 + 1 (memcpy count)
    // 0xc2874e1  mov rdx,rbx                  ; RDX = source buffer
    // 0xc2874e4  mov r8,rdi                   ; R8 = size0 + 1
    // 0xc2874e7  call 0xEEC6EC0               ; memcpy(r14, rbx, size0 + 1)
    L_0xc2874d2:;
    r13 = self;
    self->buffer0 = r14;
    self->size0 = rdi;
    self->cap0 = r15;
    rdi = rdi + 1u;
    (void)sub_eec6ec0(r14, rbx, rdi);
    goto L_0xc2874ec;

    // 0xc2874ec..0xc287504: basic block 10 (block1 setup)
    // 0xc2874ec  xorps xmm0,xmm0
    // 0xc2874ef  movups [r13+0x30],xmm0     ; W self->size1, self->cap1
    // 0xc2874f4  movups [r13+0x20],xmm0     ; W self->buffer1 (+pad)
    // 0xc2874f9  mov rdi,[rsi+0x30]         ; R source->size1
    // 0xc2874fd  cmp qword ptr [rsi+0x38],0x10  ; R source->cap1
    // 0xc287502  jb short 0xC28750A         ; if source->cap1 <u 0x10 goto L_0xc28750a
    // 0xc287504  mov rbx,[rsi+0x20]         ; R source->buffer1 (heap pointer)
    // 0xc287508  jmp short 0xC28750E
    L_0xc2874ec:;
    self->size1 = 0u;
    self->cap1 = 0u;
    self->buffer1 = nullptr;
    self->size1 = 0u;
    rdi = source->size1;
    if (source->cap1 < 0x10u) goto L_0xc28750a;
    rbx = source->buffer1;
    goto L_0xc28750e;

    // 0xc28750a..0xc28750e: basic block 12 (block1 SSO inline addr)
    // 0xc28750a  lea rbx,[rsi+0x20]         ; rbx = &source+0x20 (inline buffer)
    L_0xc28750a:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(source) + 0x20);

    // 0xc28750e..0xc28751b: basic block 13
    // 0xc28750e  test rdi,rdi
    // 0xc287511  mov [rbp-8],r13            ; save dest to stack
    // 0xc287515  js 0xC287748               ; if (i64)rdi < 0 goto L_0xc287748
    // 0xc28751b  lea rax,[r13+0x20]         ; rax = &self->buffer1
    // 0xc28751f  cmp rdi,0xF
    // 0xc287523  mov [rbp-0x18],rax         ; save &self->buffer1 to stack
    // 0xc287527  ja short 0xC287540         ; if rdi >u 0xF goto L_0xc287540
    L_0xc28750e:;
    saved_r13 = r13;
    if ((std::int64_t)rdi < 0) goto L_0xc287748;
    {
        void* const rax_local = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(self) + 0x20);
        (void)rax_local;   // &self->buffer1, saved at [rbp-0x18]
        if (rdi > 0xFu) goto L_0xc287540;
    }

    // 0xc287529..0xc287540: basic block 15 (block1 SSO inline copy)
    // 0xc287529  mov [r13+0x30],rdi         ; W self->size1
    // 0xc28752d  mov qword ptr [r13+0x38],0xF  ; W self->cap1
    // 0xc287535  movups xmm0,[rbx]          ; R 16 bytes at rbx
    // 0xc287538  movups [rax],xmm0          ; W self->buffer1 (+pad)  [rax = &self+0x20]
    // 0xc28753b  jmp 0xC2875D4              ; goto L_0xc2875d4
    L_0xc287529:;
    self->size1 = rdi;
    self->cap1 = 0xFu;
    {
        const std::uint64_t* const src = reinterpret_cast<const std::uint64_t*>(rbx);
        std::uint64_t* const dst = reinterpret_cast<std::uint64_t*>(
            reinterpret_cast<std::uint8_t*>(self) + 0x20);
        dst[0] = src[0];
        dst[1] = src[1];
    }
    goto L_0xc2875d4;

    // 0xc287540..0xc28756c: basic block 16 (block1 large alloc setup)
    // 0xc287540  mov rdx,rdi
    // 0xc287543  or rdx,0xF
    // 0xc287547  cmp rdx,0x17
    // 0xc28754b  mov r12d,0x16
    // 0xc287551  cmovae r12,rdx           ; r12 = max(0x16, rdi | 0xF)
    // 0xc287555  mov rcx,[0x1233E1A8]     ; R allocator pointer
    // 0xc28755c  mov rax,[rcx]            ; R allocator vfptr
    // 0xc28755f  mov rax,[rax+8]          ; R vfptr[1] = allocate
    // 0xc287563  cmp rdx,0xFFF
    // 0xc28756a  jb short 0xC287598       ; if (rdi|0xF) <u 0xFFF goto L_0xc287598
    L_0xc287540:;
    {
        std::uint64_t rdx = rdi;
        rdx |= 0xFu;
        r12 = 0x16u;
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtable = reinterpret_cast<void**>(allocator);
        (void)vtable[0];
        rax = reinterpret_cast<std::uintptr_t>(vtable[1]);
        if (rdx < 0xFFFu) goto L_0xc287598;

        // 0xc28756c..0xc287587: basic block 17 (large alloc)
        // 0xc28756c  lea r15,[r12+0x28]
        // 0xc287571  mov rdx,r15
        // 0xc287574  call qword ptr [0xF99FFA0]  ; call vtable[1](allocator, r12+0x28)
        // 0xc28757a  nop
        // 0xc28757b  mov r14,rax
        // 0xc28757e  test rax,rax
        // 0xc287581  je 0xC287704              ; if result == 0 goto L_0xc287704
        {
            using alloc_fn = void* (__cdecl*)(void*, std::uintptr_t);
            r14 = reinterpret_cast<alloc_fn>(rax)(allocator, r12 + 0x28u);
        }
        if (r14 == nullptr) goto L_0xc287704;

        // 0xc287587..0xc287598: basic block 18 (align large alloc)
        // 0xc287587  mov rax,r14
        // 0xc28758a  add r14,0x27
        // 0xc28758e  and r14,0xFFFFFFFFFFFFFFE0
        // 0xc287592  mov [r14-8],rax
        // 0xc287596  jmp short 0xC2875B3
    L_0xc287587:;
        {
            void* const rax_save = r14;
            r14 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14) + 0x27u) & ~0x1FuLL);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax_save;
        }
        goto L_0xc2875b3;

        // 0xc287598..0xc2875b3: basic block 19 (small alloc)
        // 0xc287598  lea r15,[r12+1]
        // 0xc28759d  mov rdx,r15
        // 0xc2875a0  call qword ptr [0xF99FFA0]  ; call vtable[1](allocator, r12+1)
        // 0xc2875a6  nop
        // 0xc2875a7  mov r14,rax
        // 0xc2875aa  test rax,rax
        // 0xc2875ad  je 0xC287712              ; if result == 0 goto L_0xc287712
    L_0xc287598:;
        {
            using alloc_fn = void* (__cdecl*)(void*, std::uintptr_t);
            r14 = reinterpret_cast<alloc_fn>(rax)(allocator, r12 + 1u);
        }
        if (r14 == nullptr) goto L_0xc287712;
        // rcx = r14 (no alignment for small alloc path) -> falls to L_0xc2875b3
    }

    // 0xc2875b3..0xc2875d4: basic block 20 (block1 store + memcpy)
    // 0xc2875b3  mov r13,[rbp-8]              ; r13 = dest (restored)
    // 0xc2875b7  mov [r13+0x20],r14           ; W self->buffer1
    // 0xc2875bb  mov [r13+0x30],rdi           ; W self->size1
    // 0xc2875bf  mov [r13+0x38],r12           ; W self->cap1
    // 0xc2875c3  inc rdi                      ; rdi = size1 + 1
    // 0xc2875c6  mov rcx,r14                  ; RCX = alloc buffer
    // 0xc2875c9  mov rdx,rbx                  ; RDX = source buffer
    // 0xc2875cc  mov r8,rdi                   ; R8 = size1 + 1
    // 0xc2875cf  call 0xEEC6EC0               ; memcpy(r14, rbx, size1 + 1)
    L_0xc2875b3:;
    r13 = saved_r13;
    self = reinterpret_cast<sub_c287400_rcx*>(r13);
    self->buffer1 = r14;
    self->size1 = rdi;
    self->cap1 = r12;
    rdi = rdi + 1u;
    (void)sub_eec6ec0(r14, rbx, rdi);
    goto L_0xc2875d4;

    // 0xc2875d4..0xc2875f3: basic block 21 (block2 setup)
    // 0xc2875d4  mov eax,[rsi+0x40]           ; R source->field40 (u32)
    // 0xc2875d7  mov [r13+0x40],eax           ; W self->field40
    // 0xc2875db  xorps xmm0,xmm0
    // 0xc2875de  movups [r13+0x48],xmm0     ; W self->buffer2 (+size2 low)
    // 0xc2875e3  movups [r13+0x58],xmm0     ; W self->size2, self->cap2
    // 0xc2875e8  mov rdi,[rsi+0x58]         ; R source->size2
    // 0xc2875ec  cmp qword ptr [rsi+0x60],0x10  ; R source->cap2
    // 0xc2875f1  jb short 0xC2875F9         ; if source->cap2 <u 0x10 goto L_0xc2875f9
    // 0xc2875f3  mov rbx,[rsi+0x48]         ; R source->buffer2 (heap pointer)
    // 0xc2875f7  jmp short 0xC2875FD
    L_0xc2875d4:;
    self->field40 = source->field40;
    self->buffer2 = nullptr;
    reinterpret_cast<std::uint64_t*>(&self->size2)[0] = 0u;
    reinterpret_cast<std::uint64_t*>(&self->cap2)[0] = 0u;
    self->size2 = 0u;
    self->cap2 = 0u;
    rdi = source->size2;
    if (source->cap2 < 0x10u) goto L_0xc2875f9;
    rbx = source->buffer2;
    goto L_0xc2875fd;

    // 0xc2875f9..0xc2875fd: basic block 23 (block2 SSO inline addr)
    // 0xc2875f9  lea rbx,[rsi+0x48]         ; rbx = &source+0x48 (inline buffer)
    L_0xc2875f9:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(source) + 0x48);

    // 0xc2875fd..0xc287606: basic block 24
    // 0xc2875fd  test rdi,rdi
    // 0xc287600  js 0xC28774E             ; if (i64)rdi < 0 goto L_0xc28774e
    // 0xc287606  cmp rdi,0xF
    // 0xc28760a  ja short 0xC287627       ; if rdi >u 0xF goto L_0xc287627
    L_0xc2875fd:;
    if ((std::int64_t)rdi < 0) goto L_0xc28774e;
    if (rdi > 0xFu) goto L_0xc287627;

    // 0xc28760c..0xc287627: basic block 26 (block2 SSO inline copy)
    // 0xc28760c  lea rax,[r13+0x48]         ; rax = &self->buffer2
    // 0xc287610  mov [r13+0x58],rdi       ; W self->size2
    // 0xc287614  mov qword ptr [r13+0x60],0xF  ; W self->cap2
    // 0xc28761c  movups xmm0,[rbx]        ; R 16 bytes at rbx
    // 0xc28761f  movups [rax],xmm0       ; W self->buffer2 (+size2 low)
    // 0xc287622  jmp 0xC2876BB            ; goto L_0xc2876bb
    L_0xc28760c:;
    {
        std::uint64_t* const dst = reinterpret_cast<std::uint64_t*>(
            reinterpret_cast<std::uint8_t*>(self) + 0x48);
        const std::uint64_t* const src = reinterpret_cast<const std::uint64_t*>(rbx);
        dst[0] = src[0];
        dst[1] = src[1];
    }
    self->size2 = rdi;
    self->cap2 = 0xFu;
    goto L_0xc2876bb;

    // 0xc287627..0xc287653: basic block 27 (block2 large alloc setup)
    // 0xc287627  mov rdx,rdi
    // 0xc28762a  or rdx,0xF
    // 0xc28762e  cmp rdx,0x17
    // 0xc287632  mov r12d,0x16
    // 0xc287638  cmovae r12,rdx           ; r12 = max(0x16, rdi | 0xF)
    // 0xc28763c  mov rcx,[0x1233E1A8]     ; R allocator pointer
    // 0xc287643  mov rax,[rcx]            ; R allocator vfptr
    // 0xc287646  mov rax,[rax+8]          ; R vfptr[1] = allocate
    // 0xc28764a  cmp rdx,0xFFF
    // 0xc287651  jb short 0xC28767F       ; if (rdi|0xF) <u 0xFFF goto L_0xc28767f
    L_0xc287627:;
    {
        std::uint64_t rdx = rdi;
        rdx |= 0xFu;
        r12 = 0x16u;
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void** vtable = reinterpret_cast<void**>(allocator);
        (void)vtable[0];
        rax = reinterpret_cast<std::uintptr_t>(vtable[1]);
        if (rdx < 0xFFFu) goto L_0xc28767f;

        // 0xc287653..0xc28766e: basic block 28 (large alloc)
        // 0xc287653  lea r15,[r12+0x28]
        // 0xc287658  mov rdx,r15
        // 0xc28765b  call qword ptr [0xF99FFA0]  ; call vtable[1](allocator, r12+0x28)
        // 0xc287661  nop
        // 0xc287662  mov r14,rax
        // 0xc287665  test rax,rax
        // 0xc287668  je 0xC287723              ; if result == 0 goto L_0xc287723
        {
            using alloc_fn = void* (__cdecl*)(void*, std::uintptr_t);
            r14 = reinterpret_cast<alloc_fn>(rax)(allocator, r12 + 0x28u);
        }
        if (r14 == nullptr) goto L_0xc287723;

        // 0xc28766e..0xc28767f: basic block 29 (align large alloc)
        // 0xc28766e  mov rax,r14
        // 0xc287671  add r14,0x27
        // 0xc287675  and r14,0xFFFFFFFFFFFFFFE0
        // 0xc287679  mov [r14-8],rax
        // 0xc28767d  jmp short 0xC28769A
    L_0xc28766e:;
        {
            void* const rax_save = r14;
            r14 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14) + 0x27u) & ~0x1FuLL);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax_save;
        }
        goto L_0xc28769a;

        // 0xc28767f..0xc28769a: basic block 30 (small alloc)
        // 0xc28767f  lea r15,[r12+1]
        // 0xc287684  mov rdx,r15
        // 0xc287687  call qword ptr [0xF99FFA0]  ; call vtable[1](allocator, r12+1)
        // 0xc28768d  nop
        // 0xc28768e  mov r14,rax
        // 0xc287691  test rax,rax
        // 0xc287694  je 0xC287731              ; if result == 0 goto L_0xc287731
    L_0xc28767f:;
        {
            using alloc_fn = void* (__cdecl*)(void*, std::uintptr_t);
            r14 = reinterpret_cast<alloc_fn>(rax)(allocator, r12 + 1u);
        }
        if (r14 == nullptr) goto L_0xc287731;
        // rcx = r14 (no alignment for small alloc path) -> falls to L_0xc28769a
    }

    // 0xc28769a..0xc2876bb: basic block 31 (block2 store + memcpy)
    // 0xc28769a  mov r13,[rbp-8]              ; r13 = dest (restored)
    // 0xc28769e  mov [r13+0x48],r14           ; W self->buffer2
    // 0xc2876a2  mov [r13+0x58],rdi           ; W self->size2
    // 0xc2876a6  mov [r13+0x60],r12           ; W self->cap2
    // 0xc2876aa  inc rdi                      ; rdi = size2 + 1
    // 0xc2876ad  mov rcx,r14                  ; RCX = alloc buffer
    // 0xc2876b0  mov rdx,rbx                  ; RDX = source buffer
    // 0xc2876b3  mov r8,rdi                   ; R8 = size2 + 1
    // 0xc2876b6  call 0xEEC6EC0               ; memcpy(r14, rbx, size2 + 1)
    L_0xc28769a:;
    r13 = saved_r13;
    self = reinterpret_cast<sub_c287400_rcx*>(r13);
    self->buffer2 = r14;
    self->size2 = rdi;
    self->cap2 = r12;
    rdi = rdi + 1u;
    (void)sub_eec6ec0(r14, rbx, rdi);
    goto L_0xc2876bb;

    // 0xc2876bb..0xc2876f1: basic block 32 (trailing sub-object + return)
    // 0xc2876bb  lea rax,[r13+0x40]           ; rax = &self->field40
    // 0xc2876bf  mov [rbp-0x10],rax         ; save &self->field40 to stack (dead store)
    // 0xc2876c3  movups xmm0,[rsi+0x68]     ; R 16 bytes at source+0x68
    // 0xc2876c7  movups [r13+0x68],xmm0     ; W self->f68[0..1]
    // 0xc2876cc  lea rcx,[r13+0x78]         ; RCX = &self+0x78
    // 0xc2876d0  add rsi,0x78               ; RSI = source+0x78
    // 0xc2876d4  mov rdx,rsi                ; RDX = source+0x78
    // 0xc2876d7  call 0x58F1B0              ; sub_58f1b0(&self+0x78, source+0x78)
    // 0xc2876dc  nop
    // 0xc2876dd  mov rax,r13                ; RAX = dest (return value)
    L_0xc2876bb:;
    self->f68[0] = source->f68[0];
    self->f68[1] = source->f68[1];
    (void)sub_58f1b0(
        reinterpret_cast<sub_58f1b0_rcx*>(reinterpret_cast<std::uint8_t*>(self) + 0x78),
        reinterpret_cast<sub_58f1b0_rdx*>(reinterpret_cast<std::uint8_t*>(source) + 0x78));
    return reinterpret_cast<uintptr_t>(self);

    // ------------------------------------------------------------------
    // Error paths (noreturn, crash on the original)
    // ------------------------------------------------------------------

    // 0xc2876f1..0xc287704: basic block 33 (block0 large alloc fail)
    // 0xc2876f1  mov rcx,r14                ; RCX = r14 (nullptr, alloc failed)
    // 0xc2876f4  mov r14,rax                ; r14 = rax = 0
    // 0xc2876f7  call 0x9BC830              ; sub_9bc830(nullptr)
    // 0xc2876fc  mov rax,r14                ; rax = 0
    // 0xc2876ff  jmp 0xC2874A8              ; goto L_0xc2874a8 (null-deref crash)
    L_0xc2876f1:;
    sub_9bc830(nullptr);
    __assume(false);

    // 0xc287704..0xc287712: basic block 34 (block1 large alloc fail)
    // 0xc287704  mov rcx,r15                ; RCX = r15 (r12+0x28)
    // 0xc287707  call 0x9BC830              ; sub_9bc830(r12+0x28)
    // 0xc28770c  nop
    // 0xc28770d  jmp 0xC287587              ; goto L_0xc287587 (null-deref crash)
    L_0xc287704:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 0x28u));
    __assume(false);

    // 0xc287712..0xc287723: basic block 35 (block1 small alloc fail)
    // 0xc287712  mov rcx,r15                ; RCX = r15 (r12+1)
    // 0xc287715  call 0x9BC830              ; sub_9bc830(r12+1)
    // 0xc28771a  nop
    // 0xc28771b  xor r14d,r14d              ; r14 = 0
    // 0xc28771e  jmp 0xC2875B3              ; goto L_0xc2875b3 (crash path)
    L_0xc287712:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 1u));
    r14 = nullptr;
    goto L_0xc2875b3;

    // 0xc287723..0xc287731: basic block 36 (block2 large alloc fail)
    // 0xc287723  mov rcx,r15                ; RCX = r15 (r12+0x28)
    // 0xc287726  call 0x9BC830              ; sub_9bc830(r12+0x28)
    // 0xc28772b  nop
    // 0xc28772c  jmp 0xC28766E              ; goto L_0xc28766E (null-deref crash)
    L_0xc287723:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 0x28u));
    __assume(false);

    // 0xc287731..0xc287742: basic block 37 (block2 small alloc fail)
    // 0xc287731  mov rcx,r15                ; RCX = r15 (r12+1)
    // 0xc287734  call 0x9BC830              ; sub_9bc830(r12+1)
    // 0xc287739  nop
    // 0xc28773a  xor r14d,r14d              ; r14 = 0
    // 0xc28773d  jmp 0xC28769A              ; goto L_0xc28769A (crash path)
    L_0xc287731:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 1u));
    r14 = nullptr;
    goto L_0xc28769a;

    // 0xc287742..0xc287748: basic block 38 (size0 < 0)
    // 0xc287742  call 0x75720               ; sub_75720(self) noreturn
    // 0xc287747  nop                        ; dead
    L_0xc287742:;
    sub_75720(self);
    __assume(false);

    // 0xc287748..0xc28774e: basic block 39 (size1 < 0)
    // 0xc287748  call 0x75720               ; sub_75720(self) noreturn
    // 0xc28774d  nop                        ; dead
    L_0xc287748:;
    sub_75720(self);
    __assume(false);

    // 0xc28774e..0xc287754: basic block 40 (size2 < 0)
    // 0xc28774e  call 0x75720               ; sub_75720(self) noreturn
    // 0xc287753  nop                        ; dead
    L_0xc28774e:;
    sub_75720(self);
    __assume(false);

    // 0xc287754..0xc28775d: basic block 41 (block0 small alloc fail)
    // 0xc287754  mov rcx,r14                ; RCX = r14 (nullptr, alloc failed)
    // 0xc287757  call 0x9BC830              ; sub_9bc830(nullptr)
    // 0xc28775c  int3                       ; crash
    L_0xc287754:;
    sub_9bc830(nullptr);
    __debugbreak();
    __assume(false);
}

} // namespace native::helpers
