// LIFT 0xc287400 size 0x35d 1.26.62.01 sub_c287400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c287400.h"
#include "client/features/render/native/helpers/sub_58f1b0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

static_assert(offsetof(sub_c287400_rcx, f78) == 0x78, "sub_c287400 rcx layout assertion");

// Boundary callees:
//   0x75720  sub_75720  boundary=stl  : _Xlength_error, noreturn (size < 0 path)
//   0x9bc830 sub_9bc830 boundary=alloc: allocation-failure handler, noreturn
extern "C" void sub_75720(void* self);
extern "C" void sub_9bc830(void* arg);

LIFT_FN(sub_c287400, "sub_c287400", 0xc287400, sub_c287400, nullptr);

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
    using AllocFn = std::uintptr_t (*)(void*, std::size_t);
    std::uintptr_t rax = 0;
    std::uint64_t rdi = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r15 = 0;
    void* r14 = nullptr;
    void* rbx = nullptr;
    sub_c287400_rcx* saved_r13 = self;
    std::uintptr_t allocator = 0;

    // 0xc287400..0xc28743b: basic block 0 (prologue + block0 setup)
    // 0xc287400  push rbp ... 0xc28740c  sub rsp,0x48 ; frame setup (no observable effect)
    // 0xc287410  lea rbp,[rsp+0x40] ; 0xc287415  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE ; frame cookie
    // 0xc28741d  mov rsi,rdx ; 0xc287420  mov r13,rcx
    // 0xc287423  xorps xmm0,xmm0 ; 0xc287426  movups [rcx+0x10],xmm0 ; 0xc28742a  movups [rcx],xmm0
    self->size0 = 0u;
    self->cap0 = 0u;
    self->buffer0 = nullptr;
    // 0xc28742d  mov rdi,[rdx+0x10] ; R source->size0
    rdi = source->size0;
    // 0xc287431  cmp qword ptr [rdx+0x18],0x10 ; 0xc287439  jb short 0xC28743E
    if (source->cap0 < 0x10u) {
        rbx = source;   // SSO: inline buffer at &source object
    } else {
        rbx = source->buffer0;   // heap buffer pointer
    }

    // 0xc28743e..0xc287447: basic block 2
    // 0xc28743e  test rdi,rdi ; 0xc287441  js 0xC287742
    // 0xc287447  cmp rdi,0xF ; 0xc28744b  ja short 0xC287466
    if ((std::int64_t)rdi < 0) goto L_0xc287742;
    if (rdi > 0xFu) goto L_0xc287466;

    // 0xc28744d..0xc287466: basic block 4 (block0 SSO inline copy)
    // 0xc28744d  mov [r13+0x10],rdi ; 0xc287451  mov qword ptr [r13+0x18],0xF
    // 0xc287459  movups xmm0,[rbx] ; 0xc28745c  movups [r13],xmm0
    // 0xc287461  jmp 0xC2874EC
    self->size0 = rdi;
    self->cap0 = 0xFu;
    {
        const std::uint64_t* const src = reinterpret_cast<const std::uint64_t*>(rbx);
        self->buffer0 = reinterpret_cast<void*>(src[0]);
        reinterpret_cast<std::uint64_t*>(&self->pad0x08)[0] = src[1];
    }
    goto L_0xc2874ec;

    // 0xc287466..0xc287492: basic block 5 (block0 large alloc setup)
    // 0xc287466  mov rdx,rdi ; 0xc287469  or rdx,0xF ; 0xc28746d  cmp rdx,0x17
    // 0xc287471  mov r15d,0x16 ; 0xc287477  cmovae r15,rdx ; r15 = max(0x16, rdi | 0xF)
    L_0xc287466:;
    {
        std::uint64_t rdx = rdi | 0xFu;
        r15 = 0x16u;
        if (rdx >= 0x17u) r15 = rdx;
        allocator = native::gameData<std::uintptr_t>(0x1233E1A8);
        rax = *reinterpret_cast<std::uintptr_t*>(allocator);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        if (rdx < 0xFFFu) goto L_0xc2874b9;

        // 0xc287492..0xc2874a8: basic block 6 (large alloc)
        // 0xc287492  lea r14,[r15+0x28] ; 0xc287496  mov rdx,r14
        // 0xc287499  call qword ptr [0xF99FFA0]  ; RAX = vtable[1](allocator, r15+0x28)
        // 0xc28749f  test rax,rax ; 0xc2874a2  je 0xC2876F1
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(allocator), r15 + 0x28u);
        if (r14 == nullptr) goto L_0xc2876f1;

        // 0xc2874a8..0xc2874b9: basic block 7 (align large alloc)
        // 0xc2874a8  mov rcx,rax ; 0xc2874ab  add rcx,0x27 ; 0xc2874af  and rcx,~0x1F
        // 0xc2874b3  mov [rcx-8],rax ; 0xc2874b7  jmp short 0xC2874D2
        {
            void* const rax_save = r14;
            r14 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14) + 0x27u) & ~0x1FuLL);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax_save;
        }
        goto L_0xc2874d2;

        // 0xc2874b9..0xc2874d2: basic block 8 (small alloc)
        // 0xc2874b9  lea r14,[r15+1] ; 0xc2874bd  mov rdx,r14
        // 0xc2874c0  call qword ptr [0xF99FFA0]  ; RAX = vtable[1](allocator, r15+1)
        // 0xc2874c6  mov rcx,rax ; 0xc2874c9  test rax,rax ; 0xc2874cc  je 0xC287754
    L_0xc2874b9:;
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(allocator), r15 + 1u);
        if (r14 == nullptr) goto L_0xc287754;
        // no alignment, falls to L_0xc2874d2
    }

    // 0xc2874d2..0xc2874ec: basic block 9 (block0 store + memcpy)
    // 0xc2874d2  mov [r13],rcx ; 0xc2874d6  mov [r13+0x10],rdi ; 0xc2874da  mov [r13+0x18],r15
    // 0xc2874de  inc rdi ; 0xc2874e1  mov rdx,rbx ; 0xc2874e4  mov r8,rdi ; 0xc2874e7  call 0xEEC6EC0
    L_0xc2874d2:;
    self->buffer0 = r14;
    self->size0 = rdi;
    self->cap0 = r15;
    rdi = rdi + 1u;
    sub_eec6ec0(r14, rbx, rdi);
    goto L_0xc2874ec;

    // 0xc2874ec..0xc287504: basic block 10 (block1 setup)
    // 0xc2874ec  xorps xmm0,xmm0 ; 0xc2874ef  movups [r13+0x30],xmm0 ; 0xc2874f4  movups [r13+0x20],xmm0
    // 0xc2874f9  mov rdi,[rsi+0x30] ; 0xc2874fd  cmp qword ptr [rsi+0x38],0x10 ; 0xc287502  jb short 0xC28750A
    L_0xc2874ec:;
    self->size1 = 0u;
    self->cap1 = 0u;
    self->buffer1 = nullptr;
    rdi = source->size1;
    if (source->cap1 < 0x10u) goto L_0xc28750a;
    rbx = source->buffer1;
    goto L_0xc28750e;

    // 0xc28750a..0xc28750e: basic block 12 (block1 SSO inline addr)
    // 0xc28750a  lea rbx,[rsi+0x20] ; rbx = &source+0x20
    L_0xc28750a:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(source) + 0x20);

    // 0xc28750e..0xc28751b: basic block 13
    // 0xc28750e  test rdi,rdi ; 0xc287511  mov [rbp-8],r13 ; 0xc287515  js 0xC287748
    // 0xc28751b  lea rax,[r13+0x20] ; 0xc28751f  cmp rdi,0xF ; 0xc287523  mov [rbp-0x18],rax
    // 0xc287527  ja short 0xC287540
    L_0xc28750e:;
    saved_r13 = self;
    if ((std::int64_t)rdi < 0) goto L_0xc287748;
    if (rdi > 0xFu) goto L_0xc287540;

    // 0xc287529..0xc287540: basic block 15 (block1 SSO inline copy)
    // 0xc287529  mov [r13+0x30],rdi ; 0xc28752d  mov qword ptr [r13+0x38],0xF
    // 0xc287535  movups xmm0,[rbx] ; 0xc287538  movups [rax],xmm0  [rax = &self+0x20]
    // 0xc28753b  jmp 0xC2875D4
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
    L_0xc287540:;
    {
        std::uint64_t rdx = rdi | 0xFu;
        r12 = 0x16u;
        if (rdx >= 0x17u) r12 = rdx;
        allocator = native::gameData<std::uintptr_t>(0x1233E1A8);
        rax = *reinterpret_cast<std::uintptr_t*>(allocator);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        if (rdx < 0xFFFu) goto L_0xc287598;

        // 0xc28756c..0xc287587: basic block 17 (large alloc)
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(allocator), r12 + 0x28u);
        if (r14 == nullptr) goto L_0xc287704;

        // 0xc287587..0xc287598: basic block 18 (align large alloc)
        {
            void* const rax_save = r14;
            r14 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14) + 0x27u) & ~0x1FuLL);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax_save;
        }
        goto L_0xc2875b3;

        // 0xc287598..0xc2875b3: basic block 19 (small alloc)
    L_0xc287598:;
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(allocator), r12 + 1u);
        if (r14 == nullptr) goto L_0xc287712;
    }

    // 0xc2875b3..0xc2875d4: basic block 20 (block1 store + memcpy)
    L_0xc2875b3:;
    self = saved_r13;
    self->buffer1 = r14;
    self->size1 = rdi;
    self->cap1 = r12;
    rdi = rdi + 1u;
    sub_eec6ec0(r14, rbx, rdi);
    goto L_0xc2875d4;

    // 0xc2875d4..0xc2875f3: basic block 21 (block2 setup)
    L_0xc2875d4:;
    self->field40 = source->field40;
    self->buffer2 = nullptr;
    self->size2 = 0u;
    self->cap2 = 0u;
    rdi = source->size2;
    if (source->cap2 < 0x10u) goto L_0xc2875f9;
    rbx = source->buffer2;
    goto L_0xc2875fd;

    // 0xc2875f9..0xc2875fd: basic block 23 (block2 SSO inline addr)
    L_0xc2875f9:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(source) + 0x48);

    // 0xc2875fd..0xc287606: basic block 24
    L_0xc2875fd:;
    if ((std::int64_t)rdi < 0) goto L_0xc28774e;
    if (rdi > 0xFu) goto L_0xc287627;

    // 0xc28760c..0xc287627: basic block 26 (block2 SSO inline copy)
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
    L_0xc287627:;
    {
        std::uint64_t rdx = rdi | 0xFu;
        r12 = 0x16u;
        if (rdx >= 0x17u) r12 = rdx;
        allocator = native::gameData<std::uintptr_t>(0x1233E1A8);
        rax = *reinterpret_cast<std::uintptr_t*>(allocator);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        if (rdx < 0xFFFu) goto L_0xc28767f;

        // 0xc287653..0xc28766e: basic block 28 (large alloc)
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(allocator), r12 + 0x28u);
        if (r14 == nullptr) goto L_0xc287723;

        // 0xc28766e..0xc28767f: basic block 29 (align large alloc)
        {
            void* const rax_save = r14;
            r14 = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14) + 0x27u) & ~0x1FuLL);
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14) - 8) = rax_save;
        }
        goto L_0xc28769a;

        // 0xc28767f..0xc28769a: basic block 30 (small alloc)
    L_0xc28767f:;
        r14 = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(allocator), r12 + 1u);
        if (r14 == nullptr) goto L_0xc287731;
    }

    // 0xc28769a..0xc2876bb: basic block 31 (block2 store + memcpy)
    L_0xc28769a:;
    self = saved_r13;
    self->buffer2 = r14;
    self->size2 = rdi;
    self->cap2 = r12;
    rdi = rdi + 1u;
    sub_eec6ec0(r14, rbx, rdi);
    goto L_0xc2876bb;

    // 0xc2876bb..0xc2876f1: basic block 32 (trailing sub-object + return)
    L_0xc2876bb:;
    self->f68[0] = source->f68[0];
    self->f68[1] = source->f68[1];
    sub_58f1b0(
        reinterpret_cast<sub_58f1b0_rcx*>(reinterpret_cast<std::uint8_t*>(self) + 0x78),
        reinterpret_cast<sub_58f1b0_rdx*>(reinterpret_cast<std::uint8_t*>(source) + 0x78));
    return reinterpret_cast<uintptr_t>(self);

    // ------------------------------------------------------------------
    // Error paths (noreturn on the original)
    // ------------------------------------------------------------------

    // 0xc2876f1..0xc287704: basic block 33 (block0 large alloc fail)
    // 0xc2876f1  mov rcx,r14 ; rcx = r15+0x28 = allocation size
    L_0xc2876f1:;
    sub_9bc830(reinterpret_cast<void*>(r15 + 0x28u));
    __assume(false);

    // 0xc287704..0xc287712: basic block 34 (block1 large alloc fail)
    L_0xc287704:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 0x28u));
    __assume(false);

    // 0xc287712..0xc287723: basic block 35 (block1 small alloc fail)
    L_0xc287712:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 1u));
    r14 = nullptr;
    goto L_0xc2875b3;

    // 0xc287723..0xc287731: basic block 36 (block2 large alloc fail)
    L_0xc287723:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 0x28u));
    __assume(false);

    // 0xc287731..0xc287742: basic block 37 (block2 small alloc fail)
    L_0xc287731:;
    sub_9bc830(reinterpret_cast<void*>(r12 + 1u));
    r14 = nullptr;
    goto L_0xc28769a;

    // 0xc287742..0xc287748: basic block 38 (size0 < 0)
    L_0xc287742:;
    sub_75720(self);
    __assume(false);

    // 0xc287748..0xc28774e: basic block 39 (size1 < 0)
    L_0xc287748:;
    sub_75720(self);
    __assume(false);

    // 0xc28774e..0xc287754: basic block 40 (size2 < 0)
    L_0xc28774e:;
    sub_75720(self);
    __assume(false);

    // 0xc287754..0xc28775d: basic block 41 (block0 small alloc fail)
    L_0xc287754:;
    sub_9bc830(nullptr);
    __assume(false);
}

} // namespace native::helpers
