// LIFT 0xe9055a0 size 0x2c2 1.26.62.01 sub_e9055a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e9055a0.h"


namespace native::helpers {

LIFT_FN(sub_e9055a0, "sub_e9055a0", 0xe9055a0, sub_e9055a0, nullptr);

// Verbatim call instructions from the disassembly of [0xe9055a0, 0xe905862) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xe9055d6  call qword ptr [0xF99FFA0]
0xe905628  call qword ptr [0xF99FFA0]
0xe90563e  call qword ptr [0xF99FFA0]
0xe905686  call qword ptr [0xF99FFA0]
0xe90569c  call qword ptr [0xF99FFA0]
0xe9056dc  call 0xBC71DA0
0xe9056fc  call qword ptr [0xF99FFA0]
0xe905763  call 0x1B9A30
0xe9057a8  call 0xE935700
0xe9057e9  call 0xE935700
0xe90580d  call qword ptr [0xF99FFA0]
0xe905823  call qword ptr [0xF99FFA0]
0xe90583d  call 0x9BC830
0xe90585b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe9055a0, 0xe905862) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e9055a0(void* self, void* output) {
    // Pre-declare all variables at function scope to avoid C2362 (goto skipping initialization)
    FrameLocals locals{};
    FrameRendererLambda* selfPtr = static_cast<FrameRendererLambda*>(self);
    FrameRendererOutput* outPtr = static_cast<FrameRendererOutput*>(output);

    RefCountedBase* refCounted = nullptr;
    void* f8_value = nullptr;
    RefCountedBase* savedRefCounted = nullptr;
    void* resourcePtr = nullptr;
    void* global_1233E1A8 = nullptr;
    void* vtable = nullptr;
    void* (*allocFn)(void*, std::uint32_t) = nullptr;
    void* allocatedResource = nullptr;
    void* resource = nullptr;
    const char* str1 = nullptr;
    const char* str2 = nullptr;
    __m128i xmm0{};
    std::uint64_t stack_28 = 0;
    void* stack_20 = nullptr;
    std::uint64_t stack_18 = 0;
    std::uint64_t stack_10 = 0;
    std::uint64_t stack_8 = 0;
    void* rcx_val = nullptr;
    std::uint64_t rdx_val = 0;
    void* r8_val = nullptr;
    std::uint64_t diff = 0;
    std::uint64_t val_38 = 0;
    void* rcx_val2 = nullptr;
    std::uint64_t rdx_val2 = 0;
    void* r8_val2 = nullptr;
    std::uint64_t diff2 = 0;
    RefCountedBase* cleanupRefCounted = nullptr;

    // 0xe9055a0..0xe9055ca: basic block 0
    // 0xe9055a0  push rbp
    // 0xe9055a1  push rsi
    // 0xe9055a2  push rdi
    // 0xe9055a3  push rbx
    // 0xe9055a4  sub rsp,0xA8
    // 0xe9055ab  lea rbp,[rsp+0x80]
    // 0xe9055b3  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0xe9055bb  mov rsi,rdx
    // 0xe9055be  mov rdi,rcx
    // 0xe9055c1  mov rax,[rcx+0x18]
    // 0xe9055c5  test rax,rax
    // 0xe9055c8  je short 0xE9055DC
    // -> if *(a0+0x18) == 0 goto L_0xe9055dc
    // -> if *(a0+0x18) != 0 goto L_0xe9055ca
    locals.sentinel = 0xFFFFFFFFFFFFFFFE;

    if (selfPtr->resourcePtr != nullptr) {
        // 0xe9055ca..0xe9055dc: basic block 1
        // 0xe9055ca  lea rcx,[rdi+0x18]
        // 0xe9055ce  lea rdx,[rdi+0x58]
        // 0xe9055d2  mov rax,[rax+0x10]
        // 0xe9055d6  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0xe9055dc
        refCounted = *reinterpret_cast<RefCountedBase**>(&selfPtr->resourcePtr);
        void (*addRef)(void*) = *reinterpret_cast<void (**)(void*)>((char*)refCounted->vtable + 0x10);
        addRef(&selfPtr->resourcePtr);  // rcx = &self+0x18, rdx = &self+0x58
    }

    // 0xe9055dc..0xe9055e5: basic block 2
    // 0xe9055dc  mov rdx,[rdi+0x10]
    // 0xe9055e0  test rdx,rdx
    // 0xe9055e3  je short 0xE905646
    // -> if *(a0+0x10) == 0 goto L_0xe905646
    // -> if *(a0+0x10) != 0 goto L_0xe9055e5
    refCounted = *reinterpret_cast<RefCountedBase**>(&selfPtr->refCountedPtr);
    if (refCounted == nullptr) {
        goto L_0xe905646;
    }

    // 0xe9055e5..0xe9055f0: basic block 3
    // 0xe9055e5  mov eax,[rdx+8]
    // 0xe9055e8  xor ecx,ecx
    // 0xe9055ea  nop [rax+rax]
    // -> if fallthrough goto L_0xe9055f0

    // 0xe9055f0..0xe9055f4: basic block 4
    // 0xe9055f0  test eax,eax
    // 0xe9055f2  je short 0xE905648
    // -> if ? == 0 goto L_0xe905648
    // -> if ? != 0 goto L_0xe9055f4
    if (refCounted->strongRefCount == 0) {
        goto L_0xe905648;
    }

    // 0xe9055f4..0xe905600: basic block 5 (atomic increment loop)
    // 0xe9055f4  lea r8d,[rax+1]
    // 0xe9055f8  lock cmpxchg [rdx+8],r8d
    // 0xe9055fe  jne short 0xE9055F0
    // -> if flags(Cmpxchg ..) != goto L_0xe9055f0
    // -> if flags(Cmpxchg ..) == goto L_0xe905600
    while (true) {
        std::uint32_t current = refCounted->strongRefCount;
        if (current == 0) {
            goto L_0xe905648;
        }
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCounted->strongRefCount), current + 1, current) == current) {
            break;
        }
    }

    // 0xe905600..0xe90560d: basic block 6
    // 0xe905600  mov rcx,[rdi+8]
    // 0xe905604  mov rbx,[rdi+0x10]
    // 0xe905608  test rbx,rbx
    // 0xe90560b  je short 0xE905648
    // -> if *(a0+0x10) == 0 goto L_0xe905648
    // -> if *(a0+0x10) != 0 goto L_0xe90560d
    f8_value = selfPtr->f8;
    refCounted = *reinterpret_cast<RefCountedBase**>(&selfPtr->refCountedPtr);
    if (refCounted == nullptr) {
        goto L_0xe905648;
    }

    // 0xe90560d..0xe90561f: basic block 7
    // 0xe90560d  lock inc dword ptr [rbx+8]
    // 0xe905611  mov [rbp+8],rcx
    // 0xe905615  mov [rbp+0x10],rbx
    // 0xe905619  lock dec dword ptr [rbx+8]
    // 0xe90561d  jne short 0xE905654
    // -> if (Dec *u32(*(a0+0x10)+0x8), ?) != 0 goto L_0xe905654
    // -> if (Dec *u32(*(a0+0x10)+0x8), ?) == 0 goto L_0xe90561f
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCounted->strongRefCount));
    locals.savedF8 = f8_value;
    locals.savedRefCounted = reinterpret_cast<std::uint64_t>(refCounted);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCounted->strongRefCount)) != 0) {
        goto L_0xe905654;
    }

    // 0xe90561f..0xe905634: basic block 8
    // 0xe90561f  mov rax,[rbx]
    // 0xe905622  mov rax,[rax]
    // 0xe905625  mov rcx,rbx
    // 0xe905628  call qword ptr [0xF99FFA0]
    // 0xe90562e  lock dec dword ptr [rbx+0xC]
    // 0xe905632  jne short 0xE905654
    // -> if (Dec *u32(*(a0+0x10)+0xC), ?) != 0 goto L_0xe905654
    // -> if (Dec *u32(*(a0+0x10)+0xC), ?) == 0 goto L_0xe905634
    {
        void (*release)(void*) = *reinterpret_cast<void (**)(void*)>(refCounted->vtable);
        release(refCounted);  // vtable slot 0: Release
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCounted->weakRefCount)) != 0) {
            goto L_0xe905654;
        }
    }

    // 0xe905634..0xe905646: basic block 9
    // 0xe905634  mov rax,[rbx]
    // 0xe905637  mov rax,[rax+8]
    // 0xe90563b  mov rcx,rbx
    // 0xe90563e  call qword ptr [0xF99FFA0]
    // 0xe905644  jmp short 0xE905654
    // -> if jmp goto L_0xe905654
    {
        void (*destroy)(void*) = *reinterpret_cast<void (**)(void*)>((char*)refCounted->vtable + 8);
        destroy(refCounted);  // vtable slot 1: destructor
    }
    goto L_0xe905654;

    // 0xe905646..0xe905648: basic block 10
    // 0xe905646  xor ecx,ecx
    // -> if fallthrough goto L_0xe905648
