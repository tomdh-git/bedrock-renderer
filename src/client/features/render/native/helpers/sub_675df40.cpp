// LIFT 0x675df40 size 0x160 1.26.62.01 sub_675df40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675df40.h"


// Forward declare sub_e935700 to avoid including its header (which has a static_assert issue)
// sub_e93500 is in namespace native, takes void* and returns void* (tail jump to sub_392960)
namespace native {
void* sub_e935700(void* a0);
}

namespace native::helpers {

LIFT_FN(sub_675df40, "sub_675df40", 0x675df40, sub_675df40, nullptr);

// Verbatim call instructions from the disassembly of [0x675df40, 0x675e0a0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675df7f  call qword ptr [0xF99FFA0]
0x675df95  call qword ptr [0xF99FFA0]
0x675dfe7  call qword ptr [0xF99FFA0]
0x675dffd  call qword ptr [0xF99FFA0]
0x675e060  call 0xE935700
0x675e099  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x675df40, 0x675e0a0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

[[noreturn]] void sub_675df40(ItemInHandState* self) {
    // Pre-declare all variables to avoid C2362 "initialization skipped by goto"
    RefCountedObject* primary = nullptr;
    ArrayElement* elem = nullptr;
    ArrayHeader* hdr = nullptr;
    ArrayElement* end = nullptr;
    RefCountedObject* obj = nullptr;
    void* buf_ptr = nullptr;
    uintptr_t diff = 0;
    uintptr_t hdr_val = 0;
    uintptr_t adjusted = 0;

    // 0x675df40..0x675df5b: basic block 0
    // 0x675df40  push r15
    // 0x675df42  push r14
    // 0x675df44  push rsi
    // 0x675df45  push rdi
    // 0x675df46  push rbx
    // 0x675df47  sub rsp,0x30
    // 0x675df4b  mov rsi,rcx
    // 0x675df4e  cmp byte ptr [rcx+0x328],1
    // 0x675df55  jne 0x675E014
    // -> if self->state_flag != 1 goto L_0x675e014
    // -> if self->state_flag == 1 goto L_0x675df5b
    L_0x675df40:;
    if (self->state_flag != 1) {
        goto L_0x675e014;
    }

    // 0x675df5b..0x675df64: basic block 1
    // 0x675df5b  cmp byte ptr [rsi+0x308],3
    // 0x675df62  jne short 0x675DF9B
    // -> if self->mode_308 != 3 goto L_0x675df9b
    // -> if self->mode_308 == 3 goto L_0x675df64
    L_0x675df5b:;
    if (self->mode_308 != 3) {
        goto L_0x675df9b;
    }

    // 0x675df64..0x675df70: basic block 2
    // 0x675df64  mov rdi,[rsi+0x300]
    // 0x675df6b  test rdi,rdi
    // 0x675df6e  je short 0x675DF9B
    // -> if self->primary_object == nullptr goto L_0x675df9b
    // -> if self->primary_object != nullptr goto L_0x675df70
    L_0x675df64:;
    primary = self->primary_object;
    if (primary == nullptr) {
        goto L_0x675df9b;
    }

    // 0x675df70..0x675df76: basic block 3
    // 0x675df70  lock dec dword ptr [rdi+8]
    // 0x675df74  jne short 0x675DF9B
    // -> if (atomic_dec(primary->strong_refcount)) != 0 goto L_0x675df9b
    // -> if (atomic_dec(primary->strong_refcount)) == 0 goto L_0x675df76
    L_0x675df70:;
    if (_InterlockedDecrement(&primary->strong_refcount) != 0) {
        goto L_0x675df9b;
    }

    // 0x675df76..0x675df8b: basic block 4
    // 0x675df76  mov rax,[rdi]
    // 0x675df79  mov rax,[rax]
    // 0x675df7c  mov rcx,rdi
    // 0x675df7f  call qword ptr [0xF99FFA0]
    // 0x675df85  lock dec dword ptr [rdi+0xC]
    // 0x675df89  jne short 0x675DF9B
    // -> if (atomic_dec(primary->weak_refcount)) != 0 goto L_0x675df9b
    // -> if (atomic_dec(primary->weak_refcount)) == 0 goto L_0x675df8b
    L_0x675df76:;
    primary->vtable->slot0(primary);  // vtable slot 0 (destructor/release)
    if (_InterlockedDecrement(&primary->weak_refcount) != 0) {
        goto L_0x675df9b;
    }

    // 0x675df8b..0x675df9b: basic block 5
    // 0x675df8b  mov rax,[rdi]
    // 0x675df8e  mov rax,[rax+8]
    // 0x675df92  mov rcx,rdi
    // 0x675df95  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x675df9b
    L_0x675df8b:;
    primary->vtable->slot1(primary);  // vtable slot 1 (final release)

    // 0x675df9b..0x675dfa7: basic block 6
    // 0x675df9b  mov rbx,[rsi+0x2D8]
    // 0x675dfa2  test rbx,rbx
    // 0x675dfa5  je short 0x675E014
    // -> if self->array_begin == nullptr goto L_0x675e014
    // -> if self->array_begin != nullptr goto L_0x675dfa7
    L_0x675df9b:;
    elem = self->array_begin;
    if (elem == nullptr) {
        goto L_0x675e014;
    }

    // 0x675dfa7..0x675dfb7: basic block 7
    // 0x675dfa7  lea r14,[rsi+0x2D8]
    // 0x675dfae  mov r15,[rsi+0x2E0]
    // 0x675dfb5  jmp short 0x675DFC4
    // -> if jmp goto L_0x675dfc4
    L_0x675dfa7:;
    hdr = reinterpret_cast<ArrayHeader*>(&self->array_begin);
    end = self->array_end;
    goto L_0x675dfc4;

    // 0x675dfb7..0x675dfc0: basic block 8
    // 0x675dfb7  nop [rax+rax]
    // -> if fallthrough goto L_0x675dfc0
    L_0x675dfb7:;
    // nop, fall through

    // 0x675dfc0..0x675dfc4: basic block 9
    // 0x675dfc0  add rbx,0x28
    // -> if fallthrough goto L_0x675dfc4
    L_0x675dfc0:;
    elem = reinterpret_cast<ArrayElement*>(reinterpret_cast<uintptr_t>(elem) + 0x28);

    // 0x675dfc4..0x675dfc9: basic block 10
    // 0x675dfc4  cmp rbx,r15
    // 0x675dfc7  je short 0x675E005
    // -> if elem == end goto L_0x675e005
    // -> if elem != end goto L_0x675dfc9
    L_0x675dfc4:;
    if (elem == end) {
        goto L_0x675e005;
    }

    // 0x675dfc9..0x675dfcf: basic block 11
    // 0x675dfc9  cmp byte ptr [rbx+0x18],2
    // 0x675dfcd  jne short 0x675DFC0
    // -> if elem->type != 2 goto L_0x675dfc0
    // -> if elem->type == 2 goto L_0x675dfcf
    L_0x675dfc9:;
    if (elem->type != 2) {
        goto L_0x675dfc0;
    }

    // 0x675dfcf..0x675dfd8: basic block 12
    // 0x675dfcf  mov rdi,[rbx+8]
    // 0x675dfd3  test rdi,rdi
    // 0x675dfd6  je short 0x675DFC0
    // -> if elem->object == nullptr goto L_0x675dfc0
    // -> if elem->object != nullptr goto L_0x675dfd8
    L_0x675dfcf:;
    obj = elem->object;
    if (obj == nullptr) {
        goto L_0x675dfc0;
    }

    // 0x675dfd8..0x675dfde: basic block 13
    // 0x675dfd8  lock dec dword ptr [rdi+8]
    // 0x675dfdc  jne short 0x675DFC0
    // -> if (atomic_dec(obj->strong_refcount)) != 0 goto L_0x675dfc0
    // -> if (atomic_dec(obj->strong_refcount)) == 0 goto L_0x675dfde
    L_0x675dfd8:;
    if (_InterlockedDecrement(&obj->strong_refcount) != 0) {
        goto L_0x675dfc0;
    }

    // 0x675dfde..0x675dff3: basic block 14
    // 0x675dfde  mov rax,[rdi]
    // 0x675dfe1  mov rax,[rax]
    // 0x675dfe4  mov rcx,rdi
    // 0x675dfe7  call qword ptr [0xF99FFA0]
    // 0x675dfed  lock dec dword ptr [rdi+0xC]
    // 0x675dff1  jne short 0x675DFC0
    // -> if (atomic_dec(obj->weak_refcount)) != 0 goto L_0x675dfc0
    // -> if (atomic_dec(obj->weak_refcount)) == 0 goto L_0x675dff3
    L_0x675dfde:;
    obj->vtable->slot0(obj);  // vtable slot 0
    if (_InterlockedDecrement(&obj->weak_refcount) != 0) {
        goto L_0x675dfc0;
    }

    // 0x675dff3..0x675e005: basic block 15
    // 0x675dff3  mov rax,[rdi]
    // 0x675dff6  mov rax,[rax+8]
    // 0x675dffa  mov rcx,rdi
    // 0x675dffd  call qword ptr [0xF99FFA0]
    // 0x675e003  jmp short 0x675DFC0
    // -> if jmp goto L_0x675dfc0
    L_0x675dff3:;
    obj->vtable->slot1(obj);  // vtable slot 1
    goto L_0x675dfc0;

    // 0x675e005..0x675e014: basic block 16
    // 0x675e005  xorps xmm0,xmm0
    // 0x675e008  movups [r14],xmm0
    // 0x675e00c  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x675e014
    L_0x675e005:;
    hdr->begin = nullptr;
    hdr->end = nullptr;
    hdr->field_2e8 = 0;

    // 0x675e014..0x675e01d: basic block 17
    // 0x675e014  cmp byte ptr [rsi+0x238],1
    // 0x675e01b  jne short 0x675E073
    // -> if self->flag_238 != 1 goto L_0x675e073
    // -> if self->flag_238 == 1 goto L_0x675e01d
    L_0x675e014:;
    if (self->flag_238 != 1) {
        goto L_0x675e073;
    }

    // 0x675e01d..0x675e026: basic block 18
    // 0x675e01d  cmp byte ptr [rsi+0x230],1
    // 0x675e024  jne short 0x675E073
    // -> if self->flag_230 != 1 goto L_0x675e073
    // -> if self->flag_230 == 1 goto L_0x675e026
    L_0x675e01d:;
    if (self->flag_230 != 1) {
        goto L_0x675e073;
    }

    // 0x675e026..0x675e035: basic block 19
    // 0x675e026  lea rdi,[rsi+0x1F0]
    // 0x675e02d  mov rcx,[rdi]
    // 0x675e030  test rcx,rcx
    // 0x675e033  je short 0x675E073
    // -> if self->buffer_ptr == nullptr goto L_0x675e073
    // -> if self->buffer_ptr != nullptr goto L_0x675e035
    L_0x675e026:;
    buf_ptr = self->buffer_ptr;
    if (buf_ptr == nullptr) {
        goto L_0x675e073;
    }

    // 0x675e035..0x675e048: basic block 20
    // 0x675e035  mov rdx,[rsi+0x200]
    // 0x675e03c  sub rdx,rcx
    // 0x675e03f  cmp rdx,0x1000
    // 0x675e046  jb short 0x675E060
    // -> if (self->buffer_end - buf_ptr) < 0x1000 goto L_0x675e060
    // -> if (self->buffer_end - buf_ptr) >= 0x1000 goto L_0x675e048
    L_0x675e035:;
    diff = self->buffer_end - reinterpret_cast<uintptr_t>(buf_ptr);
    if (diff < 0x1000) {
        goto L_0x675e060;
    }

    // 0x675e048..0x675e059: basic block 21
    // 0x675e048  mov rax,[rcx-8]
    // 0x675e04c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x675e050  sub rcx,rax
    // 0x675e053  cmp rcx,0x20
    // 0x675e057  jae short 0x675E086
    // -> if (buf_ptr - 8 - *(buf_ptr - 8)) >= 0x20 goto L_0x675e086
    // -> if (buf_ptr - 8 - *(buf_ptr - 8)) < 0x20 goto L_0x675e059
    L_0x675e048:;
    hdr_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(buf_ptr) - 8);
    adjusted = (reinterpret_cast<uintptr_t>(buf_ptr) - 8) - hdr_val;
    if (adjusted >= 0x20) {
        goto L_0x675e086;
    }

