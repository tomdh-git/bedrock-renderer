// LIFT 0x67ccf50 size 0x105 1.26.62.01 sub_67ccf50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67ccf50.h"


namespace native::helpers {

LIFT_FN(sub_67ccf50, "sub_67ccf50", 0x67ccf50, sub_67ccf50, nullptr);

// Verbatim call instructions from the disassembly of [0x67ccf50, 0x67cd055) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67ccf91  call qword ptr [0xF99FFA0]
0x67ccff0  call qword ptr [0xF99FFA0]
0x67cd031  call qword ptr [0xF99FFA0]
0x67cd04e  call 0xEEC59E0
#endif

// Layout assertions for liftcheck (offsets proven from the listing).
static_assert(offsetof(ArrayObject, context) == 0x50, "sub_0x67ccf50 a1+0x50 field");
static_assert(offsetof(ContextVTable, slot4) == 0x20, "sub_0x67ccf50 vtable+0x20 field");

// Ranges: every instruction of [0x67ccf50, 0x67cd055) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// Lifted logic (proven from the listing):
//   The function searches the half-open float range [a1->dataBegin, a1->dataEnd) (stride 4)
//   for the element closest to a2->value using a binary-search-like algorithm.
//   If a1->context is non-null, it is a context object with a vtable:
//     - vtable[0](context, &localContext) initializes a local context (stored in local_10)
//     - Each iteration calls vtable[2](context, &local_4, &local_8) where local_4=a2->value, local_8=midElement
//       The low bit of the return (AL) selects the next search half.
//     - On exit, if context != &localContext, vtable[4](context) releases it.
//   The chosen element pointer is stored at *a0, and a0 is returned.
//   If the range is empty or context is null, the first element pointer (or dataBegin) is stored and a0 returned.
//   If context is null and the loop is entered, the trap tail calls sub_eec59e0 (noreturn).

// Noreturn trap callee at 0xEEC59E0 (direct call, rcx=0 on this path).
extern "C" void __fastcall sub_eec59e0(void*);

uintptr_t sub_67ccf50(void* a0, ArrayObject* a1, FloatArg* a2) {
    // 0x67ccf50..0x67ccf87: basic block 0 (prologue, save args, check context)
    // 0x67ccf50  push rbp
    // 0x67ccf51  push r15
    // 0x67ccf53  push r14
    // 0x67ccf55  push r13
    // 0x67ccf57  push r12
    // 0x67ccf59  push rsi
    // 0x67ccf5a  push rdi
    // 0x67ccf5b  push rbx
    // 0x67ccf5c  sub rsp,0x78
    // 0x67ccf60  lea rbp,[rsp+0x70]
    // 0x67ccf65  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67ccf6d  mov rdi,r8          ; a2 (FloatArg*)
    // 0x67ccf70  mov rbx,rdx         ; a1 (ArrayObject*)
    // 0x67ccf73  mov rsi,rcx         ; a0 (output ptr)
    // 0x67ccf76  mov qword ptr [rbp-0x10],0  ; local_10 = 0
    // 0x67ccf7e  mov rcx,[rdx+0x50]  ; rcx = a1->context
    // 0x67ccf82  test rcx,rcx
    // 0x67ccf85  je short 0x67CCF9C  ; if context == 0 goto L_0x67ccf9c
    // -> if a1->context == 0 goto L_0x67ccf9c
    // -> if a1->context != 0 goto L_0x67ccf87
    L_0x67ccf50:;
    void* local_10 = nullptr;        // [rbp-0x10]
    void* local_48 = nullptr;        // [rbp-0x48]
    float local_8 = 0.f;             // [rbp-0x8]
    float local_4 = 0.f;             // [rbp-0x4]
    std::uintptr_t mid = 0;          // r13, declared here to avoid goto-crossing-init

    void* context = a1->context;     // rcx
    if (context == nullptr) goto L_0x67ccf9c;
    goto L_0x67ccf87;

    // 0x67ccf87..0x67ccf9c: basic block 1 (vtable[0] call to init local context)
    // 0x67ccf87  mov rax,[rcx]           ; rax = context->vtable
    // 0x67ccf8a  mov rax,[rax]           ; rax = vtable[0]
    // 0x67ccf8d  lea rdx,[rbp-0x48]      ; rdx = &local_48
    // 0x67ccf91  call qword ptr [0xF99FFA0]  ; guarded call -> vtable[0](context, &local_48)
    // 0x67ccf97  nop
    // 0x67ccf98  mov [rbp-0x10],rax      ; local_10 = return value
    // -> fallthrough to L_0x67ccf9c
    L_0x67ccf87:;
    {
        ContextVTable* vtable = *reinterpret_cast<ContextVTable**>(context);
        using Fn0 = void* (__fastcall*)(void*, void**);
        Fn0 slot0 = reinterpret_cast<Fn0>(vtable->slot0);
        local_10 = slot0(context, &local_48);
    }
    goto L_0x67ccf9c;

    // 0x67ccf9c..0x67ccfb7: basic block 2 (setup loop bounds)
    // 0x67ccf9c  mov r15,[rbx]           ; r15 = a1->dataBegin
    // 0x67ccf9f  mov r12,[rbx+8]         ; r12 = a1->dataEnd
    // 0x67ccfa3  sub r12,r15             ; r12 = dataEnd - dataBegin
    // 0x67ccfa6  sar r12,2               ; r12 = count (signed divide by 4)
    // 0x67ccfaa  lea rbx,[rbp-4]         ; rbx = &local_4 (reused as cursor)
    // 0x67ccfae  lea r14,[rbp-8]         ; r14 = &local_8
    // 0x67ccfb2  test r12,r12
    // 0x67ccfb5  jle short 0x67CD017     ; if count <= 0 goto L_0x67cd017
    // -> if count <= 0 goto L_0x67cd017
    // -> if count > 0 goto L_0x67ccfb7
    L_0x67ccf9c:;
    std::uintptr_t dataBegin = a1->dataBegin;  // r15
    std::intptr_t count = static_cast<std::intptr_t>(a1->dataEnd - dataBegin) >> 2;  // r12 (arithmetic shift)
    float* floatBase = reinterpret_cast<float*>(dataBegin);
    float* cursorLow = floatBase;  // r15 tracks low bound
    std::intptr_t cursorCount = count;  // r12 tracks remaining count
    float* local_4_ptr = &local_4;   // rbx
    float* local_8_ptr = &local_8;   // r14

    if (cursorCount <= 0) goto L_0x67cd017;
    goto L_0x67ccfb7;

    // 0x67ccfb7..0x67ccfc0: basic block 3 (loop alignment nop)
    // 0x67ccfb7  nop [rax+rax]
    // -> fallthrough to L_0x67ccfc0
    L_0x67ccfb7:;
    goto L_0x67ccfc0;

    // 0x67ccfc0..0x67ccfe3: basic block 4 (loop body: load mid, compare, check local_10)
    // 0x67ccfc0  mov r13,r12           ; r13 = count
    // 0x67ccfc3  shr r13,1             ; r13 = mid = count/2 (logical)
    // 0x67ccfc6  movss xmm0,[r15+r13*4]  ; xmm0 = floatBase[mid]
    // 0x67ccfcc  movss xmm1,[rdi]      ; xmm1 = a2->value
    // 0x67ccfd0  movss [rbp-8],xmm0    ; local_8 = midElement
    // 0x67ccfd5  movss [rbp-4],xmm1    ; local_4 = a2->value
    // 0x67ccfda  mov rcx,[rbp-0x10]    ; rcx = local_10
    // 0x67ccfde  test rcx,rcx
    // 0x67ccfe1  je short 0x67CD04E    ; if local_10 == 0 goto trap (L_0x67cd04e)
    // -> if local_10 == 0 goto L_0x67cd04e
    // -> if local_10 != 0 goto L_0x67ccfe3
    L_0x67ccfc0:;
    mid = static_cast<std::uintptr_t>(cursorCount) >> 1;  // r13 (logical shift)
    local_8 = floatBase[mid];            // xmm0 = *(float*)(dataBegin + mid*4)
    local_4 = a2->value;                 // xmm1 = a2->value

    if (local_10 == nullptr) goto L_0x67cd04e;
    goto L_0x67ccfe3;

    // 0x67ccfe3..0x67cd017: basic block 5 (vtable[2] call, update cursors)
    // 0x67ccfe3  mov rax,[rcx]           ; rax = context->vtable
    // 0x67ccfe6  mov rax,[rax+0x10]      ; rax = vtable[2]
    // 0x67ccfea  mov rdx,rbx             ; rdx = &local_4
    // 0x67ccfed  mov r8,r14              ; r8 = &local_8
    // 0x67ccff0  call qword ptr [0xF99FFA0]  ; guarded call -> vtable[2](context, &local_4, &local_8)
    // 0x67ccff7  lea rcx,[r15+r13*4]     ; rcx = &floatBase[mid]
    // 0x67ccffb  add rcx,4               ; rcx = &floatBase[mid+1]
    // 0x67ccfff  mov rdx,r13
    // 0x67cd002  not rdx                 ; rdx = ~mid
    // 0x67cd005  add r12,rdx             ; count += ~mid  (i.e., count = count - mid - 1)
    // 0x67cd008  test al,al
    // 0x67cd00a  cmove r15,rcx           ; if AL==0: low = mid+1
    // 0x67cd00e  cmovne r12,r13          ; if AL!=0: count = mid
    // 0x67cd012  test r12,r12
    // 0x67cd015  jg short 0x67CCFC0      ; if count > 0 goto loop
    // -> if count > 0 goto L_0x67ccfc0
    // -> if count <= 0 goto L_0x67cd017
    L_0x67ccfe3:;
    {
        ContextVTable* vtable = *reinterpret_cast<ContextVTable**>(context);
        using Fn2 = unsigned char (__fastcall*)(void*, float*, float*);
        Fn2 slot2 = reinterpret_cast<Fn2>(vtable->slot2);
        unsigned char al = slot2(context, &local_4, &local_8);

        float* midPlus1 = floatBase + mid + 1;  // &floatBase[mid] + 4
        std::intptr_t notMid = ~static_cast<std::intptr_t>(mid);
        cursorCount += notMid;  // count = count - mid - 1

        if ((al & 1) == 0) {
            cursorLow = midPlus1;  // cmove: low = mid+1
        } else {
            cursorCount = static_cast<std::intptr_t>(mid);  // cmovne: count = mid
        }

        if (cursorCount > 0) goto L_0x67ccfc0;
        goto L_0x67cd017;
    }

    // 0x67cd017..0x67cd020: basic block 6 (check local_10 for release)
    // 0x67cd017  mov rcx,[rbp-0x10]    ; rcx = local_10
    // 0x67cd01b  test rcx,rcx
    // 0x67cd01e  je short 0x67CD037    ; if local_10 == 0 goto L_0x67cd037
    // -> if local_10 == 0 goto L_0x67cd037
    // -> if local_10 != 0 goto L_0x67cd020
    L_0x67cd017:;
    if (local_10 == nullptr) goto L_0x67cd037;
    goto L_0x67cd020;

    // 0x67cd020..0x67cd037: basic block 7 (vtable[4] release if context != &local_48)
    // 0x67cd020  lea rax,[rbp-0x48]    ; rax = &local_48
    // 0x67cd024  cmp rcx,rax           ; compare local_10 vs &local_48
    // 0x67cd027  setne dl              ; dl = (local_10 != &local_48)
    // 0x67cd02a  mov rax,[rcx]         ; rax = local_10->vtable
    // 0x67cd02d  mov rax,[rax+0x20]    ; rax = vtable[4]
    // 0x67cd031  call qword ptr [0xF99FFA0]  ; guarded call -> vtable[4](local_10)
    // -> fallthrough to L_0x67cd037
    L_0x67cd020:;
    {
        bool shouldRelease = (local_10 != &local_48);
        if (shouldRelease) {
            ContextVTable* vtable = *reinterpret_cast<ContextVTable**>(local_10);
            using Fn4 = void (__fastcall*)(void*);
            Fn4 slot4 = reinterpret_cast<Fn4>(vtable->slot4);
            slot4(local_10);
        }
    }
    goto L_0x67cd037;

    // 0x67cd037..0x67cd04e: basic block 8 (store result, return a0)
    // 0x67cd037  mov [rsi],r15         ; *a0 = cursorLow (chosen element)
    // 0x67cd03a  mov rax,rsi           ; rax = a0
    // 0x67cd03d  add rsp,0x78
    // pop rbx,rdi,rsi,r12,r13,r14,r15,rbp
    // ret
    L_0x67cd037:;
    *reinterpret_cast<float**>(a0) = cursorLow;
    return reinterpret_cast<uintptr_t>(a0);

    // 0x67cd04e..0x67cd055: basic block 9 (trap tail: call sub_eec59e0, int3)
    // 0x67cd04e  call 0xEEC59E0        ; direct call, rcx=0 here
    // 0x67cd053  nop
    // 0x67cd054  int3
    // -> noreturn
    L_0x67cd04e:;
    sub_eec59e0(nullptr);  // rcx=0 on this path; function does not return
    __assume(0);
}

} // namespace native::helpers