L_0xe905646:;
    refCounted = nullptr;

    // 0xe905648..0xe905654: basic block 11
    // 0xe905648  mov [rbp+8],rcx
    // 0xe90564c  mov qword ptr [rbp+0x10],0
    // -> if fallthrough goto L_0xe905654
L_0xe905648:;
    locals.savedF8 = nullptr;
    locals.savedRefCounted = 0;

    // 0xe905654..0xe90565d: basic block 12
    // 0xe905654  mov rcx,[rdi+0x10]
    // 0xe905658  test rcx,rcx
    // 0xe90565b  je short 0xE9056A2
    // -> if *(a0+0x10) == 0 goto L_0xe9056a2
    // -> if *(a0+0x10) != 0 goto L_0xe90565d
L_0xe905654:;
    refCounted = *reinterpret_cast<RefCountedBase**>(&selfPtr->refCountedPtr);
    if (refCounted == nullptr) {
        goto L_0xe9056a2;
    }

    // 0xe90565d..0xe905660: basic block 13
    // 0xe90565d  mov eax,[rcx+8]
    // -> if fallthrough goto L_0xe905660

    // 0xe905660..0xe905664: basic block 14
    // 0xe905660  test eax,eax
    // 0xe905662  je short 0xE9056A2
    // -> if ? == 0 goto L_0xe9056a2
    // -> if ? != 0 goto L_0xe905664
    if (refCounted->strongRefCount == 0) {
        goto L_0xe9056a2;
    }

    // 0xe905664..0xe90566e: basic block 15 (atomic increment loop)
    // 0xe905664  lea edx,[rax+1]
    // 0xe905667  lock cmpxchg [rcx+8],edx
    // 0xe90566c  jne short 0xE905660
    // -> if flags(Cmpxchg ..) != goto L_0xe905660
    // -> if flags(Cmpxchg ..) == goto L_0xe90566e
    while (true) {
        std::uint32_t current = refCounted->strongRefCount;
        if (current == 0) {
            goto L_0xe9056a2;
        }
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&refCounted->strongRefCount), current + 1, current) == current) {
            break;
        }
    }

    // 0xe90566e..0xe905677: basic block 16
    // 0xe90566e  mov rdi,[rdi+0x10]
    // 0xe905672  test rdi,rdi
    // 0xe905675  je short 0xE9056A2
    // -> if *(a0+0x10) == 0 goto L_0xe9056a2
    // -> if *(a0+0x10) != 0 goto L_0xe905677
    refCounted = *reinterpret_cast<RefCountedBase**>(&selfPtr->refCountedPtr);
    if (refCounted == nullptr) {
        goto L_0xe9056a2;
    }

    // 0xe905677..0xe90567d: basic block 17
    // 0xe905677  lock dec dword ptr [rdi+8]
    // 0xe90567b  jne short 0xE9056A2
    // -> if (Dec *u32(*(a0+0x10)+0x8), ?) != 0 goto L_0xe9056a2
    // -> if (Dec *u32(*(a0+0x10)+0x8), ?) == 0 goto L_0xe90567d
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCounted->strongRefCount)) != 0) {
        goto L_0xe9056a2;
    }

    // 0xe90567d..0xe905692: basic block 18
    // 0xe90567d  mov rax,[rdi]
    // 0xe905680  mov rax,[rax]
    // 0xe905683  mov rcx,rdi
    // 0xe905686  call qword ptr [0xF99FFA0]
    // 0xe90568c  lock dec dword ptr [rdi+0xC]
    // 0xe905690  jne short 0xE9056A2
    // -> if (Dec *u32(*(a0+0x10)+0xC), ?) != 0 goto L_0xe9056a2
    // -> if (Dec *u32(*(a0+0x10)+0xC), ?) == 0 goto L_0xe905692
    {
        void (*release2)(void*) = *reinterpret_cast<void (**)(void*)>(refCounted->vtable);
        release2(refCounted);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCounted->weakRefCount)) != 0) {
            goto L_0xe9056a2;
        }
    }

    // 0xe905692..0xe9056a2: basic block 19
    // 0xe905692  mov rax,[rdi]
    // 0xe905695  mov rax,[rax+8]
    // 0xe905699  mov rcx,rdi
    // 0xe90569c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe9056a2
    {
        void (*destroy2)(void*) = *reinterpret_cast<void (**)(void*)>((char*)refCounted->vtable + 8);
        destroy2(refCounted);
    }

    // 0xe9056a2..0xe9056af: basic block 20
    // 0xe9056a2  mov rax,[rbp+8]
    // 0xe9056a6  test rax,rax
    // 0xe9056a9  je 0xE9057EE
    // -> if ? == 0 goto L_0xe9057ee
    // -> if ? != 0 goto L_0xe9056af
