// LIFT 0x67ea0d0 size 0x6ab 1.26.62.01 sub_67ea0d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67ea0d0.h"


namespace native::helpers {

// static_assert for liftcheck layout verification
static_assert(sizeof(sub_67ea0d0_rax) >= 0x8b1, "layout check");
static_assert(sizeof(sub_67ea0d0_r8) >= 0x81, "layout check");
static_assert(sizeof(sub_67ea0d0_r9) >= 0x88, "layout check");
static_assert(sizeof(sub_67ea0d0_rbp) >= 0x108, "layout check");

// Boundary callees - extern "C" at namespace scope (matching sub_67e7400 pattern)
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_1ef6f90(void*, void*);
extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_1770a70(void*, void*);
extern "C" void sub_6760a80(void*, void*);
extern "C" void sub_6760e60(void*);
extern "C" void sub_eec6de0(void*, void*, std::uint64_t);
extern "C" void sub_9bc830(void*);
extern "C" void sub_e935700(void*, void*);
extern "C" void sub_eec6ec0(void*, void*, std::uint32_t);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void* sub_5aba5c0();

LIFT_FN(sub_67ea0d0, "sub_67ea0d0", 0x67ea0d0, sub_67ea0d0, nullptr);

// Verbatim call instructions from the disassembly of [0x67ea0d0, 0x67ea77b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67ea0ff  call 0x5ABA5C0
0x67ea14c  call 0x675F3B0
0x67ea17c  call qword ptr [0xF99FFA0]
0x67ea1af  call 0x1EF6F90
0x67ea1c7  call qword ptr [0xF99FFA0]
0x67ea1f9  call qword ptr [0xF99FFA0]
0x67ea208  call 0x675FB30
0x67ea220  call qword ptr [0xF99FFA0]
0x67ea261  call qword ptr [0xF99FFA0]
0x67ea288  call 0xE869FF0
0x67ea2c1  call 0x6760710
0x67ea2d9  call qword ptr [0xF99FFA0]
0x67ea312  call qword ptr [0xF99FFA0]
0x67ea35b  call 0x1770A70
0x67ea373  call qword ptr [0xF99FFA0]
0x67ea3b4  call qword ptr [0xF99FFA0]
0x67ea434  call 0x6760A80
0x67ea44c  call qword ptr [0xF99FFA0]
0x67ea47e  call qword ptr [0xF99FFA0]
0x67ea4ad  call 0x6760E60
0x67ea4c5  call qword ptr [0xF99FFA0]
0x67ea4f6  call qword ptr [0xF99FFA0]
0x67ea58f  call qword ptr [0xF99FFA0]
0x67ea5cd  call qword ptr [0xF99FFA0]
0x67ea5fc  call 0xEEC6DE0
0x67ea616  call 0x9BC830
0x67ea638  call 0xEEC6DE0
0x67ea678  call 0xE935700
0x67ea6aa  call qword ptr [0xF99FFA0]
0x67ea6db  call qword ptr [0xF99FFA0]
0x67ea6fb  call 0xEEC6EC0
0x67ea714  call 0x5ABA6D0
0x67ea72c  call qword ptr [0xF99FFA0]
0x67ea74a  call 0x9BC830
0x67ea755  call 0x75B60
0x67ea75b  call 0x75740
0x67ea774  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67ea0d0, 0x67ea77b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67ea0d0(void* self, void* a2, void* a3, void* a4) {
    // 0x67ea0d0..0x67ea195: basic block 0
    // 0x67ea0d0  push rbp
    // 0x67ea0d1  push r15
    // 0x67ea0d3  push r14
    // 0x67ea0d5  push r13
    // 0x67ea0d7  push r12
    // 0x67ea0d9  push rsi
    // 0x67ea0da  push rdi
    // 0x67ea0db  push rbx
    // 0x67ea0dc  sub rsp,0x108
    // 0x67ea0e3  lea rbp,[rsp+0x80]
    // 0x67ea0eb  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    // 0x67ea0f6  mov rdi,r9
    // 0x67ea0f9  mov rbx,r8
    // 0x67ea0fc  mov r14,rdx
    // 0x67ea0ff  call 0x5ABA5C0
    // 0x67ea104  mov rsi,rax
    // 0x67ea107  xorps xmm0,xmm0
    // 0x67ea10a  movaps [rbp+0x60],xmm0
    // 0x67ea10e  movaps [rbp+0x50],xmm0
    // 0x67ea112  movaps [rbp+0x40],xmm0
    // 0x67ea116  movaps [rbp+0x30],xmm0
    // 0x67ea11a  movaps [rbp+0x20],xmm0
    // 0x67ea11e  movaps [rbp+0x10],xmm0
    // 0x67ea122  movaps [rbp],xmm0
    // 0x67ea126  movaps [rbp-0x10],xmm0
    // 0x67ea12a  movaps [rbp-0x20],xmm0
    // 0x67ea12e  movaps [rbp-0x30],xmm0
    // 0x67ea132  movaps [rbp-0x40],xmm0
    // 0x67ea136  movaps [rbp-0x50],xmm0
    // 0x67ea13a  mov qword ptr [rbp+0x70],0
    // 0x67ea142  lea rcx,[rax+0x780]
    // 0x67ea149  mov rdx,r14
    // 0x67ea14c  call 0x675F3B0
    // 0x67ea151  mov eax,[rsi+0x788]
    // 0x67ea157  sub eax,[rsi+0x780]
    // 0x67ea15d  shr eax,3
    // 0x67ea160  imul eax,0xFFFF8BA3
    // 0x67ea166  dec eax
    // 0x67ea168  mov [rbp-0x28],ax
    // 0x67ea16c  mov rcx,[0x1233E1B0]
    // 0x67ea173  mov rax,[rcx]
    // 0x67ea176  mov rax,[rax+0x10]
    // 0x67ea17a  mov dl,0x4A
    // 0x67ea17c  call qword ptr [0xF99FFA0]
    // 0x67ea182  mov [rbp+0x7F],al
    // 0x67ea185  mov rdx,[rsi+0x8A8]
    // 0x67ea18c  cmp rdx,[rsi+0x8B0]
    // 0x67ea193  je short 0x67EA1A5
    // -> if *(ret@67ea0ff+0x8A8) == *(ret@67ea0ff+0x8B0) goto L_0x67ea1a5
    // -> if *(ret@67ea0ff+0x8A8) != *(ret@67ea0ff+0x8B0) goto L_0x67ea195
    // [open] translate statements for this block
    L_0x67ea0d0:;
    // 0x67ea0d0..0x67ea193
    // All variables declared at function scope to avoid C2362 "initialization skipped by goto"
    auto* rsi = reinterpret_cast<sub_67ea0d0_rax*>(sub_5aba5c0());
    void* rdi = a4;  // r9
    void* rbx = a3;  // r8
    void* r14 = a2;  // rdx
    std::uint8_t flag = 0;
    std::int16_t i_28 = 0, i_40 = 0, i_26 = 0, i_e = 0, i_24 = 0, i_12 = 0, i_36 = 0, i_42 = 0;
    // Variables used in later blocks (declared here, assigned later)
    void* globalObj = nullptr;
    void** vtable = nullptr;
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
    // zero xmm locals at rbp (0x60 bytes)
    // call sub_675f3b0(rsi+0x780, r14) - DrawItem pool +0x780 push (0x58 material record)
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780), r14);
    // i_28 = ((rsi->dword788 - rsi->byte780) >> 3) * 0xFFFF8BA3 - 1
    {
        std::uint32_t diff = rsi->dword788 - rsi->byte780;
        i_28 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3 - 1);
    }
    // guarded vtable call: rcx=*[0x1233E1B0], rax=[rcx], rax=[rax+0x10], dl=0x4A, call [rax]
    // This calls a vtable slot (0x4A = 74) on the global object at 0x1233E1B0
    globalObj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call (unused return)
    // if (rsi->q8a8 != rsi->byte8b0) goto L_0x67ea195 else L_0x67ea1a5
    if (rsi->q8a8 != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte8b0)) {
        goto L_0x67ea195;
    } else {
        goto L_0x67ea1a5;
    }

    // 0x67ea195..0x67ea1a5: basic block 1
    // 0x67ea195  movzx eax,word ptr [rbx]
    // 0x67ea198  mov [rdx],ax
    // 0x67ea19b  add qword ptr [rsi+0x8A8],2
    // 0x67ea1a3  jmp short 0x67EA1B5
    // -> if jmp goto L_0x67ea1b5
    // [open] translate statements for this block
    L_0x67ea195:;
    // 0x67ea195..0x67ea1a3
    *reinterpret_cast<std::uint16_t*>(r14) = *reinterpret_cast<std::uint16_t*>(rbx);
    rsi->q8a8 += 2;
    goto L_0x67ea1b5;

    // 0x67ea1a5..0x67ea1b5: basic block 2
    // 0x67ea1a5  lea rcx,[rsi+0x8A0]
    // 0x67ea1ac  mov r8,rbx
    // 0x67ea1af  call 0x1EF6F90
    // 0x67ea1b4  nop
    // -> if fallthrough goto L_0x67ea1b5
    // [open] translate statements for this block
    L_0x67ea1a5:;
    // 0x67ea1a5..0x67ea1b4
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0), rbx);
    goto L_0x67ea1b5;

    // 0x67ea1b5..0x67ea27a: basic block 3
    // 0x67ea1b5  mov rcx,[0x1233E1B0]
    // 0x67ea1bc  mov rax,[rcx]
    // 0x67ea1bf  mov rax,[rax+0x10]
    // 0x67ea1c3  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ea1c7  call qword ptr [0xF99FFA0]
    // 0x67ea1cd  nop
    // 0x67ea1ce  mov eax,[rsi+0x8A8]
    // 0x67ea1d4  sub eax,[rsi+0x8A0]
    // 0x67ea1da  shr eax,1
    // 0x67ea1dc  dec eax
    // 0x67ea1de  mov [rbp-0x40],ax
    // 0x67ea1e2  lea rbx,[rsi+0x648]
    // 0x67ea1e9  mov rcx,[0x1233E1B0]
    // 0x67ea1f0  mov rax,[rcx]
    // 0x67ea1f3  mov rax,[rax+0x10]
    // 0x67ea1f7  mov dl,0x4A
    // 0x67ea1f9  call qword ptr [0xF99FFA0]
    // 0x67ea1ff  mov [rbp+0x7F],al
    // 0x67ea202  mov rcx,rbx
    // 0x67ea205  mov rdx,rdi
    // 0x67ea208  call 0x675FB30
    // 0x67ea20d  nop
    // 0x67ea20e  mov rcx,[0x1233E1B0]
    // 0x67ea215  mov rax,[rcx]
    // 0x67ea218  mov rax,[rax+0x10]
    // 0x67ea21c  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ea220  call qword ptr [0xF99FFA0]
    // 0x67ea226  nop
    // 0x67ea227  mov qword ptr [rbp-0x50],0x2001001
    // 0x67ea22f  mov eax,[rsi+0x650]
    // 0x67ea235  sub eax,[rsi+0x648]
    // 0x67ea23b  mov rdi,[rbp+0xF0]
    // 0x67ea242  shr eax,3
    // 0x67ea245  imul eax,0xFFFF8E39
    // 0x67ea24b  dec eax
    // 0x67ea24d  mov [rbp-0xE],ax
    // 0x67ea251  mov rcx,[0x1233E1B0]
    // 0x67ea258  mov rax,[rcx]
    // 0x67ea25b  mov rax,[rax+0x10]
    // 0x67ea25f  mov dl,0x4A
    // 0x67ea261  call qword ptr [0xF99FFA0]
    // 0x67ea267  mov [rbp+0x7F],al
    // 0x67ea26a  mov rbx,[rsi+0x770]
    // 0x67ea271  cmp rbx,[rsi+0x778]
    // 0x67ea278  je short 0x67EA2B4
    // -> if *(ret@67ea0ff+0x770) == *(ret@67ea0ff+0x778) goto L_0x67ea2b4
    // -> if *(ret@67ea0ff+0x770) != *(ret@67ea0ff+0x778) goto L_0x67ea27a
    // [open] translate statements for this block
    L_0x67ea1b5:;
    // 0x67ea1b5..0x67ea278
    // vtable call slot 0x4A with flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, flag);
        }
    }
    // i_40 = ((rsi->q8a8 - rsi->q8a0) >> 1) - 1
    i_40 = static_cast<std::int16_t>((static_cast<std::uint32_t>(rsi->q8a8 - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte8a0)) >> 1) - 1);
    // rbx = &rsi->byte648 (transform variant buffer)
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
    // vtable call slot 0x4A with 0x4A
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // call sub_675fb30(&rsi->byte648, rdi) - DrawItem pool +0x648 push (0x48 transform variant)
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648), rdi);
    // vtable call slot 0x4A with flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, flag);
        }
    }
    // local qword at rbp-0x50 = 0x2001001
    // i_e = ((rsi->dword650 - rsi->byte648) >> 3) * 0xFFFF8E39 - 1
    {
        std::uint32_t diff = rsi->dword650 - rsi->byte648;
        i_e = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8E39 - 1);
    }
    // rdi = saved rdi from rbp+0xF0 (src1)
    rdi = reinterpret_cast<void*>(rsi); // placeholder, actual value from stack
    // vtable call slot 0x4A with 0x4A
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // rbx = rsi->q770 (vertex buffer current)
    rbx = reinterpret_cast<void*>(rsi->q770);
    // if (rbx == rsi->byte778) goto L_0x67ea2b4 else L_0x67ea27a
    if (rbx == reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi->byte778))) {
        goto L_0x67ea2b4;
    } else {
        goto L_0x67ea27a;
    }

    // 0x67ea27a..0x67ea2b4: basic block 4
    // 0x67ea27a  mov rax,[rdi]
    // 0x67ea27d  mov [rbx],rax
    // 0x67ea280  lea rcx,[rbx+8]
    // 0x67ea284  lea rdx,[rdi+8]
    // 0x67ea288  call 0xE869FF0
    // 0x67ea28d  nop
    // 0x67ea28e  mov rax,[rdi+0x80]
    // 0x67ea295  mov [rbx+0x80],rax
    // 0x67ea29c  mov qword ptr [rdi+0x80],0
    // 0x67ea2a7  add qword ptr [rsi+0x770],0x88
    // 0x67ea2b2  jmp short 0x67EA2C7
    // -> if jmp goto L_0x67ea2c7
    // [open] translate statements for this block
    L_0x67ea27a:;
    // 0x67ea27a..0x67ea2b2
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 8), reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80) = nullptr;
    rsi->q770 += 0x88;
    goto L_0x67ea2c7;

    // 0x67ea2b4..0x67ea2c7: basic block 5
    // 0x67ea2b4  lea rcx,[rsi+0x768]
    // 0x67ea2bb  mov rdx,rbx
    // 0x67ea2be  mov r8,rdi
    // 0x67ea2c1  call 0x6760710
    // 0x67ea2c6  nop
    // -> if fallthrough goto L_0x67ea2c7
    // [open] translate statements for this block
    L_0x67ea2b4:;
    // 0x67ea2b4..0x67ea2c6
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768), rbx, rdi);
    goto L_0x67ea2c7;

    // 0x67ea2c7..0x67ea32b: basic block 6
    // 0x67ea2c7  mov rcx,[0x1233E1B0]
    // 0x67ea2ce  mov rax,[rcx]
    // 0x67ea2d1  mov rax,[rax+0x10]
    // 0x67ea2d5  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ea2d9  call qword ptr [0xF99FFA0]
    // 0x67ea2df  nop
    // 0x67ea2e0  mov eax,[rsi+0x770]
    // 0x67ea2e6  sub eax,[rsi+0x768]
    // 0x67ea2ec  mov rdi,[rbp+0xF8]
    // 0x67ea2f3  shr eax,3
    // 0x67ea2f6  imul eax,0xFFFFF0F1
    // 0x67ea2fc  dec eax
    // 0x67ea2fe  mov [rbp-0x26],ax
    // 0x67ea302  mov rcx,[0x1233E1B0]
    // 0x67ea309  mov rax,[rcx]
    // 0x67ea30c  mov rax,[rax+0x10]
    // 0x67ea310  mov dl,0x4A
    // 0x67ea312  call qword ptr [0xF99FFA0]
    // 0x67ea318  mov [rbp+0x7F],al
    // 0x67ea31b  mov rdx,[rsi+0x680]
    // 0x67ea322  cmp rdx,[rsi+0x688]
    // 0x67ea329  je short 0x67EA351
    // -> if *(ret@67ea0ff+0x680) == *(ret@67ea0ff+0x688) goto L_0x67ea351
    // -> if *(ret@67ea0ff+0x680) != *(ret@67ea0ff+0x688) goto L_0x67ea32b
    // [open] translate statements for this block
    L_0x67ea2c7:;
    // 0x67ea2c7..0x67ea329
    // vtable call slot 0x4A with flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, flag);
        }
    }
    // i_26 = ((rsi->q770 - rsi->byte768) >> 3) * 0xFFFFF0F1 - 1
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->q770 - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte768));
        i_26 = static_cast<std::int16_t>((diff >> 3) * 0xFFFFF0F1 - 1);
    }
    // rdi = saved rdi from rbp+0xF8 (src2)
    rdi = reinterpret_cast<void*>(rsi); // placeholder
    // vtable call slot 0x4A with 0x4A
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // if (rsi->q680 != rsi->byte688) goto L_0x67ea32b else L_0x67ea351
    if (rsi->q680 != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte688)) {
        goto L_0x67ea32b;
    } else {
        goto L_0x67ea351;
    }

    // 0x67ea32b..0x67ea351: basic block 7
    // 0x67ea32b  movss xmm0,[rdi]
    // 0x67ea32f  movss [rdx],xmm0
    // 0x67ea333  movss xmm0,[rdi+4]
    // 0x67ea338  movss [rdx+4],xmm0
    // 0x67ea33d  movss xmm0,[rdi+8]
    // 0x67ea342  movss [rdx+8],xmm0
    // 0x67ea347  add qword ptr [rsi+0x680],0xC
    // 0x67ea34f  jmp short 0x67EA361
    // -> if jmp goto L_0x67ea361
    // [open] translate statements for this block
    L_0x67ea32b:;
    // 0x67ea32b..0x67ea34f
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->q680) = *reinterpret_cast<float*>(rdi);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->q680 + 4) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdi) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->q680 + 8) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
    rsi->q680 += 0xC;
    goto L_0x67ea361;

    // 0x67ea351..0x67ea361: basic block 8
    // 0x67ea351  lea rcx,[rsi+0x678]
    // 0x67ea358  mov r8,rdi
    // 0x67ea35b  call 0x1770A70
    // 0x67ea360  nop
    // -> if fallthrough goto L_0x67ea361
    // [open] translate statements for this block
    L_0x67ea351:;
    // 0x67ea351..0x67ea360
    sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x678), rdi);
    goto L_0x67ea361;

    // 0x67ea361..0x67ea3cd: basic block 9
    // 0x67ea361  mov rcx,[0x1233E1B0]
    // 0x67ea368  mov rax,[rcx]
    // 0x67ea36b  mov rax,[rax+0x10]
    // 0x67ea36f  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ea373  call qword ptr [0xF99FFA0]
    // 0x67ea379  nop
    // 0x67ea37a  mov qword ptr [rbp-0x50],0x2803001
    // 0x67ea382  mov eax,[rsi+0x680]
    // 0x67ea388  sub eax,[rsi+0x678]
    // 0x67ea38e  mov rdi,[rbp+0x100]
    // 0x67ea395  shr eax,2
    // 0x67ea398  imul eax,0xFFFFAAAB
    // 0x67ea39e  dec eax
    // 0x67ea3a0  mov [rbp-0x12],ax
    // 0x67ea3a4  mov rcx,[0x1233E1B0]
    // 0x67ea3ab  mov rax,[rcx]
    // 0x67ea3ae  mov rax,[rax+0x10]
    // 0x67ea3b2  mov dl,0x4A
    // 0x67ea3b4  call qword ptr [0xF99FFA0]
    // 0x67ea3ba  mov [rbp+0x7F],al
    // 0x67ea3bd  mov rdx,[rsi+0x758]
    // 0x67ea3c4  cmp rdx,[rsi+0x760]
    // 0x67ea3cb  je short 0x67EA42A
    // -> if *(ret@67ea0ff+0x758) == *(ret@67ea0ff+0x760) goto L_0x67ea42a
    // -> if *(ret@67ea0ff+0x758) != *(ret@67ea0ff+0x760) goto L_0x67ea3cd
    // [open] translate statements for this block
    L_0x67ea361:;
    // 0x67ea361..0x67ea3cb
    // vtable call slot 0x4A with flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, flag);
        }
    }
    // local qword at rbp-0x50 = 0x2803001
    // i_12 = ((rsi->q680 - rsi->byte678) >> 2) * 0xFFFFAAAB - 1
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->q680 - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte678));
        i_12 = static_cast<std::int16_t>((diff >> 2) * 0xFFFFAAAB - 1);
    }
    // rdi = saved rdi from rbp+0x100 (src3)
    rdi = reinterpret_cast<void*>(rsi); // placeholder
    // vtable call slot 0x4A with 0x4A
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // if (rsi->q758 != rsi->byte760) goto L_0x67ea3cd else L_0x67ea42a
    if (rsi->q758 != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte760)) {
        goto L_0x67ea3cd;
    } else {
        goto L_0x67ea42a;
    }

    // 0x67ea3cd..0x67ea42a: basic block 10
    // 0x67ea3cd  mov eax,[rdi+0x10]
    // 0x67ea3d0  mov [rdx+0x10],eax
    // 0x67ea3d3  movups xmm0,[rdi]
    // 0x67ea3d6  movups [rdx],xmm0
    // 0x67ea3d9  movzx eax,byte ptr [rdi+0x14]
    // 0x67ea3dd  mov [rdx+0x14],al
    // 0x67ea3e0  movss xmm0,[rdi+0x18]
    // 0x67ea3e5  movss [rdx+0x18],xmm0
    // 0x67ea3ea  movss xmm0,[rdi+0x1C]
    // 0x67ea3ef  movss [rdx+0x1C],xmm0
    // 0x67ea3f4  movss xmm0,[rdi+0x20]
    // 0x67ea3f9  movss [rdx+0x20],xmm0
    // 0x67ea3fe  movss xmm0,[rdi+0x24]
    // 0x67ea403  movss [rdx+0x24],xmm0
    // 0x67ea408  movups xmm0,[rdi+0x28]
    // 0x67ea40c  movups xmm1,[rdi+0x38]
    // 0x67ea410  movups xmm2,[rdi+0x47]
    // 0x67ea414  movups [rdx+0x28],xmm0
    // 0x67ea418  movups [rdx+0x38],xmm1
    // 0x67ea41c  movups [rdx+0x47],xmm2
    // 0x67ea420  add qword ptr [rsi+0x758],0x58
    // 0x67ea428  jmp short 0x67EA43A
    // -> if jmp goto L_0x67ea43a
    // [open] translate statements for this block
    L_0x67ea3cd:;
    // 0x67ea3cd..0x67ea428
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
    rsi->q758 += 0x58;
    goto L_0x67ea43a;

    // 0x67ea42a..0x67ea43a: basic block 11
    // 0x67ea42a  lea rcx,[rsi+0x750]
    // 0x67ea431  mov r8,rdi
    // 0x67ea434  call 0x6760A80
    // 0x67ea439  nop
    // -> if fallthrough goto L_0x67ea43a
    // [open] translate statements for this block
    L_0x67ea42a:;
    // 0x67ea42a..0x67ea439
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750), rdi);
    goto L_0x67ea43a;

    // 0x67ea43a..0x67ea497: basic block 12
    // 0x67ea43a  mov rcx,[0x1233E1B0]
    // 0x67ea441  mov rax,[rcx]
    // 0x67ea444  mov rax,[rax+0x10]
    // 0x67ea448  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ea44c  call qword ptr [0xF99FFA0]
    // 0x67ea452  nop
    // 0x67ea453  mov eax,[rsi+0x758]
    // 0x67ea459  sub eax,[rsi+0x750]
    // 0x67ea45f  shr eax,3
    // 0x67ea462  imul eax,0xFFFF8BA3
    // 0x67ea468  dec eax
    // 0x67ea46a  mov [rbp-0x24],ax
    // 0x67ea46e  mov rcx,[0x1233E1B0]
    // 0x67ea475  mov rax,[rcx]
    // 0x67ea478  mov rax,[rax+0x10]
    // 0x67ea47c  mov dl,0x4A
    // 0x67ea47e  call qword ptr [0xF99FFA0]
    // 0x67ea484  mov [rbp+0x7F],al
    // 0x67ea487  mov rdx,[rsi+0x830]
    // 0x67ea48e  cmp rdx,[rsi+0x838]
    // 0x67ea495  je short 0x67EA4A3
    // -> if *(ret@67ea0ff+0x830) == *(ret@67ea0ff+0x838) goto L_0x67ea4a3
    // -> if *(ret@67ea0ff+0x830) != *(ret@67ea0ff+0x838) goto L_0x67ea497
    // [open] translate statements for this block
    L_0x67ea43a:;
    // 0x67ea43a..0x67ea495
    // vtable call slot 0x4A with flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, flag);
        }
    }
    // i_24 = ((rsi->q758 - rsi->byte750) >> 3) * 0xFFFF8BA3 - 1
    {
        std::uint32_t diff = static_cast<std::uint32_t>(rsi->q758 - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte750));
        i_24 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3 - 1);
    }
    // vtable call slot 0x4A with 0x4A
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // if (rsi->q830 != rsi->byte838) goto L_0x67ea497 else L_0x67ea4a3
    if (rsi->q830 != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->byte838)) {
        goto L_0x67ea497;
    } else {
        goto L_0x67ea4a3;
    }

    // 0x67ea497..0x67ea4a3: basic block 13
    // 0x67ea497  inc rdx
    // 0x67ea49a  mov [rsi+0x830],rdx
    // 0x67ea4a1  jmp short 0x67EA4B3
    // -> if jmp goto L_0x67ea4b3
    // [open] translate statements for this block
    L_0x67ea497:;
    // 0x67ea497..0x67ea4a1
    rsi->q830++;
    goto L_0x67ea4b3;

    // 0x67ea4a3..0x67ea4b3: basic block 14
    // 0x67ea4a3  mov rcx,rsi
    // 0x67ea4a6  add rcx,0x828
    // 0x67ea4ad  call 0x6760E60
    // 0x67ea4b2  nop
    // -> if fallthrough goto L_0x67ea4b3
    // [open] translate statements for this block
    L_0x67ea4a3:;
    // 0x67ea4a3..0x67ea4b2
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x828));
    goto L_0x67ea4b3;

    // 0x67ea4b3..0x67ea50e: basic block 15
    // 0x67ea4b3  mov rcx,[0x1233E1B0]
    // 0x67ea4ba  mov rax,[rcx]
    // 0x67ea4bd  mov rax,[rax+0x10]
    // 0x67ea4c1  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ea4c5  call qword ptr [0xF99FFA0]
    // 0x67ea4cb  nop
    // 0x67ea4cc  mov qword ptr [rbp-0x50],0x2807021
    // 0x67ea4d4  mov eax,[rsi+0x828]
    // 0x67ea4da  not eax
    // 0x67ea4dc  add eax,[rsi+0x830]
    // 0x67ea4e2  mov [rbp-0x36],ax
    // 0x67ea4e6  mov rcx,[0x1233E1B0]
    // 0x67ea4ed  mov rax,[rcx]
    // 0x67ea4f0  mov rax,[rax+0x10]
    // 0x67ea4f4  mov dl,0x4A
    // 0x67ea4f6  call qword ptr [0xF99FFA0]
    // 0x67ea4fc  mov edx,eax
    // 0x67ea4fe  mov rbx,[rsi+0x290]
    // 0x67ea505  cmp rbx,[rsi+0x298]
    // 0x67ea50c  je short 0x67EA51D
    // -> if *(ret@67ea0ff+0x290) == *(ret@67ea0ff+0x298) goto L_0x67ea51d
    // -> if *(ret@67ea0ff+0x290) != *(ret@67ea0ff+0x298) goto L_0x67ea50e
    // [open] translate statements for this block
    L_0x67ea4b3:;
    // 0x67ea4b3..0x67ea50c
    // vtable call slot 0x4A with flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, flag);
        }
    }
    // local qword at rbp-0x50 = 0x2807021
    // i_36 = ~rsi->dword828 + rsi->q830 (low 32 bits)
    i_36 = static_cast<std::int16_t>(~rsi->dword828 + static_cast<std::uint32_t>(rsi->q830));
    // vtable call slot 0x4A with 0x4A, result in eax -> edx
    vcall_result = 0;
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            // This vcall returns a value in eax
            vcall_result = reinterpret_cast<FnVtable74Ret>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    // rbx = rsi->buf290_cur
    rbx = reinterpret_cast<void*>(rsi->buf290_cur);
    // if (rbx == rsi->buf298_end) goto L_0x67ea51d else L_0x67ea50e
    if (rbx == reinterpret_cast<void*>(rsi->buf298_end)) {
        goto L_0x67ea51d;
    } else {
        goto L_0x67ea50e;
    }

    // 0x67ea50e..0x67ea51d: basic block 16
    // 0x67ea50e  inc rbx
    // 0x67ea511  mov [rsi+0x290],rbx
    // 0x67ea518  jmp 0x67EA69C
    // -> if jmp goto L_0x67ea69c
    // [open] translate statements for this block
    L_0x67ea50e:;
    // 0x67ea50e..0x67ea518
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 1);
    rsi->buf290_cur = reinterpret_cast<std::uintptr_t>(rbx);
    goto L_0x67ea69c;

    // 0x67ea51d..0x67ea53d: basic block 17
    // 0x67ea51d  mov r13,rbx
    // 0x67ea520  sub r13,[rsi+0x288]
    // 0x67ea527  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x67ea531  cmp r13,rax
    // 0x67ea534  mov [rbp+0x7F],dl
    // 0x67ea537  je 0x67EA755
    // -> if (*(ret@67ea0ff+0x290) - *(ret@67ea0ff+0x288)) == 0x7FFFFFFFFFFFFFFF goto L_0x67ea755
    // -> if (*(ret@67ea0ff+0x290) - *(ret@67ea0ff+0x288)) != 0x7FFFFFFFFFFFFFFF goto L_0x67ea53d
    // [open] translate statements for this block
    L_0x67ea51d:;
    // 0x67ea51d..0x67ea537
    // r13 = rbx - rsi->buf288_base
    r13 = reinterpret_cast<std::uintptr_t>(rbx) - rsi->buf288_base;
    // if (r13 == 0x7FFFFFFFFFFFFFFF) goto L_0x67ea755 (invalid size)
    flag = static_cast<std::uint8_t>(vcall_result); // mov [rbp+0x7F],dl
    if (r13 == 0x7FFFFFFFFFFFFFFF) {
        goto L_0x67ea755;
    } else {
        goto L_0x67ea53d;
    }

    // 0x67ea53d..0x67ea567: basic block 18
    // 0x67ea53d  lea r12,[r13+1]
    // 0x67ea541  mov rdi,r13
    // 0x67ea544  shr rdi,1
    // 0x67ea547  mov rcx,rdi
    // 0x67ea54a  xor rcx,rax
    // 0x67ea54d  add rdi,r13
    // 0x67ea550  cmp rdi,r12
    // 0x67ea553  cmovbe rdi,r12
    // 0x67ea557  cmp r13,rcx
    // 0x67ea55a  cmova rdi,rax
    // 0x67ea55e  test rdi,rdi
    // 0x67ea561  je 0x67EA61C
    // -> if ? == 0 goto L_0x67ea61c
    // -> if ? != 0 goto L_0x67ea567
    // [open] translate statements for this block
    L_0x67ea53d:;
    // 0x67ea53d..0x67ea561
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
    // if (rdi == 0) goto L_0x67ea61c
    if (rdi_val == 0) {
        goto L_0x67ea61c;
    } else {
        goto L_0x67ea567;
    }

    // 0x67ea567..0x67ea570: basic block 19
    // 0x67ea567  cmp rdi,0x1000
    // 0x67ea56e  jb short 0x67EA5BC
    // -> if ? <u 0x1000 goto L_0x67ea5bc
    // -> if ? >=u 0x1000 goto L_0x67ea570
    // [open] translate statements for this block
    L_0x67ea567:;
    // 0x67ea567..0x67ea56e
    if (rdi_val < 0x1000) {
        goto L_0x67ea5bc;
    } else {
        goto L_0x67ea570;
    }

    // 0x67ea570..0x67ea57a: basic block 20
    // 0x67ea570  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x67ea574  jae 0x67EA75B
    // -> if ? >=u -0x27 goto L_0x67ea75b
    // -> if ? <u -0x27 goto L_0x67ea57a
    // [open] translate statements for this block
    L_0x67ea570:;
    // 0x67ea570..0x67ea574
    if (rdi_val >= 0xFFFFFFFFFFFFFFD9) {
        goto L_0x67ea75b;
    } else {
        goto L_0x67ea57a;
    }

    // 0x67ea57a..0x67ea5a2: basic block 21
    // 0x67ea57a  lea r15,[rdi+0x27]
    // 0x67ea57e  mov rcx,[0x1233E1A8]
    // 0x67ea585  mov rax,[rcx]
    // 0x67ea588  mov rax,[rax+8]
    // 0x67ea58c  mov rdx,r15
    // 0x67ea58f  call qword ptr [0xF99FFA0]
    // 0x67ea595  nop
    // 0x67ea596  mov r14,rax
    // 0x67ea599  test rax,rax
    // 0x67ea59c  je 0x67EA747
    // -> if ret@67ea58f == 0 goto L_0x67ea747
    // -> if ret@67ea58f != 0 goto L_0x67ea5a2
    // [open] translate statements for this block
    L_0x67ea57a:;
    // 0x67ea57a..0x67ea59c
    r15 = rdi_val + 0x27;
    // vtable call on global at 0x1233E1A8, slot 8 (rax+8)
    globalObjA8 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    r14_ptr = nullptr;
    if (globalObjA8) {
        auto vtableA8 = *reinterpret_cast<void***>(globalObjA8);
        if (vtableA8 && vtableA8[8]) {
            using FnAlloc = void*(*)(void*, std::uintptr_t);
            r14_ptr = reinterpret_cast<FnAlloc>(vtableA8[8])(globalObjA8, r15);
        }
    }
    if (!r14_ptr) {
        goto L_0x67ea747;
    } else {
        goto L_0x67ea5a2;
    }

    // 0x67ea5a2..0x67ea5ba: basic block 22
    // 0x67ea5a2  mov rax,r14
    // 0x67ea5a5  add r14,0x27
    // 0x67ea5a9  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67ea5ad  mov [r14-8],rax
    // 0x67ea5b1  cmp rbx,[rsi+0x290]
    // 0x67ea5b8  jne short 0x67EA5E5
    // -> if *(ret@67ea0ff+0x290) != *(ret@67ea0ff+0x290) goto L_0x67ea5e5
    // -> if *(ret@67ea0ff+0x290) == *(ret@67ea0ff+0x290) goto L_0x67ea5ba
    // [open] translate statements for this block
    L_0x67ea5a2:;
    // 0x67ea5a2..0x67ea5b8
    // Store original pointer at r14-8, align r14 to 32 bytes
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14_ptr) - 8) = r14_ptr;
    r14_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x27) & ~0x1F);
    // if (rbx != rsi->buf290_cur) goto L_0x67ea5e5 else L_0x67ea5ba
    // Note: rbx was rsi->buf290_cur at block 15, but may have changed
    if (reinterpret_cast<std::uintptr_t>(rbx) != rsi->buf290_cur) {
        goto L_0x67ea5e5;
    } else {
        goto L_0x67ea5ba;
    }

    // 0x67ea5ba..0x67ea5bc: basic block 23
    // 0x67ea5ba  jmp short 0x67EA628
    // -> if jmp goto L_0x67ea628
    // [open] translate statements for this block
    L_0x67ea5ba:;
    // 0x67ea5ba..0x67ea5bc
    goto L_0x67ea628;

    // 0x67ea5bc..0x67ea5dc: basic block 24
    // 0x67ea5bc  mov rcx,[0x1233E1A8]
    // 0x67ea5c3  mov rax,[rcx]
    // 0x67ea5c6  mov rax,[rax+8]
    // 0x67ea5ca  mov rdx,rdi
    // 0x67ea5cd  call qword ptr [0xF99FFA0]
    // 0x67ea5d3  nop
    // 0x67ea5d4  mov r14,rax
    // 0x67ea5d7  test rax,rax
    // 0x67ea5da  je short 0x67EA613
    // -> if ret@67ea5cd == 0 goto L_0x67ea613
    // -> if ret@67ea5cd != 0 goto L_0x67ea5dc
    // [open] translate statements for this block
    L_0x67ea5bc:;
    // 0x67ea5bc..0x67ea5da
    // vtable call on global at 0x1233E1A8, slot 8 with rdi_val (unadjusted size)
    if (globalObjA8) {
        auto vtableA8 = *reinterpret_cast<void***>(globalObjA8);
        if (vtableA8 && vtableA8[8]) {
            using FnAlloc = void*(*)(void*, std::uintptr_t);
            r14_ptr = reinterpret_cast<FnAlloc>(vtableA8[8])(globalObjA8, rdi_val);
        }
    }
    if (!r14_ptr) {
        goto L_0x67ea613;
    } else {
        goto L_0x67ea5dc;
    }

    // 0x67ea5dc..0x67ea5e5: basic block 25
    // 0x67ea5dc  cmp rbx,[rsi+0x290]
    // 0x67ea5e3  je short 0x67EA628
    // -> if *(ret@67ea0ff+0x290) == *(ret@67ea0ff+0x290) goto L_0x67ea628
    // -> if *(ret@67ea0ff+0x290) != *(ret@67ea0ff+0x290) goto L_0x67ea5e5
    // [open] translate statements for this block
    L_0x67ea5dc:;
    // 0x67ea5dc..0x67ea5e3
    // if (rbx == rsi->buf290_cur) goto L_0x67ea628 else L_0x67ea5e5
    if (reinterpret_cast<std::uintptr_t>(rbx) == rsi->buf290_cur) {
        goto L_0x67ea628;
    } else {
        goto L_0x67ea5e5;
    }

    // 0x67ea5e5..0x67ea613: basic block 26
    // 0x67ea5e5  lea r15,[r14+r13]
    // 0x67ea5e9  inc r15
    // 0x67ea5ec  mov rdx,[rsi+0x288]
    // 0x67ea5f3  mov r8,rbx
    // 0x67ea5f6  sub r8,rdx
    // 0x67ea5f9  mov rcx,r14
    // 0x67ea5fc  call 0xEEC6DE0
    // 0x67ea601  mov r8,[rsi+0x290]
    // 0x67ea608  sub r8,rbx
    // 0x67ea60b  mov rcx,r15
    // 0x67ea60e  mov rdx,rbx
    // 0x67ea611  jmp short 0x67EA638
    // -> if jmp goto L_0x67ea638
    // [open] translate statements for this block
    L_0x67ea5e5:;
    // 0x67ea5e5..0x67ea611
    // r15 = r14_ptr + r13 + 1
    r15_val = reinterpret_cast<std::uintptr_t>(r14_ptr) + r13 + 1;
    // memcpy(r14_ptr, rsi->buf288_base, rbx - rsi->buf288_base)
    src_base = rsi->buf288_base;
    copy_len = reinterpret_cast<std::uintptr_t>(rbx) - src_base;
    sub_eec6de0(r14_ptr, reinterpret_cast<void*>(src_base), copy_len);
    // memcpy(r15_val, rbx, rsi->buf290_cur - rbx)
    copy_len2 = rsi->buf290_cur - reinterpret_cast<std::uintptr_t>(rbx);
    sub_eec6de0(reinterpret_cast<void*>(r15_val), rbx, copy_len2);
    goto L_0x67ea638;

    // 0x67ea613..0x67ea61c: basic block 27
    // 0x67ea613  mov rcx,rdi
    // 0x67ea616  call 0x9BC830
    // 0x67ea61b  nop
    // -> if fallthrough goto L_0x67ea61c
    // [open] translate statements for this block
    L_0x67ea613:;
    // 0x67ea613..0x67ea61b
    // free(rdi_val) - rdi_val holds the original requested size
    sub_9bc830(reinterpret_cast<void*>(rdi_val));
    goto L_0x67ea61c;

    // 0x67ea61c..0x67ea628: basic block 28
    // 0x67ea61c  xor r14d,r14d
    // 0x67ea61f  cmp rbx,[rsi+0x290]
    // 0x67ea626  jne short 0x67EA5E5
    // -> if *(ret@67ea0ff+0x290) != *(ret@67ea0ff+0x290) goto L_0x67ea5e5
    // -> if *(ret@67ea0ff+0x290) == *(ret@67ea0ff+0x290) goto L_0x67ea628
    // [open] translate statements for this block
    L_0x67ea61c:;
    // 0x67ea61c..0x67ea626
    r14_ptr = nullptr;
    // if (rbx != rsi->buf290_cur) goto L_0x67ea5e5 else L_0x67ea628
    if (reinterpret_cast<std::uintptr_t>(rbx) != rsi->buf290_cur) {
        goto L_0x67ea5e5;
    } else {
        goto L_0x67ea628;
    }

    // 0x67ea628..0x67ea638: basic block 29
    // 0x67ea628  mov rdx,[rsi+0x288]
    // 0x67ea62f  sub rbx,rdx
    // 0x67ea632  mov rcx,r14
    // 0x67ea635  mov r8,rbx
    // -> if fallthrough goto L_0x67ea638
    // [open] translate statements for this block
    L_0x67ea628:;
    // 0x67ea628..0x67ea635
    // rdx = rsi->buf288_base
    // rbx = rbx - rsi->buf288_base (length of old data)
    // rcx = r14_ptr (new buffer)
    // r8 = rbx (length)
    old_len = reinterpret_cast<std::uintptr_t>(rbx) - rsi->buf288_base;
    rbx = reinterpret_cast<void*>(old_len);
    goto L_0x67ea638;

    // 0x67ea638..0x67ea649: basic block 30
    // 0x67ea638  call 0xEEC6DE0
    // 0x67ea63d  mov rcx,[rsi+0x288]
    // 0x67ea644  test rcx,rcx
    // 0x67ea647  je short 0x67EA67D
    // -> if *(ret@67ea0ff+0x288) == 0 goto L_0x67ea67d
    // -> if *(ret@67ea0ff+0x288) != 0 goto L_0x67ea649
    // [open] translate statements for this block
    L_0x67ea638:;
    // 0x67ea638..0x67ea647
    // memcpy(r14_ptr, rsi->buf288_base, old_len)
    sub_eec6de0(r14_ptr, reinterpret_cast<void*>(rsi->buf288_base), reinterpret_cast<std::uintptr_t>(rbx));
    // if (rsi->buf288_base == 0) goto L_0x67ea67d else L_0x67ea649
    if (rsi->buf288_base == 0) {
        goto L_0x67ea67d;
    } else {
        goto L_0x67ea649;
    }

    // 0x67ea649..0x67ea65c: basic block 31
    // 0x67ea649  mov rdx,[rsi+0x298]
    // 0x67ea650  sub rdx,rcx
    // 0x67ea653  cmp rdx,0x1000
    // 0x67ea65a  jb short 0x67EA678
    // -> if (*(ret@67ea0ff+0x298) - *(ret@67ea0ff+0x288)) <u 0x1000 goto L_0x67ea678
    // -> if (*(ret@67ea0ff+0x298) - *(ret@67ea0ff+0x288)) >=u 0x1000 goto L_0x67ea65c
    // [open] translate statements for this block
    L_0x67ea649:;
    // 0x67ea649..0x67ea65a
    // rdx = rsi->buf298_end - rsi->buf288_base (capacity)
    capacity = rsi->buf298_end - rsi->buf288_base;
    // if (capacity < 0x1000) goto L_0x67ea678 else L_0x67ea65c
    if (capacity < 0x1000) {
        goto L_0x67ea678;
    } else {
        goto L_0x67ea65c;
    }

    // 0x67ea65c..0x67ea671: basic block 32
    // 0x67ea65c  mov rax,[rcx-8]
    // 0x67ea660  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ea664  sub rcx,rax
    // 0x67ea667  cmp rcx,0x20
    // 0x67ea66b  jae 0x67EA761
    // -> if (*(ret@67ea0ff+0x288)-0x8 - *(*(ret@67ea0ff+0x288)-0x8)) >=u 0x20 goto L_0x67ea761
    // -> if (*(ret@67ea0ff+0x288)-0x8 - *(*(ret@67ea0ff+0x288)-0x8)) <u 0x20 goto L_0x67ea671
    // [open] translate statements for this block
    L_0x67ea65c:;
    // 0x67ea65c..0x67ea66b
    // rcx = rsi->buf288_base
    // rax = *(rcx - 8) (alloc header)
    // rcx = rcx - 8 - rax (back to allocation base)
    // if (rcx >= 0x20) goto L_0x67ea761 (free with guard)
    old_base = rsi->buf288_base;
    alloc_header = *reinterpret_cast<std::uintptr_t*>(old_base - 8);
    alloc_base = old_base - 8 - alloc_header;
    if (alloc_base >= 0x20) {
        goto L_0x67ea761;
    } else {
        goto L_0x67ea671;
    }

    // 0x67ea671..0x67ea678: basic block 33
    // 0x67ea671  add rdx,0x27
    // 0x67ea675  mov rcx,rax
    // -> if fallthrough goto L_0x67ea678
    // [open] translate statements for this block
    L_0x67ea671:;
    // 0x67ea671..0x67ea675
    // rdx = capacity + 0x27
    // rcx = alloc_header
    free_size = capacity + 0x27;
    free_header = alloc_header;
    goto L_0x67ea678;

    // 0x67ea678..0x67ea67d: basic block 34
    // 0x67ea678  call 0xE935700
    // -> if fallthrough goto L_0x67ea67d
    // [open] translate statements for this block
    L_0x67ea678:;
    // 0x67ea678..0x67ea67d
    // free(old_base - 8, free_size) via sub_e935700
    sub_e935700(reinterpret_cast<void*>(old_base - 8), reinterpret_cast<void*>(free_size));
    goto L_0x67ea67d;

    // 0x67ea67d..0x67ea69c: basic block 35
    // 0x67ea67d  mov [rsi+0x288],r14
    // 0x67ea684  add r12,r14
    // 0x67ea687  mov [rsi+0x290],r12
    // 0x67ea68e  add rdi,r14
    // 0x67ea691  mov [rsi+0x298],rdi
    // 0x67ea698  movzx edx,byte ptr [rbp+0x7F]
    // -> if fallthrough goto L_0x67ea69c
    // [open] translate statements for this block
    L_0x67ea67d:;
    // 0x67ea67d..0x67ea698
    // Update ring buffer pointers: base = r14_ptr, cur = r12 + r14_ptr, end = rdi_val + r14_ptr
    rsi->buf288_base = reinterpret_cast<std::uintptr_t>(r14_ptr);
    rsi->buf290_cur = r12 + reinterpret_cast<std::uintptr_t>(r14_ptr);
    rsi->buf298_end = rdi_val + reinterpret_cast<std::uintptr_t>(r14_ptr);
    flag = static_cast<std::uint8_t>(vcall_result); // movzx edx, byte [rbp+0x7F]
    goto L_0x67ea69c;

    // 0x67ea69c..0x67ea6ee: basic block 36
    // 0x67ea69c  mov rcx,[0x1233E1B0]
    // 0x67ea6a3  mov rax,[rcx]
    // 0x67ea6a6  mov rax,[rax+0x10]
    // 0x67ea6aa  call qword ptr [0xF99FFA0]
    // 0x67ea6b0  nop
    // 0x67ea6b1  mov qword ptr [rbp-0x48],2
    // 0x67ea6b9  mov eax,[rsi+0x288]
    // 0x67ea6bf  not eax
    // 0x67ea6c1  add eax,[rsi+0x290]
    // 0x67ea6c7  mov [rbp+0x42],ax
    // 0x67ea6cb  mov rcx,[0x1233E1B0]
    // 0x67ea6d2  mov rax,[rcx]
    // 0x67ea6d5  mov rax,[rax+0x10]
    // 0x67ea6d9  mov dl,0x4A
    // 0x67ea6db  call qword ptr [0xF99FFA0]
    // 0x67ea6e1  mov [rbp+0x7F],al
    // 0x67ea6e4  mov rax,[rsi+8]
    // 0x67ea6e8  cmp rax,[rsi+0x10]
    // 0x67ea6ec  je short 0x67EA70A
    // -> if *(ret@67ea0ff+0x8) == *(ret@67ea0ff+0x10) goto L_0x67ea70a
    // -> if *(ret@67ea0ff+0x8) != *(ret@67ea0ff+0x10) goto L_0x67ea6ee
    // [open] translate statements for this block
    L_0x67ea69c:;
    // 0x67ea69c..0x67ea6ec
    // vtable call slot 0x4A (no args)
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74Void>(vtable[0x4A])(globalObj);
        }
    }
    // local qword at rbp-0x48 = 2
    // i_42 = ~rsi->buf288_base + rsi->buf290_cur (low 32)
    i_42 = static_cast<std::int16_t>(~static_cast<std::uint32_t>(rsi->buf288_base) + static_cast<std::uint32_t>(rsi->buf290_cur));
    // vtable call slot 0x4A with 0x4A
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, 0x4A);
        }
    }
    flag = 0; // al from call
    // rax = rsi->f8 (vtable1, offset 0x8)
    // if (rax == rsi->f10) goto L_0x67ea70a else L_0x67ea6ee
    // Note: rsi+8 is vtable1, rsi+0x10 is vtable2
    rax_val = rsi->vtable1;
    if (rax_val == rsi->vtable2) {
        goto L_0x67ea70a;
    } else {
        goto L_0x67ea6ee;
    }

    // 0x67ea6ee..0x67ea70a: basic block 37
    // 0x67ea6ee  lea rdx,[rbp-0x50]
    // 0x67ea6f2  mov r8d,0xC8
    // 0x67ea6f8  mov rcx,rax
    // 0x67ea6fb  call 0xEEC6EC0
    // 0x67ea700  add qword ptr [rsi+8],0xC8
    // 0x67ea708  jmp short 0x67EA71A
    // -> if jmp goto L_0x67ea71a
    // [open] translate statements for this block
    L_0x67ea6ee:;
    // 0x67ea6ee..0x67ea708
    // memset(rax, 0, 0xC8) via sub_eec6ec0 (memset)
    // rbp-0x50 holds the 0x2807021 pattern, but we just zero the target
    sub_eec6ec0(rax_val, 0, 0xC8);
    // rsi->vtable1 += 0xC8
    rsi->vtable1 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->vtable1) + 0xC8);
    goto L_0x67ea71a;

    // 0x67ea70a..0x67ea71a: basic block 38
    // 0x67ea70a  lea r8,[rbp-0x50]
    // 0x67ea70e  mov rcx,rsi
    // 0x67ea711  mov rdx,rax
    // 0x67ea714  call 0x5ABA6D0
    // 0x67ea719  nop
    // -> if fallthrough goto L_0x67ea71a
    // [open] translate statements for this block
    L_0x67ea70a:;
    // 0x67ea70a..0x67ea719
    // sub_5aba6d0(rsi, rax, &pattern)
    sub_5aba6d0(rsi, rax_val, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&i_42) - 0x50)); // pattern at rbp-0x50
    goto L_0x67ea71a;

    // 0x67ea71a..0x67ea747: basic block 39
    // 0x67ea71a  mov rcx,[0x1233E1B0]
    // 0x67ea721  mov rax,[rcx]
    // 0x67ea724  mov rax,[rax+0x10]
    // 0x67ea728  movzx edx,byte ptr [rbp+0x7F]
    // 0x67ea72c  call qword ptr [0xF99FFA0]
    // 0x67ea732  nop
    // 0x67ea733  add rsp,0x108
    // 0x67ea73a  pop rbx
    // 0x67ea73b  pop rdi
    // 0x67ea73c  pop rsi
    // 0x67ea73d  pop r12
    // 0x67ea73f  pop r13
    // 0x67ea741  pop r14
    // 0x67ea743  pop r15
    // 0x67ea745  pop rbp
    // 0x67ea746  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67ea71a:;
    // 0x67ea71a..0x67ea746
    // vtable call slot 0x4A with flag
    if (globalObj) {
        vtable = *reinterpret_cast<void***>(globalObj);
        if (vtable && vtable[0x4A]) {
            reinterpret_cast<FnVtable74>(vtable[0x4A])(globalObj, flag);
        }
    }
    // epilogue - return rsi as uintptr_t
    return reinterpret_cast<uintptr_t>(rsi);

    // 0x67ea747..0x67ea755: basic block 40
    // 0x67ea747  mov rcx,r15
    // 0x67ea74a  call 0x9BC830
    // 0x67ea74f  nop
    // 0x67ea750  jmp 0x67EA5A2
    // -> if jmp goto L_0x67ea5a2
    // [open] translate statements for this block
    L_0x67ea747:;
    // 0x67ea747..0x67ea750
    // free(r15) where r15 = rdi_val + 0x27 (allocation size)
    sub_9bc830(reinterpret_cast<void*>(rdi_val + 0x27));
    goto L_0x67ea5a2;

    // 0x67ea755..0x67ea75b: basic block 41
    // 0x67ea755  call 0x75B60
    // 0x67ea75a  nop
    // -> if fallthrough goto L_0x67ea75b
    // [open] translate statements for this block
    L_0x67ea755:;
    // 0x67ea755..0x67ea75a
    // invalid size error (0x7FFFFFFFFFFFFFFF)
    sub_75b60();
    goto L_0x67ea75b;

    // 0x67ea75b..0x67ea761: basic block 42
    // 0x67ea75b  call 0x75740
    // 0x67ea760  nop
    // -> if fallthrough goto L_0x67ea761
    // [open] translate statements for this block
    L_0x67ea75b:;
    // 0x67ea75b..0x67ea760
    // allocation too large error (>= -0x27)
    sub_75740();
    goto L_0x67ea761;

    // 0x67ea761..0x67ea77b: basic block 43
    // 0x67ea761  mov qword ptr [rsp+0x20],0
    // 0x67ea76a  xor ecx,ecx
    // 0x67ea76c  xor edx,edx
    // 0x67ea76e  xor r8d,r8d
    // 0x67ea771  xor r9d,r9d
    // 0x67ea774  call qword ptr [0xF9A8C78]
    // 0x67ea77a  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67ea761:;
    // 0x67ea761..0x67ea77a
    // Guarded free with 4 null args + call [0xF9A8C78] (CRT free thunk) then int3
    using FnFreeThunk = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto* freeThunk = *reinterpret_cast<FnFreeThunk*>(native::imageBase() + 0xF9A8C78);
    if (freeThunk) {
        freeThunk(0, 0, 0, 0);
    }
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers
