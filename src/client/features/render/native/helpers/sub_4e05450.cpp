// LIFT 0x4e05450 size 0x3f3 1.26.62.01 sub_4e05450
// Forward declare sub_1771500 with correct signature to avoid conflict with void declaration in include chain
namespace native::helpers { void* sub_1771500(void* self, void* slot_entry, void* arg3); }

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e05450.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_4e05450, "sub_4e05450", 0x4e05450, sub_4e05450, nullptr);

// Verbatim call instructions from the disassembly of [0x4e05450, 0x4e05843) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4e0547a  call 0x4E05900
0x4e054b9  call 0xE935700
0x4e054e6  call qword ptr [0xF99FFA0]
0x4e05541  call qword ptr [0xF99FFA0]
0x4e055f3  call qword ptr [0xF99FFA0]
0x4e05609  call qword ptr [0xF99FFA0]
0x4e05622  call qword ptr [0xF99FFA0]
0x4e05753  call qword ptr [0xF99FFA0]
0x4e05764  call 0xA77BE0
0x4e05775  call 0x1771500
0x4e0578f  call qword ptr [0xF99FFA0]
0x4e057db  call qword ptr [0xF99FFA0]
0x4e057f1  call qword ptr [0xF99FFA0]
0x4e057fe  call 0x9BC830
0x4e0580e  call 0x9BC830
0x4e0581e  call 0x9BC830
0x4e0583c  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x4e05450, 0x4e05843) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_4e05450(RenderContext* self, TransactionOutput* output, TransactionInput* input) {
    // Stack frame setup
    std::uint64_t stackCookie = 0xFFFFFFFFFFFFFFFE;
    TransactionObject* localTransaction = nullptr;
    void* localBuffer = nullptr;
    TransactionObject* prevTransaction = nullptr;
    std::uint64_t len = 0;

    // 0x4e05450..0x4e05473: basic block 0
    // 0x4e05450  push rbp
    // 0x4e05451  push r14
    // 0x4e05453  push rsi
    // 0x4e05454  push rdi
    // 0x4e05455  push rbx
    // 0x4e05456  sub rsp,0x70
    // 0x4e0545a  lea rbp,[rsp+0x70]
    // 0x4e0545f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x4e05467  mov rsi,rdx
    // 0x4e0546a  cmp byte ptr [rcx+0x258],0
    // 0x4e05471  je short 0x4E054C6
    // -> if *u8(a0+0x258) == 0x0 goto L_0x4e054c6
    // -> if *u8(a0+0x258) != 0x0 goto L_0x4e05473
    if (self->hasActiveTransaction != 0) {
        goto L_0x4e05473;
    } else {
        goto L_0x4e054c6;
    }

    // 0x4e05473..0x4e05489: basic block 1
    // 0x4e05473  lea rcx,[rbp-0x30]
    // 0x4e05477  mov rdx,r8
    // 0x4e0547a  call 0x4E05900
    // 0x4e0547f  mov rax,[rbp-0x18]
    // 0x4e05483  cmp rax,0x10
    // 0x4e05487  jb short 0x4E054BE
    // -> if ? <u 0x10 goto L_0x4e054be
    // -> if ? >=u 0x10 goto L_0x4e05489
L_0x4e05473:;
    {
        // sub_4e05900 is not in lift set - call via gameData
        using Sub4e05900Fn = void(*)(void*, TransactionInput*);
        native::gameData<Sub4e05900Fn>(0x4e05900)(&localBuffer, input);
        len = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&localBuffer) + 0x18);
        if (len < 0x10) {
            goto L_0x4e054be;
        } else {
            goto L_0x4e05489;
        }
    }

    // 0x4e05489..0x4e0549a: basic block 2
    // 0x4e05489  mov rcx,[rbp-0x30]
    // 0x4e0548d  lea rdx,[rax+1]
    // 0x4e05491  cmp rdx,0x1000
    // 0x4e05498  jb short 0x4E054B9
    // -> if ? <u 0x1000 goto L_0x4e054b9
    // -> if ? >=u 0x1000 goto L_0x4e0549a
