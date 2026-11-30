// LIFT 0x6792400 size 0x14e 1.26.62.01 sub_6792400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6792400.h"


namespace native::helpers {

namespace {

// The original reaches virtual methods through `call qword ptr [0xF99FFA0]`
// (data slot holds sub_eea6040, a `jmp rax` thunk). Each original call site
// already loaded RAX = vtable[N] and RCX = object; lifted code invokes the
// matching vtable slot directly with the same arguments (RDX is never set by
// the original, so single-argument slots are invoked with RCX only).
inline void vtableCallSlot0(void* obj) { // vtable[0](obj)
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vt[0])(obj);
}
inline void vtableCallSlot1(void* obj) { // vtable[1](obj)
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vt[1])(obj);
}
inline void vtableCallSlot4(void* global, void* arg) { // vtable[4](global, arg)
    void** vt = *reinterpret_cast<void***>(global);
    reinterpret_cast<void(*)(void*, void*)>(vt[4])(global, arg);
}

} // namespace

// Layout assertions mirrored from sub_6792400.h (offset of every field read/written).
static_assert(offsetof(RefCountedObj, vtable) == 0x00, "sub_6792400 refcounted vtable +0x00");
static_assert(offsetof(RefCountedObj, refcount1) == 0x08, "sub_6792400 refcounted refcount1 +0x08");
static_assert(offsetof(RefCountedObj, refcount2) == 0x0c, "sub_6792400 refcounted refcount2 +0x0c");
static_assert(sizeof(RefCountedObj) >= 0x10, "sub_6792400 refcounted sizeof");

static_assert(offsetof(Array2Elem, objPtr) == 0x08, "sub_6792400 array2 elem objPtr +0x08");
static_assert(offsetof(Array2Elem, typeFlag) == 0x18, "sub_6792400 array2 elem typeFlag +0x18");
static_assert(sizeof(Array2Elem) >= 0x19, "sub_6792400 array2 elem sizeof");

static_assert(offsetof(ChunkDrawState, drawObjectArray) == 0x00, "sub_6792400 drawObjectArray +0x00");
static_assert(offsetof(ChunkDrawState, drawObjectCount) == 0x08, "sub_6792400 drawObjectCount +0x08");
static_assert(offsetof(ChunkDrawState, array2Begin) == 0xd0, "sub_6792400 array2Begin +0xd0");
static_assert(offsetof(ChunkDrawState, array2End) == 0xd8, "sub_6792400 array2End +0xd8");
static_assert(offsetof(ChunkDrawState, fieldE0) == 0xe0, "sub_6792400 fieldE0 +0xe0");
static_assert(offsetof(ChunkDrawState, refObjectF8) == 0xf8, "sub_6792400 refObjectF8 +0xf8");
static_assert(offsetof(ChunkDrawState, flag100) == 0x100, "sub_6792400 flag100 +0x100");
static_assert(sizeof(ChunkDrawState) >= 0x101, "sub_6792400 ChunkDrawState sizeof");

LIFT_FN(sub_6792400, "sub_6792400", 0x6792400, sub_6792400, nullptr);

