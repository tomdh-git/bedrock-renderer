// LIFT 0xc2adfd0 size 0x261 1.26.62.01 sub_c2adfd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2adfd0.h"


namespace native::helpers {

LIFT_FN(sub_c2adfd0, "sub_c2adfd0", 0xc2adfd0, sub_c2adfd0, nullptr);

#if 0
0xc2ae00d  call qword ptr [0xF99FFA0]
0xc2ae023  call qword ptr [0xF99FFA0]
0xc2ae0b8  call qword ptr [0xF99FFA0]
0xc2ae0d1  call qword ptr [0xF99FFA0]
0xc2ae13c  call qword ptr [0xF99FFA0]
0xc2ae158  call qword ptr [0xF99FFA0]
0xc2ae19b  call qword ptr [0xF99FFA0]
0xc2ae1b7  call qword ptr [0xF99FFA0]
0xc2ae1fe  call qword ptr [0xF99FFA0]
0xc2ae211  mov rdx, [0xF99FFA0]
0xc2ae218  mov rcx, rsi
0xc2ae224  jmp rdx
0xc2ae2ba  call 0xBCE15D0
0xc2ae318  call 0xA78940
0xc2ae406  call 0xEEC73F0
0xc2ae45f  call 0x56D5140
0xc2ae4ab  call 0xBCE15D0
#endif

uintptr_t sub_c2adfd0(uintptr_t switchIndex, SmartPointerContainer* container, SourceData* src, void* /*r9_clobbered*/) {
    // 0xc2adfd0..0xc2adff0: basic block 0
    // 0xc2adfd0  push r14
    // 0xc2adfd2  push rsi
    // 0xc2adfd3  push rdi
    // 0xc2adfd4  push rbx
    // 0xc2adfd5  sub rsp,0x28
    // 0xc2adfd9  mov rdi,[rdx]
    // 0xc2adfdc  movzx eax,byte ptr [rdi+0x10]   ; eax = tag, rax = tag (zero-extended)
    // 0xc2adfe0  lea r9,[0xF47A5A0]
    // 0xc2adfe7  movsxd rcx,[r9+rcx*4]           ; switch index = rcx (1st argument)
    // 0xc2adfeb  add rcx,r9
    // 0xc2adfee  jmp rcx
    // -> if switch@c2adfee index in [0] goto L_0xc2adff0
    // -> if switch@c2adfee index in [4] goto L_0xc2ae032
    // -> if switch@c2adfee index in [2] goto L_0xc2ae055
    // -> if switch@c2adfee index in [3] goto L_0xc2ae072
    // -> if switch@c2adfee index in [1] goto L_0xc2ae090
    SmartPointer* smartPtr = container->smartPtr;
    uint8_t tag = smartPtr->tag;
    uintptr_t rax = tag;                        // rax holds the return value across the epilogue
    RefCountedObject* obj = nullptr;

    switch (switchIndex) {
        case 0: goto L_0xc2adff0;
        case 4: goto L_0xc2ae032;
        case 2: goto L_0xc2ae055;
        case 3: goto L_0xc2ae072;
        case 1: goto L_0xc2ae090;
        default: goto L_0xc2ae227;
    }

    // 0xc2adff0..0xc2adff5: basic block 1
    // 0xc2adff0  cmp eax,3
    // 0xc2adff3  jne short 0xC2AE029
    // -> if tag != 0x3 goto L_0xc2ae029
    // -> if tag == 0x3 goto L_0xc2adff5
    L_0xc2adff0:;
    if (tag != 3) goto L_0xc2ae029;
    goto L_0xc2adff5;

    // 0xc2adff5..0xc2adffe: basic block 2
    // 0xc2adff5  mov rsi,[rdi+8]
    // 0xc2adff9  test rsi,rsi
    // 0xc2adffc  je short 0xC2AE029
    // -> if smartPtr->obj == 0 goto L_0xc2ae029
    // -> if smartPtr->obj != 0 goto L_0xc2adffe
    L_0xc2adff5:;
    obj = smartPtr->obj;
    if (obj == nullptr) goto L_0xc2ae029;
    goto L_0xc2adffe;

    // 0xc2adffe..0xc2ae004: basic block 3
    // 0xc2adffe  lock dec dword ptr [rsi+8]
    // 0xc2ae002  jne short 0xC2AE029
    // -> if Dec smartPtr->obj->strongRefCount != 0 goto L_0xc2ae029
    // -> if Dec smartPtr->obj->strongRefCount == 0 goto L_0xc2ae004
    L_0xc2adffe:;
    {
        uint32_t strongCount = _InterlockedDecrement(&obj->strongRefCount);
        if (strongCount != 0) goto L_0xc2ae029;
        goto L_0xc2ae004;
    }

    // 0xc2ae004..0xc2ae019: basic block 4
    // 0xc2ae004  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae007  mov rax,[rax]                 ; rax = obj->vtable[0]
    // 0xc2ae00a  mov rcx,rsi
    // 0xc2ae00d  call qword ptr [0xF99FFA0]    ; vtable[0](obj)
    // 0xc2ae013  lock dec dword ptr [rsi+0xC]
    // 0xc2ae017  jne short 0xC2AE029
    // -> if Dec obj->weakRefCount != 0 goto L_0xc2ae029
    // -> if Dec obj->weakRefCount == 0 goto L_0xc2ae019
    L_0xc2ae004:;
    {
        void* vtable = obj->vtable;
        using Fn0 = void(*)(RefCountedObject*);
        Fn0 fn0 = reinterpret_cast<Fn0>(vtable);
        fn0(obj);
        uint32_t weakCount = _InterlockedDecrement(&obj->weakRefCount);
        if (weakCount != 0) goto L_0xc2ae029;
        goto L_0xc2ae019;
    }

    // 0xc2ae019..0xc2ae029: basic block 5
    // 0xc2ae019  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae01c  mov rax,[rax+8]               ; rax = obj->vtable[1]
    // 0xc2ae020  mov rcx,rsi
    // 0xc2ae023  call qword ptr [0xF99FFA0]    ; vtable[1](obj)
    // -> fallthrough goto L_0xc2ae029 (rax = vtable[1] result)
    L_0xc2ae019:;
    {
        void* vtable1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj->vtable) + 8);
        using Fn1 = void(*)(RefCountedObject*);
        Fn1 fn1 = reinterpret_cast<Fn1>(vtable1);
        fn1(obj);
        goto L_0xc2ae029;
    }

    // 0xc2ae029..0xc2ae032: basic block 6
    // 0xc2ae029  mov byte ptr [rdi+0x10],0xFF  ; smartPtr->tag = 0xFF (rax unchanged -> returned)
    // 0xc2ae02d  jmp 0xC2AE227
    L_0xc2ae029:;
    smartPtr->tag = 0xFF;
    goto L_0xc2ae227;

    // 0xc2ae032..0xc2ae03b: basic block 7
    // 0xc2ae032  cmp eax,3
    // 0xc2ae035  jne 0xC2AE0EA
    // -> if tag != 0x3 goto L_0xc2ae0ea
    // -> if tag == 0x3 goto L_0xc2ae03b
    L_0xc2ae032:;
    if (tag != 3) goto L_0xc2ae0ea;
    goto L_0xc2ae03b;

    // 0xc2ae03b..0xc2ae048: basic block 8
    // 0xc2ae03b  mov rax,[r8+8]
    // 0xc2ae03f  test rax,rax
    // 0xc2ae042  je 0xC2AE1DA
    // -> if src->data1 == 0 goto L_0xc2ae1da
    // -> if src->data1 != 0 goto L_0xc2ae048
    L_0xc2ae03b:;
    {
        RefCountedObject* srcObj = src->data1;
        if (srcObj == nullptr) goto L_0xc2ae1da;
        obj = srcObj;
        goto L_0xc2ae048;
    }

    // 0xc2ae048..0xc2ae055: basic block 9
    // 0xc2ae048  lock inc dword ptr [rax+8]
    // 0xc2ae04c  mov rax,[r8+8]
    // 0xc2ae050  jmp 0xC2AE1DC
    L_0xc2ae048:;
    _InterlockedIncrement(&obj->strongRefCount);
    goto L_0xc2ae1dc;

    // 0xc2ae055..0xc2ae05e: basic block 10
    // 0xc2ae055  cmp eax,3
    // 0xc2ae058  je 0xC2AE11E
    // -> if tag == 0x3 goto L_0xc2ae11e
    // -> if tag != 0x3 goto L_0xc2ae05e
    L_0xc2ae055:;
    if (tag == 3) goto L_0xc2ae11e;
    goto L_0xc2ae05e;

    // 0xc2ae05e..0xc2ae067: basic block 11
    // 0xc2ae05e  cmp eax,1
    // 0xc2ae061  jne 0xC2AE164
    // -> if tag != 0x1 goto L_0xc2ae164
    // -> if tag == 0x1 goto L_0xc2ae067
    L_0xc2ae05e:;
    if (tag != 1) goto L_0xc2ae164;
    goto L_0xc2ae067;

    // 0xc2ae067..0xc2ae072: basic block 12
    // 0xc2ae067  mov rax,[r8]                  ; rax = src->data0
    // 0xc2ae06a  mov [rdi],rax
    // 0xc2ae06d  jmp 0xC2AE227
    L_0xc2ae067:;
    rax = reinterpret_cast<uintptr_t>(src->data0);
    smartPtr->ptr = src->data0;
    goto L_0xc2ae227;

    // 0xc2ae072..0xc2ae07b: basic block 13
    // 0xc2ae072  cmp eax,3
    // 0xc2ae075  je 0xC2AE17D
    // -> if tag == 0x3 goto L_0xc2ae17d
    // -> if tag != 0x3 goto L_0xc2ae07b
    L_0xc2ae072:;
    if (tag == 3) goto L_0xc2ae17d;
    goto L_0xc2ae07b;

    // 0xc2ae07b..0xc2ae084: basic block 14
    // 0xc2ae07b  cmp eax,2
    // 0xc2ae07e  jne 0xC2AE1C3
    // -> if tag != 0x2 goto L_0xc2ae1c3
    // -> if tag == 0x2 goto L_0xc2ae084
    L_0xc2ae07b:;
    if (tag != 2) goto L_0xc2ae1c3;
    goto L_0xc2ae084;

    // 0xc2ae084..0xc2ae090: basic block 15
    // 0xc2ae084  movups xmm0,[r8]
    // 0xc2ae088  movups [rdi],xmm0             ; rax unchanged (= tag) -> returned
    // 0xc2ae08b  jmp 0xC2AE227
    L_0xc2ae084:;
    *reinterpret_cast<__m128i*>(smartPtr) = *reinterpret_cast<const __m128i*>(src);
    goto L_0xc2ae227;

    // 0xc2ae090..0xc2ae098: basic block 16
    // 0xc2ae090  test eax,eax
    // 0xc2ae092  je 0xC2AE227                  ; rax = tag (= 0) -> returned
    // -> if tag == 0 goto L_0xc2ae227
    // -> if tag != 0 goto L_0xc2ae098
    L_0xc2ae090:;
    if (tag == 0) goto L_0xc2ae227;
    goto L_0xc2ae098;

    // 0xc2ae098..0xc2ae09d: basic block 17
    // 0xc2ae098  cmp eax,3
    // 0xc2ae09b  jne short 0xC2AE0DA
    // -> if tag != 0x3 goto L_0xc2ae0da
    // -> if tag == 0x3 goto L_0xc2ae09d
    L_0xc2ae098:;
    if (tag != 3) goto L_0xc2ae0da;
    goto L_0xc2ae09d;

    // 0xc2ae09d..0xc2ae0a6: basic block 18
    // 0xc2ae09d  mov rsi,[rdi+8]
    // 0xc2ae0a1  test rsi,rsi
    // 0xc2ae0a4  je short 0xC2AE0DA
    // -> if smartPtr->obj == 0 goto L_0xc2ae0da
    // -> if smartPtr->obj != 0 goto L_0xc2ae0a6
    L_0xc2ae09d:;
    obj = smartPtr->obj;
    if (obj == nullptr) goto L_0xc2ae0da;
    goto L_0xc2ae0a6;

    // 0xc2ae0a6..0xc2ae0ac: basic block 19
    // 0xc2ae0a6  lock dec dword ptr [rsi+8]
    // 0xc2ae0aa  jne short 0xC2AE0DA
    // -> if Dec obj->strongRefCount != 0 goto L_0xc2ae0da
    // -> if Dec obj->strongRefCount == 0 goto L_0xc2ae0ac
    L_0xc2ae0a6:;
    {
        uint32_t strongCount = _InterlockedDecrement(&obj->strongRefCount);
        if (strongCount != 0) goto L_0xc2ae0da;
        goto L_0xc2ae0ac;
    }

    // 0xc2ae0ac..0xc2ae0c7: basic block 20
    // 0xc2ae0ac  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae0af  mov rax,[rax]                 ; rax = obj->vtable[0]
    // 0xc2ae0b2  mov rcx,rsi
    // 0xc2ae0b5  mov rbx,rdx                   ; preserve container (rdx) across call
    // 0xc2ae0b8  call qword ptr [0xF99FFA0]    ; vtable[0](obj)
    // 0xc2ae0be  mov rdx,rbx                   ; restore container
    // 0xc2ae0c1  lock dec dword ptr [rsi+0xC]
    // 0xc2ae0c5  jne short 0xC2AE0DA
    // -> if Dec obj->weakRefCount != 0 goto L_0xc2ae0da
    // -> if Dec obj->weakRefCount == 0 goto L_0xc2ae0c7
    L_0xc2ae0ac:;
    {
        void* vtable = obj->vtable;
        using Fn0 = void(*)(RefCountedObject*);
        Fn0 fn0 = reinterpret_cast<Fn0>(vtable);
        fn0(obj);
        uint32_t weakCount = _InterlockedDecrement(&obj->weakRefCount);
        if (weakCount != 0) goto L_0xc2ae0da;
        goto L_0xc2ae0c7;
    }

    // 0xc2ae0c7..0xc2ae0da: basic block 21
    // 0xc2ae0c7  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae0ca  mov rax,[rax+8]               ; rax = obj->vtable[1]
    // 0xc2ae0ce  mov rcx,rsi
    // 0xc2ae0d1  call qword ptr [0xF99FFA0]    ; vtable[1](obj)
    // 0xc2ae0d7  mov rdx,rbx                   ; restore container
    // -> fallthrough goto L_0xc2ae0da
    L_0xc2ae0c7:;
    {
        void* vtable1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj->vtable) + 8);
        using Fn1 = void(*)(RefCountedObject*);
        Fn1 fn1 = reinterpret_cast<Fn1>(vtable1);
        fn1(obj);
        goto L_0xc2ae0da;
    }

    // 0xc2ae0da..0xc2ae0ea: basic block 22
    // 0xc2ae0da  mov byte ptr [rdi+0x10],0xFF  ; smartPtr->tag = 0xFF
    // 0xc2ae0de  mov rax,[rdx]                 ; rax = container->smartPtr
    // 0xc2ae0e1  mov byte ptr [rax+0x10],0     ; container->smartPtr->tag = 0
    // 0xc2ae0e5  jmp 0xC2AE227                 ; rax = container->smartPtr -> returned
    L_0xc2ae0da:;
    smartPtr->tag = 0xFF;
    rax = reinterpret_cast<uintptr_t>(container->smartPtr);
    container->smartPtr->tag = 0;
    goto L_0xc2ae227;

    // 0xc2ae0ea..0xc2ae100: basic block 23
    // 0xc2ae0ea  mov byte ptr [rdi+0x10],0xFF  ; smartPtr->tag = 0xFF
    // 0xc2ae0ee  mov rax,[rdx]                 ; rax = container->smartPtr
    // 0xc2ae0f1  xorps xmm0,xmm0
    // 0xc2ae0f4  movups [rax],xmm0
    // 0xc2ae0f7  mov rcx,[r8+8]
    // 0xc2ae0fb  test rcx,rcx
    // 0xc2ae0fe  je short 0xC2AE104
    // -> if src->data1 == 0 goto L_0xc2ae104
    // -> if src->data1 != 0 goto L_0xc2ae100
    L_0xc2ae0ea:;
    smartPtr->tag = 0xFF;
    rax = reinterpret_cast<uintptr_t>(container->smartPtr);
    *reinterpret_cast<__m128i*>(rax) = _mm_setzero_si128();
    {
        RefCountedObject* srcObj = src->data1;
        if (srcObj == nullptr) goto L_0xc2ae104;
        goto L_0xc2ae100;
    }

    // 0xc2ae100..0xc2ae104: basic block 24
    // 0xc2ae100  lock inc dword ptr [rcx+8]
    // -> fallthrough goto L_0xc2ae104
    L_0xc2ae100:;
    _InterlockedIncrement(&src->data1->strongRefCount);
    goto L_0xc2ae104;

    // 0xc2ae104..0xc2ae11e: basic block 25
    // 0xc2ae104  mov rcx,[r8]
    // 0xc2ae107  mov [rax],rcx                 ; container->smartPtr->ptr = src->data0
    // 0xc2ae10a  mov rcx,[r8+8]
    // 0xc2ae10e  mov [rax+8],rcx               ; container->smartPtr->obj = src->data1
    // 0xc2ae112  mov rax,[rdx]                 ; rax = container->smartPtr
    // 0xc2ae115  mov byte ptr [rax+0x10],3     ; container->smartPtr->tag = 3
    // 0xc2ae119  jmp 0xC2AE227                 ; rax = container->smartPtr -> returned
    L_0xc2ae104:;
    smartPtr->ptr = src->data0;
    smartPtr->obj = src->data1;
    rax = reinterpret_cast<uintptr_t>(container->smartPtr);
    smartPtr->tag = 3;
    goto L_0xc2ae227;

    // 0xc2ae11e..0xc2ae127: basic block 26
    // 0xc2ae11e  mov rsi,[rdi+8]
    // 0xc2ae122  test rsi,rsi
    // 0xc2ae125  je short 0xC2AE164
    // -> if smartPtr->obj == 0 goto L_0xc2ae164
    // -> if smartPtr->obj != 0 goto L_0xc2ae127
    L_0xc2ae11e:;
    obj = smartPtr->obj;
    if (obj == nullptr) goto L_0xc2ae164;
    goto L_0xc2ae127;

    // 0xc2ae127..0xc2ae12d: basic block 27
    // 0xc2ae127  lock dec dword ptr [rsi+8]
    // 0xc2ae12b  jne short 0xC2AE164
    // -> if Dec obj->strongRefCount != 0 goto L_0xc2ae164
    // -> if Dec obj->strongRefCount == 0 goto L_0xc2ae12d
    L_0xc2ae127:;
    {
        uint32_t strongCount = _InterlockedDecrement(&obj->strongRefCount);
        if (strongCount != 0) goto L_0xc2ae164;
        goto L_0xc2ae12d;
    }

    // 0xc2ae12d..0xc2ae14e: basic block 28
    // 0xc2ae12d  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae130  mov rax,[rax]                 ; rax = obj->vtable[0]
    // 0xc2ae133  mov rcx,rsi
    // 0xc2ae136  mov rbx,rdx
    // 0xc2ae139  mov r14,r8
    // 0xc2ae13c  call qword ptr [0xF99FFA0]    ; vtable[0](obj)
    // 0xc2ae142  mov r8,r14
    // 0xc2ae145  mov rdx,rbx
    // 0xc2ae148  lock dec dword ptr [rsi+0xC]
    // 0xc2ae14c  jne short 0xC2AE164
    // -> if Dec obj->weakRefCount != 0 goto L_0xc2ae164
    // -> if Dec obj->weakRefCount == 0 goto L_0xc2ae14e
    L_0xc2ae12d:;
    {
        void* vtable = obj->vtable;
        using Fn0 = void(*)(RefCountedObject*);
        Fn0 fn0 = reinterpret_cast<Fn0>(vtable);
        fn0(obj);
        uint32_t weakCount = _InterlockedDecrement(&obj->weakRefCount);
        if (weakCount != 0) goto L_0xc2ae164;
        goto L_0xc2ae14e;
    }

    // 0xc2ae14e..0xc2ae164: basic block 29
    // 0xc2ae14e  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae151  mov rax,[rax+8]               ; rax = obj->vtable[1]
    // 0xc2ae155  mov rcx,rsi
    // 0xc2ae158  call qword ptr [0xF99FFA0]    ; vtable[1](obj)
    // 0xc2ae15e  mov r8,r14
    // 0xc2ae161  mov rdx,rbx
    // -> fallthrough goto L_0xc2ae164
    L_0xc2ae14e:;
    {
        void* vtable1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj->vtable) + 8);
        using Fn1 = void(*)(RefCountedObject*);
        Fn1 fn1 = reinterpret_cast<Fn1>(vtable1);
        fn1(obj);
        goto L_0xc2ae164;
    }

    // 0xc2ae164..0xc2ae17d: basic block 30
    // 0xc2ae164  mov byte ptr [rdi+0x10],0xFF  ; smartPtr->tag = 0xFF
    // 0xc2ae168  mov rax,[rdx]                 ; rax = container->smartPtr
    // 0xc2ae16b  mov rcx,[r8]
    // 0xc2ae16e  mov [rax],rcx                 ; container->smartPtr->ptr = src->data0
    // 0xc2ae171  mov rax,[rdx]                 ; rax = container->smartPtr
    // 0xc2ae174  mov byte ptr [rax+0x10],1     ; container->smartPtr->tag = 1
    // 0xc2ae178  jmp 0xC2AE227                 ; rax = container->smartPtr -> returned
    L_0xc2ae164:;
    smartPtr->tag = 0xFF;
    rax = reinterpret_cast<uintptr_t>(container->smartPtr);
    smartPtr->ptr = src->data0;
    smartPtr->tag = 1;
    goto L_0xc2ae227;

    // 0xc2ae17d..0xc2ae186: basic block 31
    // 0xc2ae17d  mov rsi,[rdi+8]
    // 0xc2ae181  test rsi,rsi
    // 0xc2ae184  je short 0xC2AE1C3
    // -> if smartPtr->obj == 0 goto L_0xc2ae1c3
    // -> if smartPtr->obj != 0 goto L_0xc2ae186
    L_0xc2ae17d:;
    obj = smartPtr->obj;
    if (obj == nullptr) goto L_0xc2ae1c3;
    goto L_0xc2ae186;

    // 0xc2ae186..0xc2ae18c: basic block 32
    // 0xc2ae186  lock dec dword ptr [rsi+8]
    // 0xc2ae18a  jne short 0xC2AE1C3
    // -> if Dec obj->strongRefCount != 0 goto L_0xc2ae1c3
    // -> if Dec obj->strongRefCount == 0 goto L_0xc2ae18c
    L_0xc2ae186:;
    {
        uint32_t strongCount = _InterlockedDecrement(&obj->strongRefCount);
        if (strongCount != 0) goto L_0xc2ae1c3;
        goto L_0xc2ae18c;
    }

    // 0xc2ae18c..0xc2ae1ad: basic block 33
    // 0xc2ae18c  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae18f  mov rax,[rax]                 ; rax = obj->vtable[0]
    // 0xc2ae192  mov rcx,rsi
    // 0xc2ae195  mov rbx,rdx
    // 0xc2ae198  mov r14,r8
    // 0xc2ae19b  call qword ptr [0xF99FFA0]    ; vtable[0](obj)
    // 0xc2ae1a1  mov r8,r14
    // 0xc2ae1a4  mov rdx,rbx
    // 0xc2ae1a7  lock dec dword ptr [rsi+0xC]
    // 0xc2ae1ab  jne short 0xC2AE1C3
    // -> if Dec obj->weakRefCount != 0 goto L_0xc2ae1c3
    // -> if Dec obj->weakRefCount == 0 goto L_0xc2ae1ad
    L_0xc2ae18c:;
    {
        void* vtable = obj->vtable;
        using Fn0 = void(*)(RefCountedObject*);
        Fn0 fn0 = reinterpret_cast<Fn0>(vtable);
        fn0(obj);
        uint32_t weakCount = _InterlockedDecrement(&obj->weakRefCount);
        if (weakCount != 0) goto L_0xc2ae1c3;
        goto L_0xc2ae1ad;
    }

    // 0xc2ae1ad..0xc2ae1c3: basic block 34
    // 0xc2ae1ad  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae1b0  mov rax,[rax+8]               ; rax = obj->vtable[1]
    // 0xc2ae1b4  mov rcx,rsi
    // 0xc2ae1b7  call qword ptr [0xF99FFA0]    ; vtable[1](obj)
    // 0xc2ae1bd  mov r8,r14
    // 0xc2ae1c0  mov rdx,rbx
    // -> fallthrough goto L_0xc2ae1c3
    L_0xc2ae1ad:;
    {
        void* vtable1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj->vtable) + 8);
        using Fn1 = void(*)(RefCountedObject*);
        Fn1 fn1 = reinterpret_cast<Fn1>(vtable1);
        fn1(obj);
        goto L_0xc2ae1c3;
    }

    // 0xc2ae1c3..0xc2ae1da: basic block 35
    // 0xc2ae1c3  mov byte ptr [rdi+0x10],0xFF  ; smartPtr->tag = 0xFF
    // 0xc2ae1c7  mov rax,[rdx]                 ; rax = container->smartPtr
    // 0xc2ae1ca  movups xmm0,[r8]
    // 0xc2ae1ce  movups [rax],xmm0             ; container->smartPtr->ptr/obj = src->data0/data1
    // 0xc2ae1d1  mov rax,[rdx]                 ; rax = container->smartPtr
    // 0xc2ae1d4  mov byte ptr [rax+0x10],2     ; container->smartPtr->tag = 2
    // 0xc2ae1d8  jmp short 0xC2AE227           ; rax = container->smartPtr -> returned
    L_0xc2ae1c3:;
    smartPtr->tag = 0xFF;
    rax = reinterpret_cast<uintptr_t>(container->smartPtr);
    *reinterpret_cast<__m128i*>(rax) = *reinterpret_cast<const __m128i*>(src);
    smartPtr->tag = 2;
    goto L_0xc2ae227;

    // 0xc2ae1da..0xc2ae1dc: basic block 36
    // 0xc2ae1da  xor eax,eax                   ; rax = 0
    // -> fallthrough goto L_0xc2ae1dc
    L_0xc2ae1da:;
    rax = 0;
    goto L_0xc2ae1dc;

    // 0xc2ae1dc..0xc2ae1ef: basic block 37
    // 0xc2ae1dc  mov rcx,[r8]
    // 0xc2ae1df  mov [rdi],rcx                 ; smartPtr->ptr = src->data0
    // 0xc2ae1e2  mov rsi,[rdi+8]               ; rsi = smartPtr->obj (old)
    // 0xc2ae1e6  mov [rdi+8],rax               ; smartPtr->obj = 0 (rax == 0)
    // 0xc2ae1ea  test rsi,rsi
    // 0xc2ae1ed  je short 0xC2AE227            ; rax = 0 -> returned
    // -> if smartPtr->obj == 0 goto L_0xc2ae227
    // -> if smartPtr->obj != 0 goto L_0xc2ae1ef
    L_0xc2ae1dc:;
    smartPtr->ptr = src->data0;
    obj = smartPtr->obj;
    smartPtr->obj = nullptr;
    if (obj == nullptr) goto L_0xc2ae227;
    goto L_0xc2ae1ef;

    // 0xc2ae1ef..0xc2ae1f5: basic block 38
    // 0xc2ae1ef  lock dec dword ptr [rsi+8]
    // 0xc2ae1f3  jne short 0xC2AE227           ; rax = 0 -> returned
    // -> if Dec obj->strongRefCount != 0 goto L_0xc2ae227
    // -> if Dec obj->strongRefCount == 0 goto L_0xc2ae1f5
    L_0xc2ae1ef:;
    {
        uint32_t strongCount = _InterlockedDecrement(&obj->strongRefCount);
        if (strongCount != 0) goto L_0xc2ae227;
        goto L_0xc2ae1f5;
    }

    // 0xc2ae1f5..0xc2ae20a: basic block 39
    // 0xc2ae1f5  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae1f8  mov rax,[rax]                 ; rax = obj->vtable[0]
    // 0xc2ae1fb  mov rcx,rsi
    // 0xc2ae1fe  call qword ptr [0xF99FFA0]    ; vtable[0](obj), rax = result
    // 0xc2ae204  lock dec dword ptr [rsi+0xC]
    // 0xc2ae208  jne short 0xC2AE227           ; rax = vtable[0] result -> returned
    // -> if Dec obj->weakRefCount != 0 goto L_0xc2ae227
    // -> if Dec obj->weakRefCount == 0 goto L_0xc2ae20a
    L_0xc2ae1f5:;
    {
        void* vtable = obj->vtable;
        using Fn0 = void(*)(RefCountedObject*);
        Fn0 fn0 = reinterpret_cast<Fn0>(vtable);
        fn0(obj);
        uint32_t weakCount = _InterlockedDecrement(&obj->weakRefCount);
        if (weakCount != 0) goto L_0xc2ae227;
        goto L_0xc2ae20a;
    }

    // 0xc2ae20a..0xc2ae227: basic block 40
    // 0xc2ae20a  mov rax,[rsi]                 ; rax = obj->vtable
    // 0xc2ae20d  mov rax,[rax+8]               ; rax = obj->vtable[1]
    // 0xc2ae211  mov rdx,[0xF99FFA0]           ; indirect target = vtable[1]
    // 0xc2ae218  mov rcx,rsi
    // 0xc2ae21b  add rsp,0x28
    // 0xc2ae21f  pop rbx
    // 0xc2ae220  pop rdi
    // 0xc2ae221  pop rsi
    // 0xc2ae222  pop r14
    // 0xc2ae224  jmp rdx                       ; tail call vtable[1](obj) -> returned
    L_0xc2ae20a:;
    {
        void* vtable1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj->vtable) + 8);
        using TailFn = uintptr_t(*)(RefCountedObject*);
        TailFn tailFn = reinterpret_cast<TailFn>(vtable1);
        return tailFn(obj);
    }

    // 0xc2ae227..0xc2ae231: basic block 41
    // 0xc2ae227  add rsp,0x28
    // 0xc2ae22b  pop rbx
    // 0xc2ae22c  pop rdi
    // 0xc2ae22d  pop rsi
    // 0xc2ae22e  pop r14
    // 0xc2ae230  ret                           ; return rax
    L_0xc2ae227:;
    return rax;
}

} // namespace native::helpers
