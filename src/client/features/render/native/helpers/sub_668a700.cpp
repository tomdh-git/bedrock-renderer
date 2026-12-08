// LIFT 0x668a700 size 0x2a4 1.26.62.01 sub_668a700
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668a700.h"
#include "client/features/render/native/helpers/sub_668a140.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void* sub_9bc830(std::uint32_t size);

namespace native::helpers {

LIFT_FN(sub_668a700, "sub_668a700", 0x668a700, sub_668a700, nullptr);

// Verbatim call instructions from the disassembly of [0x668a700, 0x668a9a4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668a759  call qword ptr [0xF99FFA0]
0x668a7b7  call qword ptr [0xF99FFA0]
0x668a7fa  call 0x668A140
0x668a83a  call 0xE935700
0x668a8ca  call qword ptr [0xF99FFA0]
0x668a8e0  call qword ptr [0xF99FFA0]
0x668a8f9  call qword ptr [0xF99FFA0]
0x668a90f  call qword ptr [0xF99FFA0]
0x668a933  call qword ptr [0xF99FFA0]
0x668a949  call qword ptr [0xF99FFA0]
0x668a965  call qword ptr [0xF99FFA0]
0x668a97f  call 0x9BC830
0x668a99d  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x668a700, 0x668a9a4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_668a700(sub_668a700_rcx* self, void* a1, void* a2, std::uint32_t a3,
                 std::uint64_t a4, std::uint64_t a5, std::uint32_t a6) {
    alignas(16) std::uint8_t frame_mem[0x48 + sizeof(sub_668a700_rbp)];
    auto* frame = reinterpret_cast<sub_668a700_rbp*>(frame_mem + 0x48);
    std::uint8_t* const local_m40 = frame_mem + 0x08;
    void** const local_m8 = reinterpret_cast<void**>(frame_mem + 0x40);
    std::memset(frame_mem, 0, sizeof(frame_mem));
    std::uint32_t esi = a3;
    void* rbx = a2;
    void* rdi_reg = self;
    void* r14 = a1;
    bool bl = false;
    void* rax_reg = nullptr;
    void* rcx_reg = nullptr;
    void* rsi_reg = nullptr;
    void* free_ptr = nullptr;
    void* base_ptr = nullptr;
    std::uint64_t free_size = 0;

    // 0x668a700..0x668a72e: basic block 0
    // 0x668a700  push rbp
    // 0x668a701  push r14
    // 0x668a703  push rsi
    // 0x668a704  push rdi
    // 0x668a705  push rbx
    // 0x668a706  sub rsp,0xD0
    // 0x668a70d  lea rbp,[rsp+0x80]
    // 0x668a715  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE
    // 0x668a71d  mov r14,rdx
    // 0x668a720  cmp qword ptr [rcx+0x288],0
    // 0x668a728  je 0x668A94F
    // -> if *(a0+0x288) == 0x0 goto L_0x668a94f
    // -> if *(a0+0x288) != 0x0 goto L_0x668a72e
    L_0x668a700:;
    frame->f48 = 0xFFFFFFFFFFFFFFFEull;
    if (self->f288 == nullptr) goto L_668a94f;

    // 0x668a72e..0x668a76c: basic block 1
    // 0x668a72e  mov esi,r9d
    // 0x668a731  mov rbx,r8
    // 0x668a734  mov rdi,rcx
    // 0x668a737  mov [rbp+0x40],r14
    // 0x668a73b  xorps xmm0,xmm0
    // 0x668a73e  movaps [rbp+0x10],xmm0
    // 0x668a742  movaps [rbp],xmm0
    // 0x668a746  mov rcx,[0x1233E1A8]
    // 0x668a74d  mov rax,[rcx]
    // 0x668a750  mov rax,[rax+8]
    // 0x668a754  mov edx,0x20
    // 0x668a759  call qword ptr [0xF99FFA0]
    // 0x668a75f  nop
    // 0x668a760  mov r14,rax
    // 0x668a763  test rax,rax
    // 0x668a766  je 0x668A97A
    // -> if ret@668a759 == 0 goto L_0x668a97a
    // -> if ret@668a759 != 0 goto L_0x668a76c
    L_0x668a72e:;
    esi = a3;
    rbx = a2;
    rdi_reg = self;
    frame->f40 = a1;
    std::memset(frame, 0, 0x20);
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* vtbl = *reinterpret_cast<void**>(allocator);
        void* slot = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vtbl) + 8);
        using AllocFn = void* (*)(void*, std::uint32_t);
        r14 = reinterpret_cast<AllocFn>(slot)(allocator, 0x20);
    }
    if (r14 == nullptr) goto L_668a97a;

    // 0x668a76c..0x668a7ad: basic block 2
    // 0x668a76c  mov [rbp],r14
    // 0x668a770  mov qword ptr [rbp+0x10],0x13
    // 0x668a778  mov qword ptr [rbp+0x18],0x1F
    // 0x668a780  movups xmm0,[0xF5C6FC2]
    // 0x668a787  movups [r14],xmm0
    // 0x668a78b  mov dword ptr [r14+0xF],0x65727574
    // 0x668a793  mov byte ptr [r14+0x13],0
    // 0x668a798  mov qword ptr [rbp-8],0
    // 0x668a7a0  mov rax,[rbp+0x40]
    // 0x668a7a4  mov rcx,[rax+0x38]
    // 0x668a7a8  test rcx,rcx
    // 0x668a7ab  je short 0x668A7C2
    // -> if *(a1+0x38) == 0 goto L_0x668a7c2
    // -> if *(a1+0x38) != 0 goto L_0x668a7ad
    L_0x668a76c:;
    frame->f0 = r14;
    frame->f10 = 0x13;
    frame->f18 = 0x1F;
    std::memcpy(r14, reinterpret_cast<const void*>(native::imageBase() + 0xF5C6FC2), 16);
    *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r14) + 0xF) = 0x65727574u;
    *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r14) + 0x13) = 0;
    *local_m8 = nullptr;
    rax_reg = frame->f40;
    rcx_reg = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax_reg) + 0x38);
    if (rcx_reg == nullptr) goto L_668a7c2;

    // 0x668a7ad..0x668a7c2: basic block 3
    // 0x668a7ad  mov rax,[rcx]
    // 0x668a7b0  mov rax,[rax]
    // 0x668a7b3  lea rdx,[rbp-0x40]
    // 0x668a7b7  call qword ptr [0xF99FFA0]
    // 0x668a7bd  nop
    // 0x668a7be  mov [rbp-8],rax
    // -> if fallthrough goto L_0x668a7c2
    L_0x668a7ad:;
    {
        void* vt = *reinterpret_cast<void**>(rcx_reg);
        void* fn = *reinterpret_cast<void**>(vt);
        using GetFn = void* (*)(void*, void*);
        *local_m8 = reinterpret_cast<GetFn>(fn)(rcx_reg, local_m40);
    }

    // 0x668a7c2..0x668a80a: basic block 4
    // 0x668a7c2  mov eax,[rbp+0xB0]
    // 0x668a7c8  mov rcx,[rbp+0xA8]
    // 0x668a7cf  mov rdx,[rbp+0xA0]
    // 0x668a7d6  mov [rsp+0x38],eax
    // 0x668a7da  mov [rsp+0x30],rcx
    // 0x668a7df  mov [rsp+0x28],rdx
    // 0x668a7e4  mov rax,rbp
    // 0x668a7e7  mov [rsp+0x20],rax
    // 0x668a7ec  lea rdx,[rbp+0x28]
    // 0x668a7f0  lea r9,[rbp-0x40]
    // 0x668a7f4  mov rcx,rdi
    // 0x668a7f7  mov r8,rbx
    // 0x668a7fa  call 0x668A140
    // 0x668a7ff  nop
    // 0x668a800  mov rax,[rbp+0x18]
    // 0x668a804  cmp rax,0x10
    // 0x668a808  jb short 0x668A83F
    // -> if ? <u 0x10 goto L_0x668a83f
    // -> if ? >=u 0x10 goto L_0x668a80a
    L_668a7c2:;
    {
        using Sub668a140Fn = std::uintptr_t (*)(void*, void*, void*, void*, void*,
                                                std::uint64_t, std::uint64_t, std::uint32_t);
        reinterpret_cast<Sub668a140Fn>(&sub_668a140)(
            rdi_reg, static_cast<void*>(&frame->f28), rbx, local_m40,
            static_cast<void*>(frame), a4, a5, a6);
    }
    if (frame->f18 < 0x10) goto L_668a83f;

    // 0x668a80a..0x668a81b: basic block 5
    // 0x668a80a  mov rcx,[rbp]
    // 0x668a80e  lea rdx,[rax+1]
    // 0x668a812  cmp rdx,0x1000
    // 0x668a819  jb short 0x668A83A
    // -> if ? <u 0x1000 goto L_0x668a83a
    // -> if ? >=u 0x1000 goto L_0x668a81b
    L_0x668a80a:;
    free_ptr = frame->f0;
    free_size = frame->f18 + 1;
    if (free_size < 0x1000) goto L_668a83a;

    // 0x668a81b..0x668a830: basic block 6
    // 0x668a81b  mov r8,[rcx-8]
    // 0x668a81f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668a823  sub rcx,r8
    // 0x668a826  cmp rcx,0x20
    // 0x668a82a  jae 0x668A98A
    // -> if ? >=u 0x20 goto L_0x668a98a
    // -> if ? <u 0x20 goto L_0x668a830
    L_0x668a81b:;
    base_ptr = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(free_ptr) - 8);
    {
        std::uintptr_t diff = (reinterpret_cast<std::uintptr_t>(free_ptr) - 8)
                            - reinterpret_cast<std::uintptr_t>(base_ptr);
        if (diff >= 0x20) goto L_668a98a;
    }

    // 0x668a830..0x668a83a: basic block 7
    // 0x668a830  add rax,0x28
    // 0x668a834  mov rdx,rax
    // 0x668a837  mov rcx,r8
    // -> if fallthrough goto L_0x668a83a
    L_0x668a830:;
    free_size = frame->f18 + 0x28;
    free_ptr = base_ptr;

    // 0x668a83a..0x668a83f: basic block 8
    // 0x668a83a  call 0xE935700
    // -> if fallthrough goto L_0x668a83f
    L_668a83a:;
    {
        using FreeFn = void* (*)(void*, std::uint64_t);
        reinterpret_cast<FreeFn>(&native::sub_e935700)(free_ptr, free_size);
    }

    // 0x668a83f..0x668a84d: basic block 9
    // 0x668a83f  cmp byte ptr [rbp+0x38],1
    // 0x668a843  mov r14,[rbp+0x40]
    // 0x668a847  jne 0x668A94F
    // -> if ? != 0x1 goto L_0x668a94f
    // -> if ? == 0x1 goto L_0x668a84d
    L_668a83f:;
    r14 = frame->f40;
    if (frame->f38 != 1) goto L_668a94f;

    // 0x668a84d..0x668a85d: basic block 10
    // 0x668a84d  mov rcx,[rdi+0x288]
    // 0x668a854  mov rax,[rbp+0x28]
    // 0x668a858  test rax,rax
    // 0x668a85b  je short 0x668A861
    // -> if ? == 0 goto L_0x668a861
    // -> if ? != 0 goto L_0x668a85d
    L_0x668a84d:;
    rcx_reg = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi_reg) + 0x288);
    rax_reg = frame->f28;
    if (rax_reg == nullptr) goto L_668a861;

    // 0x668a85d..0x668a861: basic block 11
    // 0x668a85d  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0x668a861
    L_0x668a85d:;
    (void)*reinterpret_cast<volatile std::uint16_t*>(static_cast<std::uint8_t*>(rax_reg) + 0x10);

    // 0x668a861..0x668a86a: basic block 12
    // 0x668a861  mov rax,[rbp+0x30]
    // 0x668a865  test rax,rax
    // 0x668a868  je short 0x668A893
    // -> if ? == 0 goto L_0x668a893
    // -> if ? != 0 goto L_0x668a86a
    L_668a861:;
    rax_reg = frame->f30;
    if (rax_reg == nullptr) goto L_668a893;

    // 0x668a86a..0x668a88b: basic block 13
    // 0x668a86a  lock inc dword ptr [rax+8]
    // 0x668a86e  mov rax,[rbp+0x28]
    // 0x668a872  mov rdi,[rbp+0x30]
    // 0x668a876  mov edx,esi
    // 0x668a878  shl rdx,4
    // 0x668a87c  add rcx,rdx
    // 0x668a87f  add rcx,0xC8
    // 0x668a886  test rdi,rdi
    // 0x668a889  je short 0x668A8A7
    // -> if ? == 0 goto L_0x668a8a7
    // -> if ? != 0 goto L_0x668a88b
    L_0x668a86a:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rax_reg) + 8));
    rax_reg = frame->f28;
    rdi_reg = frame->f30;
    {
        std::uint64_t sh = static_cast<std::uint64_t>(esi) << 4;
        rcx_reg = static_cast<std::uint8_t*>(rcx_reg) + sh + 0xC8;
    }
    if (rdi_reg == nullptr) goto L_668a8a7;

    // 0x668a88b..0x668a893: basic block 14
    // 0x668a88b  lock inc dword ptr [rdi+8]
    // 0x668a88f  xor ebx,ebx
    // 0x668a891  jmp short 0x668A8AB
    // -> if jmp goto L_0x668a8ab
    L_0x668a88b:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rdi_reg) + 8));
    bl = false;
    goto L_668a8ab;

    // 0x668a893..0x668a8a7: basic block 15
    // 0x668a893  mov rax,[rbp+0x28]
    // 0x668a897  mov edx,esi
    // 0x668a899  shl rdx,4
    // 0x668a89d  add rcx,rdx
    // 0x668a8a0  add rcx,0xC8
    // -> if fallthrough goto L_0x668a8a7
    L_668a893:;
    rax_reg = frame->f28;
    {
        std::uint64_t sh = static_cast<std::uint64_t>(esi) << 4;
        rcx_reg = static_cast<std::uint8_t*>(rcx_reg) + sh + 0xC8;
    }

    // 0x668a8a7..0x668a8ab: basic block 16
    // 0x668a8a7  mov bl,1
    // 0x668a8a9  xor edi,edi
    // -> if fallthrough goto L_0x668a8ab
    L_668a8a7:;
    bl = true;
    rdi_reg = nullptr;

    // 0x668a8ab..0x668a8bb: basic block 17
    // 0x668a8ab  mov [rcx],rax
    // 0x668a8ae  mov rsi,[rcx+8]
    // 0x668a8b2  mov [rcx+8],rdi
    // 0x668a8b6  test rsi,rsi
    // 0x668a8b9  je short 0x668A8E6
    // -> if *((*(a0+0x288) + (u32(u32(u32(u32(a3)))) << 0x4))+0xD0) == 0 goto L_0x668a8e6
    // -> if *((*(a0+0x288) + (u32(u32(u32(u32(a3)))) << 0x4))+0xD0) != 0 goto L_0x668a8bb
    L_668a8ab:;
    *reinterpret_cast<void**>(rcx_reg) = rax_reg;
    rsi_reg = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rcx_reg) + 8);
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rcx_reg) + 8) = rdi_reg;
    if (rsi_reg == nullptr) goto L_668a8e6;

    // 0x668a8bb..0x668a8c1: basic block 18
    // 0x668a8bb  lock dec dword ptr [rsi+8]
    // 0x668a8bf  jne short 0x668A8E6
    // -> if (Dec ?) != 0 goto L_0x668a8e6
    // -> if (Dec ?) == 0 goto L_0x668a8c1
    L_0x668a8bb:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rsi_reg) + 8)) != 0) goto L_668a8e6;

    // 0x668a8c1..0x668a8d6: basic block 19
    // 0x668a8c1  mov rax,[rsi]
    // 0x668a8c4  mov rax,[rax]
    // 0x668a8c7  mov rcx,rsi
    // 0x668a8ca  call qword ptr [0xF99FFA0]
    // 0x668a8d0  lock dec dword ptr [rsi+0xC]
    // 0x668a8d4  jne short 0x668A8E6
    // -> if (Dec ?) != 0 goto L_0x668a8e6
    // -> if (Dec ?) == 0 goto L_0x668a8d6
    L_0x668a8c1:;
    {
        void* vt = *reinterpret_cast<void**>(rsi_reg);
        void* fn = *reinterpret_cast<void**>(vt);
        reinterpret_cast<void (*)(void*)>(fn)(rsi_reg);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rsi_reg) + 0xC)) != 0) goto L_668a8e6;

    // 0x668a8d6..0x668a8e6: basic block 20
    // 0x668a8d6  mov rax,[rsi]
    // 0x668a8d9  mov rax,[rax+8]
    // 0x668a8dd  mov rcx,rsi
    // 0x668a8e0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x668a8e6
    L_0x668a8d6:;
    {
        void* vt = *reinterpret_cast<void**>(rsi_reg);
        void* fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vt) + 8);
        reinterpret_cast<void (*)(void*)>(fn)(rsi_reg);
    }

    // 0x668a8e6..0x668a8ea: basic block 21
    // 0x668a8e6  test bl,bl
    // 0x668a8e8  jne short 0x668A915
    // -> if ? != 0 goto L_0x668a915
    // -> if ? == 0 goto L_0x668a8ea
    L_668a8e6:;
    if (bl) goto L_668a915;

    // 0x668a8ea..0x668a8f0: basic block 22
    // 0x668a8ea  lock dec dword ptr [rdi+8]
    // 0x668a8ee  jne short 0x668A915
    // -> if (Dec ?) != 0 goto L_0x668a915
    // -> if (Dec ?) == 0 goto L_0x668a8f0
    L_0x668a8ea:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rdi_reg) + 8)) != 0) goto L_668a915;

    // 0x668a8f0..0x668a905: basic block 23
    // 0x668a8f0  mov rax,[rdi]
    // 0x668a8f3  mov rax,[rax]
    // 0x668a8f6  mov rcx,rdi
    // 0x668a8f9  call qword ptr [0xF99FFA0]
    // 0x668a8ff  lock dec dword ptr [rdi+0xC]
    // 0x668a903  jne short 0x668A915
    // -> if (Dec ?) != 0 goto L_0x668a915
    // -> if (Dec ?) == 0 goto L_0x668a905
    L_0x668a8f0:;
    {
        void* vt = *reinterpret_cast<void**>(rdi_reg);
        void* fn = *reinterpret_cast<void**>(vt);
        reinterpret_cast<void (*)(void*)>(fn)(rdi_reg);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rdi_reg) + 0xC)) != 0) goto L_668a915;

    // 0x668a905..0x668a915: basic block 24
    // 0x668a905  mov rax,[rdi]
    // 0x668a908  mov rax,[rax+8]
    // 0x668a90c  mov rcx,rdi
    // 0x668a90f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x668a915
    L_0x668a905:;
    {
        void* vt = *reinterpret_cast<void**>(rdi_reg);
        void* fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vt) + 8);
        reinterpret_cast<void (*)(void*)>(fn)(rdi_reg);
    }

    // 0x668a915..0x668a91b: basic block 25
    // 0x668a915  cmp byte ptr [rbp+0x38],1
    // 0x668a919  jne short 0x668A94F
    // -> if ? != 0x1 goto L_0x668a94f
    // -> if ? == 0x1 goto L_0x668a91b
    L_668a915:;
    if (frame->f38 != 1) goto L_668a94f;

    // 0x668a91b..0x668a924: basic block 26
    // 0x668a91b  mov rsi,[rbp+0x30]
    // 0x668a91f  test rsi,rsi
    // 0x668a922  je short 0x668A94F
    // -> if ? == 0 goto L_0x668a94f
    // -> if ? != 0 goto L_0x668a924
    L_0x668a91b:;
    rsi_reg = frame->f30;
    if (rsi_reg == nullptr) goto L_668a94f;

    // 0x668a924..0x668a92a: basic block 27
    // 0x668a924  lock dec dword ptr [rsi+8]
    // 0x668a928  jne short 0x668A94F
    // -> if (Dec ?) != 0 goto L_0x668a94f
    // -> if (Dec ?) == 0 goto L_0x668a92a
    L_0x668a924:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rsi_reg) + 8)) != 0) goto L_668a94f;

    // 0x668a92a..0x668a93f: basic block 28
    // 0x668a92a  mov rax,[rsi]
    // 0x668a92d  mov rax,[rax]
    // 0x668a930  mov rcx,rsi
    // 0x668a933  call qword ptr [0xF99FFA0]
    // 0x668a939  lock dec dword ptr [rsi+0xC]
    // 0x668a93d  jne short 0x668A94F
    // -> if (Dec ?) != 0 goto L_0x668a94f
    // -> if (Dec ?) == 0 goto L_0x668a93f
    L_0x668a92a:;
    {
        void* vt = *reinterpret_cast<void**>(rsi_reg);
        void* fn = *reinterpret_cast<void**>(vt);
        reinterpret_cast<void (*)(void*)>(fn)(rsi_reg);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rsi_reg) + 0xC)) != 0) goto L_668a94f;

    // 0x668a93f..0x668a94f: basic block 29
    // 0x668a93f  mov rax,[rsi]
    // 0x668a942  mov rax,[rax+8]
    // 0x668a946  mov rcx,rsi
    // 0x668a949  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x668a94f
    L_0x668a93f:;
    {
        void* vt = *reinterpret_cast<void**>(rsi_reg);
        void* fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vt) + 8);
        reinterpret_cast<void (*)(void*)>(fn)(rsi_reg);
    }

    // 0x668a94f..0x668a958: basic block 30
    // 0x668a94f  mov rcx,[r14+0x38]
    // 0x668a953  test rcx,rcx
    // 0x668a956  je short 0x668A96C
    // -> if ? == 0 goto L_0x668a96c
    // -> if ? != 0 goto L_0x668a958
    L_668a94f:;
    rcx_reg = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r14) + 0x38);
    if (rcx_reg == nullptr) goto L_668a96c;

    // 0x668a958..0x668a96c: basic block 31
    // 0x668a958  cmp rcx,r14
    // 0x668a95b  setne dl
    // 0x668a95e  mov rax,[rcx]
    // 0x668a961  mov rax,[rax+0x20]
    // 0x668a965  call qword ptr [0xF99FFA0]
    // 0x668a96b  nop
    // -> if fallthrough goto L_0x668a96c
    L_0x668a958:;
    {
        std::uint8_t dl = (rcx_reg != r14) ? 1u : 0u;
        void* vt = *reinterpret_cast<void**>(rcx_reg);
        void* fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vt) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(fn)(rcx_reg, dl);
    }

    // 0x668a96c..0x668a97a: basic block 32
    // 0x668a96c  add rsp,0xD0
    // 0x668a973  pop rbx
    // 0x668a974  pop rdi
    // 0x668a975  pop rsi
    // 0x668a976  pop r14
    // 0x668a978  pop rbp
    // 0x668a979  ret
    // -> (fall-through / ret / end)
    L_668a96c:;
    return;

    // 0x668a97a..0x668a98a: basic block 33
    // 0x668a97a  mov ecx,0x20
    // 0x668a97f  call 0x9BC830
    // 0x668a984  nop
    // 0x668a985  jmp 0x668A76C
    // -> if jmp goto L_0x668a76c
    L_668a97a:;
    (void)sub_9bc830(0x20);
    goto L_0x668a76c;

    // 0x668a98a..0x668a9a4: basic block 34
    // 0x668a98a  mov qword ptr [rsp+0x20],0
    // 0x668a993  xor ecx,ecx
    // 0x668a995  xor edx,edx
    // 0x668a997  xor r8d,r8d
    // 0x668a99a  xor r9d,r9d
    // 0x668a99d  call qword ptr [0xF9A8C78]
    // 0x668a9a3  int3
    // -> (fall-through / ret / end)
    L_668a98a:;
    {
        using InvokeWatsonFn = void (*)(void*, void*, void*, std::uint32_t, std::uint64_t);
        native::gameData<InvokeWatsonFn>(0xF9A8C78)(nullptr, nullptr, nullptr, 0, 0);
    }
    return;

}

} // namespace native::helpers