L_0xe9056a2:;
    if (locals.savedF8 == nullptr) {
        goto L_0xe9057ee;
    }

    // 0xe9056af..0xe9056c0: basic block 21
    // 0xe9056af  mov byte ptr [rbp-0x30],0
    // 0xe9056b3  mov rdi,[rax+0x18]
    // 0xe9056b7  test rdi,rdi
    // 0xe9056ba  je 0xE905756
    // -> if ? == 0 goto L_0xe905756
    // -> if ? != 0 goto L_0xe9056c0
    locals.flag30 = 0;
    savedRefCounted = reinterpret_cast<RefCountedBase*>(locals.savedRefCounted);
    resourcePtr = nullptr;
    if (savedRefCounted != nullptr) {
        resourcePtr = *reinterpret_cast<void**>((char*)savedRefCounted + 0x18);
    }
    if (resourcePtr == nullptr) {
        goto L_0xe905756;
    }

    // 0xe9056c0..0xe90570f: basic block 22
    // 0xe9056c0  mov rcx,[0x12AE1748]
    // 0xe9056c7  mov qword ptr [rsp+0x20],0
    // 0xe9056d0  lea rdx,[rbp+0x1E]
    // 0xe9056d4  mov r8w,0xFFFF
    // 0xe9056d9  xor r9d,r9d
    // 0xe9056dc  call 0xBC71DA0
    // 0xe9056e1  nop
    // 0xe9056e2  movzx eax,word ptr [rbp+0x1E]
    // 0xe9056e6  mov [rdi],ax
    // 0xe9056e9  mov rcx,[0x1233E1A8]
    // 0xe9056f0  mov rax,[rcx]
    // 0xe9056f3  mov rax,[rax+8]
    // 0xe9056f7  mov edx,0x20
    // 0xe9056fc  call qword ptr [0xF99FFA0]
    // 0xe905702  nop
    // 0xe905703  mov rdi,rax
    // 0xe905706  test rax,rax
    // 0xe905709  je 0xE905838
    // -> if ret@e9056fc == 0 goto L_0xe905838
    // -> if ret@e9056fc != 0 goto L_0xe90570f
    locals.cleanupArg = 0;
    sub_bc71da0(native::gameData<void*>(0x12AE1748), &locals.resourceId, 0xFFFF, 0);
    *reinterpret_cast<std::uint16_t*>(resourcePtr) = locals.resourceId;

    global_1233E1A8 = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(global_1233E1A8);
    allocFn = *reinterpret_cast<void* (*)(void*, std::uint32_t)>((char*)vtable + 8);
    allocatedResource = allocFn(global_1233E1A8, 0x20);
    resource = allocatedResource;

    if (resource == nullptr) {
        goto L_0xe905838;
    }

    // 0xe90570f..0xe905756: basic block 23
    // 0xe90570f  mov rax,[0xF5C7432]
    // 0xe905716  mov [rdi+0xE],rax
    // 0xe90571a  movups xmm0,[0xF5C7424]
    // 0xe905721  movups [rdi],xmm0
    // 0xe905724  mov byte ptr [rdi+0x16],0
    // 0xe905728  mov rax,0x100000001
    // 0xe905732  mov [rbp-0x28],rax
    // 0xe905736  mov [rbp-0x20],rdi
    // 0xe90573a  mov qword ptr [rbp-0x18],0
    // 0xe905742  mov qword ptr [rbp-0x10],0x16
    // 0xe90574a  mov qword ptr [rbp-8],0x1F
    // 0xe905752  mov al,1
    // 0xe905754  jmp short 0xE905758
    // -> if jmp goto L_0xe905758
L_0xe90570f:;
    str1 = native::gameData<const char*>(0xF5C7432);
    str2 = native::gameData<const char*>(0xF5C7424);
    *reinterpret_cast<const char**>((char*)resource + 0xE) = str1;
    xmm0 = *reinterpret_cast<const __m128i*>(str2);
    *reinterpret_cast<__m128i*>(resource) = xmm0;
    *reinterpret_cast<std::uint8_t*>((char*)resource + 0x16) = 0;

    stack_28 = 0x100000001;
    stack_20 = resource;
    stack_18 = 0;
    stack_10 = 0x16;
    stack_8 = 0x1F;

    locals.successFlag = 1;
    goto L_0xe905758;

    // 0xe905756..0xe905758: basic block 24
    // 0xe905756  xor eax,eax
    // -> if fallthrough goto L_0xe905758
L_0xe905756:;
    locals.successFlag = 0;

    // 0xe905758..0xe90576e: basic block 25
    // 0xe905758  mov [rbp],al
    // 0xe90575b  lea rcx,[rbp-0x58]
    // 0xe90575f  lea rdx,[rbp-0x28]
    // 0xe905763  call 0x1B9A30
    // 0xe905768  cmp byte ptr [rbp],1
    // 0xe90576c  jne short 0xE9057AD
    // -> if ? != 0x1 goto L_0xe9057ad
    // -> if ? == 0x1 goto L_0xe90576e
