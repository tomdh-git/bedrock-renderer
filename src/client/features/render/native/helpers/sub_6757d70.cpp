// LIFT 0x6757d70 size 0x1b0 1.26.62.01 sub_6757d70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6757d70.h"


namespace native {
uintptr_t sub_6611630(void* self);
uintptr_t sub_6754c70(void* self);
void* sub_e935700(void* a0);
}

namespace native::helpers {

static_assert(offsetof(sub_6757d70_rcx, bufferPtr) == 0x0, "layout rcx+0x0");
static_assert(offsetof(sub_6757d70_rcx, refCount) == 0x8, "layout rcx+0x8");
static_assert(offsetof(sub_6757d70_rcx, refCount2) == 0xc, "layout rcx+0xc");
static_assert(offsetof(sub_6757d70_rcx, length) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_6757d70_rcx, capacity) == 0x18, "layout rcx+0x18");
static_assert(offsetof(sub_6757d70_rcx, typeFlag) == 0x28, "layout rcx+0x28");
static_assert(offsetof(sub_6757d70_rcx, refObj) == 0x38, "layout rcx+0x38");
static_assert(offsetof(sub_6757d70_rcx, smallFlag) == 0x100, "layout rcx+0x100");
static_assert(offsetof(sub_6757d70_rcx, obj138) == 0x138, "layout rcx+0x138");
static_assert(offsetof(sub_6757d70_rcx, unk140) == 0x140, "layout rcx+0x140");
static_assert(offsetof(sub_6757d70_rcx, obj178) == 0x178, "layout rcx+0x178");
static_assert(offsetof(sub_6757d70_rcx, obj190) == 0x190, "layout rcx+0x190");
static_assert(offsetof(sub_6757d70_rcx, switchIndex) == 0x210, "layout rcx+0x210");

LIFT_FN(sub_6757d70, "sub_6757d70", 0x6757d70, sub_6757d70, nullptr);

