// LIFT 0x67bc2c0 size 0x137 1.26.62.01 sub_67bc2c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bc2c0.h"


// Lift-set callee at 0xE935700 (sub_e935700). Declared through its native
// symbol; the body is a tail jump to sub_392960 and reads only RCX.
namespace native {
void* sub_e935700(void* a0);
}

namespace native::helpers {

// Layout assertions (mirrored in sub_67bc2c0.h): every field read or written has
// an offsetof static_assert at its observed offset.
static_assert(offsetof(sub_67bc2c0_rcx, f08_bufferBegin) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_67bc2c0_rcx, f18_bufferEnd) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_67bc2c0_rcx, f48_bufferMode) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_67bc2c0_rcx, fC0_listBegin) == 0xc0, "rcx+0xc0");
static_assert(offsetof(sub_67bc2c0_rcx, fC8_listEnd) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_67bc2c0_rcx, fE8_sharedObject) == 0xe8, "rcx+0xe8");
static_assert(offsetof(sub_67bc2c0_rcx, fF0_sharedKind) == 0xf0, "rcx+0xf0");
static_assert(sizeof(sub_67bc2c0_rcx) >= 0xf1, "rcx sizeof");
static_assert(offsetof(sub_67bc2c0_r14, f00_listBegin) == 0x0, "r14+0x0");
static_assert(offsetof(sub_67bc2c0_r14, f08_listEnd) == 0x8, "r14+0x8");
static_assert(offsetof(sub_67bc2c0_r14, f10_listCapacity) == 0x10, "r14+0x10");
static_assert(sizeof(sub_67bc2c0_r14) >= 0x18, "r14 sizeof");
static_assert(offsetof(sub_67bc2c0_rax, f00_slot0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_67bc2c0_rax, f08_slot1) == 0x8, "rax+0x8");
static_assert(sizeof(sub_67bc2c0_rax) >= 0x10, "rax sizeof");
static_assert(offsetof(sub_67bc2c0_rbx, f08_object) == 0x8, "rbx+0x8");
static_assert(offsetof(sub_67bc2c0_rbx, f18_kind) == 0x18, "rbx+0x18");
static_assert(sizeof(sub_67bc2c0_rbx) >= 0x19, "rbx sizeof");
static_assert(offsetof(sub_67bc2c0_rdi, f00_pointer) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_67bc2c0_rdi, f08_refCount) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_67bc2c0_rdi, f0C_weakCount) == 0xc, "rdi+0xc");
static_assert(offsetof(sub_67bc2c0_rdi, f10_pointer) == 0x10, "rdi+0x10");
static_assert(sizeof(sub_67bc2c0_rdi) >= 0x18, "rdi sizeof");
static_assert(offsetof(sub_67bc2c0_rsp, f20_arg5) == 0x20, "rsp+0x20");
static_assert(sizeof(sub_67bc2c0_rsp) >= 0x28, "rsp sizeof");

LIFT_FN(sub_67bc2c0, "sub_67bc2c0", 0x67bc2c0, sub_67bc2c0, nullptr);

// Verbatim call instructions from the disassembly of [0x67bc2c0, 0x67bc3f7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67bc2f2  call qword ptr [0xF99FFA0]
0x67bc308  call qword ptr [0xF99FFA0]
0x67bc357  call qword ptr [0xF99FFA0]
0x67bc36d  call qword ptr [0xF99FFA0]
0x67bc3be  call 0xE935700
0x67bc3f0  call qword ptr [0xF9A8C78]
#endif

// The four calls at 0x67bc2f2/0x67bc308/0x67bc357/0x67bc36d go through the
// jmp-rax thunk at 0xF99FFA0 (sub_eea6040). The lifted body has already loaded
// the vtable slot into the call expression, so the indirect call target is the
// same; there is no static target by design. The thunk forwards RCX unchanged.
using release_fn = void (__cdecl*)(void* object);

// The call at 0x67bc3f0 is a data-slot indirect call (slot 0xF9A8C78) with the
// first four arguments zeroed in RCX/RDX/R8/R9 and the fifth slot at [rsp+0x20]
// zeroed; it never returns (int3 follows). No static target by design.
using invalid_parameter_fn = void (__cdecl*)(void*, void*, void*, void*, void*);

