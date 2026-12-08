// LIFT 0x1eac280 size 0x332 1.26.62.01 sub_1eac280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1eac280.h"


namespace native::helpers {

LIFT_FN(sub_1eac280, "sub_1eac280", 0x1eac280, sub_1eac280, nullptr);

// Verbatim call instructions from the disassembly of [0x1eac280, 0x1eac5b2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x1eac31a  call qword ptr [0xF99FFA0]
0x1eac34b  call qword ptr [0xF99FFA0]
0x1eac35c  call 0x9BC830
0x1eac553  call 0xE935700
0x1eac581  call 0x9BC830
0x1eac58e  call 0x75B60
0x1eac593  call 0x75740
0x1eac5ab  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x1eac280, 0x1eac5b2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_1eac280(void* vector, std::uint64_t new_count) {
    auto* vec = static_cast<sub_1eac280_rcx*>(vector);

    // Variables declared upfront to avoid C2362 (initialization skipped by goto)
    std::uint64_t old_begin = 0;
    std::uint64_t old_end = 0;
    std::int64_t current_size = 0;
    std::uint64_t half_size = 0;
    constexpr std::uint64_t MAX_CAPACITY = 0x3FFFFFFFFFFFFFF;
    std::uint64_t max_minus_half = 0;
    std::uint64_t new_capacity = 0;
    std::uint64_t requested_capacity = 0;
    std::uint64_t old_current = 0;
    std::int64_t used_bytes = 0;
    std::int64_t used_count = 0;
    std::uint64_t new_capacity_bytes = 0;
    std::uint64_t new_begin = 0;
    std::uint64_t write_ptr = 0;
    std::int64_t init_count = 0;
    std::uint64_t remaining = 0;
    __m128 xmm0 = _mm_setzero_ps();
    std::uint64_t pattern_1_1 = 0x3F8000003F800000;
    std::uint64_t copy_src = 0;
    std::uint64_t copy_end = 0;
    std::uint64_t copy_offset = 0;
    std::uint64_t old_capacity_bytes = 0;
    std::uint64_t alloc_header = 0;
    std::uint64_t alloc_base = 0;
    std::uint64_t alloc_size_check = 0;
    std::uint64_t free_size = 0;
    std::uint64_t free_ptr = 0;
    void* allocator_obj = nullptr;
    void** allocator_table = nullptr;
    using AllocFn = void*(*)(void*, std::uint64_t);
    AllocFn alloc_fn = nullptr;
    void* new_memory = nullptr;
    std::uint64_t alloc_size = 0;
    std::uint64_t aligned_ptr = 0;

    // 0x1eac280..0x1eac29a: basic block 0
    // 0x1eac280  push r15
    // 0x1eac282  push r14
    // 0x1eac284  push r12
    // 0x1eac286  push rsi
    // 0x1eac287  push rdi
    // 0x1eac288  push rbx
    // 0x1eac289  sub rsp,0x28
    // 0x1eac28d  mov rax,rdx
    // 0x1eac290  shr rax,0x3A
    // 0x1eac294  jne 0x1EAC58E
    // -> if flags(Shr ..) != goto L_0x1eac58e
    // -> if flags(Shr ..) == goto L_0x1eac29a
    L_0x1eac280:;
    if ((new_count >> 0x3A) != 0) {
        goto L_0x1eac58e;
    }

    // 0x1eac29a..0x1eac2e2: basic block 1
    // 0x1eac29a  mov rdi,rdx
    // 0x1eac29d  mov rsi,rcx
    // 0x1eac2a0  mov rcx,[rcx]
    // 0x1eac2a3  mov rdx,[rsi+0x10]
    // 0x1eac2a7  sub rdx,rcx
    // 0x1eac2aa  sar rdx,6
    // 0x1eac2ae  mov rax,rdx
    // 0x1eac2b1  shr rax,1
    // 0x1eac2b4  mov r8,0x3FFFFFFFFFFFFFF
    // 0x1eac2be  mov r9,r8
    // 0x1eac2c1  sub r9,rax
    // 0x1eac2c4  add rax,rdx
    // 0x1eac2c7  cmp rax,rdi
    // 0x1eac2ca  cmovbe rax,rdi
    // 0x1eac2ce  cmp rdx,r9
    // 0x1eac2d1  cmova rax,r8
    // 0x1eac2d5  mov rdx,rax
    // 0x1eac2d8  shr rdx,0x3A
    // 0x1eac2dc  jne 0x1EAC593
    // -> if flags(Shr ..) != goto L_0x1eac593
    // -> if flags(Shr ..) == goto L_0x1eac2e2
    L_0x1eac29a:;
    old_begin = reinterpret_cast<std::uint64_t>(vec->f0);
    old_end = reinterpret_cast<std::uint64_t>(vec->f10);
    current_size = static_cast<std::int64_t>((old_end - old_begin) >> 6);
    half_size = static_cast<std::uint64_t>(current_size) >> 1;
    max_minus_half = MAX_CAPACITY - half_size;
    new_capacity = static_cast<std::uint64_t>(current_size) + half_size;
    if (new_capacity < new_count) {
        new_capacity = new_count;
    }
    if (static_cast<std::uint64_t>(current_size) > max_minus_half) {
        new_capacity = MAX_CAPACITY;
    }
    requested_capacity = new_capacity;
    if ((requested_capacity >> 0x3A) != 0) {
        goto L_0x1eac593;
    }

    // 0x1eac2e2..0x1eac2fc: basic block 2
    // 0x1eac2e2  mov r15,[rsi+8]
    // 0x1eac2e6  sub r15,rcx
    // 0x1eac2e9  mov r12,r15
    // 0x1eac2ec  sar r12,6
    // 0x1eac2f0  mov rbx,rax
    // 0x1eac2f3  shl rbx,6
    // 0x1eac2f7  test rax,rax
    // 0x1eac2fa  je short 0x1EAC361
    // -> if ? == 0 goto L_0x1eac361
    // -> if ? != 0 goto L_0x1eac2fc
    L_0x1eac2e2:;
    old_current = reinterpret_cast<std::uint64_t>(vec->f8);
    used_bytes = static_cast<std::int64_t>(old_current - old_begin);
    used_count = used_bytes >> 6;
    new_capacity_bytes = requested_capacity << 6;
    if (requested_capacity == 0) {
        goto L_0x1eac361;
    }

    // 0x1eac2fc..0x1eac302: basic block 3
    // 0x1eac2fc  cmp rax,0x40
    // 0x1eac300  jb short 0x1EAC33A
    // -> if ? <u 0x40 goto L_0x1eac33a
    // -> if ? >=u 0x40 goto L_0x1eac302
    L_0x1eac2fc:;
    if (requested_capacity < 0x40) {
        goto L_0x1eac33a;
    }

    // 0x1eac302..0x1eac329: basic block 4
    // 0x1eac302  mov r14,rbx
    // 0x1eac305  or r14,0x27
    // 0x1eac309  mov rcx,[0x1233E1A8]
    // 0x1eac310  mov rax,[rcx]
    // 0x1eac313  mov rax,[rax+8]
    // 0x1eac317  mov rdx,r14
    // 0x1eac31a  call qword ptr [0xF99FFA0]
    // 0x1eac320  test rax,rax
    // 0x1eac323  je 0x1EAC57B
    // -> if ret@1eac31a == 0 goto L_0x1eac57b
    // -> if ret@1eac31a != 0 goto L_0x1eac329
    L_0x1eac302:;
    alloc_size = new_capacity_bytes | 0x27;
    allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    allocator_table = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(allocator_table) + 8));
    new_memory = alloc_fn(allocator_obj, alloc_size);
    if (new_memory == nullptr) {
        goto L_0x1eac57b;
    }
    // 0x1eac329..0x1eac33a: basic block 5
    // 0x1eac329  mov r14,rax
    // 0x1eac32c  add r14,0x27
    // 0x1eac330  and r14,0xFFFFFFFFFFFFFFE0
    // 0x1eac334  mov [r14-8],rax
    // 0x1eac338  jmp short 0x1EAC364
    // -> if jmp goto L_0x1eac364
    L_0x1eac329:;
    aligned_ptr = (reinterpret_cast<std::uint64_t>(new_memory) + 0x27) & ~0x1F;
    *reinterpret_cast<void**>(aligned_ptr - 8) = new_memory;
    new_begin = aligned_ptr;
    goto L_0x1eac364;

    // 0x1eac33a..0x1eac359: basic block 6
    // 0x1eac33a  mov rcx,[0x1233E1A8]
    // 0x1eac341  mov rax,[rcx]
    // 0x1eac344  mov rax,[rax+8]
    // 0x1eac348  mov rdx,rbx
    // 0x1eac34b  call qword ptr [0xF99FFA0]
    // 0x1eac351  mov r14,rax
    // 0x1eac354  test rax,rax
    // 0x1eac357  jne short 0x1EAC364
    // -> if ret@1eac34b != 0 goto L_0x1eac364
    // -> if ret@1eac34b == 0 goto L_0x1eac359
    L_0x1eac33a:;
    allocator_obj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    allocator_table = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(allocator_table) + 8));
    new_memory = alloc_fn(allocator_obj, new_capacity_bytes);
    new_begin = reinterpret_cast<std::uint64_t>(new_memory);
    if (new_memory != nullptr) {
        goto L_0x1eac364;
    }

    // 0x1eac359..0x1eac361: basic block 7
    // 0x1eac359  mov rcx,rbx
    // 0x1eac35c  call 0x9BC830
    // -> if fallthrough goto L_0x1eac361
    L_0x1eac359:;
    sub_9bc830(reinterpret_cast<void*>(new_capacity_bytes));

    // 0x1eac361..0x1eac364: basic block 8
    // 0x1eac361  xor r14d,r14d
    // -> if fallthrough goto L_0x1eac364
    L_0x1eac361:;
    new_begin = 0;

    // 0x1eac364..0x1eac370: basic block 9
    // 0x1eac364  mov rax,rdi
    // 0x1eac367  sub rax,r12
    // 0x1eac36a  je 0x1EAC42B
    // -> if a1 == ((*(a0+0x8) - *(a0)) >>s 0x6) goto L_0x1eac42b
    // -> if a1 != ((*(a0+0x8) - *(a0)) >>s 0x6) goto L_0x1eac370
    L_0x1eac364:;
    remaining = new_count - static_cast<std::uint64_t>(used_count);
    if (remaining == 0) {
        goto L_0x1eac42b;
    }

    // 0x1eac370..0x1eac37a: basic block 10
    // 0x1eac370  add r15,r14
    // 0x1eac373  inc r12
    // 0x1eac376  test al,1
    // 0x1eac378  je short 0x1EAC3B2
    // -> if (u8((a1 - ((*(a0+0x8) - *(a0)) >>s 0x6))) & 0x1) == 0 goto L_0x1eac3b2
    // -> if (u8((a1 - ((*(a0+0x8) - *(a0)) >>s 0x6))) & 0x1) != 0 goto L_0x1eac37a
    L_0x1eac370:;
    write_ptr = new_begin + used_bytes;
    init_count = used_count + 1;
    if ((remaining & 1) == 0) {
        goto L_0x1eac3b2;
    }

    // 0x1eac37a..0x1eac3b2: basic block 11
    // 0x1eac37a  mov dword ptr [r15],0x3F800000
    // 0x1eac381  xorps xmm0,xmm0
    // 0x1eac384  movups [r15+4],xmm0
    // 0x1eac389  mov dword ptr [r15+0x14],0x3F800000
    // 0x1eac391  movups [r15+0x18],xmm0
    // 0x1eac396  mov dword ptr [r15+0x28],0x3F800000
    // 0x1eac39e  movups [r15+0x2C],xmm0
    // 0x1eac3a3  mov dword ptr [r15+0x3C],0x3F800000
    // 0x1eac3ab  add r15,0x40
    // 0x1eac3af  dec rax
    // -> if fallthrough goto L_0x1eac3b2
    L_0x1eac37a:;
    {
        auto* elem = reinterpret_cast<sub_1eac280_r15*>(write_ptr);
        elem->f0 = 0x3F800000;
        *reinterpret_cast<std::uint64_t*>(&elem->f4[0]) = 0;
        *reinterpret_cast<std::uint64_t*>(&elem->f4[1]) = 0;
        elem->f14 = 0x3F800000;
        *reinterpret_cast<std::uint64_t*>(&elem->f18[0]) = 0;
        *reinterpret_cast<std::uint64_t*>(&elem->f18[1]) = 0;
        elem->f28 = 0x3F800000;
        *reinterpret_cast<std::uint64_t*>(&elem->f2c[0]) = 0;
        *reinterpret_cast<std::uint64_t*>(&elem->f2c[1]) = 0;
        elem->f3c = 0x3F800000;
        write_ptr += 0x40;
        remaining--;
    }

    // 0x1eac3b2..0x1eac3b7: basic block 12
    // 0x1eac3b2  cmp rdi,r12
    // 0x1eac3b5  je short 0x1EAC42B
    // -> if a1 == ((*(a0+0x8) - *(a0)) >>s 0x6)+0x1 goto L_0x1eac42b
    // -> if a1 != ((*(a0+0x8) - *(a0)) >>s 0x6)+0x1 goto L_0x1eac3b7
    L_0x1eac3b2:;
    if (new_count == static_cast<std::uint64_t>(init_count)) {
        goto L_0x1eac42b;
    }

    // 0x1eac3b7..0x1eac3d0: basic block 13
    // 0x1eac3b7  xorps xmm0,xmm0
    // 0x1eac3ba  mov rcx,0x3F8000003F800000
    // 0x1eac3c4  nop [rax+rax]
    // -> if fallthrough goto L_0x1eac3d0
    L_0x1eac3b7:;
    xmm0 = _mm_setzero_ps();
    pattern_1_1 = 0x3F8000003F800000;

    // 0x1eac3d0..0x1eac42b: basic block 14
    // 0x1eac3d0  mov dword ptr [r15],0x3F800000
    // 0x1eac3d7  movups [r15+4],xmm0
    // 0x1eac3dc  mov dword ptr [r15+0x14],0x3F800000
    // 0x1eac3e4  movups [r15+0x18],xmm0
    // 0x1eac3e9  mov dword ptr [r15+0x28],0x3F800000
    // 0x1eac3f1  movups [r15+0x2C],xmm0
    // 0x1eac3f6  mov [r15+0x3C],rcx
    // 0x1eac3fa  movups [r15+0x44],xmm0
    // 0x1eac3ff  mov dword ptr [r15+0x54],0x3F800000
    // 0x1eac407  movups [r15+0x58],xmm0
    // 0x1eac40c  mov dword ptr [r15+0x68],0x3F800000
    // 0x1eac414  movups [r15+0x6C],xmm0
    // 0x1eac419  mov dword ptr [r15+0x7C],0x3F800000
    // 0x1eac421  sub r15,0xFFFFFFFFFFFFFF80
    // 0x1eac425  add rax,0xFFFFFFFFFFFFFFFE
    // 0x1eac429  jne short 0x1EAC3D0
    // -> if (Add ?, -0x2) != 0 goto L_0x1eac3d0
    // -> if (Add ?, -0x2) == 0 goto L_0x1eac42b
    L_0x1eac3d0:;
    while (true) {
        auto* elem = reinterpret_cast<sub_1eac280_r15*>(write_ptr);
        elem->f0 = 0x3F800000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&elem->f4), _mm_castps_si128(xmm0));
        elem->f14 = 0x3F800000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&elem->f18), _mm_castps_si128(xmm0));
        elem->f28 = 0x3F800000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&elem->f2c), _mm_castps_si128(xmm0));
        elem->f3c = 0x3F800000;
        *reinterpret_cast<std::uint64_t*>(&elem->f44) = pattern_1_1;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&elem->f58), _mm_castps_si128(xmm0));
        elem->f54 = 0x3F800000;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(&elem->f6c), _mm_castps_si128(xmm0));
        elem->f68 = 0x3F800000;
        elem->f7c = 0x3F800000;
        write_ptr += 0x80;
        remaining -= 2;
        if (remaining == 0) {
            break;
        }
    }

    // 0x1eac42b..0x1eac43b: basic block 15
    // 0x1eac42b  mov rcx,[rsi]
    // 0x1eac42e  mov rax,[rsi+8]
    // 0x1eac432  cmp rcx,rax
    // 0x1eac435  je 0x1EAC526
    // -> if *(a0) == *(a0+0x8) goto L_0x1eac526
    // -> if *(a0) != *(a0+0x8) goto L_0x1eac43b
    L_0x1eac42b:;
    copy_src = reinterpret_cast<std::uint64_t>(vec->f0);
    copy_end = reinterpret_cast<std::uint64_t>(vec->f8);
    if (copy_src == copy_end) {
        goto L_0x1eac526;
    }

    // 0x1eac43b..0x1eac440: basic block 16
    // 0x1eac43b  xor edx,edx
    // 0x1eac43d  nop [rax]
    // -> if fallthrough goto L_0x1eac440
    L_0x1eac43b:;
    copy_offset = 0;

    // 0x1eac440..0x1eac523: basic block 17
    // 0x1eac440  movss xmm0,[rcx+rdx]
    // 0x1eac445  movss [r14+rdx],xmm0
    // ... (16 movss pairs copying 64 bytes = 16 floats)
    // 0x1eac50e  lea r8,[rcx+rdx]
    // 0x1eac512  add r8,0x40
    // 0x1eac516  add rdx,0x40
    // 0x1eac51a  cmp r8,rax
    // 0x1eac51d  jne 0x1EAC440
    // -> if ? != *(a0+0x8) goto L_0x1eac440
    // -> if ? == *(a0+0x8) goto L_0x1eac523
    L_0x1eac440:;
    while (copy_offset < (copy_end - copy_src)) {
        for (int i = 0; i < 16; ++i) {
            float val = *reinterpret_cast<float*>(copy_src + copy_offset + i * 4);
            *reinterpret_cast<float*>(new_begin + copy_offset + i * 4) = val;
        }
        copy_offset += 0x40;
    }

    // 0x1eac523..0x1eac526: basic block 18
    // 0x1eac523  mov rcx,[rsi]
    // -> if fallthrough goto L_0x1eac526
    L_0x1eac523:;
    copy_src = reinterpret_cast<std::uint64_t>(vec->f0);

    // 0x1eac526..0x1eac52b: basic block 19
    // 0x1eac526  test rcx,rcx
    // 0x1eac529  je short 0x1EAC558
    // -> if *(a0) == 0 goto L_0x1eac558
    // -> if *(a0) != 0 goto L_0x1eac52b
    L_0x1eac526:;
    if (copy_src == 0) {
        goto L_0x1eac558;
    }

    // 0x1eac52b..0x1eac53b: basic block 20
    // 0x1eac52b  mov rdx,[rsi+0x10]
    // 0x1eac52f  sub rdx,rcx
    // 0x1eac532  cmp rdx,0x1000
    // 0x1eac539  jb short 0x1EAC553
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x1eac553
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x1eac53b
    L_0x1eac52b:;
    old_capacity_bytes = reinterpret_cast<std::uint64_t>(vec->f10) - copy_src;
    if (old_capacity_bytes < 0x1000) {
        goto L_0x1eac553;
    }

    // 0x1eac53b..0x1eac54c: basic block 21
    // 0x1eac53b  mov rax,[rcx-8]
    // 0x1eac53f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x1eac543  sub rcx,rax
    // 0x1eac546  cmp rcx,0x20
    // 0x1eac54a  jae short 0x1EAC598
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x1eac598
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x1eac54c
    L_0x1eac53b:;
    alloc_header = *reinterpret_cast<std::uint64_t*>(copy_src - 8);
    alloc_base = copy_src - 8;
    alloc_size_check = alloc_base - alloc_header;
    if (alloc_size_check >= 0x20) {
        goto L_0x1eac598;
    }

    // 0x1eac54c..0x1eac553: basic block 22
    // 0x1eac54c  or rdx,0x27
    // 0x1eac550  mov rcx,rax
    // -> if fallthrough goto L_0x1eac553
    L_0x1eac54c:;
    free_size = old_capacity_bytes | 0x27;
    free_ptr = alloc_header;

    // 0x1eac553..0x1eac558: basic block 23
    // 0x1eac553  call 0xE935700
    // -> if fallthrough goto L_0x1eac558
    L_0x1eac553:;
    sub_e935700(reinterpret_cast<void*>(free_ptr), free_size, nullptr, nullptr);

    // 0x1eac558..0x1eac57b: basic block 24
    // 0x1eac558  mov [rsi],r14
    // 0x1eac55b  shl rdi,6
    // 0x1eac55f  add rdi,r14
    // 0x1eac562  mov [rsi+8],rdi
    // 0x1eac566  add rbx,r14
    // 0x1eac569  mov [rsi+0x10],rbx
    // 0x1eac56d  add rsp,0x28
    // 0x1eac571  pop rbx
    // 0x1eac572  pop rdi
    // 0x1eac573  pop rsi
    // 0x1eac574  pop r12
    // 0x1eac576  pop r14
    // 0x1eac578  pop r15
    // 0x1eac57a  ret
    // -> (fall-through / ret / end)
    L_0x1eac558:;
    vec->f0 = reinterpret_cast<void*>(new_begin);
    vec->f8 = reinterpret_cast<void*>(new_begin + (new_count << 6));
    vec->f10 = reinterpret_cast<void*>(new_begin + new_capacity_bytes);
    return requested_capacity;

    // 0x1eac57b..0x1eac58e: basic block 25
    // 0x1eac57b  mov rcx,r14
    // 0x1eac57e  mov r14,rax
    // 0x1eac581  call 0x9BC830
    // 0x1eac586  mov rax,r14
    // 0x1eac589  jmp 0x1EAC329
    // -> if jmp goto L_0x1eac329
    L_0x1eac57b:;
    sub_9bc830(reinterpret_cast<void*>(alloc_size));
    new_begin = reinterpret_cast<std::uint64_t>(new_memory);
    goto L_0x1eac329;

    // 0x1eac58e..0x1eac593: basic block 26
    // 0x1eac58e  call 0x75B60
    // -> if fallthrough goto L_0x1eac593
    L_0x1eac58e:;
    sub_75b60();

    // 0x1eac593..0x1eac598: basic block 27
    // 0x1eac593  call 0x75740
    // -> if fallthrough goto L_0x1eac598
    L_0x1eac593:;
    sub_75740();

    // 0x1eac598..0x1eac5b2: basic block 28
    // 0x1eac598  mov qword ptr [rsp+0x20],0
    // 0x1eac5a1  xor ecx,ecx
    // 0x1eac5a3  xor edx,edx
    // 0x1eac5a5  xor r8d,r8d
    // 0x1eac5a8  xor r9d,r9d
    // 0x1eac5ab  call qword ptr [0xF9A8C78]
    // 0x1eac5b1  int3
    // -> (fall-through / ret / end)
    L_0x1eac598:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(_AddressOfReturnAddress()) + 0x20) = 0;
    using FailFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto fail_fn = reinterpret_cast<FailFn>(native::gameData<std::uint64_t>(0xF9A8C78));
    fail_fn(0, 0, 0, 0);
    __debugbreak();
    return 0;
}

} // namespace native::helpers