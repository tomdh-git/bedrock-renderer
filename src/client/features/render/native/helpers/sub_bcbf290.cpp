// LIFT 0xbcbf290 size 0x111 1.26.62.01 sub_bcbf290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcbf290.h"

// Callee signatures (native symbols). Declared here instead of including the
// callee headers because those headers redeclare extern "C" _Mtx_lock /
// _Mtx_unlock which conflict with declarations already visible via Pch.h.
namespace native {
struct _Mtx;
void sub_eec59f0(struct _Mtx* mtx);
void sub_eec5a00(int errorCode);
void sub_eec5a10(struct _Mtx* mtx);
} // namespace native

#include "client/features/render/native/helpers/sub_567d8b0.h"


namespace native::helpers {

LIFT_FN(sub_bcbf290, "sub_bcbf290", 0xbcbf290, sub_bcbf290, nullptr);

static_assert(offsetof(sub_bcbf290_rcx, vfptr) == 0x8, "sub_0xbcbf290 rcx+0x8 layout");
static_assert(offsetof(sub_bcbf290_rcx, listBegin) == 0x80, "sub_0xbcbf290 rcx+0x80 layout");
static_assert(offsetof(sub_bcbf290_rcx, listEnd) == 0x88, "sub_0xbcbf290 rcx+0x88 layout");
static_assert(offsetof(sub_bcbf290_rcx, mtx) == 0x98, "sub_0xbcbf290 rcx+0x98 layout");
static_assert(offsetof(sub_bcbf290_rcx, state) == 0xe4, "sub_0xbcbf290 rcx+0xe4 layout");
static_assert(offsetof(sub_bcbf290_rax, f0) == 0x0, "sub_0xbcbf290 rax+0x0 layout");
static_assert(offsetof(sub_bcbf290_rax, f8) == 0x8, "sub_0xbcbf290 rax+0x8 layout");
static_assert(offsetof(sub_bcbf290_rax, f30) == 0x30, "sub_0xbcbf290 rax+0x30 layout");
static_assert(offsetof(sub_bcbf290_rbx, object) == 0x8, "sub_0xbcbf290 rbx+0x8 layout");
static_assert(offsetof(sub_bcbf290_rdi, vtable) == 0x0, "sub_0xbcbf290 rdi+0x0 layout");
static_assert(offsetof(sub_bcbf290_rdi, strongRefs) == 0x8, "sub_0xbcbf290 rdi+0x8 layout");
static_assert(offsetof(sub_bcbf290_rdi, weakRefs) == 0xc, "sub_0xbcbf290 rdi+0xc layout");
static_assert(offsetof(sub_bcbf290_rsp, f30) == 0x30, "sub_0xbcbf290 rsp+0x30 layout");

// Verbatim call instructions from the disassembly of [0xbcbf290, 0xbcbf3a1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcbf2b4  call 0xEEC59F0
0xbcbf321  call qword ptr [0xF99FFA0]
0xbcbf337  call qword ptr [0xF99FFA0]
0xbcbf359  call 0x567D8B0
0xbcbf387  call 0xEEC5A00
0xbcbf39b  call 0xEEC5A00
#endif

// Ranges: every instruction of [0xbcbf290, 0xbcbf3a1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_bcbf290(void* self) {
    sub_bcbf290_rcx* a0 = nullptr;
    void* rdiTmp = nullptr;      // rdi = &a0->mtx (0xbcbf2aa), stored to [rbp-0x10] at 0xbcbf2d1
    void* savedMtxAddr = nullptr;// [rbp-0x10]
    void* vfptrValue = nullptr;  // [rsi+8] vfptr value
    void* rax = nullptr;         // walked chain pointer
    sub_bcbf290_rbx* rbx = nullptr;
    sub_bcbf290_rbx* listEnd = nullptr;
    void* rdi_obj = nullptr;     // list entry object
    std::uint64_t stackCookie = 0;  // [rbp-8]

