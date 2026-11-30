// LIFT 0x6639f90 size 0x165 1.26.62.01 sub_6639f90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6639f90.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Layout assertions for liftcheck (must be in source file)
static_assert(offsetof(native::helpers::sub_6639f90_refcounted, f0) == 0x0, "sub_6639f90_refcounted f0");
static_assert(offsetof(native::helpers::sub_6639f90_refcounted, f8) == 0x8, "sub_6639f90_refcounted f8");
static_assert(offsetof(native::helpers::sub_6639f90_refcounted, fc) == 0xC, "sub_6639f90_refcounted fc");
static_assert(sizeof(native::helpers::sub_6639f90_refcounted) >= 0x10, "sub_6639f90_refcounted sizeof");

static_assert(offsetof(native::helpers::sub_6639f90_rcx, f0) == 0x0, "sub_6639f90_rcx f0");
static_assert(offsetof(native::helpers::sub_6639f90_rcx, f8) == 0x8, "sub_6639f90_rcx f8");
static_assert(offsetof(native::helpers::sub_6639f90_rcx, fc) == 0xC, "sub_6639f90_rcx fc");
static_assert(offsetof(native::helpers::sub_6639f90_rcx, f158) == 0x158, "sub_6639f90_rcx f158");
static_assert(sizeof(native::helpers::sub_6639f90_rcx) >= 0x160, "sub_6639f90_rcx sizeof");

static_assert(offsetof(native::helpers::sub_6639f90_rdx, f0) == 0x0, "sub_6639f90_rdx f0");
static_assert(offsetof(native::helpers::sub_6639f90_rdx, f8) == 0x8, "sub_6639f90_rdx f8");
static_assert(offsetof(native::helpers::sub_6639f90_rdx, f10) == 0x10, "sub_6639f90_rdx f10");
static_assert(offsetof(native::helpers::sub_6639f90_rdx, f18) == 0x18, "sub_6639f90_rdx f18");
static_assert(offsetof(native::helpers::sub_6639f90_rdx, f1c) == 0x1C, "sub_6639f90_rdx f1c");
static_assert(sizeof(native::helpers::sub_6639f90_rdx) >= 0x24, "sub_6639f90_rdx sizeof");

static_assert(offsetof(native::helpers::sub_6639f90_rax, f0) == 0x0, "sub_6639f90_rax f0");
static_assert(offsetof(native::helpers::sub_6639f90_rax, f8) == 0x8, "sub_6639f90_rax f8");
static_assert(offsetof(native::helpers::sub_6639f90_rax, f10) == 0x10, "sub_6639f90_rax f10");
static_assert(offsetof(native::helpers::sub_6639f90_rax, f18) == 0x18, "sub_6639f90_rax f18");
static_assert(offsetof(native::helpers::sub_6639f90_rax, f20) == 0x20, "sub_6639f90_rax f20");
static_assert(offsetof(native::helpers::sub_6639f90_rax, f28) == 0x28, "sub_6639f90_rax f28");
static_assert(offsetof(native::helpers::sub_6639f90_rax, f2c) == 0x2C, "sub_6639f90_rax f2c");
static_assert(offsetof(native::helpers::sub_6639f90_rax, f34) == 0x34, "sub_6639f90_rax f34");
static_assert(sizeof(native::helpers::sub_6639f90_rax) == 0x38, "sub_6639f90_rax sizeof == 0x38");

static_assert(offsetof(native::helpers::sub_6639f90_rbp, f60) == 0x60, "sub_6639f90_rbp f60");
static_assert(offsetof(native::helpers::sub_6639f90_rbp, fD8) == 0xD8, "sub_6639f90_rbp fD8");
static_assert(offsetof(native::helpers::sub_6639f90_rbp, fE0) == 0xE0, "sub_6639f90_rbp fE0");
static_assert(offsetof(native::helpers::sub_6639f90_rbp, fE8) == 0xE8, "sub_6639f90_rbp fE8");
static_assert(offsetof(native::helpers::sub_6639f90_rbp, fF0) == 0xF0, "sub_6639f90_rbp fF0");
static_assert(offsetof(native::helpers::sub_6639f90_rbp, f100) == 0x100, "sub_6639f90_rbp f100");
static_assert(sizeof(native::helpers::sub_6639f90_rbp) >= 0x110, "sub_6639f90_rbp sizeof");

