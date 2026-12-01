// LIFT 0xe836970 size 0x334 1.26.62.01 sub_e836970
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e836970.h"
#include "client/features/render/native/helpers/sub_e815590.h"
#include "client/features/render/native/d3d12/sub_e836dc0.h"
#include "client/features/render/native/d3d12/sub_e836f30.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Forward declarations for callees with correct signatures (headers have placeholders)
namespace native::helpers {
    uintptr_t sub_e815590(void* self, void* a1, void* a2, int idx, void* a4, int a5, int a6);
}
extern "C" void sub_e836f30(void* rcx);

namespace native::helpers {

LIFT_FN(sub_e836970, "sub_e836970", 0xe836970, sub_e836970, nullptr);

// Verbatim call instructions from the disassembly of [0xe836970, 0xe836ca4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8369e4  call 0xE815590
0xe836a00  call qword ptr [0xF99FFA0]
0xe836a2a  call qword ptr [0xF99FFA0]
0xe836a43  call qword ptr [0xF99FFA0]
0xe836a9f  call qword ptr [0xF99FFA0]
0xe836adf  call 0xE836DC0
0xe836ba9  call qword ptr [0xF99FFA0]
0xe836bf0  call 0xA4C70
0xe836c13  call 0xE836F30
0xe836c50  call qword ptr [0xF99FFA0]
0xe836c66  call qword ptr [0xF99FFA0]
0xe836c73  call 0x9BC830
0xe836c82  call 0x9BC830
0xe836c92  call 0x9BC830
0xe836c9d  call 0xA4EA0
#endif

// Ranges: every instruction of [0xe836970, 0xe836ca4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Function pointer types for boundary calls (avoid extern "C" conflicts)
using FnAllocFallback = void* (*)(std::uint32_t);
using FnTreeInsert = void (*)(void*, void*, std::uint32_t);
using FnTreeErase = void (*)(void*);

PoolObject* sub_e836970(RendererContextD3D12* self, OutputResource* a1, std::uint32_t a2) {
    // Declare all variables at function scope to avoid goto initialization issues
    StackFrame* frame = nullptr;
    std::uint32_t global_1285DC24 = 0;
    void* global_12BB4910 = nullptr;
    PoolObject* rbx = nullptr;
    void* pool = nullptr;
    using FnAlloc = PoolObject* (__fastcall*)(void*, std::uint32_t);
    FnAlloc alloc1 = nullptr;
    const std::uint64_t refCountInit = 0x100000001;
    PoolObject* rdi = nullptr;
    FnAlloc alloc2 = nullptr;
    PoolObject* r13 = nullptr;
    PoolObject* r14 = nullptr;
    PoolObject* r15 = nullptr;
    PoolObject* r12_tree = nullptr;
    InputResource* r8_input = nullptr;
    std::uint32_t edi = 0;
    PoolObject* r13_tree = nullptr;
    PoolObject* rax_tree = nullptr;
    std::uint8_t* flagPtr = nullptr;
    std::uintptr_t rcx_val = 0;
    PoolObject* rax_val = nullptr;
    std::uintptr_t rdx_val = 0;
    std::uint32_t r8b = 0;
    std::uintptr_t nodeKey = 0;
    std::uintptr_t childOffset = 0;
    std::uint8_t* flagPtr2 = nullptr;
    std::uintptr_t raxKey = 0;
    constexpr std::uint64_t MAGIC_CONSTANT = 0x492492492492492ULL;
    std::uint64_t versionValue = 0;
    FnAlloc alloc3 = nullptr;
    PoolObject* r14_new = nullptr;
    std::uintptr_t addValue = 0;
    PoolObject* rax_ret = nullptr;
    PoolObject* rdi_ret = nullptr;
    PoolObject* rsi_ret = nullptr;
    std::uint16_t index = 0;
    using FnAddRef = void* (__fastcall*)(PoolObject*);
    FnAddRef addRef1 = nullptr;
    void* ret1 = nullptr;
    using FnMethod = void* (__fastcall*)(PoolObject*, void*, std::uint32_t);
    FnMethod method1 = nullptr;
    using FnRelease = void (__fastcall*)(PoolObject*);
    FnRelease release1 = nullptr;
    long refCount = 0;
    FnRelease release2 = nullptr;
    long refCount2 = 0;
    // For atomic add64 emulation
    volatile long long* target = nullptr;
    long long oldVal = 0;
    // Boundary function pointers (initialized early to avoid goto init issues)
    FnTreeInsert treeInsert = reinterpret_cast<FnTreeInsert>(native::imageBase() + 0xA4C70);
    FnTreeErase treeErase = reinterpret_cast<FnTreeErase>(native::imageBase() + 0xA4EA0);
    FnAllocFallback allocFallback = reinterpret_cast<FnAllocFallback>(native::imageBase() + 0x9BC830);

    // 0xe836970..0xe8369f6: basic block 0
    // 0xe836970  push rbp
    // 0xe836971  push r15
    // 0xe836973  push r14
    // 0xe836975  push r13
    // 0xe836977  push r12
    // 0xe836979  push rsi
    // 0xe83697a  push rdi
    // 0xe83697b  push rbx
    // 0xe83697c  sub rsp,0xB8
    // 0xe836983  lea rbp,[rsp+0x80]
    // 0xe83698b  movaps [rbp+0x20],xmm6
    // 0xe83698f  mov qword ptr [rbp+0x18],0xFFFFFFFFFFFFFFFE
    // 0xe836997  mov r15,r8
    // 0xe83699a  mov r12,rdx
    // 0xe83699d  mov rsi,rcx
    // 0xe8369a0  xorps xmm6,xmm6
    // 0xe8369a3  movups [rbp-8],xmm6
    // 0xe8369a7  mov [rbp+8],r15d
    // 0xe8369ab  mov dword ptr [rbp+0xC],2
    // 0xe8369b2  mov rcx,[0x12BB4910]
    // 0xe8369b9  mov eax,[0x1285DC24]
    // 0xe8369bf  mov edx,r15d
    // 0xe8369c2  mov [rsp+0x28],eax
    // 0xe8369c6  mov [rsp+0x20],rdx
    // 0xe8369cb  mov dword ptr [rsp+0x30],0
    // 0xe8369d3  lea r8,[0xF848586]
    // 0xe8369da  lea rdx,[rbp-0x30]
    // 0xe8369de  mov r9d,2
    // 0xe8369e4  call 0xE815590
    // 0xe8369e9  mov rbx,[rbp-0x30]
    // 0xe8369ed  mov [rbp-0x10],rbx
    // 0xe8369f1  test rbx,rbx
    // 0xe8369f4  je short 0xE836A30
    // -> if ? == 0 goto L_0xe836a30
    // -> if ? != 0 goto L_0xe8369f6
    L_0xe836970:;
    // Stack frame setup (prologue handled by compiler)
    // rbp = rsp + 0x80 after sub rsp, 0xB8
    // Frame accessed via StackFrame struct at rbp
    frame = reinterpret_cast<StackFrame*>(reinterpret_cast<std::uintptr_t>(_AddressOfReturnAddress()) - 0x80 - sizeof(void*));
    // Load globals for sub_e815590 call
    global_1285DC24 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x1285DC24);
    global_12BB4910 = *reinterpret_cast<void**>(native::imageBase() + 0x12BB4910);
    // Call sub_e815590(self, a1, a2, idx, a4, a5, a6)
    // Assembly: rcx=global_12BB4910, rdx=&frame.temp0 (rbp-0x30), r8="LStaging", r9=2
    // stack: [rsp+0x20]=a2, [rsp+0x28]=global_1285DC24, [rsp+0x30]=0
    // Signature: uintptr_t sub_e815590(void* self, void* a1, void* a2, int idx, void* a4, int a5, int a6)
    rbx = nullptr;
    sub_e815590(global_12BB4910, &frame->temp0, reinterpret_cast<void*>(native::imageBase() + 0xF848586), 2, reinterpret_cast<void*>(static_cast<std::uintptr_t>(a2)), global_1285DC24, 0);
    // Result in rbx (from output parameter at &frame.temp0)
    rbx = *reinterpret_cast<PoolObject**>(&frame->temp0);
    if (rbx == nullptr) {
        goto L_0xe836a30;
    }