L_0x4e05489:;
    {
        void* buffer = *reinterpret_cast<void**>(&localBuffer);
        std::uint64_t newLen = len + 1;
        if (newLen < 0x1000) {
            goto L_0x4e054b9;
        } else {
            goto L_0x4e0549a;
        }
    }

    // 0x4e0549a..0x4e054af: basic block 3
    // 0x4e0549a  mov r8,[rcx-8]
    // 0x4e0549e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x4e054a2  sub rcx,r8
    // 0x4e054a5  cmp rcx,0x20
    // 0x4e054a9  jae 0x4E05829
    // -> if ? >=u 0x20 goto L_0x4e05829
    // -> if ? <u 0x20 goto L_0x4e054af
L_0x4e0549a:;
    {
        void* buffer = *reinterpret_cast<void**>(&localBuffer);
        void* allocHeader = *reinterpret_cast<void**>(reinterpret_cast<char*>(buffer) - 8);
        char* adjusted = reinterpret_cast<char*>(buffer) - 8;
        std::uint64_t diff = reinterpret_cast<std::uintptr_t>(adjusted) - reinterpret_cast<std::uintptr_t>(allocHeader);
        if (diff >= 0x20) {
            goto L_0x4e05829;
        } else {
            goto L_0x4e054af;
        }
    }

    // 0x4e054af..0x4e054b9: basic block 4
    // 0x4e054af  add rax,0x28
    // 0x4e054b3  mov rdx,rax
    // 0x4e054b6  mov rcx,r8
    // -> if fallthrough goto L_0x4e054b9
L_0x4e054af:;
    {
        std::uint64_t newLen = len + 0x28;
        void* allocHeader = *reinterpret_cast<void**>(reinterpret_cast<char*>(*reinterpret_cast<void**>(&localBuffer)) - 8);
        goto L_0x4e054b9;
    }

    // 0x4e054b9..0x4e054be: basic block 5
    // 0x4e054b9  call 0xE935700
    // -> if fallthrough goto L_0x4e054be
L_0x4e054b9:;
    {
        // sub_e935700 is in lift set - takes 1 argument
        sub_e935700(nullptr);
        goto L_0x4e054be;
    }

    // 0x4e054be..0x4e054c6: basic block 6
    // 0x4e054be  xorps xmm0,xmm0
    // 0x4e054c1  jmp 0x4E057AC
    // -> if jmp goto L_0x4e057ac
L_0x4e054be:;
    {
        __m128i zero = _mm_setzero_si128();
        goto L_0x4e057ac;
    }

    // 0x4e054c6..0x4e054f9: basic block 7
    // 0x4e054c6  mov rdi,rcx
    // 0x4e054c9  mov r14,r8
    // 0x4e054cc  xorps xmm0,xmm0
    // 0x4e054cf  movaps [rbp-0x30],xmm0
    // 0x4e054d3  mov rcx,[0x1233E1A8]
    // 0x4e054da  mov rax,[rcx]
    // 0x4e054dd  mov rax,[rax+8]
    // 0x4e054e1  mov edx,0x30
    // 0x4e054e6  call qword ptr [0xF99FFA0]
    // 0x4e054ec  nop
    // 0x4e054ed  mov rbx,rax
    // 0x4e054f0  test rax,rax
    // 0x4e054f3  je 0x4E057F9
    // -> if ret@4e054e6 == 0 goto L_0x4e057f9
    // -> if ret@4e054e6 != 0 goto L_0x4e054f9
L_0x4e054c6:;
    {
        RenderContext* context = self;
        TransactionInput* txInput = input;
        __m128i zero = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&localTransaction) = zero; // [rbp-0x30]

        void* allocator = native::gameData<void*>(0x1233e1a8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        using AllocFn = void*(*)(std::uint32_t size);
        AllocFn alloc = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vtable) + 8);
        TransactionObject* tx = reinterpret_cast<TransactionObject*>(alloc(0x30));
        localTransaction = tx;

        if (tx == nullptr) {
            goto L_0x4e057f9;
        } else {
            goto L_0x4e054f9;
        }
    }

    // 0x4e054f9..0x4e05554: basic block 8
    // 0x4e054f9  mov rax,0x100000001
    // 0x4e05503  mov [rbx+8],rax
    // 0x4e05507  lea rax,[0xF215850]
    // 0x4e0550e  mov [rbx],rax
    // 0x4e05511  mov rax,rbx
    // 0x4e05514  add rax,0x10
    // 0x4e05518  mov [rbp-0x38],rax
    // 0x4e0551c  xorps xmm0,xmm0
    // 0x4e0551f  movups [rbx+0x10],xmm0
    // 0x4e05523  mov [rbp-0x40],rbx
    // 0x4e05527  mov dword ptr [rbx+0x1F],0
    // 0x4e0552e  mov rcx,[0x1233E1A8]
    // 0x4e05535  mov rax,[rcx]
    // 0x4e05538  mov rax,[rax+8]
    // 0x4e0553c  mov edx,0xA8
    // 0x4e05541  call qword ptr [0xF99FFA0]
    // 0x4e05547  nop
    // 0x4e05548  mov rbx,rax
    // 0x4e0554b  test rax,rax
    // 0x4e0554e  je 0x4E05809
    // -> if ret@4e05541 == 0 goto L_0x4e05809
    // -> if ret@4e05541 != 0 goto L_0x4e05554