// Verbatim call instructions from the disassembly of [0x6757d70, 0x6757f20) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6757db5  call qword ptr [0xF99FFA0]
0x6757dce  call qword ptr [0xF99FFA0]
0x6757dfd  call qword ptr [0xF99FFA0]
0x6757e37  call qword ptr [0xF99FFA0]
0x6757e7c  call qword ptr [0xF99FFA0]
0x6757e95  call qword ptr [0xF99FFA0]
0x6757ee4  call 0xE935700
0x6757f19  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_6757d70(void* self) {
    sub_6757d70_rcx* a0 = reinterpret_cast<sub_6757d70_rcx*>(self);
    sub_6757d70_rsi* rsi = nullptr;
    sub_6757d70_r8* r8obj = nullptr;
    uintptr_t rax = 0;
    uintptr_t r8val = 0;
    uintptr_t rdx = 0;
    uintptr_t r9 = 0;

    // 0x6757d70..0x6757d87: block 0
    // 0x6757d76  movzx eax,byte ptr [rcx+0x210]
    // 0x6757d7d  cmp rax,3
    // 0x6757d81  ja 0x6757EFF
L_0x6757d70:
    rax = static_cast<uintptr_t>(a0->switchIndex);
    if (rax > 3u) goto L_0x6757eff;
    goto L_0x6757d87;

    // 0x6757d87..0x6757d97: block 1
    // 0x6757d87  lea rdx,[0xF2BFCF4]
    // 0x6757d8e  movsxd rax,[rdx+rax*4]      ; rax = jump-table offset
    // 0x6757d92  add rax,rdx                  ; rax = absolute target address
    // 0x6757d95  jmp rax                      ; rax holds the target address at the destination
L_0x6757d87: {
        uintptr_t index = rax;               // switchIndex (rax is overwritten by the table read below)
        std::uint8_t* tableBase =
            reinterpret_cast<std::uint8_t*>(native::imageBase()) + 0xF2BFCF4;
        std::int32_t off = *reinterpret_cast<std::int32_t*>(tableBase + index * 4);
        rax = reinterpret_cast<uintptr_t>(tableBase) + static_cast<uintptr_t>(off);
        switch (index) {
        case 0: goto L_0x6757d97;            // rax (target address) is dead at the destination
        case 1: goto L_0x6757e56;            // rax is dead at the destination
        case 2: goto L_0x6757e61;            // rax is dead at the destination
        case 3: goto L_0x6757eff;            // rax = imageBase()+0x6757eff, returned by the epilogue
        }
    }

    // 0x6757d97..0x6757da3: block 2
    // 0x6757d97  mov rsi,[rcx+0x190]
    // 0x6757d9e  test rsi,rsi
    // 0x6757da1  je short 0x6757DD7
L_0x6757d97:
    rsi = reinterpret_cast<sub_6757d70_rsi*>(a0->obj190);
    if (rsi == nullptr) goto L_0x6757dd7;
    goto L_0x6757da3;

    // 0x6757da3..0x6757da9: block 3
    // 0x6757da3  lock dec dword ptr [rsi+8]
    // 0x6757da7  jne short 0x6757DD7
L_0x6757da3:
    if (--rsi->refCount != 0) goto L_0x6757dd7;
    goto L_0x6757da9;

    // 0x6757da9..0x6757dc4: block 4
    // 0x6757da9  mov rax,[rsi]
    // 0x6757dac  mov rax,[rax]
    // 0x6757daf  mov rdi,rcx
    // 0x6757db2  mov rcx,rsi
    // 0x6757db5  call qword ptr [0xF99FFA0]   ; guarded indirect: call value in RAX (vtable slot 0)
    // 0x6757dbb  mov rcx,rdi
    // 0x6757dbe  lock dec dword ptr [rsi+0xC]
    // 0x6757dc2  jne short 0x6757DD7
L_0x6757da9: {
        void** vt = reinterpret_cast<void**>(rsi->vtable);
        rax = reinterpret_cast<uintptr_t (*)(void*)>(vt[0])(rsi);
        if (--rsi->refCount2 != 0) goto L_0x6757dd7;
        goto L_0x6757dc4;
    }

    // 0x6757dc4..0x6757dd7: block 5
    // 0x6757dc4  mov rax,[rsi]
    // 0x6757dc7  mov rax,[rax+8]
    // 0x6757dcb  mov rcx,rsi
    // 0x6757dce  call qword ptr [0xF99FFA0]   ; guarded indirect: call value in RAX (vtable slot 1)
    // 0x6757dd4  mov rcx,rdi
L_0x6757dc4: {
        void** vt = reinterpret_cast<void**>(rsi->vtable);
        rax = reinterpret_cast<uintptr_t (*)(void*)>(vt[1])(rsi);
        goto L_0x6757dd7;
    }

    // 0x6757dd7..0x6757de3: block 6
    // 0x6757dd7  mov r8,[rcx+0x178]
    // 0x6757dde  test r8,r8
    // 0x6757de1  je short 0x6757E11
L_0x6757dd7:
    r8obj = reinterpret_cast<sub_6757d70_r8*>(a0->obj178);
    if (r8obj == nullptr) goto L_0x6757e11;
    goto L_0x6757de3;

    // 0x6757de3..0x6757e11: block 7
    // 0x6757de3  lea rax,[rcx+0x140]
    // 0x6757dea  cmp r8,rax
    // 0x6757ded  setne dl          (dl dead)
    // 0x6757df0  mov rax,[r8]
    // 0x6757df3  mov rax,[rax+0x20]
    // 0x6757df7  mov rsi,rcx
    // 0x6757dfa  mov rcx,r8
    // 0x6757dfd  call qword ptr [0xF99FFA0]   ; guarded indirect: call value in RAX (vtable slot 4)
    // 0x6757e03  mov rcx,rsi
    // 0x6757e06  mov qword ptr [rsi+0x178],0
L_0x6757de3: {
        void** vt = reinterpret_cast<void**>(r8obj->vtable);
        rax = reinterpret_cast<uintptr_t (*)(void*)>(vt[4])(r8obj);
        a0->obj178 = nullptr;
        goto L_0x6757e11;
    }

    // 0x6757e11..0x6757e1d: block 8
    // 0x6757e11  mov r8,[rcx+0x138]
    // 0x6757e18  test r8,r8
    // 0x6757e1b  je short 0x6757E4B
L_0x6757e11:
    r8obj = reinterpret_cast<sub_6757d70_r8*>(a0->obj138);
    if (r8obj == nullptr) goto L_0x6757e4b;
    goto L_0x6757e1d;

    // 0x6757e1d..0x6757e4b: block 9
    // 0x6757e1d  lea rax,[rcx+0x100]
    // 0x6757e24  cmp r8,rax
    // 0x6757e27  setne dl          (dl dead)
    // 0x6757e2a  mov rax,[r8]
    // 0x6757e2d  mov rax,[rax+0x20]
    // 0x6757e31  mov rsi,rcx
    // 0x6757e34  mov rcx,r8
    // 0x6757e37  call qword ptr [0xF99FFA0]   ; guarded indirect: call value in RAX (vtable slot 4)
    // 0x6757e3d  mov rcx,rsi
    // 0x6757e40  mov qword ptr [rsi+0x138],0
L_0x6757e1d: {
        void** vt = reinterpret_cast<void**>(r8obj->vtable);
        rax = reinterpret_cast<uintptr_t (*)(void*)>(vt[4])(r8obj);
        a0->obj138 = nullptr;
        goto L_0x6757e4b;
    }

    // 0x6757e4b..0x6757e56: block 10
    // 0x6757e51  jmp 0x6611630   (tail call, rcx == self)
L_0x6757e4b:
    return native::sub_6611630(self);

    // 0x6757e56..0x6757e61: block 11
    // 0x6757e5c  jmp 0x6754C70   (tail call, rcx == self)
L_0x6757e56:
    return native::sub_6754c70(self);

    // 0x6757e61..0x6757e6a: block 12
    // 0x6757e61  mov rsi,[rcx+0x38]
    // 0x6757e65  test rsi,rsi
    // 0x6757e68  je short 0x6757E9E
L_0x6757e61:
    rsi = reinterpret_cast<sub_6757d70_rsi*>(a0->refObj);
    if (rsi == nullptr) goto L_0x6757e9e;
    goto L_0x6757e6a;
    // 0x6757e6a..0x6757e70: block 13
    // 0x6757e6a  lock dec dword ptr [rsi+8]
    // 0x6757e6e  jne short 0x6757E9E
L_0x6757e6a:
    if (--rsi->refCount != 0) goto L_0x6757e9e;
    goto L_0x6757e70;

    // 0x6757e70..0x6757e8b: block 14
    // 0x6757e70  mov rax,[rsi]
    // 0x6757e73  mov rax,[rax]
    // 0x6757e76  mov rdi,rcx
    // 0x6757e79  mov rcx,rsi
    // 0x6757e7c  call qword ptr [0xF99FFA0]   ; guarded indirect: call value in RAX (vtable slot 0)
    // 0x6757e82  mov rcx,rdi
    // 0x6757e85  lock dec dword ptr [rsi+0xC]
    // 0x6757e89  jne short 0x6757E9E
L_0x6757e70: {
        void** vt = reinterpret_cast<void**>(rsi->vtable);
        rax = reinterpret_cast<uintptr_t (*)(void*)>(vt[0])(rsi);
        if (--rsi->refCount2 != 0) goto L_0x6757e9e;
        goto L_0x6757e8b;
    }

    // 0x6757e8b..0x6757e9e: block 15
    // 0x6757e8b  mov rax,[rsi]
    // 0x6757e8e  mov rax,[rax+8]
    // 0x6757e92  mov rcx,rsi
    // 0x6757e95  call qword ptr [0xF99FFA0]   ; guarded indirect: call value in RAX (vtable slot 1)
    // 0x6757e9b  mov rcx,rdi
L_0x6757e8b: {
        void** vt = reinterpret_cast<void**>(rsi->vtable);
        rax = reinterpret_cast<uintptr_t (*)(void*)>(vt[1])(rsi);
        goto L_0x6757e9e;
    }

    // 0x6757e9e..0x6757ea4: block 16
    // 0x6757e9e  cmp byte ptr [rcx+0x28],1
    // 0x6757ea2  jne short 0x6757EFF
L_0x6757e9e:
    if (a0->typeFlag != 1u) goto L_0x6757eff;
    goto L_0x6757ea4;

    // 0x6757ea4..0x6757eae: block 17
    // 0x6757ea4  mov r8,[rcx+0x18]
    // 0x6757ea8  cmp r8,0x10
    // 0x6757eac  jb short 0x6757EEC
L_0x6757ea4:
    r8val = reinterpret_cast<uintptr_t>(a0->capacity);
    if (r8val < 0x10u) goto L_0x6757eec;
    goto L_0x6757eae;

    // 0x6757eae..0x6757ebe: block 18
    // 0x6757eae  mov rax,[rcx]
    // 0x6757eb1  lea rdx,[r8+1]
    // 0x6757eb5  cmp rdx,0x1000
    // 0x6757ebc  jb short 0x6757EDE
L_0x6757eae:
    rax = reinterpret_cast<uintptr_t>(a0->bufferPtr);
    rdx = r8val + 1u;
    if (rdx < 0x1000u) goto L_0x6757ede;
    goto L_0x6757ebe;

    // 0x6757ebe..0x6757ecf: block 19
    // 0x6757ebe  mov r9,[rax-8]
    // 0x6757ec2  add rax,0xFFFFFFFFFFFFFFF8
    // 0x6757ec6  sub rax,r9
    // 0x6757ec9  cmp rax,0x20
    // 0x6757ecd  jae short 0x6757F06
L_0x6757ebe:
    r9 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(rax) - 8);
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<std::uint8_t*>(rax) - 8);
    rax = rax - r9;
    if (rax >= 0x20u) goto L_0x6757f06;
    goto L_0x6757ecf;

    // 0x6757ecf..0x6757ede: block 20
    // 0x6757ecf  mov rsi,rcx
    // 0x6757ed2  add r8,0x28
    // 0x6757ed6  mov rdx,r8
    // 0x6757ed9  mov rax,r9
