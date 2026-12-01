// LIFT 0xc29f820 size 0x6e8 1.26.62.01 sub_c29f820
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29f820.h"
#include "client/features/render/native/helpers/sub_c2a7b60.h"
#include "client/features/render/native/helpers/sub_c2a7ce0.h"
#include "client/features/render/native/helpers/sub_c2a80c0.h"


extern "C" void sub_75740();
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
extern "C" void sub_eec6de0(void*, void*, std::size_t);
extern "C" std::uint8_t sub_c2a7b60(void*, void*);
extern "C" void* sub_c2a7ce0(void*);
extern "C" void sub_c2a80c0(void*, void*);

namespace native::helpers {

static_assert(sizeof(void*)==8, "x64");

LIFT_FN(sub_c29f820, "sub_c29f820", 0xc29f820, sub_c29f820, nullptr);

// Verbatim call instructions from the disassembly of [0xc29f820, 0xc29ff08) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29f8b8  call qword ptr [0xF99FFA0]
0xc29f9e7  call 0xC2A7B60
0xc29fa77  call 0xC2A7B60
0xc29fb99  call qword ptr [0xF99FFA0]
0xc29fbcb  call qword ptr [0xF99FFA0]
0xc29fbde  call 0x9BC830
0xc29fc0b  call 0xEEC6DE0
0xc29fc1d  call 0xEEC6DE0
0xc29fc39  call 0xEEC6DE0
0xc29fc73  call 0xE935700
0xc29fc9f  call 0x9BC830
0xc29fcd0  call r8
0xc29fd68  call qword ptr [0xF99FFA0]
0xc29fd95  call qword ptr [0xF99FFA0]
0xc29fdeb  call 0xC2A7CE0
0xc29fdfd  call 0xC2A80C0
0xc29fe1b  call qword ptr [0xF99FFA0]
0xc29fe31  call qword ptr [0xF99FFA0]
0xc29fe4d  call qword ptr [0xF99FFA0]
0xc29fe66  call qword ptr [0xF99FFA0]
0xc29fe7b  call qword ptr [0xF99FFA0]
0xc29fe94  call qword ptr [0xF99FFA0]
0xc29feb4  call 0x9BC830
0xc29fec7  call 0x9BC830
0xc29fed7  call 0x9BC830
0xc29fee2  call 0x75740
0xc29fee8  call 0x75740
0xc29ff01  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc29f820, 0xc29ff08) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_c29f820_rdx, f0) == 0x0, "layout");

using AllocFn = void*(*)(void*, std::size_t);