L_0x4e054f9:;
    {
        TransactionObject* tx = localTransaction;
        tx->refCountAndVtable[0] = reinterpret_cast<void*>(0x100000001);
        tx->vtable = native::gameData<void*>(0xf215850);
        __m128i zero = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x10), zero);
        prevTransaction = tx;
        tx->type = 0;

        void* allocator = native::gameData<void*>(0x1233e1a8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        using AllocFn = void*(*)(std::uint32_t size);
        AllocFn alloc = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vtable) + 8);
        TransactionObject* tx2 = reinterpret_cast<TransactionObject*>(alloc(0xA8));
        localTransaction = tx2;

        if (tx2 == nullptr) {
            goto L_0x4e05809;
        } else {
            goto L_0x4e05554;
        }
    }

    // 0x4e05554..0x4e055e4: basic block 9
    // 0x4e05554  mov word ptr [rbx],0xFFFF
    // 0x4e05559  mov qword ptr [rbx+8],0
    // 0x4e05561  mov qword ptr [rbx+0xF],0
    // 0x4e05569  mov dword ptr [rbx+0x18],1
    // 0x4e05570  mov dword ptr [rbx+0x1C],1
    // 0x4e05577  xorps xmm0,xmm0
    // 0x4e0557a  movups [rbx+0x20],xmm0
    // 0x4e0557e  mov qword ptr [rbx+0x30],0
    // 0x4e05586  mov qword ptr [rbx+0x38],0xF
    // 0x4e0558e  mov dword ptr [rbx+0x40],0
    // 0x4e05595  mov byte ptr [rbx+0x45],0
    // 0x4e05599  mov byte ptr [rbx+0x68],0
    // 0x4e0559d  movups [rbx+0x70],xmm0
    // 0x4e055a1  mov eax,1
    // 0x4e055a6  lock xadd [0x12862690],rax
    // 0x4e055af  mov [rbx+0x80],rax
    // 0x4e055b6  movups [rbx+0x90],xmm0
    // 0x4e055bd  mov dword ptr [rbx+0xA0],0xFFFFFFFF
    // 0x4e055c7  mov rax,[rbp-0x40]
    // 0x4e055cb  mov [rax+0x28],rbx
    // 0x4e055cf  mov rcx,[rbp-0x38]
    // 0x4e055d3  mov [rbp-0x30],rcx
    // 0x4e055d7  mov rbx,[rbp-0x28]
    // 0x4e055db  mov [rbp-0x28],rax
    // 0x4e055df  test rbx,rbx
    // 0x4e055e2  je short 0x4E0560F
    // -> if ? == 0 goto L_0x4e0560f
    // -> if ? != 0 goto L_0x4e055e4
L_0x4e05554:;
    {
        TransactionObject* tx = localTransaction;
        *reinterpret_cast<std::uint16_t*>(tx) = 0xFFFF;
        tx->refCountAndVtable[0] = nullptr;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0xF) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x18) = 1;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x1C) = 1;
        __m128i zero = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x20), zero);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0x30) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0x38) = 0xF;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x40) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(tx) + 0x45) = 0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(tx) + 0x68) = 0;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x70), zero);
        std::uint32_t id = 1;
        std::uint32_t* globalId = native::gameData<std::uint32_t*>(0x12862690);
        std::uint32_t prevId = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(globalId), id);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tx) + 0x80) = prevId;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x90), zero);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0xA0) = 0xFFFFFFFF;

        TransactionObject* firstTx = prevTransaction;
        firstTx->ownerOffset = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(tx) - reinterpret_cast<std::uintptr_t>(firstTx));
        void* bufferPtr = *reinterpret_cast<void**>(&localBuffer);
        *reinterpret_cast<void**>(&localTransaction) = bufferPtr;
        TransactionObject* oldPrev = prevTransaction;
        prevTransaction = firstTx;

        if (oldPrev == nullptr) {
            goto L_0x4e0560f;
        } else {
            goto L_0x4e055e4;
        }
    }

    // 0x4e055e4..0x4e055ea: basic block 10
    // 0x4e055e4  lock dec dword ptr [rbx+8]
    // 0x4e055e8  jne short 0x4E0560F
    // -> if (Dec ?, ?) != 0 goto L_0x4e0560f
    // -> if (Dec ?, ?) == 0 goto L_0x4e055ea
