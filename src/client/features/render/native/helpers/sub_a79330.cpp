// LIFT 0xa79330 size 0x251 1.26.62.01 sub_a79330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a79330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// static_assert for liftcheck layout verification
static_assert(sizeof(native::helpers::sub_a79330_rcx) >= 0x68, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rdx) >= 0x10, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_r8) >= 0x89, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rax) >= 0x28, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rbp) >= 0x41, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rbx) >= 0x10, "layout check");
static_assert(sizeof(native::helpers::sub_a79330_rsp) >= 0x81, "layout check");

namespace native::helpers {

LIFT_FN(sub_a79330, "sub_a79330", 0xa79330, sub_a79330, nullptr);

// Verbatim call instructions from the disassembly of [0xa79330, 0xa79581) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xa79373  call qword ptr [0xF99FFA0]
0xa793cc  call 0x47E8F0
0xa793f5  call qword ptr [0xF99FFA0]
0xa79437  call 0xA79900
0xa794b1  call 0xA79BA0
0xa794cf  call qword ptr [0xF99FFA0]
0xa794e5  call qword ptr [0xF99FFA0]
0xa79507  call qword ptr [0xF99FFA0]
0xa7951d  call qword ptr [0xF99FFA0]
0xa79539  call 0xA79E10
0xa79567  call 0x9BC830
0xa79576  call 0x9BC830
#endif

// Ranges: every instruction of [0xa79330, 0xa79581) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_a79330(void* self, void* a1, void* a2) {
    // Pre-declare all variables to avoid "initialization skipped by goto" errors
    void* rdi = a2;
    void* r15 = a1;
    void* rsi = self;
    void** allocator_vtable = nullptr;
    void* allocator_obj = nullptr;
    void* (*alloc_slot1)(void*, std::uint32_t) = nullptr;
    void* rax = nullptr;
    void* r12 = nullptr;
    void* r14 = nullptr;
    std::uint64_t rbx_val = 0x100000001;
    char* rbp = nullptr;
    void* r13 = nullptr;
    void* r12_val = nullptr;
    void* (*alloc_slot1_2)(void*, std::uint32_t) = nullptr;
    void* rbx = nullptr;
    void* rax_val = nullptr;
    void* rcx_ref = nullptr;
    void* rax_lea = nullptr;
    void* rdx_val = nullptr;
    void* rdx_val2 = nullptr;
    void* rdx_val3 = nullptr;
    void* r8_val = nullptr;
    void* rdx_val4 = nullptr;
    void* r8_val2 = nullptr;
    std::uint16_t field_80 = 0;

    // 0xa79330..0xa79388: basic block 0
    // 0xa79330  push rbp
    // 0xa79331  push r15
    // 0xa79333  push r14
    // 0xa79335  push r13
    // 0xa79337  push r12
    // 0xa79339  push rsi
    // 0xa7933a  push rdi
    // 0xa7933b  push rbx
    // 0xa7933c  sub rsp,0xD8
    // 0xa79343  lea rbp,[rsp+0x80]
    // 0xa7934b  movaps [rbp+0x40],xmm6
    // 0xa7934f  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE
    // 0xa79357  mov rdi,r8
    // 0xa7935a  mov r15,rdx
    // 0xa7935d  mov rsi,rcx
    // 0xa79360  mov rcx,[0x1233E1A8]
    // 0xa79367  mov rax,[rcx]
    // 0xa7936a  mov rax,[rax+8]
    // 0xa7936e  mov edx,0x28
    // 0xa79373  call qword ptr [0xF99FFA0]
    // 0xa79379  mov r12,rax
    // 0xa7937c  mov r14,rax
    // 0xa7937f  test rax,rax
    // 0xa79382  je 0xA79562
    // -> if ret@a79373 == 0 goto L_0xa79562
    // -> if ret@a79373 != 0 goto L_0xa79388
    L_0xa79330:;
    allocator_vtable = get_global_allocator_vtable();
    allocator_obj = *allocator_vtable;
    // rax = allocator_obj->vtable[1] (slot 1 = +0x8)
    alloc_slot1 = *reinterpret_cast<void*(**)(void*, std::uint32_t)>(reinterpret_cast<char*>(allocator_obj) + 0x8);
    rax = alloc_slot1(allocator_obj, 0x28);
    r12 = rax;
    r14 = rax;
    if (rax == nullptr) {
        goto L_0xa79562;
    }

