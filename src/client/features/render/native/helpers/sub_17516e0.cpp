// LIFT 0x17516e0 size 0x146 1.26.62.01 sub_17516e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_17516e0.h"


namespace native::helpers {

// Layout assertions for liftcheck (mirrored from .h)
static_assert(offsetof(sub_17516e0_rcx, begin) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_17516e0_rcx, end) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_17516e0_rcx, capacity) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_17516e0_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_17516e0_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_17516e0_rcx, nested_begin) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_17516e0_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_17516e0_rcx, ref_obj) == 0x48, "rcx+0x48");
static_assert(sizeof(sub_17516e0_rcx) >= 0x50, "rcx sizeof");
static_assert(offsetof(sub_17516e0_rdx, begin) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_17516e0_rdx, end) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_17516e0_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_17516e0_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_17516e0_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_17516e0_rdx, f30) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_17516e0_rdx, f40) == 0x40, "rdx+0x40");
static_assert(offsetof(sub_17516e0_rdx, ref_obj) == 0x48, "rdx+0x48");
static_assert(sizeof(sub_17516e0_rdx) >= 0x50, "rdx sizeof");
static_assert(offsetof(sub_17516e0_r12, vtable) == 0x0, "r12+0x0");
static_assert(offsetof(sub_17516e0_r12, refcount1) == 0x8, "r12+0x8");
static_assert(offsetof(sub_17516e0_r12, refcount2) == 0xC, "r12+0xC");
static_assert(sizeof(sub_17516e0_r12) >= 0x10, "r12 sizeof");

LIFT_FN(sub_17516e0, "sub_17516e0", 0x17516e0, sub_17516e0, nullptr);