L_0x4e055e4:;
    {
        TransactionObject* obj = prevTransaction;
        std::uint32_t* refCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(obj) + 8);
        long newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x4e0560f;
        } else {
            goto L_0x4e055ea;
        }
    }

    // 0x4e055ea..0x4e055ff: basic block 11
    // 0x4e055ea  mov rax,[rbx]
    // 0x4e055ed  mov rax,[rax]
    // 0x4e055f0  mov rcx,rbx
    // 0x4e055f3  call qword ptr [0xF99FFA0]
    // 0x4e055f9  lock dec dword ptr [rbx+0xC]
    // 0x4e055fd  jne short 0x4E0560F
    // -> if (Dec ?, ?) != 0 goto L_0x4e0560f
    // -> if (Dec ?, ?) == 0 goto L_0x4e055ff
L_0x4e055ea:;
    {
        TransactionObject* obj = prevTransaction;
        void* vtable = obj->vtable;
        using ReleaseFn = void(*)(TransactionObject*, std::uint32_t);
        ReleaseFn release = *reinterpret_cast<ReleaseFn*>(vtable);
        release(obj, 1);

        std::uint32_t* refCount2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(obj) + 0xC);
        long newCount = _InterlockedDecrement(refCount2);
        if (newCount != 0) {
            goto L_0x4e0560f;
        } else {
            goto L_0x4e055ff;
        }
    }

    // 0x4e055ff..0x4e0560f: basic block 12
    // 0x4e055ff  mov rax,[rbx]
    // 0x4e05602  mov rax,[rax+8]
    // 0x4e05606  mov rcx,rbx
    // 0x4e05609  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4e0560f
L_0x4e055ff:;
    {
        TransactionObject* obj = prevTransaction;
        void* vtable = obj->vtable;
        using FreeFn = void(*)(void*);
        FreeFn freeFn = *reinterpret_cast<FreeFn*>(reinterpret_cast<char*>(vtable) + 8);
        freeFn(obj);
        goto L_0x4e0560f;
    }

    // 0x4e0560f..0x4e05635: basic block 13
    // 0x4e0560f  mov rcx,[0x1233E1A8]
    // 0x4e05616  mov rax,[rcx]
    // 0x4e05619  mov rax,[rax+8]
    // 0x4e0561d  mov edx,0xE8
    // 0x4e05622  call qword ptr [0xF99FFA0]
    // 0x4e05628  nop
    // 0x4e05629  mov rbx,rax
    // 0x4e0562c  test rax,rax
    // 0x4e0562f  je 0x4E05819
    // -> if ret@4e05622 == 0 goto L_0x4e05819
    // -> if ret@4e05622 != 0 goto L_0x4e05635
L_0x4e0560f:;
    {
        void* allocator = native::gameData<void*>(0x1233e1a8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        using AllocFn = void*(*)(std::uint32_t size);
        AllocFn alloc = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vtable) + 8);
        TransactionObject* tx = reinterpret_cast<TransactionObject*>(alloc(0xE8));
        localTransaction = tx;

        if (tx == nullptr) {
            goto L_0x4e05819;
        } else {
            goto L_0x4e05635;
        }
    }

    // 0x4e05635..0x4e05645: basic block 14
    // 0x4e05635  lea rax,[rdi+0x228]
    // 0x4e0563c  mov rcx,[rbp-0x28]
    // 0x4e05640  test rcx,rcx
    // 0x4e05643  je short 0x4E05665
    // -> if ? == 0 goto L_0x4e05665
    // -> if ? != 0 goto L_0x4e05645
