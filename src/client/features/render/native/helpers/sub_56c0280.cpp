// LIFT 0x56c0280 size 0x14d 1.26.62.01 sub_56c0280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c0280.h"
#include "client/features/render/native/helpers/sub_56c04d0.h"


namespace native::helpers {

// Layout assertions for the state structs used by this lift (defined in sub_56c0280.h).
static_assert(offsetof(sub_56c0280_self, begin) == 0x0, "sub_0x56c0280 self+0x0 field");
static_assert(offsetof(sub_56c0280_self, end) == 0x8, "sub_0x56c0280 self+0x8 field");
static_assert(offsetof(sub_56c0280_self, capacity) == 0x10, "sub_0x56c0280 self+0x10 field");
static_assert(sizeof(sub_56c0280_self) >= 0x18, "sub_0x56c0280 self sizeof lower bound");
static_assert(offsetof(sub_56c0280_context, vtable) == 0x0, "sub_0x56c0280 context+0x0 field");
static_assert(sizeof(sub_56c0280_context) >= 0x8, "sub_0x56c0280 context sizeof lower bound");
static_assert(offsetof(sub_56c0280_vtable, alloc_fn) == 0x8, "sub_0x56c0280 vtable+0x8 field");
static_assert(sizeof(sub_56c0280_vtable) >= 0x10, "sub_0x56c0280 vtable sizeof lower bound");

LIFT_FN(sub_56c0280, "sub_56c0280", 0x56c0280, sub_56c0280, nullptr);

// Verbatim call instructions from the disassembly of [0x56c0280, 0x56c03cd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c02f3  call qword ptr [0xF99FFA0]
0x56c0327  call qword ptr [0xF99FFA0]
0x56c036b  call 0x56C04D0
0x56c03a6  call 0x9BC830
0x56c03b5  call 0x9BC830
0x56c03c2  call 0x75B60
0x56c03c7  call 0x75740
#endif

uintptr_t sub_56c0280(void* self, uint64_t count, uint8_t** beginIter, uint8_t** endIter) {
    sub_56c0280_self* s;
    uint8_t* beginIt;
    uint8_t* endIt;
    uint64_t total = 0;
    uint64_t index = 0;
    uintptr_t userPtr = 0;
    uintptr_t savedBase = 0;
    uintptr_t rax = 0;

    // 0x56c0280..0x56c02a2: basic block 0
    // 0x56c0280  push rbp
    // 0x56c0281  push r15
    // 0x56c0283  push r14
    // 0x56c0285  push rsi
    // 0x56c0286  push rdi
    // 0x56c0287  push rbx
    // 0x56c0288  sub rsp,0x48
    // 0x56c028c  lea rbp,[rsp+0x40]
    // 0x56c0291  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56c0299  test rdx,rdx
    // 0x56c029c  je 0x56C0396
    // -> if count == 0 goto L_0x56c0396
    L_0x56c0280:;
    if (count == 0)
        // 0x56c0396: the original returns the rax value held at entry, which is
        // not statically derivable; returns self here.
        return reinterpret_cast<uintptr_t>(self);

    // 0x56c02a2..0x56c02b5: basic block 1
    // 0x56c02a2  mov rax,0x63E7063E7063E8
    // 0x56c02ac  cmp rdx,rax
    // 0x56c02af  jae 0x56C03C2
    // -> if count >=u 0x63E7063E7063E8 goto L_0x56c03c2
    L_0x56c02a2:;
    if (count >= 0x63E7063E7063E8ULL)
        goto L_0x56c03c2;

    // 0x56c02b5..0x56c02cb: basic block 2
    // 0x56c02b5  mov rbx,r9
    // 0x56c02b8  mov rdi,r8
    // 0x56c02bb  mov rsi,rcx
    // 0x56c02be  imul r14,rdx,0x290
    // 0x56c02c5  cmp rdx,7
    // 0x56c02c9  jb short 0x56C0316
    // -> if count <u 7 goto L_0x56c0316
    L_0x56c02b5:;
    s = reinterpret_cast<sub_56c0280_self*>(self);
    total = count * 0x290ULL;
    if (count < 7)
        goto L_0x56c0316;

    // 0x56c02cb..0x56c02de: basic block 3
    // 0x56c02cb  mov rax,0x63E7063E7063E7
    // 0x56c02d5  cmp rdx,rax
    // 0x56c02d8  je 0x56C03C7
    // -> if count == 0x63E7063E7063E7 goto L_0x56c03c7
    L_0x56c02cb:;
    if (count == 0x63E7063E7063E7ULL)
        goto L_0x56c03c7;

    // 0x56c02de..0x56c0302: basic block 4
    // 0x56c02de  lea r15,[r14+0x27]
    // 0x56c02e2  mov rcx,[0x1233E1A8]          // context object pointer
    // 0x56c02e9  mov rax,[rcx]                 // context->vtable
    // 0x56c02ec  mov rax,[rax+8]               // vtable slot 1 = allocator entry
    // 0x56c02f0  mov rdx,r15
    // 0x56c02f3  call qword ptr [0xF99FFA0]    // guarded indirect call: alloc(context, size)
    // 0x56c02f9  test rax,rax
    // 0x56c02fc  je 0x56C03AF
    // -> if alloc result == 0 goto L_0x56c03af
    L_0x56c02de:;
    {
        uintptr_t ctx = native::gameData<uintptr_t>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(reinterpret_cast<void*>(ctx));
        using AllocFn = uintptr_t (*)(void* context, uint64_t size);
        void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8);
        using AllocFn = uintptr_t (*)(void* context, uint64_t size);
        rax = reinterpret_cast<AllocFn>(allocFn)(reinterpret_cast<void*>(ctx), total + 0x27ULL);
    }
    if (rax == 0)
        goto L_0x56c03af;