L_0xe905758:;
    sub_1b9a30((char*)&locals - 0x58, &stack_28);

    if (locals.successFlag != 1) {
        goto L_0xe9057ad;
    }

    // 0xe90576e..0xe905778: basic block 26
    // 0xe90576e  mov rax,[rbp-8]
    // 0xe905772  cmp rax,0x10
    // 0xe905776  jb short 0xE9057AD
    // -> if ? <u 0x10 goto L_0xe9057ad
    // -> if ? >=u 0x10 goto L_0xe905778
    if (stack_8 < 0x10) {
        goto L_0xe9057ad;
    }

    // 0xe905778..0xe905789: basic block 27
    // 0xe905778  mov rcx,[rbp-0x20]
    // 0xe90577c  lea rdx,[rax+1]
    // 0xe905780  cmp rdx,0x1000
    // 0xe905787  jb short 0xE9057A8
    // -> if ? <u 0x1000 goto L_0xe9057a8
    // -> if ? >=u 0x1000 goto L_0xe905789
    rcx_val = stack_20;
    rdx_val = stack_8 + 1;
    if (rdx_val < 0x1000) {
        goto L_0xe9057a8;
    }

    // 0xe905789..0xe90579e: basic block 28
    // 0xe905789  mov r8,[rcx-8]
    // 0xe90578d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe905791  sub rcx,r8
    // 0xe905794  cmp rcx,0x20
    // 0xe905798  jae 0xE905848
    // -> if ? >=u 0x20 goto L_0xe905848
    // -> if ? <u 0x20 goto L_0xe90579e
    r8_val = *reinterpret_cast<void**>((char*)rcx_val - 8);
    rcx_val = (char*)rcx_val - 8;
    diff = (char*)rcx_val - (char*)r8_val;
    if (diff >= 0x20) {
        goto L_0xe905848;
    }

    // 0xe90579e..0xe9057a8: basic block 29
    // 0xe90579e  add rax,0x28
    // 0xe9057a2  mov rdx,rax
    // 0xe9057a5  mov rcx,r8
    // -> if fallthrough goto L_0xe9057a8
    rdx_val = stack_8 + 0x28;
    rcx_val = r8_val;

    // 0xe9057a8..0xe9057ad: basic block 30
    // 0xe9057a8  call 0xE935700
    // -> if fallthrough goto L_0xe9057ad
