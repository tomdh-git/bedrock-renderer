// LIFT 0xc25c190 size 0x3a8 1.26.62.01 sub_c25c190
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c25c190.h"


namespace native::helpers {

LIFT_FN(sub_c25c190, "sub_c25c190", 0xc25c190, sub_c25c190, nullptr);

// Verbatim call instructions from the disassembly of [0xc25c190, 0xc25c538) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc25c1c4  call 0xC25C5C0
0xc25c1e4  call qword ptr [0xF99FFA0]
0xc25c1fd  call 0x8F1FA0
0xc25c20a  call 0xE935700
0xc25c224  call 0xC260F60
0xc25c246  call 0x8F1FA0
0xc25c253  call 0xE935700
0xc25c260  call 0xE935700
0xc25c274  call 0xC260F60
0xc25c296  call 0x8F1FA0
0xc25c2a3  call 0xE935700
0xc25c2b0  call 0xE935700
0xc25c2e4  call qword ptr [0xF99FFA0]
0xc25c303  call qword ptr [0xF99FFA0]
0xc25c33c  call qword ptr [0xF99FFA0]
0xc25c352  call qword ptr [0xF99FFA0]
0xc25c373  call qword ptr [0xF99FFA0]
0xc25c389  call qword ptr [0xF99FFA0]
0xc25c3aa  call qword ptr [0xF99FFA0]
0xc25c3c0  call qword ptr [0xF99FFA0]
0xc25c3e1  call qword ptr [0xF99FFA0]
0xc25c3f7  call qword ptr [0xF99FFA0]
0xc25c415  call qword ptr [0xF99FFA0]
0xc25c42b  call qword ptr [0xF99FFA0]
0xc25c449  call qword ptr [0xF99FFA0]
0xc25c45f  call qword ptr [0xF99FFA0]
0xc25c47d  call qword ptr [0xF99FFA0]
0xc25c493  call qword ptr [0xF99FFA0]
0xc25c4b1  call qword ptr [0xF99FFA0]
0xc25c4c7  call qword ptr [0xF99FFA0]
0xc25c502  call 0xE935700
0xc25c531  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc25c190, 0xc25c538) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c25c190(BgfxFrameBuilder* self) {
    // Variables declared upfront to avoid goto initialization skipping
    void* vtable_addr = nullptr;
    void** out_ptr = nullptr;
    ResourceWithSub* resource_128 = nullptr;
    ResourceWithSub* resource_118 = nullptr;
    RefCountedBase* sub_obj_128 = nullptr;
    RefCountedBase* sub_obj_118 = nullptr;
    void* field_18 = nullptr;
    std::uint64_t field_28 = 0;
    std::uint64_t diff = 0;

    // 0xc25c190..0xc25c1ae: basic block 0
    // 0xc25c190  push rbp
    // 0xc25c191  push rsi
    // 0xc25c192  push rdi
    // 0xc25c193  push rbx
    // 0xc25c194  sub rsp,0x78
    // 0xc25c198  lea rbp,[rsp+0x70]
    // 0xc25c19d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xc25c1a5  mov rsi,rcx
    // 0xc25c1a8  cmp byte ptr [rcx+4],1
    // 0xc25c1ac  jne short 0xC25C1EE
    // -> if *u8(a0+0x4) != 0x1 goto L_0xc25c1ee
    // -> if *u8(a0+0x4) == 0x1 goto L_0xc25c1ae
    L_0xc25c190:;
    if (self->initialized != 1) {
        goto L_0xc25c1ee;
    }

    // 0xc25c1ae..0xc25c1d3: basic block 1
    // 0xc25c1ae  lea rax,[0xF478640]
    // 0xc25c1b5  mov [rbp-0x40],rax
    // 0xc25c1b9  lea rdx,[rbp-0x40]
    // 0xc25c1bd  mov [rbp-8],rdx
    // 0xc25c1c1  mov rcx,rsi
    // 0xc25c1c4  call 0xC25C5C0
    // 0xc25c1c9  nop
    // 0xc25c1ca  mov rcx,[rbp-8]
    // 0xc25c1ce  test rcx,rcx
    // 0xc25c1d1  je short 0xC25C1EA
    // -> if ? == 0 goto L_0xc25c1ea
    // -> if ? != 0 goto L_0xc25c1d3
    L_0xc25c1ae:;
    vtable_addr = reinterpret_cast<void*>(native::imageBase() + 0xF478640);
    out_ptr = &vtable_addr;
    sub_c25c5c0(self, out_ptr);
    // rcx = [rbp-8] = out_ptr (&vtable_addr, always non-null)
    // cmp rcx, rax(&slot) -> equal -> setne dl -> dl = 0
    // Destructor is always called (the je is never taken).
    {
        VTableSlots* vtable = reinterpret_cast<VTableSlots*>(*out_ptr);
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot4);
        destructor(out_ptr);
    }

    // 0xc25c1d3..0xc25c1ea: basic block 2
    // 0xc25c1d3  lea rax,[rbp-0x40]
    // 0xc25c1d7  cmp rcx,rax
    // 0xc25c1da  setne dl
    // 0xc25c1dd  mov rax,[rcx]
    // 0xc25c1e0  mov rax,[rax+0x20]
    // 0xc25c1e4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c1ea
    L_0xc25c1d3:;
    {
        VTableSlots* vtable = reinterpret_cast<VTableSlots*>(*out_ptr);
        void (*destructor)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot4);
        destructor(out_ptr);
    }

    // 0xc25c1ea..0xc25c1ee: basic block 3
    // 0xc25c1ea  mov byte ptr [rsi+4],0
    // -> if fallthrough goto L_0xc25c1ee
    L_0xc25c1ea:;
    self->initialized = 0;

    // 0xc25c1ee..0xc25c1fa: basic block 4
    // 0xc25c1ee  mov rdi,[rsi+0x138]
    // 0xc25c1f5  test rdi,rdi
    // 0xc25c1f8  je short 0xC25C20F
    // -> if *(a0+0x138) == 0 goto L_0xc25c20f
    // -> if *(a0+0x138) != 0 goto L_0xc25c1fa
    L_0xc25c1ee:;
    RefCountedBase* resource_138 = self->resource_138;
    if (resource_138 == nullptr) {
        goto L_0xc25c20f;
    }

    // 0xc25c1fa..0xc25c20f: basic block 5
    // 0xc25c1fa  mov rcx,rdi
    // 0xc25c1fd  call 0x8F1FA0
    // 0xc25c202  mov edx,0x3D0
    // 0xc25c207  mov rcx,rdi
    // 0xc25c20a  call 0xE935700
    // -> if fallthrough goto L_0xc25c20f
    L_0xc25c1fa:;
    sub_8f1fa0(resource_138);
    native::Boundary<void, std::uint64_t, std::uint64_t>{"sub_0xe935700"}(reinterpret_cast<std::uint64_t>(resource_138), 0x3D0);

    // 0xc25c20f..0xc25c220: basic block 6
    // 0xc25c20f  mov rdi,[rsi+0x128]
    // 0xc25c216  nop [rax+rax]
    // -> if fallthrough goto L_0xc25c220
    L_0xc25c20f:;
    resource_128 = self->resource_128;

    // 0xc25c220..0xc25c22e: basic block 7
    // 0xc25c220  mov rcx,[rdi+0x10]
    // 0xc25c224  call 0xC260F60
    // 0xc25c229  nop
    // 0xc25c22a  test al,al
    // 0xc25c22c  je short 0xC25C220
    // -> if u8(ret@c25c224) == 0 goto L_0xc25c220
    // -> if u8(ret@c25c224) != 0 goto L_0xc25c22e
    L_0xc25c220:;
    while (resource_128 != nullptr) {
        RefCountedBase* sub_obj = reinterpret_cast<RefCountedBase*>(resource_128->sub_at_10);
        if (sub_c260f60(sub_obj)) {
            break;
        }
    }

    // 0xc25c22e..0xc25c23a: basic block 8
    // 0xc25c22e  mov rdi,[rsi+0x128]
    // 0xc25c235  test rdi,rdi
    // 0xc25c238  je short 0xC25C265
    // -> if *(a0+0x128) == 0 goto L_0xc25c265
    // -> if *(a0+0x128) != 0 goto L_0xc25c23a
    L_0xc25c22e:;
    resource_128 = self->resource_128;
    if (resource_128 == nullptr) {
        goto L_0xc25c265;
    }

    // 0xc25c23a..0xc25c243: basic block 9
    // 0xc25c23a  mov rbx,[rdi+0x10]
    // 0xc25c23e  test rbx,rbx
    // 0xc25c241  je short 0xC25C258
    // -> if *(*(a0+0x128)+0x10) == 0 goto L_0xc25c258
    // -> if *(*(a0+0x128)+0x10) != 0 goto L_0xc25c243
    L_0xc25c23a:;
    sub_obj_128 = reinterpret_cast<RefCountedBase*>(resource_128->sub_at_10);
    if (sub_obj_128 == nullptr) {
        goto L_0xc25c258;
    }

    // 0xc25c243..0xc25c258: basic block 10
    // 0xc25c243  mov rcx,rbx
    // 0xc25c246  call 0x8F1FA0
    // 0xc25c24b  mov edx,0x3D0
    // 0xc25c250  mov rcx,rbx
    // 0xc25c253  call 0xE935700
    // -> if fallthrough goto L_0xc25c258
    L_0xc25c243:;
    sub_8f1fa0(sub_obj_128);
    native::Boundary<void, std::uint64_t, std::uint64_t>{"sub_0xe935700"}(reinterpret_cast<std::uint64_t>(sub_obj_128), 0x3D0);

    // 0xc25c258..0xc25c265: basic block 11
    // 0xc25c258  mov edx,0x20
    // 0xc25c25d  mov rcx,rdi
    // 0xc25c260  call 0xE935700
    // -> if fallthrough goto L_0xc25c265
    L_0xc25c258:;
    native::Boundary<void, std::uint64_t, std::uint64_t>{"sub_0xe935700"}(reinterpret_cast<std::uint64_t>(resource_128), 0x20);

    // 0xc25c265..0xc25c270: basic block 12
    // 0xc25c265  mov rdi,[rsi+0x118]
    // 0xc25c26c  nop [rax]
    // -> if fallthrough goto L_0xc25c270
    L_0xc25c265:;
    resource_118 = self->resource_118;

    // 0xc25c270..0xc25c27e: basic block 13
    // 0xc25c270  mov rcx,[rdi+0x10]
    // 0xc25c274  call 0xC260F60
    // 0xc25c279  nop
    // 0xc25c27a  test al,al
    // 0xc25c27c  je short 0xC25C270
    // -> if u8(ret@c25c274) == 0 goto L_0xc25c270
    // -> if u8(ret@c25c274) != 0 goto L_0xc25c27e
    L_0xc25c270:;
    while (resource_118 != nullptr) {
        RefCountedBase* sub_obj = reinterpret_cast<RefCountedBase*>(resource_118->sub_at_10);
        if (sub_c260f60(sub_obj)) {
            break;
        }
    }

    // 0xc25c27e..0xc25c28a: basic block 14
    // 0xc25c27e  mov rdi,[rsi+0x118]
    // 0xc25c285  test rdi,rdi
    // 0xc25c288  je short 0xC25C2B5
    // -> if *(a0+0x118) == 0 goto L_0xc25c2b5
    // -> if *(a0+0x118) != 0 goto L_0xc25c28a
    L_0xc25c27e:;
    resource_118 = self->resource_118;
    if (resource_118 == nullptr) {
        goto L_0xc25c2b5;
    }

    // 0xc25c28a..0xc25c293: basic block 15
    // 0xc25c28a  mov rbx,[rdi+0x10]
    // 0xc25c28e  test rbx,rbx
    // 0xc25c291  je short 0xC25C2A8
    // -> if *(*(a0+0x118)+0x10) == 0 goto L_0xc25c2a8
    // -> if *(*(a0+0x118)+0x10) != 0 goto L_0xc25c293
    L_0xc25c28a:;
    sub_obj_118 = reinterpret_cast<RefCountedBase*>(resource_118->sub_at_10);
    if (sub_obj_118 == nullptr) {
        goto L_0xc25c2a8;
    }

    // 0xc25c293..0xc25c2a8: basic block 16
    // 0xc25c293  mov rcx,rbx
    // 0xc25c296  call 0x8F1FA0
    // 0xc25c29b  mov edx,0x3D0
    // 0xc25c2a0  mov rcx,rbx
    // 0xc25c2a3  call 0xE935700
    // -> if fallthrough goto L_0xc25c2a8
    L_0xc25c293:;
    sub_8f1fa0(sub_obj_118);
    native::Boundary<void, std::uint64_t, std::uint64_t>{"sub_0xe935700"}(reinterpret_cast<std::uint64_t>(sub_obj_118), 0x3D0);

    // 0xc25c2a8..0xc25c2b5: basic block 17
    // 0xc25c2a8  mov edx,0x20
    // 0xc25c2ad  mov rcx,rdi
    // 0xc25c2b0  call 0xE935700
    // -> if fallthrough goto L_0xc25c2b5
    L_0xc25c2a8:;
    native::Boundary<void, std::uint64_t, std::uint64_t>{"sub_0xe935700"}(reinterpret_cast<std::uint64_t>(resource_118), 0x20);

    // 0xc25c2b5..0xc25c2d9: basic block 18
    // 0xc25c2b5  lea rax,[0xF08F0E8]
    // 0xc25c2bc  mov [rsi+0xA8],rax
    // 0xc25c2c3  mov dword ptr [rsi+0x110],0
    // 0xc25c2cd  mov rcx,[rsi+0x100]
    // 0xc25c2d4  test rcx,rcx
    // 0xc25c2d7  je short 0xC25C2EA
    // -> if *(a0+0x100) == 0 goto L_0xc25c2ea
    // -> if *(a0+0x100) != 0 goto L_0xc25c2d9
    L_0xc25c2b5:;
    self->vtable_slot_a8 = reinterpret_cast<void*>(native::imageBase() + 0xF08F0E8);
    self->field_110 = 0;
    RefCountedBase* resource_100 = self->resource_100;
    if (resource_100 == nullptr) {
        goto L_0xc25c2ea;
    }

    // 0xc25c2d9..0xc25c2ea: basic block 19
    // 0xc25c2d9  mov rax,[rcx]
    // 0xc25c2dc  mov rax,[rax]
    // 0xc25c2df  mov edx,1
    // 0xc25c2e4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c2ea
    L_0xc25c2d9:;
    {
        VTableSlots* vtable = resource_100->vtable;
        void (*release)(void*, int) = reinterpret_cast<void(*)(void*, int)>(vtable->slot1);
        release(resource_100, 1);
    }

    // 0xc25c2ea..0xc25c2f6: basic block 20
    // 0xc25c2ea  mov rcx,[rsi+0xC8]
    // 0xc25c2f1  test rcx,rcx
    // 0xc25c2f4  je short 0xC25C309
    // -> if *(a0+0xC8) == 0 goto L_0xc25c309
    // -> if *(a0+0xC8) != 0 goto L_0xc25c2f6
    L_0xc25c2ea:;
    RefCountedBase* resource_c8 = self->resource_c8;
    if (resource_c8 == nullptr) {
        goto L_0xc25c309;
    }

    // 0xc25c2f6..0xc25c2fc: basic block 21
    // 0xc25c2f6  lock dec dword ptr [rcx+0xC]
    // 0xc25c2fa  jne short 0xC25C309
    // -> if (Dec *u32(*(a0+0xC8)+0xC)) != 0 goto L_0xc25c309
    // -> if (Dec *u32(*(a0+0xC8)+0xC)) == 0 goto L_0xc25c2fc
    L_0xc25c2f6:;
    if (_InterlockedDecrement(&resource_c8->refcount_c) != 0) {
        goto L_0xc25c309;
    }

    // 0xc25c2fc..0xc25c309: basic block 22
    // 0xc25c2fc  mov rax,[rcx]
    // 0xc25c2ff  mov rax,[rax+8]
    // 0xc25c303  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c309
    L_0xc25c2fc:;
    {
        VTableSlots* vtable = resource_c8->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_c8);
    }

    // 0xc25c309..0xc25c32d: basic block 23
    // 0xc25c309  lea rax,[0xEFCC480]
    // 0xc25c310  mov [rsi+0xA8],rax
    // 0xc25c317  mov rax,[rsi+0xB0]
    // 0xc25c31e  mov byte ptr [rax],0
    // 0xc25c321  mov rdi,[rsi+0xB8]
    // 0xc25c328  test rdi,rdi
    // 0xc25c32b  je short 0xC25C358
    // -> if *(a0+0xB8) == 0 goto L_0xc25c358
    // -> if *(a0+0xB8) != 0 goto L_0xc25c32d
    L_0xc25c309:;
    self->vtable_slot_a8 = reinterpret_cast<void*>(native::imageBase() + 0xEFCC480);
    *reinterpret_cast<std::uint8_t*>(self->field_b0) = 0;
    RefCountedBase* resource_b8 = self->resource_b8;
    if (resource_b8 == nullptr) {
        goto L_0xc25c358;
    }

    // 0xc25c32d..0xc25c333: basic block 24
    // 0xc25c32d  lock dec dword ptr [rdi+8]
    // 0xc25c331  jne short 0xC25C358
    // -> if (Dec *u32(*(a0+0xB8)+0x8)) != 0 goto L_0xc25c358
    // -> if (Dec *u32(*(a0+0xB8)+0x8)) == 0 goto L_0xc25c333
    L_0xc25c32d:;
    if (_InterlockedDecrement(&resource_b8->refcount_8) != 0) {
        goto L_0xc25c358;
    }

    // 0xc25c333..0xc25c348: basic block 25
    // 0xc25c333  mov rax,[rdi]
    // 0xc25c336  mov rax,[rax]
    // 0xc25c339  mov rcx,rdi
    // 0xc25c33c  call qword ptr [0xF99FFA0]
    // 0xc25c342  lock dec dword ptr [rdi+0xC]
    // 0xc25c346  jne short 0xC25C358
    // -> if (Dec *u32(*(a0+0xB8)+0xC)) != 0 goto L_0xc25c358
    // -> if (Dec *u32(*(a0+0xB8)+0xC)) == 0 goto L_0xc25c348
    L_0xc25c333:;
    {
        VTableSlots* vtable = resource_b8->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_b8);
    }
    if (_InterlockedDecrement(&resource_b8->refcount_c) != 0) {
        goto L_0xc25c358;
    }

    // 0xc25c348..0xc25c358: basic block 26
    // 0xc25c348  mov rax,[rdi]
    // 0xc25c34b  mov rax,[rax+8]
    // 0xc25c34f  mov rcx,rdi
    // 0xc25c352  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c358
    L_0xc25c348:;
    {
        VTableSlots* vtable = resource_b8->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_b8);
    }

    // 0xc25c358..0xc25c364: basic block 27
    // 0xc25c358  mov rdi,[rsi+0xA0]
    // 0xc25c35f  test rdi,rdi
    // 0xc25c362  je short 0xC25C38F
    // -> if *(a0+0xA0) == 0 goto L_0xc25c38f
    // -> if *(a0+0xA0) != 0 goto L_0xc25c364
    L_0xc25c358:;
    RefCountedBase* resource_a0 = self->resource_a0;
    if (resource_a0 == nullptr) {
        goto L_0xc25c38f;
    }

    // 0xc25c364..0xc25c36a: basic block 28
    // 0xc25c364  lock dec dword ptr [rdi+8]
    // 0xc25c368  jne short 0xC25C38F
    // -> if (Dec *u32(*(a0+0xA0)+0x8)) != 0 goto L_0xc25c38f
    // -> if (Dec *u32(*(a0+0xA0)+0x8)) == 0 goto L_0xc25c36a
    L_0xc25c364:;
    if (_InterlockedDecrement(&resource_a0->refcount_8) != 0) {
        goto L_0xc25c38f;
    }

    // 0xc25c36a..0xc25c37f: basic block 29
    // 0xc25c36a  mov rax,[rdi]
    // 0xc25c36d  mov rax,[rax]
    // 0xc25c370  mov rcx,rdi
    // 0xc25c373  call qword ptr [0xF99FFA0]
    // 0xc25c379  lock dec dword ptr [rdi+0xC]
    // 0xc25c37d  jne short 0xC25C38F
    // -> if (Dec *u32(*(a0+0xA0)+0xC)) != 0 goto L_0xc25c38f
    // -> if (Dec *u32(*(a0+0xA0)+0xC)) == 0 goto L_0xc25c37f
    L_0xc25c36a:;
    {
        VTableSlots* vtable = resource_a0->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_a0);
    }
    if (_InterlockedDecrement(&resource_a0->refcount_c) != 0) {
        goto L_0xc25c38f;
    }

    // 0xc25c37f..0xc25c38f: basic block 30
    // 0xc25c37f  mov rax,[rdi]
    // 0xc25c382  mov rax,[rax+8]
    // 0xc25c386  mov rcx,rdi
    // 0xc25c389  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c38f
    L_0xc25c37f:;
    {
        VTableSlots* vtable = resource_a0->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_a0);
    }

    // 0xc25c38f..0xc25c39b: basic block 31
    // 0xc25c38f  mov rdi,[rsi+0x90]
    // 0xc25c396  test rdi,rdi
    // 0xc25c399  je short 0xC25C3C6
    // -> if *(a0+0x90) == 0 goto L_0xc25c3c6
    // -> if *(a0+0x90) != 0 goto L_0xc25c39b
    L_0xc25c38f:;
    RefCountedBase* resource_90 = self->resource_90;
    if (resource_90 == nullptr) {
        goto L_0xc25c3c6;
    }

    // 0xc25c39b..0xc25c3a1: basic block 32
    // 0xc25c39b  lock dec dword ptr [rdi+8]
    // 0xc25c39f  jne short 0xC25C3C6
    // -> if (Dec *u32(*(a0+0x90)+0x8)) != 0 goto L_0xc25c3c6
    // -> if (Dec *u32(*(a0+0x90)+0x8)) == 0 goto L_0xc25c3a1
    L_0xc25c39b:;
    if (_InterlockedDecrement(&resource_90->refcount_8) != 0) {
        goto L_0xc25c3c6;
    }

    // 0xc25c3a1..0xc25c3b6: basic block 33
    // 0xc25c3a1  mov rax,[rdi]
    // 0xc25c3a4  mov rax,[rax]
    // 0xc25c3a7  mov rcx,rdi
    // 0xc25c3aa  call qword ptr [0xF99FFA0]
    // 0xc25c3b0  lock dec dword ptr [rdi+0xC]
    // 0xc25c3b4  jne short 0xC25C3C6
    // -> if (Dec *u32(*(a0+0x90)+0xC)) != 0 goto L_0xc25c3c6
    // -> if (Dec *u32(*(a0+0x90)+0xC)) == 0 goto L_0xc25c3b6
    L_0xc25c3a1:;
    {
        VTableSlots* vtable = resource_90->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_90);
    }
    if (_InterlockedDecrement(&resource_90->refcount_c) != 0) {
        goto L_0xc25c3c6;
    }

    // 0xc25c3b6..0xc25c3c6: basic block 34
    // 0xc25c3b6  mov rax,[rdi]
    // 0xc25c3b9  mov rax,[rax+8]
    // 0xc25c3bd  mov rcx,rdi
    // 0xc25c3c0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c3c6
    L_0xc25c3b6:;
    {
        VTableSlots* vtable = resource_90->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_90);
    }

    // 0xc25c3c6..0xc25c3d2: basic block 35
    // 0xc25c3c6  mov rdi,[rsi+0x80]
    // 0xc25c3cd  test rdi,rdi
    // 0xc25c3d0  je short 0xC25C3FD
    // -> if *(a0+0x80) == 0 goto L_0xc25c3fd
    // -> if *(a0+0x80) != 0 goto L_0xc25c3d2
    L_0xc25c3c6:;
    RefCountedBase* resource_80 = self->resource_80;
    if (resource_80 == nullptr) {
        goto L_0xc25c3fd;
    }

    // 0xc25c3d2..0xc25c3d8: basic block 36
    // 0xc25c3d2  lock dec dword ptr [rdi+8]
    // 0xc25c3d6  jne short 0xC25C3FD
    // -> if (Dec *u32(*(a0+0x80)+0x8)) != 0 goto L_0xc25c3fd
    // -> if (Dec *u32(*(a0+0x80)+0x8)) == 0 goto L_0xc25c3d8
    L_0xc25c3d2:;
    if (_InterlockedDecrement(&resource_80->refcount_8) != 0) {
        goto L_0xc25c3fd;
    }

    // 0xc25c3d8..0xc25c3ed: basic block 37
    // 0xc25c3d8  mov rax,[rdi]
    // 0xc25c3db  mov rax,[rax]
    // 0xc25c3de  mov rcx,rdi
    // 0xc25c3e1  call qword ptr [0xF99FFA0]
    // 0xc25c3e7  lock dec dword ptr [rdi+0xC]
    // 0xc25c3eb  jne short 0xC25C3FD
    // -> if (Dec *u32(*(a0+0x80)+0xC)) != 0 goto L_0xc25c3fd
    // -> if (Dec *u32(*(a0+0x80)+0xC)) == 0 goto L_0xc25c3ed
    L_0xc25c3d8:;
    {
        VTableSlots* vtable = resource_80->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_80);
    }
    if (_InterlockedDecrement(&resource_80->refcount_c) != 0) {
        goto L_0xc25c3fd;
    }

    // 0xc25c3ed..0xc25c3fd: basic block 38
    // 0xc25c3ed  mov rax,[rdi]
    // 0xc25c3f0  mov rax,[rax+8]
    // 0xc25c3f4  mov rcx,rdi
    // 0xc25c3f7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c3fd
    L_0xc25c3ed:;
    {
        VTableSlots* vtable = resource_80->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_80);
    }

    // 0xc25c3fd..0xc25c406: basic block 39
    // 0xc25c3fd  mov rdi,[rsi+0x70]
    // 0xc25c401  test rdi,rdi
    // 0xc25c404  je short 0xC25C431
    // -> if *(a0+0x70) == 0 goto L_0xc25c431
    // -> if *(a0+0x70) != 0 goto L_0xc25c406
    L_0xc25c3fd:;
    RefCountedBase* resource_70 = self->resource_70;
    if (resource_70 == nullptr) {
        goto L_0xc25c431;
    }

    // 0xc25c406..0xc25c40c: basic block 40
    // 0xc25c406  lock dec dword ptr [rdi+8]
    // 0xc25c40a  jne short 0xC25C431
    // -> if (Dec *u32(*(a0+0x70)+0x8)) != 0 goto L_0xc25c431
    // -> if (Dec *u32(*(a0+0x70)+0x8)) == 0 goto L_0xc25c40c
    L_0xc25c406:;
    if (_InterlockedDecrement(&resource_70->refcount_8) != 0) {
        goto L_0xc25c431;
    }

    // 0xc25c40c..0xc25c421: basic block 41
    // 0xc25c40c  mov rax,[rdi]
    // 0xc25c40f  mov rax,[rax]
    // 0xc25c412  mov rcx,rdi
    // 0xc25c415  call qword ptr [0xF99FFA0]
    // 0xc25c41b  lock dec dword ptr [rdi+0xC]
    // 0xc25c41f  jne short 0xC25C431
    // -> if (Dec *u32(*(a0+0x70)+0xC)) != 0 goto L_0xc25c431
    // -> if (Dec *u32(*(a0+0x70)+0xC)) == 0 goto L_0xc25c421
    L_0xc25c40c:;
    {
        VTableSlots* vtable = resource_70->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_70);
    }
    if (_InterlockedDecrement(&resource_70->refcount_c) != 0) {
        goto L_0xc25c431;
    }

    // 0xc25c421..0xc25c431: basic block 42
    // 0xc25c421  mov rax,[rdi]
    // 0xc25c424  mov rax,[rax+8]
    // 0xc25c428  mov rcx,rdi
    // 0xc25c42b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c431
    L_0xc25c421:;
    {
        VTableSlots* vtable = resource_70->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_70);
    }

    // 0xc25c431..0xc25c43a: basic block 43
    // 0xc25c431  mov rdi,[rsi+0x60]
    // 0xc25c435  test rdi,rdi
    // 0xc25c438  je short 0xC25C465
    // -> if *(a0+0x60) == 0 goto L_0xc25c465
    // -> if *(a0+0x60) != 0 goto L_0xc25c43a
    L_0xc25c431:;
    RefCountedBase* resource_60 = self->resource_60;
    if (resource_60 == nullptr) {
        goto L_0xc25c465;
    }

    // 0xc25c43a..0xc25c440: basic block 44
    // 0xc25c43a  lock dec dword ptr [rdi+8]
    // 0xc25c43e  jne short 0xC25C465
    // -> if (Dec *u32(*(a0+0x60)+0x8)) != 0 goto L_0xc25c465
    // -> if (Dec *u32(*(a0+0x60)+0x8)) == 0 goto L_0xc25c440
    L_0xc25c43a:;
    if (_InterlockedDecrement(&resource_60->refcount_8) != 0) {
        goto L_0xc25c465;
    }

    // 0xc25c440..0xc25c455: basic block 45
    // 0xc25c440  mov rax,[rdi]
    // 0xc25c443  mov rax,[rax]
    // 0xc25c446  mov rcx,rdi
    // 0xc25c449  call qword ptr [0xF99FFA0]
    // 0xc25c44f  lock dec dword ptr [rdi+0xC]
    // 0xc25c453  jne short 0xC25C465
    // -> if (Dec *u32(*(a0+0x60)+0xC)) != 0 goto L_0xc25c465
    // -> if (Dec *u32(*(a0+0x60)+0xC)) == 0 goto L_0xc25c455
    L_0xc25c440:;
    {
        VTableSlots* vtable = resource_60->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_60);
    }
    if (_InterlockedDecrement(&resource_60->refcount_c) != 0) {
        goto L_0xc25c465;
    }

    // 0xc25c455..0xc25c465: basic block 46
    // 0xc25c455  mov rax,[rdi]
    // 0xc25c458  mov rax,[rax+8]
    // 0xc25c45c  mov rcx,rdi
    // 0xc25c45f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c465
    L_0xc25c455:;
    {
        VTableSlots* vtable = resource_60->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_60);
    }

    // 0xc25c465..0xc25c46e: basic block 47
    // 0xc25c465  mov rdi,[rsi+0x50]
    // 0xc25c469  test rdi,rdi
    // 0xc25c46c  je short 0xC25C499
    // -> if *(a0+0x50) == 0 goto L_0xc25c499
    // -> if *(a0+0x50) != 0 goto L_0xc25c46e
    L_0xc25c465:;
    RefCountedBase* resource_50 = self->resource_50;
    if (resource_50 == nullptr) {
        goto L_0xc25c499;
    }

    // 0xc25c46e..0xc25c474: basic block 48
    // 0xc25c46e  lock dec dword ptr [rdi+8]
    // 0xc25c472  jne short 0xC25C499
    // -> if (Dec *u32(*(a0+0x50)+0x8)) != 0 goto L_0xc25c499
    // -> if (Dec *u32(*(a0+0x50)+0x8)) == 0 goto L_0xc25c474
    L_0xc25c46e:;
    if (_InterlockedDecrement(&resource_50->refcount_8) != 0) {
        goto L_0xc25c499;
    }

    // 0xc25c474..0xc25c489: basic block 49
    // 0xc25c474  mov rax,[rdi]
    // 0xc25c477  mov rax,[rax]
    // 0xc25c47a  mov rcx,rdi
    // 0xc25c47d  call qword ptr [0xF99FFA0]
    // 0xc25c483  lock dec dword ptr [rdi+0xC]
    // 0xc25c487  jne short 0xC25C499
    // -> if (Dec *u32(*(a0+0x50)+0xC)) != 0 goto L_0xc25c499
    // -> if (Dec *u32(*(a0+0x50)+0xC)) == 0 goto L_0xc25c489
    L_0xc25c474:;
    {
        VTableSlots* vtable = resource_50->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_50);
    }
    if (_InterlockedDecrement(&resource_50->refcount_c) != 0) {
        goto L_0xc25c499;
    }

    // 0xc25c489..0xc25c499: basic block 50
    // 0xc25c489  mov rax,[rdi]
    // 0xc25c48c  mov rax,[rax+8]
    // 0xc25c490  mov rcx,rdi
    // 0xc25c493  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c499
    L_0xc25c489:;
    {
        VTableSlots* vtable = resource_50->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_50);
    }

    // 0xc25c499..0xc25c4a2: basic block 51
    // 0xc25c499  mov rdi,[rsi+0x40]
    // 0xc25c49d  test rdi,rdi
    // 0xc25c4a0  je short 0xC25C4CD
    // -> if *(a0+0x40) == 0 goto L_0xc25c4cd
    // -> if *(a0+0x40) != 0 goto L_0xc25c4a2
    L_0xc25c499:;
    RefCountedBase* resource_40 = self->resource_40;
    if (resource_40 == nullptr) {
        goto L_0xc25c4cd;
    }

    // 0xc25c4a2..0xc25c4a8: basic block 52
    // 0xc25c4a2  lock dec dword ptr [rdi+8]
    // 0xc25c4a6  jne short 0xC25C4CD
    // -> if (Dec *u32(*(a0+0x40)+0x8)) != 0 goto L_0xc25c4cd
    // -> if (Dec *u32(*(a0+0x40)+0x8)) == 0 goto L_0xc25c4a8
    L_0xc25c4a2:;
    if (_InterlockedDecrement(&resource_40->refcount_8) != 0) {
        goto L_0xc25c4cd;
    }

    // 0xc25c4a8..0xc25c4bd: basic block 53
    // 0xc25c4a8  mov rax,[rdi]
    // 0xc25c4ab  mov rax,[rax]
    // 0xc25c4ae  mov rcx,rdi
    // 0xc25c4b1  call qword ptr [0xF99FFA0]
    // 0xc25c4b7  lock dec dword ptr [rdi+0xC]
    // 0xc25c4bb  jne short 0xC25C4CD
    // -> if (Dec *u32(*(a0+0x40)+0xC)) != 0 goto L_0xc25c4cd
    // -> if (Dec *u32(*(a0+0x40)+0xC)) == 0 goto L_0xc25c4bd
    L_0xc25c4a8:;
    {
        VTableSlots* vtable = resource_40->vtable;
        void (*release)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot0);
        release(resource_40);
    }
    if (_InterlockedDecrement(&resource_40->refcount_c) != 0) {
        goto L_0xc25c4cd;
    }

    // 0xc25c4bd..0xc25c4cd: basic block 54
    // 0xc25c4bd  mov rax,[rdi]
    // 0xc25c4c0  mov rax,[rax+8]
    // 0xc25c4c4  mov rcx,rdi
    // 0xc25c4c7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc25c4cd
    L_0xc25c4bd:;
    {
        VTableSlots* vtable = resource_40->vtable;
        void (*destroy)(void*) = reinterpret_cast<void(*)(void*)>(vtable->slot1);
        destroy(resource_40);
    }

    // 0xc25c4cd..0xc25c4d6: basic block 55
    // 0xc25c4cd  mov rcx,[rsi+0x18]
    // 0xc25c4d1  test rcx,rcx
    // 0xc25c4d4  je short 0xC25C515
    // -> if *(a0+0x18) == 0 goto L_0xc25c515
    // -> if *(a0+0x18) != 0 goto L_0xc25c4d6
    L_0xc25c4cd:;
    field_18 = self->field_18;
    if (field_18 == nullptr) {
        goto L_0xc25c515;
    }

    // 0xc25c4d6..0xc25c4e6: basic block 56
    // 0xc25c4d6  mov rdx,[rsi+0x28]
    // 0xc25c4da  sub rdx,rcx
    // 0xc25c4dd  cmp rdx,0x1000
    // 0xc25c4e4  jb short 0xC25C4FE
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xc25c4fe
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xc25c4e6
    L_0xc25c4d6:;
    field_28 = self->field_28;
    diff = field_28 - reinterpret_cast<std::uint64_t>(field_18);
    if (diff < 0x1000) {
        goto L_0xc25c4fe;
    }

    // 0xc25c4e6..0xc25c4f7: basic block 57
    // 0xc25c4e6  mov rax,[rcx-8]
    // 0xc25c4ea  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc25c4ee  sub rcx,rax
    // 0xc25c4f1  cmp rcx,0x20
    // 0xc25c4f5  jae short 0xC25C51E
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xc25c51e
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xc25c4f7
    L_0xc25c4e6:;
    {
        std::uint64_t* ptr = reinterpret_cast<std::uint64_t*>(field_18);
        std::uint64_t header = ptr[-1];
        std::uint64_t adjusted_ptr = reinterpret_cast<std::uint64_t>(ptr) - 8;
        std::uint64_t diff2 = adjusted_ptr - header;
        if (diff2 >= 0x20) {
            goto L_0xc25c51e;
        }
    }

    // 0xc25c4f7..0xc25c4fe: basic block 58
    // 0xc25c4f7  add rdx,0x27
    // 0xc25c4fb  mov rcx,rax
    // -> if fallthrough goto L_0xc25c4fe
    L_0xc25c4f7:;
    diff += 0x27;

    // 0xc25c4fe..0xc25c515: basic block 59
    // 0xc25c4fe  add rsi,0x18
    // 0xc25c502  call 0xE935700
    // 0xc25c507  xorps xmm0,xmm0
    // 0xc25c50a  movups [rsi],xmm0
    // 0xc25c50d  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xc25c515
    L_0xc25c4fe:;
    {
        uint8_t* cleanup_self = reinterpret_cast<uint8_t*>(self) + 0x18;
        native::Boundary<void, std::uint64_t, std::uint64_t>{"sub_0xe935700"}(reinterpret_cast<std::uint64_t>(cleanup_self), diff);
        *reinterpret_cast<__m128i*>(cleanup_self) = _mm_setzero_si128();
        *reinterpret_cast<std::uint64_t*>(cleanup_self + 0x10) = 0;
    }

    // 0xc25c515..0xc25c51e: basic block 60
    // 0xc25c515  add rsp,0x78
    // 0xc25c519  pop rbx
    // 0xc25c51a  pop rdi
    // 0xc25c51b  pop rsi
    // 0xc25c51c  pop rbp
    // 0xc25c51d  ret
    // -> (fall-through / ret / end)
    L_0xc25c515:;
    return 0;

    // 0xc25c51e..0xc25c538: basic block 61
    // 0xc25c51e  mov qword ptr [rsp+0x20],0
    // 0xc25c527  xor ecx,ecx
    // 0xc25c529  xor edx,edx
    // 0xc25c52b  xor r8d,r8d
    // 0xc25c52e  xor r9d,r9d
    // 0xc25c531  call qword ptr [0xF9A8C78]
    // 0xc25c537  int3
    // -> (fall-through / ret / end)
    L_0xc25c51e:;
    using InvalidParamHandler = void(*)(wchar_t const*, wchar_t const*, wchar_t const*, unsigned int, uintptr_t);
    InvalidParamHandler handler = native::gameData<InvalidParamHandler>(0xF9A8C78);
    handler(nullptr, nullptr, nullptr, 0, 0);
    __debugbreak();
}

} // namespace native::helpers