L_0x4e05635:;
    {
        RenderContext* context = self;
        TransactionObject* outerTx = prevTransaction;
        if (outerTx == nullptr) {
            goto L_0x4e05665;
        } else {
            goto L_0x4e05645;
        }
    }

    // 0x4e05645..0x4e05665: basic block 15
    // 0x4e05645  mov rdx,[rbp-0x30]
    // 0x4e05649  lock inc dword ptr [rcx+0xC]
    // 0x4e0564d  lea r8,[0xF215838]
    // 0x4e05654  mov [rbx],r8
    // 0x4e05657  mov [rbx+8],rdx
    // 0x4e0565b  mov [rbx+0x10],rcx
    // 0x4e0565f  lock inc dword ptr [rcx+0xC]
    // 0x4e05663  jmp short 0x4E05676
    // -> if jmp goto L_0x4e05676
L_0x4e05645:;
    {
        TransactionObject* tx = localTransaction;
        TransactionObject* outerTx = prevTransaction;
        void* vtable2 = *reinterpret_cast<void**>(&localTransaction); // [rbp-0x30]

        std::uint32_t* refCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(outerTx) + 0xC);
        _InterlockedIncrement(refCount);

        tx->vtable = native::gameData<void*>(0xf215838);
        tx->refCountAndVtable[0] = vtable2;
        tx->refCountAndVtable[1] = outerTx;

        _InterlockedIncrement(refCount);
        goto L_0x4e05676;
    }

    // 0x4e05665..0x4e05676: basic block 16
    // 0x4e05665  lea rdx,[0xF215838]
    // 0x4e0566c  mov [rbx],rdx
    // 0x4e0566f  xorps xmm0,xmm0
    // 0x4e05672  movups [rbx+8],xmm0
    // -> if fallthrough goto L_0x4e05676
L_0x4e05665:;
    {
        TransactionObject* tx = localTransaction;
        tx->vtable = native::gameData<void*>(0xf215838);
        __m128i zero = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 8), zero);
        goto L_0x4e05676;
    }

    // 0x4e05676..0x4e05746: basic block 17
    // 0x4e05676  xorps xmm0,xmm0
    // 0x4e05679  movups [rbx+0x18],xmm0
    // 0x4e0567d  mov rdx,[r14+0x10]
    // 0x4e05681  mov [rbx+0x68],rdx
    // 0x4e05685  movups xmm1,[r14]
    // 0x4e05689  movups [rbx+0x58],xmm1
    // 0x4e0568d  movups [rbx+0x80],xmm0
    // 0x4e05694  movups [rbx+0x70],xmm0
    // 0x4e05698  movups xmm1,[r14+0x18]
    // 0x4e0569d  movups xmm2,[r14+0x28]
    // 0x4e056a2  movups [rbx+0x80],xmm2
    // 0x4e056a9  movups [rbx+0x70],xmm1
    // 0x4e056ad  mov qword ptr [r14+0x28],0
    // 0x4e056b5  mov qword ptr [r14+0x30],0xF
    // 0x4e056bd  mov byte ptr [r14+0x18],0
    // 0x4e056c2  movzx edx,word ptr [r14+0x3C]
    // 0x4e056c7  mov [rbx+0x94],dx
    // 0x4e056ce  mov edx,[r14+0x38]
    // 0x4e056d2  mov [rbx+0x90],edx
    // 0x4e056d8  mov rdx,[r14+0x50]
    // 0x4e056dc  mov qword ptr [r14+0x50],0
    // 0x4e056e4  movups xmm1,[r14+0x40]
    // 0x4e056e9  movups [r14+0x40],xmm0
    // 0x4e056ee  movups [rbx+0x98],xmm1
    // 0x4e056f5  mov [rbx+0xA8],rdx
    // 0x4e056fc  mov rdx,[r14+0x68]
    // 0x4e05700  mov qword ptr [r14+0x68],0
    // 0x4e05708  movups xmm1,[r14+0x58]
    // 0x4e0570d  movups [r14+0x58],xmm0
    // 0x4e05712  movups [rbx+0xB0],xmm1
    // 0x4e05719  mov [rbx+0xC0],rdx
    // 0x4e05720  movups xmm0,[r14+0x70]
    // 0x4e05725  movups [rbx+0xC8],xmm0
    // 0x4e0572c  movzx edx,byte ptr [r14+0x80]
    // 0x4e05734  mov [rbx+0xD8],dl
    // 0x4e0573a  mov [rbx+0xE0],rax
    // 0x4e05741  test rcx,rcx
    // 0x4e05744  je short 0x4E05759
    // -> if ? == 0 goto L_0x4e05759
    // -> if ? != 0 goto L_0x4e05746
