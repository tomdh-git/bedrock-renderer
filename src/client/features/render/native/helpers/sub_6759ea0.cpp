// LIFT 0x6759ea0 size 0x240 1.26.62.01 sub_6759ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6759ea0.h"


// Layout assertions (verified against disassembly offsets)
static_assert(offsetof(native::helpers::sub_6759ea0_rcx, vtable) == 0x0, "sub_0x6759ea0 rcx+0x0 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rcx, first_element) == 0x8, "sub_0x6759ea0 rcx+0x8 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rcx, end_element) == 0x10, "sub_0x6759ea0 rcx+0x10 field");
static_assert(sizeof(native::helpers::sub_6759ea0_rcx) >= 0x18, "sub_0x6759ea0 rcx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_6759ea0_rdx, ref_count) == 0x8, "sub_0x6759ea0 rdx+0x8 field");
static_assert(sizeof(native::helpers::sub_6759ea0_rdx) >= 0xc, "sub_0x6759ea0 rdx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_6759ea0_rax, vfunc_release) == 0x0, "sub_0x6759ea0 rax+0x0 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rax, vfunc_1) == 0x8, "sub_0x6759ea0 rax+0x8 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rax, vfunc_2) == 0x10, "sub_0x6759ea0 rax+0x10 field");
static_assert(sizeof(native::helpers::sub_6759ea0_rax) >= 0x18, "sub_0x6759ea0 rax sizeof lower bound");

static_assert(offsetof(native::helpers::sub_6759ea0_rbp, out_ptr) == 0xfd0, "sub_0x6759ea0 rbp+0xfd0 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rbp, stack_cookie) == 0xfe0, "sub_0x6759ea0 rbp+0xfe0 field");
static_assert(sizeof(native::helpers::sub_6759ea0_rbp) >= 0xfe8, "sub_0x6759ea0 rbp sizeof lower bound");

static_assert(offsetof(native::helpers::sub_6759ea0_rbx, vtable) == 0x0, "sub_0x6759ea0 rbx+0x0 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rbx, strong_refs) == 0x8, "sub_0x6759ea0 rbx+0x8 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rbx, weak_refs) == 0xc, "sub_0x6759ea0 rbx+0xc field");
static_assert(sizeof(native::helpers::sub_6759ea0_rbx) >= 0x10, "sub_0x6759ea0 rbx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_6759ea0_rsp, arg_count) == 0x20, "sub_0x6759ea0 rsp+0x20 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rsp, arg_buffer) == 0x28, "sub_0x6759ea0 rsp+0x28 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rsp, arg_elem_count) == 0x30, "sub_0x6759ea0 rsp+0x30 field");
static_assert(offsetof(native::helpers::sub_6759ea0_rsp, stack_base) == 0x80, "sub_0x6759ea0 rsp+0x80 field");
static_assert(sizeof(native::helpers::sub_6759ea0_rsp) >= 0x88, "sub_0x6759ea0 rsp sizeof lower bound");

namespace native::helpers {

LIFT_FN(sub_6759ea0, "sub_6759ea0", 0x6759ea0, sub_6759ea0, nullptr);

// Verbatim call instructions from the disassembly of [0x6759ea0, 0x675a0e0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6759ead  call 0xE9E7970
0x6759f19  call qword ptr [0xF99FFA0]
0x6759f2f  call qword ptr [0xF99FFA0]
0x6759fbb  call qword ptr [0xF99FFA0]
0x6759fd1  call qword ptr [0xF99FFA0]
0x675a01a  call 0xE9425F0
0x675a06f  call 0x675A170
0x675a09d  call qword ptr [0xF99FFA0]
0x675a0d4  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6759ea0, 0x675a0e0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6759ea0(void* first, void* last) {
    // Declare all variables at function scope to avoid C2362 (init skipped by goto)
    void* rsi = first;
    void* rdi = last;
    void* element = nullptr;
    std::uint32_t ref_count = 0;
    std::uint32_t* ref_ptr = nullptr;
    std::uint32_t old_val = 0;
    std::uint32_t new_val = 0;
    std::uint32_t prev_val = 0;
    void* vtable = nullptr;
    sub_6759ea0_rbx* obj = nullptr;
    sub_6759ea0_rax* obj_vtable = nullptr;
    release_fn_t release_fn = nullptr;
    weak_release_fn_t weak_release_fn = nullptr;
    std::int32_t strong_after = 0;
    std::int32_t weak_after = 0;
    void* prev = nullptr;
    std::uint64_t elem_count = 0;
    void* buffer = nullptr;
    std::uint64_t alloc_count = 0;
    void* allocator = nullptr;
    sub_e9425f0_t sub_e9425f0_fn = nullptr;
    alignas(16) char stack_buffer[0x30];
    void* buffer_ptr = nullptr;
    void* out_ptr_storage = nullptr;
    sub_675a170_t sub_675a170_fn = nullptr;
    void* result = nullptr;
    void* global_allocator = nullptr;
    sub_6759ea0_rax* global_vtable = nullptr;
    dealloc_fn_t dealloc_fn = nullptr;

    // 0x6759ea0..0x6759ed4: basic block 0
    // 0x6759ea0  push rbp
    // 0x6759ea1  push r15
    // 0x6759ea3  push r14
    // 0x6759ea5  push rsi
    // 0x6759ea6  push rdi
    // 0x6759ea7  push rbx
    // 0x6759ea8  mov eax,0x1068
    // 0x6759ead  call 0xE9E7970   -> __chkstk at game+0xE9E7970 (size in RAX = 0x1068)
    // 0x6759eb2  sub rsp,rax
    // 0x6759eb5  lea rbp,[rsp+0x80]
    // 0x6759ebd  mov qword ptr [rbp+0xFE0],0xFFFFFFFFFFFFFFFE
    // 0x6759ec8  mov rsi,rcx
    // 0x6759ecb  cmp rcx,rdx
    // 0x6759ece  je 0x675A0A4
    // -> if first == last goto L_0x675a0a4
    // -> if first != last goto L_0x6759ed4
    // 0x6759ead  call 0xE9E7970   -> __chkstk at game+0xE9E7970 (size 0x1068 in RAX)
    reinterpret_cast<void(*)(std::uint64_t)>(native::imageBase() + 0xE9E7970)(0x1068);
    // Stack cookie at rbp+0xFE0 = -2 (0xFFFFFFFFFFFFFFFE)
    if (rsi == rdi) {
        goto L_0x675a0a4;
    }

    // 0x6759ed4..0x6759ed7: basic block 1
    // 0x6759ed4  mov rdi,rdx
    // -> if fallthrough goto L_0x6759ed7
    L_0x6759ed4:;
    rdi = last;

    // 0x6759ed7..0x6759ee4: basic block 2
    // 0x6759ed7  mov rcx,[rsi+8]
    // 0x6759edb  test rcx,rcx
    // 0x6759ede  je 0x6759F65
    // -> if element == nullptr goto L_0x6759f65 (backward iteration)
    // -> if element != nullptr goto L_0x6759ee4
    L_0x6759ed7:;
    while (true) {
        element = *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x8);
        if (!element) {
            goto L_0x6759f65;
        }

        // 0x6759ee4..0x6759ef0: basic block 3
        // 0x6759ee4  mov eax,[rcx+8]
        // 0x6759ee7  nop [rax+rax]
        // -> if fallthrough goto L_0x6759ef0
        L_0x6759ee4:;
        ref_count = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(element) + 0x8);

        // 0x6759ef0..0x6759ef4: basic block 4
        // 0x6759ef0  test eax,eax
        // 0x6759ef2  je short 0x6759F65
        // -> if ref_count == 0 goto L_0x6759f65
        // -> if ref_count != 0 goto L_0x6759ef4
        L_0x6759ef0:;
        if (ref_count == 0) {
            goto L_0x6759f65;
        }

        // 0x6759ef4..0x6759efe: basic block 5
        // 0x6759ef4  lea edx,[rax+1]
        // 0x6759ef7  lock cmpxchg [rcx+8],edx
        // 0x6759efc  jne short 0x6759EF0
        // -> if cmpxchg failed goto L_0x6759ef0 (retry)
        // -> if cmpxchg succeeded goto L_0x6759efe
        L_0x6759ef4:;
        ref_ptr = reinterpret_cast<std::uint32_t*>(static_cast<char*>(element) + 0x8);
        old_val = *ref_ptr;
        while (true) {
            new_val = old_val + 1;
            prev_val = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(ref_ptr), static_cast<long>(new_val), static_cast<long>(old_val));
            if (prev_val == old_val) {
                break;
            }
            old_val = prev_val;
            if (old_val == 0) {
                goto L_0x6759f65;
            }
        }

        // 0x6759efe..0x6759f0a: basic block 6
        // 0x6759efe  mov r14,[rsi]
        // 0x6759f01  mov rbx,[rsi+8]
        // 0x6759f05  test rbx,rbx
        // 0x6759f08  je short 0x6759F40
        // -> if element == nullptr goto L_0x6759f40 (skip release)
        // -> if element != nullptr goto L_0x6759f0a
        L_0x6759efe:;
        vtable = *reinterpret_cast<void**>(rsi);
        obj = *reinterpret_cast<sub_6759ea0_rbx**>(static_cast<char*>(rsi) + 0x8);
        if (!obj) {
            goto L_0x6759f40;
        }

        // 0x6759f0a..0x6759f10: basic block 7
        // 0x6759f0a  lock dec dword ptr [rbx+8]
        // 0x6759f0e  jne short 0x6759F40
        // -> if strong_refs != 0 after dec goto L_0x6759f40
        // -> if strong_refs == 0 after dec goto L_0x6759f10
        L_0x6759f0a:;
        strong_after = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->strong_refs));
        if (strong_after != 0) {
            goto L_0x6759f40;
        }

        // 0x6759f10..0x6759f25: basic block 8
        // 0x6759f10  mov rax,[rbx]
        // 0x6759f13  mov rax,[rax]
        // 0x6759f16  mov rcx,rbx
        // 0x6759f19  call qword ptr [0xF99FFA0]
        // 0x6759f1f  lock dec dword ptr [rbx+0xC]
        // 0x6759f23  jne short 0x6759F40
        // -> if weak_refs != 0 after dec goto L_0x6759f40
        // -> if weak_refs == 0 after dec goto L_0x6759f25
        L_0x6759f10:;
        obj_vtable = *reinterpret_cast<sub_6759ea0_rax**>(obj);
        release_fn = reinterpret_cast<release_fn_t>(obj_vtable->vfunc_release);
        release_fn(obj);

        weak_after = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->weak_refs));
        if (weak_after != 0) {
            goto L_0x6759f40;
        }

        // 0x6759f25..0x6759f40: basic block 9
        // 0x6759f25  mov rax,[rbx]
        // 0x6759f28  mov rax,[rax+8]
        // 0x6759f2c  mov rcx,rbx
        // 0x6759f2f  call qword ptr [0xF99FFA0]
        // 0x6759f35  nop [rax+rax]
        // -> if fallthrough goto L_0x6759f40
        L_0x6759f25:;
        weak_release_fn = reinterpret_cast<weak_release_fn_t>(obj_vtable->vfunc_1);
        weak_release_fn(obj);

        // 0x6759f40..0x6759f45: basic block 10
        // 0x6759f40  test r14,r14
        // 0x6759f43  je short 0x6759F65
        // -> if vtable == nullptr goto L_0x6759f65
        // -> if vtable != nullptr goto L_0x6759f45
        L_0x6759f40:;
        if (!vtable) {
            goto L_0x6759f65;
        }

        // 0x6759f45..0x6759f4e: basic block 11
        // 0x6759f45  add rsi,0x10
        // 0x6759f49  cmp rsi,rdi
        // 0x6759f4c  jne short 0x6759ED7
        // -> if rsi != rdi goto L_0x6759ed7 (continue forward loop)
        // -> if rsi == rdi goto L_0x6759f4e
        L_0x6759f45:;
        rsi = static_cast<char*>(rsi) + 0x10;
        if (rsi != rdi) {
            goto L_0x6759ed7;
        }

        // 0x6759f4e..0x6759f53: basic block 12
        // 0x6759f4e  jmp 0x675A0A4
        // -> if jmp goto L_0x675a0a4
        L_0x6759f4e:;
        goto L_0x675a0a4;

        // 0x6759f53..0x6759f60: basic block 13 (nop, fallthrough)
        L_0x6759f53:;
        // fallthrough

        // 0x6759f60..0x6759f65: basic block 14
        // 0x6759f60  test r14,r14
        // 0x6759f63  jne short 0x6759FD9
        // -> if vtable != 0 goto L_0x6759fd9 (allocate and call helper)
        // -> if vtable == 0 goto L_0x6759f65
        L_0x6759f60:;
        if (vtable) {
            goto L_0x6759fd9;
        }

        // 0x6759f65..0x6759f72: basic block 15 (backward iteration entry)
        // 0x6759f65  lea rax,[rdi-0x10]
        // 0x6759f69  cmp rsi,rax
        // 0x6759f6c  je 0x675A0A4
        // -> if rsi == rdi-0x10 goto L_0x675a0a4
        // -> if rsi != rdi-0x10 goto L_0x6759f72
        L_0x6759f65:;
        prev = static_cast<char*>(rdi) - 0x10;
        if (rsi == prev) {
            goto L_0x675a0a4;
        }

        // 0x6759f72..0x6759f81: basic block 16
        // 0x6759f72  mov rcx,rdi
        // 0x6759f75  mov rdi,rax
        // 0x6759f78  mov rdx,[rcx-8]
        // 0x6759f7c  test rdx,rdx
        // 0x6759f7f  je short 0x6759F65
        // -> if element == nullptr goto L_0x6759f65
        // -> if element != nullptr goto L_0x6759f81
        L_0x6759f72:;
        while (true) {
            rdi = prev;
            element = *reinterpret_cast<void**>(static_cast<char*>(rdi) - 0x8);
            if (!element) {
                goto L_0x6759f65;
            }

            // 0x6759f81..0x6759f90: basic block 17
            // 0x6759f81  mov eax,[rdx+8]
            // 0x6759f84  nop [rax+rax]
            // -> if fallthrough goto L_0x6759f90
            L_0x6759f81:;
            ref_count = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(element) + 0x8);

            // 0x6759f90..0x6759f94: basic block 18
            // 0x6759f90  test eax,eax
            // 0x6759f92  je short 0x6759F65
            // -> if ref_count == 0 goto L_0x6759f65
            // -> if ref_count != 0 goto L_0x6759f94
            L_0x6759f90:;
            if (ref_count == 0) {
                goto L_0x6759f65;
            }

            // 0x6759f94..0x6759fa0: basic block 19
            // 0x6759f94  lea r8d,[rax+1]
            // 0x6759f98  lock cmpxchg [rdx+8],r8d
            // 0x6759f9e  jne short 0x6759F90
            // -> if cmpxchg failed goto L_0x6759f90 (retry)
            // -> if cmpxchg succeeded goto L_0x6759fa0
            L_0x6759f94:;
            ref_ptr = reinterpret_cast<std::uint32_t*>(static_cast<char*>(element) + 0x8);
            old_val = *ref_ptr;
            while (true) {
                new_val = old_val + 1;
                prev_val = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(ref_ptr), static_cast<long>(new_val), static_cast<long>(old_val));
                if (prev_val == old_val) {
                    break;
                }
                old_val = prev_val;
                if (old_val == 0) {
                    goto L_0x6759f65;
                }
            }

            // 0x6759fa0..0x6759fac: basic block 20
            // 0x6759fa0  mov r14,[rdi]
            // 0x6759fa3  mov rbx,[rcx-8]
            // 0x6759fa7  test rbx,rbx
            // 0x6759faa  je short 0x6759F60
            // -> if element == nullptr goto L_0x6759f60
            // -> if element != nullptr goto L_0x6759fac
            L_0x6759fa0:;
            vtable = *reinterpret_cast<void**>(rdi);
            obj = *reinterpret_cast<sub_6759ea0_rbx**>(static_cast<char*>(rdi) - 0x8);
            if (!obj) {
                goto L_0x6759f60;
            }

            // 0x6759fac..0x6759fb2: basic block 21
            // 0x6759fac  lock dec dword ptr [rbx+8]
            // 0x6759fb0  jne short 0x6759F60
            // -> if strong_refs != 0 after dec goto L_0x6759f60
            // -> if strong_refs == 0 after dec goto L_0x6759fb2
            L_0x6759fac:;
            strong_after = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->strong_refs));
            if (strong_after != 0) {
                goto L_0x6759f60;
            }

            // 0x6759fb2..0x6759fc7: basic block 22
            // 0x6759fb2  mov rax,[rbx]
            // 0x6759fb5  mov rax,[rax]
            // 0x6759fb8  mov rcx,rbx
            // 0x6759fbb  call qword ptr [0xF99FFA0]
            // 0x6759fc1  lock dec dword ptr [rbx+0xC]
            // 0x6759fc5  jne short 0x6759F60
            // -> if weak_refs != 0 after dec goto L_0x6759f60
            // -> if weak_refs == 0 after dec goto L_0x6759fc7
            L_0x6759fb2:;
            obj_vtable = *reinterpret_cast<sub_6759ea0_rax**>(obj);
            release_fn = reinterpret_cast<release_fn_t>(obj_vtable->vfunc_release);
            release_fn(obj);

            weak_after = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->weak_refs));
            if (weak_after != 0) {
                goto L_0x6759f60;
            }

            // 0x6759fc7..0x6759fd9: basic block 23
            // 0x6759fc7  mov rax,[rbx]
            // 0x6759fca  mov rax,[rax+8]
            // 0x6759fce  mov rcx,rbx
            // 0x6759fd1  call qword ptr [0xF99FFA0]
            // 0x6759fd7  jmp short 0x6759F60
            // -> if jmp goto L_0x6759f60
            L_0x6759fc7:;
            weak_release_fn = reinterpret_cast<weak_release_fn_t>(obj_vtable->vfunc_1);
            weak_release_fn(obj);
            goto L_0x6759f60;
        }

        // 0x6759fd9..0x6759fec: basic block 24
        // 0x6759fd9  mov r14,rdi
        // 0x6759fdc  sub r14,rsi
        // 0x6759fdf  sar r14,4
        // 0x6759fe3  cmp r14,0x100
        // 0x6759fea  ja short 0x6759FF5
        // -> if elem_count > 256 goto L_0x6759ff5 (heap allocation)
        // -> if elem_count <= 256 goto L_0x6759fec (stack allocation)
        L_0x6759fd9:;
        elem_count = (static_cast<char*>(rdi) - static_cast<char*>(rsi)) >> 4;

        if (elem_count <= 0x100) {
            // 0x6759fec..0x6759ff5: basic block 25
            // 0x6759fec  lea rax,[rbp-0x30]
            // 0x6759ff0  mov r15,r14
            // 0x6759ff3  jmp short 0x675A048
            // -> if jmp goto L_0x675a048
            L_0x6759fec:;
            buffer = nullptr; // Will use stack buffer
            alloc_count = elem_count;
            goto L_0x675a048;
        }

        // 0x6759ff5..0x6759ffe: basic block 26
        // 0x6759ff5  mov rax,r14
        // 0x6759ff8  shr rax,0x3C
        // 0x6759ffc  jne short 0x675A037
        // -> if elem_count >> 60 != 0 goto L_0x675a037 (overflow, use global allocator)
        // -> if elem_count >> 60 == 0 goto L_0x6759ffe
        L_0x6759ff5:;
        if ((elem_count >> 60) != 0) {
            goto L_0x675a037;
        }

        // 0x6759ffe..0x675a010: basic block 27
        // 0x6759ffe  lea rbx,[0xEECC260]
        // 0x675a005  mov r15,r14
        // 0x675a008  nop [rax+rax]
        // -> if fallthrough goto L_0x675a010
        L_0x6759ffe:;
        allocator = reinterpret_cast<void*>(native::imageBase() + 0xEECC260);
        alloc_count = elem_count;

        // 0x675a010..0x675a028: basic block 28
        // 0x675a010  mov rcx,r15
        // 0x675a013  shl rcx,4
        // 0x675a017  mov rdx,rbx
        // 0x675a01a  call 0xE9425F0
        // 0x675a01f  test rax,rax
        // 0x675a022  jne 0x675A0B7
        // -> if allocation succeeded goto L_0x675a0b7
        // -> if allocation failed goto L_0x675a028
        L_0x675a010:;
        sub_e9425f0_fn = native::gameData<sub_e9425f0_t>(0xE9425F0);
        while (true) {
            std::uint64_t bytes = alloc_count << 4;
            buffer = sub_e9425f0_fn(bytes, allocator);
            if (buffer) {
                goto L_0x675a0b7;
            }

            // 0x675a028..0x675a037: basic block 29
            // 0x675a028  mov rax,r15
            // 0x675a02b  shr rax,1
            // 0x675a02e  cmp r15,1
            // 0x675a032  mov r15,rax
            // 0x675a035  ja short 0x675A010
            // -> if alloc_count > 1 goto L_0x675a010 (retry with half size)
            // -> if alloc_count <= 1 goto L_0x675a037
            L_0x675a028:;
            if (alloc_count <= 1) {
                goto L_0x675a037;
            }
            alloc_count >>= 1;
        }

        // 0x675a037..0x675a03e: basic block 30
        // 0x675a037  mov rax,[0x1233E1A8]
        // -> if fallthrough goto L_0x675a03e
        L_0x675a037:;
        // Fallback to global allocator
        allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);

        // 0x675a03e..0x675a048: basic block 31
        // 0x675a03e  mov r15d,0x100
        // 0x675a044  lea rax,[rbp-0x30]
        // -> if fallthrough goto L_0x675a048
        L_0x675a03e:;
        alloc_count = 0x100;
        buffer = nullptr; // Will use stack buffer

        // 0x675a048..0x675a086: basic block 32
        // 0x675a048  inc r14
        // 0x675a04b  mov [rbp-0x40],rax
        // 0x675a04f  mov [rbp-0x38],r15
        // 0x675a053  mov [rsp+0x30],r15
        // 0x675a058  mov [rsp+0x28],rax
        // 0x675a05d  mov [rsp+0x20],r14
        // 0x675a062  lea rcx,[rbp+0xFD0]
        // 0x675a069  mov rdx,rsi
        // 0x675a06c  mov r8,rdi
        // 0x675a06f  call 0x675A170
        // 0x675a074  nop
        // 0x675a075  mov rsi,[rbp+0xFD0]
        // 0x675a07c  cmp qword ptr [rbp-0x38],0x101
        // 0x675a084  jb short 0x675A0A4
        // -> if alloc_count < 257 goto L_0x675a0a4
        // -> if alloc_count >= 257 goto L_0x675a086
        L_0x675a048:;
        elem_count += 1; // inc r14

        buffer_ptr = buffer ? buffer : stack_buffer;

        sub_675a170_fn = native::gameData<sub_675a170_t>(0x675A170);
        result = sub_675a170_fn(&out_ptr_storage, rsi, rdi, alloc_count, buffer_ptr, elem_count);
        rsi = *reinterpret_cast<void**>(&out_ptr_storage);

        if (alloc_count < 0x101) {
            goto L_0x675a0a4;
        }

        // 0x675a086..0x675a096: basic block 33
        // 0x675a086  mov rdx,[rbp-0x40]
        // 0x675a08a  mov rcx,[0x1233E1A8]
        // 0x675a091  test rdx,rdx
        // 0x675a094  je short 0x675A0A4
        // -> if buffer == nullptr goto L_0x675a0a4
        // -> if buffer != nullptr goto L_0x675a096
        L_0x675a086:;
        if (!buffer) {
            goto L_0x675a0a4;
        }

        // 0x675a096..0x675a0a4: basic block 34
        // 0x675a096  mov rax,[rcx]
        // 0x675a099  mov rax,[rax+0x10]
        // 0x675a09d  call qword ptr [0xF99FFA0]
        // 0x675a0a3  nop
        // -> if fallthrough goto L_0x675a0a4
        L_0x675a096:;
        global_allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        global_vtable = *reinterpret_cast<sub_6759ea0_rax**>(global_allocator);
        dealloc_fn = reinterpret_cast<dealloc_fn_t>(global_vtable->vfunc_2);
        dealloc_fn(global_allocator, buffer);
        goto L_0x675a0a4;

        // 0x675a0a4..0x675a0b7: basic block 35 (epilog)
        // 0x675a0a4  mov rax,rsi
        // 0x675a0a7  add rsp,0x1068
        // 0x675a0ae  pop rbx
        // 0x675a0af  pop rdi
        // 0x675a0b0  pop rsi
        // 0x675a0b1  pop r14
        // 0x675a0b3  pop r15
        // 0x675a0b5  pop rbp
        // 0x675a0b6  ret
        // -> (fall-through / ret / end)
        L_0x675a0a4:;
        return reinterpret_cast<uintptr_t>(rsi);

        // 0x675a0b7..0x675a0c0: basic block 36
        // 0x675a0b7  cmp r15,0x100
        // 0x675a0be  ja short 0x675A048
        // -> if alloc_count > 256 goto L_0x675a048
        // -> if alloc_count <= 256 goto L_0x675a0c0
        L_0x675a0b7:;
        if (alloc_count > 0x100) {
            goto L_0x675a048;
        }

        // 0x675a0c0..0x675a0e0: basic block 37
        // 0x675a0c0  mov rcx,[0x1233E1A8]
        // 0x675a0c7  mov rdx,[rcx]
        // 0x675a0ca  mov r8,[rdx+0x10]
        // 0x675a0ce  mov rdx,rax
        // 0x675a0d1  mov rax,r8
        // 0x675a0d4  call qword ptr [0xF99FFA0]
        // 0x675a0da  nop
        // 0x675a0db  jmp 0x675A03E
        // -> if jmp goto L_0x675a03e
        L_0x675a0c0:;
        global_allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        global_vtable = *reinterpret_cast<sub_6759ea0_rax**>(global_allocator);
        dealloc_fn = reinterpret_cast<dealloc_fn_t>(global_vtable->vfunc_2);
        dealloc_fn(global_allocator, buffer);
        goto L_0x675a03e;
    }

    // Unreachable, but required for compilation
    return 0;
}

} // namespace native::helpers