    // 0x56c0302..0x56c0316: basic block 5
    // 0x56c0302  mov rcx,rax
    // 0x56c0305  add rcx,0x27
    // 0x56c0309  and rcx,0xFFFFFFFFFFFFFFE0
    // 0x56c030d  mov [rcx-8],rax
    // 0x56c0311  mov rax,rcx
    // 0x56c0314  jmp short 0x56C0332
    L_0x56c0302:;
    {
        uintptr_t aligned = (rax + 0x27ULL) & ~0x1FULL;
        *reinterpret_cast<uintptr_t*>(aligned - 8) = rax;
        userPtr = aligned;
    }
    goto L_0x56c0332;

    // 0x56c0316..0x56c0332: basic block 6
    // 0x56c0316  mov rcx,[0x1233E1A8]
    // 0x56c031d  mov rax,[rcx]
    // 0x56c0320  mov rax,[rax+8]
    // 0x56c0324  mov rdx,r14
    // 0x56c0327  call qword ptr [0xF99FFA0]    // guarded indirect call: alloc(context, total)
    // 0x56c032d  test rax,rax
    // 0x56c0330  je short 0x56C03A3
    // -> if alloc result == 0 goto L_0x56c03a3
    L_0x56c0316:;
    {
        uintptr_t ctx = native::gameData<uintptr_t>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(reinterpret_cast<void*>(ctx));
        using AllocFn = uintptr_t (*)(void* context, uint64_t size);
        void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8);
        using AllocFn = uintptr_t (*)(void* context, uint64_t size);
        rax = reinterpret_cast<AllocFn>(allocFn)(reinterpret_cast<void*>(ctx), total);
    }
    if (rax == 0)
        goto L_0x56c03a3;
    userPtr = rax;
    goto L_0x56c0332;

    // 0x56c0332..0x56c034f: basic block 7
    // 0x56c0332  mov [rsi],rax
    // 0x56c0335  mov [rsi+8],rax
    // 0x56c0339  add r14,rax
    // 0x56c033c  mov [rsi+0x10],r14
    // 0x56c0340  mov [rbp-0x18],rsi
    // 0x56c0344  mov rbx,[rbx]
    // 0x56c0347  mov rdi,[rdi]
    // 0x56c034a  cmp rdi,rbx
    // 0x56c034d  je short 0x56C0392
    // -> if *end == *begin goto L_0x56c0392
    L_0x56c0332:;
    s->begin = reinterpret_cast<uint8_t*>(userPtr);
    s->end = reinterpret_cast<uint8_t*>(userPtr);
    s->capacity = reinterpret_cast<uint8_t*>(userPtr + total);
    savedBase = userPtr;
    endIt = *endIter;
    beginIt = *beginIter;
    if (beginIt == endIt) {
        s->end = reinterpret_cast<uint8_t*>(userPtr);
        return userPtr;
    }

    // 0x56c034f..0x56c0360: basic block 8
    // 0x56c034f  xor ecx,ecx
    // 0x56c0351  mov [rbp-8],rax
    // 0x56c0355  nop [rax+rax]
    L_0x56c034f:;
    index = 0;

    // 0x56c0360..0x56c038f: basic block 9
    // 0x56c0360  mov [rbp-0x10],rcx
    // 0x56c0364  lea rdx,[rdi+rcx]
    // 0x56c0368  add rcx,rax
    // 0x56c036b  call 0x56C04D0
    // 0x56c0370  nop
    // 0x56c0371  mov rcx,[rbp-0x10]
    // 0x56c0375  lea rax,[rdi+rcx]
    // 0x56c0379  add rax,0x290
    // 0x56c037f  add rcx,0x290
    // 0x56c0386  cmp rax,rbx
    // 0x56c0389  mov rax,[rbp-8]
    // 0x56c038d  jne short 0x56C0360
    // -> if beginIt + index != endIt goto L_0x56c0360
    L_0x56c0360:;
    sub_56c04d0(
        reinterpret_cast<sub_56c04d0_state*>(savedBase + index),
        reinterpret_cast<const sub_56c04d0_state*>(beginIt + index));
    index += 0x290ULL;
    if (beginIt + index != endIt)
        goto L_0x56c0360;

    // 0x56c038f..0x56c0392: basic block 10
    // 0x56c038f  add rax,rcx        // rax = savedBase + index = end pointer
    L_0x56c038f:;

    // 0x56c0392..0x56c0396: basic block 11
    // 0x56c0392  mov [rsi+8],rax
    L_0x56c0392:;
    s->end = reinterpret_cast<uint8_t*>(savedBase + index);

    // 0x56c0396..0x56c03a3: basic block 12 (epilog)
    // 0x56c0396  add rsp,0x48
    // 0x56c039a  pop rbx
    // 0x56c039b  pop rdi
    // 0x56c039c  pop rsi
    // 0x56c039d  pop r14
    // 0x56c039f  pop r15
    // 0x56c03a1  pop rbp
    // 0x56c03a2  ret
    L_0x56c0396:;
    return savedBase + index;

    // 0x56c03a3..0x56c03af: basic block 13
    // 0x56c03a3  mov rcx,r14
    // 0x56c03a6  call 0x9BC830
    // 0x56c03ab  xor eax,eax
    // 0x56c03ad  jmp short 0x56C0332
    L_0x56c03a3:;
    Boundary<void, uint64_t>("sub_9bc830")(total);
    rax = 0;
    userPtr = 0;
    goto L_0x56c0332;

    // 0x56c03af..0x56c03c2: basic block 14
    // 0x56c03af  mov rcx,r15
    // 0x56c03b2  mov r15,rax
    // 0x56c03b5  call 0x9BC830
    // 0x56c03ba  mov rax,r15
    // 0x56c03bd  jmp 0x56C0302
    L_0x56c03af:;
    Boundary<void, uint64_t>("sub_9bc830")(total + 0x27ULL);
    rax = 0;
    goto L_0x56c0302;

    // 0x56c03c2..0x56c03c7: basic block 15
    // 0x56c03c2  call 0x75B60
    L_0x56c03c2:;
    Boundary<void>("sub_75b60")();

    // 0x56c03c7..0x56c03cd: basic block 16
    // 0x56c03c7  call 0x75740
    // 0x56c03cc  int3
    L_0x56c03c7:;
    Boundary<void>("sub_75740")();
    __debugbreak();
    __assume(false);
}

} // namespace native::helpers