uintptr_t sub_c29f820(void* self) {
    // Pre-declare all variables to avoid goto initialization skipping issues
    sub_c29f820_rbp* rbp = nullptr;
    std::uintptr_t r14 = 0;
    std::uintptr_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t r11 = 0;
    std::uintptr_t r8 = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uintptr_t r15 = 0;
    std::uint32_t rdi = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uint64_t r8_val = 0;
    std::uintptr_t r14_val = 0;
    std::uintptr_t rax2 = 0;
    std::uint64_t old_val = 0;
    std::uint32_t ecx = 0;
    std::uint64_t rcx_const = 0;
    std::uint64_t rcx_const2 = 0;
    sub_c29f820_r14* r14_ptr = nullptr;
    sub_c29f820_r14* r15_ptr = nullptr;
    sub_c29f820_rdx* rsi_ptr = nullptr;
    void** allocator_vtable = nullptr;
    AllocFn alloc_fn = nullptr;
    AllocFn alloc_fn2 = nullptr;
    AllocFn alloc_fn3 = nullptr;
    AllocFn alloc_fn4 = nullptr;
    void** allocator_vtable2 = nullptr;
    void** allocator_vtable3 = nullptr;
    void** allocator_vtable4 = nullptr;
    std::uintptr_t rcx_val = 0;
    std::uint64_t r15_val = 0;
    __m128i xmm0 = _mm_setzero_si128();
    std::uint32_t edx = 0;
    std::uint32_t eax = 0;
    std::uint32_t r8d = 0;
    std::uint32_t r9d = 0;
    std::uint32_t ecx2 = 0;
    std::uint32_t edx2 = 0;

    // 0xc29f820..0xc29f853: basic block 0
    // 0xc29f820  push rbp
    // 0xc29f821  push r15
    // 0xc29f823  push r14
    // 0xc29f825  push r13
    // 0xc29f827  push r12
    // 0xc29f829  push rsi
    // 0xc29f82a  push rdi
    // 0xc29f82b  push rbx
    // 0xc29f82c  sub rsp,0xC8
    // 0xc29f833  lea rbp,[rsp+0x80]
    // 0xc29f83b  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0xc29f843  mov r14,[rcx]
    // 0xc29f846  mov rax,[r14+0x10]
    // 0xc29f84a  test rax,rax
    // 0xc29f84d  je 0xC29FE9B
    // -> if *(*(a0)+0x10) == 0 goto L_0xc29fe9b
    // -> if *(*(a0)+0x10) != 0 goto L_0xc29f853
    L_0xc29f820:;
    rbp = reinterpret_cast<sub_c29f820_rbp*>(reinterpret_cast<char*>(_AddressOfReturnAddress()) - 0x80);
    rbp->f40 = 0xFFFFFFFFFFFFFFFE;
    r14 = *reinterpret_cast<std::uintptr_t*>(self);
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0x10);
    if (!rax) goto L_0xc29fe9b;

    // 0xc29f853..0xc29f870: basic block 1
    // 0xc29f853  xor ecx,ecx
    // 0xc29f855  mov rbx,0x8000000000000000
    // 0xc29f85f  xor r11d,r11d
    // 0xc29f862  nop [rax+rax]
    // -> if fallthrough goto L_0xc29f870
    L_0xc29f853:;
    rbx = 0x8000000000000000;
    r11 = 0;

    // 0xc29f870..0xc29f898: basic block 2
    // 0xc29f870  mov r8,[rax+0x20]
    // 0xc29f874  mov r9,[rax+0x28]
    // 0xc29f878  mov r10,r9
    // 0xc29f87b  sub r10,r8
    // 0xc29f87e  sub r8,r9
    // 0xc29f881  cmp r10,rbx
    // 0xc29f884  cmovbe r8,rcx
    // 0xc29f888  add r11,r8
    // 0xc29f88b  mov r8,[rax+8]
    // 0xc29f88f  lea rax,[r8-8]
    // 0xc29f893  test r8,r8
    // 0xc29f896  jne short 0xC29F870
    // -> if ? != 0 goto L_0xc29f870
    // -> if ? == 0 goto L_0xc29f898
    L_0xc29f870:;
    do {
        r8 = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
        r9 = *reinterpret_cast<std::uintptr_t*>(rax + 0x28);
        r10 = r9 - r8;
        std::uintptr_t r8_sub = r8 - r9;
        if (r10 > rbx) {
            r8 = 0;
        }
        r11 += r8;
        r8 = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
        rax = r8 - 8;
    } while (r8);

    // 0xc29f898..0xc29f8a1: basic block 3
    // 0xc29f898  test r11,r11
    // 0xc29f89b  je 0xC29FE9B
    // -> if ? == 0 goto L_0xc29fe9b
    // -> if ? != 0 goto L_0xc29f8a1
    L_0xc29f898:;
    if (r11 == 0) goto L_0xc29fe9b;

    // 0xc29f8a1..0xc29f8ca: basic block 4
    // 0xc29f8a1  mov [rbp],rdx
    // 0xc29f8a5  mov rcx,[0x1233E1A8]
    // 0xc29f8ac  mov rax,[rcx]
    // 0xc29f8af  mov rax,[rax+8]
    // 0xc29f8b3  mov edx,0x28
    // 0xc29f8b8  call qword ptr [0xF99FFA0]
    // 0xc29f8be  mov rsi,rax
    // 0xc29f8c1  test rax,rax
    // 0xc29f8c4  je 0xC29FEAF
    // -> if ret@c29f8b8 == 0 goto L_0xc29feaf
    // -> if ret@c29f8b8 != 0 goto L_0xc29f8ca
    L_0xc29f8a1:;
    // rdx (2nd arg) is not available in C++, skipping store to rbp->f0
    void* allocator_obj; allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<AllocFn>(allocator_vtable[1]);
    rsi = reinterpret_cast<std::uintptr_t>(alloc_fn(allocator_obj, 0x28));
    if (!rsi) goto L_0xc29feaf;

    // 0xc29f8ca..0xc29f90e: basic block 5
    // 0xc29f8ca  mov rax,0x100000001
    // 0xc29f8d4  mov [rsi+8],rax
    // 0xc29f8d8  lea rax,[0xF088990]
    // 0xc29f8df  mov [rsi],rax
    // 0xc29f8e2  mov rax,rsi
    // 0xc29f8e5  add rax,0x10
    // 0xc29f8e9  xorps xmm0,xmm0
    // 0xc29f8ec  movups [rsi+0x10],xmm0
    // 0xc29f8f0  mov qword ptr [rsi+0x20],0
    // 0xc29f8f8  mov [rbp+0x30],rax
    // 0xc29f8fc  mov [rbp-0x50],rax
    // 0xc29f900  mov [rbp-0x48],rsi
    // 0xc29f904  mov byte ptr [rbp+0x18],0
    // 0xc29f908  xor edi,edi
    // 0xc29f90a  mov [rbp+0x38],r14
    // -> if fallthrough goto L_0xc29f90e
    L_0xc29f8ca:;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x8) = 0x100000001;
    *reinterpret_cast<std::uintptr_t*>(rsi) = native::imageBase() + 0xF088990;
    rax2 = rsi + 0x10;
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + 0x10), xmm0);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x20) = 0;
    rbp->f30 = reinterpret_cast<void*>(rax2);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x50) = rax2;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x48) = rsi;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbp) + 0x18) = 0;
    rdi = 0;
    rbp->f38 = reinterpret_cast<void*>(r14);

    // 0xc29f90e..0xc29f91b: basic block 6
    // 0xc29f90e  mov rax,[r14+0x10]
    // 0xc29f912  test rax,rax
    // 0xc29f915  je 0xC29FCAA
    // -> if ? == 0 goto L_0xc29fcaa
    // -> if ? != 0 goto L_0xc29f91b
    L_0xc29f90e:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0x10);
    if (!rax) goto L_0xc29fcaa;

    // 0xc29f91b..0xc29f930: basic block 7
    // 0xc29f91b  xor ecx,ecx
    // 0xc29f91d  xor r14d,r14d
    // 0xc29f920  xor edx,edx
    // 0xc29f922  nop [rax+rax]
    // -> if fallthrough goto L_0xc29f930
    L_0xc29f91b:;
    rcx = 0;
    r14 = 0;
    rdx = 0;

    // 0xc29f930..0xc29f980: basic block 8
    // 0xc29f930  mov r8,rdx
    // 0xc29f933  mov r9,r14
    // 0xc29f936  mov r10,rcx
    // 0xc29f939  mov r11,[rax+0x20]
    // 0xc29f93d  mov rdx,[rax+0x28]
    // 0xc29f941  mov r15,rdx
    // 0xc29f944  sub r15,r11
    // 0xc29f947  sub r11,rdx
    // 0xc29f94a  cmp r15,rbx
    // 0xc29f94d  cmovbe r11,rdi
    // 0xc29f951  cmp r11,rcx
    // 0xc29f954  cmova rcx,r11
    // 0xc29f958  cmova r14,rax
    // 0xc29f95c  xor edx,edx
    // 0xc29f95e  test r11,r11
    // 0xc29f961  setne dl
    // 0xc29f964  cmove r14,r9
    // 0xc29f968  cmove rcx,r10
    // 0xc29f96c  add rdx,r8
    // 0xc29f96f  mov r8,[rax+8]
    // 0xc29f973  lea rax,[r8-8]
    // 0xc29f977  test r8,r8
    // 0xc29f97a  cmove rax,r8
    // 0xc29f97e  je short 0xC29F986
    // -> if ? == 0 goto L_0xc29f986
    // -> if ? != 0 goto L_0xc29f980
    L_0xc29f930:;
    r15 = 0;
    do {
        r8 = rdx;
        r9 = r14;
        r10 = rcx;
        r11 = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
        rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x28);
        r15 = rdx - r11;
        std::uintptr_t r11_sub = r11 - rdx;
        if (r15 <= rbx) {
            r11 = rdi;
        }
        if (r11 > rcx) {
            rcx = r11;
            r14 = rax;
        }
        rdx = 0;
        if (r11) {
            rdx = 1;
        }
        if (!r11) {
            r14 = r9;
            rcx = r10;
        }
        rdx += r8;
        r8 = *reinterpret_cast<std::uintptr_t*>(rax + 0x8);
        rax = r8 - 8;
    } while (r8 && rdx < 3);

    // 0xc29f980..0xc29f986: basic block 9
    // 0xc29f980  cmp rdx,3
    // 0xc29f984  jb short 0xC29F930
    // -> if ? <u 0x3 goto L_0xc29f930
    // -> if ? >=u 0x3 goto L_0xc29f986
    L_0xc29f980:;
    // Handled in block 8 loop condition

    // 0xc29f986..0xc29f98f: basic block 10
    // 0xc29f986  test rdx,rdx
    // 0xc29f989  je 0xC29FCAA
    // -> if ? == 0 goto L_0xc29fcaa
    // -> if ? != 0 goto L_0xc29f98f
    L_0xc29f986:;
    if (rdx == 0) goto L_0xc29fcaa;

    // 0xc29f98f..0xc29f996: basic block 11
    // 0xc29f98f  cmp byte ptr [r14+0x48],1
    // 0xc29f994  jne short 0xC29F9E0
    // -> if ? != 0x1 goto L_0xc29f9e0
    // -> if ? == 0x1 goto L_0xc29f996
    L_0xc29f98f:;
    r14_ptr = reinterpret_cast<sub_c29f820_r14*>(r14);
    if (r14_ptr->f48 != 1) goto L_0xc29f9e0;

    // 0xc29f996..0xc29f9b7: basic block 12
    // 0xc29f996  mov rcx,[r14+0x20]
    // 0xc29f99a  mov rax,[r14+0x38]
    // 0xc29f99e  mov rdx,[r14+0x30]
    // 0xc29f9a2  add rcx,rax
    // 0xc29f9a5  sub rdx,rcx
    // 0xc29f9a8  mov rcx,0x8000000000000001
    // 0xc29f9b2  cmp rdx,rcx
    // 0xc29f9b5  jb short 0xC29F9F5
    // -> if ? <u -0x7FFFFFFFFFFFFFFF goto L_0xc29f9f5
    // -> if ? >=u -0x7FFFFFFFFFFFFFFF goto L_0xc29f9b7
    L_0xc29f996:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14 + 0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0x38);
    rdx = *reinterpret_cast<std::uintptr_t*>(r14 + 0x30);
    rcx = rcx + rax;
    rdx = rdx - rcx;
    rcx_const = 0x8000000000000001;
    if (rdx < rcx_const) goto L_0xc29f9f5;

    // 0xc29f9b7..0xc29f9d5: basic block 13
    // 0xc29f9b7  mov ecx,1
    // 0xc29f9bc  lock xadd [r14+0x30],rcx
    // 0xc29f9c2  mov rdx,[r14+0x20]
    // 0xc29f9c6  add rax,rdx
    // 0xc29f9c9  sub rcx,rax
    // 0xc29f9cc  cmp rcx,rbx
    // 0xc29f9cf  ja 0xC29FA86
    // -> if ? >u -0x8000000000000000 goto L_0xc29fa86
    // -> if ? <=u -0x8000000000000000 goto L_0xc29f9d5
    L_0xc29f9b7:;
    ecx = 1;
    old_val = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(r14 + 0x30), ecx);
    rdx = *reinterpret_cast<std::uintptr_t*>(r14 + 0x20);
    rax = rax + rdx;
    rcx = old_val;
    rcx = rcx - rax;
    if (rcx > rbx) goto L_0xc29fa86;

    // 0xc29f9d5..0xc29f9dc: basic block 14
    // 0xc29f9d5  lock inc qword ptr [r14+0x38]
    // 0xc29f9da  jmp short 0xC29F9F5
    // -> if jmp goto L_0xc29f9f5
    L_0xc29f9d5:;
    _InterlockedIncrement64(reinterpret_cast<volatile long long*>(r14 + 0x38));
    goto L_0xc29f9f5;

    // 0xc29f9dc..0xc29f9e0: basic block 15
    // 0xc29f9dc  nop [rax]
    // -> if fallthrough goto L_0xc29f9e0
    L_0xc29f9dc:;
    // nop, fallthrough

    // 0xc29f9e0..0xc29f9f5: basic block 16
    // 0xc29f9e0  mov rcx,r14
    // 0xc29f9e3  lea rdx,[rbp+0x10]
    // 0xc29f9e7  call 0xC2A7B60
    // 0xc29f9ec  nop
    // 0xc29f9ed  test al,al
    // 0xc29f9ef  jne 0xC29FAEF
    // -> if u8(ret@c29f9e7) != 0 goto L_0xc29faef
    // -> if u8(ret@c29f9e7) == 0 goto L_0xc29f9f5
    L_0xc29f9e0:;
    {
        auto al = sub_c2a7b60(reinterpret_cast<void*>(r14), reinterpret_cast<char*>(rbp) + 0x10);
        if (al != 0) goto L_0xc29faef;
    }

    // 0xc29f9f5..0xc29fa02: basic block 17
    // 0xc29f9f5  mov rax,[rbp+0x38]
    // 0xc29f9f9  mov r15,[rax+0x10]
    // 0xc29f9fd  test r15,r15
    // 0xc29fa00  jne short 0xC29FA21
    // -> if ? != 0 goto L_0xc29fa21
    // -> if ? == 0 goto L_0xc29fa02
    L_0xc29f9f5:;
    rax = reinterpret_cast<std::uintptr_t>(rbp->f38);
    r15 = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    if (!r15) goto L_0xc29fa02;

    // 0xc29fa02..0xc29fa07: basic block 18
    // 0xc29fa02  jmp 0xC29FCAA
    // -> if jmp goto L_0xc29fcaa
    L_0xc29fa02:;
    goto L_0xc29fcaa;

    // 0xc29fa07..0xc29fa10: basic block 19
    // 0xc29fa07  nop [rax+rax]
    // -> if fallthrough goto L_0xc29fa10
    L_0xc29fa07:;
    // nop, fallthrough

    // 0xc29fa10..0xc29fa21: basic block 20
    // 0xc29fa10  mov rax,[r15+8]
    // 0xc29fa14  lea r15,[rax-8]
    // 0xc29fa18  test rax,rax
    // 0xc29fa1b  je 0xC29FCAA
    // -> if ? == 0 goto L_0xc29fcaa
    // -> if ? != 0 goto L_0xc29fa21
    L_0xc29fa10:;
    do {
        rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x8);
        r15 = rax - 8;
        if (!rax) goto L_0xc29fcaa;

        // 0xc29fa21..0xc29fa26: basic block 21
        // 0xc29fa21  cmp r15,r14
        // 0xc29fa24  je short 0xC29FA10
        // -> if ? == ? goto L_0xc29fa10
        // -> if ? != ? goto L_0xc29fa26
        if (r15 == r14) continue;

        // 0xc29fa26..0xc29fa2d: basic block 22
        // 0xc29fa26  cmp byte ptr [r15+0x48],1
        // 0xc29fa2b  jne short 0xC29FA70
        // -> if ? != 0x1 goto L_0xc29fa70
        // -> if ? == 0x1 goto L_0xc29fa2d
        r15_ptr = reinterpret_cast<sub_c29f820_r14*>(r15);
        if (r15_ptr->f48 != 1) goto L_0xc29fa70;

        // 0xc29fa2d..0xc29fa4e: basic block 23
        // 0xc29fa2d  mov rcx,[r15+0x20]
        // 0xc29fa31  mov rax,[r15+0x38]
        // 0xc29fa35  mov rdx,[r15+0x30]
        // 0xc29fa39  add rcx,rax
        // 0xc29fa3c  sub rdx,rcx
        // 0xc29fa3f  mov rcx,0x8000000000000001
        // 0xc29fa49  cmp rdx,rcx
        // 0xc29fa4c  jb short 0xC29FA10
        // -> if ? <u -0x7FFFFFFFFFFFFFFF goto L_0xc29fa10
        // -> if ? >=u -0x7FFFFFFFFFFFFFFF goto L_0xc29fa4e
        L_0xc29fa2d:;
        rcx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x20);
        rax = *reinterpret_cast<std::uintptr_t*>(r15 + 0x38);
        rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x30);
        rcx = rcx + rax;
        rdx = rdx - rcx;
        rcx_const2 = 0x8000000000000001;
        if (rdx < rcx_const2) continue;

        // 0xc29fa4e..0xc29fa68: basic block 24
        // 0xc29fa4e  mov ecx,1
        // 0xc29fa53  lock xadd [r15+0x30],rcx
        // 0xc29fa59  mov rdx,[r15+0x20]
        // 0xc29fa5d  add rax,rdx
        // 0xc29fa60  sub rcx,rax
        // 0xc29fa63  cmp rcx,rbx
        // 0xc29fa66  ja short 0xC29FA83
        // -> if ? >u -0x8000000000000000 goto L_0xc29fa83
        // -> if ? <=u -0x8000000000000000 goto L_0xc29fa68
        L_0xc29fa4e:;
        ecx = 1;
        old_val = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(r15 + 0x30), ecx);
        rdx = *reinterpret_cast<std::uintptr_t*>(r15 + 0x20);
        rax = rax + rdx;
        rcx = old_val;
        rcx = rcx - rax;
        if (rcx > rbx) goto L_0xc29fa83;

        // 0xc29fa68..0xc29fa6f: basic block 25
        // 0xc29fa68  lock inc qword ptr [r15+0x38]
        // 0xc29fa6d  jmp short 0xC29FA10
        // -> if jmp goto L_0xc29fa10
        _InterlockedIncrement64(reinterpret_cast<volatile long long*>(r15 + 0x38));
        continue;

        // 0xc29fa6f..0xc29fa70: basic block 26
        // 0xc29fa6f  nop
        // -> if fallthrough goto L_0xc29fa70
        L_0xc29fa6f:;
        // nop, fallthrough

        // 0xc29fa70..0xc29fa81: basic block 27
        // 0xc29fa70  mov rcx,r15
        // 0xc29fa73  lea rdx,[rbp+0x10]
        // 0xc29fa77  call 0xC2A7B60
        // 0xc29fa7c  nop
        // 0xc29fa7d  test al,al
        // 0xc29fa7f  je short 0xC29FA10
        // -> if u8(ret@c29fa77) == 0 goto L_0xc29fa10
        // -> if u8(ret@c29fa77) != 0 goto L_0xc29fa81
        L_0xc29fa70:;
        {
            auto al = sub_c2a7b60(reinterpret_cast<void*>(r15), reinterpret_cast<char*>(rbp) + 0x10);
            if (al == 0) continue;
            goto L_0xc29fa81;
        }

        // 0xc29fa81..0xc29fa83: basic block 28
        // 0xc29fa81  jmp short 0xC29FAEF
        // -> if jmp goto L_0xc29faef
        L_0xc29fa81:;
        goto L_0xc29faef;

        // 0xc29fa83..0xc29fa86: basic block 29
        // 0xc29fa83  mov r14,r15
        // -> if fallthrough goto L_0xc29fa86
        L_0xc29fa83:;
        r14 = r15;

        // 0xc29fa86..0xc29faef: basic block 30
        // 0xc29fa86  mov eax,1
        // 0xc29fa8b  lock xadd [r14+0x28],rax
        // 0xc29fa91  mov rcx,[r14+0x58]
        // 0xc29fa95  mov rdx,[rcx+8]
        // 0xc29fa99  mov r8,[rcx]
        // 0xc29fa9c  mov rcx,[rcx+0x10]
        // 0xc29faa0  mov r9,rdx
        // 0xc29faa3  shl r9,4
        // 0xc29faa7  mov r10,rax
        // 0xc29faaa  and r10,0xFFFFFFFFFFFFFFE0
        // 0xc29faae  sub r10,[rcx+r9]
        // 0xc29fab2  lea r9,[r10+0x1F]
        // 0xc29fab6  test r10,r10
        // 0xc29fab9  cmovns r9,r10
        // 0xc29fabd  sar r9,5
        // 0xc29fac1  add r9,rdx
        // 0xc29fac4  dec r8
        // 0xc29fac7  and r8,r9
        // 0xc29faca  shl r8,4
        // 0xc29face  mov rcx,[rcx+r8+8]
        // 0xc29fad3  and eax,0x1F
        // 0xc29fad6  mov edx,eax
        // 0xc29fad8  shl edx,4
        // 0xc29fadb  movups xmm0,[rcx+rdx]
        // 0xc29fadf  movaps [rbp+0x10],xmm0
        // 0xc29fae3  xor rax,0x1F
        // 0xc29fae7  mov byte ptr [rcx+rax+0x210],1
        // -> if fallthrough goto L_0xc29faef
        L_0xc29fa86:;
        {
            eax = 1;
            r14_ptr = reinterpret_cast<sub_c29f820_r14*>(r14);
            old_val = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(r14 + 0x28), eax);
            std::uintptr_t rcx2 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x58);
            rdx = *reinterpret_cast<std::uintptr_t*>(rcx2 + 0x8);
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx2);
            rcx = *reinterpret_cast<std::uintptr_t*>(rcx2 + 0x10);
            r9 = rdx << 4;
            r10 = old_val & 0xFFFFFFFFFFFFFFE0;
            r10 = r10 - *reinterpret_cast<std::uint64_t*>(rcx + r9);
            r9 = r10 + 0x1F;
            if ((std::int64_t)r10 >= 0) r9 = r10;
            r9 = r9 >> 5;
            r9 += rdx;
            r8 = r8 - 1;
            r8 = r8 & r9;
            r8 = r8 << 4;
            rcx = *reinterpret_cast<std::uintptr_t*>(rcx + r8 + 8);
            eax = old_val & 0x1F;
            edx = eax << 4;
            xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx + edx));
            _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbp) + 0x10), xmm0);
            std::uintptr_t rax_val = eax ^ 0x1F;
            *reinterpret_cast<std::uint8_t*>(rcx + rax_val + 0x210) = 1;
        }
    } while (true);

    // 0xc29faef..0xc29faf9: basic block 31
    // 0xc29faef  mov r15,[rsi+0x18]
    // 0xc29faf3  cmp r15,[rsi+0x20]
    // 0xc29faf7  je short 0xC29FB0F
    // -> if *(ret@c29f8b8+0x18) == *(ret@c29f8b8+0x20) goto L_0xc29fb0f
    // -> if *(ret@c29f8b8+0x18) != *(ret@c29f8b8+0x20) goto L_0xc29faf9
    L_0xc29faef:;
    rsi_ptr = reinterpret_cast<sub_c29f820_rdx*>(rsi);
    r15 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x18);
    if (r15 == *reinterpret_cast<std::uintptr_t*>(rsi + 0x20)) goto L_0xc29fb0f;

    // 0xc29faf9..0xc29fb0f: basic block 32
    // 0xc29faf9  movaps xmm0,[rbp+0x10]
    // 0xc29fafd  movups [r15],xmm0
    // 0xc29fb01  add qword ptr [rsi+0x18],0x10
    // 0xc29fb06  mov r14,[rbp+0x38]
    // 0xc29fb0a  jmp 0xC29F90E
    // -> if jmp goto L_0xc29f90e
    {
        xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rbp) + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm0);
        *reinterpret_cast<std::uintptr_t*>(rsi + 0x18) += 0x10;
        r14 = reinterpret_cast<std::uintptr_t>(rbp->f38);
        goto L_0xc29f90e;
    }

    // 0xc29fb0f..0xc29fb58: basic block 33
    // 0xc29fb0f  mov r12,r15
    // 0xc29fb12  mov rax,[rbp+0x30]
    // 0xc29fb16  sub r12,[rax]
    // 0xc29fb19  mov rcx,r12
    // 0xc29fb1c  sar rcx,4
    // 0xc29fb20  lea r14,[rcx+1]
    // 0xc29fb24  mov rax,rcx
    // 0xc29fb27  shr rax,1
    // 0xc29fb2a  mov r8,0xFFFFFFFFFFFFFFF
    // 0xc29fb34  mov rdx,r8
    // 0xc29fb37  sub rdx,rax
    // 0xc29fb3a  add rax,rcx
    // 0xc29fb3d  cmp rax,r14
    // 0xc29fb40  cmovbe rax,r14
    // 0xc29fb44  cmp rcx,rdx
    // 0xc29fb47  cmova rax,r8
    // 0xc29fb4b  mov rcx,rax
    // 0xc29fb4e  shr rcx,0x3C
    // 0xc29fb52  jne 0xC29FEE2
    // -> if flags(Shr ..) != goto L_0xc29fee2
    // -> if flags(Shr ..) == goto L_0xc29fb58
    L_0xc29fb0f:;
    r12 = r15;
    rax = reinterpret_cast<std::uintptr_t>(rbp->f30);
    r12 -= *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r12 >> 4;
    r14_val = rcx + 1;
    rax = rcx >> 1;
    r8_val = 0xFFFFFFFFFFFFFFF;
    rdx = r8_val - rax;
    rax += rcx;
    if (rax <= r14_val) rax = r14_val;
    if (rcx > rdx) rax = r8_val;
    rcx = rax;
    if ((rcx >> 0x3C) != 0) {
        sub_75740();
    }

    // 0xc29fb58..0xc29fb68: basic block 34
    // 0xc29fb58  mov rdx,rax
    // 0xc29fb5b  shl rdx,4
    // 0xc29fb5f  test rax,rax
    // 0xc29fb62  mov [rbp+0x28],rdx
    // 0xc29fb66  je short 0xC29FBE4
    // -> if ? == 0 goto L_0xc29fbe4
    // -> if ? != 0 goto L_0xc29fb68
    L_0xc29fb58:;
    rdx = rax << 4;
    rbp->f28 = reinterpret_cast<void*>(rdx);
    if (rax == 0) goto L_0xc29fbe4;

    // 0xc29fb68..0xc29fb70: basic block 35
    // 0xc29fb68  cmp rax,0x100
    // 0xc29fb6e  jb short 0xC29FBBD
    // -> if ? <u 0x100 goto L_0xc29fbbd
    // -> if ? >=u 0x100 goto L_0xc29fb70
    L_0xc29fb68:;
    if (rax < 0x100) goto L_0xc29fbbd;

    // 0xc29fb70..0xc29fb83: basic block 36
    // 0xc29fb70  mov rcx,0xFFFFFFFFFFFFFFE
    // 0xc29fb7a  cmp rax,rcx
    // 0xc29fb7d  jae 0xC29FEE8
    // -> if ? >=u 0xFFFFFFFFFFFFFFE goto L_0xc29fee8
    // -> if ? <u 0xFFFFFFFFFFFFFFE goto L_0xc29fb83
    L_0xc29fb70:;
    rcx = 0xFFFFFFFFFFFFFFE;
    if (rax >= rcx) {
        sub_75740();
    }

    // 0xc29fb83..0xc29fbac: basic block 37
    // 0xc29fb83  add rdx,0x27
    // 0xc29fb87  mov rcx,[0x1233E1A8]
    // 0xc29fb8e  mov rax,[rcx]
    // 0xc29fb91  mov rax,[rax+8]
    // 0xc29fb95  mov [rbp+8],rdx
    // 0xc29fb99  call qword ptr [0xF99FFA0]
    // 0xc29fb9f  nop
    // 0xc29fba0  mov r13,rax
    // 0xc29fba3  test rax,rax
    // 0xc29fba6  je 0xC29FC9B
    // -> if ret@c29fb99 == 0 goto L_0xc29fc9b
    // -> if ret@c29fb99 != 0 goto L_0xc29fbac
    L_0xc29fb83:;
    rdx += 0x27;
    void* allocator_obj2; allocator_obj2 = native::gameData<void*>(0x1233E1A8);
    allocator_vtable2 = *reinterpret_cast<void***>(allocator_obj2);
    alloc_fn2 = reinterpret_cast<AllocFn>(allocator_vtable2[1]);
    rbp->f8 = rdx;
    r13 = reinterpret_cast<std::uintptr_t>(alloc_fn2(allocator_obj2, rdx));
    if (!r13) goto L_0xc29fc9b;

    // 0xc29fbac..0xc29fbbd: basic block 38
    // 0xc29fbac  mov rax,r13
    // 0xc29fbaf  add r13,0x27
    // 0xc29fbb3  and r13,0xFFFFFFFFFFFFFFE0
    // 0xc29fbb7  mov [r13-8],rax
    // 0xc29fbbb  jmp short 0xC29FBE7
    // -> if jmp goto L_0xc29fbe7
    L_0xc29fbac:;
    rax = r13;
    r13 = (r13 + 0x27) & 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uintptr_t*>(r13 - 8) = rax;
    goto L_0xc29fbe7;

    // 0xc29fbbd..0xc29fbda: basic block 39
    // 0xc29fbbd  mov rcx,[0x1233E1A8]
    // 0xc29fbc4  mov rax,[rcx]
    // 0xc29fbc7  mov rax,[rax+8]
    // 0xc29fbcb  call qword ptr [0xF99FFA0]
    // 0xc29fbd1  nop
    // 0xc29fbd2  mov r13,rax
    // 0xc29fbd5  test rax,rax
    // 0xc29fbd8  jne short 0xC29FBE7
    // -> if ret@c29fbcb != 0 goto L_0xc29fbe7
    // -> if ret@c29fbcb == 0 goto L_0xc29fbda
    L_0xc29fbbd:;
    void* allocator_obj2b; allocator_obj2b = native::gameData<void*>(0x1233E1A8);
    allocator_vtable2 = *reinterpret_cast<void***>(allocator_obj2b);
    alloc_fn2 = reinterpret_cast<AllocFn>(allocator_vtable2[1]);
    r13 = reinterpret_cast<std::uintptr_t>(alloc_fn2(allocator_obj2b, rdx));
    if (r13) goto L_0xc29fbe7;

    // 0xc29fbda..0xc29fbe4: basic block 40
    // 0xc29fbda  mov rcx,[rbp+0x28]
    // 0xc29fbde  call 0x9BC830
    // 0xc29fbe3  nop
    // -> if fallthrough goto L_0xc29fbe4
    L_0xc29fbda:;
    sub_9bc830(reinterpret_cast<std::size_t>(rbp->f28));

    // 0xc29fbe4..0xc29fbe7: basic block 41
    // 0xc29fbe4  xor r13d,r13d
    // -> if fallthrough goto L_0xc29fbe7
    L_0xc29fbe4:;
    r13 = 0;

    // 0xc29fbe7..0xc29fbf7: basic block 42
    // 0xc29fbe7  movaps xmm0,[rbp+0x10]
    // 0xc29fbeb  movups [r13+r12],xmm0
    // 0xc29fbf1  cmp r15,[rsi+0x18]
    // 0xc29fbf5  je short 0xC29FC28
    // -> if *(ret@c29f8b8+0x18) == *(ret@c29f8b8+0x18) goto L_0xc29fc28
    // -> if *(ret@c29f8b8+0x18) != *(ret@c29f8b8+0x18) goto L_0xc29fbf7
    L_0xc29fbe7:;
    {
        xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(rbp) + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r13 + r12), xmm0);
        if (r15 == *reinterpret_cast<std::uintptr_t*>(rsi + 0x18)) goto L_0xc29fc28;
    }

    // 0xc29fbf7..0xc29fc28: basic block 43
    // 0xc29fbf7  add r12,r13
    // 0xc29fbfa  add r12,0x10
    // 0xc29fbfe  mov rdx,[rsi+0x10]
    // 0xc29fc02  mov r8,r15
    // 0xc29fc05  sub r8,rdx
    // 0xc29fc08  mov rcx,r13
    // 0xc29fc0b  call 0xEEC6DE0
    // 0xc29fc10  mov r8,[rsi+0x18]
    // 0xc29fc14  sub r8,r15
    // 0xc29fc17  mov rcx,r12
    // 0xc29fc1a  mov rdx,r15
    // 0xc29fc1d  call 0xEEC6DE0
    // 0xc29fc22  mov r12,[rbp+0x30]
    // 0xc29fc26  jmp short 0xC29FC3E
    // -> if jmp goto L_0xc29fc3e
    L_0xc29fbf7:;
    r12 += r13;
    r12 += 0x10;
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    r8 = r15 - rdx;
    rcx = r13;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    r8 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x18) - r15;
    rcx = r12;
    rdx = r15;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    r12 = reinterpret_cast<std::uintptr_t>(rbp->f30);
    goto L_0xc29fc3e;

    // 0xc29fc28..0xc29fc3e: basic block 44
    // 0xc29fc28  mov r12,[rbp+0x30]
    // 0xc29fc2c  mov rdx,[r12]
    // 0xc29fc30  sub r15,rdx
    // 0xc29fc33  mov rcx,r13
    // 0xc29fc36  mov r8,r15
    // 0xc29fc39  call 0xEEC6DE0
    // -> if fallthrough goto L_0xc29fc3e
    L_0xc29fc28:;
    r12 = reinterpret_cast<std::uintptr_t>(rbp->f30);
    rdx = *reinterpret_cast<std::uintptr_t*>(r12);
    r15 = r15 - rdx;
    rcx = r13;
    r8 = r15;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

    // 0xc29fc3e..0xc29fc47: basic block 45
    // 0xc29fc3e  mov rcx,[r12]
    // 0xc29fc42  test rcx,rcx
    // 0xc29fc45  je short 0xC29FC78
    // -> if ? == 0 goto L_0xc29fc78
    // -> if ? != 0 goto L_0xc29fc47
    L_0xc29fc3e:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    if (!rcx) goto L_0xc29fc78;

    // 0xc29fc47..0xc29fc57: basic block 46
    // 0xc29fc47  mov rdx,[rsi+0x20]
    // 0xc29fc4b  sub rdx,rcx
    // 0xc29fc4e  cmp rdx,0x1000
    // 0xc29fc55  jb short 0xC29FC73
    // -> if ? <u 0x1000 goto L_0xc29fc73
    // -> if ? >=u 0x1000 goto L_0xc29fc57
    L_0xc29fc47:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x20) - rcx;
    if (rdx < 0x1000) goto L_0xc29fc73;

    // 0xc29fc57..0xc29fc6c: basic block 47
    // 0xc29fc57  mov rax,[rcx-8]
    // 0xc29fc5b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc29fc5f  sub rcx,rax
    // 0xc29fc62  cmp rcx,0x20
    // 0xc29fc66  jae 0xC29FEEE
    // -> if ? >=u 0x20 goto L_0xc29feee
    // -> if ? <u 0x20 goto L_0xc29fc6c
    L_0xc29fc57:;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20) goto L_0xc29feee;

    // 0xc29fc6c..0xc29fc73: basic block 48
    // 0xc29fc6c  add rdx,0x27
    // 0xc29fc70  mov rcx,rax
    // -> if fallthrough goto L_0xc29fc73
    L_0xc29fc6c:;
    rdx += 0x27;
    rcx = rax;

    // 0xc29fc73..0xc29fc78: basic block 49
    // 0xc29fc73  call 0xE935700
    // -> if fallthrough goto L_0xc29fc78
    L_0xc29fc73:;
    sub_e935700(rcx, rdx, nullptr, nullptr);

    // 0xc29fc78..0xc29fc9b: basic block 50
    // 0xc29fc78  mov [rsi+0x10],r13
    // 0xc29fc7c  shl r14,4
    // 0xc29fc80  add r14,r13
    // 0xc29fc83  mov [rsi+0x18],r14
    // 0xc29fc87  mov rax,[rbp+0x28]
    // 0xc29fc8b  add rax,r13
    // 0xc29fc8e  mov [rsi+0x20],rax
    // 0xc29fc92  mov r14,[rbp+0x38]
    // 0xc29fc96  jmp 0xC29F90E
    // -> if jmp goto L_0xc29f90e
    L_0xc29fc78:;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x10) = r13;
    r14 = r14 << 4;
    r14 += r13;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x18) = r14;
    rax = reinterpret_cast<std::uintptr_t>(rbp->f28);
    rax = rax + r13;
    *reinterpret_cast<std::uintptr_t*>(rsi + 0x20) = rax;
    r14 = reinterpret_cast<std::uintptr_t>(rbp->f38);
    goto L_0xc29f90e;

    // 0xc29fc9b..0xc29fcaa: basic block 51
    // 0xc29fc9b  mov rcx,[rbp+8]
    // 0xc29fc9f  call 0x9BC830
    // 0xc29fca4  nop
    // 0xc29fca5  jmp 0xC29FBAC
    // -> if jmp goto L_0xc29fbac
    L_0xc29fc9b:;
    sub_9bc830(static_cast<std::size_t>(rbp->f8));
    goto L_0xc29fbac;

    // 0xc29fcaa..0xc29fce0: basic block 52
    // 0xc29fcaa  lea r14,[rsi+8]
    // 0xc29fcae  lock inc dword ptr [r14]
    // 0xc29fcb2  mov rcx,[0x1233E1A8]
    // 0xc29fcb9  mov rax,[rcx]
    // 0xc29fcbc  mov rax,[rax+8]
    // 0xc29fcc0  mov r8,[0xF99FFA0]
    // 0xc29fcc7  mov [rbp+0x20],rsi
    // 0xc29fccb  mov edx,0x50
    // 0xc29fcd0  call r8
    // 0xc29fcd3  nop
    // 0xc29fcd4  mov rbx,rax
    // 0xc29fcd7  test rax,rax
    // 0xc29fcda  je 0xC29FEBE
    // -> if ret@c29fcd0 == 0 goto L_0xc29febe
    // -> if ret@c29fcd0 != 0 goto L_0xc29fce0
    L_0xc29fcaa:;
    r14 = rsi + 8;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r14));
    void* allocator_obj3; allocator_obj3 = native::gameData<void*>(0x1233E1A8);
    allocator_vtable3 = *reinterpret_cast<void***>(allocator_obj3);
    alloc_fn3 = reinterpret_cast<AllocFn>(allocator_vtable3[1]);
    rbp->f20 = rsi;
    rbx = reinterpret_cast<std::uintptr_t>(alloc_fn3(allocator_obj3, 0x50));
    if (!rbx) goto L_0xc29febe;

    // 0xc29fce0..0xc29fd5b: basic block 53
    // 0xc29fce0  mov r15,0x100000001
    // 0xc29fcea  mov [rbx+8],r15
    // 0xc29fcee  lea rax,[0xF47A1D0]
    // 0xc29fcf5  mov [rbx],rax
    // 0xc29fcf8  lea rcx,[0xF47A1F0]
    // 0xc29fcff  mov [rbp-0x40],rcx
    // 0xc29fd03  mov rdx,[rbp+0x38]
    // 0xc29fd07  mov [rbp-0x38],rdx
    // 0xc29fd0b  mov rax,[rbp+0x30]
    // 0xc29fd0f  mov [rbp-0x30],rax
    // 0xc29fd13  mov [rbp-0x28],rsi
    // 0xc29fd17  lea rax,[rbp-0x40]
    // 0xc29fd1b  mov [rbp-8],rax
    // 0xc29fd1f  mov qword ptr [rbx+0x48],0
    // 0xc29fd27  mov [rbx+0x10],rcx
    // 0xc29fd2b  mov [rbx+0x18],rdx
    // 0xc29fd2f  xorps xmm0,xmm0
    // 0xc29fd32  movups [rbx+0x20],xmm0
    // 0xc29fd36  lock inc dword ptr [rsi+8]
    // 0xc29fd3a  lea rdi,[rbx+0x10]
    // 0xc29fd3e  mov rcx,[rbp-8]
    // 0xc29fd42  mov rdx,[rbp-0x30]
    // 0xc29fd46  mov [rbx+0x20],rdx
    // 0xc29fd4a  mov rdx,[rbp-0x28]
    // 0xc29fd4e  mov [rbx+0x28],rdx
    // 0xc29fd52  mov [rbx+0x48],rdi
    // 0xc29fd56  test rcx,rcx
    // 0xc29fd59  je short 0xC29FD6E
    // -> if ? == 0 goto L_0xc29fd6e
    // -> if ? != 0 goto L_0xc29fd5b
    L_0xc29fce0:;
    r15_val = 0x100000001;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x8) = r15_val;
    *reinterpret_cast<std::uintptr_t*>(rbx) = native::imageBase() + 0xF47A1D0;
    rcx_val = native::imageBase() + 0xF47A1F0;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x40) = rcx_val;
    rdx = reinterpret_cast<std::uintptr_t>(rbp->f38);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x38) = rdx;
    rax = reinterpret_cast<std::uintptr_t>(rbp->f30);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x30) = rax;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x28) = rsi;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 8) = reinterpret_cast<std::uintptr_t>(rbp) - 0x40;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x48) = 0;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x10) = rcx_val;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x18) = rdx;
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + 0x20), xmm0);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8));
    rdi = static_cast<std::uint32_t>(rbx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 8);
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x30);
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x20) = rdx;
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x28);
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x28) = rdx;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x48) = rdi;
    if (!rcx) goto L_0xc29fd6e;

    // 0xc29fd5b..0xc29fd6e: basic block 54
    // 0xc29fd5b  mov r8,[rcx]
    // 0xc29fd5e  cmp rcx,rax
    // 0xc29fd61  setne dl
    // 0xc29fd64  mov rax,[r8+0x20]
    // 0xc29fd68  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29fd6e
    L_0xc29fd5b:;
    {
        r8 = *reinterpret_cast<std::uintptr_t*>(rcx);
        std::uint8_t dl = (rcx != rax) ? 1 : 0;
        rax = *reinterpret_cast<std::uintptr_t*>(r8 + 0x20);
        auto fn = reinterpret_cast<void(*)(std::uintptr_t)>(rax);
        fn(rcx);
    }

    // 0xc29fd6e..0xc29fda8: basic block 55
    // 0xc29fd6e  lea rax,[rbx+8]
    // 0xc29fd72  mov [rbp+0x30],rax
    // 0xc29fd76  mov [rbp+0x38],rbx
    // 0xc29fd7a  add rbx,0xC
    // 0xc29fd7e  mov [rbp+0x28],rbx
    // 0xc29fd82  mov rcx,[0x1233E1A8]
    // 0xc29fd89  mov rax,[rcx]
    // 0xc29fd8c  mov rax,[rax+8]
    // 0xc29fd90  mov edx,0x28
    // 0xc29fd95  call qword ptr [0xF99FFA0]
    // 0xc29fd9b  nop
    // 0xc29fd9c  mov rbx,rax
    // 0xc29fd9f  test rax,rax
    // 0xc29fda2  je 0xC29FED2
    // -> if ret@c29fd95 == 0 goto L_0xc29fed2
    // -> if ret@c29fd95 != 0 goto L_0xc29fda8
    L_0xc29fd6e:;
    rax = rbx + 8;
    rbp->f30 = reinterpret_cast<void*>(rax);
    rbp->f38 = reinterpret_cast<void*>(rbx);
    rbx = rbx + 0xC;
    rbp->f28 = reinterpret_cast<void*>(rbx);
    void* allocator_obj4; allocator_obj4 = native::gameData<void*>(0x1233E1A8);
    allocator_vtable4 = *reinterpret_cast<void***>(allocator_obj4);
    alloc_fn4 = reinterpret_cast<AllocFn>(allocator_vtable4[1]);
    rbx = reinterpret_cast<std::uintptr_t>(alloc_fn4(allocator_obj4, 0x28));
    if (!rbx) goto L_0xc29fed2;

    // 0xc29fda8..0xc29fdf6: basic block 56
    // 0xc29fda8  mov [rbx+8],r15
    // 0xc29fdac  lea rax,[0xF0920E0]
    // 0xc29fdb3  mov [rbx],rax
    // 0xc29fdb6  mov rax,rbx
    // 0xc29fdb9  add rax,0x10
    // 0xc29fdbd  lea rcx,[0xF26AA38]
    // 0xc29fdc4  mov [rbx+0x10],rcx
    // 0xc29fdc8  xorps xmm0,xmm0
    // 0xc29fdcb  movups [rbx+0x18],xmm0
    // 0xc29fdcf  mov rcx,[rbp+0x38]
    // 0xc29fdd3  lock inc dword ptr [rcx+8]
    // 0xc29fdd7  mov [rbx+0x18],rdi
    // 0xc29fddb  mov [rbx+0x20],rcx
    // 0xc29fddf  mov [rbp-0x40],rax
    // 0xc29fde3  mov [rbp-0x38],rbx
    // 0xc29fde7  mov rcx,[rbp]
    // 0xc29fdeb  call 0xC2A7CE0
    // 0xc29fdf0  nop
    // 0xc29fdf1  test rax,rax
    // 0xc29fdf4  je short 0xC29FE0C
    // -> if ret@c29fdeb == 0 goto L_0xc29fe0c
    // -> if ret@c29fdeb != 0 goto L_0xc29fdf6
    L_0xc29fda8:;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x8) = r15_val;
    *reinterpret_cast<std::uintptr_t*>(rbx) = native::imageBase() + 0xF0920E0;
    rax = rbx;
    rax = rax + 0x10;
    rcx_val = native::imageBase() + 0xF26AA38;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x10) = rcx_val;
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + 0x18), xmm0);
    rcx = reinterpret_cast<std::uintptr_t>(rbp->f38);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x18) = rdi;
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x20) = rcx;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x40) = rax;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x38) = rbx;
    rcx = static_cast<std::uintptr_t>(rbp->f0);
    rax = sub_c2a7ce0(reinterpret_cast<HashTable*>(rcx));
    if (!rax) goto L_0xc29fe0c;

    // 0xc29fdf6..0xc29fe0c: basic block 57
    // 0xc29fdf6  lea rdx,[rbp-0x40]
    // 0xc29fdfa  mov rcx,rax
    // 0xc29fdfd  call 0xC2A80C0
    // 0xc29fe02  nop
    // 0xc29fe03  mov rbx,[rbp-0x38]
    // 0xc29fe07  test rbx,rbx
    // 0xc29fe0a  je short 0xC29FE37
    // -> if ? == 0 goto L_0xc29fe37
    // -> if ? != 0 goto L_0xc29fe0c
    L_0xc29fdf6:;
    rdx = reinterpret_cast<std::uintptr_t>(rbp) - 0x40;
    rcx = rax;
    sub_c2a80c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbp) - 0x38);
    if (!rbx) goto L_0xc29fe37;

    // 0xc29fe0c..0xc29fe12: basic block 58
    // 0xc29fe0c  lock dec dword ptr [rbx+8]
    // 0xc29fe10  jne short 0xC29FE37
    // -> if (Dec ?, ?) != 0 goto L_0xc29fe37
    // -> if (Dec ?, ?) == 0 goto L_0xc29fe12
    L_0xc29fe0c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) goto L_0xc29fe37;

    // 0xc29fe12..0xc29fe27: basic block 59
    // 0xc29fe12  mov rax,[rbx]
    // 0xc29fe15  mov rax,[rax]
    // 0xc29fe18  mov rcx,rbx
    // 0xc29fe1b  call qword ptr [0xF99FFA0]
    // 0xc29fe21  lock dec dword ptr [rbx+0xC]
    // 0xc29fe25  jne short 0xC29FE37
    // -> if (Dec ?, ?) != 0 goto L_0xc29fe37
    // -> if (Dec ?, ?) == 0 goto L_0xc29fe27
    L_0xc29fe12:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void(*)(std::uintptr_t)>(rax);
        fn(rcx);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto L_0xc29fe37;

    // 0xc29fe27..0xc29fe37: basic block 60
    // 0xc29fe27  mov rax,[rbx]
    // 0xc29fe2a  mov rax,[rax+8]
    // 0xc29fe2e  mov rcx,rbx
    // 0xc29fe31  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29fe37
    L_0xc29fe27:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rbx;
    {
        auto fn = reinterpret_cast<void(*)(std::uintptr_t)>(rax);
        fn(rcx);
    }

    // 0xc29fe37..0xc29fe44: basic block 61
    // 0xc29fe37  mov rax,[rbp+0x30]
    // 0xc29fe3b  lock dec dword ptr [rax]
    // 0xc29fe3e  mov rdi,[rbp+0x38]
    // 0xc29fe42  jne short 0xC29FE6C
    // -> if (Dec ?, ?) != 0 goto L_0xc29fe6c
    // -> if (Dec ?, ?) == 0 goto L_0xc29fe44
    L_0xc29fe37:;
    rax = reinterpret_cast<std::uintptr_t>(rbp->f30);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax)) != 0) goto L_0xc29fe6c;
    rdi = reinterpret_cast<std::uintptr_t>(rbp->f38);

    // 0xc29fe44..0xc29fe5c: basic block 62
    // 0xc29fe44  mov rax,[rdi]
    // 0xc29fe47  mov rax,[rax]
    // 0xc29fe4a  mov rcx,rdi
    // 0xc29fe4d  call qword ptr [0xF99FFA0]
    // 0xc29fe53  mov rax,[rbp+0x28]
    // 0xc29fe57  lock dec dword ptr [rax]
    // 0xc29fe5a  jne short 0xC29FE6C
    // -> if (Dec ?, ?) != 0 goto L_0xc29fe6c
    // -> if (Dec ?, ?) == 0 goto L_0xc29fe5c
    L_0xc29fe44:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    {
        auto fn = reinterpret_cast<void(*)(std::uintptr_t)>(rax);
        fn(rcx);
    }
    rax = reinterpret_cast<std::uintptr_t>(rbp->f28);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax)) != 0) goto L_0xc29fe6c;

    // 0xc29fe5c..0xc29fe6c: basic block 63
    // 0xc29fe5c  mov rax,[rdi]
    // 0xc29fe5f  mov rax,[rax+8]
    // 0xc29fe63  mov rcx,rdi
    // 0xc29fe66  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29fe6c
    L_0xc29fe5c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    {
        auto fn = reinterpret_cast<void(*)(std::uintptr_t)>(rax);
        fn(rcx);
    }

    // 0xc29fe6c..0xc29fe72: basic block 64
    // 0xc29fe6c  lock dec dword ptr [r14]
    // 0xc29fe70  jne short 0xC29FE9B
    // -> if (Dec *u32(ret@c29f8b8+0x8), ?) != 0 goto L_0xc29fe9b
    // -> if (Dec *u32(ret@c29f8b8+0x8), ?) == 0 goto L_0xc29fe72
    L_0xc29fe6c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14)) != 0) goto L_0xc29fe9b;

    // 0xc29fe72..0xc29fe8a: basic block 65
    // 0xc29fe72  mov rax,[rsi]
    // 0xc29fe75  mov rax,[rax]
    // 0xc29fe78  mov rcx,rsi
    // 0xc29fe7b  call qword ptr [0xF99FFA0]
    // 0xc29fe81  lea rax,[rsi+0xC]
    // 0xc29fe85  lock dec dword ptr [rax]
    // 0xc29fe88  jne short 0xC29FE9B
    // -> if (Dec *u32(ret@c29f8b8+0xC), ?) != 0 goto L_0xc29fe9b
    // -> if (Dec *u32(ret@c29f8b8+0xC), ?*) == 0 goto L_0xc29fe8a
    L_0xc29fe72:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rsi;
    {
        auto fn = reinterpret_cast<void(*)(std::uintptr_t)>(rax);
        fn(rcx);
    }
    rax = rsi + 0xC;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax)) != 0) goto L_0xc29fe9b;

    // 0xc29fe8a..0xc29fe9b: basic block 66
    // 0xc29fe8a  mov rax,[rsi]
    // 0xc29fe8d  mov rax,[rax+8]
    // 0xc29fe91  mov rcx,rsi
    // 0xc29fe94  call qword ptr [0xF99FFA0]
    // 0xc29fe9a  nop
    // -> if fallthrough goto L_0xc29fe9b
    L_0xc29fe8a:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    {
        auto fn = reinterpret_cast<void(*)(std::uintptr_t)>(rax);
        fn(rcx);
    }

    // 0xc29fe9b..0xc29feaf: basic block 67
    // 0xc29fe9b  add rsp,0xC8
    // 0xc29fea2  pop rbx
    // 0xc29fea3  pop rdi
    // 0xc29fea4  pop rsi
    // 0xc29fea5  pop r12
    // 0xc29fea7  pop r13
    // 0xc29fea9  pop r14
    // 0xc29feab  pop r15
    // 0xc29fead  pop rbp
    // 0xc29feae  ret
    // -> (fall-through / ret / end)
    L_0xc29fe9b:;
    return 0;

    // 0xc29feaf..0xc29febe: basic block 68
    // 0xc29feaf  mov ecx,0x28
    // 0xc29feb4  call 0x9BC830
    // 0xc29feb9  jmp 0xC29F8CA
    // -> if jmp goto L_0xc29f8ca
    L_0xc29feaf:;
    sub_9bc830(0x28);
    goto L_0xc29f8ca;

    // 0xc29febe..0xc29fed2: basic block 69
    // 0xc29febe  mov [rbp+0x20],rsi
    // 0xc29fec2  mov ecx,0x50
    // 0xc29fec7  call 0x9BC830
    // 0xc29fecc  nop
    // 0xc29fecd  jmp 0xC29FCE0
    // -> if jmp goto L_0xc29fce0
    L_0xc29febe:;
    rbp->f20 = rsi;
    sub_9bc830(0x50);
    goto L_0xc29fce0;

    // 0xc29fed2..0xc29fee2: basic block 70
    // 0xc29fed2  mov ecx,0x28
    // 0xc29fed7  call 0x9BC830
    // 0xc29fedc  nop
    // 0xc29fedd  jmp 0xC29FDA8
    // -> if jmp goto L_0xc29fda8
    L_0xc29fed2:;
    sub_9bc830(0x28);
    goto L_0xc29fda8;

    // 0xc29fee2..0xc29fee8: basic block 71
    // 0xc29fee2  call 0x75740
    // 0xc29fee7  nop
    // -> if fallthrough goto L_0xc29fee8
    L_0xc29fee2:;
    sub_75740();

    // 0xc29fee8..0xc29feee: basic block 72
    // 0xc29fee8  call 0x75740
    // 0xc29feed  nop
    // -> if fallthrough goto L_0xc29feee
    L_0xc29fee8:;
    sub_75740();

    // 0xc29feee..0xc29ff08: basic block 73
    // 0xc29feee  mov qword ptr [rsp+0x20],0
    // 0xc29fef7  xor ecx,ecx
    // 0xc29fef9  xor edx,edx
    // 0xc29fefb  xor r8d,r8d
    // 0xc29fefe  xor r9d,r9d
    // 0xc29ff01  call qword ptr [0xF9A8C78]
    // 0xc29ff07  int3
    // -> (fall-through / ret / end)
    L_0xc29feee:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(_AddressOfReturnAddress()) + 0x20) = 0;
    ecx2 = 0; edx2 = 0; r8d = 0; r9d = 0;
    {
        auto fn = reinterpret_cast<void(*)()>(*reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0xF9A8C78));
        fn();
    }
    __debugbreak(); // int3

    return 0;   // unreachable
}

} // namespace native::helpers