L_0x6757ecf:
    r8val = r8val + 0x28u;
    rdx = r8val;
    rax = r9;
    goto L_0x6757ee1;

    // 0x6757ede..0x6757ee1: block 21
    // 0x6757ede  mov rsi,rcx
L_0x6757ede:
    goto L_0x6757ee1;

    // 0x6757ee1..0x6757eec: block 22
    // 0x6757ee1  mov rcx,rax
    // 0x6757ee4  call 0xE935700   ; sub_e935700(lift set), argument in RCX, result in RAX
    // 0x6757ee9  mov rcx,rsi      (rcx == self restored; never modified in C++)
L_0x6757ee1:
    rax = reinterpret_cast<uintptr_t>(
        native::sub_e935700(reinterpret_cast<void*>(r9)));
    goto L_0x6757eec;

    // 0x6757eec..0x6757eff: block 23
    // 0x6757eec  mov qword ptr [rcx+0x10],0
    // 0x6757ef4  mov qword ptr [rcx+0x18],0xF
    // 0x6757efc  mov byte ptr [rcx],0
L_0x6757eec:
    a0->length = 0;
    a0->capacity = reinterpret_cast<void*>(0xFu);
    a0->bufferPtr = nullptr;
    goto L_0x6757eff;

    // 0x6757eff..0x6757f06: block 24
    // 0x6757f05  ret             ; return value in RAX
L_0x6757eff:
    return rax;

    // 0x6757f06..0x6757f20: block 25 (noreturn: call then int3 padding)
    // 0x6757f06  mov qword ptr [rsp+0x20],0
    // 0x6757f19  call qword ptr [0xF9A8C78]   ; data-slot function pointer, loader-patched noreturn handler
L_0x6757f06: {
        using InvalidParam = uintptr_t(__cdecl*)(void*, void*, void*, void*, uintptr_t);
        auto fn = native::gameData<InvalidParam>(0xF9A8C78);
        fn(nullptr, nullptr, nullptr, 0, 0);
        __assume(false);
        return 0;
    }
}

} // namespace native::helpers
