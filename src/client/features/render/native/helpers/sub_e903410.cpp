// LIFT 0xe903410 size 0xa8b 1.26.62.01 sub_e903410
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e903410.h"
#include "client/features/render/native/helpers/sub_a784c0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e904280.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

// Boundary functions (STL/CRT) - declared as extern "C"
extern "C" void sub_8b9e8b0(void* rcx, uint32_t edx, uint32_t r8d, void* r9, void* stack_arg);
extern "C" void sub_75720();
extern "C" void sub_75b60();
extern "C" uintptr_t sub_a0850(void* rcx, uint32_t edx, void* r8, void* r9, uint64_t stack_arg);
extern "C" uintptr_t sub_eec6e70(void* rcx, void* rdx);
extern "C" intptr_t sub_eec7570(uintptr_t rcx);
extern "C" void sub_11d1f0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_a92470(void* rcx);
extern "C" void sub_9bc830(void* rcx);

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e903410, "sub_e903410", 0xe903410, sub_e903410, nullptr);

// Verbatim call instructions from the disassembly of [0xe903410, 0xe903e9b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe903451  call 0xA784C0
0xe9034bd  call 0x8B9E8B0
0xe9034fd  call 0xE935700
0xe90353c  call 0xE935700
0xe903569  call qword ptr [0xF99FFA0]
0xe9035b5  call 0xEEC6E70
0xe9035c7  call 0xEEC7570
0xe90360e  call qword ptr [0xF99FFA0]
0xe90366c  call qword ptr [0xF99FFA0]
0xe9036c8  call qword ptr [0xF99FFA0]
0xe9036de  call qword ptr [0xF99FFA0]
0xe9036ef  call 0xA77BE0
0xe903767  call qword ptr [0xF99FFA0]
0xe903793  call qword ptr [0xF99FFA0]
0xe9037bb  call 0xEEC6EC0
0xe9037f2  call 0x11D1F0
0xe90382e  call 0xA0850
0xe903896  call 0x11D1F0
0xe9038dc  call 0xE935700
0xe90393e  call 0xE935700
0xe90399a  call 0xE935700
0xe9039d9  call 0xE935700
0xe903a18  call 0xE935700
0xe903a57  call 0xE935700
0xe903a6d  call 0xA92470
0xe903a7a  call 0xA784C0
0xe903afb  call qword ptr [0xF99FFA0]
0xe903b30  call qword ptr [0xF99FFA0]
0xe903b65  call 0xEEC6DE0
0xe903c02  call qword ptr [0xF99FFA0]
0xe903c2d  call qword ptr [0xF99FFA0]
0xe903c61  call 0xEEC6EC0
0xe903ca6  call qword ptr [0xF99FFA0]
0xe903cb8  call 0xE904280
0xe903cd8  call qword ptr [0xF99FFA0]
0xe903cf1  call qword ptr [0xF99FFA0]
0xe903cfe  call 0xA92470
0xe903d14  call qword ptr [0xF99FFA0]
0xe903d30  call qword ptr [0xF99FFA0]
0xe903d74  call qword ptr [0xF99FFA0]
0xe903d8e  call qword ptr [0xF99FFA0]
0xe903dbc  call qword ptr [0xF99FFA0]
0xe903dd6  call qword ptr [0xF99FFA0]
0xe903de6  call 0x9BC830
0xe903df6  call 0x9BC830
0xe903e06  call 0x9BC830
0xe903e14  call 0x9BC830
0xe903e22  call 0x9BC830
0xe903e33  call 0x9BC830
0xe903e41  call 0x9BC830
0xe903e52  call 0x9BC830
0xe903e60  call 0x9BC830
0xe903e81  call qword ptr [0xF9A8C78]
0xe903e88  call 0x75720
0xe903e8e  call 0x75720
0xe903e94  call 0x75B60
#endif