    // 0xe8369f6..0xe836a30: basic block 1
    // 0xe8369f6  mov rax,[rbx]
    // 0xe8369f9  mov rax,[rax+0x58]
    // 0xe8369fd  mov rcx,rbx
    // 0xe836a00  call qword ptr [0xF99FFA0]
    // 0xe836a06  mov [rbp-8],rax
    // 0xe836a0a  lea r9,[rbp]
    // 0xe836a0e  mov qword ptr [rbp],0
    // 0xe836a16  movaps [rbp-0x30],xmm6
    // 0xe836a1a  mov rax,[rbx]
    // 0xe836a1d  mov rax,[rax+0x40]
    // 0xe836a21  lea r8,[rbp-0x30]
    // 0xe836a25  mov rcx,rbx
    // 0xe836a28  xor edx,edx
    // 0xe836a2a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe836a30
    L_0xe8369f6:;
    addRef1 = reinterpret_cast<FnAddRef>(rbx->vtable3);
    ret1 = addRef1(rbx);
    frame->temp0[0] = reinterpret_cast<std::uintptr_t>(ret1);
    frame->temp0[1] = 0;
    method1 = reinterpret_cast<FnMethod>(rbx->vtable2);
    method1(rbx, &frame->temp0, 0);

    // 0xe836a30..0xe836a55: basic block 2
    // 0xe836a30  mov rcx,[0x1233E1A8]
    // 0xe836a37  mov rax,[rcx]
    // 0xe836a3a  mov rax,[rax+8]
    // 0xe836a3e  mov edx,0x30
    // 0xe836a43  call qword ptr [0xF99FFA0]
    // 0xe836a49  mov rbx,rax
    // 0xe836a4c  test rax,rax
    // 0xe836a4f  je 0xE836C6E
    // -> if ret@e836a43 == 0 goto L_0xe836c6e
    // -> if ret@e836a43 != 0 goto L_0xe836a55
    L_0xe836a30:;
    void* obj1;
    void** vtable1;
    FnAlloc fn1;
    obj1 = native::gameData<void*>(0x1233E1A8);
    vtable1 = *reinterpret_cast<void***>(obj1);
    fn1 = reinterpret_cast<FnAlloc>(vtable1[1]);
    rbx = fn1(obj1, 0x30);
    if (rbx == nullptr) {
        goto L_0xe836c6e;
    }

