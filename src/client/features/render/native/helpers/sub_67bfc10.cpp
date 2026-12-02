// LIFT 0x67bfc10 size 0x20b 1.26.62.01 sub_67bfc10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bfc10.h"
#include "client/features/render/native/helpers/sub_67bfe80.h"
#include "client/features/render/native/helpers/sub_11666d0.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"
#include "client/features/render/native/helpers/sub_11664a0.h"
#include "client/features/render/native/helpers/sub_11662f0.h"
#include "client/features/render/native/helpers/sub_6ae330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_e935700(void* rcx);

namespace native::helpers {

LIFT_FN(sub_67bfc10, "sub_67bfc10", 0x67bfc10, sub_67bfc10, nullptr);

// Verbatim call instructions from the disassembly of [0x67bfc10, 0x67bfe1b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67bfc28  call 0x67BFE80
0x67bfc38  call 0x11666D0
0x67bfc45  call 0x9BD3C0
0x67bfcb7  call qword ptr [0xF99FFA0]
0x67bfcd2  call 0x11664A0
0x67bfcdf  call 0x9BD3C0
0x67bfd57  call qword ptr [0xF99FFA0]
0x67bfd6c  call 0x11662F0
0x67bfd75  call 0x6AE330
0x67bfdaf  call qword ptr [0xF99FFA0]
0x67bfde5  call 0xE935700
0x67bfe14  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67bfc10, 0x67bfe1b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67bfc10(BgfxFrameBuilder* self) {
    void* rdi = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rbx = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    // 0x67bfc10..0x67bfc5d: basic block 0
    // 0x67bfc10  push rbp
    // 0x67bfc11  push rsi
    // 0x67bfc12  push rdi
    // 0x67bfc13  push rbx
    // 0x67bfc14  sub rsp,0x38
    // 0x67bfc18  lea rbp,[rsp+0x30]
    // 0x67bfc1d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67bfc25  mov rsi,rcx
    // 0x67bfc28  call 0x67BFE80
    // 0x67bfc2d  nop
    // 0x67bfc2e  lea rdi,[rsi+0x180]
    // 0x67bfc35  mov rcx,rdi
    // 0x67bfc38  call 0x11666D0
    // 0x67bfc3d  nop
    // 0x67bfc3e  lea rcx,[rsi+0x220]
    // 0x67bfc45  call 0x9BD3C0
    // 0x67bfc4a  lea rax,[rsi+0x1C0]
    // 0x67bfc51  mov rcx,[rsi+0x1C0]
    // 0x67bfc58  cmp rcx,rax
    // 0x67bfc5b  je short 0x67BFC7D
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x67bfc7d
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x67bfc5d
    // [open] translate statements for this block
    L_0x67bfc10:;
    sub_67bfe80(reinterpret_cast<native::helpers::FrameBuilder*>(self));
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x180);
    sub_11666d0(rdi);
    sub_9bd3c0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x220));
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x1C0);
    rcx = self->list1c0_head;
    if (rcx == rax) {
        goto L_0x67bfc7d;
    }
    goto L_0x67bfc5d;

    // 0x67bfc5d..0x67bfc60: basic block 1
    // 0x67bfc5d  nop [rax]
    // -> if fallthrough goto L_0x67bfc60
    // [open] translate statements for this block
    L_0x67bfc5d:;
    // nop [rax] - no-op memory reference
    goto L_0x67bfc60;

    // 0x67bfc60..0x67bfc7d: basic block 2
    // 0x67bfc60  mov rdx,[rcx]
    // 0x67bfc63  mov r8,[rcx+8]
    // 0x67bfc67  mov [r8],rdx
    // 0x67bfc6a  mov [rdx+8],r8
    // 0x67bfc6e  mov [rcx],rcx
    // 0x67bfc71  mov [rcx+8],rcx
    // 0x67bfc75  mov rcx,[rax]
    // 0x67bfc78  cmp rcx,rax
    // 0x67bfc7b  jne short 0x67BFC60
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x67bfc60
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x67bfc7d
    // [open] translate statements for this block
    L_0x67bfc60:;
    {
        ListEntry* entry = reinterpret_cast<ListEntry*>(rcx);
        void* rdx = entry->next;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x8);
        *reinterpret_cast<void**>(r8) = rdx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 0x8) = r8;
        entry->next = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x8) = rcx;
        rcx = *reinterpret_cast<void**>(rax);
    }
    if (rcx != rax) {
        goto L_0x67bfc60;
    }
    goto L_0x67bfc7d;

    // 0x67bfc7d..0x67bfc82: basic block 3
    // 0x67bfc7d  cmp rcx,rax
    // 0x67bfc80  je short 0x67BFC9E
    // -> if *(a0+0x1C0) == a0+0x1C0 goto L_0x67bfc9e
    // -> if *(a0+0x1C0) != a0+0x1C0 goto L_0x67bfc82
    // [open] translate statements for this block
    L_0x67bfc7d:;
    if (rcx == rax) {
        goto L_0x67bfc9e;
    }
    goto L_0x67bfc82;

    // 0x67bfc82..0x67bfc9e: basic block 4
    // 0x67bfc82  mov rdx,[rsi+0x1C8]
    // 0x67bfc89  mov [rdx],rcx
    // 0x67bfc8c  mov [rcx+8],rdx
    // 0x67bfc90  mov [rsi+0x1C0],rax
    // 0x67bfc97  mov [rsi+0x1C8],rax
    // -> if fallthrough goto L_0x67bfc9e
    // [open] translate statements for this block
    L_0x67bfc82:;
    {
        void* rdx = reinterpret_cast<void*>(self->list1c8_tail);
        *reinterpret_cast<void**>(rdx) = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x8) = rdx;
        self->list1c0_head = rax;
        self->list1c8_tail = reinterpret_cast<uint64_t>(rax);
    }
    goto L_0x67bfc9e;

    // 0x67bfc9e..0x67bfcaa: basic block 5
    // 0x67bfc9e  mov rcx,[rsi+0x1B8]
    // 0x67bfca5  test rcx,rcx
    // 0x67bfca8  je short 0x67BFCC8
    // -> if *(a0+0x1B8) == 0 goto L_0x67bfcc8
    // -> if *(a0+0x1B8) != 0 goto L_0x67bfcaa
    // [open] translate statements for this block
    L_0x67bfc9e:;
    rcx = self->obj1b8;
    if (rcx == nullptr) {
        goto L_0x67bfcc8;
    }
    goto L_0x67bfcaa;

    // 0x67bfcaa..0x67bfcc8: basic block 6
    // 0x67bfcaa  cmp rcx,rdi
    // 0x67bfcad  setne dl
    // 0x67bfcb0  mov rax,[rcx]
    // 0x67bfcb3  mov rax,[rax+0x20]
    // 0x67bfcb7  call qword ptr [0xF99FFA0]
    // 0x67bfcbd  mov qword ptr [rsi+0x1B8],0
    // -> if fallthrough goto L_0x67bfcc8
    // [open] translate statements for this block
    L_0x67bfcaa:;
    {
        bool ne = (rcx != rdi);
        ListEntry* entry = reinterpret_cast<ListEntry*>(rcx);
        void* vtable_slot = entry->vtable_slot; // loaded from [rax+0x20] where rax = [rcx]
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable_slot)(rcx);
        self->obj1b8 = nullptr;
    }
    goto L_0x67bfcc8;

    // 0x67bfcc8..0x67bfcf7: basic block 7
    // 0x67bfcc8  lea rdi,[rsi+0xD8]
    // 0x67bfccf  mov rcx,rdi
    // 0x67bfcd2  call 0x11664A0
    // 0x67bfcd7  nop
    // 0x67bfcd8  lea rcx,[rsi+0x178]
    // 0x67bfcdf  call 0x9BD3C0
    // 0x67bfce4  lea rax,[rsi+0x118]
    // 0x67bfceb  mov rcx,[rsi+0x118]
    // 0x67bfcf2  cmp rcx,rax
    // 0x67bfcf5  je short 0x67BFD1D
    // -> if *(a0+0x118) == a0+0x118 goto L_0x67bfd1d
    // -> if *(a0+0x118) != a0+0x118 goto L_0x67bfcf7
    // [open] translate statements for this block
    L_0x67bfcc8:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0xD8);
    sub_11664a0(rdi);
    sub_9bd3c0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x178));
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x118);
    rcx = self->list118_head;
    if (rcx == rax) {
        goto L_0x67bfd1d;
    }
    goto L_0x67bfcf7;

    // 0x67bfcf7..0x67bfd00: basic block 8
    // 0x67bfcf7  nop [rax+rax]
    // -> if fallthrough goto L_0x67bfd00
    // [open] translate statements for this block
    L_0x67bfcf7:;
    // nop [rax+rax] - no-op memory reference
    goto L_0x67bfd00;

    // 0x67bfd00..0x67bfd1d: basic block 9
    // 0x67bfd00  mov rdx,[rcx]
    // 0x67bfd03  mov r8,[rcx+8]
    // 0x67bfd07  mov [r8],rdx
    // 0x67bfd0a  mov [rdx+8],r8
    // 0x67bfd0e  mov [rcx],rcx
    // 0x67bfd11  mov [rcx+8],rcx
    // 0x67bfd15  mov rcx,[rax]
    // 0x67bfd18  cmp rcx,rax
    // 0x67bfd1b  jne short 0x67BFD00
    // -> if *(a0+0x118) != a0+0x118 goto L_0x67bfd00
    // -> if *(a0+0x118) == a0+0x118 goto L_0x67bfd1d
    // [open] translate statements for this block
    L_0x67bfd00:;
    {
        ListEntry* entry = reinterpret_cast<ListEntry*>(rcx);
        void* rdx = entry->next;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x8);
        *reinterpret_cast<void**>(r8) = rdx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 0x8) = r8;
        entry->next = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x8) = rcx;
        rcx = *reinterpret_cast<void**>(rax);
    }
    if (rcx != rax) {
        goto L_0x67bfd00;
    }
    goto L_0x67bfd1d;

    // 0x67bfd1d..0x67bfd22: basic block 10
    // 0x67bfd1d  cmp rcx,rax
    // 0x67bfd20  je short 0x67BFD3E
    // -> if *(a0+0x118) == a0+0x118 goto L_0x67bfd3e
    // -> if *(a0+0x118) != a0+0x118 goto L_0x67bfd22
    // [open] translate statements for this block
    L_0x67bfd1d:;
    if (rcx == rax) {
        goto L_0x67bfd3e;
    }
    goto L_0x67bfd22;

    // 0x67bfd22..0x67bfd3e: basic block 11
    // 0x67bfd22  mov rdx,[rsi+0x120]
    // 0x67bfd29  mov [rdx],rcx
    // 0x67bfd2c  mov [rcx+8],rdx
    // 0x67bfd30  mov [rsi+0x118],rax
    // 0x67bfd37  mov [rsi+0x120],rax
    // -> if fallthrough goto L_0x67bfd3e
    // [open] translate statements for this block
    L_0x67bfd22:;
    {
        void* rdx = reinterpret_cast<void*>(self->list120_tail);
        *reinterpret_cast<void**>(rdx) = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x8) = rdx;
        self->list118_head = rax;
        self->list120_tail = reinterpret_cast<uint64_t>(rax);
    }
    goto L_0x67bfd3e;

    // 0x67bfd3e..0x67bfd4a: basic block 12
    // 0x67bfd3e  mov rcx,[rsi+0x110]
    // 0x67bfd45  test rcx,rcx
    // 0x67bfd48  je short 0x67BFD68
    // -> if *(a0+0x110) == 0 goto L_0x67bfd68
    // -> if *(a0+0x110) != 0 goto L_0x67bfd4a
    // [open] translate statements for this block
    L_0x67bfd3e:;
    rcx = self->list110_head;
    if (rcx == nullptr) {
        goto L_0x67bfd68;
    }
    goto L_0x67bfd4a;

    // 0x67bfd4a..0x67bfd68: basic block 13
    // 0x67bfd4a  cmp rcx,rdi
    // 0x67bfd4d  setne dl
    // 0x67bfd50  mov rax,[rcx]
    // 0x67bfd53  mov rax,[rax+0x20]
    // 0x67bfd57  call qword ptr [0xF99FFA0]
    // 0x67bfd5d  mov qword ptr [rsi+0x110],0
    // -> if fallthrough goto L_0x67bfd68
    // [open] translate statements for this block
    L_0x67bfd4a:;
    {
        bool ne = (rcx != rdi);
        ListEntry* entry = reinterpret_cast<ListEntry*>(rcx);
        void* vtable_slot = entry->vtable_slot; // loaded from [rax+0x20] where rax = [rcx]
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable_slot)(rcx);
        self->list110_head = nullptr;
    }
    goto L_0x67bfd68;

    // 0x67bfd68..0x67bfd82: basic block 14
    // 0x67bfd68  lea rcx,[rsi+0x30]
    // 0x67bfd6c  call 0x11662F0
    // 0x67bfd71  lea rcx,[rsi+0x18]
    // 0x67bfd75  call 0x6AE330
    // 0x67bfd7a  mov rdi,[rsi]
    // 0x67bfd7d  test rdi,rdi
    // 0x67bfd80  je short 0x67BFDF8
    // -> if *(a0) == 0 goto L_0x67bfdf8
    // -> if *(a0) != 0 goto L_0x67bfd82
    // [open] translate statements for this block
    L_0x67bfd68:;
    sub_11662f0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x30));
    sub_6ae330(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x18));
    rdi = self->begin;
    if (rdi == nullptr) {
        goto L_0x67bfdf8;
    }
    goto L_0x67bfd82;

    // 0x67bfd82..0x67bfd8b: basic block 15
    // 0x67bfd82  mov rbx,[rsi+8]
    // 0x67bfd86  cmp rdi,rbx
    // 0x67bfd89  jne short 0x67BFD99
    // -> if *(a0) != *(a0+0x8) goto L_0x67bfd99
    // -> if *(a0) == *(a0+0x8) goto L_0x67bfd8b
    // [open] translate statements for this block
    L_0x67bfd82:;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x8);
    if (rdi != rbx) {
        goto L_0x67bfd99;
    }
    goto L_0x67bfd8b;

    // 0x67bfd8b..0x67bfd8d: basic block 16
    // 0x67bfd8b  jmp short 0x67BFDBA
    // -> if jmp goto L_0x67bfdba
    // [open] translate statements for this block
    L_0x67bfd8b:;
    goto L_0x67bfdba;

    // 0x67bfd8d..0x67bfd90: basic block 17
    // 0x67bfd8d  nop [rax]
    // -> if fallthrough goto L_0x67bfd90
    // [open] translate statements for this block
    L_0x67bfd8d:;
    // nop [rax] - no-op memory reference
    goto L_0x67bfd90;

    // 0x67bfd90..0x67bfd99: basic block 18
    // 0x67bfd90  add rdi,0x10
    // 0x67bfd94  cmp rdi,rbx
    // 0x67bfd97  je short 0x67BFDB7
    // -> if ? == *(a0+0x8) goto L_0x67bfdb7
    // -> if ? != *(a0+0x8) goto L_0x67bfd99
    // [open] translate statements for this block
    L_0x67bfd90:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
    if (rdi == rbx) {
        goto L_0x67bfdb7;
    }
    goto L_0x67bfd99;

    // 0x67bfd99..0x67bfda2: basic block 19
    // 0x67bfd99  mov rcx,[rdi+8]
    // 0x67bfd9d  test rcx,rcx
    // 0x67bfda0  je short 0x67BFD90
    // -> if ? == 0 goto L_0x67bfd90
    // -> if ? != 0 goto L_0x67bfda2
    // [open] translate statements for this block
    L_0x67bfd99:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x8);
    if (rcx == nullptr) {
        goto L_0x67bfd90;
    }
    goto L_0x67bfda2;

    // 0x67bfda2..0x67bfda8: basic block 20
    // 0x67bfda2  lock dec dword ptr [rcx+0xC]
    // 0x67bfda6  jne short 0x67BFD90
    // -> if (Dec ?) != 0 goto L_0x67bfd90
    // -> if (Dec ?) == 0 goto L_0x67bfda8
    // [open] translate statements for this block
    L_0x67bfda2:;
    {
        std::uint32_t* refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0xC);
        std::uint32_t new_val = _InterlockedDecrement(refcount);
        if (new_val != 0) {
            goto L_0x67bfd90;
        }
    }
    goto L_0x67bfda8;

    // 0x67bfda8..0x67bfdb7: basic block 21
    // 0x67bfda8  mov rax,[rcx]
    // 0x67bfdab  mov rax,[rax+8]
    // 0x67bfdaf  call qword ptr [0xF99FFA0]
    // 0x67bfdb5  jmp short 0x67BFD90
    // -> if jmp goto L_0x67bfd90
    // [open] translate statements for this block
    L_0x67bfda8:;
    {
        void* rax = *reinterpret_cast<void**>(rcx);
        void* vtable_slot = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x8);
        using Fn = void(*)(void*);
        reinterpret_cast<Fn>(vtable_slot)(rcx);
    }
    goto L_0x67bfd90;

    // 0x67bfdb7..0x67bfdba: basic block 22
    // 0x67bfdb7  mov rdi,[rsi]
    // -> if fallthrough goto L_0x67bfdba
    // [open] translate statements for this block
    L_0x67bfdb7:;
    rdi = self->begin;
    goto L_0x67bfdba;

    // 0x67bfdba..0x67bfdca: basic block 23
    // 0x67bfdba  mov rdx,[rsi+0x10]
    // 0x67bfdbe  sub rdx,rdi
    // 0x67bfdc1  cmp rdx,0x1000
    // 0x67bfdc8  jb short 0x67BFDE2
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x67bfde2
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x67bfdca
    // [open] translate statements for this block
    L_0x67bfdba:;
    {
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x10);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rdi);
        if (diff < 0x1000) {
            goto L_0x67bfde2;
        }
    }
    goto L_0x67bfdca;

    // 0x67bfdca..0x67bfddb: basic block 24
    // 0x67bfdca  mov rax,[rdi-8]
    // 0x67bfdce  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x67bfdd2  sub rdi,rax
    // 0x67bfdd5  cmp rdi,0x20
    // 0x67bfdd9  jae short 0x67BFE01
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x67bfe01
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x67bfddb
    // [open] translate statements for this block
    L_0x67bfdca:;
    {
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x8);
        rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 0x8);
        std::uintptr_t rdi_val = reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rax);
        rdi = reinterpret_cast<void*>(rdi_val);
        if (rdi_val >= 0x20) {
            goto L_0x67bfe01;
        }
    }
    goto L_0x67bfddb;

    // 0x67bfddb..0x67bfde2: basic block 25
    // 0x67bfddb  add rdx,0x27
    // 0x67bfddf  mov rdi,rax
    // -> if fallthrough goto L_0x67bfde2
    // [open] translate statements for this block
    L_0x67bfddb:;
    {
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x10);
        std::uintptr_t new_rdx = reinterpret_cast<std::uintptr_t>(rdx) + 0x27;
        rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) - 0x8);
        // rdx is not used after this block, but we keep the computation for accuracy
        (void)new_rdx;
    }
    goto L_0x67bfde2;

    // 0x67bfde2..0x67bfdf8: basic block 26
    // 0x67bfde2  mov rcx,rdi
    // 0x67bfde5  call 0xE935700
    // 0x67bfdea  xorps xmm0,xmm0
    // 0x67bfded  movups [rsi],xmm0
    // 0x67bfdf0  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x67bfdf8
    // [open] translate statements for this block
    L_0x67bfde2:;
    sub_e935700(rdi);
    xmm0 = _mm_setzero_si128();
    _mm_storeu_si128(reinterpret_cast<__m128i*>(self), xmm0);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x10) = nullptr;
    goto L_0x67bfdf8;

    // 0x67bfdf8..0x67bfe01: basic block 27
    // 0x67bfdf8  add rsp,0x38
    // 0x67bfdfc  pop rbx
    // 0x67bfdfd  pop rdi
    // 0x67bfdfe  pop rsi
    // 0x67bfdff  pop rbp
    // 0x67bfe00  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67bfdf8:;
    return reinterpret_cast<uintptr_t>(self);

    // 0x67bfe01..0x67bfe1b: basic block 28
    // 0x67bfe01  mov qword ptr [rsp+0x20],0
    // 0x67bfe0a  xor ecx,ecx
    // 0x67bfe0c  xor edx,edx
    // 0x67bfe0e  xor r8d,r8d
    // 0x67bfe11  xor r9d,r9d
    // 0x67bfe14  call qword ptr [0xF9A8C78]
    // 0x67bfe1a  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67bfe01:;
    {
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(_AddressOfReturnAddress()) + 0x20) = nullptr;
        using Fn = void(*)(void*, void*, void*, void*);
        reinterpret_cast<Fn>(native::gameData<uintptr_t>(0xF9A8C78))(nullptr, nullptr, nullptr, nullptr);
        __debugbreak(); // int3 - unreachable error path
    }
    // unreachable
    return 0;
}

} // namespace native::helpers
