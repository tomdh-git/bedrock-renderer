// LIFT 0xbc73770 size 0x424 1.26.62.01 sub_bc73770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc73770.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/bgfx/sub_bc79a60.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/helpers/sub_ebd15b0.h"
#include "client/features/render/native/helpers/sub_ebd2160.h"
#include "client/features/render/native/helpers/sub_ebdbf10.h"
#include "client/features/render/native/helpers/sub_ebdbf20.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc73770, "sub_bc73770", 0xbc73770, sub_bc73770, nullptr);

// Verbatim call instructions from the disassembly of [0xbc73770, 0xbc73b94) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc737b2  call 0xEBDBF10
0xbc737c5  call 0xEBD2160
0xbc73809  call 0xEBD15B0
0xbc7384d  call 0xBC79A60
0xbc738b2  call 0xBC7A3D0
0xbc738dd  call 0xBC5F110
0xbc73909  call qword ptr [0xF99FFA0]
0xbc7394c  call r10
0xbc73ac9  call 0xEBCE390
0xbc73af5  call 0xEBCE390
0xbc73b1a  call 0xEBCE390
0xbc73b3f  call 0xEBCE390
0xbc73b64  call 0xEBCE390
0xbc73b7b  call 0xEBDBF20
#endif

// Ranges: every instruction of [0xbc73770, 0xbc73b94) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint16_t* sub_bc73770(
    sub_bc73770_rcx* self,
    std::uint16_t* outHandle,
    sub_bc73770_r8* desc,
    std::uint32_t flags,
    std::uint32_t a4,
    std::uint8_t a5) {
    // 0xbc73770..0xbc737cf: basic block 0
    // 0xbc73770  push rbp
    // 0xbc73771  push r15
    // 0xbc73773  push r14
    // 0xbc73775  push rsi
    // 0xbc73776  push rdi
    // 0xbc73777  push rbx
    // 0xbc73778  sub rsp,0xB8
    // 0xbc7377f  lea rbp,[rsp+0x80]
    // 0xbc73787  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0xbc7378f  mov ebx,r9d
    // 0xbc73792  mov r14,r8
    // 0xbc73795  mov rsi,rdx
    // 0xbc73798  mov rdi,rcx
    // 0xbc7379b  mov byte ptr [rbp+0x2D],0
    // 0xbc7379f  mov [rbp+0x28],r9d
    // 0xbc737a3  mov [rbp+0x18],r8
    // 0xbc737a7  add rcx,0x1C0
    // 0xbc737ae  mov [rbp+0x20],rcx
    // 0xbc737b2  call 0xEBDBF10
    // 0xbc737b7  mov r8d,[r14+8]
    // 0xbc737bb  mov rdx,[r14]
    // 0xbc737be  lea rcx,[rbp-0x38]
    // 0xbc737c2  xor r9d,r9d
    // 0xbc737c5  call 0xEBD2160
    // 0xbc737ca  nop
    // 0xbc737cb  test al,al
    // 0xbc737cd  je short 0xBC73831
    L_0xbc73770:;
    std::uint8_t parsedDesc[0x38]{};
    sub_ebd15b0_rcx fmtOut{};
    std::uint8_t zeroByte = 0;
    std::uint16_t handle = 0;
    std::uint16_t retHandle = 0;
    void* lockPtr = reinterpret_cast<std::uint8_t*>(self) + 0x1C0;
    std::uint8_t* elemArrayBase = nullptr;
    std::uint32_t idx = 0;
    std::uint8_t flag = 0;
    std::uint8_t alVal = 0;
    std::uint64_t elemOffset = 0;
    std::uint8_t* elemPtr = nullptr;
    std::uint16_t desc_wC = 0;
    std::uint8_t desc_bA = 0;

    native::sub_ebdbf10(lockPtr);
    void* parseRet = native::sub_ebd2160(parsedDesc, desc->f0, desc->f8, nullptr);
    if (static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(parseRet)) == 0) {
        goto L_0xbc73831;
    }

    // 0xbc737cf..0xbc73818: basic block 1
    // 0xbc737cf  mov eax,[rbp-0x28]
    // 0xbc737d2  movzx ecx,word ptr [rbp-0xC]
    // 0xbc737d6  movzx r10d,byte ptr [rbp-8]
    // 0xbc737db  movzx r9d,word ptr [rbp-0x10]
    // 0xbc737e0  movzx r8d,word ptr [rbp-0x14]
    // 0xbc737e5  movzx edx,word ptr [rbp-0x18]
    // 0xbc737e9  cmp byte ptr [rbp-0xA],2
    // 0xbc737ed  mov [rsp+0x38],eax
    // 0xbc737f1  setae [rsp+0x28]
    // 0xbc737f6  mov [rsp+0x30],cx
    // 0xbc737fb  mov [rsp+0x20],r10b
    // 0xbc73800  mov byte ptr [rsp+0x40],0xFF
    // 0xbc73805  lea rcx,[rbp+4]
    // 0xbc73809  call 0xEBD15B0
    // 0xbc7380e  nop
    // 0xbc7380f  cmp byte ptr [rdi+0x1DF7480],1
    // 0xbc73816  jne short 0xBC73846
    L_0xbc737cf:;
    {
        std::int32_t d28 = *reinterpret_cast<const std::int32_t*>(parsedDesc + 0x10);
        desc_wC = *reinterpret_cast<const std::uint16_t*>(parsedDesc + 0x2C);
        std::uint8_t b8 = parsedDesc[0x30];
        std::uint16_t w10 = *reinterpret_cast<const std::uint16_t*>(parsedDesc + 0x28);
        std::uint16_t w14 = *reinterpret_cast<const std::uint16_t*>(parsedDesc + 0x24);
        std::uint16_t w18 = *reinterpret_cast<const std::uint16_t*>(parsedDesc + 0x20);
        desc_bA = parsedDesc[0x2E];
        sub_ebd15b0(
            &fmtOut,
            w18,
            w14,
            static_cast<std::uint8_t>(w10),
            b8,
            static_cast<std::uint16_t>(desc_bA >= 2 ? 1 : 0),
            d28,
            0xFF);
    }
    if (self->f1df7480 != 1) {
        goto L_0xbc73846;
    }

    // 0xbc73818..0xbc73826: basic block 2
    // 0xbc73818  movzx eax,word ptr [rdi+0x1DF7478]
    // 0xbc7381f  cmp eax,0x1000
    // 0xbc73824  jb short 0xBC73846
    L_0xbc73818:;
    if (static_cast<std::uint32_t>(self->f1df7478) < 0x1000u) {
        goto L_0xbc73846;
    }

    // 0xbc73826..0xbc73831: basic block 3
    // 0xbc73826  mov word ptr [rbp+0x2E],0xFFFF
    // 0xbc7382c  jmp 0xBC738F1
    L_0xbc73826:;
    handle = 0xFFFF;
    goto L_0xbc738f1;

    // 0xbc73831..0xbc73846: basic block 4
    // 0xbc73831  mov dword ptr [rbp+4],0x22
    // 0xbc73838  mov byte ptr [rbp+0x14],0
    // 0xbc7383c  mov word ptr [rsi],0xFFFF
    // 0xbc73841  jmp 0xBC73B77
    L_0xbc73831:;
    *reinterpret_cast<std::uint32_t*>(&fmtOut.f0) = 0x22u;
    fmtOut.f10 = 0;
    *outHandle = 0xFFFF;
    goto L_0xbc73b77;

    // 0xbc73846..0xbc73861: basic block 5
    // 0xbc73846  lea rcx,[rdi+0x1DF3460]
    // 0xbc7384d  call 0xBC79A60
    // 0xbc73852  nop
    // 0xbc73853  mov [rbp+0x2E],ax
    // 0xbc73857  cmp ax,0xFFFF
    // 0xbc7385b  je 0xBC738F1
    L_0xbc73846:;
    handle = static_cast<std::uint16_t>(native::sub_bc79a60(reinterpret_cast<native::Slab*>(&self->f1df3460)));
    if (handle == 0xFFFF) {
        goto L_0xbc738f1;
    }

    // 0xbc73861..0xbc73883: basic block 6
    // 0xbc73861  lea r14,[rdi+0x1E55AB8]
    // 0xbc73868  movzx r15d,ax
    // 0xbc7386c  movzx ecx,byte ptr [rdi+0x1E7DAD0]
    // 0xbc73873  cmp r15d,0x1000
    // 0xbc7387a  setae dl
    // 0xbc7387d  mov al,1
    // 0xbc7387f  test dl,cl
    // 0xbc73881  jne short 0xBC738BF
    L_0xbc73861:;
    elemArrayBase = &self->f1e55ab8;
    idx = static_cast<std::uint32_t>(handle);
    flag = self->f1e7dad0;
    alVal = 1;
    if (((idx >= 0x1000u ? 1u : 0u) & flag) != 0) {
        goto L_0xbc738bf;
    }

    // 0xbc73883..0xbc7389f: basic block 7
    // 0xbc73883  mov rax,0xCCCCCCCCCCCCCCCD
    // 0xbc7388d  mul qword ptr [rdi+0x1E7DAC0]
    // 0xbc73894  shr rdx,5
    // 0xbc73898  mov eax,ecx
    // 0xbc7389a  cmp rdx,r15
    // 0xbc7389d  ja short 0xBC738BF
    L_0xbc73883:;
    alVal = flag;
    if ((self->f1e7dac0 / 0x28ull) > static_cast<std::uint64_t>(idx)) {
        goto L_0xbc738bf;
    }

    // 0xbc7389f..0xbc738bf: basic block 8
    // 0xbc7389f  mov edx,r15d
    // 0xbc738a2  and edx,0xF000
    // 0xbc738a8  add rdx,0x1000
    // 0xbc738af  mov rcx,r14
    // 0xbc738b2  call 0xBC7A3D0
    // 0xbc738b7  nop
    // 0xbc738b8  movzx eax,byte ptr [rdi+0x1E7DAD0]
    L_0xbc7389f:;
    native::bgfx::sub_bc7a3d0(
        reinterpret_cast<native::bgfx::sub_bc7a3d0_state*>(elemArrayBase),
        static_cast<std::uint64_t>(idx & 0xF000u) + 0x1000ull);
    alVal = self->f1e7dad0;

    // 0xbc738bf..0xbc738cc: basic block 9
    // 0xbc738bf  cmp r15d,0x1000
    // 0xbc738c6  jb 0xBC73955
    L_0xbc738bf:;
    if (idx < 0x1000u) {
        goto L_0xbc73955;
    }

    // 0xbc738cc..0xbc738d4: basic block 10
    // 0xbc738cc  test al,al
    // 0xbc738ce  je 0xBC73955
    L_0xbc738cc:;
    if (alVal == 0) {
        goto L_0xbc73955;
    }

    // 0xbc738d4..0xbc738f1: basic block 11
    // 0xbc738d4  lea rdx,[0xF7F68E3]
    // 0xbc738db  xor ecx,ecx
    // 0xbc738dd  call 0xBC5F110
    // 0xbc738e2  nop
    // 0xbc738e3  lea eax,[r15*8]
    // 0xbc738eb  lea rcx,[rax+rax*4]
    // 0xbc738ef  jmp short 0xBC7396E
    L_0xbc738d4:;
    native::bgfx::sub_bc5f110(
        0,
        reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3),
        0,
        0);
    elemOffset = static_cast<std::uint64_t>(idx) * 0x28ull;
    goto L_0xbc7396e;

    // 0xbc738f1..0xbc738fd: basic block 12
    // 0xbc738f1  mov rcx,[r14]
    // 0xbc738f4  lea rax,[r14+0x10]
    // 0xbc738f8  cmp rcx,rax
    // 0xbc738fb  je short 0xBC73910
    L_0xbc738f1:;
    if (desc->f0 == &desc->f10) {
        goto L_0xbc73910;
    }

    // 0xbc738fd..0xbc73905: basic block 13
    // 0xbc738fd  mov rax,[rax]
    // 0xbc73900  test rax,rax
    // 0xbc73903  je short 0xBC73910
    L_0xbc738fd:;
    if (desc->f10 == nullptr) {
        goto L_0xbc73910;
    }

    // 0xbc73905..0xbc73910: basic block 14
    // 0xbc73905  mov rdx,[r14+0x18]
    // 0xbc73909  call qword ptr [0xF99FFA0]
    // 0xbc7390f  nop
    L_0xbc73905:;
    {
        using ReleaseFn = void(*)(void*, void*);
        reinterpret_cast<ReleaseFn>(desc->f10)(desc->f0, desc->f18);
    }

    // 0xbc73910..0xbc73924: basic block 15
    // 0xbc73910  mov rcx,[0x12ADF800]
    // 0xbc73917  mov di,0xFFFF
    // 0xbc7391b  test rcx,rcx
    // 0xbc7391e  je 0xBC73B74
    L_0xbc73910:;
    {
        void* alloc = native::gameData<void*>(0x12ADF800);
        retHandle = 0xFFFF;
        if (alloc == nullptr) {
            goto L_0xbc73b74;
        }

    // 0xbc73924..0xbc73955: basic block 16
    // 0xbc73924  mov rax,[rcx]
    // 0xbc73927  mov rax,[rax+8]
    // 0xbc7392b  mov r10,[0xF99FFA0]
    // 0xbc73932  mov dword ptr [rsp+0x28],0
    // 0xbc7393a  mov qword ptr [rsp+0x20],0
    // 0xbc73943  mov rdx,r14
    // 0xbc73946  xor r8d,r8d
    // 0xbc73949  xor r9d,r9d
    // 0xbc7394c  call r10
    // 0xbc7394f  nop
    // 0xbc73950  jmp 0xBC73B74
    L_0xbc73924:;
        void** vtable = *reinterpret_cast<void***>(alloc);
        using ReallocFn = void*(*)(void*, void*, std::size_t, std::size_t, std::uintptr_t, std::uint32_t);
        reinterpret_cast<ReallocFn>(vtable[1])(alloc, desc, 0, 0, 0, 0);
        goto L_0xbc73b74;
    }

    // 0xbc73955..0xbc7396e: basic block 17
    // 0xbc73955  lea eax,[r15*8]
    // 0xbc7395d  lea rcx,[rax+rax*4]
    // 0xbc73961  cmp r15d,0xFFF
    // 0xbc73968  jbe 0xBC73A2D
    L_0xbc73955:;
    elemOffset = static_cast<std::uint64_t>(idx) * 0x28ull;
    if (idx <= 0xFFFu) {
        goto L_0xbc73a2d;
    }

    // 0xbc7396e..0xbc7398c: basic block 18
    // 0xbc7396e  lea r14,[rcx-0x28000]
    // 0xbc73975  mov rax,[rdi+0x1E7DAB8]
    // 0xbc7397c  mov r8,[rax]
    // 0xbc7397f  cmp r14,0x28000
    // 0xbc73986  jb 0xBC73A28
    L_0xbc7396e:;
    {
        std::uint64_t rem = elemOffset - 0x28000ull;
        std::uint8_t* block = *reinterpret_cast<std::uint8_t**>(self->f1e7dab8);
        std::uint32_t edxVal = 0;
        std::uint64_t countRem = 0;
        if (rem < 0x28000ull) {
            goto L_0xbc73a28;
        }

    // 0xbc7398c..0xbc739af: basic block 19
    // 0xbc7398c  add rcx,0xFFFFFFFFFFFB0000
    // 0xbc73993  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0xbc7399d  mov rax,rcx
    // 0xbc739a0  mul rdx
    // 0xbc739a3  shr rdx,0x11
    // 0xbc739a7  mov eax,edx
    // 0xbc739a9  not eax
    // 0xbc739ab  test al,7
    // 0xbc739ad  je short 0xBC739D3
    L_0xbc7398c:;
        edxVal = static_cast<std::uint32_t>((elemOffset - 0x50000ull) / 0x28000ull);
        if ((static_cast<std::uint8_t>(~edxVal) & 7u) == 0) {
            goto L_0xbc739d3;
        }

    // 0xbc739af..0xbc739c0: basic block 20
    // 0xbc739af  inc edx
    // 0xbc739b1  and edx,7
    // 0xbc739b4  nop [rax+rax]
    L_0xbc739af:;
        countRem = static_cast<std::uint64_t>((edxVal + 1u) & 7u);

    // 0xbc739c0..0xbc739d3: basic block 21
    // 0xbc739c0  add r14,0xFFFFFFFFFFFD8000
    // 0xbc739c7  mov r8,[r8+0x28000]
    // 0xbc739ce  dec rdx
    // 0xbc739d1  jne short 0xBC739C0
    L_0xbc739c0:;
        do {
            rem -= 0x28000ull;
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            --countRem;
        } while (countRem != 0);

    // 0xbc739d3..0xbc739db: basic block 22
    // 0xbc739d3  cmp ecx,0x118000
    // 0xbc739d9  jb short 0xBC73A28
    L_0xbc739d3:;
        if (static_cast<std::uint32_t>(elemOffset) < 0x118000u) {
            goto L_0xbc73a28;
        }

    // 0xbc739db..0xbc739e0: basic block 23
    // 0xbc739db  nop [rax+rax]
    L_0xbc739db:;

    // 0xbc739e0..0xbc73a28: basic block 24
    // 0xbc739e0  mov rax,[r8+0x28000]
    // 0xbc739e7  mov rax,[rax+0x28000]
    // 0xbc739ee  mov rax,[rax+0x28000]
    // 0xbc739f5  mov rax,[rax+0x28000]
    // 0xbc739fc  mov rax,[rax+0x28000]
    // 0xbc73a03  mov rax,[rax+0x28000]
    // 0xbc73a0a  mov rax,[rax+0x28000]
    // 0xbc73a11  add r14,0xFFFFFFFFFFEC0000
    // 0xbc73a18  mov r8,[rax+0x28000]
    // 0xbc73a1f  cmp r14,0x27FFF
    // 0xbc73a26  ja short 0xBC739E0
    L_0xbc739e0:;
        do {
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
            rem -= 0x140000ull;
            block = *reinterpret_cast<std::uint8_t**>(block + 0x28000);
        } while (rem > 0x27FFFull);

    // 0xbc73a28..0xbc73a2d: basic block 25
    // 0xbc73a28  add r14,r8
    // 0xbc73a2b  jmp short 0xBC73A30
    L_0xbc73a28:;
        elemPtr = block + rem;
        goto L_0xbc73a30;
    }

    // 0xbc73a2d..0xbc73a30: basic block 26
    // 0xbc73a2d  add r14,rcx
    L_0xbc73a2d:;
    elemPtr = elemArrayBase + elemOffset;

    // 0xbc73a30..0xbc73a93: basic block 27
    // 0xbc73a30  movzx ecx,byte ptr [rbp+0x98]
    // 0xbc73a37  xor edx,edx
    // 0xbc73a39  bt dword ptr [0x12ADFA50],0x15
    // 0xbc73a41  mov r8d,[rbp+0x90]
    // 0xbc73a48  sbb rdx,rdx
    // 0xbc73a4b  test ebx,0xF000
    // 0xbc73a51  movzx r9d,word ptr [rbp-0xC]
    // 0xbc73a56  movzx r10d,byte ptr [rbp-0xA]
    // 0xbc73a5b  mov eax,[rbp+8]
    // 0xbc73a5e  movzx r11d,byte ptr [rbp+4]
    // 0xbc73a63  mov [r14+0x10],rdx
    // 0xbc73a67  mov [r14+0x18],eax
    // 0xbc73a6b  mov word ptr [r14+0x1C],1
    // 0xbc73a72  mov [r14+0x1E],r8b
    // 0xbc73a76  mov [r14+0x1F],r11b
    // 0xbc73a7a  mov [r14+0x20],r10b
    // 0xbc73a7e  mov [r14+0x22],r9w
    // 0xbc73a83  mov byte ptr [r14+0x24],0
    // 0xbc73a88  mov [r14+0x25],cl
    // 0xbc73a8c  setne [r14+0x26]
    // 0xbc73a91  je short 0xBC73A9C
    L_0xbc73a30:;
    {
        std::uint32_t gflags = native::gameData<std::uint32_t>(0x12ADFA50);
        std::uint64_t bit21Mask = ((gflags >> 0x15) & 1u) ? ~0ull : 0ull;
        std::uint32_t fmtSize = *reinterpret_cast<const std::uint32_t*>(&fmtOut.f4);
        *reinterpret_cast<std::uint64_t*>(elemPtr + 0x10) = bit21Mask;
        *reinterpret_cast<std::uint32_t*>(elemPtr + 0x18) = fmtSize;
        *reinterpret_cast<std::uint16_t*>(elemPtr + 0x1C) = 1u;
        elemPtr[0x1E] = static_cast<std::uint8_t>(a4);
        elemPtr[0x1F] = fmtOut.f0;
        elemPtr[0x20] = desc_bA;
        *reinterpret_cast<std::uint16_t*>(elemPtr + 0x22) = desc_wC;
        elemPtr[0x24] = 0;
        elemPtr[0x25] = a5;
        elemPtr[0x26] = ((flags & 0xF000u) != 0) ? 1u : 0u;
        if ((flags & 0xF000u) == 0) {
            goto L_0xbc73a9c;
        }

    // 0xbc73a93..0xbc73a9c: basic block 28
    // 0xbc73a93  add [rdi+0x1EBF1D8],rax
    // 0xbc73a9a  jmp short 0xBC73AA3
    L_0xbc73a93:;
        self->f1ebf1d8 += static_cast<std::uint64_t>(fmtSize);
        goto L_0xbc73aa3;

    // 0xbc73a9c..0xbc73aa3: basic block 29
    // 0xbc73a9c  add [rdi+0x1EBF1E0],rax
    L_0xbc73a9c:;
        self->f1ebf1e0 += static_cast<std::uint64_t>(fmtSize);
    }

    // 0xbc73aa3..0xbc73b74: basic block 30
    // 0xbc73aa3  mov rbx,[rdi+0x1CFD0C8]
    // 0xbc73aaa  mov byte ptr [rbp+0x2C],0xE
    // 0xbc73aae  mov eax,[rbx+0xDC5818]
    // 0xbc73ab4  lea rcx,[rbx+rax]
    // 0xbc73ab8  add rcx,0xDC5820
    // 0xbc73abf  lea rdx,[rbp+0x2C]
    // 0xbc73ac3  mov r8d,1
    // 0xbc73ac9  call 0xEBCE390
    // 0xbc73ace  nop
    // 0xbc73acf  lea rdi,[rbx+0xDC5820]
    // 0xbc73ad6  mov ecx,[rbx+0xDC5818]
    // 0xbc73adc  and ecx,0xFFFFFFFE
    // 0xbc73adf  add ecx,2
    // 0xbc73ae2  mov [rbx+0xDC5818],ecx
    // 0xbc73ae8  add rcx,rdi
    // 0xbc73aeb  lea rdx,[rbp+0x2E]
    // 0xbc73aef  mov r8d,2
    // 0xbc73af5  call 0xEBCE390
    // 0xbc73afa  nop
    // 0xbc73afb  mov ecx,[rbx+0xDC5818]
    // 0xbc73b01  add ecx,9
    // 0xbc73b04  and ecx,0xFFFFFFF8
    // 0xbc73b07  mov [rbx+0xDC5818],ecx
    // 0xbc73b0d  add rcx,rdi
    // 0xbc73b10  lea rdx,[rbp+0x18]
    // 0xbc73b14  mov r8d,8
    // 0xbc73b1a  call 0xEBCE390
    // 0xbc73b1f  nop
    // 0xbc73b20  mov ecx,[rbx+0xDC5818]
    // 0xbc73b26  add ecx,0xB
    // 0xbc73b29  and ecx,0xFFFFFFFC
    // 0xbc73b2c  mov [rbx+0xDC5818],ecx
    // 0xbc73b32  add rcx,rdi
    // 0xbc73b35  lea rdx,[rbp+0x28]
    // 0xbc73b39  mov r8d,4
    // 0xbc73b3f  call 0xEBCE390
    // 0xbc73b44  nop
    // 0xbc73b45  mov eax,[rbx+0xDC5818]
    // 0xbc73b4b  add eax,4
    // 0xbc73b4e  mov [rbx+0xDC5818],eax
    // 0xbc73b54  add rdi,rax
    // 0xbc73b57  lea rdx,[rbp+0x2D]
    // 0xbc73b5b  mov r8d,1
    // 0xbc73b61  mov rcx,rdi
    // 0xbc73b64  call 0xEBCE390
    // 0xbc73b69  nop
    // 0xbc73b6a  inc dword ptr [rbx+0xDC5818]
    // 0xbc73b70  movzx edi,word ptr [rbp+0x2E]
    L_0xbc73aa3:;
    {
        auto* cmdBuf = reinterpret_cast<sub_bc73770_rbx*>(self->f1cfd0c8);
        std::uint8_t* cmdData = &cmdBuf->fdc5820;
        std::uint8_t cmdTag = 0xE;
        native::sub_ebce390(cmdData + cmdBuf->fdc5818, &cmdTag, 1);

        std::uint32_t cursor = (cmdBuf->fdc5818 & 0xFFFFFFFEu) + 2u;
        cmdBuf->fdc5818 = cursor;
        native::sub_ebce390(cmdData + cursor, &handle, 2);

        cursor = (cmdBuf->fdc5818 + 9u) & 0xFFFFFFF8u;
        cmdBuf->fdc5818 = cursor;
        native::sub_ebce390(cmdData + cursor, &desc, 8);

        cursor = (cmdBuf->fdc5818 + 0xBu) & 0xFFFFFFFCu;
        cmdBuf->fdc5818 = cursor;
        native::sub_ebce390(cmdData + cursor, &flags, 4);

        cursor = cmdBuf->fdc5818 + 4u;
        cmdBuf->fdc5818 = cursor;
        native::sub_ebce390(cmdData + cursor, &zeroByte, 1);
        cmdBuf->fdc5818 += 1u;
        retHandle = handle;
    }

    // 0xbc73b74..0xbc73b77: basic block 31
    // 0xbc73b74  mov [rsi],di
    L_0xbc73b74:;
    *outHandle = retHandle;

    // 0xbc73b77..0xbc73b94: basic block 32
    // 0xbc73b77  mov rcx,[rbp+0x20]
    // 0xbc73b7b  call 0xEBDBF20
    // 0xbc73b80  nop
    // 0xbc73b81  mov rax,rsi
    // 0xbc73b84  add rsp,0xB8
    // 0xbc73b8b  pop rbx
    // 0xbc73b8c  pop rdi
    // 0xbc73b8d  pop rsi
    // 0xbc73b8e  pop r14
    // 0xbc73b90  pop r15
    // 0xbc73b92  pop rbp
    // 0xbc73b93  ret
    L_0xbc73b77:;
    native::sub_ebdbf20(lockPtr);
    return outHandle;
}

} // namespace native::helpers
