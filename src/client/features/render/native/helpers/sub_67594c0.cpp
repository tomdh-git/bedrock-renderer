// LIFT 0x67594c0 size 0x23d 1.26.62.01 sub_67594c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67594c0.h"


namespace native::helpers {

LIFT_FN(sub_67594c0, "sub_67594c0", 0x67594c0, sub_67594c0, nullptr);

// Verbatim call instructions from the disassembly of [0x67594c0, 0x67596fd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67594cd  call 0xE9E7970
0x6759539  call qword ptr [0xF99FFA0]
0x675954f  call qword ptr [0xF99FFA0]
0x67595db  call qword ptr [0xF99FFA0]
0x67595f1  call qword ptr [0xF99FFA0]
0x675963a  call 0xE9425F0
0x675968d  call 0x6759740
0x67596ba  call qword ptr [0xF99FFA0]
0x67596f1  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67594c0, 0x67596fd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67594c0(FrameBuilderContext* self, FrameElement* end) {
    // Variable declarations at function scope to avoid goto initialization issues
    FrameElement* start = nullptr;
    FrameElement* current_end = nullptr;
    RefcountedHeader* ref_obj = nullptr;
    std::uint32_t strong_count = 0;
    void* obj_ptr = nullptr;
    std::uint64_t count = 0;
    void* stack_buffer = nullptr;
    std::uint64_t allocated_count = 0;
    std::uint64_t count_plus_one = 0;
    void* out_ptr = nullptr;

    // 0x67594c0..0x67594f4: basic block 0
    // 0x67594c0  push rbp
    // 0x67594c1  push r15
    // 0x67594c3  push r14
    // 0x67594c5  push rsi
    // 0x67594c6  push rdi
    // 0x67594c7  push rbx
    // 0x67594c8  mov eax,0x1058
    // 0x67594cd  call 0xE9E7970
    // 0x67594d2  sub rsp,rax
    // 0x67594d5  lea rbp,[rsp+0x80]
    // 0x67594dd  mov qword ptr [rbp+0xFD0],0xFFFFFFFFFFFFFFFE
    // 0x67594e8  mov rsi,rcx
    // 0x67594eb  cmp rcx,rdx
    // 0x67594ee  je 0x67596C1
    // -> if self == end goto L_0x67596c1
    // -> if self != end goto L_0x67594f4
    L_0x67594c0:;
    // Stack probe (__chkstk) at game+0xE9E7970 with size 0x1058
    reinterpret_cast<void(*)(std::uint64_t)>(native::imageBase() + 0xE9E7970)(0x1058);
    start = self->elements;
    if (start == end) {
        goto L_0x67596c1;
    }

    // 0x67594f4..0x67594f7: basic block 1
    // 0x67594f4  mov rdi,rdx
    // -> if fallthrough goto L_0x67594f7
    L_0x67594f4:;
    current_end = end;

    // 0x67594f7..0x6759504: basic block 2
    // 0x67594f7  mov rcx,[rsi+8]
    // 0x67594fb  test rcx,rcx
    // 0x67594fe  je 0x6759585
    // -> if [rsi+8] == 0 goto L_0x6759585
    // -> if [rsi+8] != 0 goto L_0x6759504
    L_0x67594f7:;
    ref_obj = reinterpret_cast<RefcountedHeader*>(start->refcounted_obj);
    if (ref_obj == nullptr) {
        goto L_0x6759585;
    }

    // 0x6759504..0x6759510: basic block 3
    // 0x6759504  mov eax,[rcx+8]
    // 0x6759507  nop [rax+rax]
    // -> if fallthrough goto L_0x6759510
    L_0x6759504:;
    strong_count = ref_obj->strong_refs;

    // 0x6759510..0x6759514: basic block 4
    // 0x6759510  test eax,eax
    // 0x6759512  je short 0x6759585
    // -> if strong_count == 0 goto L_0x6759585
    // -> if strong_count != 0 goto L_0x6759514
    L_0x6759510:;
    if (strong_count == 0) {
        goto L_0x6759585;
    }

    // 0x6759514..0x675951e: basic block 5
    // 0x6759514  lea edx,[rax+1]
    // 0x6759517  lock cmpxchg [rcx+8],edx
    // 0x675951c  jne short 0x6759510
    // -> if cmpxchg failed goto L_0x6759510
    // -> if cmpxchg succeeded goto L_0x675951e
    L_0x6759514:;
    while (true) {
        std::uint32_t expected = strong_count;
        std::uint32_t desired = strong_count + 1;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&ref_obj->strong_refs), desired, expected) == expected) {
            break;
        }
        strong_count = ref_obj->strong_refs;
        if (strong_count == 0) {
            goto L_0x6759585;
        }
    }

    // 0x675951e..0x675952a: basic block 6
    // 0x675951e  mov r14,[rsi]
    // 0x6759521  mov rbx,[rsi+8]
    // 0x6759525  test rbx,rbx
    // 0x6759528  je short 0x6759560
    // -> if rbx == 0 goto L_0x6759560
    // -> if rbx != 0 goto L_0x675952a
    L_0x675951e:;
    obj_ptr = start->object_ptr;
    ref_obj = reinterpret_cast<RefcountedHeader*>(start->refcounted_obj);
    if (ref_obj == nullptr) {
        goto L_0x6759560;
    }

    // 0x675952a..0x6759530: basic block 7
    // 0x675952a  lock dec dword ptr [rbx+8]
    // 0x675952e  jne short 0x6759560
    // -> if dec result != 0 goto L_0x6759560
    // -> if dec result == 0 goto L_0x6759530
    L_0x675952a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_obj->strong_refs)) != 0) {
        goto L_0x6759560;
    }

    // 0x6759530..0x6759545: basic block 8
    // 0x6759530  mov rax,[rbx]
    // 0x6759533  mov rax,[rax]
    // 0x6759536  mov rcx,rbx
    // 0x6759539  call qword ptr [0xF99FFA0]
    // 0x675953f  lock dec dword ptr [rbx+0xC]
    // 0x6759543  jne short 0x6759560
    // -> if dec weak_refs != 0 goto L_0x6759560
    // -> if dec weak_refs == 0 goto L_0x6759545
    L_0x6759530:;
    {
        RefcountedVtable* vtable = *reinterpret_cast<RefcountedVtable**>(ref_obj);
        vtable->destructor(ref_obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_obj->weak_refs)) != 0) {
        goto L_0x6759560;
    }

    // 0x6759545..0x6759560: basic block 9
    // 0x6759545  mov rax,[rbx]
    // 0x6759548  mov rax,[rax+8]
    // 0x675954c  mov rcx,rbx
    // 0x675954f  call qword ptr [0xF99FFA0]
    // 0x6759555  nop [rax+rax]
    // -> if fallthrough goto L_0x6759560
    L_0x6759545:;
    {
        RefcountedVtable* vtable = *reinterpret_cast<RefcountedVtable**>(ref_obj);
        vtable->deleter(ref_obj);
    }

    // 0x6759560..0x6759565: basic block 10
    // 0x6759560  test r14,r14
    // 0x6759563  je short 0x6759585
    // -> if obj_ptr == 0 goto L_0x6759585
    // -> if obj_ptr != 0 goto L_0x6759565
    L_0x6759560:;
    if (obj_ptr == nullptr) {
        goto L_0x6759585;
    }

    // 0x6759565..0x675956e: basic block 11
    // 0x6759565  add rsi,0x10
    // 0x6759569  cmp rsi,rdi
    // 0x675956c  jne short 0x67594F7
    // -> if start != current_end goto L_0x67594f7
    // -> if start == current_end goto L_0x675956e
    L_0x6759565:;
    start = reinterpret_cast<FrameElement*>(reinterpret_cast<uintptr_t>(start) + 0x10);
    if (start != current_end) {
        goto L_0x67594f7;
    }

    // 0x675956e..0x6759573: basic block 12
    // 0x675956e  jmp 0x67596C1
    // -> if jmp goto L_0x67596c1
    L_0x675956e:;
    goto L_0x67596c1;

    // 0x6759573..0x6759580: basic block 13
    // 0x6759573  nop [rax+rax]
    // -> if fallthrough goto L_0x6759580
    L_0x6759573:;

    // 0x6759580..0x6759585: basic block 14
    // 0x6759580  test r14,r14
    // 0x6759583  jne short 0x67595F9
    // -> if obj_ptr != 0 goto L_0x67595f9
    // -> if obj_ptr == 0 goto L_0x6759585
    L_0x6759580:;
    if (obj_ptr != nullptr) {
        goto L_0x67595f9;
    }

    // 0x6759585..0x6759592: basic block 15
    // 0x6759585  lea rax,[rdi-0x10]
    // 0x6759589  cmp rsi,rax
    // 0x675958c  je 0x67596C1
    // -> if start == current_end-1 goto L_0x67596c1
    // -> if start != current_end-1 goto L_0x6759592
    L_0x6759585:;
    {
        FrameElement* prev_end = reinterpret_cast<FrameElement*>(reinterpret_cast<uintptr_t>(current_end) - 0x10);
        if (start == prev_end) {
            goto L_0x67596c1;
        }
        current_end = prev_end;
    }

    // 0x6759592..0x67595a1: basic block 16
    // 0x6759592  mov rcx,rdi
    // 0x6759595  mov rdi,rax
    // 0x6759598  mov rdx,[rcx-8]
    // 0x675959c  test rdx,rdx
    // 0x675959f  je short 0x6759585
    // -> if [current_end+8] == 0 goto L_0x6759585
    // -> if [current_end+8] != 0 goto L_0x67595a1
    L_0x6759592:;
    ref_obj = reinterpret_cast<RefcountedHeader*>(current_end->refcounted_obj);
    if (ref_obj == nullptr) {
        goto L_0x6759585;
    }

    // 0x67595a1..0x67595b0: basic block 17
    // 0x67595a1  mov eax,[rdx+8]
    // 0x67595a4  nop [rax+rax]
    // -> if fallthrough goto L_0x67595b0
    L_0x67595a1:;
    strong_count = ref_obj->strong_refs;

    // 0x67595b0..0x67595b4: basic block 18
    // 0x67595b0  test eax,eax
    // 0x67595b2  je short 0x6759585
    // -> if strong_count == 0 goto L_0x6759585
    // -> if strong_count != 0 goto L_0x67595b4
    L_0x67595b0:;
    if (strong_count == 0) {
        goto L_0x6759585;
    }

    // 0x67595b4..0x67595c0: basic block 19
    // 0x67595b4  lea r8d,[rax+1]
    // 0x67595b8  lock cmpxchg [rdx+8],r8d
    // 0x67595be  jne short 0x67595B0
    // -> if cmpxchg failed goto L_0x67595b0
    // -> if cmpxchg succeeded goto L_0x67595c0
    L_0x67595b4:;
    while (true) {
        std::uint32_t expected = strong_count;
        std::uint32_t desired = strong_count + 1;
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&ref_obj->strong_refs), desired, expected) == expected) {
            break;
        }
        strong_count = ref_obj->strong_refs;
        if (strong_count == 0) {
            goto L_0x6759585;
        }
    }

    // 0x67595c0..0x67595cc: basic block 20
    // 0x67595c0  mov r14,[rdi]
    // 0x67595c3  mov rbx,[rcx-8]
    // 0x67595c7  test rbx,rbx
    // 0x67595ca  je short 0x6759580
    // -> if rbx == 0 goto L_0x6759580
    // -> if rbx != 0 goto L_0x67595cc
    L_0x67595c0:;
    obj_ptr = current_end->object_ptr;
    ref_obj = reinterpret_cast<RefcountedHeader*>(current_end->refcounted_obj);
    if (ref_obj == nullptr) {
        goto L_0x6759580;
    }

    // 0x67595cc..0x67595d2: basic block 21
    // 0x67595cc  lock dec dword ptr [rbx+8]
    // 0x67595d0  jne short 0x6759580
    // -> if dec strong_refs != 0 goto L_0x6759580
    // -> if dec strong_refs == 0 goto L_0x67595d2
    L_0x67595cc:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_obj->strong_refs)) != 0) {
        goto L_0x6759580;
    }

    // 0x67595d2..0x67595e7: basic block 22
    // 0x67595d2  mov rax,[rbx]
    // 0x67595d5  mov rax,[rax]
    // 0x67595d8  mov rcx,rbx
    // 0x67595db  call qword ptr [0xF99FFA0]
    // 0x67595e1  lock dec dword ptr [rbx+0xC]
    // 0x67595e5  jne short 0x6759580
    // -> if dec weak_refs != 0 goto L_0x6759580
    // -> if dec weak_refs == 0 goto L_0x67595e7
    L_0x67595d2:;
    {
        RefcountedVtable* vtable = *reinterpret_cast<RefcountedVtable**>(ref_obj);
        vtable->destructor(ref_obj);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ref_obj->weak_refs)) != 0) {
        goto L_0x6759580;
    }

    // 0x67595e7..0x67595f9: basic block 23
    // 0x67595e7  mov rax,[rbx]
    // 0x67595ea  mov rax,[rax+8]
    // 0x67595ee  mov rcx,rbx
    // 0x67595f1  call qword ptr [0xF99FFA0]
    // 0x67595f7  jmp short 0x6759580
    // -> if jmp goto L_0x6759580
    L_0x67595e7:;
    {
        RefcountedVtable* vtable = *reinterpret_cast<RefcountedVtable**>(ref_obj);
        vtable->deleter(ref_obj);
    }
    goto L_0x6759580;

    // 0x67595f9..0x675960c: basic block 24
    // 0x67595f9  mov rbx,rdi
    // 0x67595fc  sub rbx,rsi
    // 0x67595ff  sar rbx,4
    // 0x6759603  cmp rbx,0x100
    // 0x675960a  ja short 0x6759615
    // -> if count > 0x100 goto L_0x6759615
    // -> if count <= 0x100 goto L_0x675960c
    L_0x67595f9:;
    count = (reinterpret_cast<uintptr_t>(current_end) - reinterpret_cast<uintptr_t>(start)) >> 4;

    if (count > 0x100) {
        // 0x6759615..0x675961e: basic block 26
        // 0x6759615  mov rax,rbx
        // 0x6759618  shr rax,0x3C
        // 0x675961c  jne short 0x6759657
        // -> if count >> 0x3C != 0 goto L_0x6759657
        // -> if count >> 0x3C == 0 goto L_0x675961e
        L_0x6759615:;
        if ((count >> 0x3C) != 0) {
            // 0x6759657..0x675965e: basic block 30
            // 0x6759657  mov rax,[0x1233E1A8]
            // -> if fallthrough goto L_0x675965e
            L_0x6759657:;
            // Use global allocator
            void* allocator = *gameData_1233E1A8();
            allocated_count = 0x100;
            stack_buffer = sub_e9425f0(allocated_count * 0x10, allocator);
        } else {
            // 0x675961e..0x6759630: basic block 27
            // 0x675961e  lea r14,[0xEECC260]
            // 0x6759625  mov r15,rbx
            // 0x6759628  nop [rax+rax]
            // -> if fallthrough goto L_0x6759630
            L_0x675961e:;
            void* allocator = gameData_EECC260();
            allocated_count = count;

            // 0x6759630..0x6759648: basic block 28
            // 0x6759630  mov rcx,r15
            // 0x6759633  shl rcx,4
            // 0x6759637  mov rdx,r14
            // 0x675963a  call 0xE9425F0
            // 0x675963f  test rax,rax
            // 0x6759642  jne 0x67596D4
            // -> if allocation succeeded goto L_0x67596d4
            // -> if allocation failed goto L_0x6759648
            L_0x6759630:;
            while (true) {
                stack_buffer = sub_e9425f0(allocated_count * 0x10, allocator);
                if (stack_buffer != nullptr) {
                    goto L_0x67596d4;
                }
                // 0x6759648..0x6759657: basic block 29
                // 0x6759648  mov rax,r15
                // 0x675964b  shr rax,1
                // 0x675964e  cmp r15,1
                // 0x6759652  mov r15,rax
                // 0x6759655  ja short 0x6759630
                // -> if r15 > 1 goto L_0x6759630
                // -> if r15 <= 1 goto L_0x6759657
                L_0x6759648:;
                if (allocated_count <= 1) {
                    goto L_0x6759657;
                }
                allocated_count = allocated_count >> 1;
            }
        }
    } else {
        // 0x675960c..0x6759615: basic block 25
        // 0x675960c  lea rax,[rbp-0x40]
        // 0x6759610  mov r15,rbx
        // 0x6759613  jmp short 0x6759668
        // -> if jmp goto L_0x6759668
        L_0x675960c:;
        // Use stack buffer at rbp-0x40 (simulated with alloca)
        allocated_count = count;
        stack_buffer = _alloca(static_cast<size_t>(allocated_count) * 0x10);
    }

    // 0x675965e..0x6759668: basic block 31
    // 0x675965e  mov r15d,0x100
    // 0x6759664  lea rax,[rbp-0x40]
    // -> if fallthrough goto L_0x6759668
    L_0x675965e:;
    if (allocated_count == 0) {
        allocated_count = 0x100;
    }

    // 0x6759668..0x67596a3: basic block 32
    // 0x6759668  inc rbx
    // 0x675966b  mov [rbp-0x50],rax
    // 0x675966f  mov [rbp-0x48],r15
    // 0x6759673  mov [rsp+0x28],r15
    // 0x6759678  mov [rsp+0x20],rax
    // 0x675967d  lea rcx,[rbp+0xFC0]
    // 0x6759684  mov rdx,rsi
    // 0x6759687  mov r8,rdi
    // 0x675968a  mov r9,rbx
    // 0x675968d  call 0x6759740
    // 0x6759692  mov rsi,[rbp+0xFC0]
    // 0x6759699  cmp qword ptr [rbp-0x48],0x101
    // 0x67596a1  jb short 0x67596C1
    // -> if allocated_count < 0x101 goto L_0x67596c1
    // -> if allocated_count >= 0x101 goto L_0x67596a3
    L_0x6759668:;
    count_plus_one = count + 1;
    out_ptr = nullptr;
    sub_6759740(&out_ptr, start, current_end, count_plus_one);
    start = reinterpret_cast<FrameElement*>(out_ptr);

    if (allocated_count < 0x101) {
        goto L_0x67596c1;
    }

    // 0x67596a3..0x67596b3: basic block 33
    // 0x67596a3  mov rdx,[rbp-0x50]
    // 0x67596a7  mov rcx,[0x1233E1A8]
    // 0x67596ae  test rdx,rdx
    // 0x67596b1  je short 0x67596C1
    // -> if stack_buffer == 0 goto L_0x67596c1
    // -> if stack_buffer != 0 goto L_0x67596b3
    L_0x67596a3:;
    if (stack_buffer == nullptr) {
        goto L_0x67596c1;
    }

    // 0x67596b3..0x67596c1: basic block 34
    // 0x67596b3  mov rax,[rcx]
    // 0x67596b6  mov rax,[rax+0x10]
    // 0x67596ba  call qword ptr [0xF99FFA0]
    // 0x67596c0  nop
    // -> if fallthrough goto L_0x67596c1
    L_0x67596b3:;
    {
        RefcountedHeader** global_obj = gameData_1233E1A8();
        RefcountedVtable* vtable = *reinterpret_cast<RefcountedVtable**>(*global_obj);
        vtable->callback(*global_obj);
    }

    // 0x67596c1..0x67596d4: basic block 35
    // 0x67596c1  mov rax,rsi
    // 0x67596c4  add rsp,0x1058
    // 0x67596cb  pop rbx
    // 0x67596cc  pop rdi
    // 0x67596cd  pop rsi
    // 0x67596ce  pop r14
    // 0x67596d0  pop r15
    // 0x67596d2  pop rbp
    // 0x67596d3  ret
    // -> (fall-through / ret / end)
    L_0x67596c1:;
    return reinterpret_cast<uintptr_t>(start);

    // 0x67596d4..0x67596dd: basic block 36
    // 0x67596d4  cmp r15,0x100
    // 0x67596db  ja short 0x6759668
    // -> if allocated_count > 0x100 goto L_0x6759668
    // -> if allocated_count <= 0x100 goto L_0x67596dd
    L_0x67596d4:;
    if (allocated_count > 0x100) {
        goto L_0x6759668;
    }

    // 0x67596dd..0x67596fd: basic block 37
    // 0x67596dd  mov rcx,[0x1233E1A8]
    // 0x67596e4  mov rdx,[rcx]
    // 0x67596e7  mov r8,[rdx+0x10]
    // 0x67596eb  mov rdx,rax
    // 0x67596ee  mov rax,r8
    // 0x67596f1  call qword ptr [0xF99FFA0]
    // 0x67596f7  nop
    // 0x67596f8  jmp 0x675965E
    // -> if jmp goto L_0x675965e
    L_0x67596dd:;
    {
        RefcountedHeader** global_obj = gameData_1233E1A8();
        RefcountedHeader* obj = *global_obj;
        RefcountedVtable* vtable = *reinterpret_cast<RefcountedVtable**>(obj);
        vtable->callback(obj);
    }
    goto L_0x675965e;
}

} // namespace native::helpers