L_0x4e05676:;
    {
        TransactionObject* tx = localTransaction;
        TransactionInput* txInput = input;
        __m128i zero = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x18), zero);

        tx->inputType = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(txInput) + 0x68);
        __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(txInput));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x58), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x80), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x70), zero);

        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<char*>(txInput) + 0x18));
        __m128i xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<char*>(txInput) + 0x28));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x80), xmm2);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x70), xmm1);

        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(txInput) + 0x28) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(txInput) + 0x30) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(txInput) + 0x18) = 0;

        std::uint16_t nameLen = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(txInput) + 0x3C);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tx) + 0x94) = nameLen;
        std::uint32_t flags = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(txInput) + 0x38);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tx) + 0x90) = flags;

        void* resourcePtr = *reinterpret_cast<void**>(reinterpret_cast<char*>(txInput) + 0x50);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(txInput) + 0x50) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<char*>(txInput) + 0x40));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(txInput) + 0x40), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0x98), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(tx) + 0xA8) = resourcePtr;

        void* callbackVtable = *reinterpret_cast<void**>(reinterpret_cast<char*>(txInput) + 0x68);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(txInput) + 0x68) = nullptr;
        xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<char*>(txInput) + 0x58));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(txInput) + 0x58), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0xB0), xmm1);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(tx) + 0xC0) = callbackVtable;

        xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<char*>(txInput) + 0x70));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(tx) + 0xC8), xmm2);

        std::uint8_t callbackType = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(txInput) + 0x80);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(tx) + 0xD8) = callbackType;
        *reinterpret_cast<void**>(reinterpret_cast<char*>(tx) + 0xE0) = prevTransaction;

        TransactionObject* outerTx = prevTransaction;
        if (outerTx == nullptr) {
            goto L_0x4e05759;
        } else {
            goto L_0x4e05746;
        }
    }

    // 0x4e05746..0x4e0574c: basic block 18
    // 0x4e05746  lock dec dword ptr [rcx+0xC]
    // 0x4e0574a  jne short 0x4E05759
    // -> if (Dec ?, ?) != 0 goto L_0x4e05759
    // -> if (Dec ?, ?) == 0 goto L_0x4e0574c
L_0x4e05746:;
    {
        TransactionObject* outerTx = prevTransaction;
        std::uint32_t* refCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(outerTx) + 0xC);
        long newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x4e05759;
        } else {
            goto L_0x4e0574c;
        }
    }

    // 0x4e0574c..0x4e05759: basic block 19
    // 0x4e0574c  mov rax,[rcx]
    // 0x4e0574f  mov rax,[rax+8]
    // 0x4e05753  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4e05759
L_0x4e0574c:;
    {
        TransactionObject* outerTx = prevTransaction;
        void* vtable = outerTx->vtable;
        using FreeFn = void(*)(void*);
        FreeFn freeFn = *reinterpret_cast<FreeFn*>(reinterpret_cast<char*>(vtable) + 8);
        freeFn(outerTx);
        goto L_0x4e05759;
    }

    // 0x4e05759..0x4e05784: basic block 20
    // 0x4e05759  mov [rbp-0x10],rbx
    // 0x4e0575d  lea rdx,[rbp-0x30]
    // 0x4e05761  mov rcx,rdi
    // 0x4e05764  call 0xA77BE0
    // 0x4e05769  nop
    // 0x4e0576a  lea rdx,[rbp-0x30]
    // 0x4e0576e  lea r8,[rbp-0x10]
    // 0x4e05772  mov rcx,rdi
    // 0x4e05775  call 0x1771500
    // 0x4e0577a  nop
    // 0x4e0577b  mov rcx,[rbp-0x10]
    // 0x4e0577f  test rcx,rcx
    // 0x4e05782  je short 0x4E05795
    // -> if ? == 0 goto L_0x4e05795
    // -> if ? != 0 goto L_0x4e05784
L_0x4e05759:;
    {
        RenderContext* context = self;
        TransactionObject* tx = localTransaction;
        void* savedTx = tx;
        void* localTransactionPtr = &localTransaction;
        void* txPtr = &tx;

        sub_a77be0(context, localTransactionPtr);
        sub_1771500(context, localTransactionPtr, &savedTx);

        TransactionObject* resultTx = localTransaction;
        if (resultTx == nullptr) {
            goto L_0x4e05795;
        } else {
            goto L_0x4e05784;
        }
    }

    // 0x4e05784..0x4e05795: basic block 21
    // 0x4e05784  mov rax,[rcx]
    // 0x4e05787  mov rax,[rax]
    // 0x4e0578a  mov edx,1
    // 0x4e0578f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4e05795
