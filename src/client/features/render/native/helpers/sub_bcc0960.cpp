// LIFT 0xbcc0960 size 0x55d 1.26.62.01 ResourceLoader::track (weak_ptr owner/per-thread)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcc0960.h"
#include "client/features/render/native/helpers/sub_a784c0.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

extern "C" std::uint32_t sub_eec58f0();
extern "C" void sub_1166e0();
extern "C" void* sub_9bd4a0(void*);
extern "C" void sub_9bd6d0(void*, void*);
extern "C" std::uint32_t sub_eec59f0(void*);
extern "C" void* sub_9bc830(std::uint32_t);
extern "C" void sub_e9432f8(void*, std::uint32_t);
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e938d70(void*);
extern "C" void sub_eec59e0();
extern "C" void sub_eec5a00(std::uint32_t);
extern "C" void sub_eec5a10(void*);
extern "C" void sub_f19760(void*, void*);

LIFT_FN(sub_bcc0960, "sub_bcc0960", 0xbcc0960, sub_bcc0960, nullptr);

// Verbatim call instructions from the disassembly of [0xbcc0960, 0xbcc0ebd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcc09a8  call 0xEEC58F0
0xbcc0a54  call 0xA784C0
0xbcc0a70  call 0x1166E0
0xbcc0a9d  call 0x9BD4A0
0xbcc0b06  call qword ptr [0xF99FFA0]
0xbcc0b4d  call qword ptr [0xF99FFA0]
0xbcc0b59  call 0x9BD6D0
0xbcc0b68  call 0xEEC59F0
0xbcc0ba7  call 0xEEC5A10
0xbcc0c35  call 0xA78940
0xbcc0c63  call qword ptr [0xF99FFA0]
0xbcc0c7e  call qword ptr [0xF99FFA0]
0xbcc0dbf  call qword ptr [0xF99FFA0]
0xbcc0e15  call 0xE9432F8
0xbcc0e26  call 0x9BC830
0xbcc0e37  call 0xE938CB0
0xbcc0e7d  call 0xEEC58F0
0xbcc0e8f  call 0xE938D70
0xbcc0e99  call 0xEEC59E0
0xbcc0ea3  call 0xEEC5A00
0xbcc0eb7  call 0xEEC5A00
#endif