static_assert(offsetof(native::helpers::sub_6639f90_rsp, f80) == 0x80, "sub_6639f90_rsp f80");
static_assert(sizeof(native::helpers::sub_6639f90_rsp) >= 0x88, "sub_6639f90_rsp sizeof");

namespace native::helpers {

LIFT_FN(sub_6639f90, "sub_6639f90", 0x6639f90, sub_6639f90, nullptr);

// Verbatim call instructions from the disassembly of [0x6639f90, 0x663a0f5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663a003  call qword ptr [0xF99FFA0]
0x663a058  call 0xABD50
0x663a06a  call 0x5F6920
0x663a08d  call qword ptr [0xF99FFA0]
0x663a0b3  call qword ptr [0xF99FFA0]
0x663a0c9  call qword ptr [0xF99FFA0]
0x663a0ea  call 0x9BC830
#endif

// Ranges: every instruction of [0x6639f90, 0x663a0f5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6639f90(sub_6639f90_rcx* self, sub_6639f90_rdx* input) {
    // 0x6639f90..0x6639fc1: basic block 0
    // 0x6639f90  push rbp
    // 0x6639f91  push r14
    // 0x6639f93  push rsi
    // 0x6639f94  push rdi
    // 0x6639f95  push rbx
    // 0x6639f96  sub rsp,0x90
    // 0x6639f9d  lea rbp,[rsp+0x80]
    // 0x6639fa5  movaps [rbp],xmm7
    // 0x6639fa9  movaps [rbp-0x10],xmm6
    // 0x6639fad  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x6639fb5  mov rsi,rcx
    // 0x6639fb8  mov rax,[rdx+8]
    // 0x6639fbc  test rax,rax
    // 0x6639fbf  je short 0x6639FCF
    // -> if input->f8 == 0 goto L_0x6639fcf
    // -> if input->f8 != 0 goto L_0x6639fc1
    sub_6639f90_refcounted* savedRefObj = input->f8; // [rbp-0x20]

    if (savedRefObj != nullptr) {
        // 0x6639fc1..0x6639fcf: basic block 1
        // 0x6639fc1  lock inc dword ptr [rax+8]
        // 0x6639fc5  mov rax,[rdx+8]
        // 0x6639fc9  mov [rbp-0x20],rax
        // 0x6639fcd  jmp short 0x6639FD7
        // -> if jmp goto L_0x6639fd7
        _InterlockedIncrement(&savedRefObj->f8);
        savedRefObj = input->f8; // reload
    } else {
        // 0x6639fcf..0x6639fd7: basic block 2
        // 0x6639fcf  mov qword ptr [rbp-0x20],0
        // -> if fallthrough goto L_0x6639fd7
        savedRefObj = nullptr;
    }

    // 0x6639fd7..0x663a016: basic block 3
    // 0x6639fd7  mov r14,[rdx]
    // 0x6639fda  movsd xmm6,[rdx+0x10]
    // 0x6639fdf  movss xmm7,[rdx+0x18]
    // 0x6639fe4  mov rbx,[rdx+0x1C]
    // 0x6639fe8  mov qword ptr [rbp-0x28],0
    // 0x6639ff0  mov rcx,[0x1233E1A8]
    // 0x6639ff7  mov rax,[rcx]
    // 0x6639ffa  mov rax,[rax+8]
    // 0x6639ffe  mov edx,0x38
    // 0x663a003  call qword ptr [0xF99FFA0]
    // 0x663a009  nop
    // 0x663a00a  mov rdi,rax
    // 0x663a00d  test rax,rax
    // 0x663a010  je 0x663A0E5
    // -> if allocation failed goto L_0x663a0e5
    // -> if allocation succeeded goto L_0x663a016
    const std::uint64_t data0 = input->f0;
    const double doubleVal = input->f10;
    const float floatVal = input->f18;
    const std::uint64_t data1 = input->f1c;
    sub_6639f90_rax* allocatedObj = nullptr; // [rbp-0x28]

