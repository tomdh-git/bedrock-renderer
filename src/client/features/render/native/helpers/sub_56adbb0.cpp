// LIFT 0x56adbb0 size 0x172 1.26.62.01 sub_56adbb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56adbb0.h"


// Boundary / lift-set callees used by this function (register usage from the listing).
extern "C" void sub_655cea0(void* self);
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);

namespace native::helpers {

LIFT_FN(sub_56adbb0, "sub_56adbb0", 0x56adbb0, sub_56adbb0, nullptr);

static_assert(offsetof(sub_56adbb0_rcx, f2f0) == 0x2f0, "sub_0x56adbb0 rcx+0x2f0 field");
static_assert(offsetof(sub_56adbb0_rcx, f90) == 0x90, "sub_0x56adbb0 rcx+0x90 field");
static_assert(offsetof(sub_56adbb0_r14, f18) == 0x18, "sub_0x56adbb0 r14+0x18 field");
static_assert(offsetof(sub_56adbb0_rbx, fc) == 0xc, "sub_0x56adbb0 rbx+0xc field");

// Verbatim call instructions from the disassembly of [0x56adbb0, 0x56add22) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56adbe0  call qword ptr [0xF99FFA0]
0x56adc15  call qword ptr [0xF99FFA0]
0x56adc2b  call qword ptr [0xF99FFA0]
0x56adc78  call qword ptr [0xF99FFA0]
0x56adc8e  call qword ptr [0xF99FFA0]
0x56adca8  call 0x655CEA0
0x56adce2  call 0xE935700
0x56add1b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56adbb0, 0x56add22) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56adbb0(void* self) {
    sub_56adbb0_rcx* a0 = reinterpret_cast<sub_56adbb0_rcx*>(self);
    void* rcx = nullptr;
    void* rax = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* r14 = nullptr;
    void* r12 = nullptr;
    void* r15 = nullptr;
    bool dl = false;

    // 0x56adbb0..0x56adbcc: basic block 0
    // 0x56adbb0  push r15 ... 0x56adbb9  sub rsp,0x28 (prologue)
    // 0x56adbbd  mov rsi,rcx
    // 0x56adbc0  mov rcx,[rcx+0x2F0]
    // 0x56adbc7  test rcx,rcx
    // 0x56adbca  je short 0x56ADBF1
    L_0x56adbb0:;
    rcx = a0->f2f0;
    if (rcx == nullptr) goto L_0x56adbf1;

    // 0x56adbcc..0x56adbf1: basic block 1
    // 0x56adbcc  lea rax,[rsi+0x2B8]
    // 0x56adbd3  cmp rcx,rax
    // 0x56adbd6  setne dl
    // 0x56adbd9  mov rax,[rcx]
    // 0x56adbdc  mov rax,[rax+0x20]
    // 0x56adbe0  call qword ptr [0xF99FFA0]
    // 0x56adbe6  mov qword ptr [rsi+0x2F0],0
    L_0x56adbcc:;
    rax = reinterpret_cast<void*>(reinterpret_cast<char*>(a0) + 0x2B8);
    dl = (rcx != rax);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x20);
    reinterpret_cast<void (*)(void*, bool)>(rax)(rcx, dl);
    a0->f2f0 = nullptr;
    goto L_0x56adbf1;

    // 0x56adbf1..0x56adbfa: basic block 2
    // 0x56adbf1  cmp byte ptr [rsi+0x90],3
    // 0x56adbf8  jne short 0x56ADC31
    L_0x56adbf1:;
    if (a0->f90 != 0x3) goto L_0x56adc31;

    // 0x56adbfa..0x56adc06: basic block 3
    // 0x56adbfa  mov rdi,[rsi+0x88]
    // 0x56adc01  test rdi,rdi
    // 0x56adc04  je short 0x56ADC31
    L_0x56adbfa:;
    rdi = a0->f88;
    if (rdi == nullptr) goto L_0x56adc31;

    // 0x56adc06..0x56adc0c: basic block 4
    // 0x56adc06  lock dec dword ptr [rdi+8]
    // 0x56adc0a  jne short 0x56ADC31
    L_0x56adc06:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_56adbb0_rdi*>(rdi)->f8)) != 0) goto L_0x56adc31;

    // 0x56adc0c..0x56adc21: basic block 5
    // 0x56adc0c  mov rax,[rdi]
    // 0x56adc0f  mov rax,[rax]
    // 0x56adc12  mov rcx,rdi
    // 0x56adc15  call qword ptr [0xF99FFA0]
    // 0x56adc1b  lock dec dword ptr [rdi+0xC]
    // 0x56adc1f  jne short 0x56ADC31
    L_0x56adc0c:;
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rdi;
    reinterpret_cast<void (*)(void*)>(rax)(rcx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_56adbb0_rdi*>(rdi)->fc)) != 0) goto L_0x56adc31;

    // 0x56adc21..0x56adc31: basic block 6
    // 0x56adc21  mov rax,[rdi]
    // 0x56adc24  mov rax,[rax+8]
    // 0x56adc28  mov rcx,rdi
    // 0x56adc2b  call qword ptr [0xF99FFA0]
    L_0x56adc21:;
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
    rcx = rdi;
    reinterpret_cast<void (*)(void*)>(rax)(rcx);
    goto L_0x56adc31;

    // 0x56adc31..0x56adc3e: basic block 7
    // 0x56adc31  lea rdi,[rsi+0x20]
    // 0x56adc35  mov r14,[rsi+0x60]
    // 0x56adc39  test r14,r14
    // 0x56adc3c  je short 0x56ADCA5
    L_0x56adc31:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<char*>(a0) + 0x20);
    r14 = a0->f60;
    if (r14 == nullptr) goto L_0x56adca5;

    // 0x56adc3e..0x56adc48: basic block 8
    // 0x56adc3e  lea r15,[rsi+0x60]
    // 0x56adc42  mov r12,[rsi+0x68]
    // 0x56adc46  jmp short 0x56ADC54
    L_0x56adc3e:;
    r15 = reinterpret_cast<void*>(reinterpret_cast<char*>(a0) + 0x60);
    r12 = reinterpret_cast<void*>(a0->f68);
    goto L_0x56adc54;

    // 0x56adc48..0x56adc50: basic block 9
    // 0x56adc48  nop [rax+rax]
    L_0x56adc48:;

    // 0x56adc50..0x56adc54: basic block 10
    // 0x56adc50  add r14,0x28
    L_0x56adc50:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 0x28);

    // 0x56adc54..0x56adc59: basic block 11
    // 0x56adc54  cmp r14,r12
    // 0x56adc57  je short 0x56ADC96
    L_0x56adc54:;
    if (r14 == r12) goto L_0x56adc96;

    // 0x56adc59..0x56adc60: basic block 12
    // 0x56adc59  cmp byte ptr [r14+0x18],2
    // 0x56adc5e  jne short 0x56ADC50
    L_0x56adc59:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r14) + 0x18) != 0x2) goto L_0x56adc50;

    // 0x56adc60..0x56adc69: basic block 13
    // 0x56adc60  mov rbx,[r14+8]
    // 0x56adc64  test rbx,rbx
    // 0x56adc67  je short 0x56ADC50
    L_0x56adc60:;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r14) + 8);
    if (rbx == nullptr) goto L_0x56adc50;

    // 0x56adc69..0x56adc6f: basic block 14
    // 0x56adc69  lock dec dword ptr [rbx+8]
    // 0x56adc6d  jne short 0x56ADC50
    L_0x56adc69:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_56adbb0_rbx*>(rbx)->f8)) != 0) goto L_0x56adc50;

    // 0x56adc6f..0x56adc84: basic block 15
    // 0x56adc6f  mov rax,[rbx]
    // 0x56adc72  mov rax,[rax]
    // 0x56adc75  mov rcx,rbx
    // 0x56adc78  call qword ptr [0xF99FFA0]
    // 0x56adc7e  lock dec dword ptr [rbx+0xC]
    // 0x56adc82  jne short 0x56ADC50
    L_0x56adc6f:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rbx;
    reinterpret_cast<void (*)(void*)>(rax)(rcx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_56adbb0_rbx*>(rbx)->fc)) != 0) goto L_0x56adc50;

    // 0x56adc84..0x56adc96: basic block 16
    // 0x56adc84  mov rax,[rbx]
    // 0x56adc87  mov rax,[rax+8]
    // 0x56adc8b  mov rcx,rbx
    // 0x56adc8e  call qword ptr [0xF99FFA0]
    // 0x56adc94  jmp short 0x56ADC50
    L_0x56adc84:;
    rax = *reinterpret_cast<void**>(rbx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
    rcx = rbx;
    reinterpret_cast<void (*)(void*)>(rax)(rcx);
    goto L_0x56adc50;

    // 0x56adc96..0x56adca5: basic block 17
    // 0x56adc96  xorps xmm0,xmm0
    // 0x56adc99  movups [r15],xmm0
    // 0x56adc9d  mov qword ptr [r15+0x10],0
    L_0x56adc96:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r15)) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r15) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r15) + 0x10) = 0;

    // 0x56adca5..0x56adcb7: basic block 18
    // 0x56adca5  mov rcx,rdi
    // 0x56adca8  call 0x655CEA0
    // 0x56adcad  mov rax,[rsi+0x18]
    // 0x56adcb1  cmp rax,0x10
    // 0x56adcb5  jb short 0x56ADCE7
    L_0x56adca5:;
    rcx = rdi;
    sub_655cea0(rdi);
    rax = a0->f18;
    if (reinterpret_cast<std::uint64_t>(rax) < 0x10) goto L_0x56adce7;

    // 0x56adcb7..0x56adcc7: basic block 19
    // 0x56adcb7  mov rcx,[rsi]
    // 0x56adcba  lea rdx,[rax+1]
    // 0x56adcbe  cmp rdx,0x1000
    // 0x56adcc5  jb short 0x56ADCE2
    L_0x56adcb7:;
    rcx = a0->f0;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) + 1);
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000) goto L_0x56adce2;

    // 0x56adcc7..0x56adcd8: basic block 20
    // 0x56adcc7  mov r8,[rcx-8]
    // 0x56adccb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56adccf  sub rcx,r8
    // 0x56adcd2  cmp rcx,0x20
    // 0x56adcd6  jae short 0x56ADD08
    L_0x56adcc7:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8);
    if (reinterpret_cast<std::uint64_t>(rcx) - 8 - reinterpret_cast<std::uint64_t>(r8) >= 0x20) goto L_0x56add08;

    // 0x56adcd8..0x56adce2: basic block 21
    // 0x56adcd8  add rax,0x28
    // 0x56adcdc  mov rdx,rax
    // 0x56adcdf  mov rcx,r8
    L_0x56adcd8:;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8;

    // 0x56adce2..0x56adce7: basic block 22
    // 0x56adce2  call 0xE935700
    L_0x56adce2:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx), reinterpret_cast<std::uint64_t>(rdx), nullptr, nullptr);

    // 0x56adce7..0x56add08: basic block 23
    // 0x56adce7  mov qword ptr [rsi+0x10],0
    // 0x56adcef  mov qword ptr [rsi+0x18],0xF
    // 0x56adcf7  mov byte ptr [rsi],0
    // 0x56adcfa  add rsp,0x28 ... 0x56add07  ret
    L_0x56adce7:;
    a0->f10 = 0;
    a0->f18 = reinterpret_cast<void*>(static_cast<std::uint64_t>(0xF));
    *reinterpret_cast<std::uint8_t*>(a0) = 0;
    return 0;

    // 0x56add08..0x56add22: basic block 24 (length-error terminate path, never returns)
    // 0x56add08  mov qword ptr [rsp+0x20],0
    // 0x56add11  xor ecx,ecx
    // 0x56add13  xor edx,edx
    // 0x56add15  xor r8d,r8d
    // 0x56add18  xor r9d,r9d
    // 0x56add1b  call qword ptr [0xF9A8C78]
    // 0x56add21  int3
    L_0x56add08:;
    {
        using TermFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        native::gameData<TermFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    }
    __assume(0);
}

} // namespace native::helpers