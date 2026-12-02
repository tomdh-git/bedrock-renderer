// LIFT 0x56cccc0 size 0xbd2 1.26.62.01 sub_56cccc0
// Layout verification: offsetof static_assert layout checks are in sub_56cccc0.h
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cccc0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56cccc0, "sub_56cccc0", 0x56cccc0, sub_56cccc0, nullptr);

// Verbatim call instructions from the disassembly of [0x56cccc0, 0x56cd892) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56ccd49  call 0x56CFD40
0x56ccd68  call qword ptr [0xF99FFA0]
0x56ccd7f  call qword ptr [0xF99FFA0]
0x56ccd97  call 0x56BA620
0x56cce86  call 0x56CFD40
0x56ccea5  call qword ptr [0xF99FFA0]
0x56ccebc  call qword ptr [0xF99FFA0]
0x56cced4  call 0x56BA620
0x56cd193  call 0xA78940
0x56cd1c6  call qword ptr [0xF99FFA0]
0x56cd1dd  call qword ptr [0xF99FFA0]
0x56cd20f  call 0xEEC6DE0
0x56cd35b  call 0x56CDB70
0x56cd43a  call 0x56CEC80
0x56cd518  call 0x56CE420
0x56cd5ea  call 0x56CF500
0x56cd630  call 0xE935700
0x56cd675  call 0xE935700
0x56cd6d8  call 0x655CEA0
0x56cd70f  call 0xEEC6D80
0x56cd71b  call 0xE938CB0
0x56cd73b  call 0x79580
0x56cd781  call 0xE938CB0
0x56cd79a  call 0xE935740
0x56cd7a6  call 0xE938D70
0x56cd7b0  call 0x75B60
0x56cd7c9  call qword ptr [0xF9A8C78]
0x56cd87c  call 0x73150
0x56cd888  call 0xE938D70
#endif

// Forward declarations for callees (native symbols, x64 MS ABI)
extern "C" void sub_56cfd40(void* rcx, void* rdx, void* r8);
extern "C" void* sub_56ba620(void* rcx, void* rdx, void* r8);
extern "C" void sub_a78940(void* rcx, void* rdx, void* r8, void* r9, void* stack);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56cdb70(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3, void* s4);
extern "C" void sub_56cec80(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3, void* s4);
extern "C" void sub_56ce420(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3);
extern "C" void sub_56cf500(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2);
extern "C" void sub_e935700(void* a, void* b, void* c, void* d);
extern "C" void sub_e935740(void* rcx);
extern "C" uintptr_t sub_655CEA0(void* rcx);
extern "C" void sub_eec6d80(void* rcx, void* rdx, void* r8);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_79580(void* rcx, void* rdx);
extern "C" void sub_e938d70(void* rcx);
extern "C" void sub_75b60();
extern "C" void sub_73150(void* rcx);