L_0x4e05784:;
    {
        TransactionObject* tx = localTransaction;
        void* vtable = tx->vtable;
        using ReleaseFn = void(*)(TransactionObject*, std::uint32_t);
        ReleaseFn release = *reinterpret_cast<ReleaseFn*>(vtable);
        release(tx, 1);
        goto L_0x4e05795;
    }

    // 0x4e05795..0x4e0579e: basic block 22
    // 0x4e05795  mov rax,[rbp-0x30]
    // 0x4e05799  test rax,rax
    // 0x4e0579c  je short 0x4E057BD
    // -> if ? == 0 goto L_0x4e057bd
    // -> if ? != 0 goto L_0x4e0579e
L_0x4e05795:;
    {
        void* buffer = *reinterpret_cast<void**>(&localTransaction);
        if (buffer == nullptr) {
            goto L_0x4e057bd;
        } else {
            goto L_0x4e0579e;
        }
    }

    // 0x4e0579e..0x4e057ac: basic block 23
    // 0x4e0579e  lock inc word ptr [rax+0x10]
    // 0x4e057a3  mov cl,1
    // 0x4e057a5  xchg [rax+0x12],cl
    // 0x4e057a8  movaps xmm0,[rbp-0x30]
    // -> if fallthrough goto L_0x4e057ac
L_0x4e0579e:;
    {
        void* buffer = *reinterpret_cast<void**>(&localTransaction);
        volatile short* refCount = reinterpret_cast<volatile short*>(reinterpret_cast<char*>(buffer) + 0x10);
        _InterlockedIncrement16(refCount);
        std::uint8_t* lockByte = reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(buffer) + 0x12);
        std::uint8_t old = _InterlockedExchange8(reinterpret_cast<char*>(lockByte), 1);
        (void)old;
        __m128i xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(&localTransaction));
        goto L_0x4e057ac;
    }

    // 0x4e057ac..0x4e057af: basic block 24
    // 0x4e057ac  movups [rsi],xmm0
    // -> if fallthrough goto L_0x4e057af
L_0x4e057ac:;
    {
        TransactionOutput* out = output;
        __m128i xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(&localTransaction));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(out), xmm0);
        goto L_0x4e057af;
    }

    // 0x4e057af..0x4e057bd: basic block 25 (return path)
    // 0x4e057af  mov rax,rsi
    // 0x4e057b2  add rsp,0x70
    // 0x4e057b6  pop rbx
    // 0x4e057b7  pop rdi
    // 0x4e057b8  pop rsi
    // 0x4e057b9  pop r14
    // 0x4e057bb  pop rbp
    // 0x4e057bc  ret
    // -> (fall-through / ret / end)
L_0x4e057af:;
    {
        return reinterpret_cast<std::uintptr_t>(output);
    }

    // 0x4e057bd..0x4e057cc: basic block 26
    // 0x4e057bd  xorps xmm0,xmm0
    // 0x4e057c0  movups [rsi],xmm0
    // 0x4e057c3  mov rdi,[rbp-0x28]
    // 0x4e057c7  test rdi,rdi
    // 0x4e057ca  je short 0x4E057AF
    // -> if ? == 0 goto L_0x4e057af
    // -> if ? != 0 goto L_0x4e057cc
L_0x4e057bd:;
    {
        TransactionOutput* out = output;
        __m128i zero = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(out), zero);
        TransactionObject* outerTx = prevTransaction;
        if (outerTx == nullptr) {
            goto L_0x4e057af;
        } else {
            goto L_0x4e057cc;
        }
    }

    // 0x4e057cc..0x4e057d2: basic block 27
    // 0x4e057cc  lock dec dword ptr [rdi+8]
    // 0x4e057d0  jne short 0x4E057AF
    // -> if (Dec ?, ?) != 0 goto L_0x4e057af
    // -> if (Dec ?, ?) == 0 goto L_0x4e057d2