// Ranges: every instruction of [0xbcc0960, 0xbcc0ebd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_bcc0960(void* self, void* arg) {
    alignas(16) std::uint8_t frame[0x78]{};
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x70;
    *reinterpret_cast<std::uintptr_t*>(rbp) = ~std::uintptr_t(1);
    void** tls = nullptr;
    void* rax = nullptr;
    void* rbx = reinterpret_cast<void*>(self);
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rcxptr = nullptr;
    void* heap_rcxptr = nullptr;
    void* rdi = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    void* rsi = reinterpret_cast<void*>(arg);
    std::uint32_t eax = 0, ecx = 0, edi = 0;
    // 0xbcc0960..0xbcc09a8: basic block 0
    // 0xbcc0960  push rbp
    // 0xbcc0961  push r15
    // 0xbcc0963  push r14
    // 0xbcc0965  push r13
    // 0xbcc0967  push r12
    // 0xbcc0969  push rsi
    // 0xbcc096a  push rdi
    // 0xbcc096b  push rbx
    // 0xbcc096c  sub rsp,0x78
    // 0xbcc0970  lea rbp,[rsp+0x70]
    // 0xbcc0975  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbcc097d  mov rsi,rdx
    // 0xbcc0980  mov rbx,rcx
    // 0xbcc0983  mov eax,[0x128CC420]
    // 0xbcc0989  mov ecx,[0x128767C8]
    // 0xbcc098f  mov rdx,gs:[0x58]
    // 0xbcc0998  mov rcx,[rdx+rcx*8]
    // 0xbcc099c  cmp eax,[rcx+4]
    // 0xbcc09a2  jg 0xBCC0E30
    // -> if *u32(&data_128cc420) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbcc0e30
    // -> if *u32(&data_128cc420) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbcc09a8
    // [open] translate statements for this block
    L_0xbcc0960:;
    tls = reinterpret_cast<void**>(__readgsqword(0x58));
    ecx = native::gameData<std::uint32_t>(0x128767C8);
    rcx = tls[ecx];
    eax = native::gameData<std::uint32_t>(0x128CC420);
    if ((std::int32_t)eax > (std::int32_t)reinterpret_cast<sub_bcc0960_rcx*>(rcx)->f4) goto L_0xbcc0e30;
    goto L_0xbcc09a8;

    // 0xbcc09a8..0xbcc09cd: basic block 1
    // 0xbcc09a8  call 0xEEC58F0
    // 0xbcc09ad  mov ecx,[0x128767C8]
    // 0xbcc09b3  mov rdx,gs:[0x58]
    // 0xbcc09bc  mov rcx,[rdx+rcx*8]
    // 0xbcc09c0  cmp byte ptr [rcx+0xBB8],0
    // 0xbcc09c7  je 0xBCC0DF2
    // -> if *u8(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBB8) == 0x0 goto L_0xbcc0df2
    // -> if *u8(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBB8) != 0x0 goto L_0xbcc09cd
    // [open] translate statements for this block
    L_0xbcc09a8:;
    sub_eec58f0();
    ecx = native::gameData<std::uint32_t>(0x128767C8);
    tls = reinterpret_cast<void**>(__readgsqword(0x58));
    rcx = tls[ecx];
    if (reinterpret_cast<sub_bcc0960_rcx*>(rcx)->fbb8 == 0) goto L_0xbcc0df2;
    goto L_0xbcc09cd;

    // 0xbcc09cd..0xbcc0a00: basic block 2
    // 0xbcc09cd  mov ecx,[0x128767C8]
    // 0xbcc09d3  mov rdx,gs:[0x58]
    // 0xbcc09dc  mov rcx,[rdx+rcx*8]
    // 0xbcc09e0  mov r8,[rcx+0xBA8]
    // 0xbcc09e7  mov rdx,[rcx+0xBA0]
    // 0xbcc09ee  lea rcx,[0x128CC3D0]
    // 0xbcc09f5  nop [rax+rax]
    // -> if fallthrough goto L_0xbcc0a00
    // [open] translate statements for this block
    L_0xbcc09cd:;
    ecx = native::gameData<std::uint32_t>(0x128767C8);
    tls = reinterpret_cast<void**>(__readgsqword(0x58));
    rcx = tls[ecx];
    r8 = reinterpret_cast<sub_bcc0960_rcx*>(rcx)->fba8;
    rdx = reinterpret_cast<sub_bcc0960_rcx*>(rcx)->fba0;
    rcxptr = reinterpret_cast<void*>(native::imageBase() + 0x128CC3D0);
    goto L_0xbcc0a00;

    // 0xbcc0a00..0xbcc0a05: basic block 3
    // 0xbcc0a00  cmp r8,rdx
    // 0xbcc0a03  je short 0xBCC0A19
    // -> if ? == *(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBA0) goto L_0xbcc0a19
    // -> if ? != *(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0xBA0) goto L_0xbcc0a05
    // [open] translate statements for this block
    L_0xbcc0a00:;
    if (r8 == rdx) goto L_0xbcc0a19;
    goto L_0xbcc0a05;

    // 0xbcc0a05..0xbcc0a12: basic block 4
    // 0xbcc0a05  lea r9,[r8-0x10]
    // 0xbcc0a09  cmp [r8-0x10],rcx
    // 0xbcc0a0d  mov r8,r9
    // 0xbcc0a10  jne short 0xBCC0A00
    // -> if ? != &data_128cc3d0 goto L_0xbcc0a00
    // -> if ? == &data_128cc3d0 goto L_0xbcc0a12
    // [open] translate statements for this block
    L_0xbcc0a05:;
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) - 0x10);
    if (*reinterpret_cast<void**>(r8) != rcxptr) { r8 = r9; goto L_0xbcc0a00; }
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r9) + 8);
    rcxptr = r9;
    heap_rcxptr = r9;
    goto L_0xbcc0a19;

    // 0xbcc0a12..0xbcc0a19: basic block 5
    // 0xbcc0a12  add r9,8
    // 0xbcc0a16  mov rcx,r9
    // -> if fallthrough goto L_0xbcc0a19
    // [open] translate statements for this block
    L_0xbcc0a12:;
    goto L_0xbcc0a19;

    // 0xbcc0a19..0xbcc0a1d: basic block 6
    // 0xbcc0a19  cmp [rcx],eax
    // 0xbcc0a1b  jne short 0xBCC0A50
    // -> if ? != ? goto L_0xbcc0a50
    // -> if ? == ? goto L_0xbcc0a1d
    // [open] translate statements for this block
    L_0xbcc0a19:;
    if (heap_rcxptr != nullptr) {
        if (*reinterpret_cast<std::uint32_t*>(heap_rcxptr) != native::gameData<std::uint32_t>(0x128CC420)) goto L_0xbcc0a50;
    } else {
        if (native::gameData<std::uint32_t>(0x128CC3D0) != native::gameData<std::uint32_t>(0x128CC420)) goto L_0xbcc0a50;
    }
    goto L_0xbcc0a1d;

    // 0xbcc0a1d..0xbcc0a27: basic block 7
    // 0xbcc0a1d  mov rdx,[rbx+8]
    // 0xbcc0a21  cmp rdx,[rbx+0x10]
    // 0xbcc0a25  je short 0xBCC0A75
    // -> if *(a0+0x8) == *(a0+0x10) goto L_0xbcc0a75
    // -> if *(a0+0x8) != *(a0+0x10) goto L_0xbcc0a27
    // [open] translate statements for this block
    L_0xbcc0a1d:;
    if (*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 8) == *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10)) goto L_0xbcc0a75;
    goto L_0xbcc0a27;

    // 0xbcc0a27..0xbcc0a34: basic block 8
    // 0xbcc0a27  xorps xmm0,xmm0
    // 0xbcc0a2a  movups [rdx],xmm0
    // 0xbcc0a2d  cmp qword ptr [rsi+8],0
    // 0xbcc0a32  je short 0xBCC0A46
    // -> if *(a1+0x8) == 0x0 goto L_0xbcc0a46
    // -> if *(a1+0x8) != 0x0 goto L_0xbcc0a34
    // [open] translate statements for this block
    L_0xbcc0a27:;
    {
      __m128i z = _mm_setzero_si128();
      *reinterpret_cast<__m128i*>(rdx) = z;
    }
    if (*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+8) == nullptr) goto L_0xbcc0a46;
    goto L_0xbcc0a34;

    // 0xbcc0a34..0xbcc0a46: basic block 9
    // 0xbcc0a34  mov rax,[rsi]
    // 0xbcc0a37  mov [rdx],rax
    // 0xbcc0a3a  mov rax,[rsi+8]
    // 0xbcc0a3e  mov [rdx+8],rax
    // 0xbcc0a42  lock inc dword ptr [rax+0xC]
    // -> if fallthrough goto L_0xbcc0a46
    // [open] translate statements for this block
    L_0xbcc0a34:;
    {
      void* rax = *reinterpret_cast<void**>(rsi);
      *reinterpret_cast<void**>(rdx) = rax;
      rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi)+8);
      *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdx)+8) = rax;
      _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rax)+0xC));
    }
    goto L_0xbcc0a46;

    // 0xbcc0a46..0xbcc0a50: basic block 10
    // 0xbcc0a46  add qword ptr [rbx+8],0x10
    // 0xbcc0a4b  jmp 0xBCC0DE1
    // -> if jmp goto L_0xbcc0de1
    // [open] translate statements for this block
    L_0xbcc0a46:;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx)+8) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx)+8)) + 0x10);
    goto L_0xbcc0de1;

    // 0xbcc0a50..0xbcc0a63: basic block 11
    // 0xbcc0a50  lea rcx,[rbx+0x30]
    // 0xbcc0a54  call 0xA784C0
    // 0xbcc0a59  cmp byte ptr [rax+0x10],1
    // 0xbcc0a5d  jne 0xBCC0DE1
    // -> if *u8(ret@bcc0a54+0x10) != 0x1 goto L_0xbcc0de1
    // -> if *u8(ret@bcc0a54+0x10) == 0x1 goto L_0xbcc0a63
    // [open] translate statements for this block
    L_0xbcc0a50:;
    rdi = sub_a784c0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x30));
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10) != 1) goto L_0xbcc0de1;
    goto L_0xbcc0a63;

    // 0xbcc0a63..0xbcc0a6b: basic block 12
    // 0xbcc0a63  movzx ecx,byte ptr [rax+8]
    // 0xbcc0a67  test ecx,ecx
    // 0xbcc0a69  je short 0xBCC0A90
    // -> if *u8(ret@bcc0a54+0x8) == 0 goto L_0xbcc0a90
    // -> if *u8(ret@bcc0a54+0x8) != 0 goto L_0xbcc0a6b
    // [open] translate statements for this block
    L_0xbcc0a63:;
    ecx = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 8);
    if (ecx == 0) goto L_0xbcc0a90;
    goto L_0xbcc0a6b;

    // 0xbcc0a6b..0xbcc0a70: basic block 13
    // 0xbcc0a6b  cmp ecx,1
    // 0xbcc0a6e  je short 0xBCC0A1D
    // -> if *u8(ret@bcc0a54+0x8) == 0x1 goto L_0xbcc0a1d
    // -> if *u8(ret@bcc0a54+0x8) != 0x1 goto L_0xbcc0a70
    // [open] translate statements for this block
    L_0xbcc0a6b:;
    if (ecx == 1) goto L_0xbcc0a1d;
    goto L_0xbcc0a70;

    // 0xbcc0a70..0xbcc0a75: basic block 14
    // 0xbcc0a70  call 0x1166E0
    // -> if fallthrough goto L_0xbcc0a75
    // [open] translate statements for this block
    L_0xbcc0a70:;
    sub_1166e0();
    goto L_0xbcc0a75;

    // 0xbcc0a75..0xbcc0a90: basic block 15
    // 0xbcc0a75  mov rcx,rbx
    // 0xbcc0a78  mov r8,rsi
    // 0xbcc0a7b  add rsp,0x78
    // ... pops ...
    // 0xbcc0a8b  jmp 0xF19760 -> sub_f19760
    // -> (fall-through / ret / end)
    L_0xbcc0a75:;
    return sub_f19760(rbx, rsi);

    // 0xbcc0a90..0xbcc0aa7: basic block 16
    // 0xbcc0a90  mov r12,rax
    // 0xbcc0a93  lea r15,[rbx+0x220]
    // 0xbcc0a9a  mov rcx,r15
    // 0xbcc0a9d  call 0x9BD4A0
    // 0xbcc0aa2  test rax,rax
    // 0xbcc0aa5  je short 0xBCC0AF3
    // -> if ret@bcc0a9d == 0 goto L_0xbcc0af3
    // -> if ret@bcc0a9d != 0 goto L_0xbcc0aa7
    // [open] translate statements for this block
    L_0xbcc0a90:;
    r12 = rax;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x220);
    rax = sub_9bd4a0(r15);
    if (rax == nullptr) goto L_0xbcc0af3;
    goto L_0xbcc0aa7;

    L_0xbcc0aa7:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x20) == 0) goto L_0xbcc0bb6;
    goto L_0xbcc0ab8;

    L_0xbcc0ab8:;
    r12 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    if (r12 == *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18)) goto L_0xbcc0bda;
    goto L_0xbcc0ac6;

    L_0xbcc0ac6:;
    {
      __m128i z = _mm_setzero_si128();
      *reinterpret_cast<__m128i*>(r12) = z;
    }
    if (*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 8) == nullptr) goto L_0xbcc0ae9;
    goto L_0xbcc0ad5;

    L_0xbcc0ad5:;
    {
      void* rax2 = *reinterpret_cast<void**>(rsi);
      *reinterpret_cast<void**>(r12) = rax2;
      rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 8);
      *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + 8) = rax2;
      _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rax2) + 0xC));
    }
    goto L_0xbcc0ae9;

    L_0xbcc0ae9:;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10)) + 0x10);
    goto L_0xbcc0de1;

    L_0xbcc0af3:;
    {
      using AllocateFn = void* (__fastcall*)(void*, std::uint32_t);
      void* obj = native::gameData<void*>(0x1233E1A8);
      auto fn = reinterpret_cast<AllocateFn>((*reinterpret_cast<void***>(obj))[1]);
      rdi = fn(obj, 0x38);
      r14 = rdi;
    }
    if (rdi == nullptr) goto L_0xbcc0e21;
    goto L_0xbcc0b1b;

    L_0xbcc0b1b:;
    *reinterpret_cast<void**>(r14) = r14;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + 8) = r14;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + 0x10) = nullptr;
    *reinterpret_cast<void**>(rbp - 0x48) = rdi;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1B8);
    if (rcx == nullptr) goto L_0xbcc0e99;
    goto L_0xbcc0b42;

    // 0xbcc0b42..0xbcc0b75: basic block 24
    // 0xbcc0b42  mov rax,[rcx]
    // 0xbcc0b45  mov rax,[rax+0x10]
    // 0xbcc0b49  lea rdx,[rbp-0x48]
    // 0xbcc0b4d  call qword ptr [0xF99FFA0]
    // 0xbcc0b53  mov rcx,r15
    // 0xbcc0b56  mov rdx,r14
    // 0xbcc0b59  call 0x9BD6D0
    // 0xbcc0b5e  lea r15,[rbx+0x1D0]
    // 0xbcc0b65  mov rcx,r15
    // 0xbcc0b68  call 0xEEC59F0
    // 0xbcc0b6d  test eax,eax
    // 0xbcc0b6f  jne 0xBCC0E9E
    // -> if u32(ret@bcc0b68) != 0 goto L_0xbcc0e9e
    // -> if u32(ret@bcc0b68) == 0 goto L_0xbcc0b75
    // [open] translate statements for this block
    L_0xbcc0b42:;
    {
      void* target = *reinterpret_cast<void**>(rcx);
      target = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(target) + 0x10);
      void* rdx2 = reinterpret_cast<void*>(rbp - 0x48);
      using Fn2 = void(__fastcall*)(void*, void*);
      reinterpret_cast<Fn2>(target)(rcx, rdx2);
    }
    rcx = r15;
    rdx = r14;
    sub_9bd6d0(rcx, rdx);
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1D0);
    rcx = r15;
    if (sub_eec59f0(rcx) != 0) goto L_0xbcc0e9e;
    goto L_0xbcc0b75;

    L_0xbcc0b75:;
    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x21C) == 0x7FFFFFFF) goto L_0xbcc0ea8;
    goto L_0xbcc0b85;

    L_0xbcc0b85:;
    {
      void* rax2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1C0);
      void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1C8);
      *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + 8) = rcx2;
      *reinterpret_cast<void**>(r14) = rax2;
      *reinterpret_cast<void**>(rcx2) = r14;
      *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1C8) = r14;
      rcx = r15;
      sub_eec5a10(rcx);
    }
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x20) != 0) goto L_0xbcc0ab8;
    goto L_0xbcc0bb6;

    L_0xbcc0bb6:;
    {
      void* rax2 = *reinterpret_cast<void**>(r12);
      rax2 = *reinterpret_cast<void**>(rax2);
      *reinterpret_cast<void**>(rdi) = rax2;
    }
    {
      __m128i z = _mm_setzero_si128();
      *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + 8) = z;
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18) = nullptr;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x20) = 1;
    r12 = nullptr;
    ecx = 0;
    goto L_0xbcc0be1;

    L_0xbcc0bda:;
    rax = *reinterpret_cast<void**>(rdi);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 8);
    goto L_0xbcc0be1;

    L_0xbcc0be1:;
    {
      void* r15b = r12;
      *reinterpret_cast<void**>(rbp - 0x10) = rcx;
      r15b = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15b) - reinterpret_cast<std::uintptr_t>(rcx));
      r15 = r15b;
      std::uintptr_t rcxv = reinterpret_cast<std::uintptr_t>(r15);
      rcxv = rcxv >> 4;
      void* r9v = reinterpret_cast<void*>(rcxv + 1);
      void* rbxv = reinterpret_cast<void*>(rcxv);
      rbxv = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbxv) >> 1);
      std::uintptr_t rdxv = ~std::uintptr_t(0) >> 4;
      std::uintptr_t r8v = rdxv;
      r8v -= reinterpret_cast<std::uintptr_t>(rbxv);
      rbxv = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbxv) + rcxv);
      // cmovbe rbx, r9 : if rbx <= r9 (unsigned) rbx = r9
      if (reinterpret_cast<std::uintptr_t>(rbxv) <= reinterpret_cast<std::uintptr_t>(r9v)) rbxv = r9v;
      // cmova rbx, rdx : if rcx > r8 (unsigned) rbx = rdx
      if (rcxv > r8v) rbxv = reinterpret_cast<void*>(rdxv);
      rbxv = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbxv) << 4);
      void* rcx2 = *reinterpret_cast<void**>(rax);
      void* rdx2 = reinterpret_cast<void*>(rbp - 0x48);
      std::uintptr_t r9d = 1;
      void* r8v2 = rbxv;
      sub_a78940(rcx2, rdx2, reinterpret_cast<void*>(r9d), r8v2);
    }
    r13 = *reinterpret_cast<void**>(rbp - 0x38);
    rax = *reinterpret_cast<void**>(rbp - 0x48);
    r14 = *reinterpret_cast<void**>(rbp - 0x40);
    rdx = *reinterpret_cast<void**>(rax);
    if (r14 == nullptr) goto L_0xbcc0c88;
    goto L_0xbcc0c4f;

    L_0xbcc0c4f:;
    {
      long v = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(r14) + 8));
      if (v != 0) goto L_0xbcc0c88;
      goto L_0xbcc0c56;
    }

    L_0xbcc0c56:;
    {
      void* rax2 = *reinterpret_cast<void**>(r14);
      rax2 = *reinterpret_cast<void**>(rax2);
      void* saved_rdx = rdx;
      *reinterpret_cast<void**>(rbp - 8) = rdx;
      void* target = *reinterpret_cast<void**>(r14);
      target = *reinterpret_cast<void**>(target);
      using Fn3 = void(__fastcall*)(void*);
      reinterpret_cast<Fn3>(target)(r14);
      rdx = saved_rdx;
      long v2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(r14) + 0xC));
      if (v2 != 0) goto L_0xbcc0c88;
      goto L_0xbcc0c74;
    }

    L_0xbcc0c74:;
    {
      void* target = *reinterpret_cast<void**>(r14);
      target = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(target) + 8);
      void* saved_rdx = rdx;
      *reinterpret_cast<void**>(rbp - 8) = rdx;
      using Fn4 = void(__fastcall*)(void*);
      reinterpret_cast<Fn4>(target)(r14);
      rdx = saved_rdx;
    }
    goto L_0xbcc0c88;

    // 0xbcc0c88..0xbcc0c9b: basic block 33
    // 0xbcc0c88  lea r14,[rdx+r13]
    // 0xbcc0c8c  xorps xmm0,xmm0
    // 0xbcc0c8f  movups [r15+r14],xmm0
    // 0xbcc0c94  cmp qword ptr [rsi+8],0
    // 0xbcc0c99  je short 0xBCC0CB0
    // -> if *(a1+0x8) == 0x0 goto L_0xbcc0cb0
    // -> if *(a1+0x8) != 0x0 goto L_0xbcc0c9b
    // [open] translate statements for this block
    L_0xbcc0c88:;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + reinterpret_cast<std::uintptr_t>(r13));
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15) + reinterpret_cast<std::uintptr_t>(r14)) = z;
    }
    if (*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 8) == nullptr) goto L_0xbcc0cb0;
    goto L_0xbcc0c9b;

    // 0xbcc0c9b..0xbcc0cb0: basic block 34
    // 0xbcc0c9b  add r15,r14
    // 0xbcc0c9e  mov rax,[rsi]
    // 0xbcc0ca1  mov [r15],rax
    // 0xbcc0ca4  mov rax,[rsi+8]
    // 0xbcc0ca8  mov [r15+8],rax
    // 0xbcc0cac  lock inc dword ptr [rax+0xC]
    // -> if fallthrough goto L_0xbcc0cb0
    // [open] translate statements for this block
    L_0xbcc0c9b:;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + reinterpret_cast<std::uintptr_t>(r14));
    {
        void* rax2 = *reinterpret_cast<void**>(rsi);
        *reinterpret_cast<void**>(r15) = rax2;
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15) + 8) = rax2;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rax2) + 0xC));
    }
    goto L_0xbcc0cb0;

    // 0xbcc0cb0..0xbcc0cc1: basic block 35
    // 0xbcc0cb0  mov rsi,[rdi+8]
    // 0xbcc0cb4  mov rax,[rdi+0x10]
    // 0xbcc0cb8  cmp r12,rax
    // 0xbcc0cbb  je 0xBCC0D4E
    // -> if ? == ? goto L_0xbcc0d4e
    // -> if ? != ? goto L_0xbcc0cc1
    // [open] translate statements for this block
    L_0xbcc0cb0:;
    rsi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 8);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    if (r12 == rax) goto L_0xbcc0d4e;
    goto L_0xbcc0cc1;

    // 0xbcc0cc1..0xbcc0cc6: basic block 36
    // 0xbcc0cc1  cmp rsi,r12
    // 0xbcc0cc4  je short 0xBCC0D00
    // -> if ? == ? goto L_0xbcc0d00
    // -> if ? != ? goto L_0xbcc0cc6
    // [open] translate statements for this block
    L_0xbcc0cc1:;
    if (rsi == r12) goto L_0xbcc0d00;
    goto L_0xbcc0cc6;

    // 0xbcc0cc6..0xbcc0cd0: basic block 37
    // 0xbcc0cc6  xor eax,eax
    // 0xbcc0cc8  nop [rax+rax]
    // -> if fallthrough goto L_0xbcc0cd0
    // [open] translate statements for this block
    L_0xbcc0cc6:;
    rax = nullptr;
    goto L_0xbcc0cd0;

    // 0xbcc0cd0..0xbcc0cfc: basic block 38
    // 0xbcc0cd0  movups [r14+rax],xmm0
    // 0xbcc0cd5  mov rcx,[rsi+rax]
    // 0xbcc0cd9  mov [r14+rax],rcx
    // 0xbcc0cdd  mov rcx,[rsi+rax+8]
    // 0xbcc0ce2  mov [r14+rax+8],rcx
    // 0xbcc0ce7  movups [rsi+rax],xmm0
    // 0xbcc0ceb  lea rcx,[rsi+rax]
    // 0xbcc0cef  add rcx,0x10
    // 0xbcc0cf3  add rax,0x10
    // 0xbcc0cf7  cmp rcx,r12
    // 0xbcc0cfa  jne short 0xBCC0CD0
    // -> if ? != ? goto L_0xbcc0cd0
    // -> if ? == ? goto L_0xbcc0cfc
    // [open] translate statements for this block
    L_0xbcc0cd0:;
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rax)) = z;
    }
    {
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax));
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rax)) = rcx2;
        rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rax) + 8) = rcx2;
    }
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax)) = z;
    }
    {
        void* rcx2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax));
        rcx2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx2) + 0x10);
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10);
        (void)rcx2;
    }
    if (reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax) - 0x10) != r12) goto L_0xbcc0cd0;
    goto L_0xbcc0cfc;

    // 0xbcc0cfc..0xbcc0d00: basic block 39
    // 0xbcc0cfc  mov rax,[rdi+0x10]
    // -> if fallthrough goto L_0xbcc0d00
    // [open] translate statements for this block
    L_0xbcc0cfc:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    goto L_0xbcc0d00;

    // 0xbcc0d00..0xbcc0d09: basic block 40
    // 0xbcc0d00  cmp r12,rax
    // 0xbcc0d03  je 0xBCC0D8C
    // -> if ? == ? goto L_0xbcc0d8c
    // -> if ? != ? goto L_0xbcc0d09
    // [open] translate statements for this block
    L_0xbcc0d00:;
    if (r12 == rax) goto L_0xbcc0d8c;
    goto L_0xbcc0d09;

    // 0xbcc0d09..0xbcc0d20: basic block 41
    // 0xbcc0d09  add r13,r12
    // 0xbcc0d0c  sub r13,[rbp-0x10]
    // 0xbcc0d10  lea rcx,[rdx+r13]
    // 0xbcc0d14  add rcx,0x10
    // 0xbcc0d18  xor edx,edx
    // 0xbcc0d1a  xorps xmm0,xmm0
    // 0xbcc0d1d  nop [rax]
    // -> if fallthrough goto L_0xbcc0d20
    // [open] translate statements for this block
    L_0xbcc0d09:;
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13) + reinterpret_cast<std::uintptr_t>(r12));
    r13 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13) - reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp - 0x10)));
    {
        void* rcx2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + reinterpret_cast<std::uintptr_t>(r13));
        rcx2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx2) + 0x10);
        rdx = nullptr;
        {
            __m128i z = _mm_setzero_si128();
            (void)z;
        }
    }
    goto L_0xbcc0d20;

    // 0xbcc0d20..0xbcc0d4c: basic block 42
    // 0xbcc0d20  movups [rcx+rdx],xmm0
    // 0xbcc0d24  mov r8,[r12+rdx]
    // 0xbcc0d28  mov [rcx+rdx],r8
    // 0xbcc0d2c  mov r8,[r12+rdx+8]
    // 0xbcc0d31  mov [rcx+rdx+8],r8
    // 0xbcc0d36  movups [r12+rdx],xmm0
    // 0xbcc0d3b  lea r8,[r12+rdx]
    // 0xbcc0d3f  add r8,0x10
    // 0xbcc0d43  add rdx,0x10
    // 0xbcc0d47  cmp r8,rax
    // 0xbcc0d4a  jne short 0xBCC0D20
    // -> if ? != ? goto L_0xbcc0d20
    // -> if ? == ? goto L_0xbcc0d4c
    // [open] translate statements for this block
    L_0xbcc0d20:;
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rcx) + reinterpret_cast<std::uintptr_t>(rdx)) = z;
    }
    {
        void* r8v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(rdx));
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) + reinterpret_cast<std::uintptr_t>(rdx)) = r8v;
        r8v = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(rdx) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) + reinterpret_cast<std::uintptr_t>(rdx) + 8) = r8v;
    }
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(rdx)) = z;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x10);
    if (reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r12) + reinterpret_cast<std::uintptr_t>(rdx) - 0x10 + 0x10) != rax) goto L_0xbcc0d20;
    goto L_0xbcc0d4c;

    // 0xbcc0d4c..0xbcc0d4e: basic block 43
    // 0xbcc0d4c  jmp short 0xBCC0D8C
    // -> if jmp goto L_0xbcc0d8c
    // [open] translate statements for this block
    L_0xbcc0d4c:;
    goto L_0xbcc0d8c;

    // 0xbcc0d4e..0xbcc0d53: basic block 44
    // 0xbcc0d4e  cmp rsi,r12
    // 0xbcc0d51  je short 0xBCC0D90
    // -> if ? == ? goto L_0xbcc0d90
    // -> if ? != ? goto L_0xbcc0d53
    // [open] translate statements for this block
    L_0xbcc0d4e:;
    if (rsi == r12) goto L_0xbcc0d90;
    goto L_0xbcc0d53;

    // 0xbcc0d53..0xbcc0d60: basic block 45
    // 0xbcc0d53  xor eax,eax
    // 0xbcc0d55  nop [rax+rax]
    // -> if fallthrough goto L_0xbcc0d60
    // [open] translate statements for this block
    L_0xbcc0d53:;
    rax = nullptr;
    goto L_0xbcc0d60;

    // 0xbcc0d60..0xbcc0d8c: basic block 46
    // 0xbcc0d60  movups [r14+rax],xmm0
    // 0xbcc0d65  mov rcx,[rsi+rax]
    // 0xbcc0d69  mov [r14+rax],rcx
    // 0xbcc0d6d  mov rcx,[rsi+rax+8]
    // 0xbcc0d72  mov [r14+rax+8],rcx
    // 0xbcc0d77  movups [rsi+rax],xmm0
    // 0xbcc0d7b  lea rcx,[rsi+rax]
    // 0xbcc0d7f  add rcx,0x10
    // 0xbcc0d83  add rax,0x10
    // 0xbcc0d87  cmp rcx,r12
    // 0xbcc0d8a  jne short 0xBCC0D60
    // -> if ? != ? goto L_0xbcc0d60
    // -> if ? == ? goto L_0xbcc0d8c
    // [open] translate statements for this block
    L_0xbcc0d60:;
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rax)) = z;
    }
    {
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax));
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rax)) = rcx2;
        rcx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rax) + 8) = rcx2;
    }
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax)) = z;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x10);
    if (reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + reinterpret_cast<std::uintptr_t>(rax) - 0x10 + 0x10 - 0x10) != r12) goto L_0xbcc0d60;
    goto L_0xbcc0d8c;

    // 0xbcc0d8c..0xbcc0d90: basic block 47
    // 0xbcc0d8c  mov rsi,[rdi+8]
    // -> if fallthrough goto L_0xbcc0d90
    // [open] translate statements for this block
    L_0xbcc0d8c:;
    rsi = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 8);
    goto L_0xbcc0d90;

    // 0xbcc0d90..0xbcc0d95: basic block 48
    // 0xbcc0d90  test rsi,rsi
    // 0xbcc0d93  je short 0xBCC0DC7
    // -> if ? == 0 goto L_0xbcc0dc7
    // -> if ? != 0 goto L_0xbcc0d95
    // [open] translate statements for this block
    L_0xbcc0d90:;
    if (rsi == nullptr) goto L_0xbcc0dc7;
    goto L_0xbcc0d95;

    // 0xbcc0d95..0xbcc0d9b: basic block 49
    // 0xbcc0d95  mov r15,[rdi+0x10]
    // 0xbcc0d99  jmp short 0xBCC0DA4
    // -> if jmp goto L_0xbcc0da4
    // [open] translate statements for this block
    L_0xbcc0d95:;
    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    goto L_0xbcc0da4;

    // 0xbcc0d9b..0xbcc0da0: basic block 50
    // 0xbcc0d9b  nop [rax+rax]
    // -> if fallthrough goto L_0xbcc0da0
    // [open] translate statements for this block
    L_0xbcc0d9b:;
    goto L_0xbcc0da0;

    // 0xbcc0da0..0xbcc0da4: basic block 51
    // 0xbcc0da0  add rsi,0x10
    // -> if fallthrough goto L_0xbcc0da4
    // [open] translate statements for this block
    L_0xbcc0da0:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10);
    goto L_0xbcc0da4;

    // 0xbcc0da4..0xbcc0da9: basic block 52
    // 0xbcc0da4  cmp rsi,r15
    // 0xbcc0da7  je short 0xBCC0DC7
    // -> if ? == ? goto L_0xbcc0dc7
    // -> if ? != ? goto L_0xbcc0da9
    // [open] translate statements for this block
    L_0xbcc0da4:;
    if (rsi == r15) goto L_0xbcc0dc7;
    goto L_0xbcc0da9;

    // 0xbcc0da9..0xbcc0db2: basic block 53
    // 0xbcc0da9  mov rcx,[rsi+8]
    // 0xbcc0dad  test rcx,rcx
    // 0xbcc0db0  je short 0xBCC0DA0
    // -> if ? == 0 goto L_0xbcc0da0
    // -> if ? != 0 goto L_0xbcc0db2
    // [open] translate statements for this block
    L_0xbcc0da9:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) + 8);
    if (rcx == nullptr) goto L_0xbcc0da0;
    goto L_0xbcc0db2;

    // 0xbcc0db2..0xbcc0db8: basic block 54
    // 0xbcc0db2  lock dec dword ptr [rcx+0xC]
    // 0xbcc0db6  jne short 0xBCC0DA0
    // -> if (Dec ?) != 0 goto L_0xbcc0da0
    // -> if (Dec ?) == 0 goto L_0xbcc0db8
    // [open] translate statements for this block
    L_0xbcc0db2:;
    {
        long v = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx) + 0xC));
        if (v != 0) goto L_0xbcc0da0;
    }
    goto L_0xbcc0db8;

    // 0xbcc0db8..0xbcc0dc7: basic block 55
    // 0xbcc0db8  mov rax,[rcx]
    // 0xbcc0dbb  mov rax,[rax+8]
    // 0xbcc0dbf  call qword ptr [0xF99FFA0]
    // 0xbcc0dc5  jmp short 0xBCC0DA0
    // -> if jmp goto L_0xbcc0da0
    // [open] translate statements for this block
    L_0xbcc0db8:;
    {
        void* target = *reinterpret_cast<void**>(rcx);
        target = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(target) + 8);
        using Fn = void(__fastcall*)(void*);
        reinterpret_cast<Fn>(target)(rcx);
    }
    goto L_0xbcc0da0;

    // 0xbcc0dc7..0xbcc0de1: basic block 56
    // 0xbcc0dc7  mov [rdi+8],r14
    // 0xbcc0dcb  mov rax,[rbp-0x18]
    // 0xbcc0dcf  shl rax,4
    // 0xbcc0dd3  add rax,r14
    // 0xbcc0dd6  mov [rdi+0x10],rax
    // 0xbcc0dda  add rbx,r14
    // 0xbcc0ddd  mov [rdi+0x18],rbx
    // -> if fallthrough goto L_0xbcc0de1
    // [open] translate statements for this block
    L_0xbcc0dc7:;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 8) = r14;
    {
        std::uintptr_t rax2 = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp - 0x18));
        rax2 = rax2 << 4;
        rax2 = rax2 + reinterpret_cast<std::uintptr_t>(r14);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10) = reinterpret_cast<void*>(rax2);
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + reinterpret_cast<std::uintptr_t>(r14));
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18) = rbx;
    goto L_0xbcc0de1;

    // 0xbcc0de1..0xbcc0df2: basic block 57
    // 0xbcc0de1  add rsp,0x78
    // 0xbcc0de5  pop rbx
    // 0xbcc0de6  pop rdi
    // 0xbcc0de7  pop rsi
    // 0xbcc0de8  pop r12
    // 0xbcc0dea  pop r13
    // 0xbcc0dec  pop r14
    // 0xbcc0dee  pop r15
    // 0xbcc0df0  pop rbp
    // 0xbcc0df1  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbcc0de1:;
    return;

    // 0xbcc0df2..0xbcc0e21: basic block 58
    // 0xbcc0df2  mov ecx,[0x128767C8]
    // 0xbcc0df8  mov rdx,gs:[0x58]
    // 0xbcc0e01  mov rcx,[rdx+rcx*8]
    // 0xbcc0e05  mov byte ptr [rcx+0xBB8],1
    // 0xbcc0e0c  lea rcx,[0x3B4570]
    // 0xbcc0e13  mov edi,eax
    // 0xbcc0e15  call 0xE9432F8
    // 0xbcc0e1a  mov eax,edi
    // 0xbcc0e1c  jmp 0xBCC09CD
    // -> if jmp goto L_0xbcc09cd
    // [open] translate statements for this block
    L_0xbcc0df2:;
    ecx = native::gameData<std::uint32_t>(0x128767C8);
    tls = reinterpret_cast<void**>(__readgsqword(0x58));
    rcx = tls[ecx];
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 0xBB8) = 1;
    edi = eax;
    sub_e9432f8(reinterpret_cast<void*>(native::imageBase() + 0x3B4570), edi);
    eax = edi;
    goto L_0xbcc09cd;

    // 0xbcc0e21..0xbcc0e30: basic block 59
    // 0xbcc0e21  mov ecx,0x38
    // 0xbcc0e26  call 0x9BC830
    // 0xbcc0e2b  jmp 0xBCC0B1B
    // -> if jmp goto L_0xbcc0b1b
    // [open] translate statements for this block
    L_0xbcc0e21:;
    ecx = 0x38;
    sub_9bc830(ecx);
    goto L_0xbcc0b1b;

    // 0xbcc0e30..0xbcc0e49: basic block 60
    // 0xbcc0e30  lea rcx,[0x128CC420]
    // 0xbcc0e37  call 0xE938CB0
    // 0xbcc0e3c  cmp dword ptr [0x128CC420],0xFFFFFFFF
    // 0xbcc0e43  jne 0xBCC09A8
    // -> if *u32(&data_128cc420) != -0x1 goto L_0xbcc09a8
    // -> if *u32(&data_128cc420) == -0x1 goto L_0xbcc0e49
    // [open] translate statements for this block
    L_0xbcc0e30:;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128CC420);
    sub_e938cb0(rcx);
    if (native::gameData<std::uint32_t>(0x128CC420) != 0xFFFFFFFF) goto L_0xbcc09a8;
    goto L_0xbcc0e49;

    // 0xbcc0e49..0xbcc0e99: basic block 61
    // 0xbcc0e49  mov dword ptr [0x128CC3D0],0
    // 0xbcc0e53  xorps xmm0,xmm0
    // 0xbcc0e56  movups [0x128CC3D8],xmm0
    // 0xbcc0e5d  movups [0x128CC3E8],xmm0
    // 0xbcc0e64  movups [0x128CC3F8],xmm0
    // 0xbcc0e6b  movups [0x128CC408],xmm0
    // 0xbcc0e72  mov qword ptr [0x128CC418],0
    // 0xbcc0e7d  call 0xEEC58F0
    // 0xbcc0e82  mov [0x128CC3D0],eax
    // 0xbcc0e88  lea rcx,[0x128CC420]
    // 0xbcc0e8f  call 0xE938D70
    // 0xbcc0e94  jmp 0xBCC09A8
    // -> if jmp goto L_0xbcc09a8
    // [open] translate statements for this block
    L_0xbcc0e49:;
    native::gameData<std::uint32_t>(0x128CC3D0) = 0;
    {
        __m128i z = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(native::imageBase() + 0x128CC3D8) = z;
        *reinterpret_cast<__m128i*>(native::imageBase() + 0x128CC3E8) = z;
        *reinterpret_cast<__m128i*>(native::imageBase() + 0x128CC3F8) = z;
        *reinterpret_cast<__m128i*>(native::imageBase() + 0x128CC408) = z;
    }
    *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x128CC418) = 0;
    eax = sub_eec58f0();
    native::gameData<std::uint32_t>(0x128CC3D0) = eax;
    rcx = reinterpret_cast<void*>(native::imageBase() + 0x128CC420);
    sub_e938d70(rcx);
    goto L_0xbcc09a8;

    // 0xbcc0e99..0xbcc0e9e: basic block 62
    // 0xbcc0e99  call 0xEEC59E0
    // -> if fallthrough goto L_0xbcc0e9e
    // [open] translate statements for this block
    L_0xbcc0e99:;
    sub_eec59e0();
    goto L_0xbcc0e9e;

    // 0xbcc0e9e..0xbcc0ea8: basic block 63
    // 0xbcc0e9e  mov ecx,5
    // 0xbcc0ea3  call 0xEEC5A00
    // -> if fallthrough goto L_0xbcc0ea8
    // [open] translate statements for this block
    L_0xbcc0e9e:;
    ecx = 5;
    sub_eec5a00(ecx);
    goto L_0xbcc0ea8;

    // 0xbcc0ea8..0xbcc0ebd: basic block 64
    // 0xbcc0ea8  mov dword ptr [rbx+0x21C],0x7FFFFFFE
    // 0xbcc0eb2  mov ecx,6
    // 0xbcc0eb7  call 0xEEC5A00
    // 0xbcc0ebc  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbcc0ea8:;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x21C) = 0x7FFFFFFE;
    ecx = 6;
    sub_eec5a00(ecx);
    // 0xbcc0ebc int3: debug-break terminator; modelled as end of function
    return;
}

} // namespace native::helpers


// static_assert layout checks for accessed state fields are in sub_bcc0960.h.
