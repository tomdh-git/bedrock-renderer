// LIFT 0x17716b0 size 0xdc 1.26.62.01 ResourceLoader pending.emplace_back(weak res, job)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_17716b0.h"
#include "client/features/render/native/helpers/sub_1289960.h"


namespace native::helpers {

LIFT_FN(sub_17716b0, "sub_17716b0", 0x17716b0, sub_17716b0, nullptr);

// Verbatim call instructions from the disassembly of [0x17716b0, 0x177178c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x1771730  call 0x1289960
0x177174a  call qword ptr [0xF99FFA0]
0x1771768  call qword ptr [0xF99FFA0]
0x177177e  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x17716b0, 0x177178c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_17716b0(sub_17716b0_rcx* self, sub_17716b0_rdx* a1, sub_17716b0_r8* a2) {
    // Pre-declare all variables to avoid C2362 (initialization skipped by goto)
    void* resourcePtr = nullptr;
    void* field0 = nullptr;
    void* savedResource = nullptr;
    void* oldJob = nullptr;
    void* savedOldJob = nullptr;
    sub_17716b0_rdx* elem = nullptr;
    void* jobToRelease = nullptr;
    void** jobVtable = nullptr;
    using JobReleaseFn = void(*)(void*, int);
    JobReleaseFn jobRelease = nullptr;
    void* rsi = nullptr;
    long strongAfterDec = 0;
    void** resVtable = nullptr;
    using ResDestroyFn = void(*)(void*);
    ResDestroyFn resDestroy = nullptr;
    long weakAfterDec = 0;
    ResDestroyFn resDealloc = nullptr;

    // 0x17716b0..0x17716d3: basic block 0
    // 0x17716b0  push rbp
    // 0x17716b1  push rsi
    // 0x17716b2  sub rsp,0x48
    // 0x17716b6  lea rbp,[rsp+0x40]
    // 0x17716bb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x17716c3  xorps xmm0,xmm0
    // 0x17716c6  movaps [rbp-0x20],xmm0
    // 0x17716ca  mov rax,[rdx+8]                           ; R a1+0x8
    // 0x17716ce  test rax,rax
    // 0x17716d1  je short 0x17716DD                        ; -> if a1->resource == 0 goto L_0x17716dd
    // [open] translate statements for this block
    resourcePtr = a1->resource;
    if (resourcePtr == nullptr) {
        goto L_0x17716dd;
    }

    // 0x17716d3..0x17716dd: basic block 1
    // 0x17716d3  lock inc dword ptr [rax+8]                ; W *(a1+0x8)+0x8 (strong++)
    // 0x17716d7  mov rax,[rdx+8]                           ; R a1+0x8
    // 0x17716db  jmp short 0x17716DF                       ; -> goto L_0x17716df
    // [open] translate statements for this block
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(resourcePtr) + 0x8));
    resourcePtr = a1->resource;  // reload (redundant but matches)
    goto L_0x17716df;

    // 0x17716dd..0x17716df: basic block 2
    // 0x17716dd  xor eax,eax
    // -> if fallthrough goto L_0x17716df
    // [open] translate statements for this block
L_0x17716dd:
    resourcePtr = nullptr;

    // 0x17716df..0x1771702: basic block 3
    // 0x17716df  mov r10,[rdx]                              ; R a1+0x0
    // 0x17716e2  mov [rbp-0x20],r10                         ; save field0
    // 0x17716e6  mov [rbp-0x18],rax                         ; save resource
    // 0x17716ea  mov r9,[r8]                                ; R *a2 (old job)
    // 0x17716ed  mov qword ptr [r8],0                       ; W *a2 = 0
    // 0x17716f4  mov [rbp-0x10],r9                          ; save old job
    // 0x17716f8  mov rdx,[rcx+8]                            ; R self->begin
    // 0x17716fc  cmp rdx,[rcx+0x10]                         ; R self->end
    // 0x1771700  je short 0x177172C                         ; -> if begin == end goto L_0x177172c
    // [open] translate statements for this block
L_0x17716df:
    field0 = a1->field0;
    savedResource = resourcePtr;
    oldJob = a2->jobPtr;
    a2->jobPtr = nullptr;
    savedOldJob = oldJob;

    if (self->begin == self->end) {
        goto L_0x177172c;
    }

    // 0x1771702..0x177170a: basic block 4
    // 0x1771702  movups [rdx],xmm0                          ; zero 16 bytes at begin
    // 0x1771705  test rax,rax
    // 0x1771708  je short 0x1771719                         ; -> if resource == 0 goto L_0x1771719
    // [open] translate statements for this block
    elem = reinterpret_cast<sub_17716b0_rdx*>(self->begin);
    elem->field0 = nullptr;
    elem->resource = nullptr;
    // elem->job is not zeroed here (only 16 bytes)
    if (resourcePtr == nullptr) {
        goto L_0x1771719;
    }

    // 0x177170a..0x1771719: basic block 5
    // 0x177170a  mov [rdx],r10                              ; W begin+0x0 = field0
    // 0x177170d  mov [rdx+8],rax                            ; W begin+0x8 = resource
    // 0x1771711  lock inc dword ptr [rax+0xC]               ; W resource->weak++
    // 0x1771715  mov r9,[rbp-0x10]                          ; r9 = saved old job
    // -> if fallthrough goto L_0x1771719
    // [open] translate statements for this block
    elem->field0 = field0;
    elem->resource = resourcePtr;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(resourcePtr) + 0xC));
    oldJob = savedOldJob;

    // 0x1771719..0x177172c: basic block 6
    // 0x1771719  mov qword ptr [rbp-0x10],0                 ; clear saved old job
    // 0x1771721  mov [rdx+0x10],r9                          ; W begin+0x10 = old job
    // 0x1771725  add qword ptr [rcx+8],0x18                 ; self->begin += 0x18
    // 0x177172a  jmp short 0x1771750                        ; -> goto L_0x1771750
    // [open] translate statements for this block
