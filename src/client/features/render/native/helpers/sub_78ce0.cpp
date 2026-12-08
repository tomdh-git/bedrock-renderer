// LIFT 0x78ce0 size 0x98 1.26.62.01 sub_78ce0
#include "sub_78ce0.h"

#include "client/features/render/native/Lift.h"

namespace native {

namespace {

// 0x78d07 / 0x78d1d / 0x78d43  call qword ptr [0xF99FFA0]  -- guarded indirect call;
// the target is the value loaded into RAX from the object's vtable (vfptr->[0] or vfptr->[8]).
Eea6040Callee loadVtableDestroy0(void* objectA)
{
    auto* obj = reinterpret_cast<Sub78ce0Refcounted*>(objectA);
    return reinterpret_cast<Eea6040Callee>(*reinterpret_cast<std::uintptr_t*>(obj->vfptr));
}

Eea6040Callee loadVtableDestroy1(void* objectA)
{
    auto* obj = reinterpret_cast<Sub78ce0Refcounted*>(objectA);
    return reinterpret_cast<Eea6040Callee>(
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(obj->vfptr) + 8));
}

} // namespace

void sub_78ce0(void* a0)
{
    auto* thisObj = reinterpret_cast<Sub78ce0This*>(a0);

    // 0x78cec  mov rdi,[rcx+8]     ; objectA = [a0+0x8] -- loaded before [a0] is zeroed
    auto* objectA = reinterpret_cast<Sub78ce0Refcounted*>(thisObj->field08);

    // 0x78ce9  xorps xmm0,xmm0
    // 0x78cec  movups [rcx],xmm0   ; [a0+0x00..0x0F] = 0
    thisObj->field00 = 0;
    thisObj->field08 = 0;

    // 0x78cf3  test rdi,rdi
    // 0x78cf6  je short 0x78D69    ; objectA == 0 -> skip the release block
    if (objectA != nullptr) {
        // 0x78cf8  lock dec dword ptr [rdi+8]      ; --objectA->strongRef
        // 0x78cfc  jne short 0x78D23               ; strong != 0 -> block 2
        if (--objectA->strongRef == 0) {
            // 0x78cfe  mov rax,[rdi]              ; R objectA->vfptr
            // 0x78d01  mov rax,[rax]              ; R objectA->vfptr->[0]  (target in RAX)
            // 0x78d04  mov rcx,rdi
            // 0x78d07  call qword ptr [0xF99FFA0] ; guarded indirect call (target in RAX)
            loadVtableDestroy0(objectA)(objectA);   // 0x78d07

            // 0x78d0d  lock dec dword ptr [rdi+0xC]   ; --objectA->weakRef
            // 0x78d11  jne short 0x78D23             ; weak != 0 -> block 2
            if (--objectA->weakRef == 0) {
                // 0x78d13  mov rax,[rdi]
                // 0x78d16  mov rax,[rax+8]           ; R objectA->vfptr->[8]  (target in RAX)
                // 0x78d1a  mov rcx,rdi
                // 0x78d1d  call qword ptr [0xF99FFA0] ; guarded indirect call (target in RAX)
                loadVtableDestroy1(objectA)(objectA);   // 0x78d1d
            }
        }
        // 0x78d23..0x78d32  block 2: rdi = [a0+0x8] == 0 (zeroed by movups above);
        //                      test rdi,rdi; je -> epilogue. The block-2 release is dead.
    }

    // 0x78d69  mov qword ptr [rsi+0x10],0   ; W [a0+0x10] = 0
    // 0x78d27  mov qword ptr [rsi+0x10],0   ; same store on the block-2 path
    thisObj->field0x10 = 0;
    // 0x78d71  add rsp,0x28; pop rdi; pop rsi; ret
}

#if 0
0x78d07  call qword ptr [0xF99FFA0]
0x78d1d  call qword ptr [0xF99FFA0]
0x78d43  call qword ptr [0xF99FFA0]
#endif

static_assert(offsetof(Sub78ce0This, field00) == 0x00, "sub_78ce0: field00 at +0x00");
static_assert(offsetof(Sub78ce0This, field08) == 0x08, "sub_78ce0: objectA pointer at +0x08");
static_assert(offsetof(Sub78ce0This, field0x10) == 0x10, "sub_78ce0: clear field at +0x10");
static_assert(sizeof(Sub78ce0This) == 0x18, "sub_78ce0: this object size 0x18");
static_assert(offsetof(Sub78ce0Refcounted, vfptr) == 0x00, "sub_78ce0: vfptr at +0x00");
static_assert(offsetof(Sub78ce0Refcounted, strongRef) == 0x08, "sub_78ce0: strong refcount at +0x08");
static_assert(offsetof(Sub78ce0Refcounted, weakRef) == 0x0C, "sub_78ce0: weak refcount at +0x0C");
static_assert(sizeof(Sub78ce0Refcounted) == 0x10, "sub_78ce0: refcounted object size 0x10");

LIFT_FN(sub_78ce0, "sub_78ce0", 0x78CE0, sub_78ce0, nullptr);

} // namespace native