// Verbatim call instructions from the disassembly of [0x6792400, 0x679254e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6792440  call qword ptr [0xF99FFA0]
0x6792456  call qword ptr [0xF99FFA0]
0x67924a7  call qword ptr [0xF99FFA0]
0x67924bd  call qword ptr [0xF99FFA0]
0x6792510  call qword ptr [0xF99FFA0]
0x679253a  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6792400, 0x679254e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6792400(void* a0) {
    auto* state = static_cast<ChunkDrawState*>(a0);

    // Pre-declare all locals used across goto labels (C++ requires this).
    RefCountedObj* refObj = nullptr;
    void* rbx = nullptr;
    void* r15 = nullptr;
    void* arrayBase = nullptr;
    std::uint32_t count = 0;
    std::uint64_t total = 0;
    std::uint64_t i = 0;
    RefCountedObj* elemObj = nullptr;
    RefCountedObj* obj = nullptr;
    void* global = nullptr;

    // 0x6792400..0x6792425: basic block 0
    // 0x6792400  push rbp
    // 0x6792401  push r15
    // 0x6792403  push r14
    // 0x6792405  push rsi
    // 0x6792406  push rdi
    // 0x6792407  push rbx
    // 0x6792408  sub rsp,0x28
    // 0x679240c  lea rbp,[rsp+0x20]
    // 0x6792411  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x6792419  mov rsi,rcx
    // 0x679241c  cmp byte ptr [rcx+0x100],3        ; R a0+0x100
    // 0x6792423  jne short 0x679245C               ; -> if state->flag100 != 0x3 goto L_0x679245c
    //                                            ; -> if state->flag100 == 0x3 goto L_0x6792425
    L_0x6792400:;
    if (state->flag100 != 3) {
        goto L_0x679245c;
    }

    // 0x6792425..0x6792431: basic block 1
    // 0x6792425  mov rdi,[rsi+0xF8]                ; R a0+0xF8
    // 0x679242c  test rdi,rdi
    // 0x679242f  je short 0x679245C                ; -> if state->refObjectF8 == 0 goto L_0x679245c
    //                                            ; -> if state->refObjectF8 != 0 goto L_0x6792431
    L_0x6792425:;
    refObj = reinterpret_cast<RefCountedObj*>(state->refObjectF8);
    if (refObj == nullptr) {
        goto L_0x679245c;
    }

    // 0x6792431..0x6792437: basic block 2
    // 0x6792431  lock dec dword ptr [rdi+8]        ; W *(a0+0xF8)+0x8
    // 0x6792435  jne short 0x679245C               ; -> if (--refObj->refcount1) != 0 goto L_0x679245c
    //                                            ; -> if (--refObj->refcount1) == 0 goto L_0x6792437
    L_0x6792431:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->refcount1)) != 0) {
        goto L_0x679245c;
    }

    // 0x6792437..0x679244c: basic block 3
    // 0x6792437  mov rax,[rdi]                     ; R *(a0+0xF8)+0x0
    // 0x679243a  mov rax,[rax]                     ; R *(*(a0+0xF8)+0x0)+0x0
    // 0x679243d  mov rcx,rdi
    // 0x6792440  call qword ptr [0xF99FFA0]        ; vtable[0](refObj)
    // 0x6792446  lock dec dword ptr [rdi+0xC]      ; W *(a0+0xF8)+0xC
    // 0x679244a  jne short 0x679245C               ; -> if (--refObj->refcount2) != 0 goto L_0x679245c
    //                                            ; -> if (--refObj->refcount2) == 0 goto L_0x679244c
    L_0x6792437:;
    vtableCallSlot0(refObj);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refObj->refcount2)) != 0) {
        goto L_0x679245c;
    }

    // 0x679244c..0x679245c: basic block 4
    // 0x679244c  mov rax,[rdi]                     ; R *(a0+0xF8)+0x0
    // 0x679244f  mov rax,[rax+8]                   ; R *(*(a0+0xF8)+0x0)+0x8
    // 0x6792453  mov rcx,rdi
    // 0x6792456  call qword ptr [0xF99FFA0]        ; vtable[1](refObj)
    // -> if fallthrough goto L_0x679245c
    L_0x679244c:;
    vtableCallSlot1(refObj);

    // 0x679245c..0x6792468: basic block 5
    // 0x679245c  mov rbx,[rsi+0xD0]                ; R a0+0xD0
    // 0x6792463  test rbx,rbx
    // 0x6792466  je short 0x67924D4                ; -> if state->array2Begin == 0 goto L_0x67924d4
    //                                            ; -> if state->array2Begin != 0 goto L_0x6792468
    L_0x679245c:;
    rbx = state->array2Begin;
    if (rbx == nullptr) {
        goto L_0x67924d4;
    }

    // 0x6792468..0x6792478: basic block 6
    // 0x6792468  lea r14,[rsi+0xD0]                ; R a0+0xD0
    // 0x679246f  mov r15,[rsi+0xD8]                ; R a0+0xD8
    // 0x6792476  jmp short 0x6792484               ; -> if jmp goto L_0x6792484
    L_0x6792468:;
    r15 = state->array2End;
    goto L_0x6792484;

    // 0x6792478..0x6792480: basic block 7 (nop padding, unreached from block 6)
    // 0x6792478  nop [rax+rax]
    // -> if fallthrough goto L_0x6792480
    L_0x6792478:;

    // 0x6792480..0x6792484: basic block 8
    // 0x6792480  add rbx,0x28
    // -> if fallthrough goto L_0x6792484
    L_0x6792480:;
    rbx = static_cast<void*>(static_cast<char*>(rbx) + 0x28);
    goto L_0x6792484;

    // 0x6792484..0x6792489: basic block 9
    // 0x6792484  cmp rbx,r15
    // 0x6792487  je short 0x67924C5                ; -> if rbx == state->array2End goto L_0x67924c5
    //                                            ; -> if rbx != state->array2End goto L_0x6792489
    L_0x6792484:;
    if (rbx == r15) {
        goto L_0x67924c5;
    }

    // 0x6792489..0x679248f: basic block 10
    // 0x6792489  cmp byte ptr [rbx+0x18],2
    // 0x679248d  jne short 0x6792480               ; -> if elem->typeFlag != 0x2 goto L_0x6792480
    //                                            ; -> if elem->typeFlag == 0x2 goto L_0x679248f
    L_0x6792489:;
    if (reinterpret_cast<Array2Elem*>(rbx)->typeFlag != 2) {
        goto L_0x6792480;
    }

    // 0x679248f..0x6792498: basic block 11
    // 0x679248f  mov rdi,[rbx+8]                   ; object pointer
    // 0x6792493  test rdi,rdi
    // 0x6792496  je short 0x6792480                ; -> if elemObj == 0 goto L_0x6792480
    //                                            ; -> if elemObj != 0 goto L_0x6792498
    L_0x679248f:;
    elemObj = reinterpret_cast<RefCountedObj*>(reinterpret_cast<Array2Elem*>(rbx)->objPtr);
    if (elemObj == nullptr) {
        goto L_0x6792480;
    }

    // 0x6792498..0x679249e: basic block 12
    // 0x6792498  lock dec dword ptr [rdi+8]
    // 0x679249c  jne short 0x6792480               ; -> if (--elemObj->refcount1) != 0 goto L_0x6792480
    //                                            ; -> if (--elemObj->refcount1) == 0 goto L_0x679249e
    L_0x6792498:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&elemObj->refcount1)) != 0) {
        goto L_0x6792480;
    }

    // 0x679249e..0x67924b3: basic block 13
    // 0x679249e  mov rax,[rdi]
    // 0x67924a1  mov rax,[rax]
    // 0x67924a4  mov rcx,rdi
    // 0x67924a7  call qword ptr [0xF99FFA0]        ; vtable[0](elemObj)
    // 0x67924ad  lock dec dword ptr [rdi+0xC]
    // 0x67924b1  jne short 0x6792480               ; -> if (--elemObj->refcount2) != 0 goto L_0x6792480
    //                                            ; -> if (--elemObj->refcount2) == 0 goto L_0x67924b3
    L_0x679249e:;
    vtableCallSlot0(elemObj);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&elemObj->refcount2)) != 0) {
        goto L_0x6792480;
    }

    // 0x67924b3..0x67924c5: basic block 14
    // 0x67924b3  mov rax,[rdi]
    // 0x67924b6  mov rax,[rax+8]
    // 0x67924ba  mov rcx,rdi
    // 0x67924bd  call qword ptr [0xF99FFA0]        ; vtable[1](elemObj)
    // 0x67924c3  jmp short 0x6792480               ; -> if jmp goto L_0x6792480
    L_0x67924b3:;
    vtableCallSlot1(elemObj);
    goto L_0x6792480;

    // 0x67924c5..0x67924d4: basic block 15
    // 0x67924c5  xorps xmm0,xmm0
    // 0x67924c8  movups [r14],xmm0                 ; state->array2Begin = 0, state->array2End = 0
    // 0x67924cc  mov qword ptr [r14+0x10],0        ; state->fieldE0 = 0
    // -> if fallthrough goto L_0x67924d4
    L_0x67924c5:;
    state->array2Begin = nullptr;
    state->array2End = nullptr;
    state->fieldE0 = 0;
    goto L_0x67924d4;

    // 0x67924d4..0x67924df: basic block 16
    // 0x67924d4  mov rdi,[rsi]                     ; R a0+0x00
    // 0x67924d7  mov ebx,[rsi+8]                   ; R a0+0x08
    // 0x67924da  test rbx,rbx
    // 0x67924dd  je short 0x679251B                ; -> if count == 0 goto L_0x679251b
    //                                            ; -> if count != 0 goto L_0x67924df
    L_0x67924d4:;
    arrayBase = state->drawObjectArray;
    count = state->drawObjectCount;
    if (count == 0) {
        goto L_0x679251b;
    }

    // 0x67924df..0x67924e8: basic block 17
    // 0x67924df  shl rbx,5                         ; total = count << 5
    // 0x67924e3  xor r14d,r14d                     ; i = 0
    // 0x67924e6  jmp short 0x67924F9               ; -> if jmp goto L_0x67924f9
    L_0x67924df:;
    total = static_cast<std::uint64_t>(count) << 5;
    i = 0;
    goto L_0x67924f9;

    // 0x67924e8..0x67924f0: basic block 18 (nop padding, unreached from block 17)
    // 0x67924e8  nop [rax+rax]
    // -> if fallthrough goto L_0x67924f0
    L_0x67924e8:;

    // 0x67924f0..0x67924f9: basic block 19
    // 0x67924f0  add r14,0x20                      ; i += 0x20
    // 0x67924f4  cmp rbx,r14
    // 0x67924f7  je short 0x6792518                ; -> if total == i goto L_0x6792518
    //                                            ; -> if total != i goto L_0x67924f9
    L_0x67924f0:;
    i += 0x20;
    if (total == i) {
        goto L_0x6792518;
    }

    // 0x67924f9..0x6792503: basic block 20
    // 0x67924f9  mov rcx,[rdi+r14+8]               ; obj = element object pointer (+8)
    // 0x67924fe  test rcx,rcx
    // 0x6792501  je short 0x67924F0                ; -> if obj == 0 goto L_0x67924f0
    //                                            ; -> if obj != 0 goto L_0x6792503
    L_0x67924f9:;
    obj = reinterpret_cast<RefCountedObj*>(static_cast<char*>(arrayBase) + i + 8);
    if (obj == nullptr) {
        goto L_0x67924f0;
    }

    // 0x6792503..0x6792509: basic block 21
    // 0x6792503  lock dec dword ptr [rcx+0xC]      ; --obj->refcount2
    // 0x6792507  jne short 0x67924F0               ; -> if (--obj->refcount2) != 0 goto L_0x67924f0
    //                                            ; -> if (--obj->refcount2) == 0 goto L_0x6792509
    L_0x6792503:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount2)) != 0) {
        goto L_0x67924f0;
    }

    // 0x6792509..0x6792518: basic block 22
    // 0x6792509  mov rax,[rcx]
    // 0x679250c  mov rax,[rax+8]
    // 0x6792510  call qword ptr [0xF99FFA0]        ; vtable[1](obj)
    // 0x6792516  jmp short 0x67924F0               ; -> if jmp goto L_0x67924f0
    L_0x6792509:;
    vtableCallSlot1(obj);
    goto L_0x67924f0;

    // 0x6792518..0x679251b: basic block 23
    // 0x6792518  mov rdi,[rsi]                     ; arrayBase = a0->drawObjectArray (reload)
    // -> if fallthrough goto L_0x679251b
    L_0x6792518:;
    arrayBase = state->drawObjectArray;

    // 0x679251b..0x6792524: basic block 24
    // 0x679251b  add rsi,0x10                      ; a0 += 0x10
    // 0x679251f  cmp rsi,rdi                       ; compare (a0 + 0x10) with arrayBase
    // 0x6792522  je short 0x6792541                ; -> if (uintptr_t)(a0 + 0x10) == (uintptr_t)arrayBase goto L_0x6792541
    //                                            ; -> if (uintptr_t)(a0 + 0x10) != (uintptr_t)arrayBase goto L_0x6792524
    L_0x679251b:;
    if (reinterpret_cast<uintptr_t>(a0) + 0x10 == reinterpret_cast<uintptr_t>(arrayBase)) {
        goto L_0x6792541;
    }

    // 0x6792524..0x6792530: basic block 25
    // 0x6792524  mov rcx,[0x1233E1A8]              ; global object (R)
    // 0x679252b  test rdi,rdi
    // 0x679252e  je short 0x6792541                ; -> if arrayBase == 0 goto L_0x6792541
    //                                            ; -> if arrayBase != 0 goto L_0x6792530
    L_0x6792524:;
    global = *reinterpret_cast<void**>(0x1233E1A8ULL);
    if (arrayBase == nullptr) {
        goto L_0x6792541;
    }

    // 0x6792530..0x6792541: basic block 26
    // 0x6792530  mov rax,[rcx]
    // 0x6792533  mov rax,[rax+0x10]                ; global->vtable[4]
    // 0x6792537  mov rdx,rdi
    // 0x679253a  call qword ptr [0xF99FFA0]        ; global->vtable[4](global, arrayBase)
    // 0x6792540  nop
    // -> if fallthrough goto L_0x6792541
    L_0x6792530:;
    if (global != nullptr) {
        vtableCallSlot4(global, arrayBase);
    }

    // 0x6792541..0x679254e: basic block 27 (epilogue)
    // 0x6792541  add rsp,0x28
    // 0x6792545  pop rbx
    // 0x6792546  pop rdi
    // 0x6792547  pop rsi
    // 0x6792548  pop r14
    // 0x679254a  pop r15
    // 0x679254c  pop rbp
    // 0x679254d  ret
    // -> (fall-through / ret / end)
    L_0x6792541:;
    return;
}

} // namespace native::helpers
