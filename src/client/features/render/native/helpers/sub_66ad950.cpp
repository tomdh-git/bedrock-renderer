// LIFT 0x66ad950 size 0x147 1.26.62.01 sub_66ad950
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66ad950.h"


namespace native::helpers {

LIFT_FN(sub_66ad950, "sub_66ad950", 0x66ad950, sub_66ad950, nullptr);

static_assert(offsetof(sub_66ad950_rcx, f0) == 0x0, "sub_0x66ad950 rcx+0x0 field");
static_assert(offsetof(sub_66ad950_rcx, f10) == 0x10, "sub_0x66ad950 rcx+0x10 field");
static_assert(offsetof(sub_66ad950_rcx, f18) == 0x18, "sub_0x66ad950 rcx+0x18 field");
static_assert(sizeof(sub_66ad950_rcx) >= 0x19, "sub_0x66ad950 rcx sizeof lower bound");

static_assert(offsetof(sub_66ad950_rdx, f0) == 0x0, "sub_0x66ad950 rdx+0x0 field");
static_assert(offsetof(sub_66ad950_rdx, f10) == 0x10, "sub_0x66ad950 rdx+0x10 field");
static_assert(offsetof(sub_66ad950_rdx, f18) == 0x18, "sub_0x66ad950 rdx+0x18 field");
static_assert(sizeof(sub_66ad950_rdx) >= 0x20, "sub_0x66ad950 rdx sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x66ad950, 0x66ada97) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// guarded indirect call through rax (allocator)
// 0xEEC6EC0 = std::memcpy
// 0x9BC830 = std::free
// 0x75720 = std::_Xlength_error (STL boundary)
#if 0
0x66ad9ed  call qword ptr [0xF99FFA0]
0x66ada1b  call qword ptr [0xF99FFA0]
0x66ada53  call 0xEEC6EC0
0x66ada77  call 0x9BC830
0x66ada88  call 0x9BC830
0x66ada91  call 0x75720
#endif

extern "C" void* __cdecl sub_eec6ec0(void* dst, const void* src, size_t n);
extern "C" void __cdecl sub_9bc830(void* p);
extern "C" uintptr_t __cdecl sub_75720();

// Ranges: every instruction of [0x66ad950, 0x66ada97) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_66ad950(void* self) {
    auto a1 = reinterpret_cast<const sub_66ad950_rdx*>(self);
    auto out = reinterpret_cast<sub_66ad950_rcx*>(self);

    uint64_t size_field = 0;
    uint64_t r15 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t rbp = 0;
    const sub_66ad950_rdx* r14 = nullptr;
    uint8_t* rbx = nullptr;
    uint8_t* rdx = nullptr;
    uint8_t* rax_ptr = nullptr;
    uint8_t* rcx = nullptr;

    // 0x66ad950..0x66ad981: basic block 0
    // 0x66ad950  push r15
    // 0x66ad952  push r14
    // 0x66ad954  push r13
    // 0x66ad956  push r12
    // 0x66ad958  push rsi
    // 0x66ad959  push rdi
    // 0x66ad95a  push rbp
    // 0x66ad95b  push rbx
    // 0x66ad95c  sub rsp,0x28
    // 0x66ad960  mov rsi,rcx
    // 0x66ad963  mov rdi,[rdx+0x10]
    // 0x66ad967  mov rax,rdi
    // 0x66ad96a  shr rax,3
    // 0x66ad96e  mov rcx,0xFFFFFFFFFFFFFFF
    // 0x66ad978  cmp rax,rcx
    // 0x66ad97b  je 0x66ADA91
    // -> if (*(a1+0x10) >>u 0x3) == 0xFFFFFFFFFFFFFFF goto L_0x66ada91
    // -> if (*(a1+0x10) >>u 0x3) != 0xFFFFFFFFFFFFFFF goto L_0x66ad981
    L_0x66ad950:;
    size_field = reinterpret_cast<uintptr_t>(a1->f10);
    if ((size_field >> 3) == 0xFFFFFFFFFFFFFFFULL) goto L_0x66ada91;

    // 0x66ad981..0x66ad9a4: basic block 1
    // 0x66ad981  mov r15,[rdx]
    // 0x66ad984  mov r12,[rdx+0x18]
    // 0x66ad988  xorps xmm0,xmm0
    // 0x66ad98b  movups [rsi],xmm0
    // 0x66ad98e  lea r13,[rdi+8]
    // 0x66ad992  mov ebp,0xF
    // 0x66ad997  mov rbx,rsi
    // 0x66ad99a  cmp r13,0x10
    // 0x66ad99e  jb 0x66ADA2F
    // -> if *(a1+0x10)+0x8 <u 0x10 goto L_0x66ada2f
    // -> if *(a1+0x10)+0x8 >=u 0x10 goto L_0x66ad9a4
    L_0x66ad981:;
    r15 = a1->f0;
    r12 = a1->f18;
    out->f0[0] = 0;
    out->f0[1] = 0;
    r13 = size_field + 8;
    rbp = 0xF;
    rbx = reinterpret_cast<uint8_t*>(out);
    if (r13 < 0x10ULL) goto L_0x66ada2f;

    // 0x66ad9a4..0x66ad9aa: basic block 2
    // 0x66ad9a4  cmp rdi,0xFFFFFFFFFFFFFFF8
    // 0x66ad9a8  jge short 0x66AD9B9
    // -> if *(a1+0x10) >=s -0x8 goto L_0x66ad9b9
    // -> if *(a1+0x10) <s -0x8 goto L_0x66ad9aa
    L_0x66ad9a4:;
    if (static_cast<int64_t>(size_field) >= static_cast<int64_t>(0xFFFFFFFFFFFFFFF8ULL)) goto L_0x66ad9b9;
    goto L_0x66ad9aa;

    // 0x66ad9aa..0x66ad9b9: basic block 3
    // 0x66ad9aa  mov r14,rdx
    // 0x66ad9ad  mov rbp,0x7FFFFFFFFFFFFFFF
    // 0x66ad9b7  jmp short 0x66AD9D8
    // -> if jmp goto L_0x66ad9d8
    L_0x66ad9aa:;
    r14 = a1;
    rbp = 0x7FFFFFFFFFFFFFFFULL;
    goto L_0x66ad9d8;

    // 0x66ad9b9..0x66ad9d8: basic block 4
    // 0x66ad9b9  mov rax,r13
    // 0x66ad9bc  or rax,0xF
    // 0x66ad9c0  cmp rax,0x17
    // 0x66ad9c4  mov ebp,0x16
    // 0x66ad9c9  cmovae rbp,rax
    // 0x66ad9cd  mov r14,rdx
    // 0x66ad9d0  cmp rax,0xFFF
    // 0x66ad9d6  jb short 0x66ADA09
    // -> if (*(a1+0x10)+0x8 | 0xF) <u 0xFFF goto L_0x66ada09
    // -> if (*(a1+0x10)+0x8 | 0xF) >=u 0xFFF goto L_0x66ad9d8
    L_0x66ad9b9:;
    {
        uint64_t rax = r13 | 0xFULL;
        if (rax >= 0x17ULL) rbp = rax;
        r14 = a1;
        if (rax < 0xFFFULL) goto L_0x66ada09;
    }
    goto L_0x66ad9d8;

    // 0x66ad9d8..0x66ad9f8: basic block 5
    // 0x66ad9d8  lea rbx,[rbp+0x28]
    // 0x66ad9dc  mov rcx,[0x1233E1A8]
    // 0x66ad9e3  mov rax,[rcx]
    // 0x66ad9e6  mov rax,[rax+8]
    // 0x66ad9ea  mov rdx,rbx
    // 0x66ad9ed  call qword ptr [0xF99FFA0]   // std::malloc
    // 0x66ad9f3  test rax,rax
    // 0x66ad9f6  je short 0x66ADA71
    // -> if ret@66ad9ed == 0 goto L_0x66ada71
    // -> if ret@66ad9f8 != 0 goto L_0x66ad9f8
    L_0x66ad9d8:;
    {
        uint8_t* rbx_tmp = reinterpret_cast<uint8_t*>(rbp + 0x28);
        using AllocFn = void*(__cdecl*)(void*, size_t);
        void* slot = native::gameData<void*>(0x1233E1A8);
        void* rax_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot) + 0);
        rax_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_fn) + 8);
        void* rax = reinterpret_cast<AllocFn>(rax_fn)(slot, reinterpret_cast<size_t>(rbx_tmp));
        if (rax == nullptr) goto L_0x66ada71;
        rax_ptr = reinterpret_cast<uint8_t*>(rax);
        goto L_0x66ad9f8;
    }

    // 0x66ad9f8..0x66ada09: basic block 6
    // 0x66ad9f8  mov rbx,rax
    // 0x66ad9fb  add rbx,0x27
    // 0x66ad9ff  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x66ada03  mov [rbx-8],rax
    // 0x66ada07  jmp short 0x66ADA29
    // -> if jmp goto L_0x66ada29
    L_0x66ad9f8:;
    rbx = rax_ptr + 0x27;
    rbx = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx) & 0xFFFFFFFFFFFFFFE0ULL);
    *reinterpret_cast<uint64_t*>(rbx - 8) = reinterpret_cast<uint64_t>(rax_ptr);
    goto L_0x66ada29;

    // 0x66ada09..0x66ada26: basic block 7
    // 0x66ada09  lea rdx,[rbp+1]
    // 0x66ada0d  mov rcx,[0x1233E1A8]
    // 0x66ada14  mov rax,[rcx]
    // 0x66ada17  mov rax,[rax+8]
    // 0x66ada1b  call qword ptr [0xF99FFA0]   // std::malloc
    // 0x66ada21  test rax,rax
    // 0x66ada24  je short 0x66ADA84
    // -> if ret@66ada1b == 0 goto L_0x66ada84
    // -> if ret@66ada1b != 0 goto L_0x66ada26
    L_0x66ada09:;
    {
        uint8_t* rdx_tmp = reinterpret_cast<uint8_t*>(rbp + 1);
        using AllocFn = void*(__cdecl*)(void*, size_t);
        void* slot = native::gameData<void*>(0x1233E1A8);
        void* rax_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot) + 0);
        rax_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_fn) + 8);
        void* rax = reinterpret_cast<AllocFn>(rax_fn)(slot, reinterpret_cast<size_t>(rdx_tmp));
        if (rax == nullptr) goto L_0x66ada84;
        rax_ptr = reinterpret_cast<uint8_t*>(rax);
        goto L_0x66ada26;
    }

    // 0x66ada26..0x66ada29: basic block 8
    // 0x66ada26  mov rbx,rax
    // -> if fallthrough goto L_0x66ada29
    L_0x66ada26:;
    rbx = rax_ptr;
    goto L_0x66ada29;

    // 0x66ada29..0x66ada2f: basic block 9
    // 0x66ada29  mov rdx,r14
    // 0x66ada2c  mov [rsi],rbx
    // -> if fallthrough goto L_0x66ada2f
    L_0x66ada29:;
    rdx = reinterpret_cast<uint8_t*>(const_cast<sub_66ad950_rdx*>(r14));
    out->f0[0] = reinterpret_cast<uint64_t>(rbx);
    goto L_0x66ada2f;

    // 0x66ada2f..0x66ada71: basic block 10
    // 0x66ada2f  cmp r12,0x10
    // 0x66ada33  cmovae rdx,r15
    // 0x66ada37  mov [rsi+0x10],r13
    // 0x66ada3b  mov [rsi+0x18],rbp
    // 0x66ada3f  mov rax,0x5F4E49544C495542
    // 0x66ada49  mov [rbx],rax
    // 0x66ada4c  lea rcx,[rbx+8]
    // 0x66ada50  mov r8,rdi
    // 0x66ada53  call 0xEEC6EC0   // std::memcpy
    // 0x66ada58  mov byte ptr [rbx+rdi+8],0
    // 0x66ada5d  mov rax,rsi
    // 0x66ada60  add rsp,0x28
    // 0x66ada64  pop rbx
    // 0x66ada65  pop rbp
    // 0x66ada66  pop rdi
    // 0x66ada67  pop rsi
    // 0x66ada68  pop r12
    // 0x66ada6a  pop r13
    // 0x66ada6c  pop r14
    // 0x66ada6e  pop r15
    // 0x66ada70  ret
    // -> (fall-through / ret / end)
    L_0x66ada2f:;
    if (r12 >= 0x10ULL) rdx = reinterpret_cast<uint8_t*>(r15);
    out->f10 = static_cast<uint8_t>(r13 & 0xFF);
    out->f18 = static_cast<uint8_t>(rbp & 0xFF);
    *reinterpret_cast<uint64_t*>(rbx) = 0x5F4E49544C495542ULL;
    rcx = rbx + 8;
    sub_eec6ec0(rcx, reinterpret_cast<const void*>(rdx), static_cast<size_t>(size_field));
    rbx[size_field + 8] = 0;
    return reinterpret_cast<uintptr_t>(out);

    // 0x66ada71..0x66ada84: basic block 11
    // 0x66ada71  mov rcx,rbx
    // 0x66ada74  mov rbx,rax
    // 0x66ada77  call 0x9BC830   // std::free
    // 0x66ada7c  mov rax,rbx
    // 0x66ada7f  jmp 0x66AD9F8
    // -> if jmp goto L_0x66ad9f8
    L_0x66ada71:;
    sub_9bc830(rbx);
    rbx = rax_ptr;
    goto L_0x66ad9f8;

    // 0x66ada84..0x66ada91: basic block 12
    // 0x66ada84  lea rcx,[rbp+1]
    // 0x66ada88  call 0x9BC830   // std::free
    // 0x66ada8d  xor ebx,ebx
    // 0x66ada8f  jmp short 0x66ADA29
    // -> if jmp goto L_0x66ada29
    L_0x66ada84:;
    sub_9bc830(reinterpret_cast<void*>(rbp + 1));
    rbx = nullptr;
    goto L_0x66ada29;

    // 0x66ada91..0x66ada97: basic block 13
    // 0x66ada91  call 0x75720
    // 0x66ada96  int3
    // -> (fall-through / ret / end)
    L_0x66ada91:;
    sub_75720();
    __debugbreak();
}

} // namespace native::helpers
