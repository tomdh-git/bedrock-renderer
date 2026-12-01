// LIFT 0x6638a50 size 0x7f3 1.26.62.01 sub_6638a50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6638a50.h"


namespace native::helpers {

LIFT_FN(sub_6638a50, "sub_6638a50", 0x6638a50, sub_6638a50, nullptr);

// Verbatim call instructions from the disassembly of [0x6638a50, 0x6639243) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6638a79  call qword ptr [0xF99FFA0]
0x6638a8f  call qword ptr [0xF99FFA0]
0x6638ab0  call qword ptr [0xF99FFA0]
0x6638ac6  call qword ptr [0xF99FFA0]
0x6638ae7  call qword ptr [0xF99FFA0]
0x6638afd  call qword ptr [0xF99FFA0]
0x6638b27  call qword ptr [0xF99FFA0]
0x6638b3d  call qword ptr [0xF99FFA0]
0x6638b87  call qword ptr [0xF99FFA0]
0x6638b9d  call qword ptr [0xF99FFA0]
0x6638bf6  call 0xE935700
0x6638c24  call qword ptr [0xF99FFA0]
0x6638c3a  call qword ptr [0xF99FFA0]
0x6638c91  call qword ptr [0xF99FFA0]
0x6638ca7  call qword ptr [0xF99FFA0]
0x6638ce4  call 0xE935700
0x6638d41  call qword ptr [0xF99FFA0]
0x6638d57  call qword ptr [0xF99FFA0]
0x6638d94  call 0xE935700
0x6638df1  call qword ptr [0xF99FFA0]
0x6638e07  call qword ptr [0xF99FFA0]
0x6638e44  call 0xE935700
0x6638ea1  call qword ptr [0xF99FFA0]
0x6638eb7  call qword ptr [0xF99FFA0]
0x6638ef4  call 0xE935700
0x6638f51  call qword ptr [0xF99FFA0]
0x6638f67  call qword ptr [0xF99FFA0]
0x6638fa4  call 0xE935700
0x6639001  call qword ptr [0xF99FFA0]
0x6639017  call qword ptr [0xF99FFA0]
0x6639054  call 0xE935700
0x6639083  call qword ptr [0xF99FFA0]
0x6639099  call qword ptr [0xF99FFA0]
0x66390e1  call 0xE935700
0x66391fa  call qword ptr [0xF99FFA0]
0x6639210  call qword ptr [0xF99FFA0]
0x663923c  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6638a50, 0x6639243) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6638a50(void* self) {
    auto* frame = static_cast<BgfxFrameBuilder*>(self);
    RefCountedObject* obj = nullptr;
    RefCountedVtable* vtable = nullptr;
    ArrayElement* elem = nullptr;
    VectorPair* vec = nullptr;
    uint64_t begin = 0, end = 0, diff = 0;
    void* allocator = nullptr;
    void* destructor = nullptr;

    // 0x6638a50..0x6638a6a: basic block 0
    // 0x6638a50  push r15
    // 0x6638a52  push r14
    // 0x6638a54  push rsi
    // 0x6638a55  push rdi
    // 0x6638a56  push rbx
    // 0x6638a57  sub rsp,0x30
    // 0x6638a5b  mov rsi,rcx
    // 0x6638a5e  mov rdi,[rcx+0xF10]
    // 0x6638a65  test rdi,rdi
    // 0x6638a68  je short 0x6638A95
    // -> if *(a0+0xF10) == 0 goto L_0x6638a95
    // -> if *(a0+0xF10) != 0 goto L_0x6638a6a
    L_0x6638a50:;
    obj = reinterpret_cast<RefCountedObject*>(frame->field_f10);
    if (!obj) goto L_0x6638a95;

    // 0x6638a6a..0x6638a70: basic block 1
    // 0x6638a6a  lock dec dword ptr [rdi+8]
    // 0x6638a6e  jne short 0x6638A95
    // -> if (Dec *u32(*(a0+0xF10)+0x8), ?) != 0 goto L_0x6638a95
    // -> if (Dec *u32(*(a0+0xF10)+0x8), ?) == 0 goto L_0x6638a70
    // [open] translate statements for this block
    L_0x6638a6a:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638a95;

    // 0x6638a70..0x6638a85: basic block 2
    // 0x6638a70  mov rax,[rdi]
    // 0x6638a73  mov rax,[rax]
    // 0x6638a76  mov rcx,rdi
    // 0x6638a79  call qword ptr [0xF99FFA0]
    // 0x6638a7f  lock dec dword ptr [rdi+0xC]
    // 0x6638a83  jne short 0x6638A95
    // -> if (Dec *u32(*(a0+0xF10)+0xC), ?) != 0 goto L_0x6638a95
    // -> if (Dec *u32(*(a0+0xF10)+0xC), ?) == 0 goto L_0x6638a85
    // [open] translate statements for this block
    L_0x6638a70:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638a95;

    // 0x6638a85..0x6638a95: basic block 3
    // 0x6638a85  mov rax,[rdi]
    // 0x6638a88  mov rax,[rax+8]
    // 0x6638a8c  mov rcx,rdi
    // 0x6638a8f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6638a95
    // [open] translate statements for this block
    L_0x6638a85:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);

    // 0x6638a95..0x6638aa1: basic block 4
    // 0x6638a95  mov rdi,[rsi+0xF00]
    // 0x6638a9c  test rdi,rdi
    // 0x6638a9f  je short 0x6638ACC
    // -> if *(a0+0xF00) == 0 goto L_0x6638acc
    // -> if *(a0+0xF00) != 0 goto L_0x6638aa1
    // [open] translate statements for this block
    L_0x6638a95:;
    obj = reinterpret_cast<RefCountedObject*>(frame->field_f00);
    if (!obj) goto L_0x6638acc;

    // 0x6638aa1..0x6638aa7: basic block 5
    // 0x6638aa1  lock dec dword ptr [rdi+8]
    // 0x6638aa5  jne short 0x6638ACC
    // -> if (Dec *u32(*(a0+0xF00)+0x8), ?) != 0 goto L_0x6638acc
    // -> if (Dec *u32(*(a0+0xF00)+0x8), ???) == 0 goto L_0x6638aa7
    // [open] translate statements for this block
    L_0x6638aa1:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638acc;

    // 0x6638aa7..0x6638abc: basic block 6
    // 0x6638aa7  mov rax,[rdi]
    // 0x6638aaa  mov rax,[rax]
    // 0x6638aad  mov rcx,rdi
    // 0x6638ab0  call qword ptr [0xF99FFA0]
    // 0x6638ab6  lock dec dword ptr [rdi+0xC]
    // 0x6638aba  jne short 0x6638ACC
    // -> if (Dec *u32(*(a0+0xF00)+0xC), ?) != 0 goto L_0x6638acc
    // -> if (Dec *u32(*(a0+0xF00)+0xC), ???) == 0 goto L_0x6638abc
    // [open] translate statements for this block
    L_0x6638aa7:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638acc;

    // 0x6638abc..0x6638acc: basic block 7
    // 0x6638abc  mov rax,[rdi]
    // 0x6638abf  mov rax,[rax+8]
    // 0x6638ac3  mov rcx,rdi
    // 0x6638ac6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6638acc
    // [open] translate statements for this block
    L_0x6638abc:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);

    // 0x6638acc..0x6638ad8: basic block 8
    // 0x6638acc  mov rdi,[rsi+0xEB0]
    // 0x6638ad3  test rdi,rdi
    // 0x6638ad6  je short 0x6638B03
    // -> if *(a0+0xEB0) == 0 goto L_0x6638b03
    // -> if *(a0+0xEB0) != 0 goto L_0x6638ad8
    // [open] translate statements for this block
    L_0x6638acc:;
    obj = reinterpret_cast<RefCountedObject*>(frame->field_eb0);
    if (!obj) goto L_0x6638b03;

    // 0x6638ad8..0x6638ade: basic block 9
    // 0x6638ad8  lock dec dword ptr [rdi+8]
    // 0x6638adc  jne short 0x6638B03
    // -> if (Dec *u32(*(a0+0xEB0)+0x8), ?) != 0 goto L_0x6638b03
    // -> if (Dec *u32(*(a0+0xEB0)+0x8), ?) == 0 goto L_0x6638ade
    // [open] translate statements for this block
    L_0x6638ad8:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638b03;

    // 0x6638ade..0x6638af3: basic block 10
    // 0x6638ade  mov rax,[rdi]
    // 0x6638ae1  mov rax,[rax]
    // 0x6638ae4  mov rcx,rdi
    // 0x6638ae7  call qword ptr [0xF99FFA0]
    // 0x6638aed  lock dec dword ptr [rdi+0xC]
    // 0x6638af1  jne short 0x6638B03
    // -> if (Dec *u32(*(a0+0xEB0)+0xC), ?) != 0 goto L_0x6638b03
    // -> if (Dec *u32(*(a0+0xEB0)+0xC), ?) == 0 goto L_0x6638af3
    // [open] translate statements for this block
    L_0x6638ade:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638b03;

    // 0x6638af3..0x6638b03: basic block 11
    // 0x6638af3  mov rax,[rdi]
    // 0x6638af6  mov rax,[rax+8]
    // 0x6638afa  mov rcx,rdi
    // 0x6638afd  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6638b03
    // [open] translate statements for this block
    L_0x6638af3:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);

    // 0x6638b03..0x6638b0c: basic block 12
    // 0x6638b03  cmp byte ptr [rsi+0xE78],3
    // 0x6638b0a  jne short 0x6638B43
    // -> if *u8(a0+0xE78) != 0x3 goto L_0x6638b43
    // -> if *u8(a0+0xE78) == 0x3 goto L_0x6638b0c
    // [open] translate statements for this block
    L_0x6638b03:;
    if (frame->field_e78 != 3) goto L_0x6638b43;

    // 0x6638b0c..0x6638b18: basic block 13
    // 0x6638b0c  mov rdi,[rsi+0xE70]
    // 0x6638b13  test rdi,rdi
    // 0x6638b16  je short 0x6638B43
    // -> if *(a0+0xE70) == 0 goto L_0x6638b43
    // -> if *(a0+0xE70) != 0 goto L_0x6638b18
    // [open] translate statements for this block
    L_0x6638b0c:;
    obj = reinterpret_cast<RefCountedObject*>(frame->field_e70);
    if (!obj) goto L_0x6638b43;

    // 0x6638b18..0x6638b1e: basic block 14
    // 0x6638b18  lock dec dword ptr [rdi+8]
    // 0x6638b1c  jne short 0x6638B43
    // -> if (Dec *u32(*(a0+0xE70)+0x8), ?) != 0 goto L_0x6638b43
    // -> if (Dec *u32(*(a0+0xE70)+0x8), ?) == 0 goto L_0x6638b1e
    // [open] translate statements for this block
    L_0x6638b18:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638b43;

    // 0x6638b1e..0x6638b33: basic block 15
    // 0x6638b1e  mov rax,[rdi]
    // 0x6638b21  mov rax,[rax]
    // 0x6638b24  mov rcx,rdi
    // 0x6638b27  call qword ptr [0xF99FFA0]
    // 0x6638b2d  lock dec dword ptr [rdi+0xC]
    // 0x6638b31  jne short 0x6638B43
    // -> if (Dec *u32(*(a0+0xE70)+0xC), ?) != 0 goto L_0x6638b43
    // -> if (Dec *u32(*(a0+0xE70)+0xC), ?) == 0 goto L_0x6638b33
    // [open] translate statements for this block
    L_0x6638b1e:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638b43;

    // 0x6638b33..0x6638b43: basic block 16
    // 0x6638b33  mov rax,[rdi]
    // 0x6638b36  mov rax,[rax+8]
    // 0x6638b3a  mov rcx,rdi
    // 0x6638b3d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6638b43
    // [open] translate statements for this block
    L_0x6638b33:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);

    // 0x6638b43..0x6638b4f: basic block 17
    // 0x6638b43  mov rbx,[rsi+0xE48]
    // 0x6638b4a  test rbx,rbx
    // 0x6638b4d  je short 0x6638BB4
    // -> if *(a0+0xE48) == 0 goto L_0x6638bb4
    // -> if *(a0+0xE48) != 0 goto L_0x6638b4f
    // [open] translate statements for this block
    L_0x6638b43:;
    elem = reinterpret_cast<ArrayElement*>(frame->field_e48);
    if (!elem) goto L_0x6638bb4;

    // 0x6638b4f..0x6638b5f: basic block 18
    // 0x6638b4f  lea r14,[rsi+0xE48]
    // 0x6638b56  mov r15,[rsi+0xE50]
    // 0x6638b5d  jmp short 0x6638B64
    // -> if jmp goto L_0x6638b64
    // [open] translate statements for this block
    L_0x6638b4f:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xE48);
    // r15 = vec->end (field_e50)

    // 0x6638b5f..0x6638b60: basic block 19
    // 0x6638b5f  nop
    // -> if fallthrough goto L_0x6638b60
    // [open] translate statements for this block
    L_0x6638b5f:;
    // nop

    // 0x6638b60..0x6638b64: basic block 20
    // 0x6638b60  add rbx,0x28
    // -> if fallthrough goto L_0x6638b64
    // [open] translate statements for this block
    L_0x6638b60:;
    elem = reinterpret_cast<ArrayElement*>(reinterpret_cast<uintptr_t>(elem) + 0x28);

    // 0x6638b64..0x6638b69: basic block 21
    // 0x6638b64  cmp rbx,r15
    // 0x6638b67  je short 0x6638BA5
    // -> if ? == *(a0+0xE50) goto L_0x6638ba5
    // -> if ? != *(a0+0xE50) goto L_0x6638b69
    // [open] translate statements for this block
    L_0x6638b64:;
    if (elem == reinterpret_cast<ArrayElement*>(frame->field_e50)) goto L_0x6638ba5;

    // 0x6638b69..0x6638b6f: basic block 22
    // 0x6638b69  cmp byte ptr [rbx+0x18],2
    // 0x6638b6d  jne short 0x6638B60
    // -> if ? != 0x2 goto L_0x6638b60
    // -> if ? == 0x2 goto L_0x6638b6f
    // [open] translate statements for this block
    L_0x6638b69:;
    if (elem->type != 2) goto L_0x6638b60;

    // 0x6638b6f..0x6638b78: basic block 23
    // 0x6638b6f  mov rdi,[rbx+8]
    // 0x6638b73  test rdi,rdi
    // 0x6638b76  je short 0x6638B60
    // -> if ? == 0 goto L_0x6638b60
    // -> if ? != 0 goto L_0x6638b78
    // [open] translate statements for this block
    L_0x6638b6f:;
    obj = reinterpret_cast<RefCountedObject*>(elem->refcount_ptr);
    if (!obj) goto L_0x6638b60;

    // 0x6638b78..0x6638b7e: basic block 24
    // 0x6638b78  lock dec dword ptr [rdi+8]
    // 0x6638b7c  jne short 0x6638B60
    // -> if (Dec ?, ?) != 0 goto L_0x6638b60
    // -> if (Dec ?, ?) == 0 goto L_0x6638b7e
    // [open] translate statements for this block
    L_0x6638b78:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638b60;

    // 0x6638b7e..0x6638b93: basic block 25
    // 0x6638b7e  mov rax,[rdi]
    // 0x6638b81  mov rax,[rax]
    // 0x6638b84  mov rcx,rdi
    // 0x6638b87  call qword ptr [0xF99FFA0]
    // 0x6638b8d  lock dec dword ptr [rdi+0xC]
    // 0x6638b91  jne short 0x6638B60
    // -> if (Dec ?, ?) != 0 goto L_0x6638b60
    // -> if (Dec ?, ?) == 0 goto L_0x6638b93
    // [open] translate statements for this block
    L_0x6638b7e:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638b60;

    // 0x6638b93..0x6638ba5: basic block 26
    // 0x6638b93  mov rax,[rdi]
    // 0x6638b96  mov rax,[rax+8]
    // 0x6638b9a  mov rcx,rdi
    // 0x6638b9d  call qword ptr [0xF99FFA0]
    // 0x6638ba3  jmp short 0x6638B60
    // -> if jmp goto L_0x6638b60
    // [open] translate statements for this block
    L_0x6638b93:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);
    goto L_0x6638b60;

    // 0x6638ba5..0x6638bb4: basic block 27
    // 0x6638ba5  xorps xmm0,xmm0
    // 0x6638ba8  movups [r14],xmm0
    // 0x6638bac  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6638bb4
    // [open] translate statements for this block
    L_0x6638ba5:;
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6638bb4..0x6638bc0: basic block 28
    // 0x6638bb4  mov rcx,[rsi+0xDF0]
    // 0x6638bbb  test rcx,rcx
    // 0x6638bbe  je short 0x6638C09
    // -> if *(a0+0xDF0) == 0 goto L_0x6638c09
    // -> if *(a0+0xDF0) != 0 goto L_0x6638bc0
    // [open] translate statements for this block
    L_0x6638bb4:;
    begin = reinterpret_cast<uint64_t>(frame->field_df0);
    if (!begin) goto L_0x6638c09;

    // 0x6638bc0..0x6638bd3: basic block 29
    // 0x6638bc0  mov rdx,[rsi+0xE00]
    // 0x6638bc7  sub rdx,rcx
    // 0x6638bca  cmp rdx,0x1000
    // 0x6638bd1  jb short 0x6638BEF
    // -> if (*(a0+0xE00) - *(a0+0xDF0)) <u 0x1000 goto L_0x6638bef
    // -> if (*(a0+0xE00) - *(a0+0xDF0)) >=u 0x1000 goto L_0x6638bd3
    // [open] translate statements for this block
    L_0x6638bc0:;
    end = frame->field_e00;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x6638bef;

    // 0x6638bd3..0x6638be8: basic block 30
    // 0x6638bd3  mov rax,[rcx-8]
    // 0x6638bd7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6638bdb  sub rcx,rax
    // 0x6638bde  cmp rcx,0x20
    // 0x6638be2  jae 0x6639229
    // -> if (*(a0+0xDF0)-0x8 - *(*(a0+0xDF0)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xDF0)-0x8 - *(*(a0+0xDF0)-0x8)) <u 0x20 goto L_0x6638be8
    // [open] translate statements for this block
    L_0x6638bd3:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x6638be8..0x6638bef: basic block 31
    // 0x6638be8  add rdx,0x27
    // 0x6638bec  mov rcx,rax
    // -> if fallthrough goto L_0x6638bef
    // [open] translate statements for this block
    L_0x6638be8:;
    end += 0x27;
    // rcx = allocator (already set)

    // 0x6638bef..0x6638c09: basic block 32
    // 0x6638bef  lea rdi,[rsi+0xDF0]
    // 0x6638bf6  call 0xE935700
    // 0x6638bfb  xorps xmm0,xmm0
    // 0x6638bfe  movups [rdi],xmm0
    // 0x6638c01  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x6638c09
    // [open] translate statements for this block
    L_0x6638bef:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xDF0);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6638c09..0x6638c15: basic block 33
    // 0x6638c09  mov rdi,[rsi+0xDE0]
    // 0x6638c10  test rdi,rdi
    // 0x6638c13  je short 0x6638C40
    // -> if *(a0+0xDE0) == 0 goto L_0x6638c40
    // -> if *(a0+0xDE0) != 0 goto L_0x6638c15
    // [open] translate statements for this block
    L_0x6638c09:;
    obj = reinterpret_cast<RefCountedObject*>(frame->field_de0);
    if (!obj) goto L_0x6638c40;

    // 0x6638c15..0x6638c1b: basic block 34
    // 0x6638c15  lock dec dword ptr [rdi+8]
    // 0x6638c19  jne short 0x6638C40
    // -> if (Dec *u32(*(a0+0xDE0)+0x8), ?) != 0 goto L_0x6638c40
    // -> if (Dec *u32(*(a0+0xDE0)+0x8), ??) == 0 goto L_0x6638c1b
    // [open] translate statements for this block
    L_0x6638c15:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638c40;

    // 0x6638c1b..0x6638c30: basic block 35
    // 0x6638c1b  mov rax,[rdi]
    // 0x6638c1e  mov rax,[rax]
    // 0x6638c21  mov rcx,rdi
    // 0x6638c24  call qword ptr [0xF99FFA0]
    // 0x6638c2a  lock dec dword ptr [rdi+0xC]
    // 0x6638c2e  jne short 0x6638C40
    // -> if (Dec *u32(*(a0+0xDE0)+0xC), ?) != 0 goto L_0x6638c40
    // -> if (Dec *u32(*(a0+0xDE0)+0xC), ??) == 0 goto L_0x6638c30
    // [open] translate statements for this block
    L_0x6638c1b:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638c40;

    // 0x6638c30..0x6638c40: basic block 36
    // 0x6638c30  mov rax,[rdi]
    // 0x6638c33  mov rax,[rax+8]
    // 0x6638c37  mov rcx,rdi
    // 0x6638c3a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6638c40
    // [open] translate statements for this block
    L_0x6638c30:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);

    // 0x6638c40..0x6638c50: basic block 37
    // 0x6638c40  mov rdi,[rsi+0xDC0]
    // 0x6638c47  test rdi,rdi
    // 0x6638c4a  je 0x6638CF8
    // -> if *(a0+0xDC0) == 0 goto L_0x6638cf8
    // -> if *(a0+0xDC0) != 0 goto L_0x6638c50
    // [open] translate statements for this block
    L_0x6638c40:;
    begin = reinterpret_cast<uint64_t>(frame->field_dc0);
    if (!begin) goto L_0x6638cf8;

    // 0x6638c50..0x6638c63: basic block 38
    // 0x6638c50  lea r14,[rsi+0xDC0]
    // 0x6638c57  mov r15,[rsi+0xDC8]
    // 0x6638c5e  cmp rdi,r15
    // 0x6638c61  jne short 0x6638C79
    // -> if *(a0+0xDC0) != *(a0+0xDC8) goto L_0x6638c79
    // -> if *(a0+0xDC0) == *(a0+0xDC8) goto L_0x6638c63
    // [open] translate statements for this block
    L_0x6638c50:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xDC0);
    end = frame->field_dc8;
    if (begin != end) goto L_0x6638c79;

    // 0x6638c63..0x6638c65: basic block 39
    // 0x6638c63  jmp short 0x6638CB2
    // -> if jmp goto L_0x6638cb2
    // [open] translate statements for this block
    L_0x6638c63:;
    goto L_0x6638cb2;

    // 0x6638c65..0x6638c70: basic block 40
    // 0x6638c65  nop [rax+rax]
    // -> if fallthrough goto L_0x6638c70
    // [open] translate statements for this block
    L_0x6638c65:;
    // nop

    // 0x6638c70..0x6638c79: basic block 41
    // 0x6638c70  add rdi,0x10
    // 0x6638c74  cmp rdi,r15
    // 0x6638c77  je short 0x6638CAF
    // -> if ? == *(a0+0xDC8) goto L_0x6638caf
    // -> if ? != *(a0+0xDC8) goto L_0x6638c79
    // [open] translate statements for this block
    L_0x6638c70:;
    begin += 0x10;
    if (begin == end) goto L_0x6638caf;

    // 0x6638c79..0x6638c82: basic block 42
    // 0x6638c79  mov rbx,[rdi+8]
    // 0x6638c7d  test rbx,rbx
    // 0x6638c80  je short 0x6638C70
    // -> if ? == 0 goto L_0x6638c70
    // -> if ? != 0 goto L_0x6638c82
    // [open] translate statements for this block
    L_0x6638c79:;
    elem = reinterpret_cast<ArrayElement*>(begin);
    obj = reinterpret_cast<RefCountedObject*>(elem->refcount_ptr);
    if (!obj) goto L_0x6638c70;

    // 0x6638c82..0x6638c88: basic block 43
    // 0x6638c82  lock dec dword ptr [rbx+8]
    // 0x6638c86  jne short 0x6638C70
    // -> if (Dec ?, ?) != 0 goto L_0x6638c70
    // -> if (Dec ?, ?) == 0 goto L_0x6638c88
    // [open] translate statements for this block
    L_0x6638c82:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638c70;

    // 0x6638c88..0x6638c9d: basic block 44
    // 0x6638c88  mov rax,[rbx]
    // 0x6638c8b  mov rax,[rax]
    // 0x6638c8e  mov rcx,rbx
    // 0x6638c91  call qword ptr [0xF99FFA0]
    // 0x6638c97  lock dec dword ptr [rbx+0xC]
    // 0x6638c9b  jne short 0x6638C70
    // -> if (Dec ?, ?) != 0 goto L_0x6638c70
    // -> if (Dec ?, ?) == 0 goto L_0x6638c9d
    // [open] translate statements for this block
    L_0x6638c88:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638c70;

    // 0x6638c9d..0x6638caf: basic block 45
    // 0x6638c9d  mov rax,[rbx]
    // 0x6638ca0  mov rax,[rax+8]
    // 0x6638ca4  mov rcx,rbx
    // 0x6638ca7  call qword ptr [0xF99FFA0]
    // 0x6638cad  jmp short 0x6638C70
    // -> if jmp goto L_0x6638c70
    // [open] translate statements for this block
    L_0x6638c9d:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);
    goto L_0x6638c70;

    // 0x6638caf..0x6638cb2: basic block 46
    // 0x6638caf  mov rdi,[r14]
    // -> if fallthrough goto L_0x6638cb2
    // [open] translate statements for this block
    L_0x6638caf:;
    begin = *reinterpret_cast<uint64_t*>(vec);

    // 0x6638cb2..0x6638cc5: basic block 47
    // 0x6638cb2  mov rdx,[rsi+0xDD0]
    // 0x6638cb9  sub rdx,rdi
    // 0x6638cbc  cmp rdx,0x1000
    // 0x6638cc3  jb short 0x6638CE1
    // -> if (*(a0+0xDD0) - *(a0+0xDC0)) <u 0x1000 goto L_0x6638ce1
    // -> if (*(a0+0xDD0) - *(a0+0xDC0)) >=u 0x1000 goto L_0x6638cc5
    // [open] translate statements for this block
    L_0x6638cb2:;
    end = frame->field_dd0;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x6638ce1;

    // 0x6638cc5..0x6638cda: basic block 48
    // 0x6638cc5  mov rax,[rdi-8]
    // 0x6638cc9  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6638ccd  sub rdi,rax
    // 0x6638cd0  cmp rdi,0x20
    // 0x6638cd4  jae 0x6639229
    // -> if (*(a0+0xDC0)-0x8 - *(*(a0+0xDC0)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xDC0)-0x8 - *(*(a0+0xDC0)-0x8)) <u 0x20 goto L_0x6638cda
    // [open] translate statements for this block
    L_0x6638cc5:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x6638cda..0x6638ce1: basic block 49
    // 0x6638cda  add rdx,0x27
    // 0x6638cde  mov rdi,rax
    // -> if fallthrough goto L_0x6638ce1
    // [open] translate statements for this block
    L_0x6638cda:;
    end += 0x27;
    // rdi = allocator (already set)

    // 0x6638ce1..0x6638cf8: basic block 50
    // 0x6638ce1  mov rcx,rdi
    // 0x6638ce4  call 0xE935700
    // 0x6638ce9  xorps xmm0,xmm0
    // 0x6638cec  movups [r14],xmm0
    // 0x6638cf0  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6638cf8
    // [open] translate statements for this block
    L_0x6638ce1:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xDC0);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6638cf8..0x6638d08: basic block 51
    // 0x6638cf8  mov rdi,[rsi+0xDA8]
    // 0x6638cff  test rdi,rdi
    // 0x6638d02  je 0x6638DA8
    // -> if *(a0+0xDA8) == 0 goto L_0x6638da8
    // -> if *(a0+0xDA8) != 0 goto L_0x6638d08
    // [open] translate statements for this block
    L_0x6638cf8:;
    begin = frame->field_da8;
    if (!begin) goto L_0x6638da8;

    // 0x6638d08..0x6638d1b: basic block 52
    // 0x6638d08  lea r14,[rsi+0xDA8]
    // 0x6638d0f  mov r15,[rsi+0xDB0]
    // 0x6638d16  cmp rdi,r15
    // 0x6638d19  jne short 0x6638D29
    // -> if *(a0+0xDA8) != *(a0+0xDB0) goto L_0x6638d29
    // -> if *(a0+0xDA8) == *(a0+0xDB0) goto L_0x6638d1b
    // [open] translate statements for this block
    L_0x6638d08:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xDA8);
    end = frame->field_db0;
    if (begin != end) goto L_0x6638d29;

    // 0x6638d1b..0x6638d1d: basic block 53
    // 0x6638d1b  jmp short 0x6638D62
    // -> if jmp goto L_0x6638d62
    // [open] translate statements for this block
    L_0x6638d1b:;
    goto L_0x6638d62;

    // 0x6638d1d..0x6638d20: basic block 54
    // 0x6638d1d  nop [rax]
    // -> if fallthrough goto L_0x6638d20
    // [open] translate statements for this block
    L_0x6638d1d:;
    // nop

    // 0x6638d20..0x6638d29: basic block 55
    // 0x6638d20  add rdi,0x10
    // 0x6638d24  cmp rdi,r15
    // 0x6638d27  je short 0x6638D5F
    // -> if ? == *(a0+0xDB0) goto L_0x6638d5f
    // -> if ? != *(a0+0xDB0) goto L_0x6638d29
    // [open] translate statements for this block
    L_0x6638d20:;
    begin += 0x10;
    if (begin == end) goto L_0x6638d5f;

    // 0x6638d29..0x6638d32: basic block 56
    // 0x6638d29  mov rbx,[rdi+8]
    // 0x6638d2d  test rbx,rbx
    // 0x6638d30  je short 0x6638D20
    // -> if ? == 0 goto L_0x6638d20
    // -> if ? != 0 goto L_0x6638d32
    // [open] translate statements for this block
    L_0x6638d29:;
    elem = reinterpret_cast<ArrayElement*>(begin);
    obj = reinterpret_cast<RefCountedObject*>(elem->refcount_ptr);
    if (!obj) goto L_0x6638d20;

    // 0x6638d32..0x6638d38: basic block 57
    // 0x6638d32  lock dec dword ptr [rbx+8]
    // 0x6638d36  jne short 0x6638D20
    // -> if (Dec ?, ?) != 0 goto L_0x6638d20
    // -> if (Dec ?, ??) == 0 goto L_0x6638d38
    // [open] translate statements for this block
    L_0x6638d32:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638d20;

    // 0x6638d38..0x6638d4d: basic block 58
    // 0x6638d38  mov rax,[rbx]
    // 0x6638d3b  mov rax,[rax]
    // 0x6638d3e  mov rcx,rbx
    // 0x6638d41  call qword ptr [0xF99FFA0]
    // 0x6638d47  lock dec dword ptr [rbx+0xC]
    // 0x6638d4b  jne short 0x6638D20
    // -> if (Dec ?, ?) != 0 goto L_0x6638d20
    // -> if (Dec ?, ???) == 0 goto L_0x6638d4d
    // [open] translate statements for this block
    L_0x6638d38:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638d20;

    // 0x6638d4d..0x6638d5f: basic block 59
    // 0x6638d4d  mov rax,[rbx]
    // 0x6638d50  mov rax,[rax+8]
    // 0x6638d54  mov rcx,rbx
    // 0x6638d57  call qword ptr [0xF99FFA0]
    // 0x6638d5d  jmp short 0x6638D20
    // -> if jmp goto L_0x6638d20
    // [open] translate statements for this block
    L_0x6638d4d:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);
    goto L_0x6638d20;

    // 0x6638d5f..0x6638d62: basic block 60
    // 0x6638d5f  mov rdi,[r14]
    // -> if fallthrough goto L_0x6638d62
    // [open] translate statements for this block
    L_0x6638d5f:;
    begin = *reinterpret_cast<uint64_t*>(vec);

    // 0x6638d62..0x6638d75: basic block 61
    // 0x6638d62  mov rdx,[rsi+0xDB8]
    // 0x6638d69  sub rdx,rdi
    // 0x6638d6c  cmp rdx,0x1000
    // 0x6638d73  jb short 0x6638D91
    // -> if (*(a0+0xDB8) - *(a0+0xDA8)) <u 0x1000 goto L_0x6638d91
    // -> if (*(a0+0xDB8) - *(a0+0xDA8)) >=u 0x1000 goto L_0x6638d75
    // [open] translate statements for this block
    L_0x6638d62:;
    end = frame->field_db8;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x6638d91;

    // 0x6638d75..0x6638d8a: basic block 62
    // 0x6638d75  mov rax,[rdi-8]
    // 0x6638d79  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6638d7d  sub rdi,rax
    // 0x6638d80  cmp rdi,0x20
    // 0x6638d84  jae 0x6639229
    // -> if (*(a0+0xDA8)-0x8 - *(*(a0+0xDA8)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xDA8)-0x8 - *(*(a0+0xDA8)-0x8)) <u 0x20 goto L_0x6638d8a
    // [open] translate statements for this block
    L_0x6638d75:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x6638d8a..0x6638d91: basic block 63
    // 0x6638d8a  add rdx,0x27
    // 0x6638d8e  mov rdi,rax
    // -> if fallthrough goto L_0x6638d91
    // [open] translate statements for this block
    L_0x6638d8a:;
    end += 0x27;
    // rdi = allocator (already set)

    // 0x6638d91..0x6638da8: basic block 64
    // 0x6638d91  mov rcx,rdi
    // 0x6638d94  call 0xE935700
    // 0x6638d99  xorps xmm0,xmm0
    // 0x6638d9c  movups [r14],xmm0
    // 0x6638da0  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6638da8
    // [open] translate statements for this block
    L_0x6638d91:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xDA8);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6638da8..0x6638db8: basic block 65
    // 0x6638da8  mov rdi,[rsi+0xD90]
    // 0x6638daf  test rdi,rdi
    // 0x6638db2  je 0x6638E58
    // -> if *(a0+0xD90) == 0 goto L_0x6638e58
    // -> if *(a0+0xD90) != 0 goto L_0x6638db8
    // [open] translate statements for this block
    L_0x6638da8:;
    begin = frame->field_d90;
    if (!begin) goto L_0x6638e58;

    // 0x6638db8..0x6638dcb: basic block 66
    // 0x6638db8  lea r14,[rsi+0xD90]
    // 0x6638dbf  mov r15,[rsi+0xD98]
    // 0x6638dc6  cmp rdi,r15
    // 0x6638dc9  jne short 0x6638DD9
    // -> if *(a0+0xD90) != *(a0+0xD98) goto L_0x6638dd9
    // -> if *(a0+0xD90) == *(a0+0xD98) goto L_0x6638dcb
    // [open] translate statements for this block
    L_0x6638db8:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD90);
    end = frame->field_d98;
    if (begin != end) goto L_0x6638dd9;

    // 0x6638dcb..0x6638dcd: basic block 67
    // 0x6638dcb  jmp short 0x6638E12
    // -> if jmp goto L_0x6638e12
    // [open] translate statements for this block
    L_0x6638dcb:;
    goto L_0x6638e12;

    // 0x6638dcd..0x6638dd0: basic block 68
    // 0x6638dcd  nop [rax]
    // -> if fallthrough goto L_0x6638dd0
    // [open] translate statements for this block
    L_0x6638dcd:;
    // nop

    // 0x6638dd0..0x6638dd9: basic block 69
    // 0x6638dd0  add rdi,0x10
    // 0x6638dd4  cmp rdi,r15
    // 0x6638dd7  je short 0x6638E0F
    // -> if ? == *(a0+0xD98) goto L_0x6638e0f
    // -> if ? != *(a0+0xD98) goto L_0x6638dd9
    // [open] translate statements for this block
    L_0x6638dd0:;
    begin += 0x10;
    if (begin == end) goto L_0x6638e0f;

    // 0x6638dd9..0x6638de2: basic block 70
    // 0x6638dd9  mov rbx,[rdi+8]
    // 0x6638ddd  test rbx,rbx
    // 0x6638de0  je short 0x6638DD0
    // -> if ? == 0 goto L_0x6638dd0
    // -> if ? != 0 goto L_0x6638de2
    // [open] translate statements for this block
    L_0x6638dd9:;
    elem = reinterpret_cast<ArrayElement*>(begin);
    obj = reinterpret_cast<RefCountedObject*>(elem->refcount_ptr);
    if (!obj) goto L_0x6638dd0;

    // 0x6638de2..0x6638de8: basic block 71
    // 0x6638de2  lock dec dword ptr [rbx+8]
    // 0x6638de6  jne short 0x6638DD0
    // -> if (Dec ?, ?) != 0 goto L_0x6638dd0
    // -> if (Dec ?, ??) == 0 goto L_0x6638de8
    // [open] translate statements for this block
    L_0x6638de2:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638dd0;

    // 0x6638de8..0x6638dfd: basic block 72
    // 0x6638de8  mov rax,[rbx]
    // 0x6638deb  mov rax,[rax]
    // 0x6638dee  mov rcx,rbx
    // 0x6638df1  call qword ptr [0xF99FFA0]
    // 0x6638df7  lock dec dword ptr [rbx+0xC]
    // 0x6638dfb  jne short 0x6638DD0
    // -> if (Dec ?, ???) != 0 goto L_0x6638dd0
    // -> if (Dec ?, ???) == 0 goto L_0x6638dfd
    // [open] translate statements for this block
    L_0x6638de8:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638dd0;

    // 0x6638dfd..0x6638e0f: basic block 73
    // 0x6638dfd  mov rax,[rbx]
    // 0x6638e00  mov rax,[rax+8]
    // 0x6638e04  mov rcx,rbx
    // 0x6638e07  call qword ptr [0xF99FFA0]
    // 0x6638e0d  jmp short 0x6638DD0
    // -> if jmp goto L_0x6638dd0
    // [open] translate statements for this block
    L_0x6638dfd:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);
    goto L_0x6638dd0;

    // 0x6638e0f..0x6638e12: basic block 74
    // 0x6638e0f  mov rdi,[r14]
    // -> if fallthrough goto L_0x6638e12
    // [open] translate statements for this block
    L_0x6638e0f:;
    begin = *reinterpret_cast<uint64_t*>(vec);

    // 0x6638e12..0x6638e25: basic block 75
    // 0x6638e12  mov rdx,[rsi+0xDA0]
    // 0x6638e19  sub rdx,rdi
    // 0x6638e1c  cmp rdx,0x1000
    // 0x6638e23  jb short 0x6638E41
    // -> if (*(a0+0xDA0) - *(a0+0xD90)) <u 0x1000 goto L_0x6638e41
    // -> if (*(a0+0xDA0) - *(a0+0xD90)) >=u 0x1000 goto L_0x6638e25
    // [open] translate statements for this block
    L_0x6638e12:;
    end = frame->field_da0;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x6638e41;

    // 0x6638e25..0x6638e3a: basic block 76
    // 0x6638e25  mov rax,[rdi-8]
    // 0x6638e29  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6638e2d  sub rdi,rax
    // 0x6638e30  cmp rdi,0x20
    // 0x6638e34  jae 0x6639229
    // -> if (*(a0+0xD90)-0x8 - *(*(a0+0xD90)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xD90)-0x8 - *(*(a0+0xD90)-0x8)) <u 0x20 goto L_0x6638e3a
    // [open] translate statements for this block
    L_0x6638e25:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x6638e3a..0x6638e41: basic block 77
    // 0x6638e3a  add rdx,0x27
    // 0x6638e3e  mov rdi,rax
    // -> if fallthrough goto L_0x6638e41
    // [open] translate statements for this block
    L_0x6638e3a:;
    end += 0x27;
    // rdi = allocator (already set)

    // 0x6638e41..0x6638e58: basic block 78
    // 0x6638e41  mov rcx,rdi
    // 0x6638e44  call 0xE935700
    // 0x6638e49  xorps xmm0,xmm0
    // 0x6638e4c  movups [r14],xmm0
    // 0x6638e50  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6638e58
    // [open] translate statements for this block
    L_0x6638e41:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD90);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6638e58..0x6638e68: basic block 79
    // 0x6638e58  mov rdi,[rsi+0xD78]
    // 0x6638e5f  test rdi,rdi
    // 0x6638e62  je 0x6638F08
    // -> if *(a0+0xD78) == 0 goto L_0x6638f08
    // -> if *(a0+0xD78) != 0 goto L_0x6638e68
    // [open] translate statements for this block
    L_0x6638e58:;
    begin = frame->field_d78;
    if (!begin) goto L_0x6638f08;

    // 0x6638e68..0x6638e7b: basic block 80
    // 0x6638e68  lea r14,[rsi+0xD78]
    // 0x6638e6f  mov r15,[rsi+0xD80]
    // 0x6638e76  cmp rdi,r15
    // 0x6638e79  jne short 0x6638E89
    // -> if *(a0+0xD78) != *(a0+0xD80) goto L_0x6638e89
    // -> if *(a0+0xD78) == *(a0+0xD80) goto L_0x6638e7b
    // [open] translate statements for this block
    L_0x6638e68:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD78);
    end = frame->field_d80;
    if (begin != end) goto L_0x6638e89;

    // 0x6638e7b..0x6638e7d: basic block 81
    // 0x6638e7b  jmp short 0x6638EC2
    // -> if jmp goto L_0x6638ec2
    // [open] translate statements for this block
    L_0x6638e7b:;
    goto L_0x6638ec2;

    // 0x6638e7d..0x6638e80: basic block 82
    // 0x6638e7d  nop [rax]
    // -> if fallthrough goto L_0x6638e80
    // [open] translate statements for this block
    L_0x6638e7d:;
    // nop

    // 0x6638e80..0x6638e89: basic block 83
    // 0x6638e80  add rdi,0x10
    // 0x6638e84  cmp rdi,r15
    // 0x6638e87  je short 0x6638EBF
    // -> if ? == *(a0+0xD80) goto L_0x6638ebf
    // -> if ? != *(a0+0xD80) goto L_0x6638e89
    // [open] translate statements for this block
    L_0x6638e80:;
    begin += 0x10;
    if (begin == end) goto L_0x6638ebf;

    // 0x6638e89..0x6638e92: basic block 84
    // 0x6638e89  mov rbx,[rdi+8]
    // 0x6638e8d  test rbx,rbx
    // 0x6638e90  je short 0x6638E80
    // -> if ? == 0 goto L_0x6638e80
    // -> if ? != 0 goto L_0x6638e92
    // [open] translate statements for this block
    L_0x6638e89:;
    elem = reinterpret_cast<ArrayElement*>(begin);
    obj = reinterpret_cast<RefCountedObject*>(elem->refcount_ptr);
    if (!obj) goto L_0x6638e80;

    // 0x6638e92..0x6638e98: basic block 85
    // 0x6638e92  lock dec dword ptr [rbx+8]
    // 0x6638e96  jne short 0x6638E80
    // -> if (Dec ?, ?) != 0 goto L_0x6638e80
    // -> if (Dec ?, ???) == 0 goto L_0x6638e98
    // [open] translate statements for this block
    L_0x6638e92:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638e80;

    // 0x6638e98..0x6638ead: basic block 86
    // 0x6638e98  mov rax,[rbx]
    // 0x6638e9b  mov rax,[rax]
    // 0x6638e9e  mov rcx,rbx
    // 0x6638ea1  call qword ptr [0xF99FFA0]
    // 0x6638ea7  lock dec dword ptr [rbx+0xC]
    // 0x6638eab  jne short 0x6638E80
    // -> if (Dec ?, ?) != 0 goto L_0x6638e80
    // -> if (Dec ?, ?) == 0 goto L_0x6638ead
    // [open] translate statements for this block
    L_0x6638e98:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638e80;

    // 0x6638ead..0x6638ebf: basic block 87
    // 0x6638ead  mov rax,[rbx]
    // 0x6638eb0  mov rax,[rax+8]
    // 0x6638eb4  mov rcx,rbx
    // 0x6638eb7  call qword ptr [0xF99FFA0]
    // 0x6638ebd  jmp short 0x6638E80
    // -> if jmp goto L_0x6638e80
    // [open] translate statements for this block
    L_0x6638ead:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);
    goto L_0x6638e80;

    // 0x6638ebf..0x6638ec2: basic block 88
    // 0x6638ebf  mov rdi,[r14]
    // -> if fallthrough goto L_0x6638ec2
    // [open] translate statements for this block
    L_0x6638ebf:;
    begin = *reinterpret_cast<uint64_t*>(vec);

    // 0x6638ec2..0x6638ed5: basic block 89
    // 0x6638ec2  mov rdx,[rsi+0xD88]
    // 0x6638ec9  sub rdx,rdi
    // 0x6638ecc  cmp rdx,0x1000
    // 0x6638ed3  jb short 0x6638EF1
    // -> if (*(a0+0xD88) - *(a0+0xD78)) <u 0x1000 goto L_0x6638ef1
    // -> if (*(a0+0xD88) - *(a0+0xD78)) >=u 0x1000 goto L_0x6638ed5
    // [open] translate statements for this block
    L_0x6638ec2:;
    end = frame->field_d88;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x6638ef1;

    // 0x6638ed5..0x6638eea: basic block 90
    // 0x6638ed5  mov rax,[rdi-8]
    // 0x6638ed9  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6638edd  sub rdi,rax
    // 0x6638ee0  cmp rdi,0x20
    // 0x6638ee4  jae 0x6639229
    // -> if (*(a0+0xD78)-0x8 - *(*(a0+0xD78)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xD78)-0x8 - *(*(a0+0xD78)-0x8)) <u 0x20 goto L_0x6638eea
    // [open] translate statements for this block
    L_0x6638ed5:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x6638eea..0x6638ef1: basic block 91
    // 0x6638eea  add rdx,0x27
    // 0x6638eee  mov rdi,rax
    // -> if fallthrough goto L_0x6638ef1
    // [open] translate statements for this block
    L_0x6638eea:;
    end += 0x27;
    // rdi = allocator (already set)

    // 0x6638ef1..0x6638f08: basic block 92
    // 0x6638ef1  mov rcx,rdi
    // 0x6638ef4  call 0xE935700
    // 0x6638ef9  xorps xmm0,xmm0
    // 0x6638efc  movups [r14],xmm0
    // 0x6638f00  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6638f08
    // [open] translate statements for this block
    L_0x6638ef1:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD78);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6638f08..0x6638f18: basic block 93
    // 0x6638f08  mov rdi,[rsi+0xD60]
    // 0x6638f0f  test rdi,rdi
    // 0x6638f12  je 0x6638FB8
    // -> if *(a0+0xD60) == 0 goto L_0x6638fb8
    // -> if *(a0+0xD60) != 0 goto L_0x6638f18
    // [open] translate statements for this block
    L_0x6638f08:;
    begin = frame->field_d60;
    if (!begin) goto L_0x6638fb8;

    // 0x6638f18..0x6638f2b: basic block 94
    // 0x6638f18  lea r14,[rsi+0xD60]
    // 0x6638f1f  mov r15,[rsi+0xD68]
    // 0x6638f26  cmp rdi,r15
    // 0x6638f29  jne short 0x6638F39
    // -> if *(a0+0xD60) != *(a0+0xD68) goto L_0x6638f39
    // -> if *(a0+0xD60) == *(a0+0xD68) goto L_0x6638f2b
    // [open] translate statements for this block
    L_0x6638f18:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD60);
    end = frame->field_d68;
    if (begin != end) goto L_0x6638f39;

    // 0x6638f2b..0x6638f2d: basic block 95
    // 0x6638f2b  jmp short 0x6638F72
    // -> if jmp goto L_0x6638f72
    // [open] translate statements for this block
    L_0x6638f2b:;
    goto L_0x6638f72;

    // 0x6638f2d..0x6638f30: basic block 96
    // 0x6638f2d  nop [rax]
    // -> if fallthrough goto L_0x6638f30
    // [open] translate statements for this block
    L_0x6638f2d:;
    // nop

    // 0x6638f30..0x6638f39: basic block 97
    // 0x6638f30  add rdi,0x10
    // 0x6638f34  cmp rdi,r15
    // 0x6638f37  je short 0x6638F6F
    // -> if ? == *(a0+0xD68) goto L_0x6638f6f
    // -> if ? != *(a0+0xD68) goto L_0x6638f39
    // [open] translate statements for this block
    L_0x6638f30:;
    begin += 0x10;
    if (begin == end) goto L_0x6638f6f;

    // 0x6638f39..0x6638f42: basic block 98
    // 0x6638f39  mov rbx,[rdi+8]
    // 0x6638f3d  test rbx,rbx
    // 0x6638f40  je short 0x6638F30
    // -> if ? == 0 goto L_0x6638f30
    // -> if ? != 0 goto L_0x6638f42
    // [open] translate statements for this block
    L_0x6638f39:;
    elem = reinterpret_cast<ArrayElement*>(begin);
    obj = reinterpret_cast<RefCountedObject*>(elem->refcount_ptr);
    if (!obj) goto L_0x6638f30;

    // 0x6638f42..0x6638f48: basic block 99
    // 0x6638f42  lock dec dword ptr [rbx+8]
    // 0x6638f46  jne short 0x6638F30
    // -> if (Dec ?, ?) != 0 goto L_0x6638f30
    // -> if (Dec ?, ???) == 0 goto L_0x6638f48
    // [open] translate statements for this block
    L_0x6638f42:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638f30;

    // 0x6638f48..0x6638f5d: basic block 100
    // 0x6638f48  mov rax,[rbx]
    // 0x6638f4b  mov rax,[rax]
    // 0x6638f4e  mov rcx,rbx
    // 0x6638f51  call qword ptr [0xF99FFA0]
    // 0x6638f57  lock dec dword ptr [rbx+0xC]
    // 0x6638f5b  jne short 0x6638F30
    // -> if (Dec ?, ?) != 0 goto L_0x6638f30
    // -> if (Dec ?, ???) == 0 goto L_0x6638f5d
    // [open] translate statements for this block
    L_0x6638f48:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638f30;

    // 0x6638f5d..0x6638f6f: basic block 101
    // 0x6638f5d  mov rax,[rbx]
    // 0x6638f60  mov rax,[rax+8]
    // 0x6638f64  mov rcx,rbx
    // 0x6638f67  call qword ptr [0xF99FFA0]
    // 0x6638f6d  jmp short 0x6638F30
    // -> if jmp goto L_0x6638f30
    // [open] translate statements for this block
    L_0x6638f5d:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);
    goto L_0x6638f30;

    // 0x6638f6f..0x6638f72: basic block 102
    // 0x6638f6f  mov rdi,[r14]
    // -> if fallthrough goto L_0x6638f72
    // [open] translate statements for this block
    L_0x6638f6f:;
    begin = *reinterpret_cast<uint64_t*>(vec);

    // 0x6638f72..0x6638f85: basic block 103
    // 0x6638f72  mov rdx,[rsi+0xD70]
    // 0x6638f79  sub rdx,rdi
    // 0x6638f7c  cmp rdx,0x1000
    // 0x6638f83  jb short 0x6638FA1
    // -> if (*(a0+0xD70) - *(a0+0xD60)) <u 0x1000 goto L_0x6638fa1
    // -> if (*(a0+0xD70) - *(a0+0xD60)) >=u 0x1000 goto L_0x6638f85
    // [open] translate statements for this block
    L_0x6638f72:;
    end = frame->field_d70;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x6638fa1;

    // 0x6638f85..0x6638f9a: basic block 104
    // 0x6638f85  mov rax,[rdi-8]
    // 0x6638f89  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6638f8d  sub rdi,rax
    // 0x6638f90  cmp rdi,0x20
    // 0x6638f94  jae 0x6639229
    // -> if (*(a0+0xD60)-0x8 - *(*(a0+0xD60)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xD60)-0x8 - *(*(a0+0xD60)-0x8)) <u 0x20 goto L_0x6638f9a
    // [open] translate statements for this block
    L_0x6638f85:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x6638f9a..0x6638fa1: basic block 105
    // 0x6638f9a  add rdx,0x27
    // 0x6638f9e  mov rdi,rax
    // -> if fallthrough goto L_0x6638fa1
    // [open] translate statements for this block
    L_0x6638f9a:;
    end += 0x27;
    // rdi = allocator (already set)

    // 0x6638fa1..0x6638fb8: basic block 106
    // 0x6638fa1  mov rcx,rdi
    // 0x6638fa4  call 0xE935700
    // 0x6638fa9  xorps xmm0,xmm0
    // 0x6638fac  movups [r14],xmm0
    // 0x6638fb0  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6638fb8
    // [open] translate statements for this block
    L_0x6638fa1:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD60);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6638fb8..0x6638fc8: basic block 107
    // 0x6638fb8  mov rdi,[rsi+0xD48]
    // 0x6638fbf  test rdi,rdi
    // 0x6638fc2  je 0x6639068
    // -> if *(a0+0xD48) == 0 goto L_0x6639068
    // -> if *(a0+0xD48) != 0 goto L_0x6638fc8
    // [open] translate statements for this block
    L_0x6638fb8:;
    begin = frame->field_d48;
    if (!begin) goto L_0x6639068;

    // 0x6638fc8..0x6638fdb: basic block 108
    // 0x6638fc8  lea r14,[rsi+0xD48]
    // 0x6638fcf  mov r15,[rsi+0xD50]
    // 0x6638fd6  cmp rdi,r15
    // 0x6638fd9  jne short 0x6638FE9
    // -> if *(a0+0xD48) != *(a0+0xD50) goto L_0x6638fe9
    // -> if *(a0+0xD48) == *(a0+0xD50) goto L_0x6638fdb
    // [open] translate statements for this block
    L_0x6638fc8:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD48);
    end = frame->field_d50;
    if (begin != end) goto L_0x6638fe9;

    // 0x6638fdb..0x6638fdd: basic block 109
    // 0x6638fdb  jmp short 0x6639022
    // -> if jmp goto L_0x6639022
    // [open] translate statements for this block
    L_0x6638fdb:;
    goto L_0x6639022;

    // 0x6638fdd..0x6638fe0: basic block 110
    // 0x6638fdd  nop [rax]
    // -> if fallthrough goto L_0x6638fe0
    // [open] translate statements for this block
    L_0x6638fdd:;
    // nop

    // 0x6638fe0..0x6638fe9: basic block 111
    // 0x6638fe0  add rdi,0x10
    // 0x6638fe4  cmp rdi,r15
    // 0x6638fe7  je short 0x663901F
    // -> if ? == *(a0+0xD50) goto L_0x663901f
    // -> if ? != *(a0+0xD50) goto L_0x6638fe9
    // [open] translate statements for this block
    L_0x6638fe0:;
    begin += 0x10;
    if (begin == end) goto L_0x663901f;

    // 0x6638fe9..0x6638ff2: basic block 112
    // 0x6638fe9  mov rbx,[rdi+8]
    // 0x6638fed  test rbx,rbx
    // 0x6638ff0  je short 0x6638FE0
    // -> if ? == 0 goto L_0x6638fe0
    // -> if ? != 0 goto L_0x6638ff2
    // [open] translate statements for this block
    L_0x6638fe9:;
    elem = reinterpret_cast<ArrayElement*>(begin);
    obj = reinterpret_cast<RefCountedObject*>(elem->refcount_ptr);
    if (!obj) goto L_0x6638fe0;

    // 0x6638ff2..0x6638ff8: basic block 113
    // 0x6638ff2  lock dec dword ptr [rbx+8]
    // 0x6638ff6  jne short 0x6638FE0
    // -> if (Dec ?, ?) != 0 goto L_0x6638fe0
    // -> if (Dec ?, ?) == 0 goto L_0x6638ff8
    // [open] translate statements for this block
    L_0x6638ff2:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6638fe0;

    // 0x6638ff8..0x663900d: basic block 114
    // 0x6638ff8  mov rax,[rbx]
    // 0x6638ffb  mov rax,[rax]
    // 0x6638ffe  mov rcx,rbx
    // 0x6639001  call qword ptr [0xF99FFA0]
    // 0x6639007  lock dec dword ptr [rbx+0xC]
    // 0x663900b  jne short 0x6638FE0
    // -> if (Dec ?, ?) != 0 goto L_0x6638fe0
    // -> if (Dec ?, ?) == 0 goto L_0x663900d
    // [open] translate statements for this block
    L_0x6638ff8:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6638fe0;

    // 0x663900d..0x663901f: basic block 115
    // 0x663900d  mov rax,[rbx]
    // 0x6639010  mov rax,[rax+8]
    // 0x6639014  mov rcx,rbx
    // 0x6639017  call qword ptr [0xF99FFA0]
    // 0x663901d  jmp short 0x6638FE0
    // -> if jmp goto L_0x6638fe0
    // [open] translate statements for this block
    L_0x663900d:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);
    goto L_0x6638fe0;

    // 0x663901f..0x6639022: basic block 116
    // 0x663901f  mov rdi,[r14]
    // -> if fallthrough goto L_0x6639022
    // [open] translate statements for this block
    L_0x663901f:;
    begin = *reinterpret_cast<uint64_t*>(vec);

    // 0x6639022..0x6639035: basic block 117
    // 0x6639022  mov rdx,[rsi+0xD58]
    // 0x6639029  sub rdx,rdi
    // 0x663902c  cmp rdx,0x1000
    // 0x6639033  jb short 0x6639051
    // -> if (*(a0+0xD58) - *(a0+0xD48)) <u 0x1000 goto L_0x6639051
    // -> if (*(a0+0xD58) - *(a0+0xD48)) >=u 0x1000 goto L_0x6639035
    // [open] translate statements for this block
    L_0x6639022:;
    end = frame->field_d58;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x6639051;

    // 0x6639035..0x663904a: basic block 118
    // 0x6639035  mov rax,[rdi-8]
    // 0x6639039  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x663903d  sub rdi,rax
    // 0x6639040  cmp rdi,0x20
    // 0x6639044  jae 0x6639229
    // -> if (*(a0+0xD48)-0x8 - *(*(a0+0xD48)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xD48)-0x8 - *(*(a0+0xD48)-0x8)) <u 0x20 goto L_0x663904a
    // [open] translate statements for this block
    L_0x6639035:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x663904a..0x6639051: basic block 119
    // 0x663904a  add rdx,0x27
    // 0x663904e  mov rdi,rax
    // -> if fallthrough goto L_0x6639051
    // [open] translate statements for this block
    L_0x663904a:;
    end += 0x27;

    // L_0x6639051: basic block 120 (merged from block 119 fallthrough)
    // 0x6639051  mov rcx,rdi
    // 0x6639054  call 0xE935700
    // 0x6639059  xorps xmm0,xmm0
    // 0x663905c  movups [r14],xmm0
    // 0x6639060  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6639068
    // [open] translate statements for this block
    L_0x6639051:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xD48);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // 0x6639068..0x663909F: basic block 121
    // 0x6639068  mov rdi,[rsi+0xD40]
    // 0x663906f  test rdi,rdi
    // 0x6639072  je short 0x663909F
    // -> if *(a0+0xD40) == 0 goto L_0x663909f
    // -> if *(a0+0xD40) != 0 goto L_0x6639074
    // [open] translate statements for this block
    L_0x6639068:;
    obj = reinterpret_cast<RefCountedObject*>(frame->field_d40);
    if (!obj) goto L_0x663909f;

    // 0x6639074..0x663907A: basic block 122
    // 0x6639074  lock dec dword ptr [rdi+8]
    // 0x6639078  jne short 0x663909F
    // -> if (Dec ?, ?) != 0 goto L_0x663909f
    // -> if (Dec ?, ?) == 0 goto L_0x663907a
    // [open] translate statements for this block
    L_0x6639074:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x663909f;

    // 0x663907A..0x663908F: basic block 123a
    // 0x663907a  mov rax,[rdi]
    // 0x663907d  mov rax,[rax]
    // 0x6639080  mov rcx,rdi
    // 0x6639083  call qword ptr [0xF99FFA0]
    // 0x6639089  lock dec dword ptr [rdi+0xC]
    // 0x663908d  jne short 0x663909F
    // -> if (Dec ?, ?) != 0 goto L_0x663909f
    // -> if (Dec ?, ?) == 0 goto L_0x663908f
    // [open] translate statements for this block
    L_0x663907a:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x663909f;

    // 0x663908F..0x663909F: basic block 123b
    // 0x663908f  mov rax,[rdi]
    // 0x6639092  mov rax,[rax+8]
    // 0x6639096  mov rcx,rdi
    // 0x6639099  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663909f
    // [open] translate statements for this block
    L_0x663908f:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);

    // L_0x663909F: field_a18 null check
    // 0x663909f  mov rcx,[rsi+0xA18]
    // 0x66390a6  test rcx,rcx
    // 0x66390a9  je short 0x66390F4
    // -> if *(a0+0xA18) == 0 goto L_0x66390f4
    // -> if *(a0+0xA18) != 0 goto L_0x66390ab
    // [open] translate statements for this block
    L_0x663909f:;
    begin = reinterpret_cast<uint64_t>(frame->field_a18);
    if (!begin) goto L_0x66390f4;

    // 0x66390ab..0x66390da: vector clear at 0xA18/0xA28 (setup)
    // 0x66390ab  mov rdx,[rsi+0xA28]
    // 0x66390b2  sub rdx,rcx
    // 0x66390b5  cmp rdx,0x1000
    // 0x66390bc  jb short 0x66390DA
    // -> if (*(a0+0xA28) - *(a0+0xA18)) <u 0x1000 goto L_0x66390da
    // -> if (*(a0+0xA28) - *(a0+0xA18)) >=u 0x1000 goto L_0x66390be
    // [open] translate statements for this block
    L_0x66390ab:;
    end = frame->field_a28;
    diff = end - begin;
    if (diff < 0x1000) goto L_0x66390da;

    // 0x66390be..0x66390d3: allocator setup + size check
    // 0x66390be  mov rax,[rcx-8]
    // 0x66390c2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66390c6  sub rcx,rax
    // 0x66390c9  cmp rcx,0x20
    // 0x66390cd  jae 0x6639229
    // -> if (*(a0+0xA18)-0x8 - *(*(a0+0xA18)-0x8)) >=u 0x20 goto L_0x6639229
    // -> if (*(a0+0xA18)-0x8 - *(*(a0+0xA18)-0x8)) <u 0x20 goto L_0x66390d3
    // [open] translate statements for this block
    L_0x66390be:;
    allocator = *reinterpret_cast<void**>(begin - 8);
    begin -= 8;
    diff = begin - reinterpret_cast<uintptr_t>(allocator);
    if (diff >= 0x20) goto L_0x6639229;

    // 0x66390d3..0x66390da: end += 0x27
    // 0x66390d3  add rdx,0x27
    // 0x66390d7  mov rcx,rax
    // -> if fallthrough goto L_0x66390da
    // [open] translate statements for this block
    L_0x66390d3:;
    end += 0x27;
    // rcx = allocator (already set)

    // 0x66390da..0x66390f4: vector clear call + zero
    // 0x66390da  lea rdi,[rsi+0xA18]
    // 0x66390e1  call 0xE935700
    // 0x66390e6  xorps xmm0,xmm0
    // 0x66390e9  movups [rdi],xmm0
    // 0x66390ec  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x66390f4
    // [open] translate statements for this block
    L_0x66390da:;
    vec = reinterpret_cast<VectorPair*>(reinterpret_cast<uintptr_t>(frame) + 0xA18);
    native::gameData<void(*)(VectorPair*, uint64_t, uint64_t, void*, void*)>(0xE935700)(vec, begin, end, allocator, destructor);
    // Clear vector: begin = end = 0
    *reinterpret_cast<uint64_t*>(vec) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(vec) + 0x10) = 0;

    // L_0x66390f4: field_8c0 null check
    // 0x66390f4  mov rcx,[rsi+0x8C0]
    // 0x66390fb  test rcx,rcx
    // 0x66390fe  je 0x66391D4
    // -> if *(a0+0x8C0) == 0 goto L_0x66391d4
    // -> if *(a0+0x8C0) != 0 goto L_0x6639104
    // [open] translate statements for this block
    L_0x66390f4:;
    if (!frame->field_8c0) goto L_0x66391d4;

    // 0x6639104..0x6639116: check if count >= 8
    // 0x6639104  mov eax,ecx
    // 0x6639106  and eax,7
    // 0x6639109  cmp rcx,8
    // 0x663910d  jae short 0x6639116
    // -> if *(a0+0x8C0) <u 8 goto L_0x6639199
    // -> if *(a0+0x8C0) >=u 8 goto L_0x6639116
    // [open] translate statements for this block
    L_0x6639104:;
    if (reinterpret_cast<uint64_t>(frame->field_8c0) < 8) goto L_0x6639199;

    // L_0x6639116: vectorized buffer zeroing loop
    // 0x6639116  and rcx,0xFFFFFFFFFFFFFFF8
    // 0x663911a  lea r8,[rsi+0xDD8]
    // 0x6639121  xor edx,edx
    // 0x6639123  nop [rax+rax]
    // [open] translate statements for this block
    L_0x6639116:; {
        uint64_t count8 = reinterpret_cast<uint64_t>(frame->field_8c0) & ~7ULL;
        uint64_t* dst = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(frame) + 0x4E0);
        for (uint64_t k = 0; k < count8; k += 8) {
            dst[k * 0x148 / 8] = 0;
            dst[(k + 1) * 0x148 / 8] = 0;
            dst[(k + 2) * 0x148 / 8] = 0;
            dst[(k + 3) * 0x148 / 8] = 0;
            dst[(k + 4) * 0x148 / 8] = 0;
            dst[(k + 5) * 0x148 / 8] = 0;
            dst[(k + 6) * 0x148 / 8] = 0;
            dst[(k + 7) * 0x148 / 8] = 0;
        }
    }

    // 0x6639194  test rax,rax / je short 0x66391D4
    // -> if remainder == 0 goto L_0x66391d4
    // [open] translate statements for this block
    if (!(reinterpret_cast<uint64_t>(frame->field_8c0) & 7ULL)) goto L_0x66391d4;

    // L_0x6639199: scalar loop entry
    // 0x6639199  imul rcx,rdx,0x148
    // 0x66391a0  add rcx,rsi
    // 0x66391a3  add rcx,0x4E0
    // 0x66391aa  imul rax,0x148
    // 0x66391b1  xor edx,edx
    // 0x66391b3  nop [rax+rax]
    // [open] translate statements for this block
    L_0x6639199:;
    goto L_0x66391c0;

    // L_0x66391c0: scalar buffer zeroing loop body
    // 0x66391c0  mov qword ptr [rcx+rdx],0
    // 0x66391c8  add rdx,0x148
    // 0x66391cf  cmp rax,rdx
    // 0x66391d2  jne short 0x66391C0
    // [open] translate statements for this block
    L_0x66391c0:; {
        uint64_t count = reinterpret_cast<uint64_t>(frame->field_8c0);
        uint64_t start = (reinterpret_cast<uint64_t>(frame->field_8c0) & ~7ULL);
        for (uint64_t k = start; k < count; k++) {
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(frame) + 0x4E0 + k * 0x148) = 0;
        }
    }

    // L_0x66391d4: clear field_8c0 + field_330 refcount
    // 0x66391d4  mov qword ptr [rsi+0x8C0],0
    // 0x66391df  mov rdi,[rsi+0x330]
    // 0x66391e6  test rdi,rdi
    // 0x66391e9  je short 0x6639216
    // -> if *(a0+0x330) == 0 goto L_0x6639216
    // -> if *(a0+0x330) != 0 goto L_0x66391eb
    // [open] translate statements for this block
    L_0x66391d4:;
    frame->field_8c0 = nullptr;
    obj = reinterpret_cast<RefCountedObject*>(frame->field_330);
    if (!obj) goto L_0x6639216;

    // 0x66391eb..0x6639216: field_330 refcount
    // 0x66391eb  lock dec dword ptr [rdi+8]
    // 0x66391ef  jne short 0x6639216
    // -> if (Dec ?, ?) != 0 goto L_0x6639216
    // -> if (Dec ?, ?) == 0 goto L_0x66391f1
    // [open] translate statements for this block
    L_0x66391eb:;
    if (_InterlockedDecrement(&obj->refcount1) != 0) goto L_0x6639216;

    // 0x66391f1..0x6639206: field_330 vtable slot 0 + dec refcount2
    // 0x66391f1  mov rax,[rdi]
    // 0x66391f4  mov rax,[rax]
    // 0x66391f7  mov rcx,rdi
    // 0x66391fa  call qword ptr [0xF99FFA0]
    // 0x6639200  lock dec dword ptr [rdi+0xC]
    // 0x6639204  jne short 0x6639216
    // -> if (Dec ?, ?) != 0 goto L_0x6639216
    // -> if (Dec ?, ?) == 0 goto L_0x6639206
    // [open] translate statements for this block
    L_0x66391f1:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[0])(obj);
    if (_InterlockedDecrement(&obj->refcount2) != 0) goto L_0x6639216;

    // 0x6639206..0x6639216: field_330 vtable slot 1
    // 0x6639206  mov rax,[rdi]
    // 0x6639209  mov rax,[rax+8]
    // 0x663920d  mov rcx,rdi
    // 0x6639210  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6639216
    // [open] translate statements for this block
    L_0x6639206:;
    vtable = reinterpret_cast<RefCountedVtable*>(obj->vtable);
    reinterpret_cast<VtableFunc>(vtable->vtable[1])(obj);

    // L_0x6639216: tail call to sub_566d350(self)
    // 0x6639216  mov rcx,rsi
    // 0x6639219  add rsp,0x30
    // 0x663921d  pop rbx
    // 0x663921e  pop rdi
    // 0x663921f  pop rsi
    // 0x6639220  pop r14
    // 0x6639222  pop r15
    // 0x6639224  jmp 0x566D350
    // -> if tailcall goto L_0x6639224
    // [open] translate statements for this block
    L_0x6639216:;
    return reinterpret_cast<uintptr_t(*)(void*)>(native::gameData<void*>(0x566D350))(frame);

    // L_0x6639229: error path
    // 0x6639229  mov qword ptr [rsp+0x20],0
    // 0x6639232  xor ecx,ecx
    // 0x6639234  xor edx,edx
    // 0x6639236  xor r8d,r8d
    // 0x6639239  xor r9d,r9d
    // 0x663923c  call qword ptr [0xF9A8C78]
    // 0x6639242  int3
    // [open] translate statements for this block
    L_0x6639229:;
    native::gameData<void(*)(void*, void*, void*, void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
}

} // namespace native::helpers