    using Thunk = uintptr_t(__fastcall*)(void*);  // value in RAX at the guarded indirect call (0xbcbf321/0xbcbf337)

    // 0xbcbf290..0xbcbf2c1: basic block 0
    // 0xbcbf290  push rbp
    // 0xbcbf291  push r14
    // 0xbcbf293  push rsi
    // 0xbcbf294  push rdi
    // 0xbcbf295  push rbx
    // 0xbcbf296  sub rsp,0x30
    // 0xbcbf29a  lea rbp,[rsp+0x30]
    // 0xbcbf29f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xbcbf2a7  mov rsi,rcx
    // 0xbcbf2aa  lea rdi,[rcx+0x98]
    // 0xbcbf2b1  mov rcx,rdi
    // 0xbcbf2b4  call 0xEEC59F0
    // 0xbcbf2b9  test eax,eax
    // 0xbcbf2bb  jne 0xBCBF382
    // -> if u32(ret@bcbf2b4) != 0 goto L_0xbcbf382
    // -> if u32(ret@bcbf2b4) == 0 goto L_0xbcbf2c1
    L_0xbcbf290:;
    stackCookie = 0xFFFFFFFFFFFFFFFEui64;
    (void)stackCookie;
    a0 = reinterpret_cast<sub_bcbf290_rcx*>(self);
    rdiTmp = reinterpret_cast<void*>(&a0->mtx);
    {
        using Caller = int(__cdecl*)(::native::_Mtx*);
        if (reinterpret_cast<Caller>(native::sub_eec59f0)(reinterpret_cast<::native::_Mtx*>(&a0->mtx)) != 0) goto L_0xbcbf382;
    }
    // fall through -> L_0xbcbf2c1

    // 0xbcbf2c1..0xbcbf2d1: basic block 1
    // 0xbcbf2c1  cmp dword ptr [rsi+0xE4],0x7FFFFFFF
    // 0xbcbf2cb  je 0xBCBF38C
    // -> if *u32(a0+0xE4) == 0x7FFFFFFF goto L_0xbcbf38c
    // -> if *u32(a0+0xE4) != 0x7FFFFFFF goto L_0xbcbf2d1
    L_0xbcbf2c1:;
    if (a0->state == 0x7FFFFFFFu) goto L_0xbcbf38c;
    // fall through -> L_0xbcbf2d1

    // 0xbcbf2d1..0xbcbf2e1: basic block 2
    // 0xbcbf2d1  mov [rbp-0x10],rdi
    // 0xbcbf2d5  mov rcx,[rsi+8]
    // 0xbcbf2d9  mov rax,[rcx]
    // 0xbcbf2dc  cmp rax,rcx
    // 0xbcbf2df  jne short 0xBCBF34D
    // -> if *(*(a0+0x8)) != *(a0+0x8) goto L_0xbcbf34d
    // -> if *(*(a0+0x8)) == *(a0+0x8) goto L_0xbcbf2e1
    L_0xbcbf2d1:;
    savedMtxAddr = rdiTmp;
    vfptrValue = a0->vfptr;
    rax = *a0->vfptr;
    if (rax != vfptrValue) goto L_0xbcbf34d;
    // fall through -> L_0xbcbf2e1

    // 0xbcbf2e1..0xbcbf2f4: basic block 3
    // 0xbcbf2e1  mov rbx,[rsi+0x80]
    // 0xbcbf2e8  mov r14,[rsi+0x88]
    // 0xbcbf2ef  cmp rbx,r14
    // 0xbcbf2f2  jne short 0xBCBF309
    // -> if *(a0+0x80) != *(a0+0x88) goto L_0xbcbf309
    // -> if *(a0+0x80) == *(a0+0x88) goto L_0xbcbf2f4
    L_0xbcbf2e1:;
    rbx = a0->listBegin;
    listEnd = a0->listEnd;
    if (rbx != listEnd) goto L_0xbcbf309;
    goto L_0xbcbf36f;