L_0xe9057a8:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx_val), rdx_val, nullptr, nullptr);

    // 0xe9057ad..0xe9057b3: basic block 31
    // 0xe9057ad  cmp byte ptr [rbp-0x30],1
    // 0xe9057b1  jne short 0xE9057EE
    // -> if ? != 0x1 goto L_0xe9057ee
    // -> if ? == 0x1 goto L_0xe9057b3
L_0xe9057ad:;
    if (locals.flag30 != 1) {
        goto L_0xe9057ee;
    }

    // 0xe9057b3..0xe9057bd: basic block 32
    // 0xe9057b3  mov rax,[rbp-0x38]
    // 0xe9057b7  cmp rax,0x10
    // 0xe9057bb  jb short 0xE9057EE
    // -> if ? <u 0x10 goto L_0xe9057ee
    // -> if ? >=u 0x10 goto L_0xe9057bd
    val_38 = *reinterpret_cast<std::uint64_t*>((char*)&locals - 0x38);
    if (val_38 < 0x10) {
        goto L_0xe9057ee;
    }

    // 0xe9057bd..0xe9057ce: basic block 33
    // 0xe9057bd  mov rcx,[rbp-0x50]
    // 0xe9057c1  lea rdx,[rax+1]
    // 0xe9057c5  cmp rdx,0x1000
    // 0xe9057cc  jb short 0xE9057E9
    // -> if ? <u 0x1000 goto L_0xe9057e9
    // -> if ? >=u 0x1000 goto L_0xe9057ce
    rcx_val2 = *reinterpret_cast<void**>((char*)&locals - 0x50);
    rdx_val2 = val_38 + 1;
    if (rdx_val2 < 0x1000) {
        goto L_0xe9057e9;
    }

    // 0xe9057ce..0xe9057df: basic block 34
    // 0xe9057ce  mov r8,[rcx-8]
    // 0xe9057d2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe9057d6  sub rcx,r8
    // 0xe9057d9  cmp rcx,0x20
    // 0xe9057dd  jae short 0xE905848
    // -> if ? >=u 0x20 goto L_0xe905848
    // -> if ? <u 0x20 goto L_0xe9057df
    r8_val2 = *reinterpret_cast<void**>((char*)rcx_val2 - 8);
    rcx_val2 = (char*)rcx_val2 - 8;
    diff2 = (char*)rcx_val2 - (char*)r8_val2;
    if (diff2 >= 0x20) {
        goto L_0xe905848;
    }

    // 0xe9057df..0xe9057e9: basic block 35
    // 0xe9057df  add rax,0x28
    // 0xe9057e3  mov rdx,rax
    // 0xe9057e6  mov rcx,r8
    // -> if fallthrough goto L_0xe9057e9
    rdx_val2 = val_38 + 0x28;
    rcx_val2 = r8_val2;

    // 0xe9057e9..0xe9057ee: basic block 36
    // 0xe9057e9  call 0xE935700
    // -> if fallthrough goto L_0xe9057ee