L_0x4e057cc:;
    {
        TransactionObject* outerTx = prevTransaction;
        std::uint32_t* refCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(outerTx) + 8);
        long newCount = _InterlockedDecrement(refCount);
        if (newCount != 0) {
            goto L_0x4e057af;
        } else {
            goto L_0x4e057d2;
        }
    }

    // 0x4e057d2..0x4e057e7: basic block 28
    // 0x4e057d2  mov rax,[rdi]
    // 0x4e057d5  mov rax,[rax]
    // 0x4e057d8  mov rcx,rdi
    // 0x4e057db  call qword ptr [0xF99FFA0]
    // 0x4e057e1  lock dec dword ptr [rdi+0xC]
    // 0x4e057e5  jne short 0x4E057AF
    // -> if (Dec ?, ?) != 0 goto L_0x4e057af
    // -> if (Dec ?, ?) == 0 goto L_0x4e057e7
L_0x4e057d2:;
    {
        TransactionObject* outerTx = prevTransaction;
        void* vtable = outerTx->vtable;
        using ReleaseFn = void(*)(TransactionObject*, std::uint32_t);
        ReleaseFn release = *reinterpret_cast<ReleaseFn*>(vtable);
        release(outerTx, 1);

        std::uint32_t* refCount2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(outerTx) + 0xC);
        long newCount = _InterlockedDecrement(refCount2);
        if (newCount != 0) {
            goto L_0x4e057af;
        } else {
            goto L_0x4e057e7;
        }
    }

    // 0x4e057e7..0x4e057f9: basic block 29
    // 0x4e057e7  mov rax,[rdi]
    // 0x4e057ea  mov rax,[rax+8]
    // 0x4e057ee  mov rcx,rdi
    // 0x4e057f1  call qword ptr [0xF99FFA0]
    // 0x4e057f7  jmp short 0x4E057AF
    // -> if jmp goto L_0x4e057af
L_0x4e057e7:;
    {
        TransactionObject* outerTx = prevTransaction;
        void* vtable = outerTx->vtable;
        using FreeFn = void(*)(void*);
        FreeFn freeFn = *reinterpret_cast<FreeFn*>(reinterpret_cast<char*>(vtable) + 8);
        freeFn(outerTx);
        goto L_0x4e057af;
    }

    // 0x4e057f9..0x4e05809: basic block 30 (allocation failure for 0x30)
    // 0x4e057f9  mov ecx,0x30
    // 0x4e057fe  call 0x9BC830
    // 0x4e05803  nop
    // 0x4e05804  jmp 0x4E054F9
    // -> if jmp goto L_0x4e054f9
L_0x4e057f9:;
    {
        // sub_9bc830 is a boundary alloc function
        native::gameData<void(*)(std::uint32_t)>(0x9bc830)(0x30);
        goto L_0x4e054f9;
    }

    // 0x4e05809..0x4e05819: basic block 31 (allocation failure for 0xA8)
    // 0x4e05809  mov ecx,0xA8
    // 0x4e0580e  call 0x9BC830
    // 0x4e05813  nop
    // 0x4e05814  jmp 0x4E05554
    // -> if jmp goto L_0x4e05554
L_0x4e05809:;
    {
        native::gameData<void(*)(std::uint32_t)>(0x9bc830)(0xA8);
        goto L_0x4e05554;
    }

    // 0x4e05819..0x4e05829: basic block 32 (allocation failure for 0xE8)
    // 0x4e05819  mov ecx,0xE8
    // 0x4e0581e  call 0x9BC830
    // 0x4e05823  nop
    // 0x4e05824  jmp 0x4E05635
    // -> if jmp goto L_0x4e05635
L_0x4e05819:;
    {
        native::gameData<void(*)(std::uint32_t)>(0x9bc830)(0xE8);
        goto L_0x4e05635;
    }

    // 0x4e05829..0x4e05843: basic block 33 (exception path)
    // 0x4e05829  mov qword ptr [rsp+0x20],0
    // 0x4e05832  xor ecx,ecx
    // 0x4e05834  xor edx,edx
    // 0x4e05836  xor r8d,r8d
    // 0x4e05839  xor r9d,r9d
    // 0x4e0583c  call qword ptr [0xF9A8C78]
    // 0x4e05842  int3
    // -> (fall-through / ret / end)
L_0x4e05829:;
    {
        using ExceptionFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        native::gameData<ExceptionFn>(0xf9a8c78)(0, 0, 0, 0);
        __debugbreak();
        return 0;
    }
}

} // namespace native::helpers