L_0x1771719:
    savedOldJob = nullptr;
    elem->job = oldJob;
    self->begin = reinterpret_cast<void*>(reinterpret_cast<char*>(self->begin) + 0x18);
    goto L_0x1771750;

    // 0x177172c..0x177173f: basic block 7
    // 0x177172c  lea r8,[rbp-0x20]                          ; buffer {field0, resource, oldJob}
    // 0x1771730  call 0x1289960                             ; sub_1289960(self, self->end, &buf)
    // 0x1771735  nop
    // 0x1771736  mov rcx,[rbp-0x10]                         ; rcx = saved old job (now cleared by callee)
    // 0x177173a  test rcx,rcx
    // 0x177173d  je short 0x1771750                         ; -> if old job == 0 goto L_0x1771750
    // [open] translate statements for this block
L_0x177172c: {
    // Build source element buffer: {field0, resource, oldJob} matching sub_1289960_r8 layout
    struct ElemBuf {
        void* field0;
        void* resource;
        void* job;
    };
    ElemBuf buf;
    buf.field0 = field0;
    buf.resource = savedResource;
    buf.job = savedOldJob;

    // Call sub_1289960(self, self->end, &buf)
    // Our vector has same layout as sub_1289960_rcx at +0x08/+0x10 (begin/end)
    // Cast self to sub_1289960_rcx* (offsets match: begin at +0x08, end at +0x10)
    // buf matches sub_1289960_r8 layout: ptr=field0, ctrl=resource, extra=job
    sub_1289960_r8* srcElem = reinterpret_cast<sub_1289960_r8*>(&buf);
    sub_1289960_rcx* vec = reinterpret_cast<sub_1289960_rcx*>(self);
    (void)sub_1289960(vec, self->end, srcElem);

    // After call, buf.job (which is at [rbp-0x10]) is cleared by callee
    jobToRelease = buf.job;  // corresponds to [rbp-0x10]
    if (jobToRelease == nullptr) {
        goto L_0x1771750;
    }

    // 0x177173f..0x1771750: basic block 8
    // 0x177173f  mov rax,[rcx]                              ; vtable of job
    // 0x1771742  mov rax,[rax]                              ; vtable[0]
    // 0x1771745  mov edx,1
    // 0x177174a  call qword ptr [0xF99FFA0]                ; guarded call vtable[0](job, 1)
    // -> if fallthrough goto L_0x1771750
    // [open] translate statements for this block
    jobVtable = *reinterpret_cast<void***>(jobToRelease);
    jobRelease = reinterpret_cast<JobReleaseFn>(jobVtable[0]);
    jobRelease(jobToRelease, 1);
}

    // 0x1771750..0x1771759: basic block 9
    // 0x1771750  mov rsi,[rbp-0x18]                         ; rsi = saved resource
    // 0x1771754  test rsi,rsi
    // 0x1771757  je short 0x1771785                         ; -> if resource == 0 goto L_0x1771785
    // [open] translate statements for this block
L_0x1771750:
    rsi = savedResource;
    if (rsi == nullptr) {
        goto L_0x1771785;
    }

    // 0x1771759..0x177175f: basic block 10
    // 0x1771759  lock dec dword ptr [rsi+8]                 ; strong--
    // 0x177175d  jne short 0x1771785                        ; -> if strong != 0 goto L_0x1771785
    // [open] translate statements for this block
    strongAfterDec = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0x8));
    if (strongAfterDec != 0) {
        goto L_0x1771785;
    }

    // 0x177175f..0x1771774: basic block 11
    // 0x177175f  mov rax,[rsi]                              ; vtable
    // 0x1771762  mov rax,[rax]                              ; vtable[0]
    // 0x1771765  mov rcx,rsi
    // 0x1771768  call qword ptr [0xF99FFA0]                ; guarded call vtable[0](resource)
    // 0x177176e  lock dec dword ptr [rsi+0xC]               ; weak--
    // 0x1771772  jne short 0x1771785                        ; -> if weak != 0 goto L_0x1771785
    // [open] translate statements for this block
    resVtable = *reinterpret_cast<void***>(rsi);
    resDestroy = reinterpret_cast<ResDestroyFn>(resVtable[0]);
    resDestroy(rsi);

    weakAfterDec = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC));
    if (weakAfterDec != 0) {
        goto L_0x1771785;
    }

    // 0x1771774..0x1771785: basic block 12
    // 0x1771774  mov rax,[rsi]                              ; vtable
    // 0x1771777  mov rax,[rax+8]                            ; vtable[1]
    // 0x177177b  mov rcx,rsi
    // 0x177177e  call qword ptr [0xF99FFA0]                ; guarded call vtable[1](resource)
    // 0x1771784  nop
    // -> if fallthrough goto L_0x1771785
    // [open] translate statements for this block
    resDealloc = reinterpret_cast<ResDestroyFn>(resVtable[1]);
    resDealloc(rsi);

    // 0x1771785..0x177178c: basic block 13
    // 0x1771785  add rsp,0x48
    // 0x1771789  pop rsi
    // 0x177178a  pop rbp
    // 0x177178b  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
L_0x1771785:
    return;
}

} // namespace native::helpers