// Verbatim call instructions from the disassembly of [0x17516e0, 0x1751826) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x175171e  call 0x1D0130
0x175172f  call 0xEEC6DE0
0x1751762  call 0xEEC6DE0
0x175177c  call 0xEEC6DE0
0x1751791  call 0xEEC6DE0
0x17517bb  call 0xC324E0
0x17517f9  call qword ptr [0xF99FFA0]
0x175180f  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x17516e0, 0x1751826) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_17516e0(void* dst, const void* src) {
    auto* a0 = static_cast<sub_17516e0_rcx*>(dst);
    auto* a1 = static_cast<const sub_17516e0_rdx*>(src);

    // Pre-declare all variables used across gotos (C++ requires this)
    void* src_begin = nullptr;
    void* src_end = nullptr;
    std::uint64_t src_size_bytes = 0;
    std::uint64_t src_count = 0;
    void* dst_begin = nullptr;
    void* dst_capacity = nullptr;
    std::uint64_t dst_capacity_bytes = 0;
    void* new_begin = nullptr;
    void* dst_end = nullptr;
    std::uint64_t dst_size_bytes = 0;
    std::uint64_t dst_count = 0;
    std::uint64_t extra_count = 0;
    void* dst_end_old = nullptr;
    std::uint64_t extra_bytes = 0;
    void* new_end = nullptr;
    std::uint64_t nested_size = 0;
    std::uint64_t nested_count = 0;
    void* src_ref = nullptr;
    void* old_ref = nullptr;
    sub_17516e0_r12* old_ref_obj = nullptr;
    long new_count = 0;
    void* vtable = nullptr;
    native::VtableFn0 dtor = nullptr;
    native::VtableFn1 deleter = nullptr;

    // 0x17516e0..0x17516f8: basic block 0
    // 0x17516e0  push r15
    // 0x17516e2  push r14
    // 0x17516e4  push r12
    // 0x17516e6  push rsi
    // 0x17516e7  push rdi
    // 0x17516e8  push rbx
    // 0x17516e9  sub rsp,0x28
    // 0x17516ed  mov rdi,rdx
    // 0x17516f0  mov rsi,rcx
    // 0x17516f3  cmp rcx,rdx
    // 0x17516f6  je short 0x1751739
    // -> if a0 == a1 goto L_0x1751739
    // -> if a0 != a1 goto L_0x17516f8
    L_0x17516e0:;
    if (reinterpret_cast<uintptr_t>(a0) == reinterpret_cast<uintptr_t>(a1)) {
        goto L_0x1751739;
    }

    // 0x17516f8..0x1751718: basic block 1
    // 0x17516f8  mov rbx,[rdi]           ; rbx = a1->begin
    // 0x17516fb  mov r14,[rdi+8]         ; r14 = a1->end
    // 0x17516ff  sub r14,rbx             ; r14 = a1->end - a1->begin (source size in bytes)
    // 0x1751702  mov r15,r14
    // 0x1751705  sar r15,3               ; r15 = r14 / 8 (source element count)
    // 0x1751709  mov rcx,[rsi]           ; rcx = a0->begin
    // 0x175170c  mov rax,[rsi+0x10]      ; rax = a0->capacity
    // 0x1751710  sub rax,rcx             ; rax = a0->capacity - a0->begin (dest capacity in bytes)
    // 0x1751713  cmp r14,rax
    // 0x1751716  jbe short 0x1751749
    // -> if source_size <= dest_capacity_bytes goto L_0x1751749
    // -> if source_size > dest_capacity_bytes goto L_0x1751718
    L_0x17516f8:;
    src_begin = a1->begin;
    src_end = a1->end;
    src_size_bytes = static_cast<char*>(src_end) - static_cast<char*>(src_begin);
    src_count = src_size_bytes >> 3;

    dst_begin = a0->begin;
    dst_capacity = a0->capacity;
    dst_capacity_bytes = static_cast<char*>(dst_capacity) - static_cast<char*>(dst_begin);

    if (src_size_bytes <= dst_capacity_bytes) {
        goto L_0x1751749;
    }

    // 0x1751718..0x1751739: basic block 2
    // 0x1751718  mov rcx,rsi
    // 0x175171b  mov rdx,r15
    // 0x175171e  call 0x1D0130         ; sub_1d0130(a0, src_count)
    // 0x1751723  mov r15,[rsi]         ; r15 = a0->begin (new begin after realloc)
    // 0x1751726  mov rcx,r15
    // 0x1751729  mov rdx,rbx
    // 0x175172c  mov r8,r14
    // 0x175172f  call 0xEEC6DE0        ; memmove(a0->begin, src_begin, src_size_bytes)
    // 0x1751734  add r15,r14           ; r15 = a0->begin + src_size_bytes (new end)
    // 0x1751737  jmp short 0x1751796
    // -> if jmp goto L_0x1751796
    L_0x1751718:;
    new_begin = native::sub_1d0130(a0, src_count);
    a0->begin = new_begin;
    native::sub_eec6de0(new_begin, src_begin, src_size_bytes);
    a0->end = static_cast<char*>(new_begin) + src_size_bytes;
    goto L_0x1751796;

    // 0x1751739..0x1751749: basic block 3 (self-assignment fast path)
    // 0x1751739  mov eax,[rdi+0x20]
    // 0x175173c  mov [rsi+0x20],eax
    // 0x175173f  mov rax,[rdi+0x18]
    // 0x1751743  mov [rsi+0x18],rax
    // 0x1751747  jmp short 0x17517C0
    // -> if jmp goto L_0x17517c0
    L_0x1751739:;
    a0->f20 = a1->f20;
    a0->f18 = a1->f18;
    goto L_0x17517c0;

    // 0x1751749..0x175175c: basic block 4
    // 0x1751749  mov r12,[rsi+8]       ; r12 = a0->end
    // 0x175174d  sub r12,rcx           ; r12 = a0->end - a0->begin (dest size in bytes)
    // 0x1751750  mov rax,r12
    // 0x1751753  sar rax,3             ; rax = r12 / 8 (dest element count)
    // 0x1751757  sub r15,rax           ; r15 = src_count - dest_count
    // 0x175175a  jbe short 0x1751787
    // -> if src_count <= dest_count goto L_0x1751787
    // -> if src_count > dest_count goto L_0x175175c
    L_0x1751749:;
    dst_end = a0->end;
    dst_size_bytes = static_cast<char*>(dst_end) - static_cast<char*>(dst_begin);
    dst_count = dst_size_bytes >> 3;
    extra_count = src_count - dst_count;

    if (src_count <= dst_count) {
        goto L_0x1751787;
    }

    // 0x175175c..0x1751787: basic block 5
    // 0x175175c  mov rdx,rbx
    // 0x175175f  mov r8,r12
    // 0x1751762  call 0xEEC6DE0        ; memmove(a0->begin, src_begin, dst_size_bytes)
    // 0x1751767  add rbx,r12           ; rbx = src_begin + dst_size_bytes (src remaining)
    // 0x175176a  mov r14,[rsi+8]       ; r14 = a0->end
    // 0x175176e  lea r8,[r15*8]        ; r8 = extra_count * 8 (extra bytes)
    // 0x1751776  mov rcx,r14
    // 0x1751779  mov rdx,rbx
    // 0x175177c  call 0xEEC6DE0        ; memmove(a0->end, src_remaining, extra_bytes)
    // 0x1751781  lea r15,[r14+r15*8]   ; r15 = a0->end + extra_bytes = new end
    // 0x1751785  jmp short 0x1751796
    // -> if jmp goto L_0x1751796
    L_0x175175c:;
    native::sub_eec6de0(dst_begin, src_begin, dst_size_bytes);
    src_begin = static_cast<char*>(src_begin) + dst_size_bytes;
    dst_end_old = a0->end;
    extra_bytes = extra_count << 3;
    native::sub_eec6de0(dst_end_old, src_begin, extra_bytes);
    a0->end = static_cast<char*>(dst_end_old) + extra_bytes;
    goto L_0x1751796;

    // 0x1751787..0x1751796: basic block 6
    // 0x1751787  lea r15,[rcx+r14]     ; r15 = a0->begin + src_size_bytes (new end)
    // 0x175178b  mov rdx,rbx
    // 0x175178e  mov r8,r14
    // 0x1751791  call 0xEEC6DE0        ; memmove(a0->begin, src_begin, src_size_bytes)
    // -> if fallthrough goto L_0x1751796
    L_0x1751787:;
    new_end = static_cast<char*>(dst_begin) + src_size_bytes;
    native::sub_eec6de0(dst_begin, src_begin, src_size_bytes);
    a0->end = new_end;
    // fallthrough

    // 0x1751796..0x17517c0: basic block 7
    // 0x1751796  mov [rsi+8],r15       ; a0->end = new_end
    // 0x175179a  mov rax,[rdi+0x18]
    // 0x175179e  mov [rsi+0x18],rax    ; a0->f18 = a1->f18
    // 0x17517a2  mov eax,[rdi+0x20]
    // 0x17517a5  mov [rsi+0x20],eax    ; a0->f20 = a1->f20
    // 0x17517a8  lea rcx,[rsi+0x28]
    // 0x17517ac  mov rdx,[rdi+0x28]
    // 0x17517b0  mov r8,[rdi+0x30]
    // 0x17517b4  sub r8,rdx            ; r8 = a1->f30 - a1->f28 (nested size)
    // 0x17517b7  sar r8,4              ; r8 = nested_size / 16 (nested element count)
    // 0x17517bb  call 0xC324E0         ; sub_c324e0(&a0->nested_begin, a1->f28, nested_count)
    // -> if fallthrough goto L_0x17517c0
    L_0x1751796:;
    a0->f18 = a1->f18;
    a0->f20 = a1->f20;
    nested_size = static_cast<char*>(a1->f30) - static_cast<char*>(a1->f28);
    nested_count = nested_size >> 4;
    native::sub_c324e0(&a0->nested_begin, a1->f28, nested_count);
    // fallthrough

    // 0x17517c0..0x17517c9: basic block 8
    // 0x17517c0  mov rax,[rdi+0x48]
    // 0x17517c4  test rax,rax
    // 0x17517c7  je short 0x17517D3
    // -> if a1->ref_obj == nullptr goto L_0x17517d3
    // -> if a1->ref_obj != nullptr goto L_0x17517c9
    L_0x17517c0:;
    src_ref = a1->ref_obj;
    if (src_ref == nullptr) {
        goto L_0x17517d3;
    }

    // 0x17517c9..0x17517d3: basic block 9
    // 0x17517c9  lock inc dword ptr [rax+8]  ; ++src_ref->refcount1
    // 0x17517cd  mov rax,[rdi+0x48]
    // 0x17517d1  jmp short 0x17517D5
    // -> if jmp goto L_0x17517d5
    L_0x17517c9:;
    {
        auto* ref_obj = static_cast<sub_17516e0_r12*>(src_ref);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref_obj->refcount1));
    }
    src_ref = a1->ref_obj;
    goto L_0x17517d5;

    // 0x17517d3..0x17517d5: basic block 10
    // 0x17517d3  xor eax,eax       ; rax = 0
    // -> if fallthrough goto L_0x17517d5
    L_0x17517d3:;
    src_ref = nullptr;

    // 0x17517d5..0x17517ea: basic block 11
    // 0x17517d5  mov rcx,[rdi+0x40]
    // 0x17517d9  mov [rsi+0x40],rcx    ; a0->f40 = a1->f40
    // 0x17517dd  mov rdi,[rsi+0x48]    ; rdi = a0->ref_obj (old)
    // 0x17517e1  mov [rsi+0x48],rax    ; a0->ref_obj = src_ref (new)
    // 0x17517e5  test rdi,rdi
    // 0x17517e8  je short 0x1751815
    // -> if a0->old_ref_obj == nullptr goto L_0x1751815
    // -> if a0->old_ref_obj != nullptr goto L_0x17517ea
    L_0x17517d5:;
    a0->f40 = a1->f40;
    old_ref = a0->ref_obj;
    a0->ref_obj = src_ref;
    if (old_ref == nullptr) {
        goto L_0x1751815;
    }

    // 0x17517ea..0x17517f0: basic block 12
    // 0x17517ea  lock dec dword ptr [rdi+8]  ; --old_ref->refcount1
    // 0x17517ee  jne short 0x1751815
    // -> if (--old_ref->refcount1) != 0 goto L_0x1751815
    // -> if (--old_ref->refcount1) == 0 goto L_0x17517f0
    L_0x17517ea:;
    old_ref_obj = static_cast<sub_17516e0_r12*>(old_ref);
    new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old_ref_obj->refcount1));
    if (new_count != 0) {
        goto L_0x1751815;
    }

    // 0x17517f0..0x1751805: basic block 13
    // 0x17517f0  mov rax,[rdi]          ; rax = old_ref->vtable
    // 0x17517f3  mov rax,[rax]          ; rax = vtable[0] (destructor)
    // 0x17517f6  mov rcx,rdi
    // 0x17517f9  call qword ptr [0xF99FFA0]  ; call vtable[0](old_ref) via thunk
    // 0x17517ff  lock dec dword ptr [rdi+0xC]  ; --old_ref->refcount2
    // 0x1751803  jne short 0x1751815
    // -> if (--old_ref->refcount2) != 0 goto L_0x1751815
    // -> if (--old_ref->refcount2) == 0 goto L_0x1751805
    L_0x17517f0:;
    vtable = old_ref_obj->vtable;
    dtor = *reinterpret_cast<native::VtableFn0*>(vtable);
    dtor(old_ref);
    new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old_ref_obj->refcount2));
    if (new_count != 0) {
        goto L_0x1751815;
    }

    // 0x1751805..0x1751815: basic block 14
    // 0x1751805  mov rax,[rdi]          ; rax = old_ref->vtable
    // 0x1751808  mov rax,[rax+8]        ; rax = vtable[1] (deleter)
    // 0x175180c  mov rcx,rdi
    // 0x175180f  call qword ptr [0xF99FFA0]  ; call vtable[1](old_ref) via thunk
    // -> if fallthrough goto L_0x1751815
    L_0x1751805:;
    deleter = *reinterpret_cast<native::VtableFn1*>(static_cast<char*>(vtable) + 8);
    deleter(old_ref);
    // fallthrough

    // 0x1751815..0x1751826: basic block 15
    // 0x1751815  mov rax,rsi
    // 0x1751818  add rsp,0x28
    // 0x175181c  pop rbx
    // 0x175181d  pop rdi
    // 0x175181e  pop rsi
    // 0x175181f  pop r12
    // 0x1751821  pop r14
    // 0x1751823  pop r15
    // 0x1751825  ret
    // -> (fall-through / ret / end)
    L_0x1751815:;
    return a0;
}

} // namespace native::helpers