    // 0xa79388..0xa793c1: basic block 1
    // 0xa79388  mov rbx,0x100000001
    // 0xa79392  mov [r14+8],rbx
    // 0xa79396  lea rax,[0xF088990]
    // 0xa7939d  mov [r14],rax
    // 0xa793a0  add r12,0x10
    // 0xa793a4  mov [rbp+0x30],r12
    // 0xa793a8  xorps xmm0,xmm0
    // 0xa793ab  movups [r14+0x10],xmm0
    // 0xa793b0  mov [rbp-0x18],r14
    // 0xa793b4  mov qword ptr [r14+0x20],0
    // 0xa793bc  test rdi,rdi
    // 0xa793bf  je short 0xA793D2
    // -> if a2 == 0 goto L_0xa793d2
    // -> if a2 != 0 goto L_0xa793c1
    L_0xa79388:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x8) = rbx_val;
    *reinterpret_cast<void**>(r14) = vtable_alloc1();
    r12 = reinterpret_cast<char*>(r12) + 0x10;
    // [rbp+0x30] = r12 (stack frame)
    rbp = reinterpret_cast<char*>(_AddressOfReturnAddress()) - 0x80; // approximate rbp from prologue
    *reinterpret_cast<void**>(rbp + 0x30) = r12;
    // xmm0 = 0
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x18) = 0;
    *reinterpret_cast<void**>(rbp - 0x18) = r14;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x20) = 0;
    if (rdi == nullptr) {
        goto L_0xa793d2;
    }

    // 0xa793c1..0xa793d2: basic block 2
    // 0xa793c1  lea r8,[rbp-8]
    // 0xa793c5  mov rcx,[rbp+0x30]
    // 0xa793c9  mov rdx,rdi
    // 0xa793cc  call 0x47E8F0
    // 0xa793d1  nop
    // -> if fallthrough goto L_0xa793d2
    L_0xa793c1:;
    sub_47e8f0(*reinterpret_cast<void**>(rbp + 0x30), rdi, rbp - 8);

    // 0xa793d2..0xa79408: basic block 3
    // 0xa793d2  mov r13,[rbp+0x30]
    // 0xa793d6  mov [rbp+0x10],r13
    // 0xa793da  mov r12,[rbp-0x18]
    // 0xa793de  mov [rbp+0x18],r12
    // 0xa793e2  mov rcx,[0x1233E1A8]
    // 0xa793e9  mov rax,[rcx]
    // 0xa793ec  mov rax,[rax+8]
    // 0xa793f0  mov edx,0xC0
    // 0xa793f5  call qword ptr [0xF99FFA0]
    // 0xa793fb  nop
    // 0xa793fc  mov r14,rax
    // 0xa793ff  test rax,rax
    // 0xa79402  je 0xA79571
    // -> if ret@a793f5 == 0 goto L_0xa79571
    // -> if ret@a793f5 != 0 goto L_0xa79408
    L_0xa793d2:;
    r13 = *reinterpret_cast<void**>(rbp + 0x30);
    *reinterpret_cast<void**>(rbp + 0x10) = r13;
    r12_val = *reinterpret_cast<void**>(rbp - 0x18);
    *reinterpret_cast<void**>(rbp + 0x18) = r12_val;
    allocator_obj = *allocator_vtable;
    // rax = allocator_obj->vtable[1] (slot 1 = +0x8)
    alloc_slot1_2 = *reinterpret_cast<void*(**)(void*, std::uint32_t)>(reinterpret_cast<char*>(allocator_obj) + 0x8);
    rax = alloc_slot1_2(allocator_obj, 0xC0);
    r14 = rax;
    if (rax == nullptr) {
        goto L_0xa79571;
    }

    // 0xa79408..0xa794c0: basic block 4
    // 0xa79408  mov [r14+8],rbx
    // 0xa7940c  lea rax,[0xF0A3D90]
    // 0xa79413  mov [r14],rax
    // 0xa79416  mov [rbp-0x10],r14
    // 0xa7941a  add r14,0x10
    // 0xa7941e  mov [rbp-8],r13
    // 0xa79422  mov [rbp],r12
    // 0xa79426  xorps xmm6,xmm6
    // 0xa79429  movaps [rbp+0x10],xmm6
    // 0xa7942d  lea rbx,[rbp-8]
    // 0xa79431  mov rcx,r14
    // 0xa79434  mov rdx,rbx
    // 0xa79437  call 0xA79900
    // 0xa7943c  nop
    // 0xa7943d  mov [r15],r14
    // 0xa79440  mov rax,[rbp-0x10]
    // 0xa79444  mov [r15+8],rax
    // 0xa79448  lea rcx,[rsi+0x28]
    // 0xa7944c  mov [rbp+0x10],rdi
    // 0xa79450  movups [rbp+0x18],xmm6
    // 0xa79454  lock inc dword ptr [rax+8]
    // 0xa79458  mov rax,[rbp+0x10]
    // 0xa7945c  mov [rbp-8],rax
    // 0xa79460  lea rax,[rbp]
    // 0xa79464  mov rdx,[r15]
    // 0xa79467  mov [rbp],rdx
    // 0xa7946b  mov [rbp+0x28],r15
    // 0xa7946f  mov rdx,[r15+8]
    // 0xa79473  mov [rbp+8],rdx
    // 0xa79477  movups [rbp+0x18],xmm6
    // 0xa7947b  mov rdx,[rsi+0x30]
    // 0xa7947f  mov r8,[rsi+0x48]
    // 0xa79483  mov [rbp-0x38],rdx
    // 0xa79487  mov [rbp-0x30],r8
    // 0xa7948b  mov rdx,[rsi+0x28]
    // 0xa7948f  mov r8,[rsi+0x40]
    // 0xa79493  mov [rbp-0x28],rdx
    // 0xa79497  mov [rbp-0x20],r8
    // 0xa7949b  mov [rsp+0x28],rax
    // 0xa794a0  mov [rsp+0x20],rbx
    // 0xa794a5  lea rdx,[rbp-0x50]
    // 0xa794a9  lea r8,[rbp-0x28]
    // 0xa794ad  lea r9,[rbp-0x38]
    // 0xa794b1  call 0xA79BA0
    // 0xa794b6  nop
    // 0xa794b7  mov rbx,[rbp+8]
    // 0xa794bb  test rbx,rbx
    // 0xa794be  je short 0xA794EB
    // -> if ? == 0 goto L_0xa794eb
    // -> if ? != 0 goto L_0xa794c0
    L_0xa79408:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x8) = rbx_val;
    *reinterpret_cast<void**>(r14) = vtable_alloc2();
    *reinterpret_cast<void**>(rbp - 0x10) = r14;
    r14 = reinterpret_cast<char*>(r14) + 0x10;
    *reinterpret_cast<void**>(rbp - 8) = r13;
    *reinterpret_cast<void**>(rbp) = r12_val;
    // xmm6 = 0
    *reinterpret_cast<std::uint64_t*>(rbp + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = 0;
    rbx = rbp - 8;
    sub_a79900(r14, rbx);
    *reinterpret_cast<void**>(r15) = r14;
    rax_val = *reinterpret_cast<void**>(rbp - 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x8) = rax_val;
    rcx_ref = reinterpret_cast<char*>(rsi) + 0x28;
    *reinterpret_cast<void**>(rbp + 0x10) = rdi;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = 0;
    // lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcx_ref) + 0x8));
    rax_val = *reinterpret_cast<void**>(rbp + 0x10);
    *reinterpret_cast<void**>(rbp - 8) = rax_val;
    rax_lea = rbp;
    rdx_val = *reinterpret_cast<void**>(r15);
    *reinterpret_cast<void**>(rbp) = rdx_val;
    *reinterpret_cast<void**>(rbp + 0x28) = r15;
    rdx_val2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x8);
    *reinterpret_cast<void**>(rbp + 8) = rdx_val2;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x20) = 0;
    rdx_val3 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x30);
    r8_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x48);
    *reinterpret_cast<void**>(rbp - 0x38) = rdx_val3;
    *reinterpret_cast<void**>(rbp - 0x30) = r8_val;
    rdx_val4 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x28);
    r8_val2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x40);
    *reinterpret_cast<void**>(rbp - 0x28) = rdx_val4;
    *reinterpret_cast<void**>(rbp - 0x20) = r8_val2;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(_AddressOfReturnAddress()) + 0x28) = rax_lea; // [rsp+0x28]
    *reinterpret_cast<void**>(reinterpret_cast<char*>(_AddressOfReturnAddress()) + 0x20) = rbx;   // [rsp+0x20]
    sub_a79ba0(reinterpret_cast<void*>(rbp - 0x50), reinterpret_cast<void*>(rbp - 0x28), reinterpret_cast<void*>(rbp - 0x38), rbx, rax_lea);
    rbx = *reinterpret_cast<void**>(rbp + 8);
    if (rbx == nullptr) {
        goto L_0xa794eb;
    }

    // 0xa794c0..0xa794c6: basic block 5
    // 0xa794c0  lock dec dword ptr [rbx+8]
    // 0xa794c4  jne short 0xA794EB
    // -> if (Dec ?) != 0 goto L_0xa794eb
    // -> if (Dec ?) == 0 goto L_0xa794c6
    L_0xa794c0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0x8)) != 0) {
        goto L_0xa794eb;
    }

    // 0xa794c6..0xa794db: basic block 6
    // 0xa794c6  mov rax,[rbx]
    // 0xa794c9  mov rax,[rax]
    // 0xa794cc  mov rcx,rbx
    // 0xa794cf  call qword ptr [0xF99FFA0]
    // 0xa794d5  lock dec dword ptr [rbx+0xC]
    // 0xa794d9  jne short 0xA794EB
    // -> if (Dec ?) != 0 goto L_0xa794eb
    // -> if (Dec ?) == 0 goto L_0xa794db
    L_0xa794c6:;
    {
        void* vtable = *reinterpret_cast<void**>(rbx);
        void* destroy_fn = *reinterpret_cast<void**>(vtable); // vtable[0]
        reinterpret_cast<void(*)(void*)>(destroy_fn)(rbx);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0xC)) != 0) {
        goto L_0xa794eb;
    }

    // 0xa794db..0xa794eb: basic block 7
    // 0xa794db  mov rax,[rbx]
    // 0xa794de  mov rax,[rax+8]
    // 0xa794e2  mov rcx,rbx
    // 0xa794e5  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa794eb
    L_0xa794db:;
    {
        void* vtable = *reinterpret_cast<void**>(rbx);
        void* dealloc_fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x8); // vtable[1]
        reinterpret_cast<void(*)(void*)>(dealloc_fn)(rbx);
    }

    // 0xa794eb..0xa794f8: basic block 8
    // 0xa794eb  mov rbx,[rbp+0x20]
    // 0xa794ef  test rbx,rbx
    // 0xa794f2  mov r14,[rbp+0x28]
    // 0xa794f6  je short 0xA79523
    // -> if ? == 0 goto L_0xa79523
    // -> if ? != 0 goto L_0xa794f8
    L_0xa794eb:;
    rbx = *reinterpret_cast<void**>(rbp + 0x20);
    r14 = *reinterpret_cast<void**>(rbp + 0x28);
    if (rbx == nullptr) {
        goto L_0xa79523;
    }

    // 0xa794f8..0xa794fe: basic block 9
    // 0xa794f8  lock dec dword ptr [rbx+8]
    // 0xa794fc  jne short 0xA79523
    // -> if (Dec ?) != 0 goto L_0xa79523
    // -> if (Dec ?) == 0 goto L_0xa794fe
    L_0xa794f8:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0x8)) != 0) {
        goto L_0xa79523;
    }

    // 0xa794fe..0xa79513: basic block 10
    // 0xa794fe  mov rax,[rbx]
    // 0xa79501  mov rax,[rax]
    // 0xa79504  mov rcx,rbx
    // 0xa79507  call qword ptr [0xF99FFA0]
    // 0xa7950d  lock dec dword ptr [rbx+0xC]
    // 0xa79511  jne short 0xA79523
    // -> if (Dec ?) != 0 goto L_0xa79523
    // -> if (Dec ?) == 0 goto L_0xa79513
    L_0xa794fe:;
    {
        void* vtable = *reinterpret_cast<void**>(rbx);
        void* destroy_fn = *reinterpret_cast<void**>(vtable); // vtable[0]
        reinterpret_cast<void(*)(void*)>(destroy_fn)(rbx);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0xC)) != 0) {
        goto L_0xa79523;
    }

    // 0xa79513..0xa79523: basic block 11
    // 0xa79513  mov rax,[rbx]
    // 0xa79516  mov rax,[rax+8]
    // 0xa7951a  mov rcx,rbx
    // 0xa7951d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa79523
    L_0xa79513:;
    {
        void* vtable = *reinterpret_cast<void**>(rbx);
        void* dealloc_fn = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x8); // vtable[1]
        reinterpret_cast<void(*)(void*)>(dealloc_fn)(rbx);
    }

    // 0xa79523..0xa79562: basic block 12
    // 0xa79523  lock add [rsi+0x20],rdi
    // 0xa79528  mov rdi,[r14]
    // 0xa7952b  mov rsi,[rsi+0x60]
    // 0xa7952f  movzx eax,word ptr [rdi+0x80]
    // 0xa79536  mov rcx,rdi
    // 0xa79539  call 0xA79E10
    // 0xa7953e  nop
    // 0xa7953f  mov [rdi+0x88],rsi
    // 0xa79546  mov rax,[rbp+0x28]
    // 0xa7954a  movaps xmm6,[rbp+0x40]
    // 0xa7954e  add rsp,0xD8
    // 0xa79555  pop rbx
    // 0xa79556  pop rdi
    // 0xa79557  pop rsi
    // 0xa79558  pop r12
    // 0xa7955a  pop r13
    // 0xa7955c  pop r14
    // 0xa7955e  pop r15
    // 0xa79560  pop rbp
    // 0xa79561  ret
    // -> (fall-through / ret / end)
    L_0xa79523:;
    // lock add [rsi+0x20], rdi (64-bit atomic add)
    *reinterpret_cast<volatile long long*>(reinterpret_cast<char*>(rsi) + 0x20) += reinterpret_cast<long long>(rdi);
    rdi = *reinterpret_cast<void**>(r14);
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x60);
    field_80 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdi) + 0x80);
    sub_a79e10(rdi, field_80);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x88) = rsi;
    rax_val = *reinterpret_cast<void**>(rbp + 0x28);
    // xmm6 restored from [rbp+0x40] - handled by compiler
    return reinterpret_cast<uintptr_t>(rax_val);

    // 0xa79562..0xa79571: basic block 13
    // 0xa79562  mov ecx,0x28
    // 0xa79567  call 0x9BC830
    // 0xa7956c  jmp 0xA79388
    // -> if jmp goto L_0xa79388
    L_0xa79562:;
    rax = sub_9bc830(0x28);
    r12 = rax;
    r14 = rax;
    if (rax != nullptr) {
        goto L_0xa79388;
    }
    return 0;

    // 0xa79571..0xa79581: basic block 14
    // 0xa79571  mov ecx,0xC0
    // 0xa79576  call 0x9BC830
    // 0xa7957b  nop
    // 0xa7957c  jmp 0xA79408
    // -> if jmp goto L_0xa79408
    L_0xa79571:;
    rax = sub_9bc830(0xC0);
    r14 = rax;
    if (rax != nullptr) {
        goto L_0xa79408;
    }
    return 0;
}

} // namespace native::helpers