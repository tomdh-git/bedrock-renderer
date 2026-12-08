// LIFT 0xe80c180 size 0x47a 1.26.62.01 sub_e80c180
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80c180.h"


namespace native::helpers {

LIFT_FN(sub_e80c180, "sub_e80c180", 0xe80c180, sub_e80c180, nullptr);

// Verbatim call instructions from the disassembly of [0xe80c180, 0xe80c5fa) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe80c246  call qword ptr [0xF99FFA0]
0xe80c27d  call qword ptr [0xF99FFA0]
0xe80c291  call 0x9BC830
0xe80c434  call 0xE81DA20
0xe80c441  call 0xE935700
0xe80c47a  call 0xE935700
0xe80c5ce  call 0x9BC830
0xe80c5db  call 0x75740
0xe80c5f3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe80c180, 0xe80c5fa) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using AllocFn = void*(*)(void* allocator, std::uint64_t size);
using FreeFn = void(*)(void* allocator, void* ptr, std::uint64_t size);

uintptr_t sub_e80c180(void* self, std::uint64_t* value_ptr) {
    // Pre-declare all variables to avoid C2362 (initialization skipped by goto)
    sub_e80c180_rcx* container = reinterpret_cast<sub_e80c180_rcx*>(self);
    sub_e80c180_rdx* value = reinterpret_cast<sub_e80c180_rdx*>(value_ptr);
    
    void* end = nullptr;
    void* capacity_ptr = nullptr;
    void* begin = nullptr;
    std::uintptr_t old_size_bytes = 0;
    std::uint64_t old_count = 0;
    std::uint64_t new_count_min = 0;
    std::uint64_t half_old = 0;
    const std::uint64_t MAX_COUNT = 0x1FFFFFFFFFFFFFFF;
    std::uint64_t remaining = 0;
    std::uint64_t new_count = 0;
    std::uint64_t new_size_bytes = 0;
    std::uint64_t* saved_value = nullptr;
    void** allocator_vtable = nullptr;
    void* allocator = nullptr;
    AllocFn allocate = nullptr;
    void* allocation = nullptr;
    void* aligned_ptr = nullptr;
    void* new_begin = nullptr;
    void* old_begin = nullptr;
    void* old_end = nullptr;
    std::uint64_t val = 0;
    std::uintptr_t diff = 0;
    std::uintptr_t aligned_diff = 0;
    void* dest_end = nullptr;
    void* src_end = nullptr;
    void* src = nullptr;
    void* dest = nullptr;
    void* dest_src = nullptr;
    std::uintptr_t tail_diff = 0;
    std::uintptr_t aligned_tail = 0;
    void* check_ptr = nullptr;
    void* src_tail_end = nullptr;
    void* dest_tail_start = nullptr;
    void* elem_ptr = nullptr;
    void* element = nullptr;
    std::uintptr_t capacity_bytes = 0;
    void* alloc_header = nullptr;
    std::uintptr_t alloc_size = 0;
    void* allocation_to_free = nullptr;
    std::uint64_t saved_new_count_min = 0;
    std::uint64_t count = 0;
    std::uint64_t vec_count = 0;
    void* src_vec_end = nullptr;
    void* dest_vec_end = nullptr;
    std::uint64_t i = 0;
    __m128i zero = _mm_setzero_si128();
    std::uint64_t tail_count = 0;
    std::uint64_t tail_vec_count = 0;
    void* src_tail = nullptr;
    void* dest_tail = nullptr;
    std::uint64_t j = 0;
    uintptr_t return_value = 0;

    // 0xe80c180..0xe80c19d: basic block 0
    // 0xe80c180  push r15
    // 0xe80c182  push r14
    // 0xe80c184  push r13
    // 0xe80c186  push r12
    // 0xe80c188  push rsi
    // 0xe80c189  push rdi
    // 0xe80c18a  push rbp
    // 0xe80c18b  push rbx
    // 0xe80c18c  sub rsp,0x38
    // 0xe80c190  mov rsi,rcx
    // 0xe80c193  mov r14,[rcx+8]
    // 0xe80c197  cmp r14,[rcx+0x10]
    // 0xe80c19b  je short 0xE80C1B4
    // -> if *(a0+0x8) == *(a0+0x10) goto L_0xe80c1b4
    // -> if *(a0+0x8) != *(a0+0x10) goto L_0xe80c19d
    L_0xe80c180:;
    end = container->end;
    capacity_ptr = reinterpret_cast<void*>(container->capacity);
    if (end == capacity_ptr) {
        goto L_0xe80c1b4;
    }

    // 0xe80c19d..0xe80c1b4: basic block 1
    // 0xe80c19d  mov rax,[rdx]
    // 0xe80c1a0  mov qword ptr [rdx],0
    // 0xe80c1a7  mov [r14],rax
    // 0xe80c1aa  add qword ptr [rsi+8],8
    // 0xe80c1af  jmp 0xE80C497
    // -> if jmp goto L_0xe80c497
    L_0xe80c19d:;
    val = value->value;
    value->value = 0;
    *reinterpret_cast<std::uint64_t*>(end) = val;
    container->end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(end) + 8);
    return_value = val;
    goto L_0xe80c497;

    // 0xe80c1b4..0xe80c1fc: basic block 2
    // 0xe80c1b4  mov rbp,[rsi]
    // 0xe80c1b7  mov r13,r14
    // 0xe80c1ba  sub r13,rbp
    // 0xe80c1bd  mov rax,r13
    // 0xe80c1c0  sar rax,3
    // 0xe80c1c4  lea r9,[rax+1]
    // 0xe80c1c8  mov r15,rax
    // 0xe80c1cb  shr r15,1
    // 0xe80c1ce  mov rcx,0x1FFFFFFFFFFFFFFF
    // 0xe80c1d8  mov r8,rcx
    // 0xe80c1db  sub r8,r15
    // 0xe80c1de  add r15,rax
    // 0xe80c1e1  cmp r15,r9
    // 0xe80c1e4  cmovbe r15,r9
    // 0xe80c1e8  cmp rax,r8
    // 0xe80c1eb  cmova r15,rcx
    // 0xe80c1ef  mov rax,r15
    // 0xe80c1f2  shr rax,0x3D
    // 0xe80c1f6  jne 0xE80C5DB
    // -> if flags(Shr ..) != goto L_0xe80c5db
    // -> if flags(Shr ..) == goto L_0xe80c1fc
    L_0xe80c1b4:;
    begin = container->begin;
    old_size_bytes = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin);
    old_count = old_size_bytes >> 3;
    new_count_min = old_count + 1;
    half_old = old_count >> 1;
    remaining = MAX_COUNT - half_old;
    new_count = half_old + old_count;
    if (new_count <= new_count_min) {
        new_count = new_count_min;
    }
    if (old_count > remaining) {
        new_count = MAX_COUNT;
    }
    if ((new_count >> 61) != 0) {
        goto L_0xe80c5db;
    }

    // 0xe80c1fc..0xe80c20a: basic block 3
    // 0xe80c1fc  test r15,r15
    // 0xe80c1ff  mov [rsp+0x30],r9
    // 0xe80c204  je 0xE80C299
    // -> if ? == 0 goto L_0xe80c299
    // -> if ? != 0 goto L_0xe80c20a
    L_0xe80c1fc:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&container) + 0x30) = new_count_min;
    if (new_count == 0) {
        goto L_0xe80c299;
    }

    // 0xe80c20a..0xe80c21b: basic block 4
    // 0xe80c20a  lea rbx,[r15*8]
    // 0xe80c212  cmp r15,0x200
    // 0xe80c219  jb short 0xE80C269
    // -> if ? <u 0x200 goto L_0xe80c269
    // -> if ? >=u 0x200 goto L_0xe80c21b
    L_0xe80c20a:;
    new_size_bytes = new_count * 8;
    if (new_count < 0x200) {
        goto L_0xe80c269;
    }

    // 0xe80c21b..0xe80c22e: basic block 5
    // 0xe80c21b  mov rax,0x1FFFFFFFFFFFFFFC
    // 0xe80c225  cmp r15,rax
    // 0xe80c228  jae 0xE80C5DB
    // -> if ? >=u 0x1FFFFFFFFFFFFFFC goto L_0xe80c5db
    // -> if ? <u 0x1FFFFFFFFFFFFFFC goto L_0xe80c22e
    L_0xe80c21b:;
    if (new_count >= 0x1FFFFFFFFFFFFFFC) {
        goto L_0xe80c5db;
    }

    // 0xe80c22e..0xe80c255: basic block 6
    // 0xe80c22e  mov r12,rdx
    // 0xe80c231  add rbx,0x27
    // 0xe80c235  mov rcx,[0x1233E1A8]
    // 0xe80c23c  mov rax,[rcx]
    // 0xe80c23f  mov rax,[rax+8]
    // 0xe80c243  mov rdx,rbx
    // 0xe80c246  call qword ptr [0xF99FFA0]
    // 0xe80c24c  test rax,rax
    // 0xe80c24f  je 0xE80C5C8
    // -> if ret@e80c246 == 0 goto L_0xe80c5c8
    // -> if ret@e80c246 != 0 goto L_0xe80c255
    L_0xe80c22e:;
    saved_value = reinterpret_cast<std::uint64_t*>(value);
    new_size_bytes += 0x27;
    allocator = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator);
    allocate = reinterpret_cast<AllocFn>(allocator_vtable[1]);
    allocation = allocate(allocator, new_size_bytes);
    if (allocation == nullptr) {
        goto L_0xe80c5c8;
    }

    // 0xe80c255..0xe80c269: basic block 7
    // 0xe80c255  mov rdi,rax
    // 0xe80c258  add rdi,0x27
    // 0xe80c25c  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xe80c260  mov [rdi-8],rax
    // 0xe80c264  mov rdx,r12
    // 0xe80c267  jmp short 0xE80C29B
    // -> if jmp goto L_0xe80c29b
    L_0xe80c255:;
    aligned_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(allocation) + 0x27) & ~0x1F);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(aligned_ptr) - 8) = allocation;
    value = reinterpret_cast<sub_e80c180_rdx*>(saved_value);
    new_begin = aligned_ptr;
    goto L_0xe80c29b;

    // 0xe80c269..0xe80c28e: basic block 8
    // 0xe80c269  mov rcx,[0x1233E1A8]
    // 0xe80c270  mov rax,[rcx]
    // 0xe80c273  mov rax,[rax+8]
    // 0xe80c277  mov r12,rdx
    // 0xe80c27a  mov rdx,rbx
    // 0xe80c27d  call qword ptr [0xF99FFA0]
    // 0xe80c283  mov rdx,r12
    // 0xe80c286  mov rdi,rax
    // 0xe80c289  test rax,rax
    // 0xe80c28c  jne short 0xE80C29B
    // -> if ret@e80c27d != 0 goto L_0xe80c29b
    // -> if ret@e80c27d == 0 goto L_0xe80c28e
    L_0xe80c269:;
    allocator = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator);
    allocate = reinterpret_cast<AllocFn>(allocator_vtable[1]);
    saved_value = reinterpret_cast<std::uint64_t*>(value);
    allocation = allocate(allocator, new_size_bytes);
    value = reinterpret_cast<sub_e80c180_rdx*>(saved_value);
    new_begin = allocation;
    if (new_begin != nullptr) {
        goto L_0xe80c29b;
    }

    // 0xe80c28e..0xe80c299: basic block 9
    // 0xe80c28e  mov rcx,rbx
    // 0xe80c291  call 0x9BC830
    // 0xe80c296  mov rdx,r12
    // -> if fallthrough goto L_0xe80c299
    L_0xe80c28e:;
    sub_9bc830(reinterpret_cast<void*>(new_size_bytes));
    value = reinterpret_cast<sub_e80c180_rdx*>(saved_value);

    // 0xe80c299..0xe80c29b: basic block 10
    // 0xe80c299  xor edi,edi
    // -> if fallthrough goto L_0xe80c29b
    L_0xe80c299:;
    new_begin = nullptr;

    // 0xe80c29b..0xe80c2b9: basic block 11
    // 0xe80c29b  mov rax,[rdx]
    // 0xe80c29e  mov qword ptr [rdx],0
    // 0xe80c2a5  mov [rdi+r13],rax
    // 0xe80c2a9  mov rbx,[rsi]
    // 0xe80c2ac  mov rax,[rsi+8]
    // 0xe80c2b0  cmp r14,rax
    // 0xe80c2b3  je 0xE80C39C
    // -> if *(a0+0x8) == *(a0+0x8) goto L_0xe80c39c
    // -> if *(a0+0x8) != *(a0+0x8) goto L_0xe80c2b9
    L_0xe80c29b:;
    val = value->value;
    value->value = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(new_begin) + old_size_bytes) = val;
    old_begin = container->begin;
    old_end = container->end;
    if (end == old_end) {
        goto L_0xe80c39c;
    }

    // 0xe80c2b9..0xe80c2be: basic block 12
    // 0xe80c2b9  cmp rbx,r14
    // 0xe80c2bc  je short 0xE80C31E
    // -> if *(a0) == *(a0+0x8) goto L_0xe80c31e
    // -> if *(a0) != *(a0+0x8) goto L_0xe80c2be
    L_0xe80c2b9:;
    if (old_begin == end) {
        goto L_0xe80c31e;
    }

    // 0xe80c2be..0xe80c2d1: basic block 13
    // 0xe80c2be  mov rdx,r14
    // 0xe80c2c1  sub rdx,rbx
    // 0xe80c2c4  add rdx,0xFFFFFFFFFFFFFFF8
    // 0xe80c2c8  cmp rdx,0x98
    // 0xe80c2cf  jb short 0xE80C2F9
    // -> if (*(a0+0x8) - *(a0))-0x8 <u 0x98 goto L_0xe80c2f9
    // -> if (*(a0+0x8) - *(a0))-0x8 >=u 0x98 goto L_0xe80c2d1
    L_0xe80c2be:;
    diff = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(old_begin) - 8;
    if (diff < 0x98) {
        goto L_0xe80c2f9;
    }

    // 0xe80c2d1..0xe80c2e9: basic block 14
    // 0xe80c2d1  mov rax,rdx
    // 0xe80c2d4  and rax,0xFFFFFFFFFFFFFFF8
    // 0xe80c2d8  lea rcx,[rdi+rax]
    // 0xe80c2dc  add rcx,8
    // 0xe80c2e0  cmp rbx,rcx
    // 0xe80c2e3  jae 0xE80C4A8
    // -> if *(a0) >=u ? goto L_0xe80c4a8
    // -> if *(a0) <u ? goto L_0xe80c2e9
    L_0xe80c2d1:;
    aligned_diff = diff & ~0x7;
    dest_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + aligned_diff + 8);
    if (reinterpret_cast<std::uintptr_t>(old_begin) >= reinterpret_cast<std::uintptr_t>(dest_end)) {
        goto L_0xe80c4a8;
    }

    // 0xe80c2e9..0xe80c2f9: basic block 15
    // 0xe80c2e9  add rax,rbx
    // 0xe80c2ec  add rax,8
    // 0xe80c2f0  cmp rdi,rax
    // 0xe80c2f3  jae 0xE80C4A8
    // -> if ? >=u (((*(a0+0x8) - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0xe80c4a8
    // -> if ? <u (((*(a0+0x8) - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0xe80c2f9
    L_0xe80c2e9:;
    src_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + aligned_diff + 8);
    if (reinterpret_cast<std::uintptr_t>(new_begin) >= reinterpret_cast<std::uintptr_t>(src_end)) {
        goto L_0xe80c4a8;
    }

    // 0xe80c2f9..0xe80c300: basic block 16
    // 0xe80c2f9  mov rax,rbx
    // 0xe80c2fc  mov rcx,rdi
    // 0xe80c2ff  nop
    // -> if fallthrough goto L_0xe80c300
    L_0xe80c2f9:;
    src = old_begin;
    dest = new_begin;

    // 0xe80c300..0xe80c31a: basic block 17
    // 0xe80c300  mov rdx,[rax]
    // 0xe80c303  mov qword ptr [rax],0
    // 0xe80c30a  mov [rcx],rdx
    // 0xe80c30d  add rcx,8
    // 0xe80c311  add rax,8
    // 0xe80c315  cmp rax,r14
    // 0xe80c318  jne short 0xE80C300
    // -> if ? != *(a0+0x8) goto L_0xe80c300
    // -> if ? == *(a0+0x8) goto L_0xe80c31a
    L_0xe80c300:;
    do {
        std::uint64_t element = *reinterpret_cast<std::uint64_t*>(src);
        *reinterpret_cast<std::uint64_t*>(src) = 0;
        *reinterpret_cast<std::uint64_t*>(dest) = element;
        src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 8);
        dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 8);
    } while (src != end);
    goto L_0xe80c31a;

    // 0xe80c31a..0xe80c31e: basic block 18
    // 0xe80c31a  mov rax,[rsi+8]
    // -> if fallthrough goto L_0xe80c31e
    L_0xe80c31a:;
    old_end = container->end;

    // 0xe80c31e..0xe80c327: basic block 19
    // 0xe80c31e  cmp r14,rax
    // 0xe80c321  je 0xE80C40A
    // -> if *(a0+0x8) == *(a0+0x8) goto L_0xe80c40a
    // -> if *(a0+0x8) != *(a0+0x8) goto L_0xe80c327
    L_0xe80c31e:;
    if (end == old_end) {
        goto L_0xe80c40a;
    }

    // 0xe80c327..0xe80c33e: basic block 20
    // 0xe80c327  lea rcx,[rdi+r13]
    // 0xe80c32b  mov r8,rax
    // 0xe80c32e  sub r8,r14
    // 0xe80c331  add r8,0xFFFFFFFFFFFFFFF8
    // 0xe80c335  cmp r8,0x108
    // 0xe80c33c  jb short 0xE80C374
    // -> if (*(a0+0x8) - *(a0+0x8))-0x8 <u 0x108 goto L_0xe80c374
    // -> if (*(a0+0x8) - *(a0+0x8))-0x8 >=u 0x108 goto L_0xe80c33e
    L_0xe80c327:;
    dest_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + old_size_bytes);
    tail_diff = reinterpret_cast<std::uintptr_t>(old_end) - reinterpret_cast<std::uintptr_t>(end) - 8;
    if (tail_diff < 0x108) {
        goto L_0xe80c374;
    }

    // 0xe80c33e..0xe80c35c: basic block 21
    // 0xe80c33e  mov rdx,r8
    // 0xe80c341  and rdx,0xFFFFFFFFFFFFFFF8
    // 0xe80c345  lea r9,[r14+rdx]
    // 0xe80c349  sub r9,rbp
    // 0xe80c34c  add r9,rdi
    // 0xe80c34f  add r9,0x10
    // 0xe80c353  cmp r14,r9
    // 0xe80c356  jae 0xE80C508
    // -> if *(a0+0x8) >=u ? goto L_0xe80c508
    // -> if *(a0+0x8) <u ? goto L_0xe80c35c
    L_0xe80c33e:;
    aligned_tail = tail_diff & ~0x7;
    check_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(end) + aligned_tail + reinterpret_cast<std::uintptr_t>(new_begin) - reinterpret_cast<std::uintptr_t>(old_begin) + 0x10);
    if (reinterpret_cast<std::uintptr_t>(end) >= reinterpret_cast<std::uintptr_t>(check_ptr)) {
        goto L_0xe80c508;
    }

    // 0xe80c35c..0xe80c374: basic block 22
    // 0xe80c35c  add rdx,r14
    // 0xe80c35f  add rdx,8
    // 0xe80c363  lea r9,[rdi+r13]
    // 0xe80c367  add r9,8
    // 0xe80c36b  cmp r9,rdx
    // 0xe80c36e  jae 0xE80C508
    // -> if ? >=u (((*(a0+0x8) - *(a0+0x8))-0x8 & -0x8) + *(a0+0x8))+0x8 goto L_0xe80c508
    // -> if ? <u (((*(a0+0x8) - *(a0+0x8))-0x8 & -0x8) + *(a0+0x8))+0x8 goto L_0xe80c374
    L_0xe80c35c:;
    src_tail_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(end) + aligned_tail + 8);
    dest_tail_start = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + old_size_bytes + 8);
    if (reinterpret_cast<std::uintptr_t>(dest_tail_start) >= reinterpret_cast<std::uintptr_t>(src_tail_end)) {
        goto L_0xe80c508;
    }

    // 0xe80c374..0xe80c377: basic block 23
    // 0xe80c374  mov rdx,r14
    // -> if fallthrough goto L_0xe80c377
    L_0xe80c374:;
    src = end;

    // 0xe80c377..0xe80c380: basic block 24
    // 0xe80c377  add rcx,8
    // 0xe80c37b  nop [rax+rax]
    // -> if fallthrough goto L_0xe80c380
    L_0xe80c377:;
    dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest_src) + 8);

    // 0xe80c380..0xe80c39a: basic block 25
    // 0xe80c380  mov r8,[rdx]
    // 0xe80c383  mov qword ptr [rdx],0
    // 0xe80c38a  mov [rcx],r8
    // 0xe80c38d  add rdx,8
    // 0xe80c391  add rcx,8
    // 0xe80c395  cmp rdx,rax
    // 0xe80c398  jne short 0xE80C380
    // -> if ? != *(a0+0x8) goto L_0xe80c380
    // -> if ? == *(a0+0x8) goto L_0xe80c39a
    L_0xe80c380:;
    do {
        std::uint64_t element = *reinterpret_cast<std::uint64_t*>(src);
        *reinterpret_cast<std::uint64_t*>(src) = 0;
        *reinterpret_cast<std::uint64_t*>(dest) = element;
        src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 8);
        dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 8);
    } while (src != old_end);
    goto L_0xe80c40a;

    // 0xe80c39a..0xe80c39c: basic block 26
    // 0xe80c39a  jmp short 0xE80C40A
    // -> if jmp goto L_0xe80c40a
    L_0xe80c39a:;
    goto L_0xe80c40a;

    // 0xe80c39c..0xe80c3a1: basic block 27
    // 0xe80c39c  cmp rbx,r14
    // 0xe80c39f  je short 0xE80C40D
    // -> if *(a0) == *(a0+0x8) goto L_0xe80c40d
    // -> if *(a0) != *(a0+0x8) goto L_0xe80c3a1
    L_0xe80c39c:;
    if (old_begin == end) {
        goto L_0xe80c40d;
    }

    // 0xe80c3a1..0xe80c3b4: basic block 28
    // 0xe80c3a1  mov rdx,r14
    // 0xe80c3a4  sub rdx,rbx
    // 0xe80c3a7  add rdx,0xFFFFFFFFFFFFFFF8
    // 0xe80c3ab  cmp rdx,0x98
    // 0xe80c3b2  jb short 0xE80C3DC
    // -> if (*(a0+0x8) - *(a0))-0x8 <u 0x98 goto L_0xe80c3dc
    // -> if (*(a0+0x8) - *(a0))-0x8 >=u 0x98 goto L_0xe80c3b4
    L_0xe80c3a1:;
    diff = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(old_begin) - 8;
    if (diff < 0x98) {
        goto L_0xe80c3dc;
    }

    // 0xe80c3b4..0xe80c3cc: basic block 29
    // 0xe80c3b4  mov rax,rdx
    // 0xe80c3b7  and rax,0xFFFFFFFFFFFFFFF8
    // 0xe80c3bb  lea rcx,[rdi+rax]
    // 0xe80c3bf  add rcx,8
    // 0xe80c3c3  cmp rbx,rcx
    // 0xe80c3c6  jae 0xE80C568
    // -> if *(a0) >=u ? goto L_0xe80c568
    // -> if *(a0) <u ? goto L_0xe80c3cc
    L_0xe80c3b4:;
    aligned_diff = diff & ~0x7;
    dest_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + aligned_diff + 8);
    if (reinterpret_cast<std::uintptr_t>(old_begin) >= reinterpret_cast<std::uintptr_t>(dest_end)) {
        goto L_0xe80c568;
    }

    // 0xe80c3cc..0xe80c3dc: basic block 30
    // 0xe80c3cc  add rax,rbx
    // 0xe80c3cf  add rax,8
    // 0xe80c3d3  cmp rdi,rax
    // 0xe80c3d6  jae 0xE80C568
    // -> if ? >=u (((*(a0+0x8) - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0xe80c568
    // -> if ? <u (((*(a0+0x8) - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0xe80c3dc
    L_0xe80c3cc:;
    src_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + aligned_diff + 8);
    if (reinterpret_cast<std::uintptr_t>(new_begin) >= reinterpret_cast<std::uintptr_t>(src_end)) {
        goto L_0xe80c568;
    }

    // 0xe80c3dc..0xe80c3f0: basic block 31
    // 0xe80c3dc  mov rax,rbx
    // 0xe80c3df  mov rcx,rdi
    // 0xe80c3e2  nop [rax+rax]
    // -> if fallthrough goto L_0xe80c3f0
    L_0xe80c3dc:;
    src = old_begin;
    dest = new_begin;

    // 0xe80c3f0..0xe80c40a: basic block 32
    // 0xe80c3f0  mov rdx,[rax]
    // 0xe80c3f3  mov qword ptr [rax],0
    // 0xe80c3fa  mov [rcx],rdx
    // 0xe80c3fd  add rcx,8
    // 0xe80c401  add rax,8
    // 0xe80c405  cmp rax,r14
    // 0xe80c408  jne short 0xE80C3F0
    // -> if ? != *(a0+0x8) goto L_0xe80c3f0
    // -> if ? == *(a0+0x8) goto L_0xe80c40a
    L_0xe80c3f0:;
    do {
        std::uint64_t element = *reinterpret_cast<std::uint64_t*>(src);
        *reinterpret_cast<std::uint64_t*>(src) = 0;
        *reinterpret_cast<std::uint64_t*>(dest) = element;
        src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(src) + 8);
        dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest) + 8);
    } while (src != end);
    goto L_0xe80c40a;

    // 0xe80c40a..0xe80c40d: basic block 33
    // 0xe80c40a  mov rbx,[rsi]
    // -> if fallthrough goto L_0xe80c40d
    L_0xe80c40a:;
    old_begin = container->begin;

    // 0xe80c40d..0xe80c412: basic block 34
    // 0xe80c40d  test rbx,rbx
    // 0xe80c410  je short 0xE80C47F
    // -> if *(a0) == 0 goto L_0xe80c47f
    // -> if *(a0) != 0 goto L_0xe80c412
    L_0xe80c40d:;
    if (old_begin == nullptr) {
        goto L_0xe80c47f;
    }

    // 0xe80c412..0xe80c41b: basic block 35
    // 0xe80c412  mov r12,[rsi+8]
    // 0xe80c416  cmp rbx,r12
    // 0xe80c419  jne short 0xE80C429
    // -> if *(a0) != *(a0+0x8) goto L_0xe80c429
    // -> if *(a0) == *(a0+0x8) goto L_0xe80c41b
    L_0xe80c412:;
    old_end = container->end;
    if (old_begin != old_end) {
        goto L_0xe80c429;
    }

    // 0xe80c41b..0xe80c41d: basic block 36
    // 0xe80c41b  jmp short 0xE80C44B
    // -> if jmp goto L_0xe80c44b
    L_0xe80c41b:;
    goto L_0xe80c44b;

    // 0xe80c41d..0xe80c420: basic block 37
    // 0xe80c41d  nop [rax]
    // -> if fallthrough goto L_0xe80c420
    L_0xe80c41d:;

    // 0xe80c420..0xe80c429: basic block 38
    // 0xe80c420  add rbx,8
    // 0xe80c424  cmp rbx,r12
    // 0xe80c427  je short 0xE80C448
    // -> if ? == *(a0+0x8) goto L_0xe80c448
    // -> if ? != *(a0+0x8) goto L_0xe80c429
    L_0xe80c420:;
    elem_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + 8);
    if (elem_ptr == old_end) {
        goto L_0xe80c448;
    }
    old_begin = elem_ptr;

    // 0xe80c429..0xe80c431: basic block 39
    // 0xe80c429  mov r14,[rbx]
    // 0xe80c42c  test r14,r14
    // 0xe80c42f  je short 0xE80C420
    // -> if ? == 0 goto L_0xe80c420
    // -> if ? != 0 goto L_0xe80c431
    L_0xe80c429:;
    element = *reinterpret_cast<void**>(old_begin);
    if (element == nullptr) {
        goto L_0xe80c420;
    }

    // 0xe80c431..0xe80c448: basic block 40
    // 0xe80c431  mov rcx,r14
    // 0xe80c434  call 0xE81DA20
    // 0xe80c439  mov edx,0x2268
    // 0xe80c43e  mov rcx,r14
    // 0xe80c441  call 0xE935700
    // 0xe80c446  jmp short 0xE80C420
    // -> if jmp goto L_0xe80c420
    L_0xe80c431:;
    do {
        sub_e81da20(element);
        sub_e935700(element, 0x2268);
        elem_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + 8);
        if (elem_ptr == old_end) {
            goto L_0xe80c448;
        }
        old_begin = elem_ptr;
        element = *reinterpret_cast<void**>(old_begin);
    } while (element != nullptr);
    goto L_0xe80c420;

    // 0xe80c448..0xe80c44b: basic block 41
    // 0xe80c448  mov rbx,[rsi]
    // -> if fallthrough goto L_0xe80c44b
    L_0xe80c448:;
    old_begin = container->begin;

    // 0xe80c44b..0xe80c45b: basic block 42
    // 0xe80c44b  mov rdx,[rsi+0x10]
    // 0xe80c44f  sub rdx,rbx
    // 0xe80c452  cmp rdx,0x1000
    // 0xe80c459  jb short 0xE80C477
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xe80c477
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xe80c45b
    L_0xe80c44b:;
    capacity_bytes = container->capacity - reinterpret_cast<std::uintptr_t>(old_begin);
    if (capacity_bytes < 0x1000) {
        goto L_0xe80c477;
    }

    // 0xe80c45b..0xe80c470: basic block 43
    // 0xe80c45b  mov rax,[rbx-8]
    // 0xe80c45f  add rbx,0xFFFFFFFFFFFFFFF8
    // 0xe80c463  sub rbx,rax
    // 0xe80c466  cmp rbx,0x20
    // 0xe80c46a  jae 0xE80C5E0
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xe80c5e0
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xe80c470
    L_0xe80c45b:;
    alloc_header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
    alloc_size = reinterpret_cast<std::uintptr_t>(old_begin) - 8 - reinterpret_cast<std::uintptr_t>(alloc_header);
    if (alloc_size >= 0x20) {
        goto L_0xe80c5e0;
    }

    // 0xe80c470..0xe80c477: basic block 44
    // 0xe80c470  add rdx,0x27
    // 0xe80c474  mov rbx,rax
    // -> if fallthrough goto L_0xe80c477
    L_0xe80c470:;
    capacity_bytes += 0x27;
    allocation_to_free = alloc_header;

    // 0xe80c477..0xe80c47f: basic block 45
    // 0xe80c477  mov rcx,rbx
    // 0xe80c47a  call 0xE935700
    // -> if fallthrough goto L_0xe80c47f
    L_0xe80c477:;
    sub_e935700(allocation_to_free, capacity_bytes);

    // 0xe80c47f..0xe80c497: basic block 46
    // 0xe80c47f  mov [rsi],rdi
    // 0xe80c482  mov rax,[rsp+0x30]
    // 0xe80c487  lea rax,[rdi+rax*8]
    // 0xe80c48b  mov [rsi+8],rax
    // 0xe80c48f  lea rax,[rdi+r15*8]
    // 0xe80c493  mov [rsi+0x10],rax
    // -> if fallthrough goto L_0xe80c497
    L_0xe80c47f:;
    container->begin = new_begin;
    saved_new_count_min = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&container) + 0x30);
    container->end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + saved_new_count_min * 8);
    container->capacity = reinterpret_cast<std::uintptr_t>(new_begin) + new_count * 8;
    return_value = reinterpret_cast<std::uintptr_t>(new_begin) + new_count * 8;

    // 0xe80c497..0xe80c4a8: basic block 47
    // 0xe80c497  add rsp,0x38
    // 0xe80c49b  pop rbx
    // 0xe80c49c  pop rbp
    // 0xe80c49d  pop rdi
    // 0xe80c49e  pop rsi
    // 0xe80c49f  pop r12
    // 0xe80c4a1  pop r13
    // 0xe80c4a3  pop r14
    // 0xe80c4a5  pop r15
    // 0xe80c4a7  ret
    // -> (fall-through / ret / end)
    L_0xe80c497:;
    return return_value;

    // 0xe80c4a8..0xe80c4d0: basic block 48
    // 0xe80c4a8  shr rdx,3
    // 0xe80c4ac  inc rdx
    // 0xe80c4af  mov r8,rdx
    // 0xe80c4b2  and r8,0xFFFFFFFFFFFFFFFC
    // 0xe80c4b6  lea rax,[rbx+r8*8]
    // 0xe80c4ba  lea rcx,[rdi+r8*8]
    // 0xe80c4be  xor r9d,r9d
    // 0xe80c4c1  xorps xmm0,xmm0
    // 0xe80c4c4  nop [rax+rax]
    // -> if fallthrough goto L_0xe80c4d0
    L_0xe80c4a8:;
    count = (diff >> 3) + 1;
    vec_count = count & ~0x3;
    src_vec_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + vec_count * 8);
    dest_vec_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + vec_count * 8);
    i = 0;
    zero = _mm_setzero_si128();

    // 0xe80c4d0..0xe80c4fa: basic block 49
    // 0xe80c4d0  movups xmm1,[rbx+r9*8]
    // 0xe80c4d5  movups xmm2,[rbx+r9*8+0x10]
    // 0xe80c4db  movups [rbx+r9*8],xmm0
    // 0xe80c4e0  movups [rbx+r9*8+0x10],xmm0
    // 0xe80c4e6  movups [rdi+r9*8],xmm1
    // 0xe80c4eb  movups [rdi+r9*8+0x10],xmm2
    // 0xe80c4f1  add r9,4
    // 0xe80c4f5  cmp r8,r9
    // 0xe80c4f8  jne short 0xE80C4D0
    // -> if (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xe80c4d0
    // -> if (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xe80c4fa
    L_0xe80c4d0:;
    for (; i < vec_count; i += 4) {
        __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8));
        __m128i xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8 + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8 + 0x10), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(new_begin) + i * 8), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(new_begin) + i * 8 + 0x10), xmm2);
    }

    // 0xe80c4fa..0xe80c503: basic block 50
    // 0xe80c4fa  cmp rdx,r8
    // 0xe80c4fd  jne 0xE80C300
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 != (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c300
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 == (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c503
    L_0xe80c4fa:;
    if (count != vec_count) {
        src = src_vec_end;
        dest = dest_vec_end;
        goto L_0xe80c300;
    }

    // 0xe80c503..0xe80c508: basic block 51
    // 0xe80c503  jmp 0xE80C31A
    // -> if jmp goto L_0xe80c31a
    L_0xe80c503:;
    goto L_0xe80c31a;

    // 0xe80c508..0xe80c530: basic block 52
    // 0xe80c508  shr r8,3
    // 0xe80c50c  inc r8
    // 0xe80c50f  mov r9,r8
    // 0xe80c512  and r9,0xFFFFFFFFFFFFFFFC
    // 0xe80c516  lea rdx,[r14+r9*8]
    // 0xe80c51a  lea rcx,[rcx+r9*8]
    // 0xe80c51e  lea r10,[rdi+r13]
    // 0xe80c522  add r10,0x18
    // 0xe80c526  xor r11d,r11d
    // 0xe80c529  xorps xmm0,xmm0
    // 0xe80c52c  nop [rax]
    // -> if fallthrough goto L_0xe80c530
    L_0xe80c508:;
    tail_count = (tail_diff >> 3) + 1;
    tail_vec_count = tail_count & ~0x3;
    src_tail = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(end) + tail_vec_count * 8);
    dest_tail = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + old_size_bytes + tail_vec_count * 8 + 0x10);
    j = 0;
    zero = _mm_setzero_si128();

    // 0xe80c530..0xe80c55a: basic block 53
    // 0xe80c530  movups xmm1,[r14+r11*8]
    // 0xe80c535  movups xmm2,[r14+r11*8+0x10]
    // 0xe80c53b  movups [r14+r11*8],xmm0
    // 0xe80c540  movups [r14+r11*8+0x10],xmm0
    // 0xe80c546  movups [r10+r11*8-0x10],xmm1
    // 0xe80c54c  movups [r10+r11*8],xmm2
    // 0xe80c551  add r11,4
    // 0xe80c555  cmp r9,r11
    // 0xe80c558  jne short 0xE80C530
    // -> if (((*(a0+0x8) - *(a0+0x8))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xe80c530
    // -> if (((*(a0+0x8) - *(a0+0x8))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xe80c55a
    L_0xe80c530:;
    for (; j < tail_vec_count; j += 4) {
        __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(end) + j * 8));
        __m128i xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(end) + j * 8 + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(end) + j * 8), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(end) + j * 8 + 0x10), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(new_begin) + old_size_bytes + j * 8 + 0x10 - 0x10), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(new_begin) + old_size_bytes + j * 8 + 0x10), xmm2);
    }

    // 0xe80c55a..0xe80c563: basic block 54
    // 0xe80c55a  cmp r8,r9
    // 0xe80c55d  je 0xE80C40A
    // -> if ((*(a0+0x8) - *(a0+0x8))-0x8 >>u 0x3)+0x1 == (((*(a0+0x8) - *(a0+0x8))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c40a
    // -> if ((*(a0+0x8) - *(a0+0x8))-0x8 >>u 0x3)+0x1 != (((*(a0+0x8) - *(a0+0x8))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c563
    L_0xe80c55a:;
    if (tail_count == tail_vec_count) {
        goto L_0xe80c40a;
    }

    // 0xe80c563..0xe80c568: basic block 55
    // 0xe80c563  jmp 0xE80C377
    // -> if jmp goto L_0xe80c377
    L_0xe80c563:;
    src = src_tail;
    dest = dest_tail;
    goto L_0xe80c377;

    // 0xe80c568..0xe80c590: basic block 56
    // 0xe80c568  shr rdx,3
    // 0xe80c56c  inc rdx
    // 0xe80c56f  mov r8,rdx
    // 0xe80c572  and r8,0xFFFFFFFFFFFFFFFC
    // 0xe80c576  lea rax,[rbx+r8*8]
    // 0xe80c57a  lea rcx,[rdi+r8*8]
    // 0xe80c57e  xor r9d,r9d
    // 0xe80c581  xorps xmm0,xmm0
    // 0xe80c584  nop [rax+rax]
    // -> if fallthrough goto L_0xe80c590
    L_0xe80c568:;
    count = (diff >> 3) + 1;
    vec_count = count & ~0x3;
    src_vec_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + vec_count * 8);
    dest_vec_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + vec_count * 8);
    i = 0;
    zero = _mm_setzero_si128();

    // 0xe80c590..0xe80c5ba: basic block 57
    // 0xe80c590  movups xmm1,[rbx+r9*8]
    // 0xe80c595  movups xmm2,[rbx+r9*8+0x10]
    // 0xe80c59b  movups [rbx+r9*8],xmm0
    // 0xe80c5a0  movups [rbx+r9*8+0x10],xmm0
    // 0xe80c5a6  movups [rdi+r9*8],xmm1
    // 0xe80c5ab  movups [rdi+r9*8+0x10],xmm2
    // 0xe80c5b1  add r9,4
    // 0xe80c5b5  cmp r8,r9
    // 0xe80c5b8  jne short 0xE80C590
    // -> if (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xe80c590
    // -> if (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xe80c5ba
    L_0xe80c590:;
    for (; i < vec_count; i += 4) {
        __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8));
        __m128i xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8 + 0x10));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(old_begin) + i * 8 + 0x10), zero);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(new_begin) + i * 8), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(new_begin) + i * 8 + 0x10), xmm2);
    }

    // 0xe80c5ba..0xe80c5c3: basic block 58
    // 0xe80c5ba  cmp rdx,r8
    // 0xe80c5bd  jne 0xE80C3F0
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 != (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c3f0
    // -> if ((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 == (((*(a0+0x8) - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xe80c5c3
    L_0xe80c5ba:;
    if (count != vec_count) {
        src = src_vec_end;
        dest = dest_vec_end;
        goto L_0xe80c3f0;
    }

    // 0xe80c5c3..0xe80c5c8: basic block 59
    // 0xe80c5c3  jmp 0xE80C40A
    // -> if jmp goto L_0xe80c40a
    L_0xe80c5c3:;
    goto L_0xe80c40a;

    // 0xe80c5c8..0xe80c5db: basic block 60
    // 0xe80c5c8  mov rcx,rbx
    // 0xe80c5cb  mov rdi,rax
    // 0xe80c5ce  call 0x9BC830
    // 0xe80c5d3  mov rax,rdi
    // 0xe80c5d6  jmp 0xE80C255
    // -> if jmp goto L_0xe80c255
    L_0xe80c5c8:;
    sub_9bc830(reinterpret_cast<void*>(new_size_bytes));
    new_begin = allocation;
    goto L_0xe80c255;

    // 0xe80c5db..0xe80c5e0: basic block 61
    // 0xe80c5db  call 0x75740
    // -> if fallthrough goto L_0xe80c5e0
    L_0xe80c5db:;
    sub_75740();

    // 0xe80c5e0..0xe80c5fa: basic block 62
    // 0xe80c5e0  mov qword ptr [rsp+0x20],0
    // 0xe80c5e9  xor ecx,ecx
    // 0xe80c5eb  xor edx,edx
    // 0xe80c5ed  xor r8d,r8d
    // 0xe80c5f0  xor r9d,r9d
    // 0xe80c5f3  call qword ptr [0xF9A8C78]
    // 0xe80c5f9  int3
    // -> (fall-through / ret / end)
    L_0xe80c5e0:;
    using TerminateFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    TerminateFn terminate = reinterpret_cast<TerminateFn>(*reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78));
    terminate(0, 0, 0, 0);
    __debugbreak();
    return 0;
}

} // namespace native::helpers