L_0xe9057e9:;
    sub_e935700(reinterpret_cast<std::uint64_t>(rcx_val2), rdx_val2, nullptr, nullptr);

    // 0xe9057ee..0xe9057fe: basic block 37
    // 0xe9057ee  mov qword ptr [rsi],0
    // 0xe9057f5  mov rdi,[rbp+0x10]
    // 0xe9057f9  test rdi,rdi
    // 0xe9057fc  je short 0xE905829
    // -> if ? == 0 goto L_0xe905829
    // -> if ? != 0 goto L_0xe9057fe
L_0xe9057ee:;
    outPtr->resultHandle = 0;
    cleanupRefCounted = reinterpret_cast<RefCountedBase*>(locals.savedRefCounted);
    if (cleanupRefCounted == nullptr) {
        goto L_0xe905829;
    }

    // 0xe9057fe..0xe905804: basic block 38
    // 0xe9057fe  lock dec dword ptr [rdi+8]
    // 0xe905802  jne short 0xE905829
    // -> if (Dec ?, ?) != 0 goto L_0xe905829
    // -> if (Dec ?, ?) == 0 goto L_0xe905804
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&cleanupRefCounted->strongRefCount)) != 0) {
        goto L_0xe905829;
    }

    // 0xe905804..0xe905819: basic block 39
    // 0xe905804  mov rax,[rdi]
    // 0xe905807  mov rax,[rax]
    // 0xe90580a  mov rcx,rdi
    // 0xe90580d  call qword ptr [0xF99FFA0]
    // 0xe905813  lock dec dword ptr [rdi+0xC]
    // 0xe905817  jne short 0xE905829
    // -> if (Dec ?, ?) != 0 goto L_0xe905829
    // -> if (Dec ?, ?) == 0 goto L_0xe905819
    {
        void (*release3)(void*) = *reinterpret_cast<void (**)(void*)>(cleanupRefCounted->vtable);
        release3(cleanupRefCounted);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&cleanupRefCounted->weakRefCount)) != 0) {
            goto L_0xe905829;
        }
    }

    // 0xe905819..0xe905829: basic block 40
    // 0xe905819  mov rax,[rdi]
    // 0xe90581c  mov rax,[rax+8]
    // 0xe905820  mov rcx,rdi
    // 0xe905823  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe905829
    {
        void (*destroy3)(void*) = *reinterpret_cast<void (**)(void*)>((char*)cleanupRefCounted->vtable + 8);
        destroy3(cleanupRefCounted);
    }

    // 0xe905829..0xe905838: basic block 41 (return)
    // 0xe905829  mov rax,rsi
    // 0xe90582c  add rsp,0xA8
    // 0xe905833  pop rbx
    // 0xe905834  pop rdi
    // 0xe905835  pop rsi
    // 0xe905836  pop rbp
    // 0xe905837  ret
    // -> (fall-through / ret / end)
L_0xe905829:;
    return reinterpret_cast<uintptr_t>(output);

    // 0xe905838..0xe905848: basic block 42 (allocation failure path)
    // 0xe905838  mov ecx,0x20
    // 0xe90583d  call 0x9BC830
    // 0xe905842  nop
    // 0xe905843  jmp 0xE90570F
    // -> if jmp goto L_0xe90570f
L_0xe905838:;
    resource = sub_9bc830(0x20);
    goto L_0xe90570f;

    // 0xe905848..0xe905862: basic block 43 (error/abort path)
    // 0xe905848  mov qword ptr [rsp+0x20],0
    // 0xe905851  xor ecx,ecx
    // 0xe905853  xor edx,edx
    // 0xe905855  xor r8d,r8d
    // 0xe905858  xor r9d,r9d
    // 0xe90585b  call qword ptr [0xF9A8C78]
    // 0xe905861  int3
    // -> (fall-through / ret / end)
L_0xe905848:;
    locals.cleanupArg = 0;
    using AbortFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    AbortFn abortFn = native::gameData<AbortFn>(0xF9A8C78);
    abortFn(0, 0, 0, 0);
    __debugbreak();  // int3 - unreachable
}

} // namespace native::helpers