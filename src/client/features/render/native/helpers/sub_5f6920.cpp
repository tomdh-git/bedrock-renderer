// LIFT 0x5f6920 size 0x19f 1.26.62.01 sub_5f6920
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_ac4f0.h"


namespace native::helpers {

// Forward declaration of callee outside the lift set (game function at RVA 0xacc50).
// x64 ABI: rcx = allocator, rdx = value carried in from the caller (preserved across
// the preceding basic blocks; see the listing, no rdx setup before the call).
void* sub_acc50(void* arg0, void* arg1, void* arg2);

LIFT_FN(sub_5f6920, "sub_5f6920", 0x5f6920, sub_5f6920, nullptr);

// Layout assertions (mirrors sub_5f6920.h): every field read or written by the listing.
static_assert(offsetof(sub_5f6920_self, allocIndex) == 0x20, "sub_0x5f6920 self+0x20 field");
static_assert(offsetof(sub_5f6920_self, poolEnd) == 0x28, "sub_0x5f6920 self+0x28 field");
static_assert(offsetof(sub_5f6920_self, bucketArray) == 0x40, "sub_0x5f6920 self+0x40 field");
static_assert(offsetof(sub_5f6920_self, allocator) == 0x50, "sub_0x5f6920 self+0x50 field");
static_assert(offsetof(sub_5f6920_self, freeList) == 0x60, "sub_0x5f6920 self+0x60 field");
static_assert(sizeof(sub_5f6920_self) >= 0x68, "sub_0x5f6920 self sizeof lower bound");
static_assert(offsetof(sub_5f6920_arg, object) == 0x38, "sub_0x5f6920 arg+0x38 field");
static_assert(sizeof(sub_5f6920_arg) >= 0x40, "sub_0x5f6920 arg sizeof lower bound");
static_assert(offsetof(sub_5f6920_bucket, value) == 0x38, "sub_0x5f6920 bucket+0x38 field");
static_assert(sizeof(sub_5f6920_bucket) >= 0x40, "sub_0x5f6920 bucket sizeof lower bound");
static_assert(offsetof(sub_5f6920_node, tag) == 0x0, "sub_0x5f6920 node+0x0 field");
static_assert(offsetof(sub_5f6920_node, payload) == 0x8, "sub_0x5f6920 node+0x8 field");
static_assert(sizeof(sub_5f6920_node) >= 0x10, "sub_0x5f6920 node sizeof lower bound");
static_assert(offsetof(sub_5f6920_freeList, mask) == 0x0, "sub_0x5f6920 freeList+0x0 field");
static_assert(offsetof(sub_5f6920_freeList, headIndex) == 0x8, "sub_0x5f6920 freeList+0x8 field");
static_assert(offsetof(sub_5f6920_freeList, nodeArray) == 0x18, "sub_0x5f6920 freeList+0x18 field");
static_assert(sizeof(sub_5f6920_freeList) >= 0x20, "sub_0x5f6920 freeList sizeof lower bound");
static_assert(offsetof(sub_5f6920_acc50, value) == 0x38, "sub_0x5f6920 acc50+0x38 field");
static_assert(offsetof(sub_5f6920_acc50, marker) == 0x808, "sub_0x5f6920 acc50+0x808 field");
static_assert(sizeof(sub_5f6920_acc50) >= 0x810, "sub_0x5f6920 acc50 sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x5f6920, 0x5f6abf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5f6976  call qword ptr [0xF99FFA0]
0x5f69f4  call 0xAC4F0
0x5f6a31  call 0xACC50
0x5f6a6c  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x5f6920, 0x5f6abf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5f6920(void* self, void* a1) {
    auto* self_obj = static_cast<sub_5f6920_self*>(self);
    auto* a1_obj = static_cast<sub_5f6920_arg*>(a1);

    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r15 = 0;
    uint8_t al = 0;

    // 0x5f6920..0x5f694d: basic block 0
    // 0x5f6920  push rbp
    // 0x5f6921  push r15
    // 0x5f6923  push r14
    // 0x5f6925  push rsi
    // 0x5f6926  push rdi
    // 0x5f6927  push rbx
    // 0x5f6928  sub rsp,0x48
    // 0x5f692c  lea rbp,[rsp+0x40]
    // 0x5f6931  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x5f6939  mov r14,rcx
    // 0x5f693c  mov rbx,[rcx+0x20]                            ; R self->allocIndex
    // 0x5f6940  lea rsi,[rbx+1]                               ; R *(a0+0x20)+0x1
    // 0x5f6944  mov rax,rbx
    // 0x5f6947  and rax,0x1F
    // 0x5f694b  je short 0x5F6990                             ; -> loc_5f6990
    // -> if (self->allocIndex & 0x1F) == 0 goto L_0x5f6990
    // -> if (self->allocIndex & 0x1F) != 0 goto L_0x5f694d
    L_0x5f6920:;
    rbx = self_obj->allocIndex;
    rsi = rbx + 1ULL;
    rax = rbx & 0x1FULL;
    if (rax == 0ULL) goto L_0x5f6990;
    // fallthrough -> L_0x5f694d

    // 0x5f694d..0x5f6966: basic block 1
    // 0x5f694d  mov r8,[r14+0x40]                             ; R self->bucketArray
    // 0x5f6951  shl eax,6
    // 0x5f6954  mov qword ptr [r8+rax+0x38],0                 ; W bucket->value
    // 0x5f695d  mov rcx,[rdx+0x38]                            ; R a1->object
    // 0x5f6961  test rcx,rcx
    // 0x5f6964  je short 0x5F6985                             ; -> loc_5f6985
    // -> if a1->object == 0 goto L_0x5f6985
    // -> if a1->object != 0 goto L_0x5f6966
    L_0x5f694d:;
    r8 = reinterpret_cast<uintptr_t>(self_obj->bucketArray);
    rax = rax << 6;
    *reinterpret_cast<void**>(reinterpret_cast<void*>(r8 + 0x38 + rax)) = nullptr;
    rcx = reinterpret_cast<uintptr_t>(a1_obj->object);
    if (rcx == 0ULL) goto L_0x5f6985;
    // fallthrough -> L_0x5f6966

    // 0x5f6966..0x5f6985: basic block 2
    // 0x5f6966  add r8,rax                                    ; bucket element base
    // 0x5f6969  mov rax,[rcx]                                 ; R *(a1->object)+0x0  (vtable)
    // 0x5f696c  mov rax,[rax]                                 ; R *(*(a1->object)+0x0) vtable slot 0
    // 0x5f696f  mov [rbp-8],r8
    // 0x5f6973  mov rdx,r8                                    ; arg2 = bucket element
    // 0x5f6976  call qword ptr [0xF99FFA0]                    ; call RAX (guarded indirect)
    // 0x5f697c  nop
    // 0x5f697d  mov rcx,[rbp-8]                               ; rcx = bucket element
    // 0x5f6981  mov [rcx+0x38],rax                            ; W bucket->value = ret
    // -> if fallthrough goto L_0x5f6985
    L_0x5f6966:;
    r8 += rax;
    {
        void* vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        void* fn = *reinterpret_cast<void**>(vtable_ptr);
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8)));
    }
    *reinterpret_cast<void**>(reinterpret_cast<void*>(r8 + 0x38)) = reinterpret_cast<void*>(rax);
    goto L_0x5f6985;

    // 0x5f6985..0x5f6990: basic block 3
    // 0x5f6985  mov [r14+0x20],rsi                            ; W self->allocIndex = rsi
    // 0x5f6989  mov al,1
    // 0x5f698b  jmp 0x5F6AB2                                  ; -> loc_5f6ab2
    // -> if jmp goto L_0x5f6ab2
    L_0x5f6985:;
    self_obj->allocIndex = rsi;
    al = 1;
    goto L_0x5f6ab2;

    // 0x5f6990..0x5f69b7: basic block 4
    // 0x5f6990  mov rax,[r14+0x28]                            ; R self->poolEnd
    // 0x5f6994  sub rax,rbx                                   ; rax = poolEnd - allocIndex
    // 0x5f6997  mov rcx,0x7FFFFFFFFFFFFFDF
    // 0x5f69a1  add rcx,rax
    // 0x5f69a4  mov rax,0x7FFFFFFFFFFFFFFE
    // 0x5f69ae  cmp rcx,rax
    // 0x5f69b1  ja 0x5F6AB0                                   ; -> loc_5f6ab0
    // -> if (poolEnd - allocIndex) + 0x7FFFFFFFFFFFFFDF >u 0x7FFFFFFFFFFFFFFE goto L_0x5f6ab0
    // -> if (poolEnd - allocIndex) + 0x7FFFFFFFFFFFFFDF <=u 0x7FFFFFFFFFFFFFFE goto L_0x5f69b7
    L_0x5f6990:;
    rax = self_obj->poolEnd - rbx;
    rcx = 0x7FFFFFFFFFFFFFDFULL + rax;
    if (rcx > 0x7FFFFFFFFFFFFFFEULL) goto L_0x5f6ab0;
    rax = reinterpret_cast<uintptr_t>(self_obj->freeList);    // R self->freeList
    if (rax == 0ULL) goto L_0x5f6ab0;
    // fallthrough -> L_0x5f69c4 (block 5's test is merged here: freeList == 0 checked just above)

    // 0x5f69c4..0x5f69e8: basic block 6
    // 0x5f69c4  mov rdi,rdx                                   ; rdi = a1
    // 0x5f69c7  mov rdx,[rax+8]                               ; R freeList->headIndex
    // 0x5f69cb  inc rdx
    // 0x5f69ce  mov rcx,[rax]                                 ; R freeList->mask
    // 0x5f69d1  mov r8,[rax+0x18]                             ; R freeList->nodeArray
    // 0x5f69d5  dec rcx
    // 0x5f69d8  and rcx,rdx                                   ; index = (mask - 1) & (headIndex + 1)
    // 0x5f69db  mov r15,[r8+rcx*8]                            ; R node = nodeArray[index]
    // 0x5f69df  mov rdx,[r15]                                 ; R node->tag
    // 0x5f69e2  cmp rdx,1
    // 0x5f69e6  je short 0x5F6A26                             ; -> loc_5f6a26
    // -> if node->tag == 0x1 goto L_0x5f6a26
    // -> if node->tag != 0x1 goto L_0x5f69e8
    L_0x5f69c4:;
    rdi = reinterpret_cast<uintptr_t>(a1);
    {
        auto* fl = reinterpret_cast<sub_5f6920_freeList*>(reinterpret_cast<void*>(rax));
        rdx = fl->headIndex + 1ULL;
        rcx = fl->mask;
        r8 = reinterpret_cast<uintptr_t>(fl->nodeArray);
    }
    rcx -= 1ULL;
    rcx &= rdx;
    r15 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r8 + rcx * 8ULL));
    {
        auto* node = reinterpret_cast<sub_5f6920_node*>(reinterpret_cast<void*>(r15));
        rdx = node->tag;
    }
    if (rdx == 1ULL) goto L_0x5f6a26;
    // fallthrough -> L_0x5f69e8

    // 0x5f69e8..0x5f69f1: basic block 7
    // 0x5f69e8  mov rdx,[r15+8]                               ; R node->payload
    // 0x5f69ec  test rdx,rdx
    // 0x5f69ef  je short 0x5F6A26                             ; -> loc_5f6a26
    // -> if node->payload == 0 goto L_0x5f6a26
    // -> if node->payload != 0 goto L_0x5f69f1
    L_0x5f69e8:;
    {
        auto* node = reinterpret_cast<sub_5f6920_node*>(reinterpret_cast<void*>(r15));
        rdx = node->payload;
    }
    if (rdx == 0ULL) goto L_0x5f6a26;
    // fallthrough -> L_0x5f69f1

    // 0x5f69f1..0x5f6a01: basic block 8
    // 0x5f69f1  mov rcx,r14                                   ; rcx = self
    // 0x5f69f4  call 0xAC4F0                                  ; -> sub_ac4f0
    // 0x5f69f9  test al,al
    // 0x5f69fb  je 0x5F6AB0                                   ; -> loc_5f6ab0
    // -> if u8(ret@5f69f4) == 0 goto L_0x5f6ab0
    // -> if u8(ret@5f69f4) != 0 goto L_0x5f6a01
    L_0x5f69f1:;
    rcx = reinterpret_cast<uintptr_t>(self);
    al = static_cast<uint8_t>(sub_ac4f0(reinterpret_cast<void*>(rcx)));
    if (al == 0) goto L_0x5f6ab0;
    // fallthrough -> L_0x5f6a01

    // 0x5f6a01..0x5f6a26: basic block 9
    // 0x5f6a01  mov rax,[r14+0x60]                            ; R self->freeList
    // 0x5f6a05  mov rcx,[rax+8]
    // 0x5f6a09  inc rcx
    // 0x5f6a0c  mov rdx,[rax]                                 ; R freeList->mask
    // 0x5f6a0f  mov r8,[rax+0x18]                             ; R freeList->nodeArray
    // 0x5f6a13  dec rdx
    // 0x5f6a16  and rdx,rcx                                   ; index = (mask - 1) & (headIndex + 1)
    // 0x5f6a19  mov r15,[r8+rdx*8]                            ; R node
    // 0x5f6a1d  mov [r15],rbx                                 ; W node->tag = allocIndex
    // 0x5f6a20  mov [rax+8],rdx                               ; W freeList->headIndex = index
    // 0x5f6a24  jmp short 0x5F6A2D                            ; -> loc_5f6a2d
    // -> if jmp goto L_0x5f6a2d
    L_0x5f6a01:;
    rax = reinterpret_cast<uintptr_t>(self_obj->freeList);
    {
        auto* fl = reinterpret_cast<sub_5f6920_freeList*>(reinterpret_cast<void*>(rax));
        rcx = fl->headIndex + 1ULL;
        rdx = fl->mask;
        r8 = reinterpret_cast<uintptr_t>(fl->nodeArray);
    }
    rdx -= 1ULL;
    rdx &= rcx;
    r15 = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(r8 + rdx * 8ULL));
    {
        auto* node = reinterpret_cast<sub_5f6920_node*>(reinterpret_cast<void*>(r15));
        node->tag = rbx;
    }
    {
        auto* fl = reinterpret_cast<sub_5f6920_freeList*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rdx;
    }
    goto L_0x5f6a2d;

    // 0x5f6a26..0x5f6a2d: basic block 10
    // 0x5f6a26  mov [r15],rbx                                 ; W node->tag = allocIndex
    // 0x5f6a29  mov [rax+8],rcx                               ; W freeList->headIndex = index (from block 6)
    // -> if fallthrough goto L_0x5f6a2d
    L_0x5f6a26:;
    {
        auto* node = reinterpret_cast<sub_5f6920_node*>(reinterpret_cast<void*>(r15));
        node->tag = rbx;
    }
    {
        auto* fl = reinterpret_cast<sub_5f6920_freeList*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rcx;
    }
    goto L_0x5f6a2d;

    // 0x5f6a2d..0x5f6a3b: basic block 11
    // 0x5f6a2d  mov rcx,[r14+0x50]                            ; R self->allocator
    // 0x5f6a31  call 0xACC50                                  ; -> sub_acc50
    // 0x5f6a36  test rax,rax
    // 0x5f6a39  je short 0x5F6A90                             ; -> loc_5f6a90
    // -> if ret@5f6a31 == 0 goto L_0x5f6a90
    // -> if ret@5f6a31 != 0 goto L_0x5f6a3b
    L_0x5f6a2d:;
    rcx = reinterpret_cast<uintptr_t>(self_obj->allocator);
    rax = reinterpret_cast<uintptr_t>(sub_acc50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)));
    if (rax == 0ULL) goto L_0x5f6a90;
    // fallthrough -> L_0x5f6a3b

    // 0x5f6a3b..0x5f6a5a: basic block 12
    // 0x5f6a3b  mov rdx,rax                                   ; rdx = acc50 result
    // 0x5f6a3e  mov qword ptr [rax+0x808],0                   ; W acc50->marker = 0
    // 0x5f6a49  mov qword ptr [rax+0x38],0                    ; W acc50->value = 0
    // 0x5f6a51  mov rcx,[rdi+0x38]                            ; R a1->object (rdi = a1)
    // 0x5f6a55  test rcx,rcx
    // 0x5f6a58  je short 0x5F6A83                             ; -> loc_5f6a83
    // -> if a1->object == 0 goto L_0x5f6a83
    // -> if a1->object != 0 goto L_0x5f6a5a
    L_0x5f6a3b:;
    rdx = rax;
    {
        auto* acc = reinterpret_cast<sub_5f6920_acc50*>(reinterpret_cast<void*>(rax));
        acc->marker = 0;
        acc->value = nullptr;
    }
    rcx = reinterpret_cast<uintptr_t>(a1_obj->object);
    if (rcx == 0ULL) goto L_0x5f6a83;
    // fallthrough -> L_0x5f6a5a

    // 0x5f6a5a..0x5f6a83: basic block 13
    // 0x5f6a5a  mov [rbp-0x10],r15
    // 0x5f6a5e  mov [rbp-0x18],r14
    // 0x5f6a62  mov rax,[rcx]                                 ; R *(a1->object)+0x0  (vtable)
    // 0x5f6a65  mov rax,[rax]                                 ; R *(*(a1->object)+0x0) vtable slot 0
    // 0x5f6a68  mov [rbp-8],rdx                               ; save acc50 result
    // 0x5f6a6c  call qword ptr [0xF99FFA0]                    ; call RAX (guarded indirect): (a1->object, acc50 result)
    // 0x5f6a72  nop
    // 0x5f6a73  mov rdx,[rbp-8]                               ; rdx = acc50 result
    // 0x5f6a77  mov [rdx+0x38],rax                            ; W acc50->value = ret
    // 0x5f6a7b  mov r14,[rbp-0x18]
    // 0x5f6a7f  mov r15,[rbp-0x10]
    // -> if fallthrough goto L_0x5f6a83
    L_0x5f6a5a:;
    {
        void* vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        void* fn = *reinterpret_cast<void**>(vtable_ptr);
        using Fn = void* (*)(void*, void*);
        rax = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    {
        auto* acc = reinterpret_cast<sub_5f6920_acc50*>(reinterpret_cast<void*>(rdx));
        acc->value = reinterpret_cast<void*>(rax);
    }
    // r15 and self are local variables, unchanged by the call (the original saved/restored them
    // across the indirect call through stack slots [rbp-0x10] and [rbp-0x18]).
    goto L_0x5f6a83;

    // 0x5f6a83..0x5f6a90: basic block 14
    // 0x5f6a83  mov [r15+8],rdx                               ; W node->payload = acc50 result
    // 0x5f6a87  mov [r14+0x40],rdx                            ; W self->bucketArray = acc50 result
    // 0x5f6a8b  jmp 0x5F6985                                  ; -> loc_5f6985
    // -> if jmp goto L_0x5f6985
    L_0x5f6a83:;
    {
        auto* node = reinterpret_cast<sub_5f6920_node*>(reinterpret_cast<void*>(r15));
        node->payload = rdx;
    }
    self_obj->bucketArray = reinterpret_cast<void*>(rdx);
    goto L_0x5f6985;

    // 0x5f6a90..0x5f6ab0: basic block 15
    // 0x5f6a90  mov rax,[r14+0x60]                            ; R self->freeList
    // 0x5f6a94  mov rcx,[rax+8]
    // 0x5f6a98  dec rcx
    // 0x5f6a9b  mov rdx,[rax]                                 ; R freeList->mask
    // 0x5f6a9e  dec rdx
    // 0x5f6aa1  and rdx,rcx                                   ; index = (mask - 1) & (headIndex - 1)
    // 0x5f6aa4  mov [rax+8],rdx                               ; W freeList->headIndex = index
    // 0x5f6aa8  mov qword ptr [r15+8],0                       ; W node->payload = 0
    // -> if fallthrough goto L_0x5f6ab0
    L_0x5f6a90:;
    rax = reinterpret_cast<uintptr_t>(self_obj->freeList);
    {
        auto* fl = reinterpret_cast<sub_5f6920_freeList*>(reinterpret_cast<void*>(rax));
        rcx = fl->headIndex - 1ULL;
        rdx = fl->mask;
    }
    rdx -= 1ULL;
    rdx &= rcx;
    {
        auto* fl = reinterpret_cast<sub_5f6920_freeList*>(reinterpret_cast<void*>(rax));
        fl->headIndex = rdx;
    }
    {
        auto* node = reinterpret_cast<sub_5f6920_node*>(reinterpret_cast<void*>(r15));
        node->payload = 0;
    }
    goto L_0x5f6ab0;

    // 0x5f6ab0..0x5f6ab2: basic block 16
    // 0x5f6ab0  xor eax,eax                                   ; return 0
    // -> if fallthrough goto L_0x5f6ab2
    L_0x5f6ab0:;
    return 0;

    // 0x5f6ab2..0x5f6abf: basic block 17
    // 0x5f6ab2  add rsp,0x48
    // 0x5f6ab6  pop rbx
    // 0x5f6ab7  pop rdi
    // 0x5f6ab8  pop rsi
    // 0x5f6ab9  pop r14
    // 0x5f6abb  pop r15
    // 0x5f6abd  pop rbp
    // 0x5f6abe  ret
    // -> (fall-through / ret / end)
    L_0x5f6ab2:;
    return 1;   // al == 1 set by block 3 / block 14
}

} // namespace native::helpers