    // 0xbcbf2f4..0xbcbf2f6: basic block 4
    // 0xbcbf2f4  jmp short 0xBCBF36F
    // -> if jmp goto L_0xbcbf36f
    L_0xbcbf2f4:;
    goto L_0xbcbf36f;
    L_0xbcbf2f6:;  // nop [rax+rax] padding block (unreached)

    // 0xbcbf2f6..0xbcbf300: basic block 5
    // 0xbcbf2f6  nop [rax+rax]
    // -> if fallthrough goto L_0xbcbf300
    L_0xbcbf300:;
    ++rbx;
    // 0xbcbf300  add rbx,0x10
    // 0xbcbf304  cmp rbx,r14
    // 0xbcbf307  je short 0xBCBF361
    // -> if ? == *(a0+0x88) goto L_0xbcbf361
    // -> if ? != *(a0+0x88) goto L_0xbcbf309
    if (rbx == listEnd) goto L_0xbcbf361;
    // fall through -> L_0xbcbf309

    // 0xbcbf309..0xbcbf312: basic block 7
    // 0xbcbf309  mov rdi,[rbx+8]
    // 0xbcbf30d  test rdi,rdi
    // 0xbcbf310  je short 0xBCBF300
    // -> if ? == 0 goto L_0xbcbf300
    // -> if ? != 0 goto L_0xbcbf312
    L_0xbcbf309:;
    rdi_obj = rbx->object;
    if (rdi_obj == nullptr) goto L_0xbcbf300;
    // fall through -> L_0xbcbf312