    // Allocate via global allocator: gameData(0x1233E1A8) -> vtable[1](global, 0x38)
    void* globalAllocator = native::gameData<void*>(0x1233E1A8);
    void** vtable = *reinterpret_cast<void***>(globalAllocator);
    using AllocFn = void*(*)(void*, uint32_t);
    AllocFn allocFn = reinterpret_cast<AllocFn>(vtable[1]);
    allocatedObj = reinterpret_cast<sub_6639f90_rax*>(allocFn(globalAllocator, 0x38));

    if (allocatedObj == nullptr) {
        // 0x663a0e5..0x663a0f5: basic block 14 (allocation failure)
        // 0x663a0e5  mov ecx,0x38
        // 0x663a0ea  call 0x9BC830
        // 0x663a0ef  nop
        // 0x663a0f0  jmp 0x663A016
        // -> if jmp goto L_0x663a016
        allocatedObj = reinterpret_cast<sub_6639f90_rax*>(sub_9bc830(0x38));
        // Fall through to initialization (L_0x663a016)
    }

    // 0x663a016..0x663a034: basic block 4
    // 0x663a016  lea rax,[0xF2BECA0]
    // 0x663a01d  mov [rdi],rax
    // 0x663a020  mov [rdi+8],rsi
    // 0x663a024  xorps xmm0,xmm0
    // 0x663a027  movups [rdi+0x10],xmm0
    // 0x663a02b  mov rax,[rbp-0x20]
    // 0x663a02f  test rax,rax
    // 0x663a032  je short 0x663A038
    // -> if savedRefObj == 0 goto L_0x663a038
    // -> if savedRefObj != 0 goto L_0x663a034
    allocatedObj->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF2BECA0);
    allocatedObj->f8 = self;
    allocatedObj->f10 = 0;
    allocatedObj->f18 = nullptr;

    if (savedRefObj != nullptr) {
        // 0x663a034..0x663a038: basic block 5
        // 0x663a034  lock inc dword ptr [rax+8]
        // -> if fallthrough goto L_0x663a038
        _InterlockedIncrement(&savedRefObj->f8);
    }

    // 0x663a038..0x663a063: basic block 6
    // 0x663a038  mov [rdi+0x10],r14
    // 0x663a03c  mov [rdi+0x18],rax
    // 0x663a040  movlps [rdi+0x20],xmm6
    // 0x663a044  movss [rdi+0x28],xmm7
    // 0x663a049  mov [rdi+0x2C],rbx
    // 0x663a04d  mov [rbp-0x28],rdi
    // 0x663a051  mov rcx,[rsi+0x158]
    // 0x663a058  call 0xABD50
    // 0x663a05d  nop
    // 0x663a05e  test rax,rax
    // 0x663a061  je short 0x663A079
    // -> if sub_abd50 returns 0 goto L_0x663a079
    // -> if sub_abd50 returns != 0 goto L_0x663a063
    allocatedObj->f10 = data0;
    allocatedObj->f18 = savedRefObj;
    allocatedObj->f20 = *reinterpret_cast<const std::uint64_t*>(&doubleVal);
    allocatedObj->f28 = floatVal;
    allocatedObj->f2c = data1;

    uintptr_t abd50Result = sub_abd50(self->f158);

    if (abd50Result == 0) {
        // 0x663a079..0x663a09b: basic block 8
        // 0x663a079  lea rax,[rbp-0x60]
        // 0x663a07d  cmp rdi,rax
        // 0x663a080  setne dl
        // 0x663a083  mov rax,[rdi]
        // 0x663a086  mov rax,[rax+0x20]
        // 0x663a08a  mov rcx,rdi
        // 0x663a08d  call qword ptr [0xF99FFA0]
        // 0x663a093  mov qword ptr [rbp-0x28],0
        // -> if fallthrough goto L_0x663a09b
        alignas(16) std::uint8_t stackBuffer[0x60]; // rbp-0x60, 96 bytes
        sub_6639f90_rax* stackBufferAsObj = reinterpret_cast<sub_6639f90_rax*>(&stackBuffer);

        if (allocatedObj != stackBufferAsObj) {
            // Call destructor: vtable[4] (slot 4, offset 0x20)
            void** objVtable = *reinterpret_cast<void***>(allocatedObj);
            using DtorFn = void(*)(void*);
            DtorFn dtor = reinterpret_cast<DtorFn>(objVtable[4]);
            dtor(allocatedObj);
        }
        allocatedObj = nullptr;
    } else {
        // 0x663a063..0x663a079: basic block 7
        // 0x663a063  lea rdx,[rbp-0x60]
        // 0x663a067  mov rcx,rax
        // 0x663a06a  call 0x5F6920
        // 0x663a06f  nop
        // 0x663a070  mov rdi,[rbp-0x28]
        // 0x663a074  test rdi,rdi
        // 0x663a077  je short 0x663A09B
        // -> if allocatedObj == 0 goto L_0x663a09b
        // -> if allocatedObj != 0 goto L_0x663a079
        alignas(16) std::uint8_t stackBuffer[0x60]; // rbp-0x60
        sub_5f6920(reinterpret_cast<void*>(abd50Result), &stackBuffer);

        // Reload allocatedObj (it may have been cleared by sub_5f6920)
        if (allocatedObj != nullptr) {
            // 0x663a079..0x663a09b: basic block 8 (same as above)
            sub_6639f90_rax* stackBufferAsObj = reinterpret_cast<sub_6639f90_rax*>(&stackBuffer);
            if (allocatedObj != stackBufferAsObj) {
                void** objVtable = *reinterpret_cast<void***>(allocatedObj);
                using DtorFn = void(*)(void*);
                DtorFn dtor = reinterpret_cast<DtorFn>(objVtable[4]);
                dtor(allocatedObj);
            }
            allocatedObj = nullptr;
        }
    }

    // 0x663a09b..0x663a0a4: basic block 9
    // 0x663a09b  mov rsi,[rbp-0x20]
    // 0x663a09f  test rsi,rsi
    // 0x663a0a2  je short 0x663A0CF
    // -> if savedRefObj == 0 goto L_0x663a0cf (cleanup/return)
    // -> if savedRefObj != 0 goto L_0x663a0a4
    if (savedRefObj != nullptr) {
        // 0x663a0a4..0x663a0aa: basic block 10
        // 0x663a0a4  lock dec dword ptr [rsi+8]
        // 0x663a0a8  jne short 0x663A0CF
        // -> if (Dec strongRef) != 0 goto L_0x663a0cf
        // -> if (Dec strongRef) == 0 goto L_0x663a0aa
        if (_InterlockedDecrement(&savedRefObj->f8) == 0) {
            // 0x663a0aa..0x663a0bf: basic block 11
            // 0x663a0aa  mov rax,[rsi]
            // 0x663a0ad  mov rax,[rax]
            // 0x663a0b0  mov rcx,rsi
            // 0x663a0b3  call qword ptr [0xF99FFA0]
            // 0x663a0b9  lock dec dword ptr [rsi+0xC]
            // 0x663a0bd  jne short 0x663A0CF
            // -> if (Dec weakRef) != 0 goto L_0x663a0cf
            // -> if (Dec weakRef) == 0 goto L_0x663a0bf
            void** refVtable = *reinterpret_cast<void***>(savedRefObj);
            using DtorFn = void(*)(void*);
            DtorFn dtor = reinterpret_cast<DtorFn>(refVtable[0]);
            dtor(savedRefObj);

            if (_InterlockedDecrement(&savedRefObj->fc) == 0) {
                // 0x663a0bf..0x663a0cf: basic block 12
                // 0x663a0bf  mov rax,[rsi]
                // 0x663a0c2  mov rax,[rax+8]
                // 0x663a0c6  mov rcx,rsi
                // 0x663a0c9  call qword ptr [0xF99FFA0]
                // -> if fallthrough goto L_0x663a0cf
                refVtable = *reinterpret_cast<void***>(savedRefObj);
                using DeleterFn = void(*)(void*);
                DeleterFn deleter = reinterpret_cast<DeleterFn>(refVtable[1]);
                deleter(savedRefObj);
            }
        }
    }

    // 0x663a0cf..0x663a0e5: basic block 13 (epilogue/return)
    // 0x663a0cf  movaps xmm6,[rbp-0x10]
    // 0x663a0d3  movaps xmm7,[rbp]
    // 0x663a0d7  add rsp,0x90
    // 0x663a0de  pop rbx
    // 0x663a0df  pop rdi
    // 0x663a0e0  pop rsi
    // 0x663a0e1  pop r14
    // 0x663a0e3  pop rbp
    // 0x663a0e4  ret
    // -> (fall-through / ret / end)
    return 0;
}

} // namespace native::helpers