// Ranges: every instruction of [0x56cccc0, 0x56cd892) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56cccc0(void* self, void* a1) {
    // 0x56cccc0..0x56ccd1f: basic block 0
    // 0x56cccc0  push rbp
    // 0x56cccc1  push r15
    // 0x56cccc3  push r14
    // 0x56cccc5  push r13
    // 0x56cccc7  push r12
    // 0x56cccc9  push rsi
    // 0x56cccca  push rdi
    // 0x56ccccb  push rbx
    // 0x56ccccc  sub rsp,0x298
    // 0x56cccd3  lea rbp,[rsp+0x80]
    // 0x56cccdb  mov qword ptr [rbp+0x210],0xFFFFFFFFFFFFFFFE
    // 0x56ccce6  mov rdi,rdx
    // 0x56ccce9  mov rsi,rcx
    // 0x56cccec  mov rax,[rdx+0x10]
    // 0x56cccf0  mov rcx,[rax+8]
    // 0x56cccf4  mov rax,[rax+0x10]
    // 0x56cccf8  movzx edx,word ptr [rcx+0x30]
    // 0x56cccfc  mov rax,[rax+0x708]
    // 0x56ccd03  shl edx,6
    // 0x56ccd06  lea rbx,[rax+rdx]
    // 0x56ccd0a  mov rcx,[rsi+0x20]
    // 0x56ccd0e  xorps xmm0,xmm0
    // 0x56ccd11  movaps [rbp-0x30],xmm0
    // 0x56ccd15  mov rax,[rax+rdx+8]
    // 0x56ccd1a  test rax,rax
    // 0x56ccd1d  je short 0x56CCD29
    // -> if ? == 0 goto L_0x56ccd29
    // -> if ? != 0 goto L_0x56ccd1f
    uint8_t frame[0x240] = {};
    auto* rbp = frame + 0x30;
    void* rax = nullptr;
    void* rax2 = nullptr;
    void* rax3 = nullptr;
    uint8_t* rbx = nullptr;
    void* rcx = nullptr;
    void* rcx2 = nullptr;
    uint32_t edx = 0;
    uint32_t ecx = 0;
    uint32_t eax = 0;
    uint32_t r8d_val = 0;
    uint32_t r9d_val = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    void* r8_ptr = nullptr;
    void* r9_ptr = nullptr;
    void* r10_ptr = nullptr;
    void* r12_ptr = nullptr;
    void* r13_ptr = nullptr;
    void* r14_obj = nullptr;
    void* r15_obj = nullptr;
    uint64_t r12_val = 0xAAAAAAAAAAAAAAABULL;
    uint64_t r8_val = 0;
    uint64_t r9_val = 0;
    uint64_t r10_val = 0;
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* rdx = nullptr;
    uint64_t rdx_hash = 0;
    void* rdx_copy = nullptr;
    void* rdx_copy2 = nullptr;
    void* ba620_result = nullptr;
    uintptr_t rbx_diff = 0;
    double xmm1_dbl = 0.0;
    uintptr_t rbp_m18_val = 0;
    // 0x56ccce6  mov rdi,rdx
    // 0x56ccce9  mov rsi,rcx
    // 0x56cccec  mov rax,[rdx+0x10]
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(a1) + 0x10);
    // 0x56cccf0  mov rcx,[rax+8]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    // 0x56cccf4  mov rax,[rax+0x10]
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    // 0x56cccf8  movzx edx,word ptr [rcx+0x30]
    edx = static_cast<uint32_t>(*reinterpret_cast<const uint16_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x30));
    // 0x56cccfc  mov rax,[rax+0x708]
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x708);
    // 0x56ccd03  shl edx,6
    edx <<= 6;
    // 0x56ccd06  lea rbx,[rax+rdx]
    rbx = reinterpret_cast<uint8_t*>(rax2) + edx;
    // 0x56ccd0a  mov rcx,[rsi+0x20]
    rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x20);
    // 0x56ccd0e  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0x56ccd11  movaps [rbp-0x30],xmm0
    *reinterpret_cast<__m128*>(rbp - 0x30) = xmm0;
    // 0x56ccd15  mov rax,[rax+rdx+8]
    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + edx + 8);
    // 0x56ccd1a  test rax,rax
    // 0x56ccd1d  je short 0x56CCD29
    if (rax3 == 0) goto L_0x56ccd29;
    goto L_0x56ccd1f;

    // 0x56ccd1f..0x56ccd29: basic block 1
    // 0x56ccd1f  lock inc dword ptr [rax+8]
    // 0x56ccd23  mov rax,[rbx+8]
    // 0x56ccd27  jmp short 0x56CCD2B
    // -> if jmp goto L_0x56ccd2b
    L_0x56ccd1f:;
    _InterlockedIncrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(rax3) + 8));
    rax3 = *reinterpret_cast<void**>(rbx + 8);
    goto L_0x56ccd2b;

    // 0x56ccd29..0x56ccd2b: basic block 2
    // 0x56ccd29  xor eax,eax
    // -> if fallthrough goto L_0x56ccd2b
    L_0x56ccd29:;
    eax = 0;
    goto L_0x56ccd2b;

    // 0x56ccd2b..0x56ccd58: basic block 3
    // 0x56ccd2b  mov rdx,[rbx]
    // 0x56ccd2e  mov [rbp-0x30],rdx
    // 0x56ccd32  mov [rbp-0x28],rax
    // 0x56ccd36  mov qword ptr [rbp-0x20],0
    // 0x56ccd3e  lea rdx,[rbp+0x100]
    // 0x56ccd45  lea r8,[rbp-0x30]
    // 0x56ccd49  call 0x56CFD40
    // 0x56ccd4e  nop
    // 0x56ccd4f  mov r14,[rbp-0x28]
    // 0x56ccd53  test r14,r14
    // 0x56ccd56  je short 0x56CCD85
    // -> if ? == 0 goto L_0x56ccd85
    // -> if ? != 0 goto L_0x56ccd58
    // [open] translate statements for this block
    L_0x56ccd2b:;
    // 0x56ccd2b  mov rdx,[rbx]
    auto rdx_val = *reinterpret_cast<void**>(rbx);
    // 0x56ccd2e  mov [rbp-0x30],rdx
    *reinterpret_cast<void**>(rbp - 0x30) = rdx_val;
    // 0x56ccd32  mov [rbp-0x28],rax
    *reinterpret_cast<void**>(rbp - 0x28) = rax3;
    // 0x56ccd36  mov qword ptr [rbp-0x20],0
    *reinterpret_cast<void**>(rbp - 0x20) = nullptr;
    // 0x56ccd3e  lea rdx,[rbp+0x100]
    auto rdx_frame = rbp + 0x100;
    // 0x56ccd45  lea r8,[rbp-0x30]
    auto r8_frame = rbp - 0x30;
    // 0x56ccd49  call 0x56CFD40
    sub_56cfd40(rcx2, rdx_frame, r8_frame);
    // 0x56ccd4e  nop
    // 0x56ccd4f  mov r14,[rbp-0x28]
    r14_obj = *reinterpret_cast<void**>(rbp - 0x28);
    // 0x56ccd53  test r14,r14
    // 0x56ccd56  je short 0x56CCD85
    if (r14_obj == 0) goto L_0x56ccd85;
    goto L_0x56ccd58;

    // 0x56ccd58..0x56ccd5f: basic block 4
    // 0x56ccd58  lock dec dword ptr [r14+8]
    // 0x56ccd5d  jne short 0x56CCD85
    // -> if (Dec ?) != 0 goto L_0x56ccd85
    // -> if (Dec ?) == 0 goto L_0x56ccd5f
    L_0x56ccd58:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(r14_obj) + 8)) != 0) goto L_0x56ccd85;
    goto L_0x56ccd5f;

    // 0x56ccd5f..0x56ccd75: basic block 5
    // 0x56ccd5f  mov rax,[r14]
    // 0x56ccd62  mov rax,[rax]
    // 0x56ccd65  mov rcx,r14
    // 0x56ccd68  call qword ptr [0xF99FFA0]
    // 0x56ccd6e  lock dec dword ptr [r14+0xC]
    // 0x56ccd73  jne short 0x56CCD85
    // -> if (Dec ?) != 0 goto L_0x56ccd85
    // -> if (Dec ?) == 0 goto L_0x56ccd75
    L_0x56ccd5f:;
    {
        auto vtable = *reinterpret_cast<void***>(r14_obj);
        auto fn_ptr = *reinterpret_cast<void**>(vtable);
        reinterpret_cast<void(*)(void*)>(fn_ptr)(r14_obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(r14_obj) + 0xC)) != 0) goto L_0x56ccd85;
    goto L_0x56ccd75;

    // 0x56ccd75..0x56ccd85: basic block 6
    // 0x56ccd75  mov rax,[r14]
    // 0x56ccd78  mov rax,[rax+8]
    // 0x56ccd7c  mov rcx,r14
    // 0x56ccd7f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56ccd85
    L_0x56ccd75:;
    {
        auto vtable = *reinterpret_cast<void***>(r14_obj);
        auto fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8);
        reinterpret_cast<void(*)(void*)>(fn_ptr)(r14_obj);
    }
    goto L_0x56ccd85;

    // 0x56ccd85..0x56ccd8e: basic block 7
    // 0x56ccd85  cmp byte ptr [rbp+0x108],1
    // 0x56ccd8c  jne short 0x56CCDAC
    // -> if ? != 0x1 goto L_0x56ccdac
    // -> if ? == 0x1 goto L_0x56ccd8e
    L_0x56ccd85:;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x108) != 1) goto L_0x56ccdac;
    goto L_0x56ccd8e;

    // 0x56ccd8e..0x56ccdac: basic block 8
    // 0x56ccd8e  mov rcx,[rsi]
    // 0x56ccd91  mov rdx,rcx
    // 0x56ccd94  mov r8,rbx
    // 0x56ccd97  call 0x56BA620
    // 0x56ccd9c  mov r14,rax
    // 0x56ccd9f  mov rax,[rbp+0x100]
    // 0x56ccda6  mov [rax+0x20],r14
    // 0x56ccdaa  jmp short 0x56CCDB7
    // -> if jmp goto L_0x56ccdb7
    // [open] translate statements for this block
    L_0x56ccd8e:;
    // 0x56ccd8e  mov rcx,[rsi]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self));
    // 0x56ccd91  mov rdx,rcx
    rdx_copy = rcx;
    // 0x56ccd94  mov r8,rbx
    r8_ptr = rbx;
    // 0x56ccd97  call 0x56BA620
    r14_obj = sub_56ba620(rcx, rdx_copy, r8_ptr);
    // 0x56ccd9c  mov r14,rax
    // 0x56ccd9f  mov rax,[rbp+0x100]
    rax = *reinterpret_cast<void**>(rbp + 0x100);
    // 0x56ccda6  mov [rax+0x20],r14
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x20) = r14_obj;
    // 0x56ccdaa  jmp short 0x56CCDB7
    goto L_0x56ccdb7;

    // 0x56ccdac..0x56ccdb7: basic block 9
    // 0x56ccdac  mov rax,[rbp+0x100]
    // 0x56ccdb3  mov r14,[rax+0x20]
    // -> if fallthrough goto L_0x56ccdb7
    L_0x56ccdac:;
    rax = *reinterpret_cast<void**>(rbp + 0x100);
    r14_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x20);
    goto L_0x56ccdb7;

    // 0x56ccdb7..0x56ccddc: basic block 10
    // 0x56ccdb7  mov eax,[0x129CA560]
    // 0x56ccdbd  mov ecx,[0x128767C8]
    // 0x56ccdc3  mov rdx,gs:[0x58]
    // 0x56ccdcc  mov rcx,[rdx+rcx*8]
    // 0x56ccdd0  cmp eax,[rcx+4]
    // 0x56ccdd6  jg 0x56CD714
    // -> if *u32(&data_129ca560) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x56cd714
    // -> if *u32(&data_129ca560) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x56ccddc
    L_0x56ccdb7:;
    {
        auto data_val = native::gameData<uint32_t>(0x129CA560);
        auto idx = native::gameData<uint32_t>(0x128767C8);
        auto tls = __readgsqword(0x58);
        auto tls_entry = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(tls) + idx * 8);
        auto cmp_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(tls_entry) + 4);
        if (static_cast<int32_t>(data_val) > static_cast<int32_t>(cmp_val)) goto L_0x56cd714;
    }
    goto L_0x56ccddc;

    // 0x56ccddc..0x56cce0c: basic block 11
    // 0x56ccddc  mov rax,[0x129CA558]
    // 0x56ccde3  mov [rbp+0x188],rax
    // 0x56ccdea  mov [rbp+0x190],r14
    // 0x56ccdf1  mov byte ptr [rbp+0x19A],0
    // 0x56ccdf8  mov byte ptr [rbp+0x1B0],0
    // 0x56ccdff  mov r14,[rbx+0x10]
    // 0x56cce03  test r14,r14
    // 0x56cce06  je 0x56CCF0F
    // -> if ? == 0 goto L_0x56ccf0f
    // -> if ? != 0 goto L_0x56cce0c
    L_0x56ccddc:;
    {
        auto data_val = native::gameData<uint64_t>(0x129CA558);
        *reinterpret_cast<uint64_t*>(rbp + 0x188) = data_val;
    }
    *reinterpret_cast<void**>(rbp + 0x190) = r14_obj;
    *reinterpret_cast<uint8_t*>(rbp + 0x19A) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x1B0) = 0;
    r14_obj = *reinterpret_cast<void**>(rbx + 0x10);
    if (r14_obj == 0) goto L_0x56ccf0f;
    goto L_0x56cce0c;

    // 0x56cce0c..0x56cce31: basic block 12
    // 0x56cce0c  mov eax,[0x129C13C0]
    // 0x56cce12  mov ecx,[0x128767C8]
    // 0x56cce18  mov rdx,gs:[0x58]
    // 0x56cce21  mov rcx,[rdx+rcx*8]
    // 0x56cce25  cmp eax,[rcx+4]
    // 0x56cce2b  jg 0x56CD77A
    // -> if *u32(&data_129c13c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x56cd77a
    // -> if *u32(&data_129c13c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x56cce31
    L_0x56cce0c:;
    {
        auto data_val = native::gameData<uint32_t>(0x129C13C0);
        auto idx = native::gameData<uint32_t>(0x128767C8);
        auto tls = __readgsqword(0x58);
        auto tls_entry = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(tls) + idx * 8);
        auto cmp_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(tls_entry) + 4);
        if (static_cast<int32_t>(data_val) > static_cast<int32_t>(cmp_val)) goto L_0x56cd77a;
    }
    goto L_0x56cce31;

    // 0x56cce31..0x56cce44: basic block 13
    // 0x56cce31  lock inc word ptr [r14+0x10]
    // 0x56cce37  movzx eax,byte ptr [r14+0x12]
    // 0x56cce3c  test al,1
    // 0x56cce3e  je 0x56CCF0F
    // -> if (? & 0x1) == 0 goto L_0x56ccf0f
    // -> if (? & 0x1) != 0 goto L_0x56cce44
    L_0x56cce31:;
    _InterlockedIncrement16(reinterpret_cast<volatile SHORT*>(reinterpret_cast<uint8_t*>(r14_obj) + 0x10));
    eax = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r14_obj) + 0x12));
    if ((eax & 1) == 0) goto L_0x56ccf0f;
    goto L_0x56cce44;

    // 0x56cce44..0x56cce5c: basic block 14
    // 0x56cce44  lea r14,[rbx+0x10]
    // 0x56cce48  mov rcx,[rsi+0x20]
    // 0x56cce4c  xorps xmm0,xmm0
    // 0x56cce4f  movaps [rbp-0x30],xmm0
    // 0x56cce53  mov rax,[rbx+0x18]
    // 0x56cce57  test rax,rax
    // 0x56cce5a  je short 0x56CCE66
    // -> if ? == 0 goto L_0x56cce66
    // -> if ? != 0 goto L_0x56cce5c
    L_0x56cce44:;
    r14_obj = rbx + 0x10;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x20);
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x30) = xmm0;
    rax = *reinterpret_cast<void**>(rbx + 0x18);
    if (rax == 0) goto L_0x56cce66;
    goto L_0x56cce5c;

    // 0x56cce5c..0x56cce66: basic block 15
    // 0x56cce5c  lock inc dword ptr [rax+8]
    // 0x56cce60  mov rax,[rbx+0x18]
    // 0x56cce64  jmp short 0x56CCE68
    // -> if jmp goto L_0x56cce68
    // [open] translate statements for this block
    L_0x56cce5c:;
    _InterlockedIncrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(rax) + 8));
    rax = *reinterpret_cast<void**>(rbx + 0x18);
    goto L_0x56cce68;

    // 0x56cce66..0x56cce68: basic block 16
    // 0x56cce66  xor eax,eax
    // -> if fallthrough goto L_0x56cce68
    L_0x56cce66:;
    eax = 0;
    goto L_0x56cce68;

    // 0x56cce68..0x56cce95: basic block 17
    // 0x56cce68  mov rdx,[r14]
    // 0x56cce6b  mov [rbp-0x30],rdx
    // 0x56cce6f  mov [rbp-0x28],rax
    // 0x56cce73  mov qword ptr [rbp-0x20],0
    // 0x56cce7b  lea rdx,[rbp+0x118]
    // 0x56cce82  lea r8,[rbp-0x30]
    // 0x56cce86  call 0x56CFD40
    // 0x56cce8b  nop
    // 0x56cce8c  mov r15,[rbp-0x28]
    // 0x56cce90  test r15,r15
    // 0x56cce93  je short 0x56CCEC2
    // -> if ? == 0 goto L_0x56ccec2
    // -> if ? != 0 goto L_0x56cce95
    L_0x56cce68:;
    {
        auto rdx_val = *reinterpret_cast<void**>(r14_obj);
        *reinterpret_cast<void**>(rbp - 0x30) = rdx_val;
    }
    *reinterpret_cast<void**>(rbp - 0x28) = rax;
    *reinterpret_cast<void**>(rbp - 0x20) = nullptr;
    {
        auto rdx_frame = rbp + 0x118;
        auto r8_frame = rbp - 0x30;
        sub_56cfd40(rcx, rdx_frame, r8_frame);
    }
    r15_obj = *reinterpret_cast<void**>(rbp - 0x28);
    if (r15_obj == 0) goto L_0x56ccec2;
    goto L_0x56cce95;

    // 0x56cce95..0x56cce9c: basic block 18
    // 0x56cce95  lock dec dword ptr [r15+8]
    // 0x56cce9a  jne short 0x56CCEC2
    // -> if (Dec ?) != 0 goto L_0x56ccec2
    // -> if (Dec ?) == 0 goto L_0x56cce9c
    L_0x56cce95:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(r15_obj) + 8)) != 0) goto L_0x56ccec2;
    goto L_0x56cce9c;

    // 0x56cce9c..0x56cceb2: basic block 19
    // 0x56cce9c  mov rax,[r15]
    // 0x56cce9f  mov rax,[rax]
    // 0x56ccea2  mov rcx,r15
    // 0x56ccea5  call qword ptr [0xF99FFA0]
    // 0x56cceab  lock dec dword ptr [r15+0xC]
    // 0x56cceb0  jne short 0x56CCEC2
    // -> if (Dec ?) != 0 goto L_0x56ccec2
    // -> if (Dec ?) == 0 goto L_0x56cceb2
    L_0x56cce9c:;
    {
        auto vtable = *reinterpret_cast<void***>(r15_obj);
        auto fn_ptr = *reinterpret_cast<void**>(vtable);
        reinterpret_cast<void(*)(void*)>(fn_ptr)(r15_obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(r15_obj) + 0xC)) != 0) goto L_0x56ccec2;
    goto L_0x56cceb2;

    // 0x56cceb2..0x56ccec2: basic block 20
    // 0x56cceb2  mov rax,[r15]
    // 0x56cceb5  mov rax,[rax+8]
    // 0x56cceb9  mov rcx,r15
    // 0x56ccebc  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56ccec2
    L_0x56cceb2:;
    {
        auto vtable = *reinterpret_cast<void***>(r15_obj);
        auto fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8);
        reinterpret_cast<void(*)(void*)>(fn_ptr)(r15_obj);
    }
    goto L_0x56ccec2;

    // 0x56ccec2..0x56ccecb: basic block 21
    // 0x56ccec2  cmp byte ptr [rbp+0x120],1
    // 0x56ccec9  jne short 0x56CCEE6
    // -> if ? != 0x1 goto L_0x56ccee6
    // -> if ? == 0x1 goto L_0x56ccecb
    L_0x56ccec2:;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x120) != 1) goto L_0x56ccee6;
    goto L_0x56ccecb;

    // 0x56ccecb..0x56ccee6: basic block 22
    // 0x56ccecb  mov rcx,[rsi]
    // 0x56ccece  mov rdx,rcx
    // 0x56cced1  mov r8,r14
    // 0x56cced4  call 0x56BA620
    // 0x56cced9  mov rcx,[rbp+0x118]
    // 0x56ccee0  mov [rcx+0x20],rax
    // 0x56ccee4  jmp short 0x56CCEF1
    // -> if jmp goto L_0x56ccef1
    // [open] translate statements for this block
    L_0x56ccecb:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self));
    rdx_copy2 = rcx;
    r8_ptr = r14_obj;
    ba620_result = sub_56ba620(rcx, rdx_copy2, r8_ptr);
    rcx = *reinterpret_cast<void**>(rbp + 0x118);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x20) = ba620_result;
    goto L_0x56ccef1;

    // 0x56ccee6..0x56ccef1: basic block 23
    // 0x56ccee6  mov rax,[rbp+0x118]
    // 0x56cceed  mov rax,[rax+0x20]
    // -> if fallthrough goto L_0x56ccef1
    L_0x56ccee6:;
    rax = *reinterpret_cast<void**>(rbp + 0x118);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x20);
    goto L_0x56ccef1;

    // 0x56ccef1..0x56ccf08: basic block 24
    // 0x56ccef1  mov [rbp+0x1A0],rax
    // 0x56ccef8  mov byte ptr [rbp+0x1AA],0
    // 0x56cceff  cmp byte ptr [rbp+0x1B0],0
    // 0x56ccf06  jne short 0x56CCF0F
    // -> if ? != 0x0 goto L_0x56ccf0f
    // -> if ? == 0x0 goto L_0x56ccf08
    L_0x56ccef1:;
    *reinterpret_cast<void**>(rbp + 0x1A0) = rax;
    *reinterpret_cast<uint8_t*>(rbp + 0x1AA) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1B0) != 0) goto L_0x56ccf0f;
    goto L_0x56ccf08;

    // 0x56ccf08..0x56ccf0f: basic block 25
    // 0x56ccf08  mov byte ptr [rbp+0x1B0],1
    // -> if fallthrough goto L_0x56ccf0f
    L_0x56ccf08:;
    *reinterpret_cast<uint8_t*>(rbp + 0x1B0) = 1;
    goto L_0x56ccf0f;

    // 0x56ccf0f..0x56ccf20: basic block 26
    // 0x56ccf0f  movss xmm0,[rbx+0x20]
    // 0x56ccf14  xorps xmm1,xmm1
    // 0x56ccf17  ucomiss xmm1,xmm0
    // 0x56ccf1a  ja 0x56CD6F2
    // -> if fcmp(?) >u goto L_0x56cd6f2
    // -> if fcmp(?) <=u goto L_0x56ccf20
    L_0x56ccf0f:;
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rbx + 0x20));
    xmm1 = _mm_setzero_ps();
    if (_mm_cvtss_f32(xmm1) > _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccf20;

    // 0x56ccf20..0x56ccf37: basic block 27
    // 0x56ccf20  cvttss2si eax,xmm0
    // 0x56ccf24  movzx eax,ax
    // 0x56ccf27  xorps xmm1,xmm1
    // 0x56ccf2a  cvtsi2ss xmm1,eax
    // 0x56ccf2e  ucomiss xmm0,xmm1
    // 0x56ccf31  jne 0x56CD6F2
    // -> if fcmp(?) != goto L_0x56cd6f2
    // -> if fcmp(?) == goto L_0x56ccf37
    L_0x56ccf20:;
    eax = static_cast<uint32_t>(_mm_cvtss_f32(xmm0));
    eax = static_cast<uint32_t>(static_cast<uint16_t>(eax));
    xmm1 = _mm_set_ss(static_cast<float>(eax));
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm1)) goto L_0x56cd6f2;
    goto L_0x56ccf37;

    // 0x56ccf37..0x56ccf3d: basic block 28
    // 0x56ccf37  jp 0x56CD6F2
    // -> if fcmp(?) parity goto L_0x56cd6f2
    // -> if fcmp(?) !parity goto L_0x56ccf3d
    L_0x56ccf37:;
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccf3d;

    // 0x56ccf3d..0x56ccf4e: basic block 29
    // 0x56ccf3d  movss xmm0,[rbx+0x24]
    // 0x56ccf42  xorps xmm1,xmm1
    // 0x56ccf45  ucomiss xmm1,xmm0
    // 0x56ccf48  ja 0x56CD6F2
    // -> if fcmp(?) >u goto L_0x56cd6f2
    // -> if fcmp(?) <=u goto L_0x56ccf4e
    // [open] translate statements for this block
    L_0x56ccf3d:;
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rbx + 0x24));
    xmm1 = _mm_setzero_ps();
    if (_mm_cvtss_f32(xmm1) > _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccf4e;

    // 0x56ccf4e..0x56ccf65: basic block 30
    // 0x56ccf4e  cvttss2si ecx,xmm0
    // 0x56ccf52  movzx edx,cx
    // 0x56ccf55  xorps xmm1,xmm1
    // 0x56ccf58  cvtsi2ss xmm1,edx
    // 0x56ccf5c  ucomiss xmm0,xmm1
    // 0x56ccf5f  jne 0x56CD6F2
    // -> if fcmp(?) != goto L_0x56cd6f2
    // -> if fcmp(?) == goto L_0x56ccf65
    L_0x56ccf4e:;
    ecx = static_cast<uint32_t>(_mm_cvtss_f32(xmm0));
    edx = static_cast<uint32_t>(static_cast<uint16_t>(ecx));
    xmm1 = _mm_set_ss(static_cast<float>(edx));
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm1)) goto L_0x56cd6f2;
    goto L_0x56ccf65;

    // 0x56ccf65..0x56ccf6b: basic block 31
    // 0x56ccf65  jp 0x56CD6F2
    // -> if fcmp(?) parity goto L_0x56cd6f2
    // -> if fcmp(?) !parity goto L_0x56ccf6b
    L_0x56ccf65:;
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccf6b;

    // 0x56ccf6b..0x56ccf7c: basic block 32
    // 0x56ccf6b  movss xmm0,[rbx+0x28]
    // 0x56ccf70  xorps xmm1,xmm1
    // 0x56ccf73  ucomiss xmm1,xmm0
    // 0x56ccf76  ja 0x56CD6F2
    // -> if fcmp(?) >u goto L_0x56cd6f2
    // -> if fcmp(?) <=u goto L_0x56ccf7c
    L_0x56ccf6b:;
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rbx + 0x28));
    xmm1 = _mm_setzero_ps();
    if (_mm_cvtss_f32(xmm1) > _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccf7c;

    // 0x56ccf7c..0x56ccf93: basic block 33
    // 0x56ccf7c  cvttss2si edx,xmm0
    // 0x56ccf80  movzx edx,dx
    // 0x56ccf83  xorps xmm1,xmm1
    // 0x56ccf86  cvtsi2ss xmm1,edx
    // 0x56ccf8a  ucomiss xmm0,xmm1
    // 0x56ccf8d  jne 0x56CD6F2
    // -> if fcmp(?) != goto L_0x56cd6f2
    // -> if fcmp(?) == goto L_0x56ccf93
    L_0x56ccf7c:;
    edx = static_cast<uint32_t>(_mm_cvtss_f32(xmm0));
    edx = static_cast<uint32_t>(static_cast<uint16_t>(edx));
    xmm1 = _mm_set_ss(static_cast<float>(edx));
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm1)) goto L_0x56cd6f2;
    goto L_0x56ccf93;

    // 0x56ccf93..0x56ccf99: basic block 34
    // 0x56ccf93  jp 0x56CD6F2
    // -> if fcmp(?) parity goto L_0x56cd6f2
    // -> if fcmp(?) !parity goto L_0x56ccf99
    L_0x56ccf93:;
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccf99;

    // 0x56ccf99..0x56ccfaa: basic block 35
    // 0x56ccf99  movss xmm0,[rbx+0x2C]
    // 0x56ccf9e  xorps xmm1,xmm1
    // 0x56ccfa1  ucomiss xmm1,xmm0
    // 0x56ccfa4  ja 0x56CD6F2
    // -> if fcmp(?) >u goto L_0x56cd6f2
    // -> if fcmp(?) <=u goto L_0x56ccfaa
    L_0x56ccf99:;
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rbx + 0x2C));
    xmm1 = _mm_setzero_ps();
    if (_mm_cvtss_f32(xmm1) > _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccfaa;

    // 0x56ccfaa..0x56ccfc4: basic block 36
    // 0x56ccfaa  cvttss2si r8d,xmm0
    // 0x56ccfaf  movzx r8d,r8w
    // 0x56ccfb3  xorps xmm1,xmm1
    // 0x56ccfb6  cvtsi2ss xmm1,r8d
    // 0x56ccfbb  ucomiss xmm0,xmm1
    // 0x56ccfbe  jne 0x56CD6F2
    // -> if fcmp(?) != goto L_0x56cd6f2
    // -> if fcmp(?) == goto L_0x56ccfc4
    L_0x56ccfaa:;
    r8d_val = static_cast<uint32_t>(_mm_cvtss_f32(xmm0));
    r8d_val = static_cast<uint32_t>(static_cast<uint16_t>(r8d_val));
    xmm1 = _mm_set_ss(static_cast<float>(r8d_val));
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm1)) goto L_0x56cd6f2;
    goto L_0x56ccfc4;

    // 0x56ccfc4..0x56ccfca: basic block 37
    // 0x56ccfc4  jp 0x56CD6F2
    // -> if fcmp(?) parity goto L_0x56cd6f2
    // -> if fcmp(?) !parity goto L_0x56ccfca
    L_0x56ccfc4:;
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(xmm0)) goto L_0x56cd6f2;
    goto L_0x56ccfca;

    // 0x56ccfca..0x56cd0dd: basic block 38
    // 0x56ccfca  mov r9,r8
    // 0x56ccfcd  shl r9,0x30
    // 0x56ccfd1  mov r10,rdx
    // 0x56ccfd4  shl r10,0x20
    // 0x56ccfd8  or r10,r9
    // 0x56ccfdb  mov r9d,ecx
    // 0x56ccfde  shl r9d,0x10
    // 0x56ccfe2  or r9,r10
    // 0x56ccfe5  add r9,rax
    // 0x56ccfe8  mov dword ptr [rbp-0x30],0x3F800000
    // 0x56ccfef  xorps xmm0,xmm0
    // 0x56ccff2  movups [rbp-0x2C],xmm0
    // 0x56ccff6  mov dword ptr [rbp-0x1C],0x3F800000
    // 0x56ccffd  movups [rbp-0x18],xmm0
    // 0x56cd001  mov dword ptr [rbp-8],0x3F800000
    // 0x56cd008  movups [rbp-4],xmm0
    // 0x56cd00c  movsd xmm1,[0xEFD3400]
    // 0x56cd014  movsd [rbp+0xC],xmm1
    // 0x56cd019  movups [rbp+0x14],xmm0
    // 0x56cd01d  mov dword ptr [rbp+0x24],0x3F800000
    // 0x56cd024  movups [rbp+0x28],xmm0
    // 0x56cd028  mov dword ptr [rbp+0x38],0x3F800000
    // 0x56cd02f  movups [rbp+0x3C],xmm0
    // 0x56cd033  mov dword ptr [rbp+0x4C],0x3F800000
    // 0x56cd03a  mov [rbp+0x50],ax
    // 0x56cd03e  mov [rbp+0x52],cx
    // 0x56cd042  mov [rbp+0x54],dx
    // 0x56cd046  mov [rbp+0x56],r8w
    // 0x56cd04b  mov [rbp+0x58],r9
    // 0x56cd04f  mov rax,0x3F80000000000001
    // 0x56cd059  mov [rbp+0x60],rax
    // 0x56cd05d  movups [rbp+0x68],xmm0
    // 0x56cd061  mov dword ptr [rbp+0x78],0x3F800000
    // 0x56cd068  movups [rbp+0x7C],xmm0
    // 0x56cd06c  mov dword ptr [rbp+0x8C],0x3F800000
    // 0x56cd076  movups [rbp+0x90],xmm0
    // 0x56cd07d  movsd [rbp+0xA0],xmm1
    // 0x56cd085  movups [rbp+0xA8],xmm0
    // 0x56cd08c  mov dword ptr [rbp+0xB8],0x3F800000
    // 0x56cd096  movups [rbp+0xBC],xmm0
    // 0x56cd09d  mov dword ptr [rbp+0xCC],0x3F800000
    // 0x56cd0a7  movups [rbp+0xD0],xmm0
    // 0x56cd0ae  mov dword ptr [rbp+0xE0],0x3F800000
    // 0x56cd0b8  movups [rbp+0xE4],xmm0
    // 0x56cd0bf  mov rax,[rsi+8]
    // 0x56cd0c3  mov rcx,[rax]
    // 0x56cd0c6  mov [rbp+0x118],rcx
    // 0x56cd0cd  movups [rbp+0x120],xmm0
    // 0x56cd0d4  mov rcx,[rax+0x10]
    // 0x56cd0d8  test rcx,rcx
    // 0x56cd0db  je short 0x56CD0E7
    // -> if ? == 0 goto L_0x56cd0e7
    // -> if ? != 0 goto L_0x56cd0dd
    // [open] translate statements for this block
    L_0x56ccfca:;
    r9_val = static_cast<uint64_t>(r8d_val) << 48;
    {
        uint64_t r10_val = static_cast<uint64_t>(edx) << 32;
        r10_val |= r9_val;
        r9_val = static_cast<uint64_t>(static_cast<uint32_t>(ecx) << 16);
        r9_val |= r10_val;
    }
    r9_val += static_cast<uint64_t>(eax);
    *reinterpret_cast<uint32_t*>(rbp - 0x30) = 0x3F800000;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x2C) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp - 0x1C) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp - 0x18) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp - 8) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp - 4) = xmm0;
    xmm1_dbl = native::gameData<double>(0xEFD3400);
    *reinterpret_cast<double*>(rbp + 0xC) = xmm1_dbl;
    *reinterpret_cast<__m128*>(rbp + 0x14) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0x24) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp + 0x28) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0x38) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp + 0x3C) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0x4C) = 0x3F800000;
    *reinterpret_cast<uint16_t*>(rbp + 0x50) = static_cast<uint16_t>(eax);
    *reinterpret_cast<uint16_t*>(rbp + 0x52) = static_cast<uint16_t>(ecx);
    *reinterpret_cast<uint16_t*>(rbp + 0x54) = static_cast<uint16_t>(edx);
    *reinterpret_cast<uint16_t*>(rbp + 0x56) = static_cast<uint16_t>(r8d_val);
    *reinterpret_cast<uint64_t*>(rbp + 0x58) = r9_val;
    *reinterpret_cast<uint64_t*>(rbp + 0x60) = 0x3F80000000000001ULL;
    *reinterpret_cast<__m128*>(rbp + 0x68) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0x78) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp + 0x7C) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0x8C) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp + 0x90) = xmm0;
    *reinterpret_cast<double*>(rbp + 0xA0) = xmm1_dbl;
    *reinterpret_cast<__m128*>(rbp + 0xA8) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0xB8) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp + 0xBC) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0xCC) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp + 0xD0) = xmm0;
    *reinterpret_cast<uint32_t*>(rbp + 0xE0) = 0x3F800000;
    *reinterpret_cast<__m128*>(rbp + 0xE4) = xmm0;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 8);
    rcx = *reinterpret_cast<void**>(rax);
    *reinterpret_cast<void**>(rbp + 0x118) = rcx;
    *reinterpret_cast<__m128*>(rbp + 0x120) = xmm0;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    if (rcx == 0) goto L_0x56cd0e7;
    goto L_0x56cd0dd;

    // 0x56cd0dd..0x56cd0e7: basic block 39
    // 0x56cd0dd  lock inc dword ptr [rcx+8]
    // 0x56cd0e1  mov rcx,[rax+0x10]
    // 0x56cd0e5  jmp short 0x56CD0E9
    // -> if jmp goto L_0x56cd0e9
    // [open] translate statements for this block
    L_0x56cd0dd:;
    _InterlockedIncrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(rcx) + 8));
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    goto L_0x56cd0e9;

    L_0x56cd0e7:;
    ecx = 0;
    goto L_0x56cd0e9;

    // 0x56cd0e9..0x56cd158: basic block 41
    // 0x56cd0e9  mov rax,[rax+8]
    // 0x56cd0ed  mov [rbp+0x120],rax
    // 0x56cd0f4  mov [rbp+0x128],rcx
    // 0x56cd0fb  movups [rbp+0x130],xmm0
    // 0x56cd102  mov qword ptr [rbp+0x140],0
    // 0x56cd10d  mov byte ptr [rbp+0x148],1
    // 0x56cd114  mov r13,[rsi+0x18]
    // 0x56cd118  mov rax,[r13]
    // 0x56cd11c  mov [rbp+0x150],rax
    // 0x56cd123  mov rax,[r13+8]
    // 0x56cd127  mov [rbp+0x158],rax
    // 0x56cd12e  movups [rbp+0x160],xmm0
    // 0x56cd135  mov qword ptr [rbp+0x170],0
    // 0x56cd140  mov rbx,[r13+0x18]
    // 0x56cd144  mov r12,0xAAAAAAAAAAAAAAAB
    // 0x56cd14e  sub rbx,[r13+0x10]
    // 0x56cd152  je 0x56CD22F
    // -> if ? == ? goto L_0x56cd22f
    // -> if ? != ? goto L_0x56cd158
    // [open] translate statements for this block
    L_0x56cd0e9:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    *reinterpret_cast<void**>(rbp + 0x120) = rax;
    *reinterpret_cast<void**>(rbp + 0x128) = rcx;
    *reinterpret_cast<__m128*>(rbp + 0x130) = xmm0;
    *reinterpret_cast<void**>(rbp + 0x140) = nullptr;
    *reinterpret_cast<uint8_t*>(rbp + 0x148) = 1;
    r13_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x18);
    rax = *reinterpret_cast<void**>(r13_ptr);
    *reinterpret_cast<void**>(rbp + 0x150) = rax;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_ptr) + 8);
    *reinterpret_cast<void**>(rbp + 0x158) = rax;
    *reinterpret_cast<__m128*>(rbp + 0x160) = xmm0;
    *reinterpret_cast<void**>(rbp + 0x170) = nullptr;
    rbx = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_ptr) + 0x18));
    rbx_diff = reinterpret_cast<uintptr_t>(rbx) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_ptr) + 0x10));
    rbx = reinterpret_cast<uint8_t*>(rbx_diff);
    r12_val = 0xAAAAAAAAAAAAAAABULL;
    if (rbx_diff == 0) goto L_0x56cd22f;
    goto L_0x56cd158;

    // 0x56cd158..0x56cd17d: basic block 42
    // 0x56cd158  mov [rbp+0x110],rsi
    // 0x56cd15f  mov rcx,rbx
    // 0x56cd162  sar rcx,3
    // 0x56cd166  imul rcx,r12
    // 0x56cd16a  mov rdx,0xAAAAAAAAAAAAAAB
    // 0x56cd174  cmp rcx,rdx
    // 0x56cd177  jae 0x56CD7B0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56cd7b0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56cd17d
    L_0x56cd158:;
    *reinterpret_cast<void**>(rbp + 0x110) = self;
    {
        uintptr_t rcx_int = reinterpret_cast<uintptr_t>(rbx);
        rcx_int >>= 3;
        rcx_int *= r12_val;
        if (rcx_int >= 0xAAAAAAAAAAAAAABULL) goto L_0x56cd7b0;
    }
    goto L_0x56cd17d;

    // 0x56cd17d..0x56cd1b6: basic block 43
    // 0x56cd17d  mov rsi,rdi
    // 0x56cd180  mov rcx,[rax]
    // 0x56cd183  lea rdx,[rbp+0x1B8]
    // 0x56cd18a  mov r9d,1
    // 0x56cd190  mov r8,rbx
    // 0x56cd193  call 0xA78940
    // 0x56cd198  nop
    // 0x56cd199  mov rdi,[rbp+0x1C8]
    // 0x56cd1a0  mov rax,[rbp+0x1B8]
    // 0x56cd1a7  mov r15,[rbp+0x1C0]
    // 0x56cd1ae  mov r14,[rax]
    // 0x56cd1b1  test r15,r15
    // 0x56cd1b4  je short 0x56CD1E3
    // -> if ? == 0 goto L_0x56cd1e3
    // -> if ? != 0 goto L_0x56cd1b6
    L_0x56cd17d:;
    rsi = a1;
    rcx = *reinterpret_cast<void**>(rax);
    r8_ptr = rbx;
    sub_a78940(rcx, reinterpret_cast<void*>(rbp + 0x1B8), r8_ptr, reinterpret_cast<void*>(1), nullptr);
    rdi = *reinterpret_cast<void**>(rbp + 0x1C8);
    rax = *reinterpret_cast<void**>(rbp + 0x1B8);
    r15_obj = *reinterpret_cast<void**>(rbp + 0x1C0);
    r14_obj = *reinterpret_cast<void**>(rax);
    if (r15_obj == 0) goto L_0x56cd1e3;
    goto L_0x56cd1b6;

    // 0x56cd1b6..0x56cd1bd: basic block 44
    // 0x56cd1b6  lock dec dword ptr [r15+8]
    // 0x56cd1bb  jne short 0x56CD1E3
    // -> if (Dec ?) != 0 goto L_0x56cd1e3
    // -> if (Dec ?) == 0 goto L_0x56cd1bd
    L_0x56cd1b6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(r15_obj) + 8)) != 0) goto L_0x56cd1e3;
    goto L_0x56cd1bd;

    // 0x56cd1bd..0x56cd1d3: basic block 45
    // 0x56cd1bd  mov rax,[r15]
    // 0x56cd1c0  mov rax,[rax]
    // 0x56cd1c3  mov rcx,r15
    // 0x56cd1c6  call qword ptr [0xF99FFA0]
    // 0x56cd1cc  lock dec dword ptr [r15+0xC]
    // 0x56cd1d1  jne short 0x56CD1E3
    // -> if (Dec ?) != 0 goto L_0x56cd1e3
    // -> if (Dec ?) == 0 goto L_0x56cd1d3
    L_0x56cd1bd:;
    {
        auto vtable = *reinterpret_cast<void***>(r15_obj);
        auto fn_ptr = *reinterpret_cast<void**>(vtable);
        reinterpret_cast<void(*)(void*)>(fn_ptr)(r15_obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<uint8_t*>(r15_obj) + 0xC)) != 0) goto L_0x56cd1e3;
    goto L_0x56cd1d3;

    // 0x56cd1d3..0x56cd1e3: basic block 46
    // 0x56cd1d3  mov rax,[r15]
    // 0x56cd1d6  mov rax,[rax+8]
    // 0x56cd1da  mov rcx,r15
    // 0x56cd1dd  call qword ptr [0xF99FFA0]
    L_0x56cd1d3:;
    {
        auto vtable = *reinterpret_cast<void***>(r15_obj);
        auto fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8);
        reinterpret_cast<void(*)(void*)>(fn_ptr)(r15_obj);
    }
    goto L_0x56cd1e3;

    // 0x56cd1e3..0x56cd22f: basic block 47
    // 0x56cd1e3  add r14,rdi
    // 0x56cd1e6  mov [rbp+0x160],r14
    // 0x56cd1ed  mov [rbp+0x168],r14
    // 0x56cd1f4  add rbx,r14
    // 0x56cd1f7  mov [rbp+0x170],rbx
    // 0x56cd1fe  mov rdx,[r13+0x10]
    // 0x56cd202  mov rbx,[r13+0x18]
    // 0x56cd206  sub rbx,rdx
    // 0x56cd209  mov rcx,r14
    // 0x56cd20c  mov r8,rbx
    // 0x56cd20f  call 0xEEC6DE0
    // 0x56cd214  add rbx,r14
    // 0x56cd217  mov [rbp+0x168],rbx
    // 0x56cd21e  mov rax,[rbp+0x110]
    // 0x56cd225  mov r13,[rax+0x18]
    // 0x56cd229  mov rdi,rsi
    // 0x56cd22c  mov rsi,rax
    // -> if fallthrough goto L_0x56cd22f
    // [open] translate statements for this block
    L_0x56cd1e3:;
    r14_obj = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_obj) + reinterpret_cast<uintptr_t>(rdi));
    *reinterpret_cast<void**>(rbp + 0x160) = r14_obj;
    *reinterpret_cast<void**>(rbp + 0x168) = r14_obj;
    rbx = rbx + reinterpret_cast<uintptr_t>(r14_obj);
    *reinterpret_cast<void**>(rbp + 0x170) = rbx;
    {
        auto rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_ptr) + 0x10);
        rbx = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_ptr) + 0x18));
        auto rbx_int2 = reinterpret_cast<uintptr_t>(rbx) - reinterpret_cast<uintptr_t>(rdx_val);
        rbx = reinterpret_cast<uint8_t*>(rbx_int2);
        rcx = r14_obj;
        r8_ptr = rbx;
        sub_eec6de0(rcx, rdx_val, r8_ptr, nullptr);
    }
    rbx = rbx + reinterpret_cast<uintptr_t>(r14_obj);
    *reinterpret_cast<void**>(rbp + 0x168) = rbx;
    rax = *reinterpret_cast<void**>(rbp + 0x110);
    r13_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18);
    rdi = rsi;
    rsi = rax;
    goto L_0x56cd22f;

    // 0x56cd22f..0x56cd27b: basic block 48
    // 0x56cd22f  xorps xmm0,xmm0
    // 0x56cd232  movups [rbp+0x178],xmm0
    // 0x56cd239  mov rax,[rdi]
    // 0x56cd23c  sub rax,[r13+0x10]
    // 0x56cd240  sar rax,3
    // 0x56cd244  imul rax,r12
    // 0x56cd248  mov [rbp+0x178],rax
    // 0x56cd24f  mov rax,[rdi+8]
    // 0x56cd253  sub rax,[r13+0x10]
    // 0x56cd257  sar rax,3
    // 0x56cd25b  imul rax,r12
    // 0x56cd25f  mov [rbp+0x180],rax
    // 0x56cd266  mov rax,[rsi+0x10]
    // 0x56cd26a  movzx ecx,byte ptr [rax+0x28]
    // 0x56cd26e  cmp byte ptr [rbp+0x1B0],1
    // 0x56cd275  jne 0x56CD366
    // -> if ? != 0x1 goto L_0x56cd366
    // -> if ? == 0x1 goto L_0x56cd27b
    L_0x56cd22f:;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x178) = xmm0;
    rax = *reinterpret_cast<void**>(rdi);
    {
        uintptr_t rax_int = reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_ptr) + 0x10));
        rax_int >>= 3;
        rax_int *= r12_val;
        *reinterpret_cast<uint64_t*>(rbp + 0x178) = rax_int;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 8);
    {
        uintptr_t rax_int = reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_ptr) + 0x10));
        rax_int >>= 3;
        rax_int *= r12_val;
        *reinterpret_cast<uint64_t*>(rbp + 0x180) = rax_int;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x10);
    ecx = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x28));
    if (*reinterpret_cast<uint8_t*>(rbp + 0x1B0) != 1) goto L_0x56cd366;
    goto L_0x56cd27b;

    // 0x56cd27b..0x56cd283: basic block 49
    // 0x56cd27b  test cl,cl
    // 0x56cd27d  je 0x56CD445
    // -> if ? == 0 goto L_0x56cd445
    // -> if ? != 0 goto L_0x56cd283
    L_0x56cd27b:;
    if (ecx == 0) goto L_0x56cd445;
    goto L_0x56cd283;

    // 0x56cd283..0x56cd366: basic block 50
    // 0x56cd283  mov qword ptr [rbp+0x1F0],0
    // 0x56cd28e  mov qword ptr [rbp+0x1F8],0xE
    // 0x56cd299  mov qword ptr [rbp+0x200],0xF
    // 0x56cd2a4  mov rcx,0x65636146656D6147
    // 0x56cd2ae  mov [rbp+0x1E8],rcx
    // 0x56cd2b5  mov rdx,0x7265646E65526563
    // 0x56cd2bf  mov [rbp+0x1EE],rdx
    // 0x56cd2c6  mov qword ptr [rbp+0x1C8],0
    // 0x56cd2d1  mov qword ptr [rbp+0x1D8],0xF
    // 0x56cd2dc  mov qword ptr [rbp+0x1E0],0
    // 0x56cd2e7  mov qword ptr [rbp+0x1D0],0xE
    // 0x56cd2f2  mov [rbp+0x1C0],rcx
    // 0x56cd2f9  mov [rbp+0x1C6],rdx
    // 0x56cd300  mov rcx,0x3FBE291DF2199D14
    // 0x56cd30a  mov [rbp+0x1B8],rcx
    // 0x56cd311  mov rcx,[rsi]
    // 0x56cd314  mov [rsp+0x40],rax
    // 0x56cd319  lea rax,[rbp+0x1A0]
    // 0x56cd320  mov [rsp+0x38],rax
    // 0x56cd325  lea rax,[rbp+0x188]
    // 0x56cd32c  mov [rsp+0x30],rax
    // 0x56cd331  lea rax,[rbp+0x1E8]
    // 0x56cd338  mov [rsp+0x28],rax
    // 0x56cd33d  lea rax,[rbp+0x1B8]
    // 0x56cd344  mov [rsp+0x20],rax
    // 0x56cd349  lea rdx,[rbp+0x20F]
    // 0x56cd350  lea r8,[rbp+0x118]
    // 0x56cd357  lea r9,[rbp-0x30]
    // 0x56cd35b  call 0x56CDB70
    // 0x56cd360  nop
    // 0x56cd361  jmp 0x56CD5F0
    // -> if jmp goto L_0x56cd5f0
    L_0x56cd283:;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F8) = 0xE;
    *reinterpret_cast<uint64_t*>(rbp + 0x200) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E8) = 0x65636146656D6147ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1EE) = 0x7265646E65526563ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1C8) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D8) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D0) = 0xE;
    *reinterpret_cast<void**>(rbp + 0x1C0) = reinterpret_cast<void*>(0x65636146656D6147ULL);
    *reinterpret_cast<uint64_t*>(rbp + 0x1C6) = 0x7265646E65526563ULL;
    *reinterpret_cast<void**>(rbp + 0x1B8) = reinterpret_cast<void*>(0x3FBE291DF2199D14ULL);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi));
    {
        void* stack_args[5] = {
            reinterpret_cast<void*>(rbp + 0x1B8),
            reinterpret_cast<void*>(rbp + 0x1E8),
            reinterpret_cast<void*>(rbp + 0x188),
            reinterpret_cast<void*>(rbp + 0x1A0),
            rax,
        };
        sub_56cdb70(rcx, reinterpret_cast<void*>(rbp + 0x20F), reinterpret_cast<void*>(rbp + 0x118), reinterpret_cast<void*>(rbp - 0x30),
                    stack_args[0], stack_args[1], stack_args[2], stack_args[3], stack_args[4]);
    }
    goto L_0x56cd5f0;

    // 0x56cd366..0x56cd36e: basic block 51
    // 0x56cd366  test cl,cl
    // 0x56cd368  je 0x56CD523
    // -> if ? == 0 goto L_0x56cd523
    // -> if ? != 0 goto L_0x56cd36e
    // [open] translate statements for this block
    L_0x56cd366:;
    if ((ecx & 0xFFu) == 0) goto L_0x56cd523;
    goto L_0x56cd36e;

    // 0x56cd36e..0x56cd445: basic block 52
    // 0x56cd36e  mov qword ptr [rbp+0x1F0],0
    // 0x56cd379  mov qword ptr [rbp+0x1F8],0xE
    // 0x56cd384  mov qword ptr [rbp+0x200],0xF
    // 0x56cd38f  mov rcx,0x65636146656D6147
    // 0x56cd399  mov [rbp+0x1E8],rcx
    // 0x56cd3a0  mov rdx,0x7265646E65526563
    // 0x56cd3aa  mov [rbp+0x1EE],rdx
    // 0x56cd3b1  mov qword ptr [rbp+0x1C8],0
    // 0x56cd3bc  mov qword ptr [rbp+0x1D8],0xF
    // 0x56cd3c7  mov qword ptr [rbp+0x1E0],0
    // 0x56cd3d2  mov qword ptr [rbp+0x1D0],0xE
    // 0x56cd3dd  mov [rbp+0x1C0],rcx
    // 0x56cd3e4  mov [rbp+0x1C6],rdx
    // 0x56cd3eb  mov rcx,0x3FBE291DF2199D14
    // 0x56cd3f5  mov [rbp+0x1B8],rcx
    // 0x56cd3fc  mov rcx,[rsi]
    // 0x56cd3ff  mov [rsp+0x38],rax
    // 0x56cd404  lea rax,[rbp+0x188]
    // 0x56cd40b  mov [rsp+0x30],rax
    // 0x56cd410  lea rax,[rbp+0x1E8]
    // 0x56cd417  mov [rsp+0x28],rax
    // 0x56cd41c  lea rax,[rbp+0x1B8]
    // 0x56cd423  mov [rsp+0x20],rax
    // 0x56cd428  lea rdx,[rbp+0x20F]
    // 0x56cd42f  lea r8,[rbp+0x118]
    // 0x56cd436  lea r9,[rbp-0x30]
    // 0x56cd43a  call 0x56CEC80
    // 0x56cd43f  nop
    // 0x56cd440  jmp 0x56CD5F0
    // -> if jmp goto L_0x56cd5f0
    // [open] translate statements for this block
    L_0x56cd36e:;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F8) = 0xE;
    *reinterpret_cast<uint64_t*>(rbp + 0x200) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E8) = 0x65636146656D6147ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1EE) = 0x7265646E65526563ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1C8) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D8) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D0) = 0xE;
    *reinterpret_cast<void**>(rbp + 0x1C0) = reinterpret_cast<void*>(0x65636146656D6147ULL);
    *reinterpret_cast<uint64_t*>(rbp + 0x1C6) = 0x7265646E65526563ULL;
    *reinterpret_cast<void**>(rbp + 0x1B8) = reinterpret_cast<void*>(0x3FBE291DF2199D14ULL);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi));
    {
        void* stack_args[5] = {
            reinterpret_cast<void*>(rbp + 0x1B8),
            reinterpret_cast<void*>(rbp + 0x1E8),
            reinterpret_cast<void*>(rbp + 0x188),
            rax,
            nullptr,
        };
        sub_56cec80(rcx, reinterpret_cast<void*>(rbp + 0x20F), reinterpret_cast<void*>(rbp + 0x118), reinterpret_cast<void*>(rbp - 0x30),
                    stack_args[0], stack_args[1], stack_args[2], stack_args[3], stack_args[4]);
    }
    goto L_0x56cd5f0;

    // 0x56cd445..0x56cd523: basic block 53
    // 0x56cd445  mov qword ptr [rbp+0x1F0],0
    // 0x56cd450  mov qword ptr [rbp+0x1F8],0xE
    // 0x56cd45b  mov qword ptr [rbp+0x200],0xF
    // 0x56cd466  mov rax,0x65636146656D6147
    // 0x56cd470  mov [rbp+0x1E8],rax
    // 0x56cd477  mov rcx,0x7265646E65526563
    // 0x56cd481  mov [rbp+0x1EE],rcx
    // 0x56cd488  mov qword ptr [rbp+0x1C8],0
    // 0x56cd493  mov qword ptr [rbp+0x1D8],0xF
    // 0x56cd49e  mov qword ptr [rbp+0x1E0],0
    // 0x56cd4a9  mov qword ptr [rbp+0x1D0],0xE
    // 0x56cd4b4  mov [rbp+0x1C0],rax
    // 0x56cd4bb  mov [rbp+0x1C6],rcx
    // 0x56cd4c2  mov rax,0x3FBE291DF2199D14
    // 0x56cd4cc  mov [rbp+0x1B8],rax
    // 0x56cd4d3  mov rcx,[rsi]
    // 0x56cd4d6  lea rax,[rbp+0x1A0]
    // 0x56cd4dd  mov [rsp+0x38],rax
    // 0x56cd4e2  lea rax,[rbp+0x188]
    // 0x56cd4e9  mov [rsp+0x30],rax
    // 0x56cd4ee  lea rax,[rbp+0x1E8]
    // 0x56cd4f5  mov [rsp+0x28],rax
    // 0x56cd4fa  lea rax,[rbp+0x1B8]
    // 0x56cd501  mov [rsp+0x20],rax
    // 0x56cd506  lea rdx,[rbp+0x20F]
    // 0x56cd50d  lea r8,[rbp+0x118]
    // 0x56cd514  lea r9,[rbp-0x30]
    // 0x56cd518  call 0x56CE420
    // 0x56cd51d  nop
    // 0x56cd51e  jmp 0x56CD5F0
    // -> if jmp goto L_0x56cd5f0
    // [open] translate statements for this block
    L_0x56cd445:;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F8) = 0xE;
    *reinterpret_cast<uint64_t*>(rbp + 0x200) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E8) = 0x65636146656D6147ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1EE) = 0x7265646E65526563ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1C8) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D8) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D0) = 0xE;
    *reinterpret_cast<void**>(rbp + 0x1C0) = reinterpret_cast<void*>(0x65636146656D6147ULL);
    *reinterpret_cast<uint64_t*>(rbp + 0x1C6) = 0x7265646E65526563ULL;
    *reinterpret_cast<void**>(rbp + 0x1B8) = reinterpret_cast<void*>(0x3FBE291DF2199D14ULL);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi));
    {
        void* stack_args[4] = {
            reinterpret_cast<void*>(rbp + 0x1B8),
            reinterpret_cast<void*>(rbp + 0x1E8),
            reinterpret_cast<void*>(rbp + 0x188),
            reinterpret_cast<void*>(rbp + 0x1A0),
        };
        sub_56ce420(rcx, reinterpret_cast<void*>(rbp + 0x20F), reinterpret_cast<void*>(rbp + 0x118), reinterpret_cast<void*>(rbp - 0x30),
                    stack_args[0], stack_args[1], stack_args[2], stack_args[3]);
    }
    goto L_0x56cd5f0;

    // 0x56cd523..0x56cd5f0: basic block 54
    // 0x56cd523  mov qword ptr [rbp+0x1F0],0
    // 0x56cd52e  mov qword ptr [rbp+0x1F8],0xE
    // 0x56cd539  mov qword ptr [rbp+0x200],0xF
    // 0x56cd544  mov rax,0x65636146656D6147
    // 0x56cd54e  mov [rbp+0x1E8],rax
    // 0x56cd555  mov rcx,0x7265646E65526563
    // 0x56cd55f  mov [rbp+0x1EE],rcx
    // 0x56cd566  mov qword ptr [rbp+0x1C8],0
    // 0x56cd571  mov qword ptr [rbp+0x1D8],0xF
    // 0x56cd57c  mov qword ptr [rbp+0x1E0],0
    // 0x56cd587  mov qword ptr [rbp+0x1D0],0xE
    // 0x56cd592  mov [rbp+0x1C0],rax
    // 0x56cd599  mov [rbp+0x1C6],rcx
    // 0x56cd5a0  mov rax,0x3FBE291DF2199D14
    // 0x56cd5aa  mov [rbp+0x1B8],rax
    // 0x56cd5b1  mov rcx,[rsi]
    // 0x56cd5b4  lea rax,[rbp+0x188]
    // 0x56cd5bb  mov [rsp+0x30],rax
    // 0x56cd5c0  lea rax,[rbp+0x1E8]
    // 0x56cd5c7  mov [rsp+0x28],rax
    // 0x56cd5cc  lea rax,[rbp+0x1B8]
    // 0x56cd5d3  mov [rsp+0x20],rax
    // 0x56cd5d8  lea rdx,[rbp+0x20F]
    // 0x56cd5df  lea r8,[rbp+0x118]
    // 0x56cd5e6  lea r9,[rbp-0x30]
    // 0x56cd5ea  call 0x56CF500
    // 0x56cd5ef  nop
    // -> if fallthrough goto L_0x56cd5f0
    // [open] translate statements for this block
    L_0x56cd523:;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1F8) = 0xE;
    *reinterpret_cast<uint64_t*>(rbp + 0x200) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E8) = 0x65636146656D6147ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1EE) = 0x7265646E65526563ULL;
    *reinterpret_cast<uint64_t*>(rbp + 0x1C8) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D8) = 0xF;
    *reinterpret_cast<uint64_t*>(rbp + 0x1E0) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x1D0) = 0xE;
    *reinterpret_cast<void**>(rbp + 0x1C0) = reinterpret_cast<void*>(0x65636146656D6147ULL);
    *reinterpret_cast<uint64_t*>(rbp + 0x1C6) = 0x7265646E65526563ULL;
    *reinterpret_cast<void**>(rbp + 0x1B8) = reinterpret_cast<void*>(0x3FBE291DF2199D14ULL);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi));
    {
        void* stack_args[3] = {
            reinterpret_cast<void*>(rbp + 0x1B8),
            reinterpret_cast<void*>(rbp + 0x1E8),
            reinterpret_cast<void*>(rbp + 0x188),
        };
        sub_56cf500(rcx, reinterpret_cast<void*>(rbp + 0x20F), reinterpret_cast<void*>(rbp + 0x118), reinterpret_cast<void*>(rbp - 0x30),
                    stack_args[0], stack_args[1], stack_args[2]);
    }
    goto L_0x56cd5f0;

    // 0x56cd5f0..0x56cd5fd: basic block 55
    // 0x56cd5f0  mov rax,[rbp+0x1D8]
    // 0x56cd5f7  cmp rax,0x10
    // 0x56cd5fb  jb short 0x56CD635
    // -> if ? <u 0x10 goto L_0x56cd635
    // -> if ? >=u 0x10 goto L_0x56cd5fd
    // [open] translate statements for this block
    L_0x56cd5f0:;
    rax = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(rbp + 0x1D8));
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x56cd635;
    goto L_0x56cd5fd;

    // 0x56cd5fd..0x56cd611: basic block 56
    // 0x56cd5fd  mov rcx,[rbp+0x1C0]
    // 0x56cd604  lea rdx,[rax+1]
    // 0x56cd608  cmp rdx,0x1000
    // 0x56cd60f  jb short 0x56CD630
    // -> if ? <u 0x1000 goto L_0x56cd630
    // -> if ? >=u 0x1000 goto L_0x56cd611
    // [open] translate statements for this block
    L_0x56cd5fd:;
    rcx = *reinterpret_cast<void**>(rbp + 0x1C0);
    {
        uintptr_t rdx_next = reinterpret_cast<uintptr_t>(rax) + 1;
        if (rdx_next < 0x1000) goto L_0x56cd630;
    }
    goto L_0x56cd611;

    // 0x56cd611..0x56cd626: basic block 57
    // 0x56cd611  mov r8,[rcx-8]
    // 0x56cd615  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56cd619  sub rcx,r8
    // 0x56cd61c  cmp rcx,0x20
    // 0x56cd620  jae 0x56CD7B6
    // -> if ? >=u 0x20 goto L_0x56cd7b6
    // -> if ? <u 0x20 goto L_0x56cd626
    // [open] translate statements for this block
    L_0x56cd611:;
    r8_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    {
        uintptr_t rcx_int = reinterpret_cast<uintptr_t>(rcx);
        rcx_int -= 8;
        rcx_int -= reinterpret_cast<uintptr_t>(r8_ptr);
        rcx = reinterpret_cast<void*>(rcx_int);
    }
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x56cd7b6;
    goto L_0x56cd626;

    // 0x56cd626..0x56cd630: basic block 58
    // 0x56cd626  add rax,0x28
    // 0x56cd62a  mov rdx,rax
    // 0x56cd62d  mov rcx,r8
    // -> if fallthrough goto L_0x56cd630
    // [open] translate statements for this block
    L_0x56cd626:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8_ptr;
    goto L_0x56cd630;

    // 0x56cd630..0x56cd635: basic block 59
    // 0x56cd630  call 0xE935700
    // -> if fallthrough goto L_0x56cd635
    // [open] translate statements for this block
    L_0x56cd630:;
    sub_e935700(rcx, rdx, r8_ptr, r9_ptr);
    goto L_0x56cd635;

    // 0x56cd635..0x56cd642: basic block 60
    // 0x56cd635  mov rax,[rbp+0x200]
    // 0x56cd63c  cmp rax,0x10
    // 0x56cd640  jb short 0x56CD67A
    // -> if ? <u 0x10 goto L_0x56cd67a
    // -> if ? >=u 0x10 goto L_0x56cd642
    // [open] translate statements for this block
    L_0x56cd635:;
    rax = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(rbp + 0x200));
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x56cd67a;
    goto L_0x56cd642;

    // 0x56cd642..0x56cd656: basic block 61
    // 0x56cd642  mov rcx,[rbp+0x1E8]
    // 0x56cd649  lea rdx,[rax+1]
    // 0x56cd64d  cmp rdx,0x1000
    // 0x56cd654  jb short 0x56CD675
    // -> if ? <u 0x1000 goto L_0x56cd675
    // -> if ? >=u 0x1000 goto L_0x56cd656
    // [open] translate statements for this block
    L_0x56cd642:;
    rcx = *reinterpret_cast<void**>(rbp + 0x1E8);
    {
        uintptr_t rdx_next = reinterpret_cast<uintptr_t>(rax) + 1;
        if (rdx_next < 0x1000) goto L_0x56cd675;
    }
    goto L_0x56cd656;

    // 0x56cd656..0x56cd66b: basic block 62
    // 0x56cd656  mov r8,[rcx-8]
    // 0x56cd65a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56cd65e  sub rcx,r8
    // 0x56cd661  cmp rcx,0x20
    // 0x56cd665  jae 0x56CD7B6
    // -> if ? >=u 0x20 goto L_0x56cd7b6
    // -> if ? <u 0x20 goto L_0x56cd66b
    // [open] translate statements for this block
    L_0x56cd656:;
    r8_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
    {
        uintptr_t rcx_int = reinterpret_cast<uintptr_t>(rcx);
        rcx_int -= 8;
        rcx_int -= reinterpret_cast<uintptr_t>(r8_ptr);
        rcx = reinterpret_cast<void*>(rcx_int);
    }
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x56cd7b6;
    goto L_0x56cd66b;

    // 0x56cd66b..0x56cd675: basic block 63
    // 0x56cd66b  add rax,0x28
    // 0x56cd66f  mov rdx,rax
    // 0x56cd672  mov rcx,r8
    // -> if fallthrough goto L_0x56cd675
    // [open] translate statements for this block
    L_0x56cd66b:;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = r8_ptr;
    goto L_0x56cd675;

    // 0x56cd675..0x56cd67a: basic block 64
    // 0x56cd675  call 0xE935700
    // -> if fallthrough goto L_0x56cd67a
    // [open] translate statements for this block
    L_0x56cd675:;
    sub_e935700(rcx, rdx, r8_ptr, r9_ptr);
    goto L_0x56cd67a;

    // 0x56cd67a..0x56cd6ae: basic block 65
    // 0x56cd67a  mov rcx,[0x129CA548]
    // 0x56cd681  mov rdx,[rbp+0x190]
    // 0x56cd688  mov rax,[rsi+0x10]
    // 0x56cd68c  mov [rax],rcx
    // 0x56cd68f  mov word ptr [rax+8],0
    // 0x56cd695  mov dword ptr [rax+0xC],0
    // 0x56cd69c  mov byte ptr [rax+0x10],0
    // 0x56cd6a0  mov [rax+0x18],rdx
    // 0x56cd6a4  mov byte ptr [rax+0x22],0
    // 0x56cd6a8  cmp byte ptr [rax+0x28],0
    // 0x56cd6ac  jne short 0x56CD6B2
    // -> if ? != 0x0 goto L_0x56cd6b2
    // -> if ? == 0x0 goto L_0x56cd6ae
    // [open] translate statements for this block
    L_0x56cd67a:;
    rcx = reinterpret_cast<void*>(native::gameData<uint64_t>(0x129CA548));
    rdx = *reinterpret_cast<void**>(rbp + 0x190);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x10);
    *reinterpret_cast<void**>(rax) = rcx;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rax) + 8) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0xC) = 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x10) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18) = rdx;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x22) = 0;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x28) != 0) goto L_0x56cd6b2;
    goto L_0x56cd6ae;

    // 0x56cd6ae..0x56cd6b2: basic block 66
    // 0x56cd6ae  mov byte ptr [rax+0x28],1
    // -> if fallthrough goto L_0x56cd6b2
    // [open] translate statements for this block
    L_0x56cd6ae:;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x28) = 1;
    goto L_0x56cd6b2;

    // 0x56cd6b2..0x56cd6bc: basic block 67
    // 0x56cd6b2  cmp qword ptr [rbp+0x160],0
    // 0x56cd6ba  je short 0x56CD6D1
    // -> if ? == 0x0 goto L_0x56cd6d1
    // -> if ? != 0x0 goto L_0x56cd6bc
    // [open] translate statements for this block
    L_0x56cd6b2:;
    if (*reinterpret_cast<uint64_t*>(rbp + 0x160) == 0) goto L_0x56cd6d1;
    goto L_0x56cd6bc;

    // 0x56cd6bc..0x56cd6d1: basic block 68
    // 0x56cd6bc  xorps xmm0,xmm0
    // 0x56cd6bf  lea rax,[rbp+0x160]
    // 0x56cd6c6  movups [rax],xmm0
    // 0x56cd6c9  mov qword ptr [rax+0x10],0
    // -> if fallthrough goto L_0x56cd6d1
    // [open] translate statements for this block
    L_0x56cd6bc:;
    xmm0 = _mm_setzero_ps();
    rax = reinterpret_cast<void*>(rbp + 0x160);
    *reinterpret_cast<__m128*>(rax) = xmm0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x10) = 0;
    goto L_0x56cd6d1;

    // 0x56cd6d1..0x56cd6f2: basic block 69
    // 0x56cd6d1  lea rcx,[rbp+0x118]
    // 0x56cd6d8  call 0x655CEA0
    // 0x56cd6dd  nop
    // 0x56cd6de  add rsp,0x298
    // 0x56cd6e5  pop rbx
    // 0x56cd6e6  pop rdi
    // 0x56cd6e7  pop rsi
    // 0x56cd6e8  pop r12
    // 0x56cd6ea  pop r13
    // 0x56cd6ec  pop r14
    // 0x56cd6ee  pop r15
    // 0x56cd6f0  pop rbp
    // 0x56cd6f1  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56cd6d1:;
    rcx = reinterpret_cast<void*>(rbp + 0x118);
    return sub_655CEA0(rcx);

    // 0x56cd6f2..0x56cd714: basic block 70
    // 0x56cd6f2  xorps xmm0,xmm0
    // 0x56cd6f5  movups [rbp-0x28],xmm0
    // 0x56cd6f9  lea rax,[0xF08E738]
    // 0x56cd700  mov [rbp-0x30],rax
    // 0x56cd704  lea rdx,[0xFB3B080]
    // 0x56cd70b  lea rcx,[rbp-0x30]
    // 0x56cd70f  call 0xEEC6D80
    // -> if fallthrough goto L_0x56cd714
    // [open] translate statements for this block
    L_0x56cd6f2:;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x28) = xmm0;
    rax = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    *reinterpret_cast<void**>(rbp - 0x30) = rax;
    rdx = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080);
    rcx = reinterpret_cast<void*>(rbp - 0x30);
    sub_eec6d80(rcx, rdx, r8_ptr);
    goto L_0x56cd714;

    // 0x56cd714..0x56cd72d: basic block 71
    // 0x56cd714  lea rcx,[0x129CA560]
    // 0x56cd71b  call 0xE938CB0
    // 0x56cd720  cmp dword ptr [0x129CA560],0xFFFFFFFF
    // 0x56cd727  jne 0x56CCDDC
    // -> if *u32(&data_129ca560) != -0x1 goto L_0x56ccddc
    // -> if *u32(&data_129ca560) == -0x1 goto L_0x56cd72d
    // [open] translate statements for this block
    L_0x56cd714:;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x129CA560);
    sub_e938cb0(rcx);
    if (native::gameData<uint32_t>(0x129CA560) != 0xFFFFFFFF) goto L_0x56ccddc;
    goto L_0x56cd72d;

    // 0x56cd72d..0x56cd74c: basic block 72
    // 0x56cd72d  lea rdx,[0xF7E41CA]
    // 0x56cd734  lea r15,[rbp-0x30]
    // 0x56cd738  mov rcx,r15
    // 0x56cd73b  call 0x79580
    // 0x56cd740  nop
    // 0x56cd741  mov r8,[rbp-0x20]
    // 0x56cd745  cmp qword ptr [rbp-0x18],0x10
    // 0x56cd74a  jb short 0x56CD750
    // -> if ? <u 0x10 goto L_0x56cd750
    // -> if ? >=u 0x10 goto L_0x56cd74c
    // [open] translate statements for this block
    L_0x56cd72d:;
    rdx = reinterpret_cast<void*>(native::imageBase() + 0xF7E41CA);
    r15_obj = reinterpret_cast<void*>(rbp - 0x30);
    rcx = r15_obj;
    sub_79580(rcx, rdx);
    r8_ptr = *reinterpret_cast<void**>(rbp - 0x20);
    rbp_m18_val = *reinterpret_cast<uint64_t*>(rbp - 0x18);
    if (rbp_m18_val < 0x10) goto L_0x56cd750;
    goto L_0x56cd74c;

    // 0x56cd74c..0x56cd750: basic block 73
    // 0x56cd74c  mov r15,[rbp-0x30]
    // -> if fallthrough goto L_0x56cd750
    // [open] translate statements for this block
    L_0x56cd74c:;
    r15_obj = *reinterpret_cast<void**>(rbp - 0x30);
    goto L_0x56cd750;

    // 0x56cd750..0x56cd755: basic block 74
    // 0x56cd750  test r8,r8
    // 0x56cd753  je short 0x56CD7CF
    // -> if ? == 0 goto L_0x56cd7cf
    // -> if ? != 0 goto L_0x56cd755
    // [open] translate statements for this block
    L_0x56cd750:;
    if (r8_ptr == nullptr) goto L_0x56cd7cf;
    goto L_0x56cd755;

    // 0x56cd755..0x56cd76b: basic block 75
    // 0x56cd755  mov eax,r8d
    // 0x56cd758  and eax,7
    // 0x56cd75b  mov rcx,0x100000001B3
    // 0x56cd765  cmp r8,8
    // 0x56cd769  jae short 0x56CD7DE
    // -> if ? >=u 0x8 goto L_0x56cd7de
    // -> if ? <u 0x8 goto L_0x56cd76b
    // [open] translate statements for this block
    L_0x56cd755:;
    eax = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r8_ptr)) & 7;
    rcx = reinterpret_cast<void*>(0x100000001B3ULL);
    if (reinterpret_cast<uintptr_t>(r8_ptr) >= 8) goto L_0x56cd7de;
    goto L_0x56cd76b;

    // 0x56cd76b..0x56cd77a: basic block 76
    // 0x56cd76b  mov rdx,0xCBF29CE484222325
    // 0x56cd775  jmp 0x56CD85A
    // -> if jmp goto L_0x56cd85a
    // [open] translate statements for this block
    L_0x56cd76b:;
    rdx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    goto L_0x56cd85a;

    // 0x56cd77a..0x56cd793: basic block 77
    // 0x56cd77a  lea rcx,[0x129C13C0]
    // 0x56cd781  call 0xE938CB0
    // 0x56cd786  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x56cd78d  jne 0x56CCE31
    // -> if *u32(&data_129c13c0) != -0x1 goto L_0x56cce31
    // -> if *u32(&data_129c13c0) == -0x1 goto L_0x56cd793
    // [open] translate statements for this block
    L_0x56cd77a:;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x129C13C0);
    sub_e938cb0(rcx);
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFF) goto L_0x56cce31;
    goto L_0x56cd793;

    // 0x56cd793..0x56cd7b0: basic block 78
    // 0x56cd793  lea rcx,[0x4E05030]
    // 0x56cd79a  call 0xE935740
    // 0x56cd79f  lea rcx,[0x129C13C0]
    // 0x56cd7a6  call 0xE938D70
    // 0x56cd7ab  jmp 0x56CCE31
    // -> if jmp goto L_0x56cce31
    // [open] translate statements for this block
    L_0x56cd793:;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x4E05030);
    sub_e935740(rcx);
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x129C13C0);
    sub_e938d70(rcx);
    goto L_0x56cce31;

    // 0x56cd7b0..0x56cd7b6: basic block 79
    // 0x56cd7b0  call 0x75B60
    // 0x56cd7b5  nop
    // -> if fallthrough goto L_0x56cd7b6
    // [open] translate statements for this block
    L_0x56cd7b0:;
    sub_75b60();
    goto L_0x56cd7b6;

    // 0x56cd7b6..0x56cd7cf: basic block 80
    // 0x56cd7b6  mov qword ptr [rsp+0x20],0
    // 0x56cd7bf  xor ecx,ecx
    // 0x56cd7c1  xor edx,edx
    // 0x56cd7c3  xor r8d,r8d
    // 0x56cd7c6  xor r9d,r9d
    // 0x56cd7c9  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0x56cd7cf
    // [open] translate statements for this block
    L_0x56cd7b6:;
    ecx = 0;
    edx = 0;
    r8_ptr = nullptr;
    r9_ptr = nullptr;
    {
        auto failFn = reinterpret_cast<void (*)(void*, void*, void*, void*)>(
            native::gameData<std::uintptr_t>(0xF9A8C78));  // 0x56cd7c9  call qword ptr [0xF9A8C78] (slot read at call time)
        failFn(nullptr, nullptr, nullptr, nullptr);          // 0x56cd7c9  call qword ptr [0xF9A8C78]
    }
    goto L_0x56cd7cf;

    // 0x56cd7cf..0x56cd7de: basic block 81
    // 0x56cd7cf  mov rdx,0xCBF29CE484222325
    // 0x56cd7d9  jmp 0x56CD871
    // -> if jmp goto L_0x56cd871
    // [open] translate statements for this block
    L_0x56cd7cf:;
    rdx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    goto L_0x56cd871;

    // 0x56cd7de..0x56cd7ec: basic block 82
    // 0x56cd7de  and r8,0xFFFFFFFFFFFFFFF8
    // 0x56cd7e2  mov rdx,0xCBF29CE484222325
    // -> if fallthrough goto L_0x56cd7ec
    // [open] translate statements for this block
    L_0x56cd7de:;
    r8_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8_ptr) & 0xFFFFFFFFFFFFFFF8ULL);
    rdx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    goto L_0x56cd7ec;

    // 0x56cd7ec..0x56cd855: basic block 83
    // 0x56cd7ec  movzx r9d,byte ptr [r15]
    // 0x56cd7f0  imul rdx,rcx
    // 0x56cd7f4  xor rdx,r9
    // 0x56cd7f7  movzx r9d,byte ptr [r15+1]
    // 0x56cd7fc  imul rdx,rcx
    // 0x56cd800  xor rdx,r9
    // 0x56cd803  movzx r9d,byte ptr [r15+2]
    // 0x56cd808  imul rdx,rcx
    // 0x56cd80c  xor rdx,r9
    // 0x56cd80f  movzx r9d,byte ptr [r15+3]
    // 0x56cd814  imul rdx,rcx
    // 0x56cd818  xor rdx,r9
    // 0x56cd81b  movzx r9d,byte ptr [r15+4]
    // 0x56cd820  imul rdx,rcx
    // 0x56cd824  xor rdx,r9
    // 0x56cd827  movzx r9d,byte ptr [r15+5]
    // 0x56cd82c  imul rdx,rcx
    // 0x56cd830  xor rdx,r9
    // 0x56cd833  movzx r9d,byte ptr [r15+6]
    // 0x56cd838  imul rdx,rcx
    // 0x56cd83c  xor rdx,r9
    // 0x56cd83f  movzx r9d,byte ptr [r15+7]
    // 0x56cd844  imul rdx,rcx
    // 0x56cd848  xor rdx,r9
    // 0x56cd84b  add r15,8
    // 0x56cd84f  add r8,0xFFFFFFFFFFFFFFF8
    // 0x56cd853  jne short 0x56CD7EC
    // -> if (Add ?, -0x8) != 0 goto L_0x56cd7ec
    // -> if (Add ?, -0x8) == 0 goto L_0x56cd855
    // [open] translate statements for this block
    L_0x56cd7ec:;
    do {
        auto* p = reinterpret_cast<uint8_t*>(r15_obj);
        uint64_t h = reinterpret_cast<uintptr_t>(rdx);
        uint64_t prime = reinterpret_cast<uintptr_t>(rcx);
        h = h * prime ^ p[0];
        h = h * prime ^ p[1];
        h = h * prime ^ p[2];
        h = h * prime ^ p[3];
        h = h * prime ^ p[4];
        h = h * prime ^ p[5];
        h = h * prime ^ p[6];
        h = h * prime ^ p[7];
        rdx = reinterpret_cast<void*>(h);
        r15_obj = reinterpret_cast<void*>(p + 8);
        uintptr_t r8_int = reinterpret_cast<uintptr_t>(r8_ptr) - 8;
        r8_ptr = reinterpret_cast<void*>(r8_int);
    } while (reinterpret_cast<uintptr_t>(r8_ptr) != 0);
    goto L_0x56cd855;

    // 0x56cd855..0x56cd85a: basic block 84
    // 0x56cd855  test rax,rax
    // 0x56cd858  je short 0x56CD871
    // -> if ? == 0 goto L_0x56cd871
    // -> if ? != 0 goto L_0x56cd85a
    // [open] translate statements for this block
    L_0x56cd855:;
    if (rax == nullptr) goto L_0x56cd871;
    goto L_0x56cd85a;

    // 0x56cd85a..0x56cd85d: basic block 85
    // 0x56cd85a  xor r8d,r8d
    // -> if fallthrough goto L_0x56cd85d
    // [open] translate statements for this block
    L_0x56cd85a:;
    r8_ptr = nullptr;
    goto L_0x56cd85d;

    // 0x56cd85d..0x56cd871: basic block 86
    // 0x56cd85d  movzx r9d,byte ptr [r15+r8]
    // 0x56cd862  imul rdx,rcx
    // 0x56cd866  xor rdx,r9
    // 0x56cd869  inc r8
    // 0x56cd86c  cmp rax,r8
    // 0x56cd86f  jne short 0x56CD85D
    // -> if ? != ? goto L_0x56cd85d
    // -> if ? == ? goto L_0x56cd871
    // [open] translate statements for this block
    L_0x56cd85d:;
    do {
        uint8_t byte_val = reinterpret_cast<const uint8_t*>(r15_obj)[reinterpret_cast<uintptr_t>(r8_ptr)];
        uint64_t hash = reinterpret_cast<uintptr_t>(rdx) * reinterpret_cast<uintptr_t>(rcx) ^ byte_val;
        rdx = reinterpret_cast<void*>(hash);
        uintptr_t r8_int = reinterpret_cast<uintptr_t>(r8_ptr) + 1;
        r8_ptr = reinterpret_cast<void*>(r8_int);
    } while (reinterpret_cast<uintptr_t>(r8_ptr) != reinterpret_cast<uintptr_t>(rax));
    goto L_0x56cd871;

    // 0x56cd871..0x56cd892: basic block 87
    // 0x56cd871  mov [0x129CA558],rdx
    // 0x56cd878  lea rcx,[rbp-0x30]
    // 0x56cd87c  call 0x73150
    // 0x56cd881  lea rcx,[0x129CA560]
    // 0x56cd888  call 0xE938D70
    // 0x56cd88d  jmp 0x56CCDDC
    // -> if jmp goto L_0x56ccddc
    // [open] translate statements for this block
    L_0x56cd871:;
    native::gameData<uint64_t>(0x129CA558) = reinterpret_cast<uintptr_t>(rdx);
    rcx = reinterpret_cast<void*>(rbp - 0x30);
    sub_73150(rcx);
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x129CA560);
    sub_e938d70(rcx);
    goto L_0x56ccddc;

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