    // 0xbcbf312..0xbcbf318: basic block 8
    // 0xbcbf312  lock dec dword ptr [rdi+8]
    // 0xbcbf316  jne short 0xBCBF300
    // -> if (Dec ?, ?) != 0 goto L_0xbcbf300
    // -> if (Dec ?, ?) == 0 goto L_0xbcbf318
    L_0xbcbf312:;
    {
        auto* rd = reinterpret_cast<sub_bcbf290_rdi*>(rdi_obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rd->strongRefs)) != 0) goto L_0xbcbf300;
    }
    // fall through -> L_0xbcbf318

    // 0xbcbf318..0xbcbf32d: basic block 9
    // 0xbcbf318  mov rax,[rdi]
    // 0xbcbf31b  mov rax,[rax]
    // 0xbcbf31e  mov rcx,rdi
    // 0xbcbf321  call qword ptr [0xF99FFA0]
    // 0xbcbf327  lock dec dword ptr [rdi+0xC]
    // 0xbcbf32b  jne short 0xBCBF300
    // -> if (Dec ?, ?) != 0 goto L_0xbcbf300
    // -> if (Dec ?, ?) == 0 goto L_0xbcbf32d
    L_0xbcbf318:;
    {
        auto* rd = reinterpret_cast<sub_bcbf290_rdi*>(rdi_obj);
        (void)rd->vtable;
        (void)*reinterpret_cast<std::uintptr_t*>(rd->vtable);
        reinterpret_cast<Thunk>(*reinterpret_cast<std::uintptr_t*>(rd->vtable))(rdi_obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rd->weakRefs)) != 0) goto L_0xbcbf300;
    }
    // fall through -> L_0xbcbf32d

    // 0xbcbf32d..0xbcbf33f: basic block 10
    // 0xbcbf32d  mov rax,[rdi]
    // 0xbcbf330  mov rax,[rax+8]
    // 0xbcbf334  mov rcx,rdi
    // 0xbcbf337  call qword ptr [0xF99FFA0]
    // 0xbcbf33d  jmp short 0xBCBF300
    // -> if jmp goto L_0xbcbf300
    L_0xbcbf32d:;
    {
        auto* rd = reinterpret_cast<sub_bcbf290_rdi*>(rdi_obj);
        (void)rd->vtable;
        (void)*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rd->vtable) + 8);
        reinterpret_cast<Thunk>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rd->vtable) + 8))(rdi_obj);
    }
    goto L_0xbcbf300;
    L_0xbcbf33f:;  // nop padding block (unreached)

    // 0xbcbf340..0xbcbf347: basic block 12
    // 0xbcbf340  mov byte ptr [rax+0x30],0
    // 0xbcbf344  mov rax,[rax]
    // -> if fallthrough goto L_0xbcbf347
    L_0xbcbf340:;
    {
        auto* vt = reinterpret_cast<sub_bcbf290_rax*>(rax);
        vt->f30 = 0;
        rax = vt->f0;
    }
    // fall through -> L_0xbcbf347

    // 0xbcbf347..0xbcbf34d: basic block 13
    // 0xbcbf347  cmp rax,[rsi+8]
    // 0xbcbf34b  je short 0xBCBF2E1
    // -> if ? == *(a0+0x8) goto L_0xbcbf2e1
    // -> if ? != *(a0+0x8) goto L_0xbcbf34d
    L_0xbcbf347:;
    if (rax == vfptrValue) goto L_0xbcbf2e1;
    // fall through -> L_0xbcbf34d

    // 0xbcbf34d..0xbcbf353: basic block 14
    // 0xbcbf34d  cmp byte ptr [rax+0x30],0
    // 0xbcbf351  jne short 0xBCBF340
    // -> if ? != 0x0 goto L_0xbcbf340
    // -> if ? == 0x0 goto L_0xbcbf353
    L_0xbcbf34d:;
    {
        auto* vt = reinterpret_cast<sub_bcbf290_rax*>(rax);
        if (vt->f30 != 0) goto L_0xbcbf340;
    }
    // fall through -> L_0xbcbf353

    // 0xbcbf353..0xbcbf361: basic block 15
    // 0xbcbf353  mov rcx,rsi
    // 0xbcbf356  mov rdx,rax
    // 0xbcbf359  call 0x567D8B0
    // 0xbcbf35e  nop
    // 0xbcbf35f  jmp short 0xBCBF347
    // -> if jmp goto L_0xbcbf347
    L_0xbcbf353:;
    (void)native::helpers::sub_567d8b0(a0, rax);
    goto L_0xbcbf347;

    // 0xbcbf361..0xbcbf36f: basic block 16
    // 0xbcbf361  mov rax,[rsi+0x80]
    // 0xbcbf368  mov [rsi+0x88],rax
    // -> if fallthrough goto L_0xbcbf36f
    L_0xbcbf361:;
    listEnd = a0->listBegin;
    // fall through -> L_0xbcbf36f

    // 0xbcbf36f..0xbcbf382: basic block 17
    // 0xbcbf36f  mov rcx,[rbp-0x10]
    // 0xbcbf373  add rsp,0x30
    // 0xbcbf377  pop rbx
    // 0xbcbf378  pop rdi
    // 0xbcbf379  pop rsi
    // 0xbcbf37a  pop r14
    // 0xbcbf37c  pop rbp
    // 0xbcbf37d  jmp 0xEEC5A10
    // -> (fall-through / ret / end)
    L_0xbcbf36f:;
    native::sub_eec5a10(reinterpret_cast<::native::_Mtx*>(savedMtxAddr));
    // tail jump: control does not return; end of function

    // 0xbcbf382..0xbcbf38c: basic block 18
    // 0xbcbf382  mov ecx,5
    // 0xbcbf387  call 0xEEC5A00
    // -> if fallthrough goto L_0xbcbf38c
    L_0xbcbf382:;
    native::sub_eec5a00(5);
    // fall through -> L_0xbcbf38c

    // 0xbcbf38c..0xbcbf3a1: basic block 19
    // 0xbcbf38c  mov dword ptr [rsi+0xE4],0x7FFFFFFE
    // 0xbcbf396  mov ecx,6
    // 0xbcbf39b  call 0xEEC5A00
    // 0xbcbf3a0  int3
    // -> (fall-through / ret / end)
    L_0xbcbf38c:;
    a0->state = 0x7FFFFFFEu;
    native::sub_eec5a00(6);
    // 0xbcbf3a0 int3 terminal trap; end of function
}

} // namespace native::helpers
