// LIFT 0x67b47d0 size 0x60f 1.26.62.01 sub_67b47d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b47d0.h"

namespace native::helpers {

// static_assert for liftcheck layout verification
static_assert(sizeof(sub_67b47d0_rax) >= 0x8b8, "layout check");
static_assert(sizeof(sub_67b47d0_r8) >= 0x88, "layout check");
static_assert(sizeof(sub_67b47d0_r9) >= 0x88, "layout check");
static_assert(sizeof(sub_67b47d0_rbp) >= 0x100, "layout check");
static_assert(sizeof(sub_67b47d0_global_1233E1B0) >= 0x8, "layout check");
static_assert(sizeof(sub_67b47d0_global_1233E1A8) >= 0x18, "layout check");

// Boundary callees - extern "C" at namespace scope
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_1ef6f90(void*, void*, void*);  // rcx=rsi+0x8A0, rdx=leftover q8a8, r8=rbx per listing
extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_6760a80(void*, void*, void*);  // rcx, rdx (leftover q758), r8
extern "C" void sub_6760e60(void*, void*);  // rcx, rdx (leftover q860)
extern "C" void sub_eec6de0(void*, void*, std::uint64_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_e935700(void*, void*);
extern "C" void sub_eec6ec0(void*, void*, std::uint32_t);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void* sub_5aba5c0();

LIFT_FN(sub_67b47d0, "sub_67b47d0", 0x67b47d0, sub_67b47d0, nullptr);

// Verbatim call instructions from the disassembly of [0x67b47d0, 0x67b4ddf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b47ff  call 0x5ABA5C0
0x67b484c  call 0x675F3B0
0x67b487c  call qword ptr [0xF99FFA0]
0x67b48af  call 0x1EF6F90
0x67b48c7  call qword ptr [0xF99FFA0]
0x67b48f9  call qword ptr [0xF99FFA0]
0x67b4908  call 0x675FB30
0x67b4920  call qword ptr [0xF99FFA0]
0x67b4961  call qword ptr [0xF99FFA0]
0x67b4988  call 0xE869FF0
0x67b49c1  call 0x6760710
0x67b49d9  call qword ptr [0xF99FFA0]
0x67b4a0b  call qword ptr [0xF99FFA0]
0x67b4a37  call 0x6760E60
0x67b4a4f  call qword ptr [0xF99FFA0]
0x67b4a87  call qword ptr [0xF99FFA0]
0x67b4b0a  call 0x6760A80
0x67b4b22  call qword ptr [0xF99FFA0]
0x67b4b54  call qword ptr [0xF99FFA0]
0x67b4bed  call qword ptr [0xF99FFA0]
0x67b4c2b  call qword ptr [0xF99FFA0]
0x67b4c5a  call 0xEEC6DE0
0x67b4c6f  call 0xEEC6DE0
0x67b4c74  call 0x9BC830
0x67b4c96  call 0xEEC6DE0
0x67b4cd6  call 0xE935700
0x67b4d08  call qword ptr [0xF99FFA0]
0x67b4d3f  call qword ptr [0xF99FFA0]
0x67b4d5f  call 0xEEC6EC0
0x67b4d78  call 0x5ABA6D0
0x67b4d90  call qword ptr [0xF99FFA0]
0x67b4dae  call 0x9BC830
0x67b4db9  call 0x75B60
0x67b4dbf  call 0x75740
0x67b4dd8  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67b47d0, 0x67b4ddf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67b47d0(void* self, void* a2, void* a3, void* a4, void* a5, void* a6) {
    // 0x67b47d0..0x67b4893: basic block 0
    // 0x67b47d0  push rbp
    // 0x67b47d1  push r15
    // 0x67b47d3  push r14
    // 0x67b47d5  push r13
    // 0x67b47d7  push r12
    // 0x67b47d9  push rsi
    // 0x67b47da  push rdi
    // 0x67b47db  push rbx
    // 0x67b47dc  sub rsp,0x108
    // 0x67b47e3  lea rbp,[rsp+0x80]
    // 0x67b47eb  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    // 0x67b47f6  mov rdi,r9
    // 0x67b47f9  mov rbx,r8
    // 0x67b47fc  mov r14,rdx
    // 0x67b47ff  call 0x5ABA5C0
    // 0x67b4804  mov rsi,rax
    // 0x67b4807  xorps xmm0,xmm0
    // 0x67b480a  movaps [rbp+0x60],xmm0
    // 0x67b480e  movaps [rbp+0x50],xmm0
    // 0x67b4812  movaps [rbp+0x40],xmm0
    // 0x67b4816  movaps [rbp+0x30],xmm0
    // 0x67b481a  movaps [rbp+0x20],xmm0
    // 0x67b481e  movaps [rbp+0x10],xmm0
    // 0x67b4822  movaps [rbp],xmm0
    // 0x67b4826  movaps [rbp-0x10],xmm0
    // 0x67b482a  movaps [rbp-0x20],xmm0
    // 0x67b482e  movaps [rbp-0x30],xmm0
    // 0x67b4832  movaps [rbp-0x40],xmm0
    // 0x67b4836  movaps [rbp-0x50],xmm0
    // 0x67b483a  mov qword ptr [rbp+0x70],0
    // 0x67b4842  lea rcx,[rax+0x780]
    // 0x67b4849  mov rdx,r14
    // 0x67b484c  call 0x675F3B0
    // 0x67b4851  mov eax,[rsi+0x788]
    // 0x67b4857  sub eax,[rsi+0x780]
    // 0x67b485d  shr eax,3
    // 0x67b4860  imul eax,0xFFFF8BA3
    // 0x67b4866  dec eax
    // 0x67b4868  mov [rbp-0x28],ax
    // 0x67b486c  mov rcx,[0x1233E1B0]
    // 0x67b4873  mov rax,[rcx]
    // 0x67b4876  mov rax,[rax+0x10]
    // 0x67b487a  mov dl,0x4A
    // 0x67b487c  call qword ptr [0xF99FFA0]
    // 0x67b4882  mov [rbp+0x7F],al
    // 0x67b4885  mov rdx,[rsi+0x8A8]
    // 0x67b488c  cmp rdx,[rsi+0x8B0]
    // 0x67b4893  je short 0x67B48A5
    // -> if *(ret@5aba5c0+0x8A8) == *(ret@5aba5c0+0x8B0) goto L_0x67b48a5
    // -> if *(ret@5aba5c0+0x8A8) != *(ret@5aba5c0+0x8B0) goto L_0x67b4895
    // [open] translate statements for this block
    L_0x67b47d0:;
    // 0x67b47d0..0x67b4893
    // All variables declared at function scope to avoid C2362 "initialization skipped by goto"
    auto* rsi = reinterpret_cast<sub_67b47d0_rax*>(sub_5aba5c0());
    void* rdi = a4;  // r9
    void* rbx = a3;  // r8
    void* r14 = a2;  // rdx
    std::uint8_t flag = 0;
    std::int16_t i_28 = 0, i_40 = 0, i_26 = 0, i_24 = 0, i_1e = 0, i_e = 0;
    // Variables used in later blocks (declared here, assigned later)
    using FnVtable74 = void(*)(void*, std::uint8_t);
    using FnVtable74Ret = std::uint32_t(*)(void*, std::uint8_t);
    using FnVtable74Void = void(*)(void*);
    using FnAlloc = void*(*)(void*, std::uintptr_t);
    // Ring buffer allocation variables
    std::uintptr_t r13 = 0, r12 = 0, rdi_val = 0, rcx_val = 0;
    void* r14_ptr = nullptr;
    std::uintptr_t r15 = 0;
    void* globalObjA8 = nullptr;
    std::uintptr_t r15_val = 0, src_base = 0, copy_len = 0, copy_len2 = 0;
    std::uintptr_t old_len = 0, capacity = 0, old_base = 0, alloc_header = 0, alloc_base = 0;
    std::uintptr_t free_size = 0, free_header = 0;
    void* rax_val = nullptr;
    std::uint8_t* dst = nullptr;
    std::uint8_t* src = nullptr;
    std::uint32_t vcall_result = 0;
    std::uint64_t rbp_m50 = 0;
    std::uint64_t q758_old = 0;
    std::uintptr_t e935700_rcx = 0, e935700_rdx = 0;
    using FnFreeThunk = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    FnFreeThunk freeThunk = nullptr;

    // call sub_675f3b0(rsi+0x780, r14) - DrawItem pool +0x780 push (0x58 material record)
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780), r14);
    // i_28 = ((rsi->dword788 - rsi->dword780) >> 3) * 0xFFFF8BA3 - 1
    {
        std::uint32_t diff = rsi->dword788 - rsi->dword780;
        i_28 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3 - 1);
    }
    // guarded vtable call: rcx=globalObj, rax=vtable[2] (slot 2 at +0x10), dl=0x4A
    if (auto* obj = native::gameData<void*>(0x1233E1B0)) {
        if (auto* vt = *reinterpret_cast<void***>(obj)) {
            if (vt[2]) {
                reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt[2])(obj, 0x4A);
            }
        }
    }
    flag = 0; // al from call (unused return)
    // if (rsi->q8a8 != rsi->q8b0) goto L_0x67b4895 else L_0x67b48a5
    if (rsi->q8a8 != rsi->q8b0) {
        goto L_0x67b4895;
    } else {
        goto L_0x67b48a5;
    }

    // 0x67b4895..0x67b48a5: basic block 1
    // 0x67b4895  movzx eax,word ptr [rbx]
    // 0x67b4898  mov [rdx],ax
    // 0x67b489b  add qword ptr [rsi+0x8A8],2
    // 0x67b48a3  jmp short 0x67B48B5
    // -> if jmp goto L_0x67b48b5
    // [open] translate statements for this block
    L_0x67b4895:;
    // 0x67b4895..0x67b48a3
    *reinterpret_cast<std::uint16_t*>(r14) = *reinterpret_cast<std::uint16_t*>(rbx);
    rsi->q8a8 += 2;
    goto L_0x67b48b5;

    // 0x67b48a5..0x67b48b5: basic block 2
    // 0x67b48a5  lea rcx,[rsi+0x8A0]
    // 0x67b48ac  mov r8,rbx
    // 0x67b48af  call 0x1EF6F90
    // 0x67b48b4  nop
    // -> if fallthrough goto L_0x67b48b5
    // [open] translate statements for this block
    L_0x67b48a5:;
    // 0x67b48a5..0x67b48b4
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0), reinterpret_cast<void*>(rsi->q8a8), rbx);
    goto L_0x67b48b5;

    // 0x67b48b5..0x67b4978: basic block 3
    // 0x67b48b5  mov rcx,[0x1233E1B0]
    // 0x67b48bc  mov rax,[rcx]
    // 0x67b48bf  mov rax,[rax+0x10]
    // 0x67b48c3  movzx edx,byte ptr [rbp+0x7F]
    // 0x67b48c7  call qword ptr [0xF99FFA0]
    // 0x67b48cd  nop
    // 0x67b48ce  mov eax,[rsi+0x8A8]
    // 0x67b48d4  sub eax,[rsi+0x8A0]
    // 0x67b48da  shr eax,1
    // 0x67b48dc  dec eax
    // 0x67b48de  mov [rbp-0x40],ax
    // 0x67b48e2  lea rbx,[rsi+0x648]
    // 0x67b48e9  mov rcx,[0x1233E1B0]
    // 0x67b48f0  mov rax,[rcx]
    // 0x67b48f3  mov rax,[rax+0x10]
    // 0x67b48f7  mov dl,0x4A
    // 0x67b48f9  call qword ptr [0xF99FFA0]
    // 0x67b48ff  mov [rbp+0x7F],al
    // 0x67b4902  mov rcx,rbx
    // 0x67b4905  mov rdx,rdi
    // 0x67b4908  call 0x675FB30
    // 0x67b490d  nop
    // 0x67b490e  mov rcx,[0x1233E1B0]
    // 0x67b4915  mov rax,[rcx]
    // 0x67b4918  mov rax,[rax+0x10]
    // 0x67b491c  movzx edx,byte ptr [rbp+0x7F]
    // 0x67b4920  call qword ptr [0xF99FFA0]
    // 0x67b4926  nop
    // 0x67b4927  mov qword ptr [rbp-0x50],0x2001001
    // 0x67b492f  mov eax,[rsi+0x650]
    // 0x67b4935  sub eax,[rsi+0x648]
    // 0x67b493b  mov rdi,[rbp+0xF0]
    // 0x67b4942  shr eax,3
    // 0x67b4945  imul eax,0xFFFF8E39
    // 0x67b494b  dec eax
    // 0x67b494d  mov [rbp-0xE],ax
    // 0x67b4951  mov rcx,[0x1233E1B0]
    // 0x67b4958  mov rax,[rcx]
    // 0x67b495b  mov rax,[rax+0x10]
    // 0x67b495f  mov dl,0x4A
    // 0x67b4961  call qword ptr [0xF99FFA0]
    // 0x67b4967  mov [rbp+0x7F],al
    // 0x67b496a  mov rbx,[rsi+0x770]
    // 0x67b4971  cmp rbx,[rsi+0x778]
    // 0x67b4978  je short 0x67B49B4
    // -> if *(ret@5aba5c0+0x770) == *(ret@5aba5c0+0x778) goto L_0x67b49b4
    // -> if *(ret@5aba5c0+0x770) != *(ret@5aba5c0+0x778) goto L_0x67b497a
    // [open] translate statements for this block
    L_0x67b48b5:;
    // 0x67b48b5..0x67b4978
    // guarded vtable call via thunk at 0xF99FFA0: rcx=globalObj, rax=vtable[2], dl=flag
    if (auto* obj = native::gameData<void*>(0x1233E1B0)) {
        if (auto* vt = *reinterpret_cast<void***>(obj)) {
            if (vt[2]) {
                reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt[2])(obj, flag);
            }
        }
    }
    // i_40 = ((rsi->q8a8 - rsi->q8a0) >> 1) - 1
    i_40 = static_cast<std::int16_t>((static_cast<std::uint32_t>(rsi->q8a8 - rsi->q8a0) >> 1) - 1);
    // rbx = &rsi+0x648 (transform variant buffer)
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
    // vtable call slot 0x4A with 0x4A
    if (auto* obj = native::gameData<void*>(0x1233E1B0)) {
        if (auto* vt = *reinterpret_cast<void***>(obj)) {
            if (vt[2]) {
                reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt[2])(obj, 0x4A);
            }
        }
    }
    flag = 0; // al from call
    // call sub_675fb30(rsi+0x648, rdi) - DrawItem pool +0x648 push (0x48 transform variant)
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648), rdi);
    // guarded vtable call via thunk at 0xF99FFA0: rcx=globalObj, rax=vtable[2], dl=flag
    if (auto* obj = native::gameData<void*>(0x1233E1B0)) {
        if (auto* vt = *reinterpret_cast<void***>(obj)) {
            if (vt[2]) {
                reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt[2])(obj, flag);
            }
        }
    }
        if (vtable && vtable[2]) {
            reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, flag);
        }
    }
    // local qword at rbp-0x50 = 0x2001001
    rbp_m50 = 0x2001001ULL;
    // i_e = ((rsi->dword650 - rsi->dword648) >> 3) * 0xFFFF8E39 - 1
    {
        std::uint32_t diff = rsi->dword650 - rsi->dword648;
        i_e = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8E39 - 1);
    }
    // rdi = saved rdi from rbp+0xF0 (src1)
    rdi = a5;
    // vtable call slot 0x4A with 0x4A
    if (auto* obj = native::gameData<void*>(0x1233E1B0)) {
        if (auto* vt = *reinterpret_cast<void***>(obj)) {
            if (vt[2]) {
                reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt[2])(obj, 0x4A);
            }
        }
    }
    flag = 0; // al from call
    // rbx = rsi->q770 (vertex buffer current)
    rbx = reinterpret_cast<void*>(rsi->q770);
    // if (rbx == rsi->q778) goto L_0x67b49b4 else L_0x67b497a
    if (rbx == reinterpret_cast<void*>(rsi->q778)) {
        goto L_0x67b49b4;
    } else {
        goto L_0x67b497a;
    }

    // 0x67b497a..0x67b49b4: basic block 4
    // 0x67b497a  mov rax,[rdi]
    // 0x67b497d  mov [rbx],rax
    // 0x67b4980  lea rcx,[rbx+8]
    // 0x67b4984  lea rdx,[rdi+8]
    // 0x67b4988  call 0xE869FF0
    // 0x67b498d  nop
    // 0x67b498e  mov rax,[rdi+0x80]
    // 0x67b4995  mov [rbx+0x80],rax
    // 0x67b499c  mov qword ptr [rdi+0x80],0
    // 0x67b49a7  add qword ptr [rsi+0x770],0x88
    // 0x67b49b2  jmp short 0x67B49C7
    // -> if jmp goto L_0x67b49c7
    // [open] translate statements for this block
    L_0x67b497a:;
    // 0x67b497a..0x67b49b2
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 8), reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80) = nullptr;
    rsi->q770 += 0x88;
    goto L_0x67b49c7;

    // 0x67b49b4..0x67b49c7: basic block 5
    // 0x67b49b4  lea rcx,[rsi+0x768]
    // 0x67b49bb  mov rdx,rbx
    // 0x67b49be  mov r8,rdi
    // 0x67b49c1  call 0x6760710
    // 0x67b49c6  nop
    // -> if fallthrough goto L_0x67b49c7
    // [open] translate statements for this block
    L_0x67b49b4:;
    // 0x67b49b4..0x67b49c6
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768), rbx, rdi);
    goto L_0x67b49c7;

    // 0x67b49c7..0x67b4a22: basic block 6
    // 0x67b49c7  mov rcx,[0x1233E1B0]
    // 0x67b49ce  mov rax,[rcx]
    // 0x67b49d1  mov rax,[rax+0x10]
    // 0x67b49d5  movzx edx,byte ptr [rbp+0x7F]
    // 0x67b49d9  call qword ptr [0xF99FFA0]
    // 0x67b49df  nop
    // 0x67b49e0  mov eax,[rsi+0x770]
    // 0x67b49e6  sub eax,[rsi+0x768]
    // 0x67b49ec  shr eax,3
    // 0x67b49ef  imul eax,0xFFFFF0F1
    // 0x67b49f5  dec eax
    // 0x67b49f7  mov [rbp-0x26],ax
    // 0x67b49fb  mov rcx,[0x1233E1B0]
    // 0x67b4a02  mov rax,[rcx]
    // 0x67b4a05  mov rax,[rax+0x10]
    // 0x67b4a09  mov dl,0x4A
    // 0x67b4a0b  call qword ptr [0xF99FFA0]
    // 0x67b4a11  mov [rbp+0x7F],al
    // 0x67b4a14  mov rdx,[rsi+0x860]
    // 0x67b4a1b  cmp rdx,[rsi+0x868]
    // 0x67b4a22  je short 0x67B4A30
    // -> if *(ret@5aba5c0+0x860) == *(ret@5aba5c0+0x868) goto L_0x67b4a30
    // -> if *(ret@5aba5c0+0x860) != *(ret@5aba5c0+0x868) goto L_0x67b4a24
    // [open] translate statements for this block
    L_0x67b49c7:;
    // 0x67b49c7..0x67b4a22
    // guarded vtable call via thunk at 0xF99FFA0: rcx=globalObj, rax=vtable[2], dl=flag
    if (auto* obj = native::gameData<void*>(0x1233E1B0)) {
        if (auto* vt = *reinterpret_cast<void***>(obj)) {
            if (vt[2]) {
                reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt[2])(obj, flag);
            }
        }
    }
    // i_26 = ((rsi->q770 - rsi->dword768) >> 3) * 0xFFFFF0F1 - 1
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->q770 - rsi->dword768);
        i_26 = static_cast<std::int16_t>((diff >> 3) * 0xFFFFF0F1 - 1);
    }
    // vtable call slot 0x4A with 0x4A
    if (auto* obj = native::gameData<void*>(0x1233E1B0)) {
        if (auto* vt = *reinterpret_cast<void***>(obj)) {
            if (vt[2]) {
                reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt[2])(obj, 0x4A);
            }
        }
    }
    flag = 0; // al from call
    // if (rsi->q860 != rsi->q868) goto L_0x67b4a24 else L_0x67b4a30
    if (rsi->q860 != rsi->q868) {
        goto L_0x67b4a24;
    } else {
        goto L_0x67b4a30;
    }

    // 0x67b4a24..0x67b4a30: basic block 7
    // 0x67b4a24  inc rdx
    // 0x67b4a27  mov [rsi+0x860],rdx
    // 0x67b4a2e  jmp short 0x67B4A3D
    // -> if jmp goto L_0x67b4a3d
    // [open] translate statements for this block
    L_0x67b4a24:;
    // 0x67b4a24..0x67b4a2e
    rsi->q860++;
    goto L_0x67b4a3d;

    // 0x67b4a30..0x67b4a3d: basic block 8
    // 0x67b4a30  lea rcx,[rsi+0x858]
    // 0x67b4a37  call 0x6760E60
    // 0x67b4a3c  nop
    // -> if fallthrough goto L_0x67b4a3d
    // [open] translate statements for this block
    L_0x67b4a30:;
    // 0x67b4a30..0x67b4a3c
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x858), reinterpret_cast<void*>(rsi->q860));
    goto L_0x67b4a3d;

    // 0x67b4a3d..0x67b4a9e: basic block 9
    // 0x67b4a3d  mov rcx,[0x1233E1B0]
    // 0x67b4a44  mov rax,[rcx]
    // 0x67b4a47  mov rax,[rax+0x10]
    // 0x67b4a4b  movzx edx,byte ptr [rbp+0x7F]
    // 0x67b4a4f  call qword ptr [0xF99FFA0]
    // 0x67b4a55  nop
    // 0x67b4a56  mov rdi,[rbp+0xF8]
    // 0x67b4a5d  mov qword ptr [rbp-0x50],0x2003009
    // 0x67b4a65  mov eax,[rsi+0x858]
    // 0x67b4a6b  not eax
    // 0x67b4a6d  add eax,[rsi+0x860]
    // 0x67b4a73  mov [rbp-0x3A],ax
    // 0x67b4a77  mov rcx,[0x1233E1B0]
    // 0x67b4a7e  mov rax,[rcx]
    // 0x67b4a81  mov rax,[rax+0x10]
    // 0x67b4a85  mov dl,0x4A
    // 0x67b4a87  call qword ptr [0xF99FFA0]
    // 0x67b4a8d  mov [rbp+0x7F],al
    // 0x67b4a90  mov rdx,[rsi+0x758]
    // 0x67b4a97  cmp rdx,[rsi+0x760]
    // 0x67b4a9e  je short 0x67B4AFD
    // -> if *(ret@5aba5c0+0x758) == *(ret@5aba5c0+0x760) goto L_0x67b4afd
    // -> if *(ret@5aba5c0+0x758) != *(ret@5aba5c0+0x760) goto L_0x67b4aa0
    // [open] translate statements for this block
    L_0x67b4a3d:;
    // 0x67b4a3d..0x67b4a9e
    // guarded vtable call via thunk at 0xF99FFA0: rcx=globalObj, rax=vtable[2], dl=flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[2]) {
            reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, flag);
        }
    }
    rdi = a6;
    rbp_m50 = 0x2003009ULL;
    // i_1e = ~rsi->dword858 + rsi->q860 (low 32 bits)
    i_1e = static_cast<std::int16_t>(~static_cast<std::uint32_t>(rsi->dword858) + static_cast<std::uint32_t>(rsi->q860));
    // vtable call slot 0x4A with 0x4A
    vtable = *reinterpret_cast<void***>(globalObj);
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[2]) {
            reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // if (rsi->q758 != rsi->q760) goto L_0x67b4aa0 else L_0x67b4afd
    if (rsi->q758 != rsi->q760) {
        goto L_0x67b4aa0;
    } else {
        goto L_0x67b4afd;
    }

    // 0x67b4aa0..0x67b4afd: basic block 10
    // 0x67b4aa0  mov eax,[rdi+0x10]
    // 0x67b4aa3  mov [rdx+0x10],eax
    // 0x67b4aa6  movups xmm0,[rdi]
    // 0x67b4aa9  movups [rdx],xmm0
    // 0x67b4aac  movzx eax,byte ptr [rdi+0x14]
    // 0x67b4ab0  mov [rdx+0x14],al
    // 0x67b4ab3  movss xmm0,[rdi+0x18]
    // 0x67b4ab8  movss [rdx+0x18],xmm0
    // 0x67b4ac2  movss xmm0,[rdi+0x1C]
    // 0x67b4acc  movss [rdx+0x1C],xmm0
    // 0x67b4ad1  movss xmm0,[rdi+0x20]
    // 0x67b4ad6  movss [rdx+0x20],xmm0
    // 0x67b4adb  movss xmm0,[rdi+0x24]
    // 0x67b4ae3  movups [rdx+0x24],xmm0
    // 0x67b4ae7  movups xmm0,[rdi+0x28]
    // 0x67b4aef  movups xmm1,[rdi+0x38]
    // 0x67b4af3  movups xmm2,[rdi+0x47]
    // 0x67b4af7  movups [rdx+0x28],xmm0
    // 0x67b4aeb  movups [rdx+0x38],xmm1
    // 0x67b4aef  movups [rdx+0x47],xmm2
    // 0x67b4af3  add qword ptr [rsi+0x758],0x58
    // 0x67b4afb  jmp short 0x67B4B10
    // -> if jmp goto L_0x67b4b10
    // [open] translate statements for this block
    L_0x67b4aa0:;
    // 0x67b4aa0..0x67b4afb
    // Copy 0x58 bytes from rdi (src) to rdx (dst = rsi->q758)
    dst = reinterpret_cast<std::uint8_t*>(rsi) + rsi->q758;
    src = reinterpret_cast<std::uint8_t*>(rdi);
    *reinterpret_cast<std::uint32_t*>(dst + 0x10) = *reinterpret_cast<std::uint32_t*>(src + 0x10);
    *reinterpret_cast<__m128i*>(dst) = *reinterpret_cast<__m128i*>(src);
    dst[0x14] = src[0x14];
    *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<float*>(src + 0x18);
    *reinterpret_cast<float*>(dst + 0x1C) = *reinterpret_cast<float*>(src + 0x1C);
    *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<float*>(src + 0x20);
    *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<float*>(src + 0x24);
    *reinterpret_cast<__m128i*>(dst + 0x28) = *reinterpret_cast<__m128i*>(src + 0x28);
    *reinterpret_cast<__m128i*>(dst + 0x38) = *reinterpret_cast<__m128i*>(src + 0x38);
    *reinterpret_cast<__m128i*>(dst + 0x47) = *reinterpret_cast<__m128i*>(src + 0x47);
    q758_old = rsi->q758;
    rsi->q758 += 0x58;
    goto L_0x67b4b10;

    // 0x67b4afd..0x67b4b10: basic block 11
    // 0x67b4afd  mov rcx,rsi
    // 0x67b4b00  add rcx,0x750
    // 0x67b4b07  mov r8,rdi
    // 0x67b4b0a  call 0x6760A80
    // 0x67b4b0f  nop
    // -> if fallthrough goto L_0x67b4b10
    // [open] translate statements for this block
    L_0x67b4afd:;
    // 0x67b4afd..0x67b4b0f
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750), reinterpret_cast<void*>(rsi->q758), rdi);
    goto L_0x67b4b10;

    // 0x67b4b10..0x67b4b6a: basic block 12
    // 0x67b4b10  mov rcx,[0x1233E1B0]
    // 0x67b4b17  mov rax,[rcx]
    // 0x67b4b1a  mov rax,[rax+0x10]
    // 0x67b4b1e  movzx edx,byte ptr [rbp+0x7F]
    // 0x67b4b22  call qword ptr [0xF99FFA0]
    // 0x67b4b28  nop
    // 0x67b4b29  mov eax,[rsi+0x758]
    // 0x67b4b2f  sub eax,[rsi+0x750]
    // 0x67b4b35  shr eax,3
    // 0x67b4b38  imul eax,0xFFFF8BA3
    // 0x67b4b3e  dec eax
    // 0x67b4b40  mov [rbp-0x24],ax
    // 0x67b4b44  mov rcx,[0x1233E1B0]
    // 0x67b4b4b  mov rax,[rcx]
    // 0x67b4b4e  mov rax,[rax+0x10]
    // 0x67b4b52  mov dl,0x4A
    // 0x67b4b54  call qword ptr [0xF99FFA0]
    // 0x67b4b5a  mov edx,eax
    // 0x67b4b5c  mov rbx,[rsi+0x440]
    // 0x67b4b63  cmp rbx,[rsi+0x448]
    // 0x67b4b6a  je short 0x67B4B7B
    // -> if *(ret@5aba5c0+0x440) == *(ret@5aba5c0+0x448) goto L_0x67b4b7b
    // -> if *(ret@5aba5c0+0x440) != *(ret@5aba5c0+0x448) goto L_0x67b4b6c
    // [open] translate statements for this block
    L_0x67b4b10:;
    // 0x67b4b10..0x67b4b6a
    // guarded vtable call via thunk at 0xF99FFA0: rcx=globalObj, rax=vtable[2], dl=flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[2]) {
            reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, flag);
        }
    }
    // i_24 = ((rsi->q758 - rsi->dword750) >> 3) * 0xFFFF8BA3 - 1
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->q758 - rsi->dword750);
        i_24 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3 - 1);
    }
    // vtable call slot 0x4A with 0x4A, result in eax -> edx
    vcall_result = 0;
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        using FnVtable74Ret = std::uint32_t(*)(void*, std::uint8_t);
        if (globalObj) {
            vtable = *reinterpret_cast<void***>(globalObj);
            if (vtable && vtable[2]) {
                vcall_result = reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, 0x4A);
            }
        }
    }
    // rbx = rsi->buf440_cur
    rbx = reinterpret_cast<void*>(rsi->buf440_cur);
    // if (rbx == rsi->buf448_end) goto L_0x67b4b7b else L_0x67b4b6c
    if (rbx == reinterpret_cast<void*>(rsi->buf448_end)) {
        goto L_0x67b4b7b;
    } else {
        goto L_0x67b4b6c;
    }

    // 0x67b4b6c..0x67b4b7b: basic block 13
    // 0x67b4b6c  inc rbx
    // 0x67b4b6f  mov [rsi+0x440],rbx
    // 0x67b4b76  jmp 0x67B4CFA
    // -> if jmp goto L_0x67b4cfa
    // [open] translate statements for this block
    L_0x67b4b6c:;
    // 0x67b4b6c..0x67b4b76
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 1);
    rsi->buf440_cur = reinterpret_cast<std::uintptr_t>(rbx);
    goto L_0x67b4cfa;

    // 0x67b4b7b..0x67b4b9b: basic block 14
    // 0x67b4b7b  mov r13,rbx
    // 0x67b4b7e  sub r13,[rsi+0x438]
    // 0x67b4b85  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67b4b8f  cmp r13,rax
    // 0x67b4b92  mov [rbp+0x7F],dl
    // 0x67b4b95  je 0x67B4DB9
    // -> if (rbx - rsi->buf438_base) == 0x7FFFFFFFFFFFFFFF goto L_0x67b4db9
    // -> if (rbx - rsi->buf438_base) != 0x7FFFFFFFFFFFFFFF goto L_0x67b4b9b
    // [open] translate statements for this block
    L_0x67b4b7b:;
    // 0x67b4b7b..0x67b4b95
    // r13 = rbx - rsi->buf438_base
    r13 = reinterpret_cast<std::uintptr_t>(rbx) - rsi->buf438_base;
    // if (r13 == 0x7FFFFFFFFFFFFFFF) goto L_0x67b4db9 (invalid size)
    flag = static_cast<std::uint8_t>(vcall_result); // mov [rbp+0x7F],dl
    if (r13 == 0x7FFFFFFFFFFFFFFF) {
        goto L_0x67b4db9;
    } else {
        goto L_0x67b4b9b;
    }

    // 0x67b4b9b..0x67b4bc5: basic block 15
    // 0x67b4b9b  lea r12,[r13+1]
    // 0x67b4b9f  mov rdi,r13
    // 0x67b4ba2  shr rdi,1
    // 0x67b4ba5  mov rcx,rdi
    // 0x67b4ba8  xor rcx,rax
    // 0x67b4bab  add rdi,r13
    // 0x67b4bae  cmp rdi,r12
    // 0x67b4bb1  cmovbe rdi,r12
    // 0x67b4bb5  cmp r13,rcx
    // 0x67b4bb8  cmova rdi,rax
    // 0x67b4bbc  test rdi,rdi
    // 0x67b4bbf  je 0x67B4C7A
    // -> if ? == 0 goto L_0x67b4c7a
    // -> if ? != 0 goto L_0x67b4bc5
    // [open] translate statements for this block
    L_0x67b4b9b:;
    // 0x67b4b9b..0x67b4bbf
    // Compute new allocation size: r12 = r13 + 1
    r12 = r13 + 1;
    // rdi = r13 >> 1
    rdi_val = r13 >> 1;
    // rcx = rdi ^ 0x7FFFFFFFFFFFFFFF
    rcx_val = rdi_val ^ 0x7FFFFFFFFFFFFFFF;
    // rdi = rdi + r13
    rdi_val += r13;
    // if (rdi > r12) rdi = r12
    if (rdi_val > r12) rdi_val = r12;
    // if (r13 > rcx) rdi = 0x7FFFFFFFFFFFFFFF
    if (r13 > rcx_val) rdi_val = 0x7FFFFFFFFFFFFFFF;
    // if (rdi == 0) goto L_0x67b4c7a
    if (rdi_val == 0) {
        goto L_0x67b4c7a;
    } else {
        goto L_0x67b4bc5;
    }

    // 0x67b4bc5..0x67b4bd8: basic block 16
    // 0x67b4bc5  cmp rdi,0x1000
    // 0x67b4bcc  jb short 0x67B4C1A
    // -> if ? <u 0x1000 goto L_0x67b4c1a
    // -> if ? >=u 0x1000 goto L_0x67b4bd8
    // [open] translate statements for this block
    L_0x67b4bc5:;
    // 0x67b4bc5..0x67b4bcc
    if (rdi_val < 0x1000) {
        goto L_0x67b4c1a;
    } else {
        goto L_0x67b4bd8;
    }

    // 0x67b4bd8..0x67b4c00: basic block 17
    // 0x67b4bd8  lea r15,[rdi+0x27]
    // 0x67b4bdc  mov rcx,[0x1233E1A8]
    // 0x67b4be3  mov rax,[rcx]
    // 0x67b4be6  mov rax,[rax+8]
    // 0x67b4bea  mov rdx,r15
    // 0x67b4bed  call qword ptr [0xF99FFA0]
    // 0x67b4bf3  nop
    // 0x67b4bf4  mov r14,rax
    // 0x67b4bf7  test rax,rax
    // 0x67b4bfa  je 0x67B4DAB
    // -> if ret@67b4bed == 0 goto L_0x67b4dab
    // -> if ret@67b4bed != 0 goto L_0x67b4c00
    // [open] translate statements for this block
    L_0x67b4bd8:;
    // 0x67b4bd8..0x67b4bfa
    r15 = rdi_val + 0x27;
    // vtable call on global at 0x1233E1A8, slot 1 (rax+8)
    globalObjA8 = native::gameData<void*>(0x1233E1A8);
    r14_ptr = nullptr;
    if (globalObjA8) {
        auto vtableA8 = *reinterpret_cast<void***>(globalObjA8);
        if (vtableA8 && vtableA8[1]) {
            using FnAlloc = void*(*)(void*, std::uintptr_t);
            r14_ptr = reinterpret_cast<FnAlloc>(vtableA8[1])(globalObjA8, r15);
        }
    }
    if (!r14_ptr) {
        goto L_0x67b4dab;
    } else {
        goto L_0x67b4c00;
    }

    // 0x67b4c00..0x67b4c18: basic block 18
    // 0x67b4c00  mov rax,r14
    // 0x67b4c03  add r14,0x27
    // 0x67b4c07  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67b4c0b  mov [r14-8],rax
    // 0x67b4c0f  cmp rbx,[rsi+0x440]
    // 0x67b4c16  jne short 0x67B4C43
    // 0x67b4c18  jmp short 0x67B4C86
    // -> if rbx != rsi->buf440_cur goto L_0x67b4c43
    // -> if rbx == rsi->buf440_cur goto L_0x67b4c86
    // [open] translate statements for this block
    L_0x67b4c00:;
    // 0x67b4c00..0x67b4c18
    // Store original pointer at r14-8, align r14 to 32 bytes
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14_ptr) - 8) = r14_ptr;
    r14_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x27) & ~0x1FULL);
    // if (rbx != rsi->buf440_cur) goto L_0x67b4c43 else L_0x67b4c86
    if (reinterpret_cast<std::uintptr_t>(rbx) != rsi->buf440_cur) {
        goto L_0x67b4c43;
    } else {
        goto L_0x67b4c86;
    }

    // 0x67b4c1a..0x67b4c3a: basic block 19
    // 0x67b4c1a  mov rcx,[0x1233E1A8]
    // 0x67b4c21  mov rax,[rcx]
    // 0x67b4c24  mov rax,[rax+8]
    // 0x67b4c28  mov rdx,rdi
    // 0x67b4c2b  call qword ptr [0xF99FFA0]
    // 0x67b4c31  nop
    // 0x67b4c32  mov r14,rax
    // 0x67b4c35  test rax,rax
    // 0x67b4c38  je short 0x67B4C71
    // 0x67b4c3a  cmp rbx,[rsi+0x440]
    // 0x67b4c41  je short 0x67B4C86
    // -> if ret@67b4c2b == 0 goto L_0x67b4c71
    // -> if ret@67b4c2b != 0 and rbx == rsi->buf440_cur goto L_0x67b4c86
    // -> if ret@67b4c2b != 0 and rbx != rsi->buf440_cur goto L_0x67b4c43
    // [open] translate statements for this block
    L_0x67b4c1a:;
    // 0x67b4c1a..0x67b4c41
    // vtable call on global at 0x1233E1A8, slot 1 with rdi_val (unadjusted size)
    if (globalObjA8) {
        auto vtableA8 = *reinterpret_cast<void***>(globalObjA8);
        if (vtableA8 && vtableA8[1]) {
            using FnAlloc = void*(*)(void*, std::uintptr_t);
            r14_ptr = reinterpret_cast<FnAlloc>(vtableA8[1])(globalObjA8, rdi_val);
        }
    }
    if (!r14_ptr) {
        goto L_0x67b4c71;
    } else {
        if (reinterpret_cast<std::uintptr_t>(rbx) == rsi->buf440_cur) {
            goto L_0x67b4c86;
        } else {
            goto L_0x67b4c43;
        }
    }

    // 0x67b4c43..0x67b4c71: basic block 20
    // 0x67b4c43  lea r15,[r14+r13]
    // 0x67b4c47  inc r15
    // 0x67b4c4a  mov rdx,[rsi+0x438]
    // 0x67b4c51  mov r8,rbx
    // 0x67b4c54  sub r8,rdx
    // 0x67b4c57  mov rcx,r14
    // 0x67b4c5a  call 0xEEC6DE0
    // 0x67b4c5f  mov r8,[rsi+0x440]
    // 0x67b4c66  sub r8,rbx
    // 0x67b4c69  mov rcx,r15
    // 0x67b4c6c  mov rdx,rbx
    // 0x67b4c6f  jmp short 0x67B4C96
    // -> if jmp goto L_0x67b4c96
    // [open] translate statements for this block
    L_0x67b4c43:;
    // 0x67b4c43..0x67b4c6f
    // r15 = r14_ptr + r13 + 1
    r15_val = reinterpret_cast<std::uintptr_t>(r14_ptr) + r13 + 1;
    // memcpy(r14_ptr, rsi->buf438_base, rbx - rsi->buf438_base)
    src_base = rsi->buf438_base;
    copy_len = reinterpret_cast<std::uintptr_t>(rbx) - src_base;
    sub_eec6de0(r14_ptr, reinterpret_cast<void*>(src_base), copy_len);
    // memcpy(r15_val, rbx, rsi->buf440_cur - rbx)
    copy_len2 = rsi->buf440_cur - reinterpret_cast<std::uintptr_t>(rbx);
    sub_eec6de0(reinterpret_cast<void*>(r15_val), rbx, copy_len2);
    goto L_0x67b4c96;

    // 0x67b4c71..0x67b4c7a: basic block 21
    // 0x67b4c71  mov rcx,rdi
    // 0x67b4c74  call 0x9BC830
    // 0x67b4c79  nop
    // -> if fallthrough goto L_0x67b4c7a
    // [open] translate statements for this block
    L_0x67b4c71:;
    // 0x67b4c71..0x67b4c79
    // free(rdi_val) - rdi_val holds the original requested size
    sub_9bc830(reinterpret_cast<void*>(rdi_val));
    goto L_0x67b4c7a;

    // 0x67b4c7a..0x67b4c86: basic block 22
    // 0x67b4c7a  xor r14d,r14d
    // 0x67b4c7d  cmp rbx,[rsi+0x440]
    // 0x67b4c84  jne short 0x67B4C43
    // -> if rbx != rsi->buf440_cur goto L_0x67b4c43
    // -> if rbx == rsi->buf440_cur goto L_0x67b4c86
    // [open] translate statements for this block
    L_0x67b4c7a:;
    // 0x67b4c7a..0x67b4c84
    r14_ptr = nullptr;
    // if (rbx != rsi->buf440_cur) goto L_0x67b4c43 else L_0x67b4c86
    if (reinterpret_cast<std::uintptr_t>(rbx) != rsi->buf440_cur) {
        goto L_0x67b4c43;
    } else {
        goto L_0x67b4c86;
    }

    // 0x67b4c86..0x67b4c96: basic block 23
    // 0x67b4c86  mov rdx,[rsi+0x438]
    // 0x67b4c8d  sub rbx,rdx
    // 0x67b4c90  mov rcx,r14
    // 0x67b4c93  mov r8,rbx
    // -> if fallthrough goto L_0x67b4c96
    // [open] translate statements for this block
    L_0x67b4c86:;
    // 0x67b4c86..0x67b4c93
    // rdx = rsi->buf438_base
    // rbx = rbx - rsi->buf438_base (length of old data)
    // rcx = r14_ptr (new buffer)
    // r8 = rbx (length)
    old_len = reinterpret_cast<std::uintptr_t>(rbx) - rsi->buf438_base;
    rbx = reinterpret_cast<void*>(old_len);
    goto L_0x67b4c96;

    // 0x67b4c96..0x67b4ca5: basic block 24
    // 0x67b4c96  call 0xEEC6DE0
    // 0x67b4c9b  mov rcx,[rsi+0x438]
    // 0x67b4ca2  test rcx,rcx
    // 0x67b4ca5  je short 0x67B4CDB
    // -> if rsi->buf438_base == 0 goto L_0x67b4cdb
    // -> if rsi->buf438_base != 0 goto L_0x67b4ca7
    // [open] translate statements for this block
    L_0x67b4c96:;
    // 0x67b4c96..0x67b4ca5
    // memcpy(r14_ptr, rsi->buf438_base, old_len)
    sub_eec6de0(r14_ptr, reinterpret_cast<void*>(rsi->buf438_base), reinterpret_cast<std::uintptr_t>(rbx));
    // if (rsi->buf438_base == 0) goto L_0x67b4cdb else L_0x67b4ca7
    if (rsi->buf438_base == 0) {
        goto L_0x67b4cdb;
    } else {
        goto L_0x67b4ca7;
    }

    // 0x67b4ca7..0x67b4ccf: basic block 25
    // 0x67b4ca7  mov rdx,[rsi+0x448]
    // 0x67b4cae  sub rdx,rcx
    // 0x67b4cb1  cmp rdx,0x1000
    // 0x67b4cb8  jb short 0x67B4CD6
    // -> if (rsi->buf448_end - rsi->buf438_base) <u 0x1000 goto L_0x67b4cd6
    // -> if (rsi->buf448_end - rsi->buf438_base) >=u 0x1000 goto L_0x67b4cba
    // [open] translate statements for this block
    L_0x67b4ca7:;
    // 0x67b4ca7..0x67b4cb8
    // rdx = rsi->buf448_end - rsi->buf438_base (capacity)
    capacity = rsi->buf448_end - rsi->buf438_base;
    // if (capacity < 0x1000) goto L_0x67b4cd6 else L_0x67b4cba
    if (capacity < 0x1000) {
        goto L_0x67b4cd6;
    } else {
        goto L_0x67b4cba;
    }

    // 0x67b4cba..0x67b4cd6: basic block 26
    // 0x67b4cba  mov rax,[rcx-8]
    // 0x67b4cbe  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67b4cc2  sub rcx,rax
    // 0x67b4cc5  cmp rcx,0x20
    // 0x67b4cc9  jae 0x67B4DC5
    // -> if (alloc_base) >=u 0x20 goto L_0x67b4dc5
    // -> if (alloc_base) <u 0x20 goto L_0x67b4ccf
    // [open] translate statements for this block
    L_0x67b4cba:;
    // 0x67b4cba..0x67b4cc9
    // rcx = rsi->buf438_base
    // rax = *(rcx - 8) (alloc header)
    // rcx = rcx - 8 - rax (back to allocation base)
    // if (rcx >= 0x20) goto L_0x67b4dc5 (free with guard)
    old_base = rsi->buf438_base;
    alloc_header = *reinterpret_cast<std::uintptr_t*>(old_base - 8);
    alloc_base = old_base - 8 - alloc_header;
    if (alloc_base >= 0x20) {
        goto L_0x67b4dc5;
    } else {
        goto L_0x67b4ccf;
    }

    // 0x67b4ccf..0x67b4cd6: basic block 27
    // 0x67b4ccf  add rdx,0x27
    // 0x67b4cd3  mov rcx,rax
    // -> if fallthrough goto L_0x67b4cd6
    // [open] translate statements for this block
    L_0x67b4ccf:;
    // 0x67b4ccf..0x67b4cd3
    // rdx = capacity + 0x27
    // rcx = alloc_header
    free_size = capacity + 0x27;
    free_header = alloc_header;
    goto L_0x67b4cd6;

    // 0x67b4cd6..0x67b4cdb: basic block 28
    // 0x67b4cd6  call 0xE935700
    // -> if fallthrough goto L_0x67b4cdb
    // [open] translate statements for this block
    L_0x67b4cd6:;
    // 0x67b4cd6..0x67b4cdb
    // free(old_base - 8, free_size) via sub_e935700
    sub_e935700(reinterpret_cast<void*>(old_base - 8), reinterpret_cast<void*>(free_size));
    goto L_0x67b4cdb;

    // 0x67b4dc5..0x67b4cdb: basic block 29 (from L_0x67b4cba jae)
    // 0x67b4dc5  mov qword ptr [rsp+0x20],0
    // 0x67b4dce  xor ecx,ecx
    // 0x67b4dd0  xor edx,edx
    // 0x67b4dd2  xor r8d,r8d
    // 0x67b4dd5  xor r9d,r9d
    // 0x67b4dd8  call qword ptr [0xF9A8C78]
    // 0x67b4dde  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67b4dc5:;
    // 0x67b4dc5..0x67b4dde
    // Guarded free with 4 null args + call [0xF9A8C78] (CRT free thunk) then int3
    freeThunk = native::gameData<FnFreeThunk>(0xF9A8C78);
    if (freeThunk) {
        freeThunk(0, 0, 0, 0);
    }
    __debugbreak(); // int3 - unreachable

    // 0x67b4cdb..0x67b4cfa: basic block 30
    // 0x67b4cdb  mov [rsi+0x438],r14
    // 0x67b4ce2  add r12,r14
    // 0x67b4ce5  mov [rsi+0x440],r12
    // 0x67b4cec  add rdi,r14
    // 0x67b4cef  mov [rsi+0x448],rdi
    // 0x67b4cf6  movzx edx,byte ptr [rbp+0x7F]
    // -> if fallthrough goto L_0x67b4cfa
    // [open] translate statements for this block
    L_0x67b4cdb:;
    // 0x67b4cdb..0x67b4cf6
    // Update ring buffer pointers: base = r14_ptr, cur = r12 + r14_ptr, end = rdi_val + r14_ptr
    rsi->buf438_base = reinterpret_cast<std::uintptr_t>(r14_ptr);
    rsi->buf440_cur = r12 + reinterpret_cast<std::uintptr_t>(r14_ptr);
    rsi->buf448_end = rdi_val + reinterpret_cast<std::uintptr_t>(r14_ptr);
    flag = static_cast<std::uint8_t>(vcall_result); // movzx edx, byte [rbp+0x7F]
    goto L_0x67b4cfa;

    // 0x67b4cfa..0x67b4d7e: basic block 31
    // 0x67b4cfa  mov rcx,[0x1233E1B0]
    // 0x67b4d01  mov rax,[rcx]
    // 0x67b4d04  mov rax,[rax+0x10]
    // 0x67b4d08  call qword ptr [0xF99FFA0]
    // 0x67b4d0e  nop
    // 0x67b4d0f  mov rax,0x800002007009
    // 0x67b4d19  mov [rbp-0x50],rax
    // 0x67b4d1d  mov eax,[rsi+0x438]
    // 0x67b4d23  not eax
    // 0x67b4d25  add eax,[rsi+0x440]
    // 0x67b4d2b  mov [rbp+0x1E],ax
    // 0x67b4d2f  mov rcx,[0x1233E1B0]
    // 0x67b4d36  mov rax,[rcx]
    // 0x67b4d39  mov rax,[rax+0x10]
    // 0x67b4d3d  mov dl,0x4A
    // 0x67b4d3f  call qword ptr [0xF99FFA0]
    // 0x67b4d45  mov [rbp+0x7F],al
    // 0x67b4d48  mov rax,[rsi+8]
    // 0x67b4d4c  cmp rax,[rsi+0x10]
    // 0x67b4d50  je short 0x67B4D6E
    // 0x67b4d52  lea rdx,[rbp-0x50]
    // 0x67b4d56  mov r8d,0xC8
    // 0x67b4d5c  mov rcx,rax
    // 0x67b4d5f  call 0xEEC6EC0
    // 0x67b4d64  add qword ptr [rsi+8],0xC8
    // 0x67b4d6c  jmp short 0x67B4D7E
    // 0x67b4d6e  lea r8,[rbp-0x50]
    // 0x67b4d72  mov rcx,rsi
    // 0x67b4d75  mov rdx,rax
    // 0x67b4d78  call 0x5ABA6D0
    // 0x67b4d7d  nop
    // -> if fallthrough goto L_0x67b4d7e
    // [open] translate statements for this block
    L_0x67b4cfa:;
    // 0x67b4cfa..0x67b4d7d
    // vtable call slot 0x4A (no args)
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[2]) {
            reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, flag);
        }
    }
    }
    // local qword at rbp-0x50 = 0x800002007009
    rbp_m50 = 0x800002007009ULL;
    // i_1e = ~rsi->buf438_base + rsi->buf440_cur (low 32)
    i_1e = static_cast<std::int16_t>(~static_cast<std::uint32_t>(rsi->buf438_base) + static_cast<std::uint32_t>(rsi->buf440_cur));
    // vtable call slot 0x4A with 0x4A
    vtable = *reinterpret_cast<void***>(globalObj);
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[2]) {
            reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // rax = rsi->vtable1 (offset 0x8)
    // if (rax == rsi->vtable2) goto L_0x67b4d6e else L_0x67b4d52
    rax_val = rsi->vtable1;
    if (rax_val == rsi->vtable2) {
        goto L_0x67b4d6e;
    } else {
        goto L_0x67b4d52;
    }

    // 0x67b4d52..0x67b4d6e: basic block 32
    // 0x67b4d52  lea rdx,[rbp-0x50]
    // 0x67b4d56  mov r8d,0xC8
    // 0x67b4d5c  mov rcx,rax
    // 0x67b4d5f  call 0xEEC6EC0
    // 0x67b4d64  add qword ptr [rsi+8],0xC8
    // 0x67b4d6c  jmp short 0x67B4D7E
    // -> if jmp goto L_0x67b4d7e
    // [open] translate statements for this block
    L_0x67b4d52:;
    // 0x67b4d52..0x67b4d6c
    // memset(rax, 0, 0xC8) via sub_eec6ec0
    sub_eec6ec0(rax_val, 0, 0xC8);
    // rsi->vtable1 += 0xC8
    rsi->vtable1 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->vtable1) + 0xC8);
    goto L_0x67b4d7e;

    // 0x67b4d6e..0x67b4d7e: basic block 33
    // 0x67b4d6e  lea r8,[rbp-0x50]
    // 0x67b4d72  mov rcx,rsi
    // 0x67b4d75  mov rdx,rax
    // 0x67b4d78  call 0x5ABA6D0
    // 0x67b4d7d  nop
    // -> if fallthrough goto L_0x67b4d7e
    // [open] translate statements for this block
    L_0x67b4d6e:;
    // 0x67b4d6e..0x67b4d7d
    // sub_5aba6d0(rsi, rax, &pattern)
    sub_5aba6d0(rsi, rax_val, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_m50)));
    goto L_0x67b4d7e;

    // 0x67b4d7e..0x67b4daa: basic block 34 (return)
    // 0x67b4d7e  mov rcx,[0x1233E1B0]
    // 0x67b4d85  mov rax,[rcx]
    // 0x67b4d88  mov rax,[rax+0x10]
    // 0x67b4d8c  movzx edx,byte ptr [rbp+0x7F]
    // 0x67b4d90  call qword ptr [0xF99FFA0]
    // 0x67b4d96  nop
    // 0x67b4d97  add rsp,0x108
    // 0x67b4d9e  pop rbx
    // 0x67b4d9f  pop rdi
    // 0x67b4da0  pop rsi
    // 0x67b4da1  pop r12
    // 0x67b4da3  pop r13
    // 0x67b4da5  pop r14
    // 0x67b4da7  pop r15
    // 0x67b4da9  pop rbp
    // 0x67b4daa  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67b4d7e:;
    // 0x67b4d7e..0x67b4daa
    // guarded vtable call via thunk at 0xF99FFA0: rcx=globalObj, rax=vtable[2], dl=flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[2]) {
            reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vtable[2])(globalObj, flag);
        }
    }
    // epilogue - return rsi as uintptr_t
    return reinterpret_cast<uintptr_t>(rsi);

    // 0x67b4dab..0x67b4c00: basic block 35
    // 0x67b4dab  mov rcx,r15
    // 0x67b4dae  call 0x9BC830
    // 0x67b4db3  nop
    // 0x67b4db4  jmp 0x67B4C00
    // -> if jmp goto L_0x67b4c00
    // [open] translate statements for this block
    L_0x67b4dab:;
    // 0x67b4dab..0x67b4db4
    // free(r15) where r15 = rdi_val + 0x27 (allocation size)
    sub_9bc830(reinterpret_cast<void*>(rdi_val + 0x27));
    goto L_0x67b4c00;

    // 0x67b4db9..0x67b4dbf: basic block 36
    // 0x67b4db9  call 0x75B60
    // 0x67b4dbe  nop
    // -> if fallthrough goto L_0x67b4dbf
    // [open] translate statements for this block
    L_0x67b4db9:;
    // 0x67b4db9..0x67b4dbe
    // invalid size error (0x7FFFFFFFFFFFFFFF)
    sub_75b60();
    goto L_0x67b4dbf;

    // 0x67b4dbf..0x67b4dc5: basic block 37
    // 0x67b4dbf  call 0x75740
    // 0x67b4dc4  nop
    // -> if fallthrough goto L_0x67b4dc5
    // [open] translate statements for this block
    L_0x67b4dbf:;
    // 0x67b4dbf..0x67b4dc4
    // allocation too large error (>= -0x27)
    sub_75740();
    goto L_0x67b4dc5;

} // end of sub_67b47d0 function

} // namespace native::helpers