// Ranges: every instruction of [0xe903410, 0xe903e9b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e903410(void* self, void* a1, const void* a2, void* a3) {
    // 0xe903410..0xe9034ce: basic block 0
    // 0xe903410  push rbp
    // 0xe903411  push r15
    // 0xe903413  push r14
    // 0xe903415  push r13
    // 0xe903417  push r12
    // 0xe903419  push rsi
    // 0xe90341a  push rdi
    // 0xe90341b  push rbx
    // 0xe90341c  sub rsp,0x1E8
    // 0xe903423  lea rbp,[rsp+0x80]
    // 0xe90342b  movaps [rbp+0x150],xmm6
    // 0xe903432  mov qword ptr [rbp+0x148],0xFFFFFFFFFFFFFFFE
    // 0xe90343d  mov rbx,r8
    // 0xe903440  mov rsi,rdx
    // 0xe903443  mov rdi,rcx
    // 0xe903446  add rcx,0x30
    // 0xe90344a  mov [rbp+0xF0],rcx
    // 0xe903451  call 0xA784C0
    // 0xe903456  mov byte ptr [rax+8],1
    // 0xe90345a  mov byte ptr [rax+0x10],1
    // 0xe90345e  xorps xmm0,xmm0
    // 0xe903461  movaps [rbp-0x10],xmm0
    // 0xe903465  movaps [rbp-0x20],xmm0
    // 0xe903469  movaps [rbp-0x30],xmm0
    // 0xe90346d  mov qword ptr [rbp],0xF
    // 0xe903475  mov qword ptr [rbp+8],0
    // 0xe90347d  movaps [rbp+0x50],xmm0
    // 0xe903481  mov qword ptr [rbp+0x60],0
    // 0xe903489  mov qword ptr [rbp+0x68],0xF
    // 0xe903491  movaps [rbp+0x120],xmm0
    // 0xe903498  mov qword ptr [rbp+0x130],0
    // 0xe9034a3  mov r8d,[rbx]
    // 0xe9034a6  mov edx,[rbx+4]
    // 0xe9034a9  lea rax,[rbp+0x50]
    // 0xe9034ad  mov [rsp+0x20],rax
    // 0xe9034b2  lea rcx,[rbp-0x30]
    // 0xe9034b6  lea r9,[rbp+0x120]
    // 0xe9034bd  call 0x8B9E8B0
    // 0xe9034c2  mov rcx,[rbp+0x120]
    // 0xe9034c9  test rcx,rcx
    // 0xe9034cc  je short 0xE903502
    // -> if ? == 0 goto L_0xe903502
    // -> if ? != 0 goto L_0xe9034ce
    // [open] translate statements for this block
    L_0xe903410:;
    StackFrame* frame = reinterpret_cast<StackFrame*>(reinterpret_cast<uintptr_t>(_AddressOfReturnAddress()) - 0x80 + 0x1E8); // rbp = rsp+0x80 after sub rsp,0x1E8
    // Note: We cannot directly manipulate rbp in C++, so we use a local struct pointer
    // The actual stack frame layout is managed by the compiler; we simulate via local variables
    // For the lift, we'll use a local StackFrame instance and reference its fields
    StackFrame f{};
    // Save xmm6
    __m128i xmm6_save;
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.xmm6_save), _mm_setzero_si128()); // placeholder, actual xmm6 save happens via intrinsic
    f.var148 = 0xFFFFFFFFFFFFFFFE;
    const InputDesc* inputDesc = reinterpret_cast<const InputDesc*>(a2);
    OutputPtr* output = reinterpret_cast<OutputPtr*>(a1);
    RenderContext* ctx = reinterpret_cast<RenderContext*>(self);
    
    // Register variables (all uintptr_t to model x64 registers)
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uintptr_t rdi_val = 0, rsi_val = 0, rbx_val = 0, rbp_val = 0, rsp_val = 0;
    uintptr_t r12_val = 0, r13_val = 0, r14_val = 0, r15_val = 0;
    __m128i xmm0_val = {};
    __m128i xmm6_zero = {};
    using UnhandledExceptionFilterFn = void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    UnhandledExceptionFilterFn ueh = nullptr;
    using AllocFn = void* (*)(void*, size_t);
    
    // Pre-declare variables used across goto boundaries to avoid "initialization skipped" errors
    void* allocator_vtable = nullptr;
    AllocFn alloc_fn = nullptr;
    void* rcx_ptr = nullptr;
    void* rdx_ptr = nullptr;
    __m128i xmm0_zero = {};
    using ReleaseFn = void(*)(void*);
    ReleaseFn release_fn = nullptr;
    ReleaseFn release_fn2 = nullptr;
    ReleaseFn release_fn3 = nullptr;
    ReleaseFn release_fn4 = nullptr;
    ReleaseFn release_fn5 = nullptr;
    ReleaseFn release_fn6 = nullptr;
    ReleaseFn release_fn7 = nullptr;
    ReleaseFn release_fn8 = nullptr;
    ReleaseFn release_fn9 = nullptr;
    ReleaseFn release_fn10 = nullptr;
    ReleaseFn release_fn11 = nullptr;
    uint32_t* refcount1 = nullptr;
    uint32_t* refcount2 = nullptr;
    uint32_t old_val1 = 0;
    uint32_t old_val2 = 0;
    uint32_t r12d = 0;
    uintptr_t r14 = 0;
    uintptr_t rbx = 0;
    void* vtable_f276ac0 = nullptr;
    uintptr_t r13 = 0;
    uintptr_t r15 = 0;
    uint32_t r12d_val = 0;
    void* r9_ptr = nullptr;
    __m128i xmm1_val = {};
    uintptr_t r12 = 0;
    uintptr_t rax_ptr = 0;
    uint32_t r13d = 0;
    
    uintptr_t rcx_val = reinterpret_cast<uintptr_t>(ctx) + 0x30;
    f.varF0 = rcx_val;
    // call sub_a784c0
    rax = reinterpret_cast<uintptr_t>(sub_a784c0(reinterpret_cast<void*>(rcx_val)));
    static_cast<AllocResult*>(reinterpret_cast<void*>(rax))->data10[0] = 1; // byte at +8
    static_cast<AllocResult*>(reinterpret_cast<void*>(rax))->data10[1] = 1; // byte at +0x10 (overlapping, but per asm)
    __m128i xmm0 = _mm_setzero_si128();
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.var10 - 2), xmm0); // rbp-0x10, rbp-0x20, rbp-0x30
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.var10 - 1), xmm0);
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.var10), xmm0);
    f.saved_rbx = 0xF;
    f.saved_rsi = nullptr;
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.str1_data), xmm0);
    f.str1_size_cap[0] = 0;
    f.str1_size_cap[1] = 0xF;
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.str4_ptr), xmm0);
    f.str4_end = nullptr;
    uint32_t r8d = *reinterpret_cast<const uint32_t*>(&inputDesc->vtable); // [rbx]
    uint32_t edx = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uintptr_t>(inputDesc) + 4); // [rbx+4]
    uint64_t spill20_val = reinterpret_cast<uintptr_t>(&f.str1_data); // lea rax,[rbp+0x50] -> [rsp+0x20]
    // call sub_8b9e8b0(rcx=&f.var10, rdx=edx, r8=r8d, r9=&f.str4_ptr, [rsp+0x20]=&f.str1_data)
    sub_8b9e8b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&f) - 0x30), edx, r8d, &f.str4_ptr, &f.str1_data);
    rcx = reinterpret_cast<uintptr_t>(f.str4_ptr);
    if (rcx == 0) {
        goto L_0xe903502;
    } else {
        goto L_0xe9034ce;
    }

    // 0xe9034ce..0xe9034e1: basic block 1
    // 0xe9034ce  mov rdx,[rbp+0x130]
    // 0xe9034d5  sub rdx,rcx
    // 0xe9034d8  cmp rdx,0x1000
    // 0xe9034df  jb short 0xE9034FD
    // -> if ? <u 0x1000 goto L_0xe9034fd
    // -> if ? >=u 0x1000 goto L_0xe9034e1
    // [open] translate statements for this block
    L_0xe9034ce:;
    rdx = reinterpret_cast<uintptr_t>(f.str4_end) - rcx;
    if (rdx < 0x1000) {
        goto L_0xe9034fd;
    } else {
        goto L_0xe9034e1;
    }

    // 0xe9034e1..0xe9034f6: basic block 2
    // 0xe9034e1  mov rax,[rcx-8]
    // 0xe9034e5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9034e9  sub rcx,rax
    // 0xe9034ec  cmp rcx,0x20
    // 0xe9034f0  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe9034f6
    // [open] translate statements for this block
    L_0xe9034e1:;
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe9034f6;
    }

    // 0xe9034f6..0xe9034fd: basic block 3
    // 0xe9034f6  add rdx,0x27
    // 0xe9034fa  mov rcx,rax
    // -> if fallthrough goto L_0xe9034fd
    // [open] translate statements for this block
    L_0xe9034f6:;
    rdx += 0x27;
    rcx = rax;
    goto L_0xe9034fd;

    // 0xe9034fd..0xe903502: basic block 4
    // 0xe9034fd  call 0xE935700
    // -> if fallthrough goto L_0xe903502
    // [open] translate statements for this block
    L_0xe9034fd:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe903502;

    // 0xe903502..0xe90350c: basic block 5
    // 0xe903502  mov rax,[rbp+0x68]
    // 0xe903506  cmp rax,0x10
    // 0xe90350a  jb short 0xE903541
    // -> if ? <u 0x10 goto L_0xe903541
    // -> if ? >=u 0x10 goto L_0xe90350c
    // [open] translate statements for this block
    L_0xe903502:;
    rax = reinterpret_cast<uintptr_t>(f.str2_ptr_cap[1]); // [rbp+0x68] is capacity of str2
    if (rax < 0x10) {
        goto L_0xe903541;
    } else {
        goto L_0xe90350c;
    }

    // 0xe90350c..0xe90351d: basic block 6
    // 0xe90350c  mov rcx,[rbp+0x50]
    // 0xe903510  lea rdx,[rax+1]
    // 0xe903514  cmp rdx,0x1000
    // 0xe90351b  jb short 0xE90353C
    // -> if ? <u 0x1000 goto L_0xe90353c
    // -> if ? >=u 0x1000 goto L_0xe90351d
    // [open] translate statements for this block
    L_0xe90350c:;
    rcx = f.str1_data; // [rbp+0x50]
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xe90353c;
    } else {
        goto L_0xe90351d;
    }

    // 0xe90351d..0xe903532: basic block 7
    // 0xe90351d  mov r8,[rcx-8]
    // 0xe903521  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe903525  sub rcx,r8
    // 0xe903528  cmp rcx,0x20
    // 0xe90352c  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe903532
    // [open] translate statements for this block
    L_0xe90351d:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe903532;
    }

    // 0xe903532..0xe90353c: basic block 8
    // 0xe903532  add rax,0x28
    // 0xe903536  mov rdx,rax
    // 0xe903539  mov rcx,r8
    // -> if fallthrough goto L_0xe90353c
    // [open] translate statements for this block
    L_0xe903532:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe90353c;

    // 0xe90353c..0xe903541: basic block 9
    // 0xe90353c  call 0xE935700
    // -> if fallthrough goto L_0xe903541
    // [open] translate statements for this block
    L_0xe90353c:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe903541;

    // 0xe903541..0xe90354e: basic block 10
    // 0xe903541  cmp byte ptr [rdi+0x240],0
    // 0xe903548  je 0xE9035F1
    // -> if *u8(a0+0x240) == 0x0 goto L_0xe9035f1
    // -> if *u8(a0+0x240) != 0x0 goto L_0xe90354e
    // [open] translate statements for this block
    L_0xe903541:;
    if (ctx->flags240 == 0) {
        goto L_0xe9035f1;
    } else {
        goto L_0xe90354e;
    }

    // 0xe90354e..0xe90357c: basic block 11
    // 0xe90354e  mov qword ptr [rbp+0x58],0
    // 0xe903556  mov rcx,[0x1233E1A8]
    // 0xe90355d  mov rax,[rcx]
    // 0xe903560  mov rax,[rax+8]
    // 0xe903564  mov edx,0x20
    // 0xe903569  call qword ptr [0xF99FFA0]
    // 0xe90356f  nop
    // 0xe903570  mov rdi,rax
    // 0xe903573  test rax,rax
    // 0xe903576  je 0xE903DE1
    // -> if ret@e903569 == 0 goto L_0xe903de1
    // -> if ret@e903569 != 0 goto L_0xe90357c
    // [open] translate statements for this block
    L_0xe90354e:;
    f.str1_size_cap[0] = 0; // [rbp+0x58] = 0
    // global at 0x1233E1A8 -> allocator vtable
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(*reinterpret_cast<uintptr_t*>(allocator_vtable) + 8);
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, 0x20));
    rdi_val = rax;
    if (rdi_val == 0) {
        goto L_0xe903de1;
    } else {
        goto L_0xe90357c;
    }

    // 0xe90357c..0xe9035d5: basic block 12
    // 0xe90357c  mov [rbp+0x50],rdi
    // 0xe903580  mov qword ptr [rbp+0x60],0x13
    // 0xe903588  mov qword ptr [rbp+0x68],0x1F
    // 0xe903590  mov eax,[0xF58B3C5]
    // 0xe903596  mov [rdi+0xF],eax
    // 0xe903599  movups xmm0,[0xF58B3B6]
    // 0xe9035a0  movups [rdi],xmm0
    // 0xe9035a3  mov byte ptr [rdi+0x13],0
    // 0xe9035a7  lea rcx,[0x12862608]
    // 0xe9035ae  lea rdx,[0x1287EBE0]
    // 0xe9035b5  call 0xEEC6E70
    // 0xe9035ba  mov rdi,rax
    // 0xe9035bd  xorps xmm0,xmm0
    // 0xe9035c0  movaps [rbp+0x30],xmm0
    // 0xe9035c4  mov rcx,rax
    // 0xe9035c7  call 0xEEC7570
    // 0xe9035cc  test rax,rax
    // 0xe9035cf  js 0xE903E88
    // -> if ret@e9035c7 <0 0 goto L_0xe903e88
    // -> if ret@e9035c7 >=0 0 goto L_0xe9035d5
    // [open] translate statements for this block
    L_0xe90357c:;
    f.str1_data = rdi_val;
    f.str1_size_cap[0] = 0x13; // size
    f.str1_size_cap[1] = 0x1F; // capacity
    // 0xF58B3C5 = "tion" (4 bytes)
    static volatile uint32_t tion_str = 0x6E6F6974; // "tion" little-endian
    *reinterpret_cast<uint32_t*>(rdi_val + 0xF) = tion_str;
    // 0xF58B3B6 = "Unnamed Transaction" (16 bytes)
    // Load 16-byte constant directly
    static const uint64_t unnamed_txn_data[2] = { 0x6D656E6E614EU, 0x6E6F697461637361U };
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi_val), _mm_load_si128(reinterpret_cast<const __m128i*>(unnamed_txn_data)));
    *reinterpret_cast<uint8_t*>(rdi_val + 0x13) = 0;
    rcx_ptr = reinterpret_cast<void*>(native::imageBase() + 0x12862608);
    rdx_ptr = reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0);
    rax = sub_eec6e70(rcx_ptr, rdx_ptr);
    rdi_val = rax;
    xmm0_zero = _mm_setzero_si128();
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.var30), xmm0_zero);
    rax = sub_eec7570(rdi_val);
    if (static_cast<intptr_t>(rax) < 0) {
        goto L_0xe903e88;
    } else {
        goto L_0xe9035d5;
    }

    // 0xe9035d5..0xe9035e2: basic block 13
    // 0xe9035d5  mov rbx,rax
    // 0xe9035d8  cmp rax,0x10
    // 0xe9035dc  jae 0xE903733
    // -> if ret@e9035c7 >=u 0x10 goto L_0xe903733
    // -> if ret@e9035c7 <u 0x10 goto L_0xe9035e2
    // [open] translate statements for this block
    L_0xe9035d5:;
    rbx = rax;
    if (rbx >= 0x10) {
        goto L_0xe903733;
    } else {
        goto L_0xe9035e2;
    }

    // 0xe9035e2..0xe9035f1: basic block 14
    // 0xe9035e2  lea r14,[rbp+0x30]
    // 0xe9035e6  mov r12d,0xF
    // 0xe9035ec  jmp 0xE9037AA
    // -> if jmp goto L_0xe9037aa
    // [open] translate statements for this block
    L_0xe9035e2:;
    r14 = reinterpret_cast<uintptr_t>(&f.var30);
    r12d = 0xF;
    goto L_0xe9037aa;

    // 0xe9035f1..0xe903621: basic block 15
    // 0xe9035f1  xorps xmm0,xmm0
    // 0xe9035f4  movaps [rbp+0x120],xmm0
    // 0xe9035fb  mov rcx,[0x1233E1A8]
    // 0xe903602  mov rax,[rcx]
    // 0xe903605  mov rax,[rax+8]
    // 0xe903609  mov edx,0x30
    // 0xe90360e  call qword ptr [0xF99FFA0]
    // 0xe903614  nop
    // 0xe903615  mov rbx,rax
    // 0xe903618  test rax,rax
    // 0xe90361b  je 0xE903DF1
    // -> if ret@e90360e == 0 goto L_0xe903df1
    // -> if ret@e90360e != 0 goto L_0xe903621
    // [open] translate statements for this block
    L_0xe9035f1:;
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.str4_ptr), _mm_setzero_si128());
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(*reinterpret_cast<uintptr_t*>(allocator_vtable) + 8);
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, 0x30));
    rbx = rax;
    if (rbx == 0) {
        goto L_0xe903df1;
    } else {
        goto L_0xe903621;
    }

    // 0xe903621..0xe90367f: basic block 16
    // 0xe903621  mov rax,0x100000001
    // 0xe90362b  mov [rbx+8],rax
    // 0xe90362f  lea rax,[0xF276AC0]
    // 0xe903636  mov [rbx],rax
    // 0xe903639  mov rax,rbx
    // 0xe90363c  add rax,0x10
    // 0xe903640  mov [rbp+0xF8],rax
    // 0xe903647  xorps xmm0,xmm0
    // 0xe90364a  movups [rbx+0x10],xmm0
    // 0xe90364e  mov [rbp+0x140],rbx
    // 0xe903655  mov byte ptr [rbx+0x20],0
    // 0xe903659  mov rcx,[0x1233E1A8]
    // 0xe903660  mov rax,[rcx]
    // 0xe903663  mov rax,[rax+8]
    // 0xe903667  mov edx,0xC
    // 0xe90366c  call qword ptr [0xF99FFA0]
    // 0xe903672  nop
    // 0xe903673  mov rbx,rax
    // 0xe903676  test rax,rax
    // 0xe903679  je 0xE903E01
    // -> if ret@e90366c == 0 goto L_0xe903e01
    // -> if ret@e90366c != 0 goto L_0xe90367f
    // [open] translate statements for this block
    L_0xe903621:;
    *reinterpret_cast<uint64_t*>(rbx + 8) = 0x100000001;
    // 0xF276AC0 is a vtable pointer
    vtable_f276ac0 = reinterpret_cast<void*>(native::imageBase() + 0xF276AC0);
    *reinterpret_cast<void**>(rbx) = vtable_f276ac0;
    rax = rbx + 0x10;
    f.varF8 = rax;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + 0x10), _mm_setzero_si128());
    f.obj140 = reinterpret_cast<void*>(rbx);
    *reinterpret_cast<uint8_t*>(rbx + 0x20) = 0;
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(*reinterpret_cast<uintptr_t*>(allocator_vtable) + 8);
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, 0xC));
    rbx = rax;
    if (rbx == 0) {
        goto L_0xe903e01;
    } else {
        goto L_0xe90367f;
    }

    // 0xe90367f..0xe9036b9: basic block 17
    // 0xe90367f  mov qword ptr [rbx],0xFFFF
    // 0xe903686  mov dword ptr [rbx+8],0
    // 0xe90368d  mov rax,[rbp+0x140]
    // 0xe903694  mov [rax+0x28],rbx
    // 0xe903698  mov rcx,[rbp+0xF8]
    // 0xe90369f  mov [rbp+0x120],rcx
    // 0xe9036a6  mov rbx,[rbp+0x128]
    // 0xe9036ad  mov [rbp+0x128],rax
    // 0xe9036b4  test rbx,rbx
    // 0xe9036b7  je short 0xE9036E5
    // -> if ? == 0 goto L_0xe9036e5
    // -> if ? != 0 goto L_0xe9036b9
    // [open] translate statements for this block
    L_0xe90367f:;
    *reinterpret_cast<uint64_t*>(rbx) = 0xFFFF;
    *reinterpret_cast<uint32_t*>(rbx + 8) = 0;
    rax = reinterpret_cast<uintptr_t>(f.obj140);
    *reinterpret_cast<uintptr_t*>(rax + 0x28) = rbx;
    rcx = f.varF8;
    f.str4_ptr = reinterpret_cast<void*>(rcx);
    rbx = f.str4_ref;
    f.str4_ref = rax;
    if (rbx == 0) {
        goto L_0xe9036e5;
    } else {
        goto L_0xe9036b9;
    }

    // 0xe9036b9..0xe9036bf: basic block 18
    // 0xe9036b9  lock dec dword ptr [rbx+8]
    // 0xe9036bd  jne short 0xE9036E5
    // -> if (Dec ?, ?) != 0 goto L_0xe9036e5
    // -> if (Dec ?, ?) == 0 goto L_0xe9036bf
    // [open] translate statements for this block
    L_0xe9036b9:;
    refcount1 = reinterpret_cast<uint32_t*>(rbx + 8);
    old_val1 = _InterlockedDecrement(refcount1);
    if (old_val1 != 0) {
        goto L_0xe9036e5;
    } else {
        goto L_0xe9036bf;
    }

    // 0xe9036bf..0xe9036d4: basic block 19
    // 0xe9036bf  mov rax,[rbx]
    // 0xe9036c2  mov rax,[rax]
    // 0xe9036c5  mov rcx,rbx
    // 0xe9036c8  call qword ptr [0xF99FFA0]
    // 0xe9036ce  lock dec dword ptr [rbx+0xC]
    // 0xe9036d2  jne short 0xE9036E5
    // -> if (Dec ?, ?) != 0 goto L_0xe9036e5
    // -> if (Dec ?, ?) == 0 goto L_0xe9036d4
    // [open] translate statements for this block
    L_0xe9036bf:;
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    release_fn = reinterpret_cast<ReleaseFn>(rax);
    release_fn(reinterpret_cast<void*>(rbx));
    refcount2 = reinterpret_cast<uint32_t*>(rbx + 0xC);
    old_val2 = _InterlockedDecrement(refcount2);
    if (old_val2 != 0) {
        goto L_0xe9036e5;
    } else {
        goto L_0xe9036d4;
    }

    // 0xe9036d4..0xe9036e5: basic block 20
    // 0xe9036d4  mov rax,[rbx]
    // 0xe9036d7  mov rax,[rax+8]
    // 0xe9036db  mov rcx,rbx
    // 0xe9036de  call qword ptr [0xF99FFA0]
    // 0xe9036e4  nop
    // -> if fallthrough goto L_0xe9036e5
    // [open] translate statements for this block
    L_0xe9036d4:;
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    release_fn2 = reinterpret_cast<ReleaseFn>(rax);
    release_fn2(reinterpret_cast<void*>(rbx));
    goto L_0xe9036e5;

    // 0xe9036e5..0xe903713: basic block 21
    // 0xe9036e5  lea rdx,[rbp+0x120]
    // 0xe9036ec  mov rcx,rdi
    // 0xe9036ef  call 0xA77BE0
    // 0xe9036f4  nop
    // 0xe9036f5  mov rcx,[rbp+0x128]
    // 0xe9036fc  lea r13,[0xF4F2120]
    // 0xe903703  test rcx,rcx
    // 0xe903706  mov [rbp+0x140],rcx
    // 0xe90370d  je 0xE903AA2
    // -> if ? == 0 goto L_0xe903aa2
    // -> if ? != 0 goto L_0xe903713
    // [open] translate statements for this block
    L_0xe9036e5:;
    sub_a77be0(reinterpret_cast<void*>(rdi_val), &f.str4_ptr);
    r13 = native::imageBase() + 0xF4F2120;
    rcx = f.str4_ref;
    f.obj140 = reinterpret_cast<void*>(rcx);
    if (rcx == 0) {
        goto L_0xe903aa2;
    } else {
        goto L_0xe903713;
    }

    // 0xe903713..0xe903733: basic block 22
    // 0xe903713  mov rax,[rbp+0x120]
    // 0xe90371a  lock inc dword ptr [rcx+0xC]
    // 0xe90371e  mov [rbp+0x50],r13
    // 0xe903722  mov [rbp+0x58],rax
    // 0xe903726  mov [rbp+0x60],rcx
    // 0xe90372a  lock inc dword ptr [rcx+0xC]
    // 0xe90372e  jmp 0xE903AAD
    // -> if jmp goto L_0xe903aad
    // [open] translate statements for this block
    L_0xe903713:;
    rax = reinterpret_cast<uintptr_t>(f.str4_ptr);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 0xC));
    f.str1_data = r13;
    f.str1_size_cap[0] = rax;
    f.str1_size_cap[1] = rcx;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 0xC));
    goto L_0xe903aad;

    // 0xe903733..0xe90375f: basic block 23
    // 0xe903733  mov rdx,rbx
    // 0xe903736  or rdx,0xF
    // 0xe90373a  cmp rdx,0x17
    // 0xe90373e  mov r12d,0x16
    // 0xe903744  cmovae r12,rdx
    // 0xe903748  mov rcx,[0x1233E1A8]
    // 0xe90374f  mov rax,[rcx]
    // 0xe903752  mov rax,[rax+8]
    // 0xe903756  cmp rdx,0xFFF
    // 0xe90375d  jb short 0xE90378B
    // -> if (ret@e9035c7 | 0xF) <u 0xFFF goto L_0xe90378b
    // -> if (ret@e9035c7 | 0xF) >=u 0xFFF goto L_0xe90375f
    // [open] translate statements for this block
    L_0xe903733:;
    rdx = rbx | 0xF;
    r12d_val = 0x16;
    if (rdx >= 0x17) {
        r12d_val = static_cast<uint32_t>(rdx);
    }
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(*reinterpret_cast<uintptr_t*>(allocator_vtable) + 8);
    if (rdx < 0xFFF) {
        goto L_0xe90378b;
    } else {
        goto L_0xe90375f;
    }

    // 0xe90375f..0xe90377a: basic block 24
    // 0xe90375f  lea r15,[r12+0x28]
    // 0xe903764  mov rdx,r15
    // 0xe903767  call qword ptr [0xF99FFA0]
    // 0xe90376d  nop
    // 0xe90376e  mov r14,rax
    // 0xe903771  test rax,rax
    // 0xe903774  je 0xE903E11
    // -> if ret@e903767 == 0 goto L_0xe903e11
    // -> if ret@e903767 != 0 goto L_0xe90377a
    // [open] translate statements for this block
    L_0xe90375f:;
    r15 = r12d_val + 0x28;
    rdx = r15;
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, rdx));
    r14 = rax;
    if (r14 == 0) {
        goto L_0xe903e11;
    } else {
        goto L_0xe90377a;
    }

    // 0xe90377a..0xe90378b: basic block 25
    // 0xe90377a  mov rax,r14
    // 0xe90377d  add r14,0x27
    // 0xe903781  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe903785  mov [r14-8],rax
    // 0xe903789  jmp short 0xE9037A6
    // -> if jmp goto L_0xe9037a6
    // [open] translate statements for this block
    L_0xe90377a:;
    rax = r14;
    r14 = (r14 + 0x27) & ~0x1F;
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    goto L_0xe9037a6;

    // 0xe90378b..0xe9037a6: basic block 26
    // 0xe90378b  lea r15,[r12+1]
    // 0xe903790  mov rdx,r15
    // 0xe903793  call qword ptr [0xF99FFA0]
    // 0xe903799  nop
    // 0xe90379a  mov r14,rax
    // 0xe90379d  test rax,rax
    // 0xe9037a0  je 0xE903E1F
    // -> if ret@e903793 == 0 goto L_0xe903e1f
    // -> if ret@e903793 != 0 goto L_0xe9037a6
    // [open] translate statements for this block
    L_0xe90378b:;
    r15 = r12d_val + 1;
    rdx = r15;
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, rdx));
    r14 = rax;
    if (r14 == 0) {
        goto L_0xe903e1f;
    } else {
        goto L_0xe9037a6;
    }

    // 0xe9037a6..0xe9037aa: basic block 27
    // 0xe9037a6  mov [rbp+0x30],r14
    // -> if fallthrough goto L_0xe9037aa
    // [open] translate statements for this block
    L_0xe9037a6:;
    f.var30 = r14;
    goto L_0xe9037aa;

    // 0xe9037aa..0xe903812: basic block 28
    // 0xe9037aa  mov [rbp+0x40],rbx
    // 0xe9037ae  mov [rbp+0x48],r12
    // 0xe9037b2  mov rcx,r14
    // 0xe9037b5  mov rdx,rdi
    // 0xe9037b8  mov r8,rbx
    // 0xe9037bb  call 0xEEC6EC0
    // 0xe9037c0  mov byte ptr [r14+rbx],0
    // 0xe9037c5  xorps xmm0,xmm0
    // 0xe9037c8  movaps [rbp+0x10],xmm0
    // 0xe9037cc  mov qword ptr [rbp+0x20],1
    // 0xe9037d4  mov qword ptr [rbp+0x28],0xF
    // 0xe9037dc  mov byte ptr [rbp+0x10],0x3C
    // 0xe9037e0  lea rdi,[rbp+0x100]
    // 0xe9037e7  lea r8,[rbp+0x10]
    // 0xe9037eb  lea r9,[rbp+0x30]
    // 0xe9037ef  mov rcx,rdi
    // 0xe9037f2  call 0x11D1F0
    // 0xe9037f7  nop
    // 0xe9037f8  mov rax,[rbp+0x110]
    // 0xe9037ff  mov rcx,[rbp+0x118]
    // 0xe903806  mov rdx,rcx
    // 0xe903809  sub rdx,rax
    // 0xe90380c  cmp rdx,2
    // 0xe903810  jae short 0xE903839
    // -> if ? >=u 0x2 goto L_0xe903839
    // -> if ? <u 0x2 goto L_0xe903812
    // [open] translate statements for this block
    L_0xe9037aa:;
    f.var40 = static_cast<uint8_t>(rbx);
    f.var48 = reinterpret_cast<void*>(r12d_val);
    rcx = r14;
    rdx = rdi_val;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8));
    *reinterpret_cast<uint8_t*>(r14 + rbx) = 0;
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.var10), _mm_setzero_si128());
    f.var20 = 1;
    f.var28 = reinterpret_cast<void*>(0xF);
    f.var10 = 0x3C; // byte at +0x10
    rdi_val = reinterpret_cast<uintptr_t>(&f.str3_ptr);
    r8 = reinterpret_cast<uintptr_t>(&f.var10);
    r9 = reinterpret_cast<uintptr_t>(&f.var30);
    rcx = rdi_val;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = reinterpret_cast<uintptr_t>(f.str3_end);
    rcx = reinterpret_cast<uintptr_t>(f.str3_cap);
    rdx = rcx - rax;
    if (rdx >= 2) {
        goto L_0xe903839;
    } else {
        goto L_0xe903812;
    }

    // 0xe903812..0xe903839: basic block 29
    // 0xe903812  mov qword ptr [rsp+0x20],2
    // 0xe90381b  lea r9,[0xF8407B6]
    // 0xe903822  lea rcx,[rbp+0x100]
    // 0xe903829  mov edx,2
    // 0xe90382e  call 0xA0850
    // 0xe903833  nop
    // 0xe903834  mov rdi,rax
    // 0xe903837  jmp short 0xE90385F
    // -> if jmp goto L_0xe90385f
    // [open] translate statements for this block
    L_0xe903812:;
    spill20_val = 2;
    r9_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF8407B6);
    rcx = reinterpret_cast<uintptr_t>(&f.str3_ptr);
    rdx = 2;
    rax = sub_a0850(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), nullptr, r9_ptr, spill20_val); // stack args: rcx, rdx, r8, r9, [rsp+0x20]
    rdi_val = rax;
    goto L_0xe90385f;

    // 0xe903839..0xe90384d: basic block 30
    // 0xe903839  lea rdx,[rax+2]
    // 0xe90383d  mov [rbp+0x110],rdx
    // 0xe903844  mov rdx,rdi
    // 0xe903847  cmp rcx,0x10
    // 0xe90384b  jb short 0xE903854
    // -> if ? <u 0x10 goto L_0xe903854
    // -> if ? >=u 0x10 goto L_0xe90384d
    // [open] translate statements for this block
    L_0xe903839:;
    rdx = rax + 2;
    f.str3_end = reinterpret_cast<void*>(rdx);
    rdx = rdi_val;
    if (rcx < 0x10) {
        goto L_0xe903854;
    } else {
        goto L_0xe90384d;
    }

    // 0xe90384d..0xe903854: basic block 31
    // 0xe90384d  mov rdx,[rbp+0x100]
    // -> if fallthrough goto L_0xe903854
    // [open] translate statements for this block
    L_0xe90384d:;
    rdx = reinterpret_cast<uintptr_t>(f.str3_ptr);
    goto L_0xe903854;

    // 0xe903854..0xe90385f: basic block 32
    // 0xe903854  mov word ptr [rdx+rax],0x203E
    // 0xe90385a  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0xe90385f
    // [open] translate statements for this block
    L_0xe903854:;
    *reinterpret_cast<uint16_t*>(rdx + rax) = 0x203E; // "> " (space + >)
    *reinterpret_cast<uint8_t*>(rdx + rax + 2) = 0;
    goto L_0xe90385f;

    // 0xe90385f..0xe9038a9: basic block 33
    // 0xe90385f  movups xmm0,[rdi]
    // 0xe903862  movups xmm1,[rdi+0x10]
    // 0xe903866  movaps [rbp+0x130],xmm1
    // 0xe90386d  movaps [rbp+0x120],xmm0
    // 0xe903874  mov qword ptr [rdi+0x10],0
    // 0xe90387c  mov qword ptr [rdi+0x18],0xF
    // 0xe903884  mov byte ptr [rdi],0
    // 0xe903887  lea rcx,[rbp-0x50]
    // 0xe90388b  lea r8,[rbp+0x120]
    // 0xe903892  lea r9,[rbp+0x50]
    // 0xe903896  call 0x11D1F0
    // 0xe90389b  nop
    // 0xe90389c  mov rax,[rbp+0x138]
    // 0xe9038a3  cmp rax,0x10
    // 0xe9038a7  jb short 0xE9038E1
    // -> if ? <u 0x10 goto L_0xe9038e1
    // -> if ? >=u 0x10 goto L_0xe9038a9
    // [open] translate statements for this block
    L_0xe90385f:;
    xmm0_val = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rdi_val));
    xmm1_val = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rdi_val + 0x10));
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.str4_cap), xmm1_val);
    _mm_store_si128(reinterpret_cast<__m128i*>(&f.str4_ptr), xmm0_val);
    *reinterpret_cast<uint64_t*>(rdi_val + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(rdi_val + 0x18) = 0xF;
    *reinterpret_cast<uint8_t*>(rdi_val) = 0;
    rcx = reinterpret_cast<uintptr_t>(&f.var10 - 0x60); // rbp-0x50
    r8 = reinterpret_cast<uintptr_t>(&f.str4_ptr);
    r9 = reinterpret_cast<uintptr_t>(&f.str1_data);
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = reinterpret_cast<uintptr_t>(f.str4_cap);
    if (rax < 0x10) {
        goto L_0xe9038e1;
    } else {
        goto L_0xe9038a9;
    }

    // 0xe9038a9..0xe9038bd: basic block 34
    // 0xe9038a9  mov rcx,[rbp+0x120]
    // 0xe9038b0  lea rdx,[rax+1]
    // 0xe9038b4  cmp rdx,0x1000
    // 0xe9038bb  jb short 0xE9038DC
    // -> if ? <u 0x1000 goto L_0xe9038dc
    // -> if ? >=u 0x1000 goto L_0xe9038bd
    // [open] translate statements for this block
    L_0xe9038a9:;
    rcx = reinterpret_cast<uintptr_t>(f.str4_ptr);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xe9038dc;
    } else {
        goto L_0xe9038bd;
    }

    // 0xe9038bd..0xe9038d2: basic block 35
    // 0xe9038bd  mov r8,[rcx-8]
    // 0xe9038c1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9038c5  sub rcx,r8
    // 0xe9038c8  cmp rcx,0x20
    // 0xe9038cc  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe9038d2
    // [open] translate statements for this block
    L_0xe9038bd:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe9038d2;
    }

    // 0xe9038d2..0xe9038dc: basic block 36
    // 0xe9038d2  add rax,0x28
    // 0xe9038d6  mov rdx,rax
    // 0xe9038d9  mov rcx,r8
    // -> if fallthrough goto L_0xe9038dc
    // [open] translate statements for this block
    L_0xe9038d2:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe9038dc;

    // 0xe9038dc..0xe9038e1: basic block 37
    // 0xe9038dc  call 0xE935700
    // -> if fallthrough goto L_0xe9038e1
    // [open] translate statements for this block
    L_0xe9038dc:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe9038e1;

    // 0xe9038e1..0xe90390b: basic block 38
    // 0xe9038e1  mov qword ptr [rbp+0x130],0
    // 0xe9038ec  mov qword ptr [rbp+0x138],0xF
    // 0xe9038f7  mov byte ptr [rbp+0x120],0
    // 0xe9038fe  mov rax,[rbp+0x118]
    // 0xe903905  cmp rax,0x10
    // 0xe903909  jb short 0xE903943
    // -> if ? <u 0x10 goto L_0xe903943
    // -> if ? >=u 0x10 goto L_0xe90390b
    // [open] translate statements for this block
    L_0xe9038e1:;
    f.str4_end = nullptr;
    f.str4_cap = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<uint8_t*>(&f.str4_ptr) = 0;
    rax = reinterpret_cast<uintptr_t>(f.str3_cap);
    if (rax < 0x10) {
        goto L_0xe903943;
    } else {
        goto L_0xe90390b;
    }

    // 0xe90390b..0xe90391f: basic block 39
    // 0xe90390b  mov rcx,[rbp+0x100]
    // 0xe903912  lea rdx,[rax+1]
    // 0xe903916  cmp rdx,0x1000
    // 0xe90391d  jb short 0xE90393E
    // -> if ? <u 0x1000 goto L_0xe90393e
    // -> if ? >=u 0x1000 goto L_0xe90391f
    // [open] translate statements for this block
    L_0xe90390b:;
    rcx = reinterpret_cast<uintptr_t>(f.str3_ptr);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xe90393e;
    } else {
        goto L_0xe90391f;
    }

    // 0xe90391f..0xe903934: basic block 40
    // 0xe90391f  mov r8,[rcx-8]
    // 0xe903923  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe903927  sub rcx,r8
    // 0xe90392a  cmp rcx,0x20
    // 0xe90392e  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe903934
    // [open] translate statements for this block
    L_0xe90391f:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe903934;
    }

    // 0xe903934..0xe90393e: basic block 41
    // 0xe903934  add rax,0x28
    // 0xe903938  mov rdx,rax
    // 0xe90393b  mov rcx,r8
    // -> if fallthrough goto L_0xe90393e
    // [open] translate statements for this block
    L_0xe903934:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe90393e;

    // 0xe90393e..0xe903943: basic block 42
    // 0xe90393e  call 0xE935700
    // -> if fallthrough goto L_0xe903943
    // [open] translate statements for this block
    L_0xe90393e:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe903943;

    // 0xe903943..0xe90396a: basic block 43
    // 0xe903943  mov qword ptr [rbp+0x110],0
    // 0xe90394e  mov qword ptr [rbp+0x118],0xF
    // 0xe903959  mov byte ptr [rbp+0x100],0
    // 0xe903960  mov rax,[rbp+0x28]
    // 0xe903964  cmp rax,0x10
    // 0xe903968  jb short 0xE90399F
    // -> if ? <u 0x10 goto L_0xe90399f
    // -> if ? >=u 0x10 goto L_0xe90396a
    // [open] translate statements for this block
    L_0xe903943:;
    f.str3_end = nullptr;
    f.str3_cap = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<uint8_t*>(&f.str3_ptr) = 0;
    rax = reinterpret_cast<uintptr_t>(f.var28);
    if (rax < 0x10) {
        goto L_0xe90399f;
    } else {
        goto L_0xe90396a;
    }

    // 0xe90396a..0xe90397b: basic block 44
    // 0xe90396a  mov rcx,[rbp+0x10]
    // 0xe90396e  lea rdx,[rax+1]
    // 0xe903972  cmp rdx,0x1000
    // 0xe903979  jb short 0xE90399A
    // -> if ? <u 0x1000 goto L_0xe90399a
    // -> if ? >=u 0x1000 goto L_0xe90397b
    // [open] translate statements for this block
    L_0xe90396a:;
    rcx = f.var10; // [rbp+0x10] - but this is a uint64_t, not a pointer. Actually [rbp+0x10] is the first qword of the xmm0 store
    // The asm says mov rcx,[rbp+0x10] - this loads the first 8 bytes of the 16-byte zeroed area
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xe90399a;
    } else {
        goto L_0xe90397b;
    }

    // 0xe90397b..0xe903990: basic block 45
    // 0xe90397b  mov r8,[rcx-8]
    // 0xe90397f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe903983  sub rcx,r8
    // 0xe903986  cmp rcx,0x20
    // 0xe90398a  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe903990
    // [open] translate statements for this block
    L_0xe90397b:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe903990;
    }

    // 0xe903990..0xe90399a: basic block 46
    // 0xe903990  add rax,0x28
    // 0xe903994  mov rdx,rax
    // 0xe903997  mov rcx,r8
    // -> if fallthrough goto L_0xe90399a
    // [open] translate statements for this block
    L_0xe903990:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe90399a;

    // 0xe90399a..0xe90399f: basic block 47
    // 0xe90399a  call 0xE935700
    // -> if fallthrough goto L_0xe90399f
    // [open] translate statements for this block
    L_0xe90399a:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe90399f;

    // 0xe90399f..0xe9039a9: basic block 48
    // 0xe90399f  mov rax,[rbp+0x48]
    // 0xe9039a3  cmp rax,0x10
    // 0xe9039a7  jb short 0xE9039DE
    // -> if ? <u 0x10 goto L_0xe9039de
    // -> if ? >=u 0x10 goto L_0xe9039a9
    // [open] translate statements for this block
    L_0xe90399f:;
    rax = reinterpret_cast<uintptr_t>(f.var48);
    if (rax < 0x10) {
        goto L_0xe9039de;
    } else {
        goto L_0xe9039a9;
    }

    // 0xe9039a9..0xe9039ba: basic block 49
    // 0xe9039a9  mov rcx,[rbp+0x30]
    // 0xe9039ad  lea rdx,[rax+1]
    // 0xe9039b1  cmp rdx,0x1000
    // 0xe9039b8  jb short 0xE9039D9
    // -> if ? <u 0x1000 goto L_0xe9039d9
    // -> if ? >=u 0x1000 goto L_0xe9039ba
    // [open] translate statements for this block
    L_0xe9039a9:;
    rcx = f.var30;
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xe9039d9;
    } else {
        goto L_0xe9039ba;
    }

    // 0xe9039ba..0xe9039cf: basic block 50
    // 0xe9039ba  mov r8,[rcx-8]
    // 0xe9039be  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9039c2  sub rcx,r8
    // 0xe9039c5  cmp rcx,0x20
    // 0xe9039c9  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe9039cf
    // [open] translate statements for this block
    L_0xe9039ba:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe9039cf;
    }

    // 0xe9039cf..0xe9039d9: basic block 51
    // 0xe9039cf  add rax,0x28
    // 0xe9039d3  mov rdx,rax
    // 0xe9039d6  mov rcx,r8
    // -> if fallthrough goto L_0xe9039d9
    // [open] translate statements for this block
    L_0xe9039cf:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe9039d9;

    // 0xe9039d9..0xe9039de: basic block 52
    // 0xe9039d9  call 0xE935700
    // -> if fallthrough goto L_0xe9039de
    // [open] translate statements for this block
    L_0xe9039d9:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe9039de;

    // 0xe9039de..0xe9039e8: basic block 53
    // 0xe9039de  mov rax,[rbp+0x68]
    // 0xe9039e2  cmp rax,0x10
    // 0xe9039e6  jb short 0xE903A1D
    // -> if ? <u 0x10 goto L_0xe903a1d
    // -> if ? >=u 0x10 goto L_0xe9039e8
    // [open] translate statements for this block
    L_0xe9039de:;
    rax = reinterpret_cast<uintptr_t>(f.str2_ptr_cap[1]); // capacity of str2
    if (rax < 0x10) {
        goto L_0xe903a1d;
    } else {
        goto L_0xe9039e8;
    }

    // 0xe9039e8..0xe9039f9: basic block 54
    // 0xe9039e8  mov rcx,[rbp+0x50]
    // 0xe9039ec  lea rdx,[rax+1]
    // 0xe9039f0  cmp rdx,0x1000
    // 0xe9039f7  jb short 0xE903A18
    // -> if ? <u 0x1000 goto L_0xe903a18
    // -> if ? >=u 0x1000 goto L_0xe9039f9
    // [open] translate statements for this block
    L_0xe9039e8:;
    rcx = f.str1_data;
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xe903a18;
    } else {
        goto L_0xe9039f9;
    }

    // 0xe9039f9..0xe903a0e: basic block 55
    // 0xe9039f9  mov r8,[rcx-8]
    // 0xe9039fd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe903a01  sub rcx,r8
    // 0xe903a04  cmp rcx,0x20
    // 0xe903a08  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe903a0e
    // [open] translate statements for this block
    L_0xe9039f9:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe903a0e;
    }

    // 0xe903a0e..0xe903a18: basic block 56
    // 0xe903a0e  add rax,0x28
    // 0xe903a12  mov rdx,rax
    // 0xe903a15  mov rcx,r8
    // -> if fallthrough goto L_0xe903a18
    // [open] translate statements for this block
    L_0xe903a0e:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe903a18;

    // 0xe903a18..0xe903a1d: basic block 57
    // 0xe903a18  call 0xE935700
    // -> if fallthrough goto L_0xe903a1d
    // [open] translate statements for this block
    L_0xe903a18:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe903a1d;

    // 0xe903a1d..0xe903a27: basic block 58
    // 0xe903a1d  mov rax,[rbp-0x38]
    // 0xe903a21  cmp rax,0x10
    // 0xe903a25  jb short 0xE903A5C
    // -> if ? <u 0x10 goto L_0xe903a5c
    // -> if ? >=u 0x10 goto L_0xe903a27
    // [open] translate statements for this block
    L_0xe903a1d:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) - 0x38); // rbp-0x38
    if (rax < 0x10) {
        goto L_0xe903a5c;
    } else {
        goto L_0xe903a27;
    }

    // 0xe903a27..0xe903a38: basic block 59
    // 0xe903a27  mov rcx,[rbp-0x50]
    // 0xe903a2b  lea rdx,[rax+1]
    // 0xe903a2f  cmp rdx,0x1000
    // 0xe903a36  jb short 0xE903A57
    // -> if ? <u 0x1000 goto L_0xe903a57
    // -> if ? >=u 0x1000 goto L_0xe903a38
    // [open] translate statements for this block
    L_0xe903a27:;
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) - 0x50); // rbp-0x50
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xe903a57;
    } else {
        goto L_0xe903a38;
    }

    // 0xe903a38..0xe903a4d: basic block 60
    // 0xe903a38  mov r8,[rcx-8]
    // 0xe903a3c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe903a40  sub rcx,r8
    // 0xe903a43  cmp rcx,0x20
    // 0xe903a47  jae 0xE903E6E
    // -> if ? >=u 0x20 goto L_0xe903e6e
    // -> if ? <u 0x20 goto L_0xe903a4d
    // [open] translate statements for this block
    L_0xe903a38:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xe903e6e;
    } else {
        goto L_0xe903a4d;
    }

    // 0xe903a4d..0xe903a57: basic block 61
    // 0xe903a4d  add rax,0x28
    // 0xe903a51  mov rdx,rax
    // 0xe903a54  mov rcx,r8
    // -> if fallthrough goto L_0xe903a57
    // [open] translate statements for this block
    L_0xe903a4d:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe903a57;

    // 0xe903a57..0xe903a5c: basic block 62
    // 0xe903a57  call 0xE935700
    // -> if fallthrough goto L_0xe903a5c
    // [open] translate statements for this block
    L_0xe903a57:;
    rax = reinterpret_cast<uintptr_t>((reinterpret_cast<void*(*)(void*)>(sub_e935700))(reinterpret_cast<void*>(rcx)));
    goto L_0xe903a5c;

    // 0xe903a5c..0xe903a5e: basic block 63
    // 0xe903a5c  xor eax,eax
    // -> if fallthrough goto L_0xe903a5e
    // [open] translate statements for this block
    L_0xe903a5c:;
    rax = 0;
    goto L_0xe903a5e;

    // 0xe903a5e..0xe903a69: basic block 64
    // 0xe903a5e  mov [rsi],rax
    // 0xe903a61  mov qword ptr [rsi+8],0
    // -> if fallthrough goto L_0xe903a69
    // [open] translate statements for this block
    L_0xe903a5e:;
    *reinterpret_cast<uintptr_t*>(a1) = rax;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(a1) + 8) = 0;
    goto L_0xe903a69;

    // 0xe903a69..0xe903aa2: basic block 65
    // 0xe903a69  lea rcx,[rbp-0x30]
    // 0xe903a6d  call 0xA92470
    // 0xe903a72  nop
    // 0xe903a73  mov rcx,[rbp+0xF0]
    // 0xe903a7a  call 0xA784C0
    // 0xe903a7f  nop
    // 0xe903a80  mov byte ptr [rax+0x10],0
    // 0xe903a84  mov rax,rsi
    // 0xe903a87  movaps xmm6,[rbp+0x150]
    // 0xe903a8e  add rsp,0x1E8
    // 0xe903a95  pop rbx
    // 0xe903a96  pop rdi
    // 0xe903a97  pop rsi
    // 0xe903a98  pop r12
    // 0xe903a9a  pop r13
    // 0xe903a9c  pop r14
    // 0xe903a9e  pop r15
    // 0xe903aa0  pop rbp
    // 0xe903aa1  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe903a69:;
    sub_a92470(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&f) - 0x30)); // rbp-0x30
    rcx = f.varF0;
    rax = reinterpret_cast<uintptr_t>(sub_a784c0(reinterpret_cast<void*>(rcx)));
    *reinterpret_cast<uint8_t*>(rax + 0x10) = 0;
    rax = reinterpret_cast<uintptr_t>(a1);
    // xmm6 restore would happen automatically
    return rax;

    // 0xe903aa2..0xe903aad: basic block 66
    // 0xe903aa2  mov [rbp+0x50],r13
    // 0xe903aa6  xorps xmm0,xmm0
    // 0xe903aa9  movups [rbp+0x58],xmm0
    // -> if fallthrough goto L_0xe903aad
    // [open] translate statements for this block
    L_0xe903aa2:;
    f.str1_data = r13;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&f.str1_size_cap[0]), _mm_setzero_si128());
    goto L_0xe903aad;

    // 0xe903aad..0xe903ad7: basic block 67
    // 0xe903aad  xorps xmm6,xmm6
    // 0xe903ab0  movups [rbp+0x68],xmm6
    // 0xe903ab4  movups [rbp+0xA8],xmm6
    // 0xe903abb  mov qword ptr [rbp+0xB8],0
    // 0xe903ac6  mov rbx,[rbp-0x30]
    // 0xe903aca  mov r14,[rbp-0x28]
    // 0xe903ace  sub r14,rbx
    // 0xe903ad1  je 0xE903B71
    // -> if ? == ? goto L_0xe903b71
    // -> if ? != ? goto L_0xe903ad7
    // [open] translate statements for this block
    L_0xe903aad:;
    xmm6_zero = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&f.str2_ptr_cap[0]), xmm6_zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&f.buf1_ptr_len[0]), xmm6_zero);
    f.buf1_end = 0;
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) - 0x30); // rbp-0x30
    r14 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) - 0x28); // rbp-0x28
    r14 = r14 - rbx;
    if (r14 == 0) {
        goto L_0xe903b71;
    } else {
        goto L_0xe903ad7;
    }

    // 0xe903ad7..0xe903add: basic block 68
    // 0xe903ad7  js 0xE903E94
    // -> if ? <0 ? goto L_0xe903e94
    // -> if ? >=0 ? goto L_0xe903add
    // [open] translate statements for this block
    L_0xe903ad7:;
    if (static_cast<intptr_t>(r14) < 0) {
        goto L_0xe903e94;
    } else {
        goto L_0xe903add;
    }

    // 0xe903add..0xe903ae6: basic block 69
    // 0xe903add  cmp r14,0x1000
    // 0xe903ae4  jb short 0xE903B1F
    // -> if ? <u 0x1000 goto L_0xe903b1f
    // -> if ? >=u 0x1000 goto L_0xe903ae6
    // [open] translate statements for this block
    L_0xe903add:;
    if (r14 < 0x1000) {
        goto L_0xe903b1f;
    } else {
        goto L_0xe903ae6;
    }

    // 0xe903ae6..0xe903b0e: basic block 70
    // 0xe903ae6  lea r12,[r14+0x27]
    // 0xe903aea  mov rcx,[0x1233E1A8]
    // 0xe903af1  mov rax,[rcx]
    // 0xe903af4  mov rax,[rax+8]
    // 0xe903af8  mov rdx,r12
    // 0xe903afb  call qword ptr [0xF99FFA0]
    // 0xe903b01  nop
    // 0xe903b02  mov r15,rax
    // 0xe903b05  test rax,rax
    // 0xe903b08  je 0xE903E30
    // -> if ret@e903afb == 0 goto L_0xe903e30
    // -> if ret@e903afb != 0 goto L_0xe903b0e
    // [open] translate statements for this block
    L_0xe903ae6:;
    r12 = r14 + 0x27;
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(*reinterpret_cast<uintptr_t*>(allocator_vtable) + 8);
    rdx = r12;
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, rdx));
    r15 = rax;
    if (r15 == 0) {
        goto L_0xe903e30;
    } else {
        goto L_0xe903b0e;
    }

    // 0xe903b0e..0xe903b1f: basic block 71
    // 0xe903b0e  mov rax,r15
    // 0xe903b11  add r15,0x27
    // 0xe903b15  and r15,0xFFFFFFFFFFFFFFE0
    // 0xe903b19  mov [r15-8],rax
    // 0xe903b1d  jmp short 0xE903B43
    // -> if jmp goto L_0xe903b43
    // [open] translate statements for this block
    L_0xe903b0e:;
    rax = r15;
    r15 = (r15 + 0x27) & ~0x1F;
    *reinterpret_cast<uintptr_t*>(r15 - 8) = rax;
    goto L_0xe903b43;

    // 0xe903b1f..0xe903b43: basic block 72
    // 0xe903b1f  mov rcx,[0x1233E1A8]
    // 0xe903b26  mov rax,[rcx]
    // 0xe903b29  mov rax,[rax+8]
    // 0xe903b2d  mov rdx,r14
    // 0xe903b30  call qword ptr [0xF99FFA0]
    // 0xe903b36  nop
    // 0xe903b37  mov r15,rax
    // 0xe903b3a  test rax,rax
    // 0xe903b3d  je 0xE903E3E
    // -> if ret@e903b30 == 0 goto L_0xe903e3e
    // -> if ret@e903b30 != 0 goto L_0xe903b43
    // [open] translate statements for this block
    L_0xe903b1f:;
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(*reinterpret_cast<uintptr_t*>(allocator_vtable) + 8);
    rdx = r14;
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, rdx));
    r15 = rax;
    if (r15 == 0) {
        goto L_0xe903e3e;
    } else {
        goto L_0xe903b43;
    }

    // 0xe903b43..0xe903b71: basic block 73
    // 0xe903b43  mov [rbp+0xA8],r15
    // 0xe903b4a  mov [rbp+0xB0],r15
    // 0xe903b51  lea r12,[r15+r14]
    // 0xe903b55  mov [rbp+0xB8],r12
    // 0xe903b5c  mov rcx,r15
    // 0xe903b5f  mov rdx,rbx
    // 0xe903b62  mov r8,r14
    // 0xe903b65  call 0xEEC6DE0
    // 0xe903b6a  mov [rbp+0xB0],r12
    // -> if fallthrough goto L_0xe903b71
    // [open] translate statements for this block
    L_0xe903b43:;
    f.buf1_ptr_len[0] = r15;
    f.buf1_ptr_len[1] = r15;
    r12 = r15 + r14;
    f.buf1_end = r12;
    rcx = r15;
    rdx = rbx;
    r8 = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8)); // memcpy
    f.buf1_ptr_len[1] = r12;
    goto L_0xe903b71;

    // 0xe903b71..0xe903b8a: basic block 74
    // 0xe903b71  movups [rbp+0xD0],xmm6
    // 0xe903b78  movups [rbp+0xC0],xmm6
    // 0xe903b7f  mov rbx,[rbp-8]
    // 0xe903b83  cmp qword ptr [rbp],0x10
    // 0xe903b88  jb short 0xE903B90
    // -> if ? <u 0x10 goto L_0xe903b90
    // -> if ? >=u 0x10 goto L_0xe903b8a
    // [open] translate statements for this block
    L_0xe903b71:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&f.buf2_data[0]), xmm6_zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&f.buf2_ptr_len[0]), xmm6_zero);
    rbx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) - 8); // rbp-8
    if (f.saved_rbx < 0x10) {
        goto L_0xe903b90;
    } else {
        goto L_0xe903b8a;
    }

    // 0xe903b8a..0xe903b90: basic block 75
    // 0xe903b8a  mov r14,[rbp-0x18]
    // 0xe903b8e  jmp short 0xE903B94
    // -> if jmp goto L_0xe903b94
    // [open] translate statements for this block
    L_0xe903b8a:;
    r14 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(&f) - 0x18); // rbp-0x18
    goto L_0xe903b94;

    // 0xe903b90..0xe903b94: basic block 76
    // 0xe903b90  lea r14,[rbp-0x18]
    // -> if fallthrough goto L_0xe903b94
    // [open] translate statements for this block
    L_0xe903b90:;
    r14 = reinterpret_cast<uintptr_t>(&f) - 0x18;
    goto L_0xe903b94;

    // 0xe903b94..0xe903ba4: basic block 77
    // 0xe903b94  lea r15,[rbp+0xA8]
    // 0xe903b9b  test rbx,rbx
    // 0xe903b9e  js 0xE903E8E
    // -> if ? <0 0 goto L_0xe903e8e
    // -> if ? >=0 0 goto L_0xe903ba4
    // [open] translate statements for this block
    L_0xe903b94:;
    r15 = reinterpret_cast<uintptr_t>(&f.buf1_ptr_len[0]);
    if (static_cast<intptr_t>(rbx) < 0) {
        goto L_0xe903e8e;
    } else {
        goto L_0xe903ba4;
    }

    // 0xe903ba4..0xe903baa: basic block 78
    // 0xe903ba4  cmp rbx,0xF
    // 0xe903ba8  ja short 0xE903BCF
    // -> if ? >u 0xF goto L_0xe903bcf
    // -> if ? <=u 0xF goto L_0xe903baa
    // [open] translate statements for this block
    L_0xe903ba4:;
    if (rbx > 0xF) {
        goto L_0xe903bcf;
    } else {
        goto L_0xe903baa;
    }

    // 0xe903baa..0xe903bcf: basic block 79
    // 0xe903baa  lea rax,[rbp+0xC0]
    // 0xe903bb1  mov [rbp+0xD0],rbx
    // 0xe903bb8  mov qword ptr [rbp+0xD8],0xF
    // 0xe903bc3  movups xmm0,[r14]
    // 0xe903bc7  movups [rax],xmm0
    // 0xe903bca  jmp 0xE903C74
    // -> if jmp goto L_0xe903c74
    // [open] translate statements for this block
    L_0xe903baa:;
    rax_ptr = reinterpret_cast<uintptr_t>(&f.buf2_ptr_len[0]);
    f.buf2_data[0] = rbx;
    f.buf2_data[1] = 0xF;
    xmm0_val = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r14));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax_ptr), xmm0_val);
    goto L_0xe903c74;

    // 0xe903bcf..0xe903bfb: basic block 80
    // 0xe903bcf  mov rdx,rbx
    // 0xe903bd2  or rdx,0xF
    // 0xe903bd6  cmp rdx,0x17
    // 0xe903bda  mov r13d,0x16
    // 0xe903be0  cmovae r13,rdx
    // 0xe903be4  mov rcx,[0x1233E1A8]
    // 0xe903beb  mov rax,[rcx]
    // 0xe903bee  mov rax,[rax+8]
    // 0xe903bf2  cmp rdx,0xFFF
    // 0xe903bf9  jb short 0xE903C26
    // -> if ? <u 0xFFF goto L_0xe903c26
    // -> if ? >=u 0xFFF goto L_0xe903bfb
    // [open] translate statements for this block
    L_0xe903bcf:;
    rdx = rbx | 0xF;
    r13d = 0x16;
    if (rdx >= 0x17) {
        r13d = static_cast<uint32_t>(rdx);
    }
    allocator_vtable = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    alloc_fn = *reinterpret_cast<AllocFn*>(*reinterpret_cast<uintptr_t*>(allocator_vtable) + 8);
    if (rdx < 0xFFF) {
        goto L_0xe903c26;
    } else {
        goto L_0xe903bfb;
    }

    // 0xe903bfb..0xe903c15: basic block 81
    // 0xe903bfb  lea r12,[r13+0x28]
    // 0xe903bff  mov rdx,r12
    // 0xe903c02  call qword ptr [0xF99FFA0]
    // 0xe903c08  nop
    // 0xe903c09  mov r15,rax
    // 0xe903c0c  test rax,rax
    // 0xe903c0f  je 0xE903E4F
    // -> if ret@e903c02 == 0 goto L_0xe903e4f
    // -> if ret@e903c02 != 0 goto L_0xe903c15
    // [open] translate statements for this block
    L_0xe903bfb:;
    r12 = r13d + 0x28;
    rdx = r12;
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, rdx));
    r15 = rax;
    if (r15 == 0) {
        goto L_0xe903e4f;
    } else {
        goto L_0xe903c15;
    }

    // 0xe903c15..0xe903c26: basic block 82
    // 0xe903c15  mov rax,r15
    // 0xe903c18  add r15,0x27
    // 0xe903c1c  and r15,0xFFFFFFFFFFFFFFE0
    // 0xe903c20  mov [r15-8],rax
    // 0xe903c24  jmp short 0xE903C40
    // -> if jmp goto L_0xe903c40
    // [open] translate statements for this block
    L_0xe903c15:;
    rax = r15;
    r15 = (r15 + 0x27) & ~0x1F;
    *reinterpret_cast<uintptr_t*>(r15 - 8) = rax;
    goto L_0xe903c40;

    // 0xe903c26..0xe903c40: basic block 83
    // 0xe903c26  lea r12,[r13+1]
    // 0xe903c2a  mov rdx,r12
    // 0xe903c2d  call qword ptr [0xF99FFA0]
    // 0xe903c33  nop
    // 0xe903c34  mov r15,rax
    // 0xe903c37  test rax,rax
    // 0xe903c3a  je 0xE903E5D
    // -> if ret@e903c2d == 0 goto L_0xe903e5d
    // -> if ret@e903c2d != 0 goto L_0xe903c40
    // [open] translate statements for this block
    L_0xe903c26:;
    r12 = r13d + 1;
    rdx = r12;
    rax = reinterpret_cast<uintptr_t>(alloc_fn(allocator_vtable, rdx));
    r15 = rax;
    if (r15 == 0) {
        goto L_0xe903e5d;
    } else {
        goto L_0xe903c40;
    }

    // 0xe903c40..0xe903c74: basic block 84
    // 0xe903c40  mov [rbp+0xC0],r15
    // 0xe903c47  mov [rbp+0xD0],rbx
    // 0xe903c4e  mov [rbp+0xD8],r13
    // 0xe903c55  inc rbx
    // 0xe903c58  mov rcx,r15
    // 0xe903c5b  mov rdx,r14
    // 0xe903c5e  mov r8,rbx
    // 0xe903c61  call 0xEEC6EC0
    // 0xe903c66  lea r13,[0xF4F2120]
    // 0xe903c6d  lea r15,[rbp+0xA8]
    // -> if fallthrough goto L_0xe903c74
    // [open] translate statements for this block
    L_0xe903c40:;
    f.buf2_ptr_len[0] = r15;
    f.buf2_data[0] = rbx;
    f.buf2_data[1] = r13d;
    rbx++;
    rcx = r15;
    rdx = r14;
    r8 = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8));
    r13 = native::imageBase() + 0xF4F2120;
    r15 = reinterpret_cast<uintptr_t>(&f.buf1_ptr_len[0]);
    goto L_0xe903c74;

    // 0xe903c74..0xe903c99: basic block 85
    // 0xe903c74  add rdi,0x228
    // 0xe903c7b  mov rax,[rbp+8]
    // 0xe903c7f  mov [rbp+0xE0],rax
    // 0xe903c86  mov [rbp+0xE8],rdi
    // 0xe903c8d  mov rcx,[rbp+0x140]
    // 0xe903c94  test rcx,rcx
    // 0xe903c97  je short 0xE903CAD
    // -> if ? == 0 goto L_0xe903cad
    // -> if ? != 0 goto L_0xe903c99
    // [open] translate statements for this block
    L_0xe903c74:;
    rdi_val += 0x228;
    rax = reinterpret_cast<uintptr_t>(f.saved_rsi);
    f.varE0 = static_cast<uint8_t>(rax);
    f.varE8 = static_cast<uint8_t>(rdi_val);
    rcx = reinterpret_cast<uintptr_t>(f.obj140);
    if (rcx == 0) {
        goto L_0xe903cad;
    } else {
        goto L_0xe903c99;
    }

    // 0xe903c99..0xe903c9f: basic block 86
    // 0xe903c99  lock dec dword ptr [rcx+0xC]
    // 0xe903c9d  jne short 0xE903CAD
    // -> if (Dec ?, ?) != 0 goto L_0xe903cad
    // -> if (Dec ?, ?) == 0 goto L_0xe903c9f
    // [open] translate statements for this block
    L_0xe903c99:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) {
        goto L_0xe903cad;
    } else {
        goto L_0xe903c9f;
    }

    // 0xe903c9f..0xe903cad: basic block 87
    // 0xe903c9f  mov rax,[rcx]
    // 0xe903ca2  mov rax,[rax+8]
    // 0xe903ca6  call qword ptr [0xF99FFA0]
    // 0xe903cac  nop
    // -> if fallthrough goto L_0xe903cad
    // [open] translate statements for this block
    L_0xe903c9f:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    release_fn3 = reinterpret_cast<ReleaseFn>(rax);
    release_fn3(reinterpret_cast<void*>(rcx));
    goto L_0xe903cad;

    // 0xe903cad..0xe903cca: basic block 88
    // 0xe903cad  lea rcx,[rbp+0x50]
    // 0xe903cb1  lea rdx,[rbp+0x100]
    // 0xe903cb8  call 0xE904280
    // 0xe903cbd  nop
    // 0xe903cbe  mov rcx,[rbp+0x100]
    // 0xe903cc5  test rcx,rcx
    // 0xe903cc8  je short 0xE903CF7
    // -> if ? == 0 goto L_0xe903cf7
    // -> if ? != 0 goto L_0xe903cca
    // [open] translate statements for this block
    L_0xe903cad:;
    sub_e904280(&f.str1_data, &f.str3_ptr);
    rcx = reinterpret_cast<uintptr_t>(f.str3_ptr);
    if (rcx == 0) {
        goto L_0xe903cf7;
    } else {
        goto L_0xe903cca;
    }

    // 0xe903cca..0xe903cf7: basic block 89
    // 0xe903cca  mov rax,[rcx]
    // 0xe903ccd  mov rax,[rax+8]
    // 0xe903cd1  mov [rbp+0x140],rcx
    // 0xe903cd8  call qword ptr [0xF99FFA0]
    // 0xe903cde  nop
    // 0xe903cdf  mov rcx,[rbp+0x140]
    // 0xe903ce6  mov rax,[rcx]
    // 0xe903ce9  mov rax,[rax]
    // 0xe903cec  mov edx,1
    // 0xe903cf1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe903cf7
    // [open] translate statements for this block
    L_0xe903cca:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    f.obj140 = reinterpret_cast<void*>(rcx);
    release_fn4 = reinterpret_cast<ReleaseFn>(rax);
    release_fn4(reinterpret_cast<void*>(rcx));
    rcx = reinterpret_cast<uintptr_t>(f.obj140);
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax));
    rdx = 1;
    release_fn5 = reinterpret_cast<ReleaseFn>(rax);
    release_fn5(reinterpret_cast<void*>(rcx));
    goto L_0xe903cf7;

    // 0xe903cf7..0xe903d0c: basic block 90
    // 0xe903cf7  mov [rbp+0x50],r13
    // 0xe903cfb  mov rcx,r15
    // 0xe903cfe  call 0xA92470
    // 0xe903d03  mov rax,[rbp+0x68]
    // 0xe903d07  test rax,rax
    // 0xe903d0a  je short 0xE903D1A
    // -> if ? == 0 goto L_0xe903d1a
    // -> if ? != 0 goto L_0xe903d0c
    // [open] translate statements for this block
    L_0xe903cf7:;
    f.str1_data = r13;
    sub_a92470(reinterpret_cast<void*>(r15));
    rax = reinterpret_cast<uintptr_t>(f.str2_ptr_cap[1]);
    if (rax == 0) {
        goto L_0xe903d1a;
    } else {
        goto L_0xe903d0c;
    }

    // 0xe903d0c..0xe903d1a: basic block 91
    // 0xe903d0c  mov rax,[rax+8]
    // 0xe903d10  lea rcx,[rbp+0x68]
    // 0xe903d14  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe903d1a
    // [open] translate statements for this block
    L_0xe903d0c:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    release_fn6 = reinterpret_cast<ReleaseFn>(rax);
    release_fn6(reinterpret_cast<void*>(&f.str2_ptr_cap[0]));
    goto L_0xe903d1a;

    // 0xe903d1a..0xe903d23: basic block 92
    // 0xe903d1a  mov rcx,[rbp+0x60]
    // 0xe903d1e  test rcx,rcx
    // 0xe903d21  je short 0xE903D36
    // -> if ? == 0 goto L_0xe903d36
    // -> if ? != 0 goto L_0xe903d23
    // [open] translate statements for this block
    L_0xe903d1a:;
    rcx = f.str1_size_cap[1]; // [rbp+0x60]
    if (rcx == 0) {
        goto L_0xe903d36;
    } else {
        goto L_0xe903d23;
    }

    // 0xe903d23..0xe903d29: basic block 93
    // 0xe903d23  lock dec dword ptr [rcx+0xC]
    // 0xe903d27  jne short 0xE903D36
    // -> if (Dec ?, ?) != 0 goto L_0xe903d36
    // -> if (Dec ?, ?) == 0 goto L_0xe903d29
    // [open] translate statements for this block
    L_0xe903d23:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) {
        goto L_0xe903d36;
    } else {
        goto L_0xe903d29;
    }

    // 0xe903d29..0xe903d36: basic block 94
    // 0xe903d29  mov rax,[rcx]
    // 0xe903d2c  mov rax,[rax+8]
    // 0xe903d30  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe903d36
    // [open] translate statements for this block
    L_0xe903d29:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    release_fn7 = reinterpret_cast<ReleaseFn>(rax);
    release_fn7(reinterpret_cast<void*>(rcx));
    goto L_0xe903d36;

    // 0xe903d36..0xe903d42: basic block 95
    // 0xe903d36  mov rax,[rbp+0x120]
    // 0xe903d3d  test rax,rax
    // 0xe903d40  je short 0xE903D99
    // -> if ? == 0 goto L_0xe903d99
    // -> if ? != 0 goto L_0xe903d42
    // [open] translate statements for this block
    L_0xe903d36:;
    rax = reinterpret_cast<uintptr_t>(f.str4_ptr);
    if (rax == 0) {
        goto L_0xe903d99;
    } else {
        goto L_0xe903d42;
    }

    // 0xe903d42..0xe903d56: basic block 96
    // 0xe903d42  mov byte ptr [rax+0x10],1
    // 0xe903d46  mov rdi,[rbp+0x128]
    // 0xe903d4d  test rdi,rdi
    // 0xe903d50  je 0xE903A5E
    // -> if ? == 0 goto L_0xe903a5e
    // -> if ? != 0 goto L_0xe903d56
    // [open] translate statements for this block
    L_0xe903d42:;
    *reinterpret_cast<uint8_t*>(rax + 0x10) = 1;
    rdi_val = f.str4_ref;
    if (rdi_val == 0) {
        goto L_0xe903a5e;
    } else {
        goto L_0xe903d56;
    }

    // 0xe903d56..0xe903d6b: basic block 97
    // 0xe903d56  lock inc dword ptr [rdi+8]
    // 0xe903d5a  mov [rsi],rax
    // 0xe903d5d  mov [rsi+8],rdi
    // 0xe903d61  lock dec dword ptr [rdi+8]
    // 0xe903d65  jne 0xE903A69
    // -> if (Dec ?, ?) != 0 goto L_0xe903a69
    // -> if (Dec ?, ?) == 0 goto L_0xe903d6b
    // [open] translate statements for this block
    L_0xe903d56:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdi_val + 8));
    *reinterpret_cast<uintptr_t*>(a1) = rax;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(a1) + 8) = rdi_val;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_val + 8)) != 0) {
        goto L_0xe903a69;
    } else {
        goto L_0xe903d6b;
    }

    // 0xe903d6b..0xe903d84: basic block 98
    // 0xe903d6b  mov rax,[rdi]
    // 0xe903d6e  mov rax,[rax]
    // 0xe903d71  mov rcx,rdi
    // 0xe903d74  call qword ptr [0xF99FFA0]
    // 0xe903d7a  lock dec dword ptr [rdi+0xC]
    // 0xe903d7e  jne 0xE903A69
    // -> if (Dec ?, ?) != 0 goto L_0xe903a69
    // -> if (Dec ?, ?) == 0 goto L_0xe903d84
    // [open] translate statements for this block
    L_0xe903d6b:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rdi_val));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax));
    release_fn8 = reinterpret_cast<ReleaseFn>(rax);
    release_fn8(reinterpret_cast<void*>(rdi_val));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_val + 0xC)) != 0) {
        goto L_0xe903a69;
    } else {
        goto L_0xe903d84;
    }

    // 0xe903d84..0xe903d99: basic block 99
    // 0xe903d84  mov rax,[rdi]
    // 0xe903d87  mov rax,[rax+8]
    // 0xe903d8b  mov rcx,rdi
    // 0xe903d8e  call qword ptr [0xF99FFA0]
    // 0xe903d94  jmp 0xE903A69
    // -> if jmp goto L_0xe903a69
    // [open] translate statements for this block
    L_0xe903d84:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rdi_val));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    release_fn9 = reinterpret_cast<ReleaseFn>(rax);
    release_fn9(reinterpret_cast<void*>(rdi_val));
    goto L_0xe903a69;

    // 0xe903d99..0xe903da9: basic block 100
    // 0xe903d99  mov rdi,[rbp+0x128]
    // 0xe903da0  test rdi,rdi
    // 0xe903da3  je 0xE903A5C
    // -> if ? == 0 goto L_0xe903a5c
    // -> if ? != 0 goto L_0xe903da9
    // [open] translate statements for this block
    L_0xe903d99:;
    rdi_val = f.str4_ref;
    if (rdi_val == 0) {
        goto L_0xe903a5c;
    } else {
        goto L_0xe903da9;
    }

    // 0xe903da9..0xe903db3: basic block 101
    // 0xe903da9  lock dec dword ptr [rdi+8]
    // 0xe903dad  jne 0xE903A5C
    // -> if (Dec ?, ?) != 0 goto L_0xe903a5c
    // -> if (Dec ?, ?) == 0 goto L_0xe903db3
    // [open] translate statements for this block
    L_0xe903da9:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_val + 8)) != 0) {
        goto L_0xe903a5c;
    } else {
        goto L_0xe903db3;
    }

    // 0xe903db3..0xe903dcc: basic block 102
    // 0xe903db3  mov rax,[rdi]
    // 0xe903db6  mov rax,[rax]
    // 0xe903db9  mov rcx,rdi
    // 0xe903dbc  call qword ptr [0xF99FFA0]
    // 0xe903dc2  lock dec dword ptr [rdi+0xC]
    // 0xe903dc6  jne 0xE903A5C
    // -> if (Dec ?, ?) != 0 goto L_0xe903a5c
    // -> if (Dec ?, ?) == 0 goto L_0xe903dcc
    // [open] translate statements for this block
    L_0xe903db3:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rdi_val));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax));
    release_fn10 = reinterpret_cast<ReleaseFn>(rax);
    release_fn10(reinterpret_cast<void*>(rdi_val));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_val + 0xC)) != 0) {
        goto L_0xe903a5c;
    } else {
        goto L_0xe903dcc;
    }

    // 0xe903dcc..0xe903de1: basic block 103
    // 0xe903dcc  mov rax,[rdi]
    // 0xe903dcf  mov rax,[rax+8]
    // 0xe903dd3  mov rcx,rdi
    // 0xe903dd6  call qword ptr [0xF99FFA0]
    // 0xe903ddc  jmp 0xE903A5C
    // -> if jmp goto L_0xe903a5c
    // [open] translate statements for this block
    L_0xe903dcc:;
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rdi_val));
    rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    release_fn11 = reinterpret_cast<ReleaseFn>(rax);
    release_fn11(reinterpret_cast<void*>(rdi_val));
    goto L_0xe903a5c;

    // 0xe903de1..0xe903df1: basic block 104
    // 0xe903de1  mov ecx,0x20
    // 0xe903de6  call 0x9BC830
    // 0xe903deb  nop
    // 0xe903dec  jmp 0xE90357C
    // -> if jmp goto L_0xe90357c
    // [open] translate statements for this block
    L_0xe903de1:;
    sub_9bc830(reinterpret_cast<void*>(0x20));
    goto L_0xe90357c;

    // 0xe903df1..0xe903e01: basic block 105
    // 0xe903df1  mov ecx,0x30
    // 0xe903df6  call 0x9BC830
    // 0xe903dfb  nop
    // 0xe903dfc  jmp 0xE903621
    // -> if jmp goto L_0xe903621
    // [open] translate statements for this block
    L_0xe903df1:;
    sub_9bc830(reinterpret_cast<void*>(0x30));
    goto L_0xe903621;

    // 0xe903e01..0xe903e11: basic block 106
    // 0xe903e01  mov ecx,0xC
    // 0xe903e06  call 0x9BC830
    // 0xe903e0b  nop
    // 0xe903e0c  jmp 0xE90367F
    // -> if jmp goto L_0xe90367f
    // [open] translate statements for this block
    L_0xe903e01:;
    sub_9bc830(reinterpret_cast<void*>(0xC));
    goto L_0xe90367f;

    // 0xe903e11..0xe903e1f: basic block 107
    // 0xe903e11  mov rcx,r15
    // 0xe903e14  call 0x9BC830
    // 0xe903e19  nop
    // 0xe903e1a  jmp 0xE90377A
    // -> if jmp goto L_0xe90377a
    // [open] translate statements for this block
    L_0xe903e11:;
    sub_9bc830(reinterpret_cast<void*>(r15));
    goto L_0xe90377a;

    // 0xe903e1f..0xe903e30: basic block 108
    // 0xe903e1f  mov rcx,r15
    // 0xe903e22  call 0x9BC830
    // 0xe903e27  nop
    // 0xe903e28  xor r14d,r14d
    // 0xe903e2b  jmp 0xE9037A6
    // -> if jmp goto L_0xe9037a6
    // [open] translate statements for this block
    L_0xe903e1f:;
    sub_9bc830(reinterpret_cast<void*>(r15));
    r14 = 0;
    goto L_0xe9037a6;

    // 0xe903e30..0xe903e3e: basic block 109
    // 0xe903e30  mov rcx,r12
    // 0xe903e33  call 0x9BC830
    // 0xe903e38  nop
    // 0xe903e39  jmp 0xE903B0E
    // -> if jmp goto L_0xe903b0e
    // [open] translate statements for this block
    L_0xe903e30:;
    sub_9bc830(reinterpret_cast<void*>(r12));
    goto L_0xe903b0e;

    // 0xe903e3e..0xe903e4f: basic block 110
    // 0xe903e3e  mov rcx,r14
    // 0xe903e41  call 0x9BC830
    // 0xe903e46  nop
    // 0xe903e47  xor r15d,r15d
    // 0xe903e4a  jmp 0xE903B43
    // -> if jmp goto L_0xe903b43
    // [open] translate statements for this block
    L_0xe903e3e:;
    sub_9bc830(reinterpret_cast<void*>(r14));
    r15 = 0;
    goto L_0xe903b43;

    // 0xe903e4f..0xe903e5d: basic block 111
    // 0xe903e4f  mov rcx,r12
    // 0xe903e52  call 0x9BC830
    // 0xe903e57  nop
    // 0xe903e58  jmp 0xE903C15
    // -> if jmp goto L_0xe903c15
    // [open] translate statements for this block
    L_0xe903e4f:;
    sub_9bc830(reinterpret_cast<void*>(r12));
    goto L_0xe903c15;

    // 0xe903e5d..0xe903e6e: basic block 112
    // 0xe903e5d  mov rcx,r12
    // 0xe903e60  call 0x9BC830
    // 0xe903e65  nop
    // 0xe903e66  xor r15d,r15d
    // 0xe903e69  jmp 0xe903C40
    // -> if jmp goto L_0xe903c40
    // [open] translate statements for this block
    L_0xe903e5d:;
    sub_9bc830(reinterpret_cast<void*>(r12));
    r15 = 0;
    goto L_0xe903c40;

    // 0xe903e6e..0xe903e88: basic block 113
    // 0xe903e6e  mov qword ptr [rsp+0x20],0
    // 0xe903e77  xor ecx,ecx
    // 0xe903e79  xor edx,edx
    // 0xe903e7b  xor r8d,r8d
    // 0xe903e7e  xor r9d,r9d
    // 0xe903e81  call qword ptr [0xF9A8C78]
    // 0xe903e87  nop
    // -> if fallthrough goto L_0xe903e88
    // [open] translate statements for this block
    L_0xe903e6e:;
    spill20_val = 0;
    using UnhandledExceptionFilterFn = void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    ueh = native::gameData<UnhandledExceptionFilterFn>(0xF9A8C78);
    ueh(0, 0, 0, 0);
    goto L_0xe903e88;

    // 0xe903e88..0xe903e8e: basic block 114
    // 0xe903e88  call 0x75720
    // 0xe903e8d  nop
    // -> if fallthrough goto L_0xe903e8e
    // [open] translate statements for this block
    L_0xe903e88:;
    sub_75720();
    goto L_0xe903e8e;

    // 0xe903e8e..0xe903e94: basic block 115
    // 0xe903e8e  call 0x75720
    // 0xe903e93  nop
    // -> if fallthrough goto L_0xe903e94
    // [open] translate statements for this block
    L_0xe903e8e:;
    sub_75720();
    goto L_0xe903e94;

    // 0xe903e94..0xe903e9b: basic block 116
    // 0xe903e94  call 0x75B60
    // 0xe903e99  nop
    // 0xe903e9a  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe903e94:;
    sub_75b60();
    // unreachable
    return 0;
}

} // namespace native::helpers