    // 0xe836a55..0xe836ab2: basic block 3
    // 0xe836a55  mov r14,0x100000001
    // 0xe836a5f  mov [rbx+8],r14
    // 0xe836a63  lea rax,[0xF0A4C40]
    // 0xe836a6a  mov [rbx],rax
    // 0xe836a6d  mov rdi,rbx
    // 0xe836a70  add rdi,0x10
    // 0xe836a74  movups xmm0,[rbp-0x10]
    // 0xe836a78  movups xmm1,[rbp]
    // 0xe836a7c  movups [rbx+0x10],xmm0
    // 0xe836a80  movups [rbx+0x20],xmm1
    // 0xe836a84  mov [rbp-0x40],rdi
    // 0xe836a88  mov [rbp-0x38],rbx
    // 0xe836a8c  mov rcx,[0x1233E1A8]
    // 0xe836a93  mov rax,[rcx]
    // 0xe836a96  mov rax,[rax+8]
    // 0xe836a9a  mov edx,0xB0
    // 0xe836a9f  call qword ptr [0xF99FFA0]
    // 0xe836aa5  nop
    // 0xe836aa6  mov r13,rax
    // 0xe836aa9  test rax,rax
    // 0xe836aac  je 0xE836C7D
    // -> if ret@e836a9f == 0 goto L_0xe836c7d
    // -> if ret@e836a9f != 0 goto L_0xe836ab2
    L_0xe836a55:;
    rbx->refCount = reinterpret_cast<void*>(refCountInit);
    rbx->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF0A4C40);
    rdi = reinterpret_cast<PoolObject*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10);
    rdi->bounds0[0] = frame->temp0[0];
    rdi->bounds0[1] = frame->temp0[1];
    frame->allocatedObj = rdi;
    void* obj2;
    void** vtable2;
    FnAlloc fn2;
    obj2 = native::gameData<void*>(0x1233E1A8);
    vtable2 = *reinterpret_cast<void***>(obj2);
    fn2 = reinterpret_cast<FnAlloc>(vtable2[1]);
    r13 = fn2(obj2, 0xB0);
    if (r13 == nullptr) {
        goto L_0xe836c7d;
    }

    // 0xe836ab2..0xe836b29: basic block 4
    // 0xe836ab2  mov [r13+8],r14
    // 0xe836ab6  lea rax,[0xF4EE190]
    // 0xe836abd  mov [r13],rax
    // 0xe836ac1  mov r14,r13
    // 0xe836ac4  add r14,0x10
    // 0xe836ac8  mov [rbp-0x10],rdi
    // 0xe836acc  mov [rbp-8],rbx
    // 0xe836ad0  movaps [rbp-0x40],xmm6
    // 0xe836ad4  lea rdx,[rbp-0x10]
    // 0xe836ad8  mov rcx,r14
    // 0xe836adb  mov [rbp+0x10],r13
    // 0xe836adf  call 0xE836DC0
    // 0xe836ae4  nop
    // 0xe836ae5  mov [r12],r14
    // 0xe836ae9  mov rax,[rbp+0x10]
    // 0xe836aed  mov [r12+8],rax
    // 0xe836af2  mov [rbp-0x48],r15
    // 0xe836af6  mov [rbp-0x10],r15
    // 0xe836afa  movups [rbp-8],xmm6
    // 0xe836afe  lock inc dword ptr [rax+8]
    // 0xe836b02  mov r15,[r12]
    // 0xe836b06  mov [rbp+0x10],r12
    // 0xe836b0a  mov rbx,[r12+8]
    // 0xe836b0f  mov [rbp-8],r15
    // 0xe836b13  mov [rbp],rbx
    // 0xe836b17  mov r12,[rsi+0x28]
    // 0xe836b1b  mov r8,[r12+8]
    // 0xe836b20  xor edi,edi
    // 0xe836b22  cmp byte ptr [r8+0x19],0
    // 0xe836b27  je short 0xE836B37
    // -> if *u8(*(*(a0+0x28)+0x8)+0x19) == 0x0 goto L_0xe836b37
    // -> if *u8(*(*(a0+0x28)+0x8)+0x19) != 0x0 goto L_0xe836b29
    L_0xe836ab2:;
    r13->refCount = reinterpret_cast<void*>(refCountInit);
    r13->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF4EE190);
    r14 = reinterpret_cast<PoolObject*>(reinterpret_cast<std::uintptr_t>(r13) + 0x10);
    frame->temp0[0] = reinterpret_cast<std::uintptr_t>(rdi);
    frame->temp0[1] = reinterpret_cast<std::uintptr_t>(rbx);
    sub_e836dc0(r14, reinterpret_cast<void*>(&frame->temp0));
    a1->vtable = r14;
    a1->refCountOrNext = frame->allocatedObj;
    frame->temp0[0] = a2;
    frame->temp0[1] = a2;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(frame->allocatedObj) + 8));
    r15 = reinterpret_cast<PoolObject*>(a1->vtable);
    frame->allocatedObj = a1;
    rbx = reinterpret_cast<PoolObject*>(a1->refCountOrNext);
    frame->temp0[0] = reinterpret_cast<std::uintptr_t>(r15);
    frame->temp0[1] = reinterpret_cast<std::uintptr_t>(rbx);
    r12_tree = reinterpret_cast<PoolObject*>(self->resourcePtr);
    r8_input = reinterpret_cast<InputResource*>(r12_tree->refCount);
    edi = 0;
    if (r8_input->isActive == 0) {
        goto L_0xe836b37;
    }

    // 0xe836b29..0xe836b35: basic block 5
    // 0xe836b29  mov r13,r8
    // 0xe836b2c  mov rax,r12
    // 0xe836b2f  cmp byte ptr [rax+0x19],0
    // 0xe836b33  jne short 0xE836B82
    // -> if *u8(*(a0+0x28)+0x19) != 0x0 goto L_0xe836b82
    // -> if *u8(*(a0+0x28)+0x19) == 0x0 goto L_0xe836b35
    L_0xe836b29:;
    r13_tree = reinterpret_cast<PoolObject*>(r8_input);
    rax_tree = r12_tree;
    flagPtr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax_tree) + 0x19);
    if (*flagPtr != 0) {
        goto L_0xe836b82;
    }

    // 0xe836b35..0xe836b37: basic block 6
    // 0xe836b35  jmp short 0xE836B74
    // -> if jmp goto L_0xe836b74
    L_0xe836b35:;
    goto L_0xe836b74;

    // 0xe836b37..0xe836b40: basic block 7
    // 0xe836b37  mov rcx,[rbp-0x10]
    // 0xe836b3b  mov rax,r12
    // 0xe836b3e  xchg ax,ax
    // -> if fallthrough goto L_0xe836b40
    L_0xe836b37:;
    rcx_val = frame->temp0[0];
    rax_val = r12_tree;

    // 0xe836b40..0xe836b65: basic block 8
    // 0xe836b40  mov r13,r8
    // 0xe836b43  mov rdx,[r8+0x20]
    // 0xe836b47  xor r8d,r8d
    // 0xe836b4a  cmp rdx,rcx
    // 0xe836b4d  setb r8b
    // 0xe836b51  cmovae rax,r13
    // 0xe836b55  shl r8d,4
    // 0xe836b59  mov r8,[r13+r8]
    // 0xe836b5e  cmp byte ptr [r8+0x19],0
    // 0xe836b63  je short 0xE836B40
    // -> if ? == 0x0 goto L_0xe836b40
    // -> if ? != 0x0 goto L_0xe836b65
    L_0xe836b40:;
    while (true) {
        r13_tree = reinterpret_cast<PoolObject*>(r8_input);
        nodeKey = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r13_tree) + 0x20);
        r8b = (nodeKey < rcx_val) ? 1 : 0;
        if (nodeKey >= rcx_val) {
            rax_val = r13_tree;
        }
        childOffset = r8b * 16;
        r8_input = *reinterpret_cast<InputResource**>(reinterpret_cast<std::uintptr_t>(r13_tree) + childOffset);
        if (r8_input->isActive == 0) {
            continue;
        }
        rdx_val = nodeKey;
        break;
    }

    // 0xe836b65..0xe836b74: basic block 9
    // 0xe836b65  xor edi,edi
    // 0xe836b67  cmp rdx,rcx
    // 0xe836b6a  setae dil
    // 0xe836b6e  cmp byte ptr [rax+0x19],0
    // 0xe836b72  jne short 0xE836B82
    // -> if ? != 0x0 goto L_0xe836b82
    // -> if ? == 0x0 goto L_0xe836b74
    L_0xe836b65:;
    edi = (rdx_val >= rcx_val) ? 1 : 0;
    flagPtr2 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rax_val) + 0x19);
    if (*flagPtr2 != 0) {
        goto L_0xe836b82;
    }

    // 0xe836b74..0xe836b82: basic block 10
    // 0xe836b74  mov rcx,[rbp-0x10]
    // 0xe836b78  cmp rcx,[rax+0x20]
    // 0xe836b7c  jae 0xE836C3C
    // -> if ? >=u ? goto L_0xe836c3c
    // -> if ? <u ? goto L_0xe836b82
    L_0xe836b74:;
    rcx_val = frame->temp0[0];
    raxKey = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rax_val) + 0x20);
    if (rcx_val >= raxKey) {
        goto L_0xe836c3c;
    }

    // 0xe836b82..0xe836b96: basic block 11
    // 0xe836b82  mov rax,0x492492492492492
    // 0xe836b8c  cmp [rsi+0x30],rax
    // 0xe836b90  je 0xE836C9D
    // -> if *(a0+0x30) == 0x492492492492492 goto L_0xe836c9d
    // -> if *(a0+0x30) != 0x492492492492492 goto L_0xe836b96
    L_0xe836b82:;
    versionValue = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(self) + 0x30);
    if (versionValue == MAGIC_CONSTANT) {
        goto L_0xe836c9d;
    }

    // 0xe836b96..0xe836bbc: basic block 12
    // 0xe836b96  mov rcx,[0x1233E1A8]
    // 0xe836b9d  mov rax,[rcx]
    // 0xe836ba0  mov rax,[rax+8]
    // 0xe836ba4  mov edx,0x38
    // 0xe836ba9  call qword ptr [0xF99FFA0]
    // 0xe836baf  nop
    // 0xe836bb0  mov r14,rax
    // 0xe836bb3  test rax,rax
    // 0xe836bb6  je 0xE836C8D
    // -> if ret@e836ba9 == 0 goto L_0xe836c8d
    // -> if ret@e836ba9 != 0 goto L_0xe836bbc
    L_0xe836b96:;
    void* obj3;
    void** vtable3;
    FnAlloc fn3;
    obj3 = native::gameData<void*>(0x1233E1A8);
    vtable3 = *reinterpret_cast<void***>(obj3);
    fn3 = reinterpret_cast<FnAlloc>(vtable3[1]);
    r14_new = fn3(obj3, 0x38);
    if (r14_new == nullptr) {
        goto L_0xe836c8d;
    }

    // 0xe836bbc..0xe836bf5: basic block 13
    // 0xe836bbc  lea rcx,[rsi+0x28]
    // 0xe836bc0  mov rax,[rbp-0x10]
    // 0xe836bc4  mov [r14+0x20],rax
    // 0xe836bc8  mov [r14+0x28],r15
    // 0xe836bcc  mov [r14+0x30],rbx
    // 0xe836bd0  mov [r14],r12
    // 0xe836bd3  mov [r14+8],r12
    // 0xe836bd7  mov [r14+0x10],r12
    // 0xe836bdb  mov word ptr [r14+0x18],0
    // 0xe836be2  mov [rbp-0x30],r13
    // 0xe836be6  mov [rbp-0x28],edi
    // 0xe836be9  lea rdx,[rbp-0x30]
    // 0xe836bed  mov r8,r14
    // 0xe836bf0  call 0xA4C70
    // -> if fallthrough goto L_0xe836bf5
    L_0xe836bbc:;
    r14_new->bounds1[0] = frame->temp0[0];
    r14_new->bounds1[1] = reinterpret_cast<std::uintptr_t>(r15);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r14_new) + 0x30) = reinterpret_cast<std::uintptr_t>(rbx);
    r14_new->vtable = r12_tree;
    r14_new->refCount = r12_tree;
    *reinterpret_cast<PoolObject**>(reinterpret_cast<std::uintptr_t>(r14_new) + 0x10) = r12_tree;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(r14_new) + 0x18) = 0;
    frame->temp0[0] = reinterpret_cast<std::uintptr_t>(r13_tree);
    frame->temp0[1] = edi;
    treeInsert(&self->resourcePtr, r14_new, edi);

    // 0xe836bf5..0xe836c3c: basic block 14 (main return path)
    // 0xe836bf5  mov rax,[rbp-0x48]
    // 0xe836bf9  lock add [rsi+0x20],rax
    // 0xe836bfe  mov rax,[rbp+0x10]
    // 0xe836c02  mov rdi,[rax]
    // 0xe836c05  mov rsi,[rsi+0x40]
    // 0xe836c09  movzx eax,word ptr [rdi+0x80]
    // 0xe836c10  mov rcx,rdi
    // 0xe836c13  call 0xE836F30
    // 0xe836c18  nop
    // 0xe836c19  mov [rdi+0x88],rsi
    // 0xe836c20  mov rax,[rbp+0x10]
    // 0xe836c24  movaps xmm6,[rbp+0x20]
    // 0xe836c28  add rsp,0xB8
    // 0xe836c2f  pop rbx
    // 0xe836c30  pop rdi
    // 0xe836c31  pop rsi
    // 0xe836c32  pop r12
    // 0xe836c34  pop r13
    // 0xe836c36  pop r14
    // 0xe836c38  pop r15
    // 0xe836c3a  pop rbp
    // 0xe836c3b  ret
    // -> (fall-through / ret / end)
    L_0xe836bf5:;
    addValue = frame->temp0[0];
    target = reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(self) + 0x20);
    oldVal = *target;
    while (!_InterlockedCompareExchange64(target, oldVal + addValue, oldVal)) {
        oldVal = *target;
    }
    rax_ret = reinterpret_cast<PoolObject*>(frame->allocatedObj);
    rdi_ret = reinterpret_cast<PoolObject*>(rax_ret->vtable);
    rsi_ret = *reinterpret_cast<PoolObject**>(reinterpret_cast<std::uintptr_t>(self) + 0x40);
    index = rdi_ret->index;
    sub_e836f30(rdi_ret);
    *reinterpret_cast<PoolObject**>(reinterpret_cast<std::uintptr_t>(rdi_ret) + 0x88) = rsi_ret;
    rax_ret = reinterpret_cast<PoolObject*>(frame->allocatedObj);
    return rax_ret;

    // 0xe836c3c..0xe836c41: basic block 15
    // 0xe836c3c  test rbx,rbx
    // 0xe836c3f  je short 0xE836BF5
    // -> if *(a1+0x8) == 0 goto L_0xe836bf5
    // -> if *(a1+0x8) != 0 goto L_0xe836c41
    L_0xe836c3c:;
    rbx = reinterpret_cast<PoolObject*>(a1->refCountOrNext);
    if (rbx == nullptr) {
        goto L_0xe836bf5;
    }

    // 0xe836c41..0xe836c47: basic block 16
    // 0xe836c41  lock dec dword ptr [rbx+8]
    // 0xe836c45  jne short 0xE836BF5
    // -> if (Dec *u32(*(a1+0x8)+0x8), ?) != 0 goto L_0xe836bf5
    // -> if (Dec *u32(*(a1+0x8)+0x8), ?) == 0 goto L_0xe836c47
    L_0xe836c41:;
    refCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rbx) + 8));
    if (refCount != 0) {
        goto L_0xe836bf5;
    }

    // 0xe836c47..0xe836c5c: basic block 17
    // 0xe836c47  mov rax,[rbx]
    // 0xe836c4a  mov rax,[rax]
    // 0xe836c4d  mov rcx,rbx
    // 0xe836c50  call qword ptr [0xF99FFA0]
    // 0xe836c56  lock dec dword ptr [rbx+0xC]
    // 0xe836c5a  jne short 0xE836BF5
    // -> if (Dec *u32(*(a1+0x8)+0xC), ?) != 0 goto L_0xe836bf5
    // -> if (Dec *u32(*(a1+0x8)+0xC), ?) == 0 goto L_0xe836c5c
    L_0xe836c47:;
    release1 = reinterpret_cast<FnRelease>(rbx->vtable);
    release1(rbx);
    refCount2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xC));
    if (refCount2 != 0) {
        goto L_0xe836bf5;
    }

    // 0xe836c5c..0xe836c6e: basic block 18
    // 0xe836c5c  mov rax,[rbx]
    // 0xe836c5f  mov rax,[rax+8]
    // 0xe836c63  mov rcx,rbx
    // 0xe836c66  call qword ptr [0xF99FFA0]
    // 0xe836c6c  jmp short 0xE836BF5
    // -> if jmp goto L_0xe836bf5
    L_0xe836c5c:;
    release2 = reinterpret_cast<FnRelease>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx->vtable) + 8));
    release2(rbx);
    goto L_0xe836bf5;

    // 0xe836c6e..0xe836c7d: basic block 19 (allocation failure for 0x30 bytes)
    // 0xe836c6e  mov ecx,0x30
    // 0xe836c73  call 0x9BC830
    // 0xe836c78  jmp 0xE836A55
    // -> if jmp goto L_0xe836a55
    L_0xe836c6e:;
    rbx = reinterpret_cast<PoolObject*>(allocFallback(0x30));
    goto L_0xe836a55;

    // 0xe836c7d..0xe836c8d: basic block 20 (allocation failure for 0xB0 bytes)
    // 0xe836c7d  mov ecx,0xB0
    // 0xe836c82  call 0x9BC830
    // 0xe836c87  nop
    // 0xe836c88  jmp 0xE836AB2
    // -> if jmp goto L_0xe836ab2
    L_0xe836c7d:;
    r13 = reinterpret_cast<PoolObject*>(allocFallback(0xB0));
    goto L_0xe836ab2;

    // 0xe836c8d..0xe836c9d: basic block 21 (allocation failure for 0x38 bytes)
    // 0xe836c8d  mov ecx,0x38
    // 0xe836c92  call 0x9BC830
    // 0xe836c97  nop
    // 0xe836c98  jmp 0xE836BBC
    // -> if jmp goto L_0xe836bbc
    L_0xe836c8d:;
    r14_new = reinterpret_cast<PoolObject*>(allocFallback(0x38));
    goto L_0xe836bbc;

    // 0xe836c9d..0xe836ca4: basic block 22 (magic constant path)
    // 0xe836c9d  call 0xA4EA0
    // 0xe836ca2  nop
    // 0xe836ca3  int3
    // -> (fall-through / ret / end)
    L_0xe836c9d:;
    treeErase(&self->resourcePtr);
    __debugbreak();
    return nullptr; // Unreachable
}

} // namespace native::helpers