void sub_67bc2c0(void* self) {
    auto* a0 = static_cast<sub_67bc2c0_rcx*>(self);

    sub_67bc2c0_rbx* rbx = nullptr;
    sub_67bc2c0_rdi* rdi = nullptr;
    sub_67bc2c0_r14* r14 = nullptr;
    std::uint64_t r15 = 0;
    void* rcx = nullptr;
    std::uint64_t rdx = 0;

    // 0x67bc2c0..0x67bc2d7: basic block 0
    // 0x67bc2c0  push r15
    // 0x67bc2c2  push r14
    // 0x67bc2c4  push rsi
    // 0x67bc2c5  push rdi
    // 0x67bc2c6  push rbx
    // 0x67bc2c7  sub rsp,0x30
    // 0x67bc2cb  mov rsi,rcx
    // 0x67bc2ce  cmp byte ptr [rcx+0xF0],3
    // 0x67bc2d5  jne short 0x67BC30E
    // -> if *u8(a0+0xF0) != 0x3 goto L_0x67bc30e
    if (a0->fF0_sharedKind != 3)
        goto L_0x67bc30e;

    // 0x67bc2d7..0x67bc2e3: basic block 1
    // 0x67bc2d7  mov rdi,[rsi+0xE8]
    // 0x67bc2de  test rdi,rdi
    // 0x67bc2e1  je short 0x67BC30E
    // -> if *(a0+0xE8) == 0 goto L_0x67bc30e
    rdi = static_cast<sub_67bc2c0_rdi*>(a0->fE8_sharedObject);
    if (rdi == nullptr)
        goto L_0x67bc30e;

    // 0x67bc2e3..0x67bc2e9: basic block 2
    // 0x67bc2e3  lock dec dword ptr [rdi+8]
    // 0x67bc2e7  jne short 0x67BC30E
    // -> if (Dec *u32(*(a0+0xE8)+0x8), ?) != 0 goto L_0x67bc30e
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->f08_refCount)) != 0)
        goto L_0x67bc30e;

    // 0x67bc2e9..0x67bc2fe: basic block 3
    // 0x67bc2e9  mov rax,[rdi]
    // 0x67bc2ec  mov rax,[rax]
    // 0x67bc2ef  mov rcx,rdi
    // 0x67bc2f2  call qword ptr [0xF99FFA0]
    // 0x67bc2f8  lock dec dword ptr [rdi+0xC]
    // 0x67bc2fc  jne short 0x67BC30E
    // -> if (Dec *u32(*(a0+0xE8)+0xC), ?) != 0 goto L_0x67bc30e
    {
        sub_67bc2c0_rax* vtbl = *reinterpret_cast<sub_67bc2c0_rax**>(&rdi->f00_pointer);
        release_fn release = reinterpret_cast<release_fn>(vtbl->f00_slot0);
        release(rdi);   // 0x67bc2f2  call qword ptr [0xF99FFA0]
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->f0C_weakCount)) != 0)
        goto L_0x67bc30e;

    // 0x67bc2fe..0x67bc30e: basic block 4
    // 0x67bc2fe  mov rax,[rdi]
    // 0x67bc301  mov rax,[rax+8]
    // 0x67bc305  mov rcx,rdi
    // 0x67bc308  call qword ptr [0xF99FFA0]
    {
        sub_67bc2c0_rax* vtbl = *reinterpret_cast<sub_67bc2c0_rax**>(&rdi->f00_pointer);
        release_fn release = reinterpret_cast<release_fn>(vtbl->f08_slot1);
        release(rdi);   // 0x67bc308  call qword ptr [0xF99FFA0]
    }

    // 0x67bc30e..0x67bc31a: basic block 5
    // 0x67bc30e  mov rbx,[rsi+0xC0]
    // 0x67bc315  test rbx,rbx
    // 0x67bc318  je short 0x67BC384
    // -> if *(a0+0xC0) == 0 goto L_0x67bc384
L_0x67bc30e:
    rbx = static_cast<sub_67bc2c0_rbx*>(a0->fC0_listBegin);
    if (rbx == nullptr)
        goto L_0x67bc384;

    // 0x67bc31a..0x67bc32a: basic block 6
    // 0x67bc31a  lea r14,[rsi+0xC0]
    // 0x67bc321  mov r15,[rsi+0xC8]
    // 0x67bc328  jmp short 0x67BC334
    // -> if jmp goto L_0x67bc334
    r14 = reinterpret_cast<sub_67bc2c0_r14*>(&a0->fC0_listBegin);
    r15 = a0->fC8_listEnd;
    goto L_0x67bc334;

    // 0x67bc32a..0x67bc330: basic block 7
    // 0x67bc32a  nop [rax+rax]
    // -> if fallthrough goto L_0x67bc330
    // alignment padding; no state change

    // 0x67bc330..0x67bc334: basic block 8
    // 0x67bc330  add rbx,0x28
    // -> if fallthrough goto L_0x67bc334
L_0x67bc330:
    rbx = reinterpret_cast<sub_67bc2c0_rbx*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28);

    // 0x67bc334..0x67bc339: basic block 9
    // 0x67bc334  cmp rbx,r15
    // 0x67bc337  je short 0x67BC375
    // -> if rbx == *(a0+0xC8) goto L_0x67bc375
L_0x67bc334:
    if (reinterpret_cast<std::uint64_t>(rbx) == r15)
        goto L_0x67bc375;

    // 0x67bc339..0x67bc33f: basic block 10
    // 0x67bc339  cmp byte ptr [rbx+0x18],2
    // 0x67bc33d  jne short 0x67BC330
    // -> if *u8(rbx+0x18) != 0x2 goto L_0x67bc330
    if (rbx->f18_kind != 2)
        goto L_0x67bc330;

    // 0x67bc33f..0x67bc348: basic block 11
    // 0x67bc33f  mov rdi,[rbx+8]
    // 0x67bc343  test rdi,rdi
    // 0x67bc346  je short 0x67BC330
    // -> if *(rbx+0x8) == 0 goto L_0x67bc330
    rdi = static_cast<sub_67bc2c0_rdi*>(rbx->f08_object);
    if (rdi == nullptr)
        goto L_0x67bc330;

    // 0x67bc348..0x67bc34e: basic block 12
    // 0x67bc348  lock dec dword ptr [rdi+8]
    // 0x67bc34c  jne short 0x67BC330
    // -> if (Dec *u32(rbx_object+0x8), ?) != 0 goto L_0x67bc330
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->f08_refCount)) != 0)
        goto L_0x67bc330;

    // 0x67bc34e..0x67bc363: basic block 13
    // 0x67bc34e  mov rax,[rdi]
    // 0x67bc351  mov rax,[rax]
    // 0x67bc354  mov rcx,rdi
    // 0x67bc357  call qword ptr [0xF99FFA0]
    // 0x67bc35d  lock dec dword ptr [rdi+0xC]
    // 0x67bc361  jne short 0x67BC330
    // -> if (Dec *u32(rbx_object+0xC), ?) != 0 goto L_0x67bc330
    {
        sub_67bc2c0_rax* vtbl = *reinterpret_cast<sub_67bc2c0_rax**>(&rdi->f00_pointer);
        release_fn release = reinterpret_cast<release_fn>(vtbl->f00_slot0);
        release(rdi);   // 0x67bc357  call qword ptr [0xF99FFA0]
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->f0C_weakCount)) != 0)
        goto L_0x67bc330;

    // 0x67bc363..0x67bc375: basic block 14
    // 0x67bc363  mov rax,[rdi]
    // 0x67bc366  mov rax,[rax+8]
    // 0x67bc36a  mov rcx,rdi
    // 0x67bc36d  call qword ptr [0xF99FFA0]
    // 0x67bc373  jmp short 0x67BC330
    // -> if jmp goto L_0x67bc330
    {
        sub_67bc2c0_rax* vtbl = *reinterpret_cast<sub_67bc2c0_rax**>(&rdi->f00_pointer);
        release_fn release = reinterpret_cast<release_fn>(vtbl->f08_slot1);
        release(rdi);   // 0x67bc36d  call qword ptr [0xF99FFA0]
    }
    goto L_0x67bc330;

    // 0x67bc375..0x67bc384: basic block 15
    // 0x67bc375  xorps xmm0,xmm0
    // 0x67bc378  movups [r14],xmm0
    // 0x67bc37c  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67bc384
L_0x67bc375:
    r14->f00_listBegin = 0;
    r14->f08_listEnd = 0;
    r14->f10_listCapacity = 0;

    // 0x67bc384..0x67bc38a: basic block 16
    // 0x67bc384  cmp byte ptr [rsi+0x48],1
    // 0x67bc388  jne short 0x67BC3D1
    // -> if *u8(a0+0x48) != 0x1 goto L_0x67bc3d1
L_0x67bc384:
    if (a0->f48_bufferMode != 1)
        goto L_0x67bc3d1;

    // 0x67bc38a..0x67bc396: basic block 17
    // 0x67bc38a  lea rdi,[rsi+8]
    // 0x67bc38e  mov rcx,[rdi]
    // 0x67bc391  test rcx,rcx
    // 0x67bc394  je short 0x67BC3D1
    // -> if *(a0+0x8) == 0 goto L_0x67bc3d1
    rdi = reinterpret_cast<sub_67bc2c0_rdi*>(&a0->f08_bufferBegin);
    rcx = rdi->f00_pointer;
    if (rcx == nullptr)
        goto L_0x67bc3d1;

    // 0x67bc396..0x67bc3a6: basic block 18
    // 0x67bc396  mov rdx,[rsi+0x18]
    // 0x67bc39a  sub rdx,rcx
    // 0x67bc39d  cmp rdx,0x1000
    // 0x67bc3a4  jb short 0x67BC3BE
    // -> if (*(a0+0x18) - *(a0+0x8)) <u 0x1000 goto L_0x67bc3be
    rdx = a0->f18_bufferEnd - reinterpret_cast<std::uint64_t>(rcx);
    if (rdx < 0x1000)
        goto L_0x67bc3be;

    // 0x67bc3a6..0x67bc3b7: basic block 19
    // 0x67bc3a6  mov rax,[rcx-8]
    // 0x67bc3aa  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67bc3ae  sub rcx,rax
    // 0x67bc3b1  cmp rcx,0x20
    // 0x67bc3b5  jae short 0x67BC3DD
    // -> if (*(a0+0x8)-0x8 - *(*(a0+0x8)-0x8)) >=u 0x20 goto L_0x67bc3dd
    {
        std::uintptr_t base = reinterpret_cast<std::uintptr_t>(rcx);
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(base - 8);
        std::uintptr_t check = (base - 8) - rax;
        if (check >= 0x20)
            goto L_0x67bc3dd;

        // 0x67bc3b7..0x67bc3be: basic block 20
        // 0x67bc3b7  or rdx,0x27
        // 0x67bc3bb  mov rcx,rax
        // -> if fallthrough goto L_0x67bc3be
        rdx |= 0x27;
        rcx = reinterpret_cast<void*>(rax);
    }

    // 0x67bc3be..0x67bc3d1: basic block 21
    // 0x67bc3be  call 0xE935700
    // 0x67bc3c3  xorps xmm0,xmm0
    // 0x67bc3c6  movups [rdi],xmm0
    // 0x67bc3c9  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x67bc3d1
L_0x67bc3be:
    native::sub_e935700(rcx);   // 0x67bc3be  call 0xE935700 (rdx is not read by the callee)
    rdi->f00_pointer = nullptr;
    rdi->f08_refCount = 0;
    rdi->f0C_weakCount = 0;
    rdi->f10_pointer = 0;

    // 0x67bc3d1..0x67bc3dd: basic block 22
    // 0x67bc3d1  add rsp,0x30
    // 0x67bc3d5  pop rbx
    // 0x67bc3d6  pop rdi
    // 0x67bc3d7  pop rsi
    // 0x67bc3d8  pop r14
    // 0x67bc3da  pop r15
    // 0x67bc3dc  ret
    // -> (fall-through / ret / end)
L_0x67bc3d1:
    return;

    // 0x67bc3dd..0x67bc3f7: basic block 23
    // 0x67bc3dd  mov qword ptr [rsp+0x20],0
    // 0x67bc3e6  xor ecx,ecx
    // 0x67bc3e8  xor edx,edx
    // 0x67bc3ea  xor r8d,r8d
    // 0x67bc3ed  xor r9d,r9d
    // 0x67bc3f0  call qword ptr [0xF9A8C78]
    // 0x67bc3f6  int3
    // -> (fall-through / ret / end)
L_0x67bc3dd:
    {
        invalid_parameter_fn handler =
            reinterpret_cast<invalid_parameter_fn>(*reinterpret_cast<void**>(0xF9A8C78));
        // The 5th argument slot at [rsp+0x20] is supplied by the call itself.
        handler(nullptr, nullptr, nullptr, nullptr, nullptr);   // 0x67bc3f0  call qword ptr [0xF9A8C78]
    }
    __debugbreak();   // 0x67bc3f6  int3
}

} // namespace native::helpers