    // 0x675e059..0x675e060: basic block 22
    // 0x675e059  or rdx,0x27
    // 0x675e05d  mov rcx,rax
    // -> if fallthrough goto L_0x675e060
    L_0x675e059:;
    diff |= 0x27;
    // rcx = hdr_val (passed as first arg to sub_e935700)

    // 0x675e060..0x675e073: basic block 23
    // 0x675e060  call 0xE935700
    // 0x675e065  xorps xmm0,xmm0
    // 0x675e068  movups [rdi],xmm0
    // 0x675e06b  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x675e073
    L_0x675e060:;
    // sub_e935700 takes one void* argument (in RCX), returns void* (in RAX)
    // The caller passes hdr_val in RCX; RDX/R8/R9 are ignored by the callee.
    native::sub_e935700(reinterpret_cast<void*>(hdr_val));
    // Zero out buffer header at self+0x1f0 (16 bytes + 8 bytes)
    *reinterpret_cast<uint64_t*>(&self->buffer_ptr) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&self->buffer_ptr) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&self->buffer_ptr) + 16) = 0;

    // 0x675e073..0x675e086: basic block 24
    // 0x675e073  mov rcx,rsi
    // 0x675e076  add rsp,0x30
    // 0x675e07a  pop rbx
    // 0x675e07b  pop rdi
    // 0x675e07c  pop rsi
    // 0x675e07d  pop r14
    // 0x675e07f  pop r15
    // 0x675e081  jmp 0x675E140
    // -> tail call to sub_675e140(self)
    L_0x675e073:;
    // Tail call to sub_675e140 at game+0x675e140 (`mov rcx,rsi / jmp 0x675E140`);
    // net effect: return to sub_675df40's caller after sub_675e140 finishes.
    using Fn140 = void(*)(ItemInHandState*);
    reinterpret_cast<Fn140>(native::imageBase() + 0x675e140)(self);
    return;

    // 0x675e086..0x675e0a0: basic block 25
    // 0x675e086  mov qword ptr [rsp+0x20],0
    // 0x675e08f  xor ecx,ecx
    // 0x675e091  xor edx,edx
    // 0x675e093  xor r8d,r8d
    // 0x675e096  xor r9d,r9d
    // 0x675e099  call qword ptr [0xF9A8C78]
    // 0x675e09f  int3
    // -> (fall-through / ret / end)
    L_0x675e086:;
    // Call function pointer at data slot 0xF9A8C78 with 5 zero args
    using FnErr = void(*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
    native::gameData<FnErr>(0xF9A8C78)(0, 0, 0, 0, 0);
    __debugbreak();  // int3
    __assume(0);
}

} // namespace native::helpers
