// LIFT 0x38464c0 size 0x1ca 1.26.62.01 sub_38464c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_38464c0.h"


namespace native::helpers {

LIFT_FN(sub_38464c0, "sub_38464c0", 0x38464c0, sub_38464c0, nullptr);

// Verbatim call instructions from the disassembly of [0x38464c0, 0x384668a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x384655b  call qword ptr [0xF99FFA0]
0x384658c  call qword ptr [0xF99FFA0]
0x384659d  call 0x9BC830
0x38465d8  call 0xEEC6DE0
0x38465f8  call 0xEEC6DE0
0x384662d  call 0xE935700
0x384665e  call 0x9BC830
0x384666b  call 0x75740
0x3846683  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x38464c0, 0x384668a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_38464c0(VectorBase* self, std::uint64_t new_capacity, const SourceData* src) {
    // Declare all register variables upfront to avoid C++ goto initialization skipping errors
    void* rsi = nullptr;
    std::uint64_t rbp = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rax = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t r10 = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rdx = 0;
    const SourceData* r15 = nullptr;
    std::uint64_t rdi = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r8 = 0;
    std::uint64_t rcx_call = 0;
    std::uint64_t rcx_old = 0;
    std::uint64_t rax_old = 0;
    void* new_alloc = nullptr;

    constexpr std::uint64_t MAX_CAPACITY = 0x7FFFFFFFFFFFFFFULL;

    // 0x38464c0..0x3846526: basic block 0
    // 0x38464c0  push r15
    // 0x38464c2  push r14
    // 0x38464c4  push r13
    // 0x38464c6  push r12
    // 0x38464c8  push rsi
    // 0x38464c9  push rdi
    // 0x38464ca  push rbp
    // 0x38464cb  push rbx
    // 0x38464cc  sub rsp,0x28
    // 0x38464d0  mov rsi,rcx
    // 0x38464d3  mov rbp,[rcx]
    // 0x38464d6  mov r13,[rcx+8]
    // 0x38464da  sub r13,rbp
    // 0x38464dd  sar r13,5
    // 0x38464e1  inc r13
    // 0x38464e4  mov r9,[rcx+0x10]
    // 0x38464e8  sub r9,rbp
    // 0x38464eb  sar r9,5
    // 0x38464ef  mov rax,r9
    // 0x38464f2  shr rax,1
    // 0x38464f5  mov rcx,0x7FFFFFFFFFFFFFF
    // 0x38464ff  mov r10,rcx
    // 0x3846502  sub r10,rax
    // 0x3846505  add rax,r9
    // 0x3846508  cmp rax,r13
    // 0x384650b  cmovbe rax,r13
    // 0x384650f  cmp r9,r10
    // 0x3846512  cmova rax,rcx
    // 0x3846516  mov rbx,rdx
    // 0x3846519  mov rdx,rax
    // 0x384651c  shr rdx,0x3B
    // 0x3846520  jne 0x384666B
    // -> if flags(Shr ..) != goto L_0x384666b
    // -> if flags(Shr ..) == goto L_0x3846526
    L_0x38464c0:;
    rsi = self;
    rbp = reinterpret_cast<std::uint64_t>(self->begin);
    r13 = self->end;
    r13 -= rbp;
    r13 >>= 5;
    r13++;
    r9 = reinterpret_cast<std::uint64_t>(self->capacity);
    r9 -= rbp;
    r9 >>= 5;
    rax = r9;
    rax >>= 1;
    rcx_val = MAX_CAPACITY;
    r10 = rcx_val;
    r10 -= rax;
    rax += r9;
    if (rax < r13) rax = r13;
    if (r9 > r10) rax = rcx_val;
    rbx = new_capacity;
    rdx = rax;
    rdx >>= 0x3B;
    if (rdx != 0) goto L_0x384666b;

    // 0x3846526..0x3846535: basic block 1
    // 0x3846526  mov r15,r8
    // 0x3846529  mov rdi,rax
    // 0x384652c  shl rdi,5
    // 0x3846530  test rax,rax
    // 0x3846533  je short 0x38465A2
    // -> if ? == 0 goto L_0x38465a2
    // -> if ? != 0 goto L_0x3846535
    L_0x3846526:;
    r15 = src;
    rdi = rax;
    rdi <<= 5;
    if (rax == 0) goto L_0x38465a2;

    // 0x3846535..0x384653d: basic block 2
    // 0x3846535  cmp rax,0x80
    // 0x384653b  jb short 0x384657B
    // -> if ? <u 0x80 goto L_0x384657b
    // -> if ? >=u 0x80 goto L_0x384653d
    L_0x3846535:;
    if (rax < 0x80) goto L_0x384657b;

    // 0x384653d..0x3846546: basic block 3
    // 0x384653d  cmp rax,rcx
    // 0x3846540  je 0x384666B
    // -> if ? == 0x7FFFFFFFFFFFFFF goto L_0x384666b
    // -> if ? != 0x7FFFFFFFFFFFFFF goto L_0x3846546
    L_0x384653d:;
    if (rax == rcx_val) goto L_0x384666b;

    // 0x3846546..0x384656a: basic block 4
    // 0x3846546  lea r14,[rdi+0x27]
    // 0x384654a  mov rcx,[0x1233E1A8]
    // 0x3846551  mov rax,[rcx]
    // 0x3846554  mov rax,[rax+8]
    // 0x3846558  mov rdx,r14
    // 0x384655b  call qword ptr [0xF99FFA0]
    // 0x3846561  test rax,rax
    // 0x3846564  je 0x3846658
    // -> if ret@384655b == 0 goto L_0x3846658
    // -> if ret@384655b != 0 goto L_0x384656a
    L_0x3846546:;
    r14 = rdi + 0x27;
    {
        void* allocator_instance = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocator_instance);
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtable[1]);
        void* allocated = allocate(allocator_instance, r14);
        if (allocated == nullptr) goto L_0x3846658;
        r14 = reinterpret_cast<std::uint64_t>(allocated);
    }
    goto L_0x384656a;

    // 0x384656a..0x384657b: basic block 5
    // 0x384656a  mov r14,rax
    // 0x384656d  add r14,0x27
    // 0x3846571  and r14,0xFFFFFFFFFFFFFFE0
    // 0x3846575  mov [r14-8],rax
    // 0x3846579  jmp short 0x38465A5
    // -> if jmp goto L_0x38465a5
    L_0x384656a:;
    r14 += 0x27;
    r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<void**>(r14 - 8) = reinterpret_cast<void*>(r14 - 0x27);
    goto L_0x38465a5;

    // 0x384657b..0x384659a: basic block 6
    // 0x384657b  mov rcx,[0x1233E1A8]
    // 0x3846582  mov rax,[rcx]
    // 0x3846585  mov rax,[rax+8]
    // 0x3846589  mov rdx,rdi
    // 0x384658c  call qword ptr [0xF99FFA0]
    // 0x3846592  mov r14,rax
    // 0x3846595  test rax,rax
    // 0x3846598  jne short 0x38465A5
    // -> if ret@384658c != 0 goto L_0x38465a5
    // -> if ret@384658c == 0 goto L_0x384659a
    L_0x384657b:;
    {
        void* allocator_instance = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocator_instance);
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtable[1]);
        void* allocated = allocate(allocator_instance, rdi);
        r14 = reinterpret_cast<std::uint64_t>(allocated);
        if (allocated != nullptr) goto L_0x38465a5;
    }

    // 0x384659a..0x38465a2: basic block 7
    // 0x384659a  mov rcx,rdi
    // 0x384659d  call 0x9BC830
    // -> if fallthrough goto L_0x38465a2
    L_0x384659a:;
    new_alloc = sub_9bc830(rdi);
    r14 = reinterpret_cast<std::uint64_t>(new_alloc);
    // fallthrough to L_0x38465a2

    // 0x38465a2..0x38465a5: basic block 8
    // 0x38465a2  xor r14d,r14d
    // -> if fallthrough goto L_0x38465a5
    L_0x38465a2:;
    r14 = 0;
    // fallthrough to L_0x38465a5

    // 0x38465a5..0x38465c5: basic block 9
    // 0x38465a5  mov r12,rbx
    // 0x38465a8  sub r12,rbp
    // 0x38465ab  movups xmm0,[r15]
    // 0x38465af  movups xmm1,[r15+0x10]
    // 0x38465b4  movups [r14+r12+0x10],xmm1
    // 0x38465ba  movups [r14+r12],xmm0
    // 0x38465bf  cmp rbx,[rsi+8]
    // 0x38465c3  je short 0x38465EC
    // -> if a1 == *(a0+0x8) goto L_0x38465ec
    // -> if a1 != *(a0+0x8) goto L_0x38465c5
    L_0x38465a5:;
    r12 = rbx - rbp;
    *reinterpret_cast<__m128i*>(r14 + r12 + 0x10) = *reinterpret_cast<const __m128i*>(reinterpret_cast<std::uint64_t>(r15) + 0x10);
    *reinterpret_cast<__m128i*>(r14 + r12) = *reinterpret_cast<const __m128i*>(r15);
    if (rbx == self->end) goto L_0x38465ec;

    // 0x38465c5..0x38465ec: basic block 10
    // 0x38465c5  add r12,r14
    // 0x38465c8  add r12,0x20
    // 0x38465cc  mov rdx,[rsi]
    // 0x38465cf  mov r8,rbx
    // 0x38465d2  sub r8,rdx
    // 0x38465d5  mov rcx,r14
    // 0x38465d8  call 0xEEC6DE0
    // 0x38465dd  mov r8,[rsi+8]
    // 0x38465e1  sub r8,rbx
    // 0x38465e4  mov rcx,r12
    // 0x38465e7  mov rdx,rbx
    // 0x38465ea  jmp short 0x38465F8
    // -> if jmp goto L_0x38465f8
    L_0x38465c5:;
    r12 += r14;
    r12 += 0x20;
    rdx = rbp; // self->begin
    r8 = rbx - rdx;
    rcx_call = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx_call), reinterpret_cast<void*>(rdx), r8);
    r8 = self->end - rbx;
    rcx_call = r12;
    rdx = rbx;
    goto L_0x38465f8;

    // 0x38465ec..0x38465f8: basic block 11
    // 0x38465ec  mov rdx,[rsi]
    // 0x38465ef  sub rbx,rdx
    // 0x38465f2  mov rcx,r14
    // 0x38465f5  mov r8,rbx
    // -> if fallthrough goto L_0x38465f8
    L_0x38465ec:;
    rdx = rbp; // self->begin
    rbx -= rdx;
    rcx_call = r14;
    r8 = rbx;
    // fallthrough to L_0x38465f8

    // 0x38465f8..0x3846605: basic block 12
    // 0x38465f8  call 0xEEC6DE0
    // 0x38465fd  mov rcx,[rsi]
    // 0x3846600  test rcx,rcx
    // 0x3846603  je short 0x3846632
    // -> if *(a0) == 0 goto L_0x3846632
    // -> if *(a0) != 0 goto L_0x3846605
    L_0x38465f8:;
    sub_eec6de0(reinterpret_cast<void*>(rcx_call), reinterpret_cast<void*>(rdx), r8);
    rcx_old = rbp; // self->begin
    if (rcx_old == 0) goto L_0x3846632;

    // 0x3846605..0x3846615: basic block 13
    // 0x3846605  mov rdx,[rsi+0x10]
    // 0x3846609  sub rdx,rcx
    // 0x384660c  cmp rdx,0x1000
    // 0x3846613  jb short 0x384662D
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x384662d
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x3846615
    L_0x3846605:;
    rdx = reinterpret_cast<std::uint64_t>(self->capacity) - rcx_old;
    if (rdx < 0x1000) goto L_0x384662d;

    // 0x3846615..0x3846626: basic block 14
    // 0x3846615  mov rax,[rcx-8]
    // 0x3846619  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x384661d  sub rcx,rax
    // 0x3846620  cmp rcx,0x20
    // 0x3846624  jae short 0x3846670
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x3846670
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x3846626
    L_0x3846615:;
    rax_old = *reinterpret_cast<std::uint64_t*>(rcx_old - 8);
    rcx_old -= 8;
    rcx_old -= rax_old;
    if (rcx_old >= 0x20) goto L_0x3846670;

    // 0x3846626..0x384662d: basic block 15
    // 0x3846626  add rdx,0x27
    // 0x384662a  mov rcx,rax
    // -> if fallthrough goto L_0x384662d
    L_0x3846626:;
    rdx += 0x27;
    rcx_call = rax_old;
    // fallthrough to L_0x384662d

    // 0x384662d..0x3846632: basic block 16
    // 0x384662d  call 0xE935700
    // -> if fallthrough goto L_0x3846632
    L_0x384662d:;
    sub_e935700(reinterpret_cast<void*>(rcx_call), rdx, nullptr, nullptr);
    // fallthrough to L_0x3846632

    // 0x3846632..0x3846658: basic block 17
    // 0x3846632  mov [rsi],r14
    // 0x3846635  shl r13,5
    // 0x3846639  add r13,r14
    // 0x384663c  mov [rsi+8],r13
    // 0x3846640  add rdi,r14
    // 0x3846643  mov [rsi+0x10],rdi
    // 0x3846647  add rsp,0x28
    // 0x384664b  pop rbx
    // 0x384664c  pop rbp
    // 0x384664d  pop rdi
    // 0x384664e  pop rsi
    // 0x384664f  pop r12
    // 0x3846651  pop r13
    // 0x3846653  pop r14
    // 0x3846655  pop r15
    // 0x3846657  ret
    // -> (fall-through / ret / end)
    L_0x3846632:;
    self->begin = reinterpret_cast<void*>(r14);
    r13 <<= 5;
    r13 += r14;
    self->end = r13;
    rdi += r14;
    self->capacity = reinterpret_cast<void*>(rdi);
    return;

    // 0x3846658..0x384666b: basic block 18
    // 0x3846658  mov rcx,r14
    // 0x384665b  mov r14,rax
    // 0x384665e  call 0x9BC830
    // 0x3846663  mov rax,r14
    // 0x3846666  jmp 0x384656A
    // -> if jmp goto L_0x384656a
    L_0x3846658:;
    rcx_call = r14; // r14 holds aligned_size from L_0x3846546 path
    new_alloc = sub_9bc830(rcx_call);
    r14 = reinterpret_cast<std::uint64_t>(new_alloc);
    goto L_0x384656a;

    // 0x384666b..0x3846670: basic block 19
    // 0x384666b  call 0x75740
    // -> if fallthrough goto L_0x3846670
    L_0x384666b:;
    sub_75740();
    // fallthrough to L_0x3846670 (unreachable)

    // 0x3846670..0x384668a: basic block 20
    // 0x3846670  mov qword ptr [rsp+0x20],0
    // 0x3846679  xor ecx,ecx
    // 0x384667b  xor edx,edx
    // 0x384667d  xor r8d,r8d
    // 0x3846680  xor r9d,r9d
    // 0x3846683  call qword ptr [0xF9A8C78]
    // 0x3846689  int3
    // -> (fall-through / ret / end)
    L_0x3846670:;
    using TerminateFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    TerminateFn terminate = native::gameData<TerminateFn>(0xF9A8C78);
    terminate(0, 0, 0, 0);
    __debugbreak();
